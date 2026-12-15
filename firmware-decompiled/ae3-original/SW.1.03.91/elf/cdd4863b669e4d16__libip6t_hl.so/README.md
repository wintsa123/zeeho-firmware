<!-- index_readmes.py -->

# libip6t_hl.so · AArch64 · cdd4863b669e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 13 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：共享库
- 目录：\`cdd4863b669e4d16__libip6t_hl.so/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cdd4863b669e4d16__libip6t_hl.so\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x1009c8](functions/0x1009c8.c) \`_init\` — 调用 FUN_00100a7c 并返回其结果。
- [0x100a70](functions/0x100a70.c) \`libip6t_hl_init\` — 将调用转交给 xtables_register_match。
- [0x100b40](functions/0x100b40.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a7c](functions/0x100a7c.c) \`FUN_00100a7c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a90](functions/0x100a90.c) \`FUN_00100a90\` — 直接返回，伪代码中未见其他操作。
- [0x100ac0](functions/0x100ac0.c) \`FUN_00100ac0\` — 直接返回，伪代码中未见其他操作。
- [0x100af8](functions/0x100af8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a90。
- [0x1009e0](functions/0x1009e0.c) \`FUN_001009e0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：13 个；正文截断：9 个；控制流预警：15 个。
- [0x1009e0](functions/0x1009e0.c) — 未确认
- [0x100a40](functions/0x100a40.c) — 调用约定未知
- [0x100a60](functions/0x100a60.c) — 调用约定未知
- [0x100a7c](functions/0x100a7c.c) — 移除不可达块
- [0x100a90](functions/0x100a90.c) — 移除不可达块
- [0x100ac0](functions/0x100ac0.c) — 移除不可达块
- [0x100af8](functions/0x100af8.c) — 未确认
- [0x100b40](functions/0x100b40.c) — 移除不可达块
- [0x100b44](functions/0x100b44.c) — 未确认
- [0x100b7c](functions/0x100b7c.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113020](functions/0x113020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113028](functions/0x113028.c) — 未确认、截断、坏指令控制流/坏指令截断
