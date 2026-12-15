<!-- index_readmes.py -->

# libip6tc.so.0.1.0 · AArch64 · dc08ff47d67b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 57 · 未确认 73 · 截断正文 26 · 无正文 1 · 外部符号 50 · 控制流预警 57

- 分类：共享库
- 目录：\`dc08ff47d67b70f8__libip6tc.so.0.1.0/functions/\`，共 108 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/dc08ff47d67b70f8__libip6tc.so.0.1.0\`

## 建议阅读顺序

> 本目录共 108 个函数，建议先读下列入口。

- [0x101898](functions/0x101898.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101900](functions/0x101900.c) \`ip6tc_get_references\` — 将调用转交给 ip6tc_get_references，不传入参数。
- [0x1019b0](functions/0x1019b0.c) \`ip6tc_free\` — 将调用转交给 ip6tc_free，不传入参数。
- [0x101a10](functions/0x101a10.c) \`ip6tc_builtin\` — 将调用转交给 ip6tc_builtin，不传入参数。
- [0x101a80](functions/0x101a80.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101b48](functions/0x101b48.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x103e64](functions/0x103e64.c) \`ip6tc_delete_entry\` — 将调用转交给 FUN_00103a28，不传入参数。
- [0x104618](functions/0x104618.c) \`ip6tc_check_entry\` — 将调用转交给 FUN_00103a28，不传入参数。

## 调用线索

- [0x101898](functions/0x101898.c) → \`entry\`
- [0x101e0c](functions/0x101e0c.c) → \`ip6tc_free\`
- [0x1020a0](functions/0x1020a0.c) → \`entry\`
- [0x102950](functions/0x102950.c) → \`ip6tc_free\`
- [0x102f7c](functions/0x102f7c.c) → \`ip6tc_builtin\`
- [0x103228](functions/0x103228.c) → \`ip6tc_get_references\`
- [0x103284](functions/0x103284.c) → \`ip6tc_builtin\`、\`ip6tc_get_references\`
- [0x10337c](functions/0x10337c.c) → \`ip6tc_builtin\`
- [0x1038ec](functions/0x1038ec.c) → \`ip6tc_builtin\`
- [0x103a28](functions/0x103a28.c) → \`ip6tc_delete_entry\`

## 待复核

- 未确认功能：73 个；正文截断：26 个；控制流预警：57 个。
- [0x1018b0](functions/0x1018b0.c) — 未确认
- [0x1018d0](functions/0x1018d0.c) — 调用约定未知
- [0x1018e0](functions/0x1018e0.c) — 调用约定未知
- [0x101910](functions/0x101910.c) — 调用约定未知
- [0x101920](functions/0x101920.c) — 调用约定未知
- [0x101930](functions/0x101930.c) — 调用约定未知
- [0x101940](functions/0x101940.c) — 调用约定未知
- [0x101950](functions/0x101950.c) — 调用约定未知
- [0x101970](functions/0x101970.c) — 调用约定未知/子程序不返回
- [0x101980](functions/0x101980.c) — 调用约定未知
- [0x101990](functions/0x101990.c) — 调用约定未知
- [0x1019a0](functions/0x1019a0.c) — 调用约定未知
- [0x1019c0](functions/0x1019c0.c) — 调用约定未知
- [0x1019d0](functions/0x1019d0.c) — 调用约定未知
- [0x1019e0](functions/0x1019e0.c) — 调用约定未知
