<p align="center">
  <img src="docs/header.png" alt="NightRunnerZ Psycho" width="100%">
</p>

<h1 align="center">NightRunnerZ Psycho</h1>

<p align="center">
  Custom kernel for <b>Galaxy S10 5G (SM-G977N, Exynos 9820)</b><br>
  Linux 4.14.356 · One UI 9 port (Android 17)
</p>

<p align="center">
  <a href="https://github.com/Mikani-Hosino/NightRunnerZ-PSYCHO/releases"><b>⬇ Download / Скачать</b></a>
</p>

---

## ⚡ Features / Что внутри

| | |
|---|---|
| **CPU** | OC 2106 / 2400 / 3016 MHz, min 130 / 377 / 520 MHz, voltage control |
| **GPU** | 806 MHz by default, stock voltage |
| **Memory** | MGLRU (on by default), ZRAM 3 GB with zstd, le9ec, KSM (off) |
| **I/O** | `zen` by default |
| **Governors** | `schedutil`, `ts_schedutil` and others |
| **Extras** | Touch boost queue, MIF frequency control, Game Misc Control, Boeffla wakelock blocker (empty list) |
| **Root** | BakaSU built in |

> le9ec thresholds are **0 by default**, so the protection is off until you set them.
> Пороги le9ec по умолчанию **0**: защита выключена, пока их не задать.

## 📦 Install / Установка

**SM-G977N only / Только для SM-G977N.**

1. Back up **Boot, Dtb, Dtbo** in TWRP. / Сделай бэкап **Boot, Dtb, Dtbo** в TWRP.
2. Download the zip from [Releases](https://github.com/Mikani-Hosino/NightRunnerZ-PSYCHO/releases). / Скачай zip из релизов.
3. TWRP → Install → zip → swipe.

The installer also saves the old partitions to `/sdcard/nrz-backup`.
Установщик сам сохраняет старые разделы в `/sdcard/nrz-backup`.

## 🔧 Build / Сборка

```bash
bash ./build.sh --model beyondx --ksu y
```

## ⚠️ Notes / Замечания

- Test release. Overclock at your own risk. / Тестовый релиз. Разгон на свой риск.
- An SSRM / XML notification may appear, cause not checked yet. / Может появляться уведомление SSRM, причина пока не выяснена.

## 🙏 Credits

[GoRhanHee](https://github.com/GoRhanHee) (base kernel) · Yu Zhao (MGLRU) · [MasMasBertelur](https://github.com/MasMasBertelur/los_kernel_xiaomi_sm6150) (MGLRU on 4.14) · ThunderStorms (`zen`, `ts_schedutil`) · YuROM (GPU 806 MHz)
