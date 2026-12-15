<!-- index_readmes.py -->

# out123 · AArch64 · 45e6295fe13a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 52 · 未确认 109 · 截断正文 67 · 无正文 1 · 外部符号 134 · 控制流预警 116

- 分类：用户态程序
- 目录：\`45e6295fe13ae5af__out123/functions/\`，共 187 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/45e6295fe13ae5af__out123\`

## 建议阅读顺序

> 本目录共 187 个函数，建议先读下列入口。

- [0x401900](functions/0x401900.c) \`_init\` — 调用 FUN_004025f0 并返回其结果。
- [0x4025a8](functions/0x4025a8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4026a0](functions/0x4026a0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4025f0](functions/0x4025f0.c) \`FUN_004025f0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402608](functions/0x402608.c) \`FUN_00402608\` — 直接返回，伪代码中未见其他操作。
- [0x402638](functions/0x402638.c) \`FUN_00402638\` — 直接返回，伪代码中未见其他操作。
- [0x402894](functions/0x402894.c) \`FUN_00402894\` — 将调用转交给 __exp_finite。
- [0x4028ac](functions/0x4028ac.c) \`FUN_004028ac\` — 将调用转交给 sin。

## 调用线索

- [0x4046f8](functions/0x4046f8.c) → \`_init\`

## 待复核

- 未确认功能：109 个；正文截断：67 个；控制流预警：116 个。
- [0x401920](functions/0x401920.c) — 未确认
- [0x401940](functions/0x401940.c) — 调用约定未知
- [0x401960](functions/0x401960.c) — 调用约定未知
- [0x401970](functions/0x401970.c) — 调用约定未知
- [0x401980](functions/0x401980.c) — 调用约定未知/子程序不返回
- [0x401990](functions/0x401990.c) — 调用约定未知
- [0x4019a0](functions/0x4019a0.c) — 调用约定未知
- [0x4019b0](functions/0x4019b0.c) — 调用约定未知
- [0x4019d0](functions/0x4019d0.c) — 调用约定未知
- [0x401a10](functions/0x401a10.c) — 调用约定未知
- [0x401a20](functions/0x401a20.c) — 调用约定未知
- [0x401a30](functions/0x401a30.c) — 调用约定未知
- [0x401a40](functions/0x401a40.c) — 调用约定未知
- [0x401a60](functions/0x401a60.c) — 调用约定未知
- [0x401a80](functions/0x401a80.c) — 调用约定未知
