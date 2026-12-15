<!-- index_readmes.py -->

# libxt_recent.so · AArch64 · 4bc782e7be69

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 17 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 18

- 分类：共享库
- 目录：\`4bc782e7be69b4bd__libxt_recent.so/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4bc782e7be69b4bd__libxt_recent.so\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x100cc0](functions/0x100cc0.c) \`_init\` — 调用 FUN_00100da0 并返回其结果。
- [0x100d90](functions/0x100d90.c) \`libxt_recent_init\` — 将调用转交给 xtables_register_matches。
- [0x100e68](functions/0x100e68.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100da0](functions/0x100da0.c) \`FUN_00100da0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100db8](functions/0x100db8.c) \`FUN_00100db8\` — 直接返回，伪代码中未见其他操作。
- [0x100de8](functions/0x100de8.c) \`FUN_00100de8\` — 直接返回，伪代码中未见其他操作。
- [0x100e20](functions/0x100e20.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100db8。
- [0x100ce0](functions/0x100ce0.c) \`FUN_00100ce0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：17 个；正文截断：11 个；控制流预警：18 个。
- [0x100ce0](functions/0x100ce0.c) — 未确认
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 调用约定未知
- [0x100d80](functions/0x100d80.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 移除不可达块
- [0x100db8](functions/0x100db8.c) — 移除不可达块
- [0x100de8](functions/0x100de8.c) — 移除不可达块
- [0x100e20](functions/0x100e20.c) — 未确认
- [0x100e68](functions/0x100e68.c) — 移除不可达块
- [0x100e6c](functions/0x100e6c.c) — 未确认
- [0x100f6c](functions/0x100f6c.c) — 未确认
- [0x10127c](functions/0x10127c.c) — 未确认
- [0x1012c0](functions/0x1012c0.c) — 未确认
- [0x114008](functions/0x114008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x114010](functions/0x114010.c) — 未确认、截断、坏指令控制流/坏指令截断
