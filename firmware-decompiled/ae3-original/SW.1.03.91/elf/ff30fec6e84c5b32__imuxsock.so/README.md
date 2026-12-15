<!-- index_readmes.py -->

# imuxsock.so · AArch64 · ff30fec6e84c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 25 · 未确认 90 · 截断正文 72 · 无正文 1 · 外部符号 142 · 控制流预警 116

- 分类：共享库
- 目录：\`ff30fec6e84c5b32__imuxsock.so/functions/\`，共 168 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ff30fec6e84c5b32__imuxsock.so\`

## 建议阅读顺序

> 本目录共 168 个函数，建议先读下列入口。

- [0x101f00](functions/0x101f00.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1023a0](functions/0x1023a0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x102468](functions/0x102468.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1023b8](functions/0x1023b8.c) \`FUN_001023b8\` — 直接返回，伪代码中未见其他操作。
- [0x1023e8](functions/0x1023e8.c) \`FUN_001023e8\` — 直接返回，伪代码中未见其他操作。
- [0x103898](functions/0x103898.c) \`FUN_00103898\` — 调用 free 释放堆内存。
- [0x1054d8](functions/0x1054d8.c) \`FUN_001054d8\` — 调用 __xstat64 并返回其结果。
- [0x102420](functions/0x102420.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001023b8。

## 调用线索

- [0x101f00](functions/0x101f00.c) → \`entry\`

## 待复核

- 未确认功能：90 个；正文截断：72 个；控制流预警：116 个。
- [0x101f20](functions/0x101f20.c) — 未确认
- [0x101f40](functions/0x101f40.c) — 调用约定未知
- [0x101f60](functions/0x101f60.c) — 调用约定未知
- [0x101f80](functions/0x101f80.c) — 调用约定未知
- [0x101fb0](functions/0x101fb0.c) — 调用约定未知
- [0x101fc0](functions/0x101fc0.c) — 调用约定未知
- [0x101fe0](functions/0x101fe0.c) — 调用约定未知
- [0x102000](functions/0x102000.c) — 调用约定未知
- [0x102050](functions/0x102050.c) — 调用约定未知
- [0x102060](functions/0x102060.c) — 调用约定未知
- [0x102070](functions/0x102070.c) — 调用约定未知
- [0x102080](functions/0x102080.c) — 调用约定未知
- [0x1020f0](functions/0x1020f0.c) — 调用约定未知
- [0x102110](functions/0x102110.c) — 调用约定未知
- [0x102140](functions/0x102140.c) — 调用约定未知
