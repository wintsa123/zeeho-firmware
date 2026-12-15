<!-- index_readmes.py -->

# libxt_TOS.so · AArch64 · df5fba783db2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 16 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 18

- 分类：共享库
- 目录：\`df5fba783db265ec__libxt_TOS.so/functions/\`，共 32 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/df5fba783db265ec__libxt_TOS.so\`

## 建议阅读顺序

> 本目录共 32 个函数，建议先读下列入口。

- [0x100a58](functions/0x100a58.c) \`_init\` — 调用 FUN_00100b20 并返回其结果。
- [0x100b10](functions/0x100b10.c) \`libxt_TOS_init\` — 将调用转交给 xtables_register_targets。
- [0x100be8](functions/0x100be8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b20](functions/0x100b20.c) \`FUN_00100b20\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b38](functions/0x100b38.c) \`FUN_00100b38\` — 直接返回，伪代码中未见其他操作。
- [0x100b68](functions/0x100b68.c) \`FUN_00100b68\` — 直接返回，伪代码中未见其他操作。
- [0x100cf0](functions/0x100cf0.c) \`FUN_00100cf0\` — 调用 printf 向标准输出写入格式化内容。
- [0x100ba0](functions/0x100ba0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b38。

## 待复核

- 未确认功能：16 个；正文截断：10 个；控制流预警：18 个。
- [0x100a70](functions/0x100a70.c) — 未确认
- [0x100ac0](functions/0x100ac0.c) — 调用约定未知
- [0x100af0](functions/0x100af0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 移除不可达块
- [0x100b38](functions/0x100b38.c) — 移除不可达块
- [0x100b68](functions/0x100b68.c) — 移除不可达块
- [0x100ba0](functions/0x100ba0.c) — 未确认
- [0x100be8](functions/0x100be8.c) — 移除不可达块
- [0x100bec](functions/0x100bec.c) — 未确认
- [0x100c18](functions/0x100c18.c) — 未确认
- [0x100c44](functions/0x100c44.c) — 未确认
- [0x100e18](functions/0x100e18.c) — 未确认、全局起始猜测
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
