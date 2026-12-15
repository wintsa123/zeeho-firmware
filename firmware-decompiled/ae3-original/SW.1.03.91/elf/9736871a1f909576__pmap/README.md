<!-- index_readmes.py -->

# pmap · AArch64 · 9736871a1f90

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 63 · 截断正文 52 · 无正文 1 · 外部符号 104 · 控制流预警 101

- 分类：用户态程序
- 目录：\`9736871a1f909576__pmap/functions/\`，共 123 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9736871a1f909576__pmap\`

## 建议阅读顺序

> 本目录共 123 个函数，建议先读下列入口。

- [0x401368](functions/0x401368.c) \`_DT_INIT\` — 将调用转交给 FUN_00403240，不传入参数。
- [0x4031f8](functions/0x4031f8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4032f0](functions/0x4032f0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x403240](functions/0x403240.c) \`FUN_00403240\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x403258](functions/0x403258.c) \`FUN_00403258\` — 直接返回，伪代码中未见其他操作。
- [0x403288](functions/0x403288.c) \`FUN_00403288\` — 直接返回，伪代码中未见其他操作。
- [0x403bf0](functions/0x403bf0.c) \`FUN_00403bf0\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x4032c0](functions/0x4032c0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00403258。

## 调用线索

- [0x4034d8](functions/0x4034d8.c) → \`entry\`
- [0x403b68](functions/0x403b68.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：63 个；正文截断：52 个；控制流预警：101 个。
- [0x401380](functions/0x401380.c) — 未确认
- [0x4013a0](functions/0x4013a0.c) — 调用约定未知
- [0x4013b0](functions/0x4013b0.c) — 调用约定未知/子程序不返回
- [0x4013c0](functions/0x4013c0.c) — 调用约定未知
- [0x4013d0](functions/0x4013d0.c) — 调用约定未知
- [0x4013e0](functions/0x4013e0.c) — 调用约定未知
- [0x4013f0](functions/0x4013f0.c) — 调用约定未知
- [0x401400](functions/0x401400.c) — 调用约定未知/子程序不返回
- [0x401420](functions/0x401420.c) — 调用约定未知
- [0x401430](functions/0x401430.c) — 调用约定未知
- [0x401450](functions/0x401450.c) — 调用约定未知
- [0x401470](functions/0x401470.c) — 调用约定未知
- [0x401480](functions/0x401480.c) — 调用约定未知
- [0x401490](functions/0x401490.c) — 调用约定未知
- [0x4014a0](functions/0x4014a0.c) — 调用约定未知
