<!-- index_readmes.py -->

# libxt_mark.so · AArch64 · eb44c2f3f28f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 21 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 16

- 分类：共享库
- 目录：\`eb44c2f3f28f35d6__libxt_mark.so/functions/\`，共 36 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/eb44c2f3f28f35d6__libxt_mark.so\`

## 建议阅读顺序

> 本目录共 36 个函数，建议先读下列入口。

- [0x100918](functions/0x100918.c) \`_init\` — 调用 FUN_001009e0 并返回其结果。
- [0x1009d0](functions/0x1009d0.c) \`libxt_mark_init\` — 将调用转交给 xtables_register_matches。
- [0x100aa8](functions/0x100aa8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009e0](functions/0x1009e0.c) \`FUN_001009e0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009f8](functions/0x1009f8.c) \`FUN_001009f8\` — 直接返回，伪代码中未见其他操作。
- [0x100a28](functions/0x100a28.c) \`FUN_00100a28\` — 直接返回，伪代码中未见其他操作。
- [0x100a60](functions/0x100a60.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001009f8。
- [0x100930](functions/0x100930.c) \`FUN_00100930\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：21 个；正文截断：10 个；控制流预警：16 个。
- [0x100930](functions/0x100930.c) — 未确认
- [0x1009a0](functions/0x1009a0.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 移除不可达块
- [0x1009f8](functions/0x1009f8.c) — 移除不可达块
- [0x100a28](functions/0x100a28.c) — 移除不可达块
- [0x100a60](functions/0x100a60.c) — 未确认
- [0x100aa8](functions/0x100aa8.c) — 移除不可达块
- [0x100aac](functions/0x100aac.c) — 未确认
- [0x100af0](functions/0x100af0.c) — 未确认
- [0x100b34](functions/0x100b34.c) — 未确认
- [0x100b8c](functions/0x100b8c.c) — 未确认
- [0x100be4](functions/0x100be4.c) — 未确认
- [0x100c38](functions/0x100c38.c) — 未确认
- [0x100c90](functions/0x100c90.c) — 未确认
