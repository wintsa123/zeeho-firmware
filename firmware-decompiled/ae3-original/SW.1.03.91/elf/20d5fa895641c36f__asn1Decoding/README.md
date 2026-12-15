<!-- index_readmes.py -->

# asn1Decoding · AArch64 · 20d5fa895641

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 27 · 未确认 55 · 截断正文 39 · 无正文 1 · 外部符号 78 · 控制流预警 78

- 分类：用户态程序
- 目录：\`20d5fa895641c36f__asn1Decoding/functions/\`，共 106 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/20d5fa895641c36f__asn1Decoding\`

## 建议阅读顺序

> 本目录共 106 个函数，建议先读下列入口。

- [0x401188](functions/0x401188.c) \`_DT_INIT\` — 将调用转交给 FUN_00401898，不传入参数。
- [0x401850](functions/0x401850.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401948](functions/0x401948.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401898](functions/0x401898.c) \`FUN_00401898\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4018b0](functions/0x4018b0.c) \`FUN_004018b0\` — 直接返回，伪代码中未见其他操作。
- [0x4018e0](functions/0x4018e0.c) \`FUN_004018e0\` — 直接返回，伪代码中未见其他操作。
- [0x401f5c](functions/0x401f5c.c) \`FUN_00401f5c\` — 将调用转交给 FUN_00401edc。
- [0x40225c](functions/0x40225c.c) \`FUN_0040225c\` — 将调用转交给 FUN_004021e4，不传入参数。

## 调用线索

- [0x402fd0](functions/0x402fd0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：55 个；正文截断：39 个；控制流预警：78 个。
- [0x4011a0](functions/0x4011a0.c) — 未确认
- [0x4011c0](functions/0x4011c0.c) — 调用约定未知
- [0x4011e0](functions/0x4011e0.c) — 调用约定未知
- [0x4011f0](functions/0x4011f0.c) — 调用约定未知/子程序不返回
- [0x401200](functions/0x401200.c) — 调用约定未知
- [0x401210](functions/0x401210.c) — 调用约定未知
- [0x401220](functions/0x401220.c) — 调用约定未知
- [0x401230](functions/0x401230.c) — 调用约定未知
- [0x401240](functions/0x401240.c) — 调用约定未知
- [0x401250](functions/0x401250.c) — 调用约定未知
- [0x401270](functions/0x401270.c) — 调用约定未知
- [0x401290](functions/0x401290.c) — 调用约定未知
- [0x4012a0](functions/0x4012a0.c) — 调用约定未知
- [0x4012b0](functions/0x4012b0.c) — 调用约定未知
- [0x4012c0](functions/0x4012c0.c) — 调用约定未知
