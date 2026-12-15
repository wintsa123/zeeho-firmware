<!-- index_readmes.py -->

# libxt_TCPOPTSTRIP.so · AArch64 · e7f449920113

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 16 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 22

- 分类：共享库
- 目录：\`e7f4499201130b57__libxt_TCPOPTSTRIP.so/functions/\`，共 35 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e7f4499201130b57__libxt_TCPOPTSTRIP.so\`

## 建议阅读顺序

> 本目录共 35 个函数，建议先读下列入口。

- [0x100a18](functions/0x100a18.c) \`_init\` — 调用 FUN_00100afc 并返回其结果。
- [0x100af0](functions/0x100af0.c) \`libxt_TCPOPTSTRIP_init\` — 将调用转交给 xtables_register_target。
- [0x100bc0](functions/0x100bc0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100afc](functions/0x100afc.c) \`FUN_00100afc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b10](functions/0x100b10.c) \`FUN_00100b10\` — 直接返回，伪代码中未见其他操作。
- [0x100b40](functions/0x100b40.c) \`FUN_00100b40\` — 直接返回，伪代码中未见其他操作。
- [0x100de8](functions/0x100de8.c) \`FUN_00100de8\` — 调用 printf 向标准输出写入格式化内容。
- [0x100e18](functions/0x100e18.c) \`FUN_00100e18\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：16 个；正文截断：12 个；控制流预警：22 个。
- [0x100a30](functions/0x100a30.c) — 未确认
- [0x100a80](functions/0x100a80.c) — 调用约定未知
- [0x100a90](functions/0x100a90.c) — 调用约定未知
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100ad0](functions/0x100ad0.c) — 调用约定未知
- [0x100ae0](functions/0x100ae0.c) — 调用约定未知
- [0x100afc](functions/0x100afc.c) — 移除不可达块
- [0x100b10](functions/0x100b10.c) — 移除不可达块
- [0x100b40](functions/0x100b40.c) — 移除不可达块
- [0x100b78](functions/0x100b78.c) — 未确认
- [0x100bc0](functions/0x100bc0.c) — 移除不可达块
- [0x100bc4](functions/0x100bc4.c) — 未确认、全局起始猜测
- [0x100d2c](functions/0x100d2c.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
