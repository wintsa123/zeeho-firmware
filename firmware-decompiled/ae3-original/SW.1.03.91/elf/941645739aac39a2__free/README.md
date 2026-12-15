<!-- index_readmes.py -->

# free · AArch64 · 941645739aac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 26 · 未确认 44 · 截断正文 25 · 无正文 1 · 外部符号 50 · 控制流预警 51

- 分类：用户态程序
- 目录：\`941645739aac39a2__free/functions/\`，共 77 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/941645739aac39a2__free\`

## 建议阅读顺序

> 本目录共 77 个函数，建议先读下列入口。

- [0x401020](functions/0x401020.c) \`_DT_INIT\` — 将调用转交给 FUN_004018a8，不传入参数。
- [0x401860](functions/0x401860.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401958](functions/0x401958.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4018a8](functions/0x4018a8.c) \`FUN_004018a8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4018c0](functions/0x4018c0.c) \`FUN_004018c0\` — 直接返回，伪代码中未见其他操作。
- [0x4018f0](functions/0x4018f0.c) \`FUN_004018f0\` — 直接返回，伪代码中未见其他操作。
- [0x404400](functions/0x404400.c) \`FUN_00404400\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x401928](functions/0x401928.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004018c0。

## 调用线索

- [0x404378](functions/0x404378.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：44 个；正文截断：25 个；控制流预警：51 个。
- [0x401040](functions/0x401040.c) — 未确认
- [0x401060](functions/0x401060.c) — 调用约定未知/子程序不返回
- [0x401070](functions/0x401070.c) — 调用约定未知
- [0x401080](functions/0x401080.c) — 调用约定未知/子程序不返回
- [0x4010a0](functions/0x4010a0.c) — 调用约定未知
- [0x4010d0](functions/0x4010d0.c) — 调用约定未知
- [0x4010f0](functions/0x4010f0.c) — 调用约定未知
- [0x401100](functions/0x401100.c) — 调用约定未知
- [0x401130](functions/0x401130.c) — 调用约定未知/子程序不返回
- [0x401150](functions/0x401150.c) — 调用约定未知
- [0x401160](functions/0x401160.c) — 调用约定未知
- [0x401170](functions/0x401170.c) — 调用约定未知
- [0x401180](functions/0x401180.c) — 调用约定未知
- [0x401190](functions/0x401190.c) — 调用约定未知
- [0x4011a0](functions/0x4011a0.c) — 调用约定未知
