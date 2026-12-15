<!-- index_readmes.py -->

# libxt_u32.so · AArch64 · 94f35df5d6fe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 18 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 21

- 分类：共享库
- 目录：\`94f35df5d6fe127f__libxt_u32.so/functions/\`，共 34 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/94f35df5d6fe127f__libxt_u32.so\`

## 建议阅读顺序

> 本目录共 34 个函数，建议先读下列入口。

- [0x1008b8](functions/0x1008b8.c) \`_init\` — 调用 FUN_0010098c 并返回其结果。
- [0x100980](functions/0x100980.c) \`libxt_u32_init\` — 将调用转交给 xtables_register_match。
- [0x100a50](functions/0x100a50.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10098c](functions/0x10098c.c) \`FUN_0010098c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009a0](functions/0x1009a0.c) \`FUN_001009a0\` — 直接返回，伪代码中未见其他操作。
- [0x1009d0](functions/0x1009d0.c) \`FUN_001009d0\` — 直接返回，伪代码中未见其他操作。
- [0x100a08](functions/0x100a08.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001009a0。
- [0x1008d0](functions/0x1008d0.c) \`FUN_001008d0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：18 个；正文截断：11 个；控制流预警：21 个。
- [0x1008d0](functions/0x1008d0.c) — 未确认
- [0x100930](functions/0x100930.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x100960](functions/0x100960.c) — 调用约定未知
- [0x100970](functions/0x100970.c) — 调用约定未知
- [0x10098c](functions/0x10098c.c) — 移除不可达块
- [0x1009a0](functions/0x1009a0.c) — 移除不可达块
- [0x1009d0](functions/0x1009d0.c) — 移除不可达块
- [0x100a08](functions/0x100a08.c) — 未确认
- [0x100a50](functions/0x100a50.c) — 移除不可达块
- [0x100a54](functions/0x100a54.c) — 未确认
- [0x100bc0](functions/0x100bc0.c) — 未确认
- [0x100c00](functions/0x100c00.c) — 未确认
- [0x100c4c](functions/0x100c4c.c) — 未确认、全局起始猜测
- [0x100cc8](functions/0x100cc8.c) — 未确认、全局起始猜测
