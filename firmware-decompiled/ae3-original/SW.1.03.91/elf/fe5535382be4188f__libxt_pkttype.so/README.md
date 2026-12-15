<!-- index_readmes.py -->

# libxt_pkttype.so · AArch64 · fe5535382be4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 19 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 20

- 分类：共享库
- 目录：\`fe5535382be4188f__libxt_pkttype.so/functions/\`，共 35 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fe5535382be4188f__libxt_pkttype.so\`

## 建议阅读顺序

> 本目录共 35 个函数，建议先读下列入口。

- [0x1009f0](functions/0x1009f0.c) \`_init\` — 调用 FUN_00100acc 并返回其结果。
- [0x100ac0](functions/0x100ac0.c) \`libxt_pkttype_init\` — 将调用转交给 xtables_register_match。
- [0x100b90](functions/0x100b90.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100acc](functions/0x100acc.c) \`FUN_00100acc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ae0](functions/0x100ae0.c) \`FUN_00100ae0\` — 直接返回，伪代码中未见其他操作。
- [0x100b10](functions/0x100b10.c) \`FUN_00100b10\` — 直接返回，伪代码中未见其他操作。
- [0x100b48](functions/0x100b48.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100ae0。
- [0x100a10](functions/0x100a10.c) \`FUN_00100a10\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：19 个；正文截断：11 个；控制流预警：20 个。
- [0x100a10](functions/0x100a10.c) — 未确认
- [0x100a60](functions/0x100a60.c) — 调用约定未知
- [0x100a80](functions/0x100a80.c) — 调用约定未知
- [0x100aa0](functions/0x100aa0.c) — 调用约定未知
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100acc](functions/0x100acc.c) — 移除不可达块
- [0x100ae0](functions/0x100ae0.c) — 移除不可达块
- [0x100b10](functions/0x100b10.c) — 移除不可达块
- [0x100b48](functions/0x100b48.c) — 未确认
- [0x100b90](functions/0x100b90.c) — 移除不可达块
- [0x100b94](functions/0x100b94.c) — 未确认、全局起始猜测
- [0x100c4c](functions/0x100c4c.c) — 未确认
- [0x100cd0](functions/0x100cd0.c) — 未确认
- [0x100d70](functions/0x100d70.c) — 未确认
- [0x100dbc](functions/0x100dbc.c) — 未确认
