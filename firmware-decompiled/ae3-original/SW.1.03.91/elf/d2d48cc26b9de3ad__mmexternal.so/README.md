<!-- index_readmes.py -->

# mmexternal.so · AArch64 · d2d48cc26b9d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 61 · 截断正文 50 · 无正文 1 · 外部符号 98 · 控制流预警 90

- 分类：共享库
- 目录：\`d2d48cc26b9de3ad__mmexternal.so/functions/\`，共 117 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d2d48cc26b9de3ad__mmexternal.so\`

## 建议阅读顺序

> 本目录共 117 个函数，建议先读下列入口。

- [0x101338](functions/0x101338.c) \`_init\` — 调用 FUN_00101830 并返回其结果。
- [0x1018f8](functions/0x1018f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101830](functions/0x101830.c) \`FUN_00101830\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101848](functions/0x101848.c) \`FUN_00101848\` — 直接返回，伪代码中未见其他操作。
- [0x101878](functions/0x101878.c) \`FUN_00101878\` — 直接返回，伪代码中未见其他操作。
- [0x101b6c](functions/0x101b6c.c) \`FUN_00101b6c\` — 调用 free 释放堆内存。
- [0x101b9c](functions/0x101b9c.c) \`FUN_00101b9c\` — 调用 free 释放堆内存。
- [0x101670](functions/0x101670.c) \`entry\` — 功能未能确认；可见对 fclose、dup 的调用。

## 调用线索

- [0x1022cc](functions/0x1022cc.c) → \`entry\`

## 待复核

- 未确认功能：61 个；正文截断：50 个；控制流预警：90 个。
- [0x101350](functions/0x101350.c) — 未确认
- [0x101380](functions/0x101380.c) — 调用约定未知
- [0x101390](functions/0x101390.c) — 调用约定未知/子程序不返回
- [0x1013a0](functions/0x1013a0.c) — 调用约定未知
- [0x1013b0](functions/0x1013b0.c) — 调用约定未知
- [0x1013d0](functions/0x1013d0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101400](functions/0x101400.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101450](functions/0x101450.c) — 调用约定未知
- [0x101470](functions/0x101470.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
- [0x1014c0](functions/0x1014c0.c) — 调用约定未知
