<!-- index_readmes.py -->

# omprog.so · AArch64 · d2b5f025d542

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 23 · 未确认 62 · 截断正文 47 · 无正文 1 · 外部符号 92 · 控制流预警 90

- 分类：共享库
- 目录：\`d2b5f025d542eb0b__omprog.so/functions/\`，共 116 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d2b5f025d542eb0b__omprog.so\`

## 建议阅读顺序

> 本目录共 116 个函数，建议先读下列入口。

- [0x1011e0](functions/0x1011e0.c) \`_init\` — 调用 FUN_001016f4 并返回其结果。
- [0x1017b8](functions/0x1017b8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1016f4](functions/0x1016f4.c) \`FUN_001016f4\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101708](functions/0x101708.c) \`FUN_00101708\` — 直接返回，伪代码中未见其他操作。
- [0x101738](functions/0x101738.c) \`FUN_00101738\` — 直接返回，伪代码中未见其他操作。
- [0x101ab4](functions/0x101ab4.c) \`FUN_00101ab4\` — 调用 free 释放堆内存。
- [0x101ad4](functions/0x101ad4.c) \`FUN_00101ad4\` — 调用 free 释放堆内存。
- [0x101b00](functions/0x101b00.c) \`FUN_00101b00\` — 调用 free 释放堆内存。

## 调用线索

- [0x1021a8](functions/0x1021a8.c) → \`entry\`

## 待复核

- 未确认功能：62 个；正文截断：47 个；控制流预警：90 个。
- [0x101200](functions/0x101200.c) — 未确认
- [0x101230](functions/0x101230.c) — 调用约定未知
- [0x101240](functions/0x101240.c) — 调用约定未知
- [0x101250](functions/0x101250.c) — 调用约定未知/子程序不返回
- [0x101260](functions/0x101260.c) — 调用约定未知
- [0x101270](functions/0x101270.c) — 调用约定未知
- [0x101290](functions/0x101290.c) — 调用约定未知
- [0x1012a0](functions/0x1012a0.c) — 调用约定未知
- [0x1012b0](functions/0x1012b0.c) — 调用约定未知
- [0x1012d0](functions/0x1012d0.c) — 调用约定未知
- [0x1012e0](functions/0x1012e0.c) — 调用约定未知
- [0x1012f0](functions/0x1012f0.c) — 调用约定未知
- [0x101310](functions/0x101310.c) — 调用约定未知
- [0x101330](functions/0x101330.c) — 调用约定未知
- [0x101350](functions/0x101350.c) — 调用约定未知
