<!-- index_readmes.py -->

# libunwind-setjmp.so.0.0.0 · AArch64 · 989ca20efb4d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 7 · 未确认 22 · 截断正文 16 · 无正文 1 · 外部符号 32 · 控制流预警 31

- 分类：共享库
- 目录：\`989ca20efb4da28e__libunwind-setjmp.so.0.0.0/functions/\`，共 40 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/989ca20efb4da28e__libunwind-setjmp.so.0.0.0\`

## 建议阅读顺序

> 本目录共 40 个函数，建议先读下列入口。

- [0x101120](functions/0x101120.c) \`FUN_00101120\` — 调用 __fxstat64 并返回其结果。
- [0x1008e0](functions/0x1008e0.c) \`FUN_001008e0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。
- [0x100a04](functions/0x100a04.c) \`FUN_00100a04\` — 功能未能确认。
- [0x100a4c](functions/0x100a4c.c) \`FUN_00100a4c\` — 功能未能确认；可见逐字节比较两段内存的操作。
- [0x100aa0](functions/0x100aa0.c) \`FUN_00100aa0\` — 功能未能确认；可见对 getpagesize、strncpy 的调用。
- [0x100cc8](functions/0x100cc8.c) \`FUN_00100cc8\` — 功能未能确认；可见比较两个字符串的操作。
- [0x100d98](functions/0x100d98.c) \`FUN_00100d98\` — 功能未能确认；可见对 open64、close 的调用。
- [0x100a00](functions/0x100a00.c) \`entry\` — 直接返回，伪代码中未见其他操作。

## 待复核

- 未确认功能：22 个；正文截断：16 个；控制流预警：31 个。
- [0x1008e0](functions/0x1008e0.c) — 未确认
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x100920](functions/0x100920.c) — 调用约定未知
- [0x100930](functions/0x100930.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x100950](functions/0x100950.c) — 调用约定未知
- [0x100960](functions/0x100960.c) — 调用约定未知
- [0x100970](functions/0x100970.c) — 调用约定未知
- [0x100990](functions/0x100990.c) — 调用约定未知
- [0x1009a0](functions/0x1009a0.c) — 调用约定未知
- [0x1009b0](functions/0x1009b0.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009d0](functions/0x1009d0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
