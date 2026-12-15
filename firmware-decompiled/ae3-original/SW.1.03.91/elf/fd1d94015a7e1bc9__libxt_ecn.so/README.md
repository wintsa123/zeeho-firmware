<!-- index_readmes.py -->

# libxt_ecn.so · AArch64 · fd1d94015a7e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 15 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：共享库
- 目录：\`fd1d94015a7e1bc9__libxt_ecn.so/functions/\`，共 29 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fd1d94015a7e1bc9__libxt_ecn.so\`

## 建议阅读顺序

> 本目录共 29 个函数，建议先读下列入口。

- [0x100890](functions/0x100890.c) \`_init\` — 调用 FUN_0010094c 并返回其结果。
- [0x100940](functions/0x100940.c) \`libxt_ecn_init\` — 将调用转交给 xtables_register_match。
- [0x100a10](functions/0x100a10.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10094c](functions/0x10094c.c) \`FUN_0010094c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100960](functions/0x100960.c) \`FUN_00100960\` — 直接返回，伪代码中未见其他操作。
- [0x100990](functions/0x100990.c) \`FUN_00100990\` — 直接返回，伪代码中未见其他操作。
- [0x1009c8](functions/0x1009c8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100960。
- [0x1008b0](functions/0x1008b0.c) \`FUN_001008b0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：15 个；正文截断：9 个；控制流预警：15 个。
- [0x1008b0](functions/0x1008b0.c) — 未确认
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x100930](functions/0x100930.c) — 调用约定未知
- [0x10094c](functions/0x10094c.c) — 移除不可达块
- [0x100960](functions/0x100960.c) — 移除不可达块
- [0x100990](functions/0x100990.c) — 移除不可达块
- [0x1009c8](functions/0x1009c8.c) — 未确认
- [0x100a10](functions/0x100a10.c) — 移除不可达块
- [0x100a14](functions/0x100a14.c) — 未确认
- [0x100b3c](functions/0x100b3c.c) — 未确认
- [0x100c2c](functions/0x100c2c.c) — 未确认
- [0x100ccc](functions/0x100ccc.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
