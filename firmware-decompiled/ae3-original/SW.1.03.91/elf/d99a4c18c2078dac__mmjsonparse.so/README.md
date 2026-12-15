<!-- index_readmes.py -->

# mmjsonparse.so · AArch64 · d99a4c18c207

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 44 · 截断正文 33 · 无正文 1 · 外部符号 64 · 控制流预警 47

- 分类：共享库
- 目录：\`d99a4c18c2078dac__mmjsonparse.so/functions/\`，共 83 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d99a4c18c2078dac__mmjsonparse.so\`

## 建议阅读顺序

> 本目录共 83 个函数，建议先读下列入口。

- [0x100e80](functions/0x100e80.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1010b0](functions/0x1010b0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101178](functions/0x101178.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1010c8](functions/0x1010c8.c) \`FUN_001010c8\` — 直接返回，伪代码中未见其他操作。
- [0x1010f8](functions/0x1010f8.c) \`FUN_001010f8\` — 直接返回，伪代码中未见其他操作。
- [0x101508](functions/0x101508.c) \`FUN_00101508\` — 调用 free 释放堆内存。
- [0x101528](functions/0x101528.c) \`FUN_00101528\` — 调用 free 释放堆内存。
- [0x101130](functions/0x101130.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001010c8。

## 调用线索

- [0x100e80](functions/0x100e80.c) → \`entry\`

## 待复核

- 未确认功能：44 个；正文截断：33 个；控制流预警：47 个。
- [0x100ea0](functions/0x100ea0.c) — 未确认
- [0x100ed0](functions/0x100ed0.c) — 调用约定未知
- [0x100f40](functions/0x100f40.c) — 调用约定未知
- [0x100f70](functions/0x100f70.c) — 调用约定未知
- [0x100f80](functions/0x100f80.c) — 调用约定未知
- [0x100fc0](functions/0x100fc0.c) — 调用约定未知
- [0x100fd0](functions/0x100fd0.c) — 调用约定未知
- [0x100ff0](functions/0x100ff0.c) — 调用约定未知
- [0x1010b0](functions/0x1010b0.c) — 移除不可达块
- [0x1010c8](functions/0x1010c8.c) — 移除不可达块
- [0x1010f8](functions/0x1010f8.c) — 移除不可达块
- [0x101130](functions/0x101130.c) — 未确认
- [0x101178](functions/0x101178.c) — 移除不可达块
- [0x101504](functions/0x101504.c) — 未确认
- [0x101560](functions/0x101560.c) — 未确认
