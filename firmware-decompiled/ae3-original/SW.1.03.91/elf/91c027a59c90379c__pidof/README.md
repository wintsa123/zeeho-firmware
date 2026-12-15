<!-- index_readmes.py -->

# pidof · AArch64 · 91c027a59c90

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 45 · 截断正文 35 · 无正文 1 · 外部符号 70 · 控制流预警 68

- 分类：用户态程序
- 目录：\`91c027a59c90379c__pidof/functions/\`，共 88 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/91c027a59c90379c__pidof\`

## 建议阅读顺序

> 本目录共 88 个函数，建议先读下列入口。

- [0x400f10](functions/0x400f10.c) \`_DT_INIT\` — 将调用转交给 FUN_00401650，不传入参数。
- [0x401608](functions/0x401608.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401700](functions/0x401700.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401650](functions/0x401650.c) \`FUN_00401650\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401668](functions/0x401668.c) \`FUN_00401668\` — 直接返回，伪代码中未见其他操作。
- [0x401698](functions/0x401698.c) \`FUN_00401698\` — 直接返回，伪代码中未见其他操作。
- [0x401c68](functions/0x401c68.c) \`FUN_00401c68\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x4016d0](functions/0x4016d0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401668。

## 调用线索

- [0x401be0](functions/0x401be0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：45 个；正文截断：35 个；控制流预警：68 个。
- [0x400f30](functions/0x400f30.c) — 未确认
- [0x400f50](functions/0x400f50.c) — 调用约定未知/子程序不返回
- [0x400f60](functions/0x400f60.c) — 调用约定未知
- [0x400f70](functions/0x400f70.c) — 调用约定未知
- [0x400f80](functions/0x400f80.c) — 调用约定未知
- [0x400f90](functions/0x400f90.c) — 调用约定未知
- [0x400fa0](functions/0x400fa0.c) — 调用约定未知/子程序不返回
- [0x400fc0](functions/0x400fc0.c) — 调用约定未知
- [0x400fd0](functions/0x400fd0.c) — 调用约定未知
- [0x400ff0](functions/0x400ff0.c) — 调用约定未知
- [0x401010](functions/0x401010.c) — 调用约定未知
- [0x401020](functions/0x401020.c) — 调用约定未知
- [0x401030](functions/0x401030.c) — 调用约定未知
- [0x401040](functions/0x401040.c) — 调用约定未知
- [0x401050](functions/0x401050.c) — 调用约定未知
