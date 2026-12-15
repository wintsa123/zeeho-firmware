<!-- index_readmes.py -->

# push · AArch64 · ccb9e47576ef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 28 · 截断正文 25 · 无正文 1 · 外部符号 48 · 控制流预警 34

- 分类：用户态程序
- 目录：\`ccb9e47576ef9491__push/functions/\`，共 57 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ccb9e47576ef9491__push\`

## 建议阅读顺序

> 本目录共 57 个函数，建议先读下列入口。

- [0x100dc0](functions/0x100dc0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100f70](functions/0x100f70.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101038](functions/0x101038.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100f88](functions/0x100f88.c) \`FUN_00100f88\` — 直接返回，伪代码中未见其他操作。
- [0x100fb8](functions/0x100fb8.c) \`FUN_00100fb8\` — 直接返回，伪代码中未见其他操作。
- [0x100ff0](functions/0x100ff0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100f88。
- [0x10103c](functions/0x10103c.c) \`push_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x100de0](functions/0x100de0.c) \`FUN_00100de0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100dc0](functions/0x100dc0.c) → \`entry\`

## 待复核

- 未确认功能：28 个；正文截断：25 个；控制流预警：34 个。
- [0x100de0](functions/0x100de0.c) — 未确认
- [0x100e40](functions/0x100e40.c) — 调用约定未知
- [0x100e70](functions/0x100e70.c) — 调用约定未知
- [0x100f00](functions/0x100f00.c) — 调用约定未知
- [0x100f20](functions/0x100f20.c) — 调用约定未知
- [0x100f70](functions/0x100f70.c) — 移除不可达块
- [0x100f88](functions/0x100f88.c) — 移除不可达块
- [0x100fb8](functions/0x100fb8.c) — 移除不可达块
- [0x100ff0](functions/0x100ff0.c) — 未确认
- [0x101038](functions/0x101038.c) — 移除不可达块
- [0x10103c](functions/0x10103c.c) — 未确认、全局起始猜测
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
