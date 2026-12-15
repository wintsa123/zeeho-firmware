<!-- index_readmes.py -->

# strftime · AArch64 · 3a8f315bb45d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 19 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 27

- 分类：用户态程序
- 目录：\`3a8f315bb45d2487__strftime/functions/\`，共 39 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3a8f315bb45d2487__strftime\`

## 建议阅读顺序

> 本目录共 39 个函数，建议先读下列入口。

- [0x1009f8](functions/0x1009f8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100b10](functions/0x100b10.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100bd8](functions/0x100bd8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b28](functions/0x100b28.c) \`FUN_00100b28\` — 直接返回，伪代码中未见其他操作。
- [0x100b58](functions/0x100b58.c) \`FUN_00100b58\` — 直接返回，伪代码中未见其他操作。
- [0x100b90](functions/0x100b90.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b28。
- [0x100bdc](functions/0x100bdc.c) \`strftime_builtin\` — 功能未能确认；可见对 builtin_usage、no_options 的调用。
- [0x100a10](functions/0x100a10.c) \`FUN_00100a10\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x1009f8](functions/0x1009f8.c) → \`entry\`

## 待复核

- 未确认功能：19 个；正文截断：16 个；控制流预警：27 个。
- [0x100a10](functions/0x100a10.c) — 未确认
- [0x100a30](functions/0x100a30.c) — 调用约定未知
- [0x100a50](functions/0x100a50.c) — 调用约定未知
- [0x100a60](functions/0x100a60.c) — 调用约定未知
- [0x100a70](functions/0x100a70.c) — 调用约定未知
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100ac0](functions/0x100ac0.c) — 调用约定未知
- [0x100af0](functions/0x100af0.c) — 调用约定未知
- [0x100b10](functions/0x100b10.c) — 移除不可达块
- [0x100b28](functions/0x100b28.c) — 移除不可达块
- [0x100b58](functions/0x100b58.c) — 移除不可达块
- [0x100b90](functions/0x100b90.c) — 未确认
- [0x100bd8](functions/0x100bd8.c) — 移除不可达块
- [0x100bdc](functions/0x100bdc.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/调用约定未知
