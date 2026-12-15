<!-- index_readmes.py -->

# pkcs1-conv · AArch64 · 8412f4e329f5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 56 · 截断正文 45 · 无正文 1 · 外部符号 90 · 控制流预警 68

- 分类：用户态程序
- 目录：\`8412f4e329f58c46__pkcs1-conv/functions/\`，共 108 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8412f4e329f58c46__pkcs1-conv\`

## 建议阅读顺序

> 本目录共 108 个函数，建议先读下列入口。

- [0x4013b8](functions/0x4013b8.c) \`_init\` — 调用 FUN_004018e0 并返回其结果。
- [0x401898](functions/0x401898.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401990](functions/0x401990.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4018e0](functions/0x4018e0.c) \`FUN_004018e0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4018f8](functions/0x4018f8.c) \`FUN_004018f8\` — 直接返回，伪代码中未见其他操作。
- [0x401928](functions/0x401928.c) \`FUN_00401928\` — 直接返回，伪代码中未见其他操作。
- [0x401960](functions/0x401960.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004018f8。
- [0x4013d0](functions/0x4013d0.c) \`FUN_004013d0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x4023c0](functions/0x4023c0.c) → \`_init\`

## 待复核

- 未确认功能：56 个；正文截断：45 个；控制流预警：68 个。
- [0x4013d0](functions/0x4013d0.c) — 未确认
- [0x401400](functions/0x401400.c) — 调用约定未知
- [0x401410](functions/0x401410.c) — 调用约定未知/子程序不返回
- [0x401460](functions/0x401460.c) — 调用约定未知
- [0x401480](functions/0x401480.c) — 调用约定未知
- [0x4014e0](functions/0x4014e0.c) — 调用约定未知
- [0x401530](functions/0x401530.c) — 调用约定未知
- [0x401560](functions/0x401560.c) — 调用约定未知/子程序不返回
- [0x401570](functions/0x401570.c) — 调用约定未知
- [0x401590](functions/0x401590.c) — 调用约定未知
- [0x401600](functions/0x401600.c) — 调用约定未知
- [0x401620](functions/0x401620.c) — 调用约定未知
- [0x401690](functions/0x401690.c) — 调用约定未知
- [0x4016a0](functions/0x4016a0.c) — 调用约定未知
- [0x4016b0](functions/0x4016b0.c) — 调用约定未知
