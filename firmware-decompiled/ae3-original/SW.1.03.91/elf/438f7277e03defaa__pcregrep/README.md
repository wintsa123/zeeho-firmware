<!-- index_readmes.py -->

# pcregrep · AArch64 · 438f7277e03d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 28 · 未确认 68 · 截断正文 47 · 无正文 1 · 外部符号 94 · 控制流预警 92

- 分类：用户态程序
- 目录：\`438f7277e03defaa__pcregrep/functions/\`，共 123 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/438f7277e03defaa__pcregrep\`

## 建议阅读顺序

> 本目录共 123 个函数，建议先读下列入口。

- [0x401240](functions/0x401240.c) \`_init\` — 调用 FUN_004029f8 并返回其结果。
- [0x4029b0](functions/0x4029b0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402aa8](functions/0x402aa8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4029f8](functions/0x4029f8.c) \`FUN_004029f8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402a10](functions/0x402a10.c) \`FUN_00402a10\` — 直接返回，伪代码中未见其他操作。
- [0x402a40](functions/0x402a40.c) \`FUN_00402a40\` — 直接返回，伪代码中未见其他操作。
- [0x404a30](functions/0x404a30.c) \`FUN_00404a30\` — 调用 __xstat64 并返回其结果。
- [0x402a78](functions/0x402a78.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00402a10。

## 调用线索

- [0x4049a8](functions/0x4049a8.c) → \`_init\`

## 待复核

- 未确认功能：68 个；正文截断：47 个；控制流预警：92 个。
- [0x401260](functions/0x401260.c) — 未确认
- [0x401280](functions/0x401280.c) — 调用约定未知
- [0x401290](functions/0x401290.c) — 调用约定未知
- [0x4012a0](functions/0x4012a0.c) — 调用约定未知
- [0x4012b0](functions/0x4012b0.c) — 调用约定未知/子程序不返回
- [0x4012c0](functions/0x4012c0.c) — 调用约定未知
- [0x4012e0](functions/0x4012e0.c) — 调用约定未知
- [0x4012f0](functions/0x4012f0.c) — 调用约定未知
- [0x401300](functions/0x401300.c) — 调用约定未知
- [0x401320](functions/0x401320.c) — 调用约定未知
- [0x401330](functions/0x401330.c) — 调用约定未知
- [0x401340](functions/0x401340.c) — 调用约定未知
- [0x401350](functions/0x401350.c) — 调用约定未知
- [0x401360](functions/0x401360.c) — 调用约定未知
- [0x401390](functions/0x401390.c) — 调用约定未知
