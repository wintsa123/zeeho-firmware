<!-- index_readmes.py -->

# tload · AArch64 · 0566d8025823

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 25 · 未确认 52 · 截断正文 34 · 无正文 1 · 外部符号 68 · 控制流预警 69

- 分类：用户态程序
- 目录：\`0566d802582386c9__tload/functions/\`，共 94 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0566d802582386c9__tload\`

## 建议阅读顺序

> 本目录共 94 个函数，建议先读下列入口。

- [0x400ed0](functions/0x400ed0.c) \`_DT_INIT\` — 将调用转交给 FUN_00401638，不传入参数。
- [0x4015f0](functions/0x4015f0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4016e8](functions/0x4016e8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401638](functions/0x401638.c) \`FUN_00401638\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401650](functions/0x401650.c) \`FUN_00401650\` — 直接返回，伪代码中未见其他操作。
- [0x401680](functions/0x401680.c) \`FUN_00401680\` — 直接返回，伪代码中未见其他操作。
- [0x403ef8](functions/0x403ef8.c) \`FUN_00403ef8\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x4016b8](functions/0x4016b8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401650。

## 调用线索

- [0x403e70](functions/0x403e70.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：52 个；正文截断：34 个；控制流预警：69 个。
- [0x400ef0](functions/0x400ef0.c) — 未确认
- [0x400f10](functions/0x400f10.c) — 调用约定未知
- [0x400f20](functions/0x400f20.c) — 调用约定未知/子程序不返回
- [0x400f30](functions/0x400f30.c) — 调用约定未知
- [0x400f40](functions/0x400f40.c) — 调用约定未知/子程序不返回
- [0x400f50](functions/0x400f50.c) — 调用约定未知
- [0x400f80](functions/0x400f80.c) — 调用约定未知
- [0x400f90](functions/0x400f90.c) — 调用约定未知
- [0x400fb0](functions/0x400fb0.c) — 调用约定未知
- [0x400fd0](functions/0x400fd0.c) — 调用约定未知
- [0x400fe0](functions/0x400fe0.c) — 调用约定未知
- [0x400ff0](functions/0x400ff0.c) — 调用约定未知
- [0x401000](functions/0x401000.c) — 调用约定未知
- [0x401020](functions/0x401020.c) — 调用约定未知
- [0x401030](functions/0x401030.c) — 调用约定未知
