<!-- index_readmes.py -->

# libxt_comment.so · AArch64 · 2d14fb69e943

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 14 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 18

- 分类：共享库
- 目录：\`2d14fb69e943bf90__libxt_comment.so/functions/\`，共 31 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2d14fb69e943bf90__libxt_comment.so\`

## 建议阅读顺序

> 本目录共 31 个函数，建议先读下列入口。

- [0x1008a0](functions/0x1008a0.c) \`_init\` — 调用 FUN_0010097c 并返回其结果。
- [0x100970](functions/0x100970.c) \`libxt_comment_init\` — 将调用转交给 xtables_register_match。
- [0x100a40](functions/0x100a40.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10097c](functions/0x10097c.c) \`FUN_0010097c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100990](functions/0x100990.c) \`FUN_00100990\` — 直接返回，伪代码中未见其他操作。
- [0x1009c0](functions/0x1009c0.c) \`FUN_001009c0\` — 直接返回，伪代码中未见其他操作。
- [0x100abc](functions/0x100abc.c) \`FUN_00100abc\` — 调用 printf 向标准输出写入格式化内容。
- [0x1009f8](functions/0x1009f8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100990。

## 待复核

- 未确认功能：14 个；正文截断：11 个；控制流预警：18 个。
- [0x1008c0](functions/0x1008c0.c) — 未确认
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x100930](functions/0x100930.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x10097c](functions/0x10097c.c) — 移除不可达块
- [0x100990](functions/0x100990.c) — 移除不可达块
- [0x1009c0](functions/0x1009c0.c) — 移除不可达块
- [0x1009f8](functions/0x1009f8.c) — 未确认
- [0x100a40](functions/0x100a40.c) — 移除不可达块
- [0x100a44](functions/0x100a44.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/调用约定未知
