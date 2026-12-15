<!-- index_readmes.py -->

# libxt_SECMARK.so · AArch64 · 03b1648a4aa2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 12 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 15

- 分类：共享库
- 目录：\`03b1648a4aa2f5c2__libxt_SECMARK.so/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/03b1648a4aa2f5c2__libxt_SECMARK.so\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x1007f8](functions/0x1007f8.c) \`_init\` — 调用 FUN_0010089c 并返回其结果。
- [0x100890](functions/0x100890.c) \`libxt_SECMARK_init\` — 将调用转交给 xtables_register_target。
- [0x100960](functions/0x100960.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10089c](functions/0x10089c.c) \`FUN_0010089c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008b0](functions/0x1008b0.c) \`FUN_001008b0\` — 直接返回，伪代码中未见其他操作。
- [0x1008e0](functions/0x1008e0.c) \`FUN_001008e0\` — 直接返回，伪代码中未见其他操作。
- [0x100918](functions/0x100918.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001008b0。
- [0x100810](functions/0x100810.c) \`FUN_00100810\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：12 个；正文截断：8 个；控制流预警：15 个。
- [0x100810](functions/0x100810.c) — 未确认
- [0x100860](functions/0x100860.c) — 调用约定未知
- [0x100880](functions/0x100880.c) — 调用约定未知
- [0x10089c](functions/0x10089c.c) — 移除不可达块
- [0x1008b0](functions/0x1008b0.c) — 移除不可达块
- [0x1008e0](functions/0x1008e0.c) — 移除不可达块
- [0x100918](functions/0x100918.c) — 未确认
- [0x100960](functions/0x100960.c) — 移除不可达块
- [0x100964](functions/0x100964.c) — 未确认
- [0x1009fc](functions/0x1009fc.c) — 未确认、全局起始猜测
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/调用约定未知
