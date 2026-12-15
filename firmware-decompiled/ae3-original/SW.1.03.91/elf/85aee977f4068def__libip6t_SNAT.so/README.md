<!-- index_readmes.py -->

# libip6t_SNAT.so · AArch64 · 85aee977f406

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 24 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 30

- 分类：共享库
- 目录：\`85aee977f4068def__libip6t_SNAT.so/functions/\`，共 46 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/85aee977f4068def__libip6t_SNAT.so\`

## 建议阅读顺序

> 本目录共 46 个函数，建议先读下列入口。

- [0x100ab8](functions/0x100ab8.c) \`_init\` — 调用 FUN_00100bec 并返回其结果。
- [0x100be0](functions/0x100be0.c) \`libip6t_SNAT_init\` — 将调用转交给 xtables_register_target。
- [0x100cb0](functions/0x100cb0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bec](functions/0x100bec.c) \`FUN_00100bec\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c00](functions/0x100c00.c) \`FUN_00100c00\` — 直接返回，伪代码中未见其他操作。
- [0x100c30](functions/0x100c30.c) \`FUN_00100c30\` — 直接返回，伪代码中未见其他操作。
- [0x100c68](functions/0x100c68.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c00。
- [0x100ad0](functions/0x100ad0.c) \`FUN_00100ad0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：24 个；正文截断：17 个；控制流预警：30 个。
- [0x100ad0](functions/0x100ad0.c) — 未确认
- [0x100b10](functions/0x100b10.c) — 调用约定未知
- [0x100b30](functions/0x100b30.c) — 调用约定未知
- [0x100b50](functions/0x100b50.c) — 调用约定未知
- [0x100b60](functions/0x100b60.c) — 调用约定未知
- [0x100b70](functions/0x100b70.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100bc0](functions/0x100bc0.c) — 调用约定未知
- [0x100bd0](functions/0x100bd0.c) — 调用约定未知
- [0x100bec](functions/0x100bec.c) — 移除不可达块
- [0x100c00](functions/0x100c00.c) — 移除不可达块
- [0x100c30](functions/0x100c30.c) — 移除不可达块
- [0x100c68](functions/0x100c68.c) — 未确认
- [0x100cb0](functions/0x100cb0.c) — 移除不可达块
- [0x100cf4](functions/0x100cf4.c) — 未确认
