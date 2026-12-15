<!-- index_readmes.py -->

# lmnet.so · AArch64 · 0a356a863d9e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 28 · 未确认 69 · 截断正文 48 · 无正文 1 · 外部符号 94 · 控制流预警 88

- 分类：共享库
- 目录：\`0a356a863d9eee51__lmnet.so/functions/\`，共 123 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0a356a863d9eee51__lmnet.so\`

## 建议阅读顺序

> 本目录共 123 个函数，建议先读下列入口。

- [0x101430](functions/0x101430.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101500](functions/0x101500.c) \`netClassExit\` — 将调用转交给 netClassExit，不传入参数。
- [0x101550](functions/0x101550.c) \`netClassInit\` — 将调用转交给 netClassInit，不传入参数。
- [0x101770](functions/0x101770.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101838](functions/0x101838.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101788](functions/0x101788.c) \`FUN_00101788\` — 直接返回，伪代码中未见其他操作。
- [0x1017b8](functions/0x1017b8.c) \`FUN_001017b8\` — 直接返回，伪代码中未见其他操作。
- [0x1017f0](functions/0x1017f0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101788。

## 调用线索

- [0x101430](functions/0x101430.c) → \`entry\`
- [0x102598](functions/0x102598.c) → \`entry\`
- [0x103300](functions/0x103300.c) → \`netClassExit\`
- [0x103390](functions/0x103390.c) → \`netClassExit\`
- [0x1033a8](functions/0x1033a8.c) → \`netClassInit\`、\`netQueryInterface\`
- [0x1034b0](functions/0x1034b0.c) → \`netClassInit\`

## 待复核

- 未确认功能：69 个；正文截断：48 个；控制流预警：88 个。
- [0x101450](functions/0x101450.c) — 未确认
- [0x101470](functions/0x101470.c) — 调用约定未知
- [0x101480](functions/0x101480.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
- [0x1014c0](functions/0x1014c0.c) — 调用约定未知
- [0x1014d0](functions/0x1014d0.c) — 调用约定未知
- [0x1014f0](functions/0x1014f0.c) — 调用约定未知
- [0x101510](functions/0x101510.c) — 调用约定未知
- [0x101520](functions/0x101520.c) — 调用约定未知
- [0x101540](functions/0x101540.c) — 调用约定未知
- [0x101560](functions/0x101560.c) — 调用约定未知
- [0x101570](functions/0x101570.c) — 调用约定未知
- [0x101580](functions/0x101580.c) — 调用约定未知
- [0x101590](functions/0x101590.c) — 调用约定未知
