<!-- index_readmes.py -->

# libip6t_LOG.so · AArch64 · 569b9f3c6c5a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 16 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 18

- 分类：共享库
- 目录：\`569b9f3c6c5a6661__libip6t_LOG.so/functions/\`，共 32 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/569b9f3c6c5a6661__libip6t_LOG.so\`

## 建议阅读顺序

> 本目录共 32 个函数，建议先读下列入口。

- [0x100b18](functions/0x100b18.c) \`_init\` — 调用 FUN_00100bec 并返回其结果。
- [0x100be0](functions/0x100be0.c) \`libip6t_LOG_init\` — 将调用转交给 xtables_register_target。
- [0x100cb0](functions/0x100cb0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bec](functions/0x100bec.c) \`FUN_00100bec\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c00](functions/0x100c00.c) \`FUN_00100c00\` — 直接返回，伪代码中未见其他操作。
- [0x100c30](functions/0x100c30.c) \`FUN_00100c30\` — 直接返回，伪代码中未见其他操作。
- [0x100c68](functions/0x100c68.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c00。
- [0x100b30](functions/0x100b30.c) \`FUN_00100b30\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：16 个；正文截断：11 个；控制流预警：18 个。
- [0x100b30](functions/0x100b30.c) — 未确认
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100bc0](functions/0x100bc0.c) — 调用约定未知
- [0x100bec](functions/0x100bec.c) — 移除不可达块
- [0x100c00](functions/0x100c00.c) — 移除不可达块
- [0x100c30](functions/0x100c30.c) — 移除不可达块
- [0x100c68](functions/0x100c68.c) — 未确认
- [0x100cb0](functions/0x100cb0.c) — 移除不可达块
- [0x100cc0](functions/0x100cc0.c) — 未确认
- [0x100e48](functions/0x100e48.c) — 未确认
- [0x100f8c](functions/0x100f8c.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
