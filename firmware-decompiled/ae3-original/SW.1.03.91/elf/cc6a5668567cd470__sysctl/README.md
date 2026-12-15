<!-- index_readmes.py -->

# sysctl · AArch64 · cc6a5668567c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 29 · 未确认 72 · 截断正文 53 · 无正文 1 · 外部符号 106 · 控制流预警 107

- 分类：用户态程序
- 目录：\`cc6a5668567cd470__sysctl/functions/\`，共 136 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cc6a5668567cd470__sysctl\`

## 建议阅读顺序

> 本目录共 136 个函数，建议先读下列入口。

- [0x401368](functions/0x401368.c) \`_DT_INIT\` — 将调用转交给 FUN_00401d48，不传入参数。
- [0x401d00](functions/0x401d00.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401df8](functions/0x401df8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401d48](functions/0x401d48.c) \`FUN_00401d48\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401d60](functions/0x401d60.c) \`FUN_00401d60\` — 直接返回，伪代码中未见其他操作。
- [0x401d90](functions/0x401d90.c) \`FUN_00401d90\` — 直接返回，伪代码中未见其他操作。
- [0x402140](functions/0x402140.c) \`FUN_00402140\` — 调用 strlen 计算字符串长度。
- [0x402d94](functions/0x402d94.c) \`FUN_00402d94\` — 调用 free 释放堆内存。

## 调用线索

- [0x403230](functions/0x403230.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：72 个；正文截断：53 个；控制流预警：107 个。
- [0x401380](functions/0x401380.c) — 未确认
- [0x4013a0](functions/0x4013a0.c) — 调用约定未知
- [0x4013b0](functions/0x4013b0.c) — 调用约定未知
- [0x4013c0](functions/0x4013c0.c) — 调用约定未知/子程序不返回
- [0x4013d0](functions/0x4013d0.c) — 调用约定未知
- [0x4013e0](functions/0x4013e0.c) — 调用约定未知
- [0x4013f0](functions/0x4013f0.c) — 调用约定未知
- [0x401400](functions/0x401400.c) — 调用约定未知/子程序不返回
- [0x401420](functions/0x401420.c) — 调用约定未知
- [0x401430](functions/0x401430.c) — 调用约定未知
- [0x401440](functions/0x401440.c) — 调用约定未知
- [0x401460](functions/0x401460.c) — 调用约定未知
- [0x401470](functions/0x401470.c) — 调用约定未知
- [0x401490](functions/0x401490.c) — 调用约定未知
- [0x4014a0](functions/0x4014a0.c) — 调用约定未知
