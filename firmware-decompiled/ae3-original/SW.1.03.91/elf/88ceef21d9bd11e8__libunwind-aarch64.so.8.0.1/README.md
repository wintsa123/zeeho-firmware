<!-- index_readmes.py -->

# libunwind-aarch64.so.8.0.1 · AArch64 · 88ceef21d9bd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 141 · 未确认 163 · 截断正文 40 · 无正文 1 · 外部符号 80 · 控制流预警 86

- 分类：共享库
- 目录：\`88ceef21d9bd11e8__libunwind-aarch64.so.8.0.1/functions/\`，共 222 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/88ceef21d9bd11e8__libunwind-aarch64.so.8.0.1\`

## 建议阅读顺序

> 本目录共 222 个函数，建议先读下列入口。

- [0x101f00](functions/0x101f00.c) \`_Uaarch64_flush_cache\` — 将调用转交给 _Uaarch64_flush_cache，不传入参数。
- [0x101f10](functions/0x101f10.c) \`_Uaarch64_dwarf_find_debug_frame\` — 将调用转交给 _Uaarch64_dwarf_find_debug_frame，不传入参数。
- [0x101f40](functions/0x101f40.c) \`_Uaarch64_step\` — 将调用转交给 _Uaarch64_step，不传入参数。
- [0x101f70](functions/0x101f70.c) \`_Uaarch64_get_exe_image_path\` — 将调用转交给 _Uaarch64_get_exe_image_path，不传入参数。
- [0x101fa0](functions/0x101fa0.c) \`_Uaarch64_dwarf_search_unwind_table\` — 将调用转交给 _Uaarch64_dwarf_search_unwind_table，不传入参数。
- [0x102000](functions/0x102000.c) \`_Uaarch64_get_reg\` — 将调用转交给 _Uaarch64_get_reg，不传入参数。
- [0x1020b0](functions/0x1020b0.c) \`_Uaarch64_get_elf_image\` — 将调用转交给 _Uaarch64_get_elf_image，不传入参数。
- [0x102140](functions/0x102140.c) \`_Uaarch64_is_fpreg\` — 将调用转交给 _Uaarch64_is_fpreg，不传入参数。

## 调用线索

- [0x1023ac](functions/0x1023ac.c) → \`_Uaarch64_get_elf_image\`、\`entry\`
- [0x102834](functions/0x102834.c) → \`_Uaarch64_get_exe_image_path\`
- [0x102844](functions/0x102844.c) → \`_Uaarch64_flush_cache\`
- [0x102c74](functions/0x102c74.c) → \`_Uaarch64_is_fpreg\`
- [0x102ca8](functions/0x102ca8.c) → \`_Uaarch64_dwarf_search_unwind_table\`
- [0x1030d8](functions/0x1030d8.c) → \`_Uaarch64_get_accessors\`
- [0x1036cc](functions/0x1036cc.c) → \`_Uaarch64_get_accessors\`
- [0x103758](functions/0x103758.c) → \`_Uaarch64_get_accessors\`
- [0x103950](functions/0x103950.c) → \`_Uaarch64_get_reg\`
- [0x1039bc](functions/0x1039bc.c) → \`_Uaarch64_flush_cache\`
- [0x103a20](functions/0x103a20.c) → \`_Uaarch64_flush_cache\`
- [0x103ac8](functions/0x103ac8.c) → \`_Uaarch64_get_accessors\`、\`_Uaarch64_get_reg\`
- [0x1040d8](functions/0x1040d8.c) → \`_Uaarch64_is_fpreg\`
- [0x1041e0](functions/0x1041e0.c) → \`_Uaarch64_flush_cache\`
- [0x104af0](functions/0x104af0.c) → \`_Uaarch64_is_signal_frame\`、\`_Uaarch64_get_accessors\`
- [0x104f60](functions/0x104f60.c) → \`_Uaarch64_is_fpreg\`
- [0x1051d8](functions/0x1051d8.c) → \`_Uaarch64_step\`、\`_Uaarch64_is_signal_frame\`、\`_Uaarch64_get_accessors\`
- [0x1058b8](functions/0x1058b8.c) → \`_Uaarch64_step\`
- [0x1061a8](functions/0x1061a8.c) → \`_Uaarch64_get_accessors\`
- [0x106328](functions/0x106328.c) → \`_Uaarch64_get_accessors\`、\`_Uaarch64_get_reg\`

## 待复核

- 未确认功能：163 个；正文截断：40 个；控制流预警：86 个。
- [0x101ea0](functions/0x101ea0.c) — 未确认
- [0x101ec0](functions/0x101ec0.c) — 调用约定未知
- [0x101ed0](functions/0x101ed0.c) — 调用约定未知
- [0x101ee0](functions/0x101ee0.c) — 调用约定未知
- [0x101ef0](functions/0x101ef0.c) — 调用约定未知
- [0x101f20](functions/0x101f20.c) — 调用约定未知
- [0x101f30](functions/0x101f30.c) — 调用约定未知
- [0x101f50](functions/0x101f50.c) — 调用约定未知
- [0x101f80](functions/0x101f80.c) — 调用约定未知
- [0x101f90](functions/0x101f90.c) — 调用约定未知
- [0x101fb0](functions/0x101fb0.c) — 调用约定未知
- [0x101fc0](functions/0x101fc0.c) — 调用约定未知
- [0x101fd0](functions/0x101fd0.c) — 调用约定未知
- [0x101fe0](functions/0x101fe0.c) — 调用约定未知
- [0x101ff0](functions/0x101ff0.c) — 调用约定未知
