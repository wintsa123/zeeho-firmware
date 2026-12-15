<!-- index_readmes.py -->

# libip6t_REJECT.so · AArch64 · c4559bc9dc68

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 17 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 22

- 分类：共享库
- 目录：\`c4559bc9dc68de86__libip6t_REJECT.so/functions/\`，共 34 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c4559bc9dc68de86__libip6t_REJECT.so\`

## 建议阅读顺序

> 本目录共 34 个函数，建议先读下列入口。

- [0x100bc8](functions/0x100bc8.c) \`_init\` — 调用 FUN_00100cac 并返回其结果。
- [0x100ca0](functions/0x100ca0.c) \`libip6t_REJECT_init\` — 将调用转交给 xtables_register_target。
- [0x100d70](functions/0x100d70.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100cac](functions/0x100cac.c) \`FUN_00100cac\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100cc0](functions/0x100cc0.c) \`FUN_00100cc0\` — 直接返回，伪代码中未见其他操作。
- [0x100cf0](functions/0x100cf0.c) \`FUN_00100cf0\` — 直接返回，伪代码中未见其他操作。
- [0x100d28](functions/0x100d28.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100cc0。
- [0x100be0](functions/0x100be0.c) \`FUN_00100be0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：17 个；正文截断：12 个；控制流预警：22 个。
- [0x100be0](functions/0x100be0.c) — 未确认
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c80](functions/0x100c80.c) — 调用约定未知
- [0x100c90](functions/0x100c90.c) — 调用约定未知
- [0x100cac](functions/0x100cac.c) — 移除不可达块
- [0x100cc0](functions/0x100cc0.c) — 移除不可达块
- [0x100cf0](functions/0x100cf0.c) — 移除不可达块
- [0x100d28](functions/0x100d28.c) — 未确认
- [0x100d70](functions/0x100d70.c) — 移除不可达块
- [0x100dc0](functions/0x100dc0.c) — 未确认
- [0x100e44](functions/0x100e44.c) — 未确认
- [0x100eb4](functions/0x100eb4.c) — 未确认、全局起始猜测
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/调用约定未知
