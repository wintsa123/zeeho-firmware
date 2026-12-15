<!-- index_readmes.py -->

# libxt_udp.so · AArch64 · 34195ff9058a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 19 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 19

- 分类：共享库
- 目录：\`34195ff9058a0317__libxt_udp.so/functions/\`，共 35 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/34195ff9058a0317__libxt_udp.so\`

## 建议阅读顺序

> 本目录共 35 个函数，建议先读下列入口。

- [0x1008f0](functions/0x1008f0.c) \`_init\` — 调用 FUN_001009cc 并返回其结果。
- [0x1009c0](functions/0x1009c0.c) \`libxt_udp_init\` — 将调用转交给 xtables_register_match。
- [0x100a90](functions/0x100a90.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009cc](functions/0x1009cc.c) \`FUN_001009cc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009e0](functions/0x1009e0.c) \`FUN_001009e0\` — 直接返回，伪代码中未见其他操作。
- [0x100a10](functions/0x100a10.c) \`FUN_00100a10\` — 直接返回，伪代码中未见其他操作。
- [0x100a48](functions/0x100a48.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001009e0。
- [0x100910](functions/0x100910.c) \`FUN_00100910\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：19 个；正文截断：11 个；控制流预警：19 个。
- [0x100910](functions/0x100910.c) — 未确认
- [0x100970](functions/0x100970.c) — 调用约定未知
- [0x100980](functions/0x100980.c) — 调用约定未知
- [0x1009a0](functions/0x1009a0.c) — 调用约定未知
- [0x1009b0](functions/0x1009b0.c) — 调用约定未知
- [0x1009cc](functions/0x1009cc.c) — 移除不可达块
- [0x1009e0](functions/0x1009e0.c) — 移除不可达块
- [0x100a10](functions/0x100a10.c) — 移除不可达块
- [0x100a48](functions/0x100a48.c) — 未确认
- [0x100a90](functions/0x100a90.c) — 移除不可达块
- [0x100aa4](functions/0x100aa4.c) — 未确认
- [0x100bb0](functions/0x100bb0.c) — 未确认
- [0x100c14](functions/0x100c14.c) — 未确认
- [0x100cf0](functions/0x100cf0.c) — 未确认
- [0x100d50](functions/0x100d50.c) — 未确认
