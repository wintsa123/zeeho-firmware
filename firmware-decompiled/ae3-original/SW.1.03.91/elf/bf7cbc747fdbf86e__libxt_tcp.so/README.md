<!-- index_readmes.py -->

# libxt_tcp.so · AArch64 · bf7cbc747fdb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 29 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 33

- 分类：共享库
- 目录：\`bf7cbc747fdbf86e__libxt_tcp.so/functions/\`，共 51 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bf7cbc747fdbf86e__libxt_tcp.so\`

## 建议阅读顺序

> 本目录共 51 个函数，建议先读下列入口。

- [0x100cb8](functions/0x100cb8.c) \`_init\` — 调用 FUN_00100dec 并返回其结果。
- [0x100de0](functions/0x100de0.c) \`libxt_tcp_init\` — 将调用转交给 xtables_register_match。
- [0x100eb0](functions/0x100eb0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100dec](functions/0x100dec.c) \`FUN_00100dec\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100e00](functions/0x100e00.c) \`FUN_00100e00\` — 直接返回，伪代码中未见其他操作。
- [0x100e30](functions/0x100e30.c) \`FUN_00100e30\` — 直接返回，伪代码中未见其他操作。
- [0x100e68](functions/0x100e68.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100e00。
- [0x100cd0](functions/0x100cd0.c) \`FUN_00100cd0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：29 个；正文截断：17 个；控制流预警：33 个。
- [0x100cd0](functions/0x100cd0.c) — 未确认
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d50](functions/0x100d50.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 调用约定未知
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100dd0](functions/0x100dd0.c) — 调用约定未知
- [0x100dec](functions/0x100dec.c) — 移除不可达块
- [0x100e00](functions/0x100e00.c) — 移除不可达块
- [0x100e30](functions/0x100e30.c) — 移除不可达块
- [0x100e68](functions/0x100e68.c) — 未确认
- [0x100eb0](functions/0x100eb0.c) — 移除不可达块
