<!-- index_readmes.py -->

# libxt_tos.so · AArch64 · e63a852c40da

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 17 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 16

- 分类：共享库
- 目录：\`e63a852c40dab83d__libxt_tos.so/functions/\`，共 31 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e63a852c40dab83d__libxt_tos.so\`

## 建议阅读顺序

> 本目录共 31 个函数，建议先读下列入口。

- [0x100968](functions/0x100968.c) \`_init\` — 调用 FUN_00100a20 并返回其结果。
- [0x100a10](functions/0x100a10.c) \`libxt_tos_init\` — 将调用转交给 xtables_register_matches。
- [0x100ae8](functions/0x100ae8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a20](functions/0x100a20.c) \`FUN_00100a20\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a38](functions/0x100a38.c) \`FUN_00100a38\` — 直接返回，伪代码中未见其他操作。
- [0x100a68](functions/0x100a68.c) \`FUN_00100a68\` — 直接返回，伪代码中未见其他操作。
- [0x100aa0](functions/0x100aa0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a38。
- [0x100980](functions/0x100980.c) \`FUN_00100980\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：17 个；正文截断：9 个；控制流预警：16 个。
- [0x100980](functions/0x100980.c) — 未确认
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x1009f0](functions/0x1009f0.c) — 调用约定未知
- [0x100a00](functions/0x100a00.c) — 调用约定未知
- [0x100a20](functions/0x100a20.c) — 移除不可达块
- [0x100a38](functions/0x100a38.c) — 移除不可达块
- [0x100a68](functions/0x100a68.c) — 移除不可达块
- [0x100aa0](functions/0x100aa0.c) — 未确认
- [0x100ae8](functions/0x100ae8.c) — 移除不可达块
- [0x100aec](functions/0x100aec.c) — 未确认
- [0x100b30](functions/0x100b30.c) — 未确认
- [0x100b74](functions/0x100b74.c) — 未确认
- [0x100bb0](functions/0x100bb0.c) — 未确认
- [0x100c70](functions/0x100c70.c) — 未确认
- [0x100d1c](functions/0x100d1c.c) — 未确认
