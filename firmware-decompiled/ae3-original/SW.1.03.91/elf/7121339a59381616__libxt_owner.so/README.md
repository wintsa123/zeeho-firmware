<!-- index_readmes.py -->

# libxt_owner.so · AArch64 · 7121339a5938

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 22 · 未确认 31 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 25

- 分类：共享库
- 目录：\`7121339a59381616__libxt_owner.so/functions/\`，共 51 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7121339a59381616__libxt_owner.so\`

## 建议阅读顺序

> 本目录共 51 个函数，建议先读下列入口。

- [0x100c78](functions/0x100c78.c) \`_init\` — 调用 FUN_00100d90 并返回其结果。
- [0x100d80](functions/0x100d80.c) \`libxt_owner_init\` — 将调用转交给 xtables_register_matches。
- [0x100e58](functions/0x100e58.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d90](functions/0x100d90.c) \`FUN_00100d90\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100da8](functions/0x100da8.c) \`FUN_00100da8\` — 直接返回，伪代码中未见其他操作。
- [0x100dd8](functions/0x100dd8.c) \`FUN_00100dd8\` — 直接返回，伪代码中未见其他操作。
- [0x100e10](functions/0x100e10.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100da8。
- [0x100c90](functions/0x100c90.c) \`FUN_00100c90\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：31 个；正文截断：15 个；控制流预警：25 个。
- [0x100c90](functions/0x100c90.c) — 未确认
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d50](functions/0x100d50.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 移除不可达块
- [0x100da8](functions/0x100da8.c) — 移除不可达块
- [0x100dd8](functions/0x100dd8.c) — 移除不可达块
- [0x100e10](functions/0x100e10.c) — 未确认
- [0x100e58](functions/0x100e58.c) — 移除不可达块
- [0x100e5c](functions/0x100e5c.c) — 未确认
- [0x100f34](functions/0x100f34.c) — 未确认
- [0x101020](functions/0x101020.c) — 未确认
