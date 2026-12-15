<!-- index_readmes.py -->

# fc-cache · AArch64 · 0daea0cd63ad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 53 · 截断正文 47 · 无正文 1 · 外部符号 94 · 控制流预警 67

- 分类：用户态程序
- 目录：\`0daea0cd63ada760__fc-cache/functions/\`，共 108 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0daea0cd63ada760__fc-cache\`

## 建议阅读顺序

> 本目录共 108 个函数，建议先读下列入口。

- [0x401430](functions/0x401430.c) \`_init\` — 调用 FUN_00401ad0 并返回其结果。
- [0x401a88](functions/0x401a88.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401b80](functions/0x401b80.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401ad0](functions/0x401ad0.c) \`FUN_00401ad0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401ae8](functions/0x401ae8.c) \`FUN_00401ae8\` — 直接返回，伪代码中未见其他操作。
- [0x401b18](functions/0x401b18.c) \`FUN_00401b18\` — 直接返回，伪代码中未见其他操作。
- [0x402068](functions/0x402068.c) \`FUN_00402068\` — 调用 __xstat64 并返回其结果。
- [0x401b50](functions/0x401b50.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401ae8。

## 调用线索

- [0x401fe0](functions/0x401fe0.c) → \`_init\`

## 待复核

- 未确认功能：53 个；正文截断：47 个；控制流预警：67 个。
- [0x401450](functions/0x401450.c) — 未确认
- [0x401470](functions/0x401470.c) — 调用约定未知
- [0x401480](functions/0x401480.c) — 调用约定未知/子程序不返回
- [0x4014a0](functions/0x4014a0.c) — 调用约定未知
- [0x4014b0](functions/0x4014b0.c) — 调用约定未知
- [0x4014e0](functions/0x4014e0.c) — 调用约定未知
- [0x4015b0](functions/0x4015b0.c) — 调用约定未知
- [0x401610](functions/0x401610.c) — 调用约定未知/子程序不返回
- [0x401620](functions/0x401620.c) — 调用约定未知
- [0x401690](functions/0x401690.c) — 调用约定未知
- [0x4016e0](functions/0x4016e0.c) — 调用约定未知
- [0x401700](functions/0x401700.c) — 调用约定未知
- [0x401730](functions/0x401730.c) — 调用约定未知
- [0x401750](functions/0x401750.c) — 调用约定未知
- [0x401760](functions/0x401760.c) — 未确认、移除不可达块/子程序不返回
