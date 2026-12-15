<!-- index_readmes.py -->

# watch · AArch64 · 6842f0c208cb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 26 · 未确认 86 · 截断正文 67 · 无正文 1 · 外部符号 134 · 控制流预警 120

- 分类：用户态程序
- 目录：\`6842f0c208cba028__watch/functions/\`，共 161 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6842f0c208cba028__watch\`

## 建议阅读顺序

> 本目录共 161 个函数，建议先读下列入口。

- [0x401850](functions/0x401850.c) \`_init\` — 调用 FUN_00402988 并返回其结果。
- [0x402940](functions/0x402940.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402a38](functions/0x402a38.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402988](functions/0x402988.c) \`FUN_00402988\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4029a0](functions/0x4029a0.c) \`FUN_004029a0\` — 直接返回，伪代码中未见其他操作。
- [0x4029d0](functions/0x4029d0.c) \`FUN_004029d0\` — 直接返回，伪代码中未见其他操作。
- [0x4055f0](functions/0x4055f0.c) \`FUN_004055f0\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x402a08](functions/0x402a08.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004029a0。

## 调用线索

- [0x405568](functions/0x405568.c) → \`_init\`

## 待复核

- 未确认功能：86 个；正文截断：67 个；控制流预警：120 个。
- [0x401870](functions/0x401870.c) — 未确认
- [0x401890](functions/0x401890.c) — 调用约定未知
- [0x4018a0](functions/0x4018a0.c) — 调用约定未知/子程序不返回
- [0x4018b0](functions/0x4018b0.c) — 调用约定未知
- [0x4018c0](functions/0x4018c0.c) — 调用约定未知
- [0x4018d0](functions/0x4018d0.c) — 调用约定未知/子程序不返回
- [0x401900](functions/0x401900.c) — 调用约定未知
- [0x401930](functions/0x401930.c) — 调用约定未知
- [0x401960](functions/0x401960.c) — 调用约定未知
- [0x401970](functions/0x401970.c) — 调用约定未知
- [0x401990](functions/0x401990.c) — 调用约定未知
- [0x4019a0](functions/0x4019a0.c) — 调用约定未知
- [0x4019c0](functions/0x4019c0.c) — 调用约定未知
- [0x4019e0](functions/0x4019e0.c) — 调用约定未知
- [0x4019f0](functions/0x4019f0.c) — 调用约定未知
