<!-- index_readmes.py -->

# libip6t_SNPT.so · AArch64 · 4d581456ebb0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 14 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 17

- 分类：共享库
- 目录：\`4d581456ebb0feda__libip6t_SNPT.so/functions/\`，共 30 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4d581456ebb0feda__libip6t_SNPT.so\`

## 建议阅读顺序

> 本目录共 30 个函数，建议先读下列入口。

- [0x100858](functions/0x100858.c) \`_init\` — 调用 FUN_0010091c 并返回其结果。
- [0x100910](functions/0x100910.c) \`libip6t_SNPT_init\` — 将调用转交给 xtables_register_target。
- [0x1009e0](functions/0x1009e0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10091c](functions/0x10091c.c) \`FUN_0010091c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100930](functions/0x100930.c) \`FUN_00100930\` — 直接返回，伪代码中未见其他操作。
- [0x100960](functions/0x100960.c) \`FUN_00100960\` — 直接返回，伪代码中未见其他操作。
- [0x100af4](functions/0x100af4.c) \`FUN_00100af4\` — 调用 printf 向标准输出写入格式化内容。
- [0x100998](functions/0x100998.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100930。

## 待复核

- 未确认功能：14 个；正文截断：10 个；控制流预警：17 个。
- [0x100870](functions/0x100870.c) — 未确认
- [0x1008d0](functions/0x1008d0.c) — 调用约定未知
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x10091c](functions/0x10091c.c) — 移除不可达块
- [0x100930](functions/0x100930.c) — 移除不可达块
- [0x100960](functions/0x100960.c) — 移除不可达块
- [0x100998](functions/0x100998.c) — 未确认
- [0x1009e0](functions/0x1009e0.c) — 移除不可达块
- [0x1009e4](functions/0x1009e4.c) — 未确认
- [0x100a48](functions/0x100a48.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
