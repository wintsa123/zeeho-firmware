<!-- index_readmes.py -->

# libxt_NFLOG.so · AArch64 · 501b634b553d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 18 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 22

- 分类：共享库
- 目录：\`501b634b553db6ad__libxt_NFLOG.so/functions/\`，共 35 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/501b634b553db6ad__libxt_NFLOG.so\`

## 建议阅读顺序

> 本目录共 35 个函数，建议先读下列入口。

- [0x1009d8](functions/0x1009d8.c) \`_init\` — 调用 FUN_00100abc 并返回其结果。
- [0x100ab0](functions/0x100ab0.c) \`libxt_NFLOG_init\` — 将调用转交给 xtables_register_target。
- [0x100b80](functions/0x100b80.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100abc](functions/0x100abc.c) \`FUN_00100abc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ad0](functions/0x100ad0.c) \`FUN_00100ad0\` — 直接返回，伪代码中未见其他操作。
- [0x100b00](functions/0x100b00.c) \`FUN_00100b00\` — 直接返回，伪代码中未见其他操作。
- [0x100b38](functions/0x100b38.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100ad0。
- [0x1009f0](functions/0x1009f0.c) \`FUN_001009f0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：18 个；正文截断：12 个；控制流预警：22 个。
- [0x1009f0](functions/0x1009f0.c) — 未确认
- [0x100a10](functions/0x100a10.c) — 调用约定未知
- [0x100a50](functions/0x100a50.c) — 调用约定未知
- [0x100a60](functions/0x100a60.c) — 调用约定未知
- [0x100a90](functions/0x100a90.c) — 调用约定未知
- [0x100abc](functions/0x100abc.c) — 移除不可达块
- [0x100ad0](functions/0x100ad0.c) — 移除不可达块
- [0x100b00](functions/0x100b00.c) — 移除不可达块
- [0x100b38](functions/0x100b38.c) — 未确认
- [0x100b80](functions/0x100b80.c) — 移除不可达块
- [0x100b8c](functions/0x100b8c.c) — 未确认
- [0x100c40](functions/0x100c40.c) — 未确认、全局起始猜测
- [0x100c94](functions/0x100c94.c) — 未确认
- [0x100d64](functions/0x100d64.c) — 未确认、全局起始猜测
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/调用约定未知
