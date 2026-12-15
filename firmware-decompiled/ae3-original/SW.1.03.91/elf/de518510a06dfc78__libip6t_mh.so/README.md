<!-- index_readmes.py -->

# libip6t_mh.so · AArch64 · de518510a06d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 23 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 29

- 分类：共享库
- 目录：\`de518510a06dfc78__libip6t_mh.so/functions/\`，共 44 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/de518510a06dfc78__libip6t_mh.so\`

## 建议阅读顺序

> 本目录共 44 个函数，建议先读下列入口。

- [0x100ba0](functions/0x100ba0.c) \`_init\` — 调用 FUN_00100ccc 并返回其结果。
- [0x100cc0](functions/0x100cc0.c) \`libip6t_mh_init\` — 将调用转交给 xtables_register_match。
- [0x100d90](functions/0x100d90.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100ccc](functions/0x100ccc.c) \`FUN_00100ccc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ce0](functions/0x100ce0.c) \`FUN_00100ce0\` — 直接返回，伪代码中未见其他操作。
- [0x100d10](functions/0x100d10.c) \`FUN_00100d10\` — 直接返回，伪代码中未见其他操作。
- [0x100d48](functions/0x100d48.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100ce0。
- [0x100bc0](functions/0x100bc0.c) \`FUN_00100bc0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：23 个；正文截断：16 个；控制流预警：29 个。
- [0x100bc0](functions/0x100bc0.c) — 未确认
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100c80](functions/0x100c80.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 调用约定未知
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100ccc](functions/0x100ccc.c) — 移除不可达块
- [0x100ce0](functions/0x100ce0.c) — 移除不可达块
- [0x100d10](functions/0x100d10.c) — 移除不可达块
- [0x100d48](functions/0x100d48.c) — 未确认
- [0x100d90](functions/0x100d90.c) — 移除不可达块
- [0x100e30](functions/0x100e30.c) — 未确认
