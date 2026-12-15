<!-- index_readmes.py -->

# omstdout.so · AArch64 · 3ca07a370a13

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 21 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 25

- 分类：共享库
- 目录：\`3ca07a370a1334cc__omstdout.so/functions/\`，共 40 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3ca07a370a1334cc__omstdout.so\`

## 建议阅读顺序

> 本目录共 40 个函数，建议先读下列入口。

- [0x100880](functions/0x100880.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100980](functions/0x100980.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a48](functions/0x100a48.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100998](functions/0x100998.c) \`FUN_00100998\` — 直接返回，伪代码中未见其他操作。
- [0x1009c8](functions/0x1009c8.c) \`FUN_001009c8\` — 直接返回，伪代码中未见其他操作。
- [0x100cc0](functions/0x100cc0.c) \`FUN_00100cc0\` — 调用 free 释放堆内存。
- [0x100a00](functions/0x100a00.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100998。
- [0x100ff8](functions/0x100ff8.c) \`modInit\` — 功能未能确认；可见对 dbgprintf 的调用。

## 调用线索

- [0x100880](functions/0x100880.c) → \`entry\`

## 待复核

- 未确认功能：21 个；正文截断：14 个；控制流预警：25 个。
- [0x1008a0](functions/0x1008a0.c) — 未确认
- [0x1008c0](functions/0x1008c0.c) — 调用约定未知
- [0x1008f0](functions/0x1008f0.c) — 调用约定未知
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x100930](functions/0x100930.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x100950](functions/0x100950.c) — 调用约定未知
- [0x100980](functions/0x100980.c) — 移除不可达块
- [0x100998](functions/0x100998.c) — 移除不可达块
- [0x1009c8](functions/0x1009c8.c) — 移除不可达块
- [0x100a00](functions/0x100a00.c) — 未确认
- [0x100a48](functions/0x100a48.c) — 移除不可达块
- [0x100cbc](functions/0x100cbc.c) — 未确认
- [0x100ce0](functions/0x100ce0.c) — 未确认
- [0x100d04](functions/0x100d04.c) — 未确认
