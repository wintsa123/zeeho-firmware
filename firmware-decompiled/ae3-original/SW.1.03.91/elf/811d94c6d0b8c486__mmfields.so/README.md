<!-- index_readmes.py -->

# mmfields.so · AArch64 · 811d94c6d0b8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19 · 未确认 35 · 截断正文 24 · 无正文 1 · 外部符号 46 · 控制流预警 38

- 分类：共享库
- 目录：\`811d94c6d0b8c486__mmfields.so/functions/\`，共 66 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/811d94c6d0b8c486__mmfields.so\`

## 建议阅读顺序

> 本目录共 66 个函数，建议先读下列入口。

- [0x100b78](functions/0x100b78.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100d10](functions/0x100d10.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100dd8](functions/0x100dd8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d28](functions/0x100d28.c) \`FUN_00100d28\` — 直接返回，伪代码中未见其他操作。
- [0x100d58](functions/0x100d58.c) \`FUN_00100d58\` — 直接返回，伪代码中未见其他操作。
- [0x101128](functions/0x101128.c) \`FUN_00101128\` — 调用 free 释放堆内存。
- [0x10114c](functions/0x10114c.c) \`FUN_0010114c\` — 调用 free 释放堆内存。
- [0x10116c](functions/0x10116c.c) \`FUN_0010116c\` — 调用 free 释放堆内存。

## 调用线索

- [0x100b78](functions/0x100b78.c) → \`entry\`

## 待复核

- 未确认功能：35 个；正文截断：24 个；控制流预警：38 个。
- [0x100b90](functions/0x100b90.c) — 未确认
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c10](functions/0x100c10.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c90](functions/0x100c90.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 移除不可达块
- [0x100d28](functions/0x100d28.c) — 移除不可达块
- [0x100d58](functions/0x100d58.c) — 移除不可达块
- [0x100d90](functions/0x100d90.c) — 未确认
- [0x100dd8](functions/0x100dd8.c) — 移除不可达块
- [0x101124](functions/0x101124.c) — 未确认
- [0x101148](functions/0x101148.c) — 未确认
