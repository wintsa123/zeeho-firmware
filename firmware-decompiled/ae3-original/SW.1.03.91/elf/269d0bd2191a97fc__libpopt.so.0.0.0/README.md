<!-- index_readmes.py -->

# libpopt.so.0.0.0 · AArch64 · 269d0bd2191a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 105 · 未确认 130 · 截断正文 54 · 无正文 1 · 外部符号 106 · 控制流预警 121

- 分类：共享库
- 目录：\`269d0bd2191a97fc__libpopt.so.0.0.0/functions/\`，共 212 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/269d0bd2191a97fc__libpopt.so.0.0.0\`

## 建议阅读顺序

> 本目录共 212 个函数，建议先读下列入口。

- [0x101f78](functions/0x101f78.c) \`_init\` — 调用 FUN_001024b8 并返回其结果。
- [0x101fc0](functions/0x101fc0.c) \`poptParseArgvString\` — 将调用转交给 poptParseArgvString，不传入参数。
- [0x101fd0](functions/0x101fd0.c) \`poptSaveLongLong\` — 将调用转交给 poptSaveLongLong，不传入参数。
- [0x101ff0](functions/0x101ff0.c) \`poptBitsDel\` — 将调用转交给 poptBitsDel，不传入参数。
- [0x102020](functions/0x102020.c) \`poptSaveInt\` — 将调用转交给 poptSaveInt，不传入参数。
- [0x102070](functions/0x102070.c) \`poptSaveLong\` — 将调用转交给 poptSaveLong，不传入参数。
- [0x102080](functions/0x102080.c) \`poptFreeContext\` — 将调用转交给 poptFreeContext，不传入参数。
- [0x1020e0](functions/0x1020e0.c) \`poptPrintUsage\` — 将调用转交给 poptPrintUsage，不传入参数。

## 调用线索

- [0x102854](functions/0x102854.c) → \`poptDupArgv\`
- [0x1032cc](functions/0x1032cc.c) → \`poptGetContext\`
- [0x103410](functions/0x103410.c) → \`poptResetContext\`
- [0x1034d0](functions/0x1034d0.c) → \`poptBitsAdd\`
- [0x103590](functions/0x103590.c) → \`poptBitsChk\`
- [0x103690](functions/0x103690.c) → \`poptBitsDel\`
- [0x103870](functions/0x103870.c) → \`poptBitsAdd\`
- [0x103900](functions/0x103900.c) → \`poptSaveBits\`、\`poptBitsChk\`、\`poptBitsDel\`、\`poptBitsAdd\`
- [0x103a30](functions/0x103a30.c) → \`poptSaveString\`
- [0x103b1c](functions/0x103b1c.c) → \`poptSaveLongLong\`
- [0x103bec](functions/0x103bec.c) → \`poptSaveLong\`
- [0x103ccc](functions/0x103ccc.c) → \`poptSaveInt\`
- [0x103dac](functions/0x103dac.c) → \`poptSaveShort\`
- [0x103e88](functions/0x103e88.c) → \`entry\`、\`poptSaveInt\`、\`poptSaveLong\`、\`poptSaveLongLong\`、\`poptSaveShort\`、\`poptSaveString\`
- [0x104a68](functions/0x104a68.c) → \`poptFreeContext\`、\`poptResetContext\`
- [0x104b1c](functions/0x104b1c.c) → \`poptAddItem\`
- [0x104c8c](functions/0x104c8c.c) → \`poptAddItem\`
- [0x104dd0](functions/0x104dd0.c) → \`poptDupArgv\`
- [0x104f08](functions/0x104f08.c) → \`poptDupArgv\`
- [0x104ffc](functions/0x104ffc.c) → \`poptParseArgvString\`、\`poptDupArgv\`

## 待复核

- 未确认功能：130 个；正文截断：54 个；控制流预警：121 个。
- [0x101f90](functions/0x101f90.c) — 未确认
- [0x101fb0](functions/0x101fb0.c) — 调用约定未知
- [0x101fe0](functions/0x101fe0.c) — 调用约定未知
- [0x102000](functions/0x102000.c) — 调用约定未知
- [0x102010](functions/0x102010.c) — 调用约定未知/子程序不返回
- [0x102030](functions/0x102030.c) — 调用约定未知
- [0x102040](functions/0x102040.c) — 调用约定未知
- [0x102050](functions/0x102050.c) — 调用约定未知
- [0x102060](functions/0x102060.c) — 调用约定未知
- [0x1020a0](functions/0x1020a0.c) — 调用约定未知
- [0x1020b0](functions/0x1020b0.c) — 调用约定未知
- [0x1020c0](functions/0x1020c0.c) — 调用约定未知
- [0x1020d0](functions/0x1020d0.c) — 调用约定未知
- [0x1020f0](functions/0x1020f0.c) — 调用约定未知
- [0x102100](functions/0x102100.c) — 调用约定未知
