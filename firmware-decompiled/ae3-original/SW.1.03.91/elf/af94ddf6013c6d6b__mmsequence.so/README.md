<!-- index_readmes.py -->

# mmsequence.so · AArch64 · af94ddf6013c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 40 · 截断正文 29 · 无正文 1 · 外部符号 56 · 控制流预警 47

- 分类：共享库
- 目录：\`af94ddf6013c6d6b__mmsequence.so/functions/\`，共 75 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/af94ddf6013c6d6b__mmsequence.so\`

## 建议阅读顺序

> 本目录共 75 个函数，建议先读下列入口。

- [0x100e00](functions/0x100e00.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100ff0](functions/0x100ff0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1010b8](functions/0x1010b8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101008](functions/0x101008.c) \`FUN_00101008\` — 直接返回，伪代码中未见其他操作。
- [0x101038](functions/0x101038.c) \`FUN_00101038\` — 直接返回，伪代码中未见其他操作。
- [0x101408](functions/0x101408.c) \`FUN_00101408\` — 调用 free 释放堆内存。
- [0x10142c](functions/0x10142c.c) \`FUN_0010142c\` — 调用 free 释放堆内存。
- [0x101070](functions/0x101070.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101008。

## 调用线索

- [0x100e00](functions/0x100e00.c) → \`entry\`

## 待复核

- 未确认功能：40 个；正文截断：29 个；控制流预警：47 个。
- [0x100e20](functions/0x100e20.c) — 未确认
- [0x100e50](functions/0x100e50.c) — 调用约定未知
- [0x100e90](functions/0x100e90.c) — 调用约定未知
- [0x100ea0](functions/0x100ea0.c) — 调用约定未知
- [0x100eb0](functions/0x100eb0.c) — 调用约定未知
- [0x100ed0](functions/0x100ed0.c) — 调用约定未知
- [0x100f00](functions/0x100f00.c) — 调用约定未知
- [0x100f20](functions/0x100f20.c) — 调用约定未知
- [0x100f60](functions/0x100f60.c) — 调用约定未知
- [0x100f70](functions/0x100f70.c) — 调用约定未知
- [0x100fd0](functions/0x100fd0.c) — 调用约定未知
- [0x100fe0](functions/0x100fe0.c) — 调用约定未知
- [0x100ff0](functions/0x100ff0.c) — 移除不可达块
- [0x101008](functions/0x101008.c) — 移除不可达块
- [0x101038](functions/0x101038.c) — 移除不可达块
