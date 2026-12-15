<!-- index_readmes.py -->

# libxt_osf.so · AArch64 · 8b0b8cd0d2ef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 13 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 16

- 分类：共享库
- 目录：\`8b0b8cd0d2ef7572__libxt_osf.so/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8b0b8cd0d2ef7572__libxt_osf.so\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x100820](functions/0x100820.c) \`_init\` — 调用 FUN_001008dc 并返回其结果。
- [0x1008d0](functions/0x1008d0.c) \`libxt_osf_init\` — 将调用转交给 xtables_register_match。
- [0x1009a0](functions/0x1009a0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008dc](functions/0x1008dc.c) \`FUN_001008dc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008f0](functions/0x1008f0.c) \`FUN_001008f0\` — 直接返回，伪代码中未见其他操作。
- [0x100920](functions/0x100920.c) \`FUN_00100920\` — 直接返回，伪代码中未见其他操作。
- [0x100958](functions/0x100958.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001008f0。
- [0x100840](functions/0x100840.c) \`FUN_00100840\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：13 个；正文截断：9 个；控制流预警：16 个。
- [0x100840](functions/0x100840.c) — 未确认
- [0x100860](functions/0x100860.c) — 调用约定未知
- [0x1008b0](functions/0x1008b0.c) — 调用约定未知
- [0x1008c0](functions/0x1008c0.c) — 调用约定未知
- [0x1008dc](functions/0x1008dc.c) — 移除不可达块
- [0x1008f0](functions/0x1008f0.c) — 移除不可达块
- [0x100920](functions/0x100920.c) — 移除不可达块
- [0x100958](functions/0x100958.c) — 未确认
- [0x1009a0](functions/0x1009a0.c) — 移除不可达块
- [0x1009a4](functions/0x1009a4.c) — 未确认
- [0x100a5c](functions/0x100a5c.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
