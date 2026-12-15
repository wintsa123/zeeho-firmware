<!-- index_readmes.py -->

# libxt_policy.so · AArch64 · 0fcaf6a5efaa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 27 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 27

- 分类：共享库
- 目录：\`0fcaf6a5efaa83a2__libxt_policy.so/functions/\`，共 48 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0fcaf6a5efaa83a2__libxt_policy.so\`

## 建议阅读顺序

> 本目录共 48 个函数，建议先读下列入口。

- [0x100c20](functions/0x100c20.c) \`_init\` — 调用 FUN_00100d50 并返回其结果。
- [0x100d40](functions/0x100d40.c) \`libxt_policy_init\` — 将调用转交给 xtables_register_matches。
- [0x100e18](functions/0x100e18.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d50](functions/0x100d50.c) \`FUN_00100d50\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d68](functions/0x100d68.c) \`FUN_00100d68\` — 直接返回，伪代码中未见其他操作。
- [0x100d98](functions/0x100d98.c) \`FUN_00100d98\` — 直接返回，伪代码中未见其他操作。
- [0x100dd0](functions/0x100dd0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100d68。
- [0x100c40](functions/0x100c40.c) \`FUN_00100c40\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：27 个；正文截断：16 个；控制流预警：27 个。
- [0x100c40](functions/0x100c40.c) — 未确认
- [0x100cd0](functions/0x100cd0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d50](functions/0x100d50.c) — 移除不可达块
- [0x100d68](functions/0x100d68.c) — 移除不可达块
- [0x100d98](functions/0x100d98.c) — 移除不可达块
- [0x100dd0](functions/0x100dd0.c) — 未确认
- [0x100e18](functions/0x100e18.c) — 移除不可达块
- [0x100e1c](functions/0x100e1c.c) — 未确认、全局起始猜测
- [0x100f58](functions/0x100f58.c) — 未确认
- [0x100ff0](functions/0x100ff0.c) — 未确认、全局起始猜测
- [0x101410](functions/0x101410.c) — 未确认
