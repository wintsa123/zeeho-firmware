<!-- index_readmes.py -->

# libipt_ECN.so · AArch64 · 1a5773ae6356

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 13 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 14

- 分类：共享库
- 目录：\`1a5773ae6356f661__libipt_ECN.so/functions/\`，共 26 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1a5773ae6356f661__libipt_ECN.so\`

## 建议阅读顺序

> 本目录共 26 个函数，建议先读下列入口。

- [0x100858](functions/0x100858.c) \`_init\` — 调用 FUN_001008fc 并返回其结果。
- [0x1008f0](functions/0x1008f0.c) \`libipt_ECN_init\` — 将调用转交给 xtables_register_target。
- [0x1009c0](functions/0x1009c0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008fc](functions/0x1008fc.c) \`FUN_001008fc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100910](functions/0x100910.c) \`FUN_00100910\` — 直接返回，伪代码中未见其他操作。
- [0x100940](functions/0x100940.c) \`FUN_00100940\` — 直接返回，伪代码中未见其他操作。
- [0x100978](functions/0x100978.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100910。
- [0x100870](functions/0x100870.c) \`FUN_00100870\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：13 个；正文截断：8 个；控制流预警：14 个。
- [0x100870](functions/0x100870.c) — 未确认
- [0x1008c0](functions/0x1008c0.c) — 调用约定未知
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x1008fc](functions/0x1008fc.c) — 移除不可达块
- [0x100910](functions/0x100910.c) — 移除不可达块
- [0x100940](functions/0x100940.c) — 移除不可达块
- [0x100978](functions/0x100978.c) — 未确认
- [0x1009c0](functions/0x1009c0.c) — 移除不可达块
- [0x1009c4](functions/0x1009c4.c) — 未确认
- [0x100ab4](functions/0x100ab4.c) — 未确认
- [0x100b54](functions/0x100b54.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113020](functions/0x113020.c) — 未确认、截断、坏指令控制流/坏指令截断
