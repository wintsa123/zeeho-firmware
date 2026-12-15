<!-- index_readmes.py -->

# libparticlesplugin.so · AArch64 · 4da85412f3da

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 39 · 截断正文 27 · 无正文 1 · 外部符号 52 · 控制流预警 47

- 分类：共享库
- 目录：\`4da85412f3da05a2__libparticlesplugin.so/functions/\`，共 68 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4da85412f3da05a2__libparticlesplugin.so\`

## 建议阅读顺序

> 本目录共 68 个函数，建议先读下列入口。

- [0x101368](functions/0x101368.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101530](functions/0x101530.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1015f8](functions/0x1015f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101548](functions/0x101548.c) \`FUN_00101548\` — 直接返回，伪代码中未见其他操作。
- [0x101578](functions/0x101578.c) \`FUN_00101578\` — 直接返回，伪代码中未见其他操作。
- [0x1017bc](functions/0x1017bc.c) \`FUN_001017bc\` — 调用 operator_delete 释放对象存储空间。
- [0x1015b0](functions/0x1015b0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101548。
- [0x10161c](functions/0x10161c.c) \`qt_plugin_query_metadata\` — 功能未能确认。

## 调用线索

- [0x101368](functions/0x101368.c) → \`entry\`

## 待复核

- 未确认功能：39 个；正文截断：27 个；控制流预警：47 个。
- [0x101380](functions/0x101380.c) — 未确认
- [0x1013a0](functions/0x1013a0.c) — 调用约定未知
- [0x1013b0](functions/0x1013b0.c) — 调用约定未知
- [0x1013c0](functions/0x1013c0.c) — 调用约定未知
- [0x1013d0](functions/0x1013d0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x1013f0](functions/0x1013f0.c) — 调用约定未知
- [0x101410](functions/0x101410.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101440](functions/0x101440.c) — 调用约定未知
- [0x101450](functions/0x101450.c) — 未确认、调用约定未知
- [0x101460](functions/0x101460.c) — 调用约定未知
- [0x101480](functions/0x101480.c) — 未确认、调用约定未知
- [0x101490](functions/0x101490.c) — 未确认
- [0x1014c0](functions/0x1014c0.c) — 调用约定未知
