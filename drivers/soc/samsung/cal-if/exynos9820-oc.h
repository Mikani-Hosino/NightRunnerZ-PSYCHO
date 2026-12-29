/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __EXYNOS9820_OC_H__
#define __EXYNOS9820_OC_H__

/* 806 MHz is a separate same-voltage experiment: change only M (116 -> 124)
 * in the unused 754 MHz slot. The 26 MHz reference and P=4, S=0 stay fixed. */
static inline unsigned int exynos9820_gpu_oc_pms(unsigned int target_khz)
{
	if (target_khz == 754000)
		return 0x00740400;
	if (target_khz == 806000)
		return 0x007c0400;
	return 0;
}

/* Validate the observed original layout, not stability or ASV support. */
static inline int exynos9820_gpu_oc_slot_valid(unsigned int target_khz,
		unsigned int levels, unsigned int members, unsigned int plls,
		unsigned int top_khz, unsigned int top_uv,
		unsigned int top_index, unsigned int top_pms,
		unsigned int candidate_pms)
{
	return exynos9820_gpu_oc_pms(target_khz) && levels == 12 && members == 1 &&
		plls == 1 && top_khz == 702000 && top_uv >= 600000 &&
		top_uv <= 800000 && top_index == 1 &&
		top_pms == 0x006c0400 && candidate_pms == 0x00740400;
}

#endif
