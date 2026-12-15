<!-- index_readmes.py -->

# liblabsmodelsplugin.so · AArch64 · 790b6c62e9a7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 39 · 截断正文 27 · 无正文 1 · 外部符号 52 · 控制流预警 47

- 分类：共享库
- 目录：\`790b6c62e9a74596__liblabsmodelsplugin.so/functions/\`，共 68 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/790b6c62e9a74596__liblabsmodelsplugin.so\`

## 建议阅读顺序

> 本目录共 68 个函数，建议先读下列入口。

- [0x101358](functions/0x101358.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101520](functions/0x101520.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1015e8](functions/0x1015e8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101538](functions/0x101538.c) \`FUN_00101538\` — 直接返回，伪代码中未见其他操作。
- [0x101568](functions/0x101568.c) \`FUN_00101568\` — 直接返回，伪代码中未见其他操作。
- [0x1017ac](functions/0x1017ac.c) \`FUN_001017ac\` — 调用 operator_delete 释放对象存储空间。
- [0x1015a0](functions/0x1015a0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101538。
- [0x10160c](functions/0x10160c.c) \`qt_plugin_query_metadata\` — 功能未能确认。

## 调用线索

- [0x101358](functions/0x101358.c) → \`entry\`

## 待复核

- 未确认功能：39 个；正文截断：27 个；控制流预警：47 个。
- [0x101370](functions/0x101370.c) — 未确认
- [0x101390](functions/0x101390.c) — 调用约定未知
- [0x1013a0](functions/0x1013a0.c) — 未确认、调用约定未知
- [0x1013b0](functions/0x1013b0.c) — 调用约定未知
- [0x1013c0](functions/0x1013c0.c) — 调用约定未知
- [0x1013d0](functions/0x1013d0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101400](functions/0x101400.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 未确认、调用约定未知
- [0x101460](functions/0x101460.c) — 调用约定未知
- [0x101470](functions/0x101470.c) — 调用约定未知
- [0x101480](functions/0x101480.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 未确认
- [0x1014c0](functions/0x1014c0.c) — 调用约定未知
