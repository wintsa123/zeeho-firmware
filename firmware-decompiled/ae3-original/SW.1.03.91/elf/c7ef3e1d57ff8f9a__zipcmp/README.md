<!-- index_readmes.py -->

# zipcmp · AArch64 · c7ef3e1d57ff

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 54 · 截断正文 44 · 无正文 1 · 外部符号 88 · 控制流预警 72

- 分类：用户态程序
- 目录：\`c7ef3e1d57ff8f9a__zipcmp/functions/\`，共 106 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c7ef3e1d57ff8f9a__zipcmp\`

## 建议阅读顺序

> 本目录共 106 个函数，建议先读下列入口。

- [0x4011d8](functions/0x4011d8.c) \`_init\` — 调用 FUN_00401cd8 并返回其结果。
- [0x401c90](functions/0x401c90.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401d88](functions/0x401d88.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401cd8](functions/0x401cd8.c) \`FUN_00401cd8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401cf0](functions/0x401cf0.c) \`FUN_00401cf0\` — 直接返回，伪代码中未见其他操作。
- [0x401d20](functions/0x401d20.c) \`FUN_00401d20\` — 直接返回，伪代码中未见其他操作。
- [0x402680](functions/0x402680.c) \`FUN_00402680\` — 调用 __xstat64 并返回其结果。
- [0x401d58](functions/0x401d58.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401cf0。

## 调用线索

- [0x4025f8](functions/0x4025f8.c) → \`_init\`

## 待复核

- 未确认功能：54 个；正文截断：44 个；控制流预警：72 个。
- [0x4011f0](functions/0x4011f0.c) — 未确认
- [0x401220](functions/0x401220.c) — 调用约定未知
- [0x401260](functions/0x401260.c) — 调用约定未知
- [0x401280](functions/0x401280.c) — 调用约定未知
- [0x4012a0](functions/0x4012a0.c) — 调用约定未知
- [0x4012b0](functions/0x4012b0.c) — 调用约定未知
- [0x4012c0](functions/0x4012c0.c) — 调用约定未知/子程序不返回
- [0x401310](functions/0x401310.c) — 调用约定未知/子程序不返回
- [0x401320](functions/0x401320.c) — 调用约定未知
- [0x401360](functions/0x401360.c) — 调用约定未知
- [0x4013b0](functions/0x4013b0.c) — 调用约定未知
- [0x4013d0](functions/0x4013d0.c) — 调用约定未知
- [0x4013e0](functions/0x4013e0.c) — 调用约定未知
- [0x4013f0](functions/0x4013f0.c) — 调用约定未知
- [0x401410](functions/0x401410.c) — 调用约定未知
