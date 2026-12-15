<!-- index_readmes.py -->

# libxt_ipvs.so · AArch64 · 41f2a5457c6b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 21 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 24

- 分类：共享库
- 目录：\`41f2a5457c6b880a__libxt_ipvs.so/functions/\`，共 42 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/41f2a5457c6b880a__libxt_ipvs.so\`

## 建议阅读顺序

> 本目录共 42 个函数，建议先读下列入口。

- [0x100bc8](functions/0x100bc8.c) \`_init\` — 调用 FUN_00100cf0 并返回其结果。
- [0x100ce0](functions/0x100ce0.c) \`libxt_ipvs_init\` — 将调用转交给 xtables_register_matches。
- [0x100db8](functions/0x100db8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100cf0](functions/0x100cf0.c) \`FUN_00100cf0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d08](functions/0x100d08.c) \`FUN_00100d08\` — 直接返回，伪代码中未见其他操作。
- [0x100d38](functions/0x100d38.c) \`FUN_00100d38\` — 直接返回，伪代码中未见其他操作。
- [0x100d70](functions/0x100d70.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100d08。
- [0x100be0](functions/0x100be0.c) \`FUN_00100be0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：21 个；正文截断：16 个；控制流预警：24 个。
- [0x100be0](functions/0x100be0.c) — 未确认
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 移除不可达块
- [0x100d08](functions/0x100d08.c) — 移除不可达块
- [0x100d38](functions/0x100d38.c) — 移除不可达块
- [0x100d70](functions/0x100d70.c) — 未确认
- [0x100db8](functions/0x100db8.c) — 移除不可达块
- [0x100dbc](functions/0x100dbc.c) — 未确认
- [0x100f5c](functions/0x100f5c.c) — 未确认、全局起始猜测
- [0x100fd0](functions/0x100fd0.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
