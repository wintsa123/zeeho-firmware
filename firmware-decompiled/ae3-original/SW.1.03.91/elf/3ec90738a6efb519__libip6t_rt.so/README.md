<!-- index_readmes.py -->

# libip6t_rt.so · AArch64 · 3ec90738a6ef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 21 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 26

- 分类：共享库
- 目录：\`3ec90738a6efb519__libip6t_rt.so/functions/\`，共 40 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3ec90738a6efb519__libip6t_rt.so\`

## 建议阅读顺序

> 本目录共 40 个函数，建议先读下列入口。

- [0x100a18](functions/0x100a18.c) \`_init\` — 调用 FUN_00100b1c 并返回其结果。
- [0x100b10](functions/0x100b10.c) \`libip6t_rt_init\` — 将调用转交给 xtables_register_match。
- [0x100be0](functions/0x100be0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b1c](functions/0x100b1c.c) \`FUN_00100b1c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b30](functions/0x100b30.c) \`FUN_00100b30\` — 直接返回，伪代码中未见其他操作。
- [0x100b60](functions/0x100b60.c) \`FUN_00100b60\` — 直接返回，伪代码中未见其他操作。
- [0x100b98](functions/0x100b98.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b30。
- [0x100a30](functions/0x100a30.c) \`FUN_00100a30\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：21 个；正文截断：14 个；控制流预警：26 个。
- [0x100a30](functions/0x100a30.c) — 未确认
- [0x100a80](functions/0x100a80.c) — 调用约定未知
- [0x100aa0](functions/0x100aa0.c) — 调用约定未知
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100ac0](functions/0x100ac0.c) — 调用约定未知
- [0x100ae0](functions/0x100ae0.c) — 调用约定未知
- [0x100af0](functions/0x100af0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b1c](functions/0x100b1c.c) — 移除不可达块
- [0x100b30](functions/0x100b30.c) — 移除不可达块
- [0x100b60](functions/0x100b60.c) — 移除不可达块
- [0x100b98](functions/0x100b98.c) — 未确认
- [0x100be0](functions/0x100be0.c) — 移除不可达块
- [0x100bf0](functions/0x100bf0.c) — 未确认
- [0x100d20](functions/0x100d20.c) — 未确认、全局起始猜测
