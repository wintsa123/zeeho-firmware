<!-- index_readmes.py -->

# nandtest · AArch64 · 8fbdb8a08303

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 29 · 截断正文 22 · 无正文 1 · 外部符号 44 · 控制流预警 49

- 分类：用户态程序
- 目录：\`8fbdb8a083039bdf__nandtest/functions/\`，共 58 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8fbdb8a083039bdf__nandtest\`

## 建议阅读顺序

> 本目录共 58 个函数，建议先读下列入口。

- [0x400950](functions/0x400950.c) \`_DT_INIT\` — 将调用转交给 FUN_004010a0，不传入参数。
- [0x401058](functions/0x401058.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401150](functions/0x401150.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4010a0](functions/0x4010a0.c) \`FUN_004010a0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4010b8](functions/0x4010b8.c) \`FUN_004010b8\` — 直接返回，伪代码中未见其他操作。
- [0x4010e8](functions/0x4010e8.c) \`FUN_004010e8\` — 直接返回，伪代码中未见其他操作。
- [0x401120](functions/0x401120.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004010b8。
- [0x400970](functions/0x400970.c) \`FUN_00400970\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401570](functions/0x401570.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：29 个；正文截断：22 个；控制流预警：49 个。
- [0x400970](functions/0x400970.c) — 未确认
- [0x400990](functions/0x400990.c) — 调用约定未知
- [0x4009a0](functions/0x4009a0.c) — 调用约定未知/子程序不返回
- [0x4009b0](functions/0x4009b0.c) — 调用约定未知
- [0x4009c0](functions/0x4009c0.c) — 调用约定未知
- [0x4009d0](functions/0x4009d0.c) — 调用约定未知
- [0x4009e0](functions/0x4009e0.c) — 调用约定未知
- [0x400a00](functions/0x400a00.c) — 调用约定未知
- [0x400a10](functions/0x400a10.c) — 调用约定未知
- [0x400a20](functions/0x400a20.c) — 调用约定未知
- [0x400a40](functions/0x400a40.c) — 调用约定未知/子程序不返回
- [0x400a50](functions/0x400a50.c) — 调用约定未知
- [0x400a70](functions/0x400a70.c) — 调用约定未知
- [0x400a80](functions/0x400a80.c) — 调用约定未知
- [0x400a90](functions/0x400a90.c) — 调用约定未知
