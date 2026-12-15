<!-- index_readmes.py -->

# libip6t_srh.so · AArch64 · 7da33c48a6be

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 18 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 16

- 分类：共享库
- 目录：\`7da33c48a6bee846__libip6t_srh.so/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7da33c48a6bee846__libip6t_srh.so\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x100b68](functions/0x100b68.c) \`_init\` — 调用 FUN_00100c30 并返回其结果。
- [0x100c20](functions/0x100c20.c) \`libip6t_srh_init\` — 将调用转交给 xtables_register_matches。
- [0x100cf8](functions/0x100cf8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c30](functions/0x100c30.c) \`FUN_00100c30\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c48](functions/0x100c48.c) \`FUN_00100c48\` — 直接返回，伪代码中未见其他操作。
- [0x100c78](functions/0x100c78.c) \`FUN_00100c78\` — 直接返回，伪代码中未见其他操作。
- [0x100cb0](functions/0x100cb0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c48。
- [0x100b80](functions/0x100b80.c) \`FUN_00100b80\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：18 个；正文截断：10 个；控制流预警：16 个。
- [0x100b80](functions/0x100b80.c) — 未确认
- [0x100bf0](functions/0x100bf0.c) — 调用约定未知
- [0x100c10](functions/0x100c10.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 移除不可达块
- [0x100c48](functions/0x100c48.c) — 移除不可达块
- [0x100c78](functions/0x100c78.c) — 移除不可达块
- [0x100cb0](functions/0x100cb0.c) — 未确认
- [0x100cf8](functions/0x100cf8.c) — 移除不可达块
- [0x100d04](functions/0x100d04.c) — 未确认
- [0x100ed8](functions/0x100ed8.c) — 未确认
- [0x101034](functions/0x101034.c) — 未确认
- [0x101294](functions/0x101294.c) — 未确认
- [0x101504](functions/0x101504.c) — 未确认
- [0x101864](functions/0x101864.c) — 未确认
- [0x114000](functions/0x114000.c) — 未确认、截断、坏指令控制流/坏指令截断
