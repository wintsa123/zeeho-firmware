<!-- index_readmes.py -->

# libxt_connmark.so · AArch64 · e88de52b2737

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 22 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 18

- 分类：共享库
- 目录：\`e88de52b2737ec72__libxt_connmark.so/functions/\`，共 38 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e88de52b2737ec72__libxt_connmark.so\`

## 建议阅读顺序

> 本目录共 38 个函数，建议先读下列入口。

- [0x100960](functions/0x100960.c) \`_init\` — 调用 FUN_00100a40 并返回其结果。
- [0x100a30](functions/0x100a30.c) \`libxt_connmark_init\` — 将调用转交给 xtables_register_matches。
- [0x100b08](functions/0x100b08.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a40](functions/0x100a40.c) \`FUN_00100a40\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a58](functions/0x100a58.c) \`FUN_00100a58\` — 直接返回，伪代码中未见其他操作。
- [0x100a88](functions/0x100a88.c) \`FUN_00100a88\` — 直接返回，伪代码中未见其他操作。
- [0x100ac0](functions/0x100ac0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a58。
- [0x100980](functions/0x100980.c) \`FUN_00100980\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：22 个；正文截断：11 个；控制流预警：18 个。
- [0x100980](functions/0x100980.c) — 未确认
- [0x1009f0](functions/0x1009f0.c) — 调用约定未知
- [0x100a10](functions/0x100a10.c) — 调用约定未知
- [0x100a20](functions/0x100a20.c) — 调用约定未知
- [0x100a40](functions/0x100a40.c) — 移除不可达块
- [0x100a58](functions/0x100a58.c) — 移除不可达块
- [0x100a88](functions/0x100a88.c) — 移除不可达块
- [0x100ac0](functions/0x100ac0.c) — 未确认
- [0x100b08](functions/0x100b08.c) — 移除不可达块
- [0x100b0c](functions/0x100b0c.c) — 未确认
- [0x100b50](functions/0x100b50.c) — 未确认
- [0x100b94](functions/0x100b94.c) — 未确认
- [0x100bec](functions/0x100bec.c) — 未确认
- [0x100c4c](functions/0x100c4c.c) — 未确认
- [0x100ca0](functions/0x100ca0.c) — 未确认
