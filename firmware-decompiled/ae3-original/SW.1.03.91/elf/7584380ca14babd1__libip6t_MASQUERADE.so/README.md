<!-- index_readmes.py -->

# libip6t_MASQUERADE.so · AArch64 · 7584380ca14b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 17 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 18

- 分类：共享库
- 目录：\`7584380ca14babd1__libip6t_MASQUERADE.so/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7584380ca14babd1__libip6t_MASQUERADE.so\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x100910](functions/0x100910.c) \`_init\` — 调用 FUN_001009ec 并返回其结果。
- [0x1009e0](functions/0x1009e0.c) \`libip6t_MASQUERADE_init\` — 将调用转交给 xtables_register_target。
- [0x100ab0](functions/0x100ab0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009ec](functions/0x1009ec.c) \`FUN_001009ec\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a00](functions/0x100a00.c) \`FUN_00100a00\` — 直接返回，伪代码中未见其他操作。
- [0x100a30](functions/0x100a30.c) \`FUN_00100a30\` — 直接返回，伪代码中未见其他操作。
- [0x100a68](functions/0x100a68.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a00。
- [0x100930](functions/0x100930.c) \`FUN_00100930\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：17 个；正文截断：11 个；控制流预警：18 个。
- [0x100930](functions/0x100930.c) — 未确认
- [0x100980](functions/0x100980.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009ec](functions/0x1009ec.c) — 移除不可达块
- [0x100a00](functions/0x100a00.c) — 移除不可达块
- [0x100a30](functions/0x100a30.c) — 移除不可达块
- [0x100a68](functions/0x100a68.c) — 未确认
- [0x100ab0](functions/0x100ab0.c) — 移除不可达块
- [0x100ab4](functions/0x100ab4.c) — 未确认
- [0x100b84](functions/0x100b84.c) — 未确认、全局起始猜测
- [0x100d20](functions/0x100d20.c) — 未确认
- [0x100db0](functions/0x100db0.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
