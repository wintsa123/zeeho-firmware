<!-- index_readmes.py -->

# libipt_CLUSTERIP.so · AArch64 · 8077c8ffaaca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 13 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 19

- 分类：共享库
- 目录：\`8077c8ffaacaac02__libipt_CLUSTERIP.so/functions/\`，共 28 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8077c8ffaacaac02__libipt_CLUSTERIP.so\`

## 建议阅读顺序

> 本目录共 28 个函数，建议先读下列入口。

- [0x100900](functions/0x100900.c) \`_init\` — 调用 FUN_001009cc 并返回其结果。
- [0x1009c0](functions/0x1009c0.c) \`libipt_CLUSTERIP_init\` — 将调用转交给 xtables_register_target。
- [0x100a90](functions/0x100a90.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009cc](functions/0x1009cc.c) \`FUN_001009cc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009e0](functions/0x1009e0.c) \`FUN_001009e0\` — 直接返回，伪代码中未见其他操作。
- [0x100a10](functions/0x100a10.c) \`FUN_00100a10\` — 直接返回，伪代码中未见其他操作。
- [0x100a48](functions/0x100a48.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001009e0。
- [0x100920](functions/0x100920.c) \`FUN_00100920\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：13 个；正文截断：10 个；控制流预警：19 个。
- [0x100920](functions/0x100920.c) — 未确认
- [0x100950](functions/0x100950.c) — 调用约定未知
- [0x100980](functions/0x100980.c) — 调用约定未知
- [0x100990](functions/0x100990.c) — 调用约定未知
- [0x1009b0](functions/0x1009b0.c) — 调用约定未知
- [0x1009cc](functions/0x1009cc.c) — 移除不可达块
- [0x1009e0](functions/0x1009e0.c) — 移除不可达块
- [0x100a10](functions/0x100a10.c) — 移除不可达块
- [0x100a48](functions/0x100a48.c) — 未确认
- [0x100a90](functions/0x100a90.c) — 移除不可达块
- [0x100a94](functions/0x100a94.c) — 未确认、全局起始猜测
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x113020](functions/0x113020.c) — 未确认、截断、坏指令控制流/坏指令截断
