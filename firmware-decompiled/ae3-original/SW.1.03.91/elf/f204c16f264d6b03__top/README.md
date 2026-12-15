<!-- index_readmes.py -->

# top · AArch64 · f204c16f264d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 95 · 未确认 187 · 截断正文 110 · 无正文 1 · 外部符号 220 · 控制流预警 211

- 分类：用户态程序
- 目录：\`f204c16f264d6b03__top/functions/\`，共 316 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f204c16f264d6b03__top\`

## 建议阅读顺序

> 本目录共 316 个函数，建议先读下列入口。

- [0x402718](functions/0x402718.c) \`_init\` — 调用 FUN_00403d30 并返回其结果。
- [0x403ce8](functions/0x403ce8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x403de0](functions/0x403de0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x403d30](functions/0x403d30.c) \`FUN_00403d30\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x403d48](functions/0x403d48.c) \`FUN_00403d48\` — 直接返回，伪代码中未见其他操作。
- [0x403d78](functions/0x403d78.c) \`FUN_00403d78\` — 直接返回，伪代码中未见其他操作。
- [0x404834](functions/0x404834.c) \`FUN_00404834\` — 调用 strcmp 比较两个字符串。
- [0x404878](functions/0x404878.c) \`FUN_00404878\` — 调用 strcmp 比较两个字符串。

## 调用线索

- [0x40e574](functions/0x40e574.c) → \`entry\`

## 待复核

- 未确认功能：187 个；正文截断：110 个；控制流预警：211 个。
- [0x402730](functions/0x402730.c) — 未确认
- [0x402750](functions/0x402750.c) — 调用约定未知
- [0x402760](functions/0x402760.c) — 调用约定未知
- [0x402780](functions/0x402780.c) — 调用约定未知
- [0x4027a0](functions/0x4027a0.c) — 调用约定未知
- [0x4027b0](functions/0x4027b0.c) — 调用约定未知/子程序不返回
- [0x4027c0](functions/0x4027c0.c) — 调用约定未知
- [0x4027d0](functions/0x4027d0.c) — 调用约定未知
- [0x4027e0](functions/0x4027e0.c) — 调用约定未知
- [0x4027f0](functions/0x4027f0.c) — 调用约定未知
- [0x402800](functions/0x402800.c) — 调用约定未知/子程序不返回
- [0x402810](functions/0x402810.c) — 调用约定未知
- [0x402820](functions/0x402820.c) — 调用约定未知
- [0x402840](functions/0x402840.c) — 调用约定未知
- [0x402860](functions/0x402860.c) — 调用约定未知
