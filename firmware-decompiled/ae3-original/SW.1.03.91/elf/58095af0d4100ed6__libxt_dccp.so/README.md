<!-- index_readmes.py -->

# libxt_dccp.so · AArch64 · 58095af0d410

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 24 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 28

- 分类：共享库
- 目录：\`58095af0d4100ed6__libxt_dccp.so/functions/\`，共 44 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/58095af0d4100ed6__libxt_dccp.so\`

## 建议阅读顺序

> 本目录共 44 个函数，建议先读下列入口。

- [0x100c30](functions/0x100c30.c) \`_init\` — 调用 FUN_00100d4c 并返回其结果。
- [0x100d40](functions/0x100d40.c) \`libxt_dccp_init\` — 将调用转交给 xtables_register_match。
- [0x100e10](functions/0x100e10.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d4c](functions/0x100d4c.c) \`FUN_00100d4c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d60](functions/0x100d60.c) \`FUN_00100d60\` — 直接返回，伪代码中未见其他操作。
- [0x100d90](functions/0x100d90.c) \`FUN_00100d90\` — 直接返回，伪代码中未见其他操作。
- [0x100dc8](functions/0x100dc8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100d60。
- [0x100c50](functions/0x100c50.c) \`FUN_00100c50\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：24 个；正文截断：15 个；控制流预警：28 个。
- [0x100c50](functions/0x100c50.c) — 未确认
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d4c](functions/0x100d4c.c) — 移除不可达块
- [0x100d60](functions/0x100d60.c) — 移除不可达块
- [0x100d90](functions/0x100d90.c) — 移除不可达块
- [0x100dc8](functions/0x100dc8.c) — 未确认
- [0x100e10](functions/0x100e10.c) — 移除不可达块
- [0x100e14](functions/0x100e14.c) — 未确认、全局起始猜测
