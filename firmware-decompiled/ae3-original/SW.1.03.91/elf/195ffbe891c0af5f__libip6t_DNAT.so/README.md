<!-- index_readmes.py -->

# libip6t_DNAT.so · AArch64 · 195ffbe891c0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 29 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 30

- 分类：共享库
- 目录：\`195ffbe891c0af5f__libip6t_DNAT.so/functions/\`，共 51 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/195ffbe891c0af5f__libip6t_DNAT.so\`

## 建议阅读顺序

> 本目录共 51 个函数，建议先读下列入口。

- [0x100b80](functions/0x100b80.c) \`_init\` — 调用 FUN_00100cc0 并返回其结果。
- [0x100cb0](functions/0x100cb0.c) \`libip6t_DNAT_init\` — 将调用转交给 xtables_register_targets。
- [0x100d88](functions/0x100d88.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100cc0](functions/0x100cc0.c) \`FUN_00100cc0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100cd8](functions/0x100cd8.c) \`FUN_00100cd8\` — 直接返回，伪代码中未见其他操作。
- [0x100d08](functions/0x100d08.c) \`FUN_00100d08\` — 直接返回，伪代码中未见其他操作。
- [0x100d40](functions/0x100d40.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100cd8。
- [0x100ba0](functions/0x100ba0.c) \`FUN_00100ba0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：29 个；正文截断：17 个；控制流预警：30 个。
- [0x100ba0](functions/0x100ba0.c) — 未确认
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c90](functions/0x100c90.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 移除不可达块
- [0x100cd8](functions/0x100cd8.c) — 移除不可达块
- [0x100d08](functions/0x100d08.c) — 移除不可达块
- [0x100d40](functions/0x100d40.c) — 未确认
- [0x100d88](functions/0x100d88.c) — 移除不可达块
- [0x100d8c](functions/0x100d8c.c) — 未确认、全局起始猜测
