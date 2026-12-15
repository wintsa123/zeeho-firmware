<!-- index_readmes.py -->

# xmlwf · AArch64 · 70d509774002

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 36 · 未确认 92 · 截断正文 66 · 无正文 1 · 外部符号 132 · 控制流预警 103

- 分类：用户态程序
- 目录：\`70d509774002efc5__xmlwf/functions/\`，共 169 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/70d509774002efc5__xmlwf\`

## 建议阅读顺序

> 本目录共 169 个函数，建议先读下列入口。

- [0x4018e0](functions/0x4018e0.c) \`_init\` — 调用 FUN_00402498 并返回其结果。
- [0x402450](functions/0x402450.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402548](functions/0x402548.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401d40](functions/0x401d40.c) \`FUN_00401d40\` — 调用 fprintf 向文件流写入格式化内容。
- [0x402498](functions/0x402498.c) \`FUN_00402498\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4024b0](functions/0x4024b0.c) \`FUN_004024b0\` — 直接返回，伪代码中未见其他操作。
- [0x4024e0](functions/0x4024e0.c) \`FUN_004024e0\` — 直接返回，伪代码中未见其他操作。
- [0x403d78](functions/0x403d78.c) \`FUN_00403d78\` — 直接返回常量 0。

## 调用线索

- [0x403ec0](functions/0x403ec0.c) → \`_init\`

## 待复核

- 未确认功能：92 个；正文截断：66 个；控制流预警：103 个。
- [0x401900](functions/0x401900.c) — 未确认
- [0x401920](functions/0x401920.c) — 调用约定未知
- [0x401970](functions/0x401970.c) — 调用约定未知
- [0x401980](functions/0x401980.c) — 调用约定未知
- [0x401990](functions/0x401990.c) — 调用约定未知/子程序不返回
- [0x4019c0](functions/0x4019c0.c) — 调用约定未知
- [0x4019f0](functions/0x4019f0.c) — 调用约定未知
- [0x401a40](functions/0x401a40.c) — 调用约定未知
- [0x401a70](functions/0x401a70.c) — 调用约定未知
- [0x401a90](functions/0x401a90.c) — 调用约定未知
- [0x401ab0](functions/0x401ab0.c) — 调用约定未知
- [0x401ac0](functions/0x401ac0.c) — 调用约定未知
- [0x401b00](functions/0x401b00.c) — 调用约定未知
- [0x401b60](functions/0x401b60.c) — 调用约定未知
- [0x401b70](functions/0x401b70.c) — 调用约定未知
