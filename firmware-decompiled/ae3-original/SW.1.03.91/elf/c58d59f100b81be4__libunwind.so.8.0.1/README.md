<!-- index_readmes.py -->

# libunwind.so.8.0.1 · AArch64 · c58d59f100b8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 118 · 未确认 133 · 截断正文 38 · 无正文 1 · 外部符号 76 · 控制流预警 78

- 分类：共享库
- 目录：\`c58d59f100b81be4__libunwind.so.8.0.1/functions/\`，共 195 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c58d59f100b81be4__libunwind.so.8.0.1\`

## 建议阅读顺序

> 本目录共 195 个函数，建议先读下列入口。

- [0x1033f0](functions/0x1033f0.c) \`_ULaarch64_create_addr_space\` — 直接返回常量 0。
- [0x101f00](functions/0x101f00.c) \`_ULaarch64_step\` — 将调用转交给 _ULaarch64_step，不传入参数。
- [0x101f30](functions/0x101f30.c) \`_Uaarch64_flush_cache\` — 将调用转交给 _Uaarch64_flush_cache，不传入参数。
- [0x101f60](functions/0x101f60.c) \`_ULaarch64_dwarf_find_debug_frame\` — 将调用转交给 _ULaarch64_dwarf_find_debug_frame，不传入参数。
- [0x101f90](functions/0x101f90.c) \`_ULaarch64_is_signal_frame\` — 将调用转交给 _ULaarch64_is_signal_frame，不传入参数。
- [0x101fa0](functions/0x101fa0.c) \`_Uaarch64_get_exe_image_path\` — 将调用转交给 _Uaarch64_get_exe_image_path，不传入参数。
- [0x1020b0](functions/0x1020b0.c) \`_Uaarch64_get_elf_image\` — 将调用转交给 _Uaarch64_get_elf_image，不传入参数。
- [0x1020e0](functions/0x1020e0.c) \`_ULaarch64_dwarf_search_unwind_table\` — 将调用转交给 _ULaarch64_dwarf_search_unwind_table，不传入参数。

## 调用线索

- [0x1023cc](functions/0x1023cc.c) → \`_Uaarch64_get_elf_image\`、\`entry\`
- [0x102854](functions/0x102854.c) → \`_Uaarch64_get_exe_image_path\`
- [0x102864](functions/0x102864.c) → \`_Uaarch64_flush_cache\`
- [0x102c94](functions/0x102c94.c) → \`_Uaarch64_is_fpreg\`
- [0x102cc8](functions/0x102cc8.c) → \`_ULaarch64_init_local\`、\`_ULaarch64_step\`、\`_ULaarch64_get_reg\`
- [0x102e88](functions/0x102e88.c) → \`_U_dyn_info_list_addr\`
- [0x102f88](functions/0x102f88.c) → \`_U_dyn_info_list_addr\`、\`_ULaarch64_dwarf_search_unwind_table\`
- [0x103064](functions/0x103064.c) → \`_Uaarch64_get_accessors\`
- [0x1030f0](functions/0x1030f0.c) → \`_Uaarch64_get_accessors\`
- [0x103270](functions/0x103270.c) → \`_ULaarch64_get_reg\`
- [0x1032dc](functions/0x1032dc.c) → \`_Uaarch64_flush_cache\`
- [0x103340](functions/0x103340.c) → \`_Uaarch64_flush_cache\`
- [0x1033e8](functions/0x1033e8.c) → \`_Uaarch64_get_accessors\`、\`_ULaarch64_get_reg\`
- [0x103924](functions/0x103924.c) → \`_Uaarch64_is_fpreg\`
- [0x103a58](functions/0x103a58.c) → \`_Uaarch64_flush_cache\`
- [0x1040f4](functions/0x1040f4.c) → \`_ULaarch64_init_local\`
- [0x104128](functions/0x104128.c) → \`_ULaarch64_is_signal_frame\`、\`_Uaarch64_get_accessors\`
- [0x10446c](functions/0x10446c.c) → \`_Uaarch64_is_fpreg\`
- [0x1046a4](functions/0x1046a4.c) → \`_ULaarch64_step\`、\`_ULaarch64_is_signal_frame\`、\`_Uaarch64_get_accessors\`
- [0x104c40](functions/0x104c40.c) → \`_ULaarch64_step\`

## 待复核

- 未确认功能：133 个；正文截断：38 个；控制流预警：78 个。
- [0x101ec0](functions/0x101ec0.c) — 未确认
- [0x101ee0](functions/0x101ee0.c) — 调用约定未知
- [0x101ef0](functions/0x101ef0.c) — 调用约定未知
- [0x101f10](functions/0x101f10.c) — 调用约定未知
- [0x101f20](functions/0x101f20.c) — 调用约定未知
- [0x101f40](functions/0x101f40.c) — 调用约定未知
- [0x101f50](functions/0x101f50.c) — 调用约定未知
- [0x101f70](functions/0x101f70.c) — 调用约定未知
- [0x101fb0](functions/0x101fb0.c) — 调用约定未知
- [0x101fc0](functions/0x101fc0.c) — 调用约定未知
- [0x101fd0](functions/0x101fd0.c) — 调用约定未知
- [0x101fe0](functions/0x101fe0.c) — 调用约定未知
- [0x101ff0](functions/0x101ff0.c) — 调用约定未知
- [0x102000](functions/0x102000.c) — 调用约定未知
- [0x102010](functions/0x102010.c) — 调用约定未知
