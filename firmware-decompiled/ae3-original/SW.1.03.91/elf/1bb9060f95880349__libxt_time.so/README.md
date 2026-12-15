<!-- index_readmes.py -->

# libxt_time.so · AArch64 · 1bb9060f9588

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 30 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 39

- 分类：共享库
- 目录：\`1bb9060f95880349__libxt_time.so/functions/\`，共 54 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1bb9060f95880349__libxt_time.so\`

## 建议阅读顺序

> 本目录共 54 个函数，建议先读下列入口。

- [0x100c78](functions/0x100c78.c) \`_init\` — 调用 FUN_00100dcc 并返回其结果。
- [0x100dc0](functions/0x100dc0.c) \`libxt_time_init\` — 将调用转交给 xtables_register_match。
- [0x100e90](functions/0x100e90.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100dcc](functions/0x100dcc.c) \`FUN_00100dcc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100de0](functions/0x100de0.c) \`FUN_00100de0\` — 直接返回，伪代码中未见其他操作。
- [0x100e10](functions/0x100e10.c) \`FUN_00100e10\` — 直接返回，伪代码中未见其他操作。
- [0x100e48](functions/0x100e48.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100de0。
- [0x100c90](functions/0x100c90.c) \`FUN_00100c90\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：30 个；正文截断：19 个；控制流预警：39 个。
- [0x100c90](functions/0x100c90.c) — 未确认
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100cd0](functions/0x100cd0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d50](functions/0x100d50.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 调用约定未知
- [0x100d80](functions/0x100d80.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 调用约定未知
- [0x100db0](functions/0x100db0.c) — 调用约定未知
- [0x100dcc](functions/0x100dcc.c) — 移除不可达块
