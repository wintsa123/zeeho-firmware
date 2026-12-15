<!-- index_readmes.py -->

# libxt_HMARK.so · AArch64 · d0ab97a27005

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 25 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 25

- 分类：共享库
- 目录：\`d0ab97a2700506f5__libxt_HMARK.so/functions/\`，共 44 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d0ab97a2700506f5__libxt_HMARK.so\`

## 建议阅读顺序

> 本目录共 44 个函数，建议先读下列入口。

- [0x100b98](functions/0x100b98.c) \`_init\` — 调用 FUN_00100ca0 并返回其结果。
- [0x100c90](functions/0x100c90.c) \`libxt_HMARK_init\` — 将调用转交给 xtables_register_targets。
- [0x100d68](functions/0x100d68.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100ca0](functions/0x100ca0.c) \`FUN_00100ca0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100cb8](functions/0x100cb8.c) \`FUN_00100cb8\` — 直接返回，伪代码中未见其他操作。
- [0x100ce8](functions/0x100ce8.c) \`FUN_00100ce8\` — 直接返回，伪代码中未见其他操作。
- [0x100d20](functions/0x100d20.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100cb8。
- [0x100bb0](functions/0x100bb0.c) \`FUN_00100bb0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：25 个；正文截断：14 个；控制流预警：25 个。
- [0x100bb0](functions/0x100bb0.c) — 未确认
- [0x100bd0](functions/0x100bd0.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 移除不可达块
- [0x100cb8](functions/0x100cb8.c) — 移除不可达块
- [0x100ce8](functions/0x100ce8.c) — 移除不可达块
- [0x100d20](functions/0x100d20.c) — 未确认
- [0x100d68](functions/0x100d68.c) — 移除不可达块
- [0x100d6c](functions/0x100d6c.c) — 未确认、全局起始猜测
- [0x100e14](functions/0x100e14.c) — 未确认
- [0x100f64](functions/0x100f64.c) — 未确认
- [0x100fc8](functions/0x100fc8.c) — 未确认
