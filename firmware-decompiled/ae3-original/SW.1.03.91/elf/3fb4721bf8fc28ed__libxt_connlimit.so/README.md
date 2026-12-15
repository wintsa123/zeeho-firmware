<!-- index_readmes.py -->

# libxt_connlimit.so · AArch64 · 3fb4721bf8fc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 16 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 15

- 分类：共享库
- 目录：\`3fb4721bf8fc28ed__libxt_connlimit.so/functions/\`，共 29 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3fb4721bf8fc28ed__libxt_connlimit.so\`

## 建议阅读顺序

> 本目录共 29 个函数，建议先读下列入口。

- [0x100b10](functions/0x100b10.c) \`_init\` — 调用 FUN_00100bc0 并返回其结果。
- [0x100bb0](functions/0x100bb0.c) \`libxt_connlimit_init\` — 将调用转交给 xtables_register_matches。
- [0x100c88](functions/0x100c88.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bc0](functions/0x100bc0.c) \`FUN_00100bc0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100bd8](functions/0x100bd8.c) \`FUN_00100bd8\` — 直接返回，伪代码中未见其他操作。
- [0x100c08](functions/0x100c08.c) \`FUN_00100c08\` — 直接返回，伪代码中未见其他操作。
- [0x100c40](functions/0x100c40.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100bd8。
- [0x100b30](functions/0x100b30.c) \`FUN_00100b30\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：16 个；正文截断：8 个；控制流预警：15 个。
- [0x100b30](functions/0x100b30.c) — 未确认
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100ba0](functions/0x100ba0.c) — 调用约定未知
- [0x100bc0](functions/0x100bc0.c) — 移除不可达块
- [0x100bd8](functions/0x100bd8.c) — 移除不可达块
- [0x100c08](functions/0x100c08.c) — 移除不可达块
- [0x100c40](functions/0x100c40.c) — 未确认
- [0x100c88](functions/0x100c88.c) — 移除不可达块
- [0x100c8c](functions/0x100c8c.c) — 未确认
- [0x100cdc](functions/0x100cdc.c) — 未确认
- [0x100d94](functions/0x100d94.c) — 未确认、全局起始猜测
- [0x100e58](functions/0x100e58.c) — 未确认
- [0x100e78](functions/0x100e78.c) — 未确认
- [0x100ef8](functions/0x100ef8.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
