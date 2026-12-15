<!-- index_readmes.py -->

# libxt_CONNSECMARK.so · AArch64 · 65565d2fcbd2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 12 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 15

- 分类：共享库
- 目录：\`65565d2fcbd21bb8__libxt_CONNSECMARK.so/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/65565d2fcbd21bb8__libxt_CONNSECMARK.so\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x100830](functions/0x100830.c) \`_init\` — 调用 FUN_001008dc 并返回其结果。
- [0x1008d0](functions/0x1008d0.c) \`libxt_CONNSECMARK_init\` — 将调用转交给 xtables_register_target。
- [0x1009a0](functions/0x1009a0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008dc](functions/0x1008dc.c) \`FUN_001008dc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008f0](functions/0x1008f0.c) \`FUN_001008f0\` — 直接返回，伪代码中未见其他操作。
- [0x100920](functions/0x100920.c) \`FUN_00100920\` — 直接返回，伪代码中未见其他操作。
- [0x100a44](functions/0x100a44.c) \`FUN_00100a44\` — 调用 printf 向标准输出写入格式化内容。
- [0x100a70](functions/0x100a70.c) \`FUN_00100a70\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：12 个；正文截断：8 个；控制流预警：15 个。
- [0x100850](functions/0x100850.c) — 未确认
- [0x1008a0](functions/0x1008a0.c) — 调用约定未知
- [0x1008c0](functions/0x1008c0.c) — 调用约定未知
- [0x1008dc](functions/0x1008dc.c) — 移除不可达块
- [0x1008f0](functions/0x1008f0.c) — 移除不可达块
- [0x100920](functions/0x100920.c) — 移除不可达块
- [0x100958](functions/0x100958.c) — 未确认
- [0x1009a0](functions/0x1009a0.c) — 移除不可达块
- [0x1009a4](functions/0x1009a4.c) — 未确认
- [0x1009f0](functions/0x1009f0.c) — 未确认、全局起始猜测
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/调用约定未知
