<!-- index_readmes.py -->

# pcretest · AArch64 · 6e18625ddd6d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 32 · 未确认 87 · 截断正文 61 · 无正文 1 · 外部符号 122 · 控制流预警 105

- 分类：用户态程序
- 目录：\`6e18625ddd6da506__pcretest/functions/\`，共 155 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6e18625ddd6da506__pcretest\`

## 建议阅读顺序

> 本目录共 155 个函数，建议先读下列入口。

- [0x401840](functions/0x401840.c) \`_init\` — 调用 FUN_00406178 并返回其结果。
- [0x406130](functions/0x406130.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x406228](functions/0x406228.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x406178](functions/0x406178.c) \`FUN_00406178\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x406190](functions/0x406190.c) \`FUN_00406190\` — 直接返回，伪代码中未见其他操作。
- [0x4061c0](functions/0x4061c0.c) \`FUN_004061c0\` — 直接返回，伪代码中未见其他操作。
- [0x4061f8](functions/0x4061f8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00406190。
- [0x401860](functions/0x401860.c) \`FUN_00401860\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x4080e8](functions/0x4080e8.c) → \`_init\`

## 待复核

- 未确认功能：87 个；正文截断：61 个；控制流预警：105 个。
- [0x401860](functions/0x401860.c) — 未确认
- [0x401880](functions/0x401880.c) — 调用约定未知
- [0x4018a0](functions/0x4018a0.c) — 调用约定未知
- [0x4018b0](functions/0x4018b0.c) — 调用约定未知
- [0x4018c0](functions/0x4018c0.c) — 调用约定未知
- [0x4018d0](functions/0x4018d0.c) — 调用约定未知
- [0x4018e0](functions/0x4018e0.c) — 调用约定未知
- [0x4018f0](functions/0x4018f0.c) — 调用约定未知/子程序不返回
- [0x401910](functions/0x401910.c) — 调用约定未知
- [0x401930](functions/0x401930.c) — 调用约定未知
- [0x401940](functions/0x401940.c) — 调用约定未知
- [0x401970](functions/0x401970.c) — 调用约定未知
- [0x4019a0](functions/0x4019a0.c) — 调用约定未知
- [0x4019b0](functions/0x4019b0.c) — 调用约定未知
- [0x4019d0](functions/0x4019d0.c) — 调用约定未知
