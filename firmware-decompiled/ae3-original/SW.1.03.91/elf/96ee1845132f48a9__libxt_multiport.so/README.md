<!-- index_readmes.py -->

# libxt_multiport.so · AArch64 · 96ee1845132f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 22 · 未确认 31 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 29

- 分类：共享库
- 目录：\`96ee1845132f48a9__libxt_multiport.so/functions/\`，共 51 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/96ee1845132f48a9__libxt_multiport.so\`

## 建议阅读顺序

> 本目录共 51 个函数，建议先读下列入口。

- [0x100cd0](functions/0x100cd0.c) \`_init\` — 调用 FUN_00100df0 并返回其结果。
- [0x100de0](functions/0x100de0.c) \`libxt_multiport_init\` — 将调用转交给 xtables_register_matches。
- [0x100eb8](functions/0x100eb8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100df0](functions/0x100df0.c) \`FUN_00100df0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100e08](functions/0x100e08.c) \`FUN_00100e08\` — 直接返回，伪代码中未见其他操作。
- [0x100e38](functions/0x100e38.c) \`FUN_00100e38\` — 直接返回，伪代码中未见其他操作。
- [0x100e70](functions/0x100e70.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100e08。
- [0x100cf0](functions/0x100cf0.c) \`FUN_00100cf0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：31 个；正文截断：15 个；控制流预警：29 个。
- [0x100cf0](functions/0x100cf0.c) — 未确认
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 调用约定未知
- [0x100d80](functions/0x100d80.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 调用约定未知
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100dd0](functions/0x100dd0.c) — 调用约定未知
- [0x100df0](functions/0x100df0.c) — 移除不可达块
- [0x100e08](functions/0x100e08.c) — 移除不可达块
- [0x100e38](functions/0x100e38.c) — 移除不可达块
- [0x100e70](functions/0x100e70.c) — 未确认
- [0x100eb8](functions/0x100eb8.c) — 移除不可达块
- [0x100ebc](functions/0x100ebc.c) — 未确认
- [0x100f30](functions/0x100f30.c) — 未确认、全局起始猜测
