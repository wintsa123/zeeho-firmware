<!-- index_readmes.py -->

# libxt_addrtype.so · AArch64 · 320c9500a455

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 20 · 未确认 27 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 24

- 分类：共享库
- 目录：\`320c9500a45544ca__libxt_addrtype.so/functions/\`，共 45 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/320c9500a45544ca__libxt_addrtype.so\`

## 建议阅读顺序

> 本目录共 45 个函数，建议先读下列入口。

- [0x100c90](functions/0x100c90.c) \`_init\` — 调用 FUN_00100d90 并返回其结果。
- [0x100d80](functions/0x100d80.c) \`libxt_addrtype_init\` — 将调用转交给 xtables_register_matches。
- [0x100e58](functions/0x100e58.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d90](functions/0x100d90.c) \`FUN_00100d90\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100da8](functions/0x100da8.c) \`FUN_00100da8\` — 直接返回，伪代码中未见其他操作。
- [0x100dd8](functions/0x100dd8.c) \`FUN_00100dd8\` — 直接返回，伪代码中未见其他操作。
- [0x100e10](functions/0x100e10.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100da8。
- [0x100cb0](functions/0x100cb0.c) \`FUN_00100cb0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：27 个；正文截断：13 个；控制流预警：24 个。
- [0x100cb0](functions/0x100cb0.c) — 未确认
- [0x100cd0](functions/0x100cd0.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 移除不可达块
- [0x100da8](functions/0x100da8.c) — 移除不可达块
- [0x100dd8](functions/0x100dd8.c) — 移除不可达块
- [0x100e10](functions/0x100e10.c) — 未确认
- [0x100e58](functions/0x100e58.c) — 移除不可达块
- [0x100e5c](functions/0x100e5c.c) — 未确认
- [0x100fbc](functions/0x100fbc.c) — 未确认
- [0x101034](functions/0x101034.c) — 未确认
