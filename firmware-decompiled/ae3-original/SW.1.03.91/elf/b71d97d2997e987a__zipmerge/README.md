<!-- index_readmes.py -->

# zipmerge · AArch64 · b71d97d2997e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 33 · 截断正文 28 · 无正文 1 · 外部符号 56 · 控制流预警 46

- 分类：用户态程序
- 目录：\`b71d97d2997e987a__zipmerge/functions/\`，共 68 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b71d97d2997e987a__zipmerge\`

## 建议阅读顺序

> 本目录共 68 个函数，建议先读下列入口。

- [0x400e00](functions/0x400e00.c) \`_init\` — 调用 FUN_00401520 并返回其结果。
- [0x4014d8](functions/0x4014d8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4015d0](functions/0x4015d0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401520](functions/0x401520.c) \`FUN_00401520\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401538](functions/0x401538.c) \`FUN_00401538\` — 直接返回，伪代码中未见其他操作。
- [0x401568](functions/0x401568.c) \`FUN_00401568\` — 直接返回，伪代码中未见其他操作。
- [0x4015a0](functions/0x4015a0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401538。
- [0x400e20](functions/0x400e20.c) \`FUN_00400e20\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401798](functions/0x401798.c) → \`_init\`

## 待复核

- 未确认功能：33 个；正文截断：28 个；控制流预警：46 个。
- [0x400e20](functions/0x400e20.c) — 未确认
- [0x400e40](functions/0x400e40.c) — 调用约定未知
- [0x400e70](functions/0x400e70.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知/子程序不返回
- [0x400f00](functions/0x400f00.c) — 调用约定未知/子程序不返回
- [0x400f10](functions/0x400f10.c) — 调用约定未知
- [0x400f40](functions/0x400f40.c) — 调用约定未知
- [0x400f70](functions/0x400f70.c) — 调用约定未知
- [0x400fa0](functions/0x400fa0.c) — 调用约定未知
- [0x400fc0](functions/0x400fc0.c) — 调用约定未知
- [0x400fd0](functions/0x400fd0.c) — 调用约定未知
- [0x400fe0](functions/0x400fe0.c) — 调用约定未知
- [0x401000](functions/0x401000.c) — 未确认、重跑延迟死代码/子程序不返回
- [0x4014d8](functions/0x4014d8.c) — 子程序不返回
