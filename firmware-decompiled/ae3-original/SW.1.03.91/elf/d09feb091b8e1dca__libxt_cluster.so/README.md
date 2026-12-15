<!-- index_readmes.py -->

# libxt_cluster.so · AArch64 · d09feb091b8e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 16 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 16

- 分类：共享库
- 目录：\`d09feb091b8e1dca__libxt_cluster.so/functions/\`，共 30 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d09feb091b8e1dca__libxt_cluster.so\`

## 建议阅读顺序

> 本目录共 30 个函数，建议先读下列入口。

- [0x1008b0](functions/0x1008b0.c) \`_init\` — 调用 FUN_0010096c 并返回其结果。
- [0x100960](functions/0x100960.c) \`libxt_cluster_init\` — 将调用转交给 xtables_register_match。
- [0x100a30](functions/0x100a30.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10096c](functions/0x10096c.c) \`FUN_0010096c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100980](functions/0x100980.c) \`FUN_00100980\` — 直接返回，伪代码中未见其他操作。
- [0x1009b0](functions/0x1009b0.c) \`FUN_001009b0\` — 直接返回，伪代码中未见其他操作。
- [0x1009e8](functions/0x1009e8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100980。
- [0x1008d0](functions/0x1008d0.c) \`FUN_001008d0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：16 个；正文截断：9 个；控制流预警：16 个。
- [0x1008d0](functions/0x1008d0.c) — 未确认
- [0x100930](functions/0x100930.c) — 调用约定未知
- [0x100950](functions/0x100950.c) — 调用约定未知
- [0x10096c](functions/0x10096c.c) — 移除不可达块
- [0x100980](functions/0x100980.c) — 移除不可达块
- [0x1009b0](functions/0x1009b0.c) — 移除不可达块
- [0x1009e8](functions/0x1009e8.c) — 未确认
- [0x100a30](functions/0x100a30.c) — 移除不可达块
- [0x100a34](functions/0x100a34.c) — 未确认
- [0x100b98](functions/0x100b98.c) — 未确认
- [0x100c18](functions/0x100c18.c) — 未确认
- [0x100c68](functions/0x100c68.c) — 未确认
- [0x100cd0](functions/0x100cd0.c) — 未确认、全局起始猜测
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
