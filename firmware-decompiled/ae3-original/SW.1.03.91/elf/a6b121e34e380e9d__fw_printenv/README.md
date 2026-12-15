<!-- index_readmes.py -->

# fw_printenv · AArch64 · a6b121e34e38

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 49 · 未确认 88 · 截断正文 45 · 无正文 1 · 外部符号 90 · 控制流预警 98

- 分类：用户态程序
- 目录：\`a6b121e34e380e9d__fw_printenv/functions/\`，共 140 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a6b121e34e380e9d__fw_printenv\`

## 建议阅读顺序

> 本目录共 140 个函数，建议先读下列入口。

- [0x400f58](functions/0x400f58.c) \`_DT_INIT\` — 将调用转交给 FUN_004014f0，不传入参数。
- [0x4014a8](functions/0x4014a8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4015a0](functions/0x4015a0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4014f0](functions/0x4014f0.c) \`FUN_004014f0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401508](functions/0x401508.c) \`FUN_00401508\` — 直接返回，伪代码中未见其他操作。
- [0x401538](functions/0x401538.c) \`FUN_00401538\` — 直接返回，伪代码中未见其他操作。
- [0x401570](functions/0x401570.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401508。
- [0x401e60](functions/0x401e60.c) \`thunk_FUN_00401e6c\` — 功能未能确认。

## 调用线索

- [0x402a30](functions/0x402a30.c) → \`thunk_FUN_00401e6c\`
- [0x402b20](functions/0x402b20.c) → \`thunk_FUN_00401e6c\`
- [0x402c7c](functions/0x402c7c.c) → \`thunk_FUN_00401e6c\`
- [0x402c80](functions/0x402c80.c) → \`thunk_FUN_00401e6c\`
- [0x4049d0](functions/0x4049d0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：88 个；正文截断：45 个；控制流预警：98 个。
- [0x400f70](functions/0x400f70.c) — 未确认
- [0x400f90](functions/0x400f90.c) — 调用约定未知
- [0x400fa0](functions/0x400fa0.c) — 调用约定未知
- [0x400fb0](functions/0x400fb0.c) — 调用约定未知/子程序不返回
- [0x400fc0](functions/0x400fc0.c) — 调用约定未知
- [0x400fd0](functions/0x400fd0.c) — 调用约定未知
- [0x400fe0](functions/0x400fe0.c) — 调用约定未知
- [0x400ff0](functions/0x400ff0.c) — 调用约定未知
- [0x401000](functions/0x401000.c) — 调用约定未知
- [0x401010](functions/0x401010.c) — 调用约定未知
- [0x401020](functions/0x401020.c) — 调用约定未知
- [0x401030](functions/0x401030.c) — 调用约定未知
- [0x401040](functions/0x401040.c) — 调用约定未知
- [0x401050](functions/0x401050.c) — 调用约定未知
- [0x401060](functions/0x401060.c) — 调用约定未知
