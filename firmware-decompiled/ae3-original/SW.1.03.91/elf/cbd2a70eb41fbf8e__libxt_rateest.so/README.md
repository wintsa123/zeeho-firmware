<!-- index_readmes.py -->

# libxt_rateest.so · AArch64 · cbd2a70eb41f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 21 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 23

- 分类：共享库
- 目录：\`cbd2a70eb41fbf8e__libxt_rateest.so/functions/\`，共 38 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cbd2a70eb41fbf8e__libxt_rateest.so\`

## 建议阅读顺序

> 本目录共 38 个函数，建议先读下列入口。

- [0x100c48](functions/0x100c48.c) \`_init\` — 调用 FUN_00100d2c 并返回其结果。
- [0x100d20](functions/0x100d20.c) \`libxt_rateest_init\` — 将调用转交给 xtables_register_match。
- [0x100df0](functions/0x100df0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d2c](functions/0x100d2c.c) \`FUN_00100d2c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d40](functions/0x100d40.c) \`FUN_00100d40\` — 直接返回，伪代码中未见其他操作。
- [0x100d70](functions/0x100d70.c) \`FUN_00100d70\` — 直接返回，伪代码中未见其他操作。
- [0x100da8](functions/0x100da8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100d40。
- [0x100c60](functions/0x100c60.c) \`FUN_00100c60\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：21 个；正文截断：12 个；控制流预警：23 个。
- [0x100c60](functions/0x100c60.c) — 未确认
- [0x100c80](functions/0x100c80.c) — 调用约定未知/子程序不返回
- [0x100c90](functions/0x100c90.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
- [0x100d2c](functions/0x100d2c.c) — 移除不可达块
- [0x100d40](functions/0x100d40.c) — 移除不可达块
- [0x100d70](functions/0x100d70.c) — 移除不可达块
- [0x100da8](functions/0x100da8.c) — 未确认
- [0x100df0](functions/0x100df0.c) — 移除不可达块
- [0x100df4](functions/0x100df4.c) — 未确认
- [0x100e70](functions/0x100e70.c) — 未确认、子程序不返回
- [0x100eec](functions/0x100eec.c) — 未确认
