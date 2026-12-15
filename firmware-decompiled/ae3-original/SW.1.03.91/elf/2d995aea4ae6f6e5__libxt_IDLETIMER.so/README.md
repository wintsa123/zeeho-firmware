<!-- index_readmes.py -->

# libxt_IDLETIMER.so · AArch64 · 2d995aea4ae6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 10 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 14

- 分类：共享库
- 目录：\`2d995aea4ae6f6e5__libxt_IDLETIMER.so/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2d995aea4ae6f6e5__libxt_IDLETIMER.so\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x1007d0](functions/0x1007d0.c) \`_init\` — 调用 FUN_0010087c 并返回其结果。
- [0x100870](functions/0x100870.c) \`libxt_IDLETIMER_init\` — 将调用转交给 xtables_register_target。
- [0x100940](functions/0x100940.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10087c](functions/0x10087c.c) \`FUN_0010087c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100890](functions/0x100890.c) \`FUN_00100890\` — 直接返回，伪代码中未见其他操作。
- [0x1008c0](functions/0x1008c0.c) \`FUN_001008c0\` — 直接返回，伪代码中未见其他操作。
- [0x100944](functions/0x100944.c) \`FUN_00100944\` — 调用 printf 向标准输出写入格式化内容。
- [0x10097c](functions/0x10097c.c) \`FUN_0010097c\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：10 个；正文截断：8 个；控制流预警：14 个。
- [0x1007f0](functions/0x1007f0.c) — 未确认
- [0x100840](functions/0x100840.c) — 调用约定未知
- [0x100860](functions/0x100860.c) — 调用约定未知
- [0x10087c](functions/0x10087c.c) — 移除不可达块
- [0x100890](functions/0x100890.c) — 移除不可达块
- [0x1008c0](functions/0x1008c0.c) — 移除不可达块
- [0x1008f8](functions/0x1008f8.c) — 未确认
- [0x100940](functions/0x100940.c) — 移除不可达块
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112030](functions/0x112030.c) — 未确认、截断、坏指令控制流/坏指令截断
