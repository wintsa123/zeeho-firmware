<!-- index_readmes.py -->

# libxt_SYNPROXY.so · AArch64 · ca9f18519bf3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 13 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 14

- 分类：共享库
- 目录：\`ca9f18519bf31852__libxt_SYNPROXY.so/functions/\`，共 26 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ca9f18519bf31852__libxt_SYNPROXY.so\`

## 建议阅读顺序

> 本目录共 26 个函数，建议先读下列入口。

- [0x100830](functions/0x100830.c) \`_init\` — 调用 FUN_001008dc 并返回其结果。
- [0x1008d0](functions/0x1008d0.c) \`libxt_SYNPROXY_init\` — 将调用转交给 xtables_register_target。
- [0x1009a0](functions/0x1009a0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008dc](functions/0x1008dc.c) \`FUN_001008dc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008f0](functions/0x1008f0.c) \`FUN_001008f0\` — 直接返回，伪代码中未见其他操作。
- [0x100920](functions/0x100920.c) \`FUN_00100920\` — 直接返回，伪代码中未见其他操作。
- [0x100958](functions/0x100958.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001008f0。
- [0x100850](functions/0x100850.c) \`FUN_00100850\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：13 个；正文截断：8 个；控制流预警：14 个。
- [0x100850](functions/0x100850.c) — 未确认
- [0x1008a0](functions/0x1008a0.c) — 调用约定未知
- [0x1008c0](functions/0x1008c0.c) — 调用约定未知
- [0x1008dc](functions/0x1008dc.c) — 移除不可达块
- [0x1008f0](functions/0x1008f0.c) — 移除不可达块
- [0x100920](functions/0x100920.c) — 移除不可达块
- [0x100958](functions/0x100958.c) — 未确认
- [0x1009a0](functions/0x1009a0.c) — 移除不可达块
- [0x1009a8](functions/0x1009a8.c) — 未确认
- [0x100a38](functions/0x100a38.c) — 未确认
- [0x100ac8](functions/0x100ac8.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
