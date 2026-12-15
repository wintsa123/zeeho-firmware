<!-- index_readmes.py -->

# libxt_devgroup.so · AArch64 · 60a3233f10b5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 23 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 26

- 分类：共享库
- 目录：\`60a3233f10b5869e__libxt_devgroup.so/functions/\`，共 43 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/60a3233f10b5869e__libxt_devgroup.so\`

## 建议阅读顺序

> 本目录共 43 个函数，建议先读下列入口。

- [0x100aa8](functions/0x100aa8.c) \`_init\` — 调用 FUN_00100c34 并返回其结果。
- [0x100cf8](functions/0x100cf8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c34](functions/0x100c34.c) \`FUN_00100c34\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c48](functions/0x100c48.c) \`FUN_00100c48\` — 直接返回，伪代码中未见其他操作。
- [0x100c78](functions/0x100c78.c) \`FUN_00100c78\` — 直接返回，伪代码中未见其他操作。
- [0x100bc0](functions/0x100bc0.c) \`libxt_devgroup_init\` — 功能未能确认；可见对 xtables_lmap_init、__errno_location 的调用。
- [0x100cb0](functions/0x100cb0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c48。
- [0x100ac0](functions/0x100ac0.c) \`FUN_00100ac0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：23 个；正文截断：16 个；控制流预警：26 个。
- [0x100ac0](functions/0x100ac0.c) — 未确认
- [0x100b40](functions/0x100b40.c) — 调用约定未知
- [0x100b70](functions/0x100b70.c) — 调用约定未知
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100ba0](functions/0x100ba0.c) — 调用约定未知
- [0x100bb0](functions/0x100bb0.c) — 调用约定未知
- [0x100bc0](functions/0x100bc0.c) — 未确认、全局起始猜测
- [0x100c34](functions/0x100c34.c) — 移除不可达块
- [0x100c48](functions/0x100c48.c) — 移除不可达块
- [0x100c78](functions/0x100c78.c) — 移除不可达块
- [0x100cb0](functions/0x100cb0.c) — 未确认
- [0x100cf8](functions/0x100cf8.c) — 移除不可达块
- [0x100cfc](functions/0x100cfc.c) — 未确认
- [0x100de8](functions/0x100de8.c) — 未确认
- [0x100ec4](functions/0x100ec4.c) — 未确认
