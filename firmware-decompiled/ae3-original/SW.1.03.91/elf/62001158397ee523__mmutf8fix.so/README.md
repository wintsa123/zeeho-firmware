<!-- index_readmes.py -->

# mmutf8fix.so · AArch64 · 62001158397e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 29 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 28

- 分类：共享库
- 目录：\`62001158397ee523__mmutf8fix.so/functions/\`，共 53 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/62001158397ee523__mmutf8fix.so\`

## 建议阅读顺序

> 本目录共 53 个函数，建议先读下列入口。

- [0x1009d8](functions/0x1009d8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100b10](functions/0x100b10.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100bd8](functions/0x100bd8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b28](functions/0x100b28.c) \`FUN_00100b28\` — 直接返回，伪代码中未见其他操作。
- [0x100b58](functions/0x100b58.c) \`FUN_00100b58\` — 直接返回，伪代码中未见其他操作。
- [0x100f28](functions/0x100f28.c) \`FUN_00100f28\` — 调用 free 释放堆内存。
- [0x100f4c](functions/0x100f4c.c) \`FUN_00100f4c\` — 调用 free 释放堆内存。
- [0x100b90](functions/0x100b90.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b28。

## 调用线索

- [0x1009d8](functions/0x1009d8.c) → \`entry\`

## 待复核

- 未确认功能：29 个；正文截断：18 个；控制流预警：28 个。
- [0x1009f0](functions/0x1009f0.c) — 未确认
- [0x100a50](functions/0x100a50.c) — 调用约定未知
- [0x100a70](functions/0x100a70.c) — 调用约定未知
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100ac0](functions/0x100ac0.c) — 调用约定未知
- [0x100b10](functions/0x100b10.c) — 移除不可达块
- [0x100b28](functions/0x100b28.c) — 移除不可达块
- [0x100b58](functions/0x100b58.c) — 移除不可达块
- [0x100b90](functions/0x100b90.c) — 未确认
- [0x100bd8](functions/0x100bd8.c) — 移除不可达块
- [0x100f24](functions/0x100f24.c) — 未确认
- [0x100f48](functions/0x100f48.c) — 未确认
- [0x100f6c](functions/0x100f6c.c) — 未确认
- [0x100f90](functions/0x100f90.c) — 未确认
- [0x100fd8](functions/0x100fd8.c) — 未确认
