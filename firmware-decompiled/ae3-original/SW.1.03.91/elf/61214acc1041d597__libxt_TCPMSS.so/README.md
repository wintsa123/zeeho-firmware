<!-- index_readmes.py -->

# libxt_TCPMSS.so · AArch64 · 61214acc1041

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 12 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 13

- 分类：共享库
- 目录：\`61214acc1041d597__libxt_TCPMSS.so/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/61214acc1041d597__libxt_TCPMSS.so\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x100938](functions/0x100938.c) \`_init\` — 调用 FUN_001009e0 并返回其结果。
- [0x1009d0](functions/0x1009d0.c) \`libxt_TCPMSS_init\` — 将调用转交给 xtables_register_targets。
- [0x100aa8](functions/0x100aa8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009e0](functions/0x1009e0.c) \`FUN_001009e0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009f8](functions/0x1009f8.c) \`FUN_001009f8\` — 直接返回，伪代码中未见其他操作。
- [0x100a28](functions/0x100a28.c) \`FUN_00100a28\` — 直接返回，伪代码中未见其他操作。
- [0x100a60](functions/0x100a60.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001009f8。
- [0x100950](functions/0x100950.c) \`FUN_00100950\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：12 个；正文截断：8 个；控制流预警：13 个。
- [0x100950](functions/0x100950.c) — 未确认
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 移除不可达块
- [0x1009f8](functions/0x1009f8.c) — 移除不可达块
- [0x100a28](functions/0x100a28.c) — 移除不可达块
- [0x100a60](functions/0x100a60.c) — 未确认
- [0x100aa8](functions/0x100aa8.c) — 移除不可达块
- [0x100b0c](functions/0x100b0c.c) — 未确认
- [0x100b50](functions/0x100b50.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113020](functions/0x113020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113028](functions/0x113028.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113030](functions/0x113030.c) — 未确认、截断、坏指令控制流/坏指令截断
