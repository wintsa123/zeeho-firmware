<!-- index_readmes.py -->

# libip6t_hbh.so · AArch64 · 1a71d6e8e31a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 22 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 27

- 分类：共享库
- 目录：\`1a71d6e8e31a92c3__libip6t_hbh.so/functions/\`，共 41 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1a71d6e8e31a92c3__libip6t_hbh.so\`

## 建议阅读顺序

> 本目录共 41 个函数，建议先读下列入口。

- [0x1009a8](functions/0x1009a8.c) \`_init\` — 调用 FUN_00100aac 并返回其结果。
- [0x100aa0](functions/0x100aa0.c) \`libip6t_hbh_init\` — 将调用转交给 xtables_register_match。
- [0x100b70](functions/0x100b70.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100aac](functions/0x100aac.c) \`FUN_00100aac\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ac0](functions/0x100ac0.c) \`FUN_00100ac0\` — 直接返回，伪代码中未见其他操作。
- [0x100af0](functions/0x100af0.c) \`FUN_00100af0\` — 直接返回，伪代码中未见其他操作。
- [0x100b28](functions/0x100b28.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100ac0。
- [0x1009c0](functions/0x1009c0.c) \`FUN_001009c0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：22 个；正文截断：14 个；控制流预警：27 个。
- [0x1009c0](functions/0x1009c0.c) — 未确认
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x100a20](functions/0x100a20.c) — 调用约定未知
- [0x100a40](functions/0x100a40.c) — 调用约定未知
- [0x100a50](functions/0x100a50.c) — 调用约定未知
- [0x100a70](functions/0x100a70.c) — 调用约定未知
- [0x100a80](functions/0x100a80.c) — 调用约定未知
- [0x100a90](functions/0x100a90.c) — 调用约定未知
- [0x100aac](functions/0x100aac.c) — 移除不可达块
- [0x100ac0](functions/0x100ac0.c) — 移除不可达块
- [0x100af0](functions/0x100af0.c) — 移除不可达块
- [0x100b28](functions/0x100b28.c) — 未确认
- [0x100b70](functions/0x100b70.c) — 移除不可达块
- [0x100b74](functions/0x100b74.c) — 未确认
- [0x100bd8](functions/0x100bd8.c) — 未确认、全局起始猜测
