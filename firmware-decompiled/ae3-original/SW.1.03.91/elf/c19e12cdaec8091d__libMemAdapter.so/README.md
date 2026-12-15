<!-- index_readmes.py -->

# libMemAdapter.so · AArch64 · c19e12cdaec8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 47 · 未确认 54 · 截断正文 25 · 无正文 1 · 外部符号 48 · 控制流预警 67

- 分类：共享库
- 目录：\`c19e12cdaec8091d__libMemAdapter.so/functions/\`，共 96 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c19e12cdaec8091d__libMemAdapter.so\`

## 建议阅读顺序

> 本目录共 96 个函数，建议先读下列入口。

- [0x101378](functions/0x101378.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1013f0](functions/0x1013f0.c) \`ion_alloc_phy2vir_cpu\` — 调用 ion_alloc_phy2vir_cpu 并返回其结果。
- [0x1014a0](functions/0x1014a0.c) \`__GetIonMemOpsS\` — 调用 __GetIonMemOpsS 并返回其结果。
- [0x1014d0](functions/0x1014d0.c) \`ion_alloc_vir2phy_cpu\` — 调用 ion_alloc_vir2phy_cpu 并返回其结果。
- [0x101550](functions/0x101550.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101568](functions/0x101568.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101598](functions/0x101598.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101618](functions/0x101618.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x101378](functions/0x101378.c) → \`call_weak_fn\`
- [0x1015d0](functions/0x1015d0.c) → \`deregister_tm_clones\`
- [0x10167c](functions/0x10167c.c) → \`readNodeValue\`
- [0x1016bc](functions/0x1016bc.c) → \`__GetIonMemOpsS\`
- [0x101784](functions/0x101784.c) → \`__aw_list_add\`
- [0x1017e8](functions/0x1017e8.c) → \`__aw_mem_list_del\`
- [0x101918](functions/0x101918.c) → \`CdcVeGetIommuAddr\`
- [0x101b40](functions/0x101b40.c) → \`CdcVeInit\`、\`CdcVeRelease\`、\`CdcVeGetPhyOffset\`
- [0x10200c](functions/0x10200c.c) → \`aw_mem_list_del\`
- [0x1022e0](functions/0x1022e0.c) → \`ion_alloc_open\`、\`getPhyAddr\`、\`aw_mem_list_add_tail\`
- [0x102878](functions/0x102878.c) → \`ion_alloc_open\`、\`aw_prefetch\`、\`CdcVeFreeIommuAddr\`、\`aw_mem_list_del\`
- [0x102ca0](functions/0x102ca0.c) → \`aw_prefetch\`
- [0x102dd0](functions/0x102dd0.c) → \`ion_alloc_vir2phy_cpu\`、\`aw_prefetch\`
- [0x102f34](functions/0x102f34.c) → \`ion_alloc_phy2vir_cpu\`、\`aw_prefetch\`
- [0x1030d8](functions/0x1030d8.c) → \`ion_alloc_vir2phy_cpu\`
- [0x103164](functions/0x103164.c) → \`ion_alloc_phy2vir_cpu\`
- [0x1031f0](functions/0x1031f0.c) → \`aw_prefetch\`
- [0x103488](functions/0x103488.c) → \`ion_alloc_open\`、\`getPhyAddr\`、\`aw_mem_list_add_tail\`
- [0x103d68](functions/0x103d68.c) → \`ion_alloc_open\`
- [0x103de4](functions/0x103de4.c) → \`__GetIonMemOpsS\`

## 待复核

- 未确认功能：54 个；正文截断：25 个；控制流预警：67 个。
- [0x101390](functions/0x101390.c) — 未确认
- [0x1013b0](functions/0x1013b0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101410](functions/0x101410.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101440](functions/0x101440.c) — 调用约定未知
- [0x101460](functions/0x101460.c) — 调用约定未知
- [0x101470](functions/0x101470.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
- [0x1014c0](functions/0x1014c0.c) — 调用约定未知
- [0x101500](functions/0x101500.c) — 调用约定未知
- [0x101510](functions/0x101510.c) — 调用约定未知
