<!-- index_readmes.py -->

# libxt_connbytes.so · AArch64 · c55a467463a2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 20 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 25

- 分类：共享库
- 目录：\`c55a467463a2a998__libxt_connbytes.so/functions/\`，共 36 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c55a467463a2a998__libxt_connbytes.so\`

## 建议阅读顺序

> 本目录共 36 个函数，建议先读下列入口。

- [0x100938](functions/0x100938.c) \`_init\` — 调用 FUN_00100a0c 并返回其结果。
- [0x100a00](functions/0x100a00.c) \`libxt_connbytes_init\` — 将调用转交给 xtables_register_match。
- [0x100ad0](functions/0x100ad0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a0c](functions/0x100a0c.c) \`FUN_00100a0c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a20](functions/0x100a20.c) \`FUN_00100a20\` — 直接返回，伪代码中未见其他操作。
- [0x100a50](functions/0x100a50.c) \`FUN_00100a50\` — 直接返回，伪代码中未见其他操作。
- [0x100a88](functions/0x100a88.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a20。
- [0x100950](functions/0x100950.c) \`FUN_00100950\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：20 个；正文截断：11 个；控制流预警：25 个。
- [0x100950](functions/0x100950.c) — 未确认
- [0x100970](functions/0x100970.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009d0](functions/0x1009d0.c) — 调用约定未知
- [0x1009f0](functions/0x1009f0.c) — 调用约定未知
- [0x100a0c](functions/0x100a0c.c) — 移除不可达块
- [0x100a20](functions/0x100a20.c) — 移除不可达块
- [0x100a50](functions/0x100a50.c) — 移除不可达块
- [0x100a88](functions/0x100a88.c) — 未确认
- [0x100ad0](functions/0x100ad0.c) — 移除不可达块
- [0x100ad4](functions/0x100ad4.c) — 未确认
- [0x100c24](functions/0x100c24.c) — 未确认、全局起始猜测
- [0x100dc4](functions/0x100dc4.c) — 未确认、全局起始猜测
- [0x100e58](functions/0x100e58.c) — 未确认、全局起始猜测
- [0x100eac](functions/0x100eac.c) — 未确认、全局起始猜测
