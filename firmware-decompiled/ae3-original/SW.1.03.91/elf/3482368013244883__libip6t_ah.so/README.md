<!-- index_readmes.py -->

# libip6t_ah.so · AArch64 · 348236801324

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 15 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：共享库
- 目录：\`3482368013244883__libip6t_ah.so/functions/\`，共 29 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3482368013244883__libip6t_ah.so\`

## 建议阅读顺序

> 本目录共 29 个函数，建议先读下列入口。

- [0x100858](functions/0x100858.c) \`_init\` — 调用 FUN_0010090c 并返回其结果。
- [0x100900](functions/0x100900.c) \`libip6t_ah_init\` — 将调用转交给 xtables_register_match。
- [0x1009d0](functions/0x1009d0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10090c](functions/0x10090c.c) \`FUN_0010090c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100920](functions/0x100920.c) \`FUN_00100920\` — 直接返回，伪代码中未见其他操作。
- [0x100950](functions/0x100950.c) \`FUN_00100950\` — 直接返回，伪代码中未见其他操作。
- [0x100988](functions/0x100988.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100920。
- [0x100870](functions/0x100870.c) \`FUN_00100870\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：15 个；正文截断：9 个；控制流预警：15 个。
- [0x100870](functions/0x100870.c) — 未确认
- [0x1008d0](functions/0x1008d0.c) — 调用约定未知
- [0x1008f0](functions/0x1008f0.c) — 调用约定未知
- [0x10090c](functions/0x10090c.c) — 移除不可达块
- [0x100920](functions/0x100920.c) — 移除不可达块
- [0x100950](functions/0x100950.c) — 移除不可达块
- [0x100988](functions/0x100988.c) — 未确认
- [0x1009d0](functions/0x1009d0.c) — 移除不可达块
- [0x1009e0](functions/0x1009e0.c) — 未确认
- [0x100b1c](functions/0x100b1c.c) — 未确认
- [0x100ba8](functions/0x100ba8.c) — 未确认
- [0x100c98](functions/0x100c98.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
