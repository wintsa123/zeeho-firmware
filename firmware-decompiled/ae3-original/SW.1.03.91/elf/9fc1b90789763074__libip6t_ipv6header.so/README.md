<!-- index_readmes.py -->

# libip6t_ipv6header.so · AArch64 · 9fc1b9078976

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 20 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 28

- 分类：共享库
- 目录：\`9fc1b90789763074__libip6t_ipv6header.so/functions/\`，共 40 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9fc1b90789763074__libip6t_ipv6header.so\`

## 建议阅读顺序

> 本目录共 40 个函数，建议先读下列入口。

- [0x100b80](functions/0x100b80.c) \`_init\` — 调用 FUN_00100c9c 并返回其结果。
- [0x100c90](functions/0x100c90.c) \`libip6t_ipv6header_init\` — 将调用转交给 xtables_register_match。
- [0x100d60](functions/0x100d60.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c9c](functions/0x100c9c.c) \`FUN_00100c9c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100cb0](functions/0x100cb0.c) \`FUN_00100cb0\` — 直接返回，伪代码中未见其他操作。
- [0x100ce0](functions/0x100ce0.c) \`FUN_00100ce0\` — 直接返回，伪代码中未见其他操作。
- [0x100d18](functions/0x100d18.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100cb0。
- [0x100ba0](functions/0x100ba0.c) \`FUN_00100ba0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：20 个；正文截断：15 个；控制流预警：28 个。
- [0x100ba0](functions/0x100ba0.c) — 未确认
- [0x100bc0](functions/0x100bc0.c) — 调用约定未知
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c10](functions/0x100c10.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100c80](functions/0x100c80.c) — 调用约定未知
- [0x100c9c](functions/0x100c9c.c) — 移除不可达块
- [0x100cb0](functions/0x100cb0.c) — 移除不可达块
- [0x100ce0](functions/0x100ce0.c) — 移除不可达块
- [0x100d18](functions/0x100d18.c) — 未确认
- [0x100d60](functions/0x100d60.c) — 移除不可达块
