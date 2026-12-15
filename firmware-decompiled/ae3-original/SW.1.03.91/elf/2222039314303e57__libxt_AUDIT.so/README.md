<!-- index_readmes.py -->

# libxt_AUDIT.so · AArch64 · 222203931430

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 15 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 18

- 分类：共享库
- 目录：\`2222039314303e57__libxt_AUDIT.so/functions/\`，共 30 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2222039314303e57__libxt_AUDIT.so\`

## 建议阅读顺序

> 本目录共 30 个函数，建议先读下列入口。

- [0x100890](functions/0x100890.c) \`_init\` — 调用 FUN_0010095c 并返回其结果。
- [0x100950](functions/0x100950.c) \`libxt_AUDIT_init\` — 将调用转交给 xtables_register_target。
- [0x100a20](functions/0x100a20.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10095c](functions/0x10095c.c) \`FUN_0010095c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100970](functions/0x100970.c) \`FUN_00100970\` — 直接返回，伪代码中未见其他操作。
- [0x1009a0](functions/0x1009a0.c) \`FUN_001009a0\` — 直接返回，伪代码中未见其他操作。
- [0x1009d8](functions/0x1009d8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100970。
- [0x1008b0](functions/0x1008b0.c) \`FUN_001008b0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：15 个；正文截断：10 个；控制流预警：18 个。
- [0x1008b0](functions/0x1008b0.c) — 未确认
- [0x1008f0](functions/0x1008f0.c) — 调用约定未知
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x10095c](functions/0x10095c.c) — 移除不可达块
- [0x100970](functions/0x100970.c) — 移除不可达块
- [0x1009a0](functions/0x1009a0.c) — 移除不可达块
- [0x1009d8](functions/0x1009d8.c) — 未确认
- [0x100a20](functions/0x100a20.c) — 移除不可达块
- [0x100a24](functions/0x100a24.c) — 未确认
- [0x100a44](functions/0x100a44.c) — 未确认、全局起始猜测
- [0x100b24](functions/0x100b24.c) — 未确认
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
