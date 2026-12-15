<!-- index_readmes.py -->

# finfo · AArch64 · 85b96c3f3ace

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 35 · 截断正文 30 · 无正文 1 · 外部符号 58 · 控制流预警 54

- 分类：用户态程序
- 目录：\`85b96c3f3ace0c99__finfo/functions/\`，共 71 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/85b96c3f3ace0c99__finfo\`

## 建议阅读顺序

> 本目录共 71 个函数，建议先读下列入口。

- [0x101068](functions/0x101068.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101260](functions/0x101260.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101328](functions/0x101328.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101278](functions/0x101278.c) \`FUN_00101278\` — 直接返回，伪代码中未见其他操作。
- [0x1012a8](functions/0x1012a8.c) \`FUN_001012a8\` — 直接返回，伪代码中未见其他操作。
- [0x101b48](functions/0x101b48.c) \`FUN_00101b48\` — 调用 __fxstat64 并返回其结果。
- [0x101b58](functions/0x101b58.c) \`FUN_00101b58\` — 调用 __lxstat64 并返回其结果。
- [0x1012e0](functions/0x1012e0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101278。

## 调用线索

- [0x101068](functions/0x101068.c) → \`entry\`

## 待复核

- 未确认功能：35 个；正文截断：30 个；控制流预警：54 个。
- [0x101080](functions/0x101080.c) — 未确认
- [0x1010b0](functions/0x1010b0.c) — 调用约定未知
- [0x1010e0](functions/0x1010e0.c) — 调用约定未知
- [0x1010f0](functions/0x1010f0.c) — 调用约定未知
- [0x101100](functions/0x101100.c) — 调用约定未知
- [0x101110](functions/0x101110.c) — 调用约定未知
- [0x101140](functions/0x101140.c) — 调用约定未知
- [0x101160](functions/0x101160.c) — 调用约定未知
- [0x101170](functions/0x101170.c) — 调用约定未知
- [0x101190](functions/0x101190.c) — 调用约定未知
- [0x1011a0](functions/0x1011a0.c) — 调用约定未知
- [0x1011b0](functions/0x1011b0.c) — 调用约定未知
- [0x1011c0](functions/0x1011c0.c) — 调用约定未知
- [0x1011e0](functions/0x1011e0.c) — 调用约定未知
- [0x1011f0](functions/0x1011f0.c) — 调用约定未知
