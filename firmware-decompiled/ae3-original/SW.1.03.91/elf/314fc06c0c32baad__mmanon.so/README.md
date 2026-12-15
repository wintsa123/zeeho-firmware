<!-- index_readmes.py -->

# mmanon.so · AArch64 · 314fc06c0c32

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 20 · 未确认 33 · 截断正文 20 · 无正文 1 · 外部符号 38 · 控制流预警 31

- 分类：共享库
- 目录：\`314fc06c0c32baad__mmanon.so/functions/\`，共 59 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/314fc06c0c32baad__mmanon.so\`

## 建议阅读顺序

> 本目录共 59 个函数，建议先读下列入口。

- [0x100a70](functions/0x100a70.c) \`_init\` — 调用 FUN_00100c50 并返回其结果。
- [0x100d18](functions/0x100d18.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c50](functions/0x100c50.c) \`FUN_00100c50\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c68](functions/0x100c68.c) \`FUN_00100c68\` — 直接返回，伪代码中未见其他操作。
- [0x100c98](functions/0x100c98.c) \`FUN_00100c98\` — 直接返回，伪代码中未见其他操作。
- [0x1010b0](functions/0x1010b0.c) \`FUN_001010b0\` — 调用 free 释放堆内存。
- [0x1010d4](functions/0x1010d4.c) \`FUN_001010d4\` — 调用 free 释放堆内存。
- [0x100bd0](functions/0x100bd0.c) \`entry\` — 功能未能确认；可见返回表达式 param_2 + 1。

## 调用线索

- [0x1014e0](functions/0x1014e0.c) → \`entry\`

## 待复核

- 未确认功能：33 个；正文截断：20 个；控制流预警：31 个。
- [0x100a90](functions/0x100a90.c) — 未确认
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100b60](functions/0x100b60.c) — 调用约定未知
- [0x100b70](functions/0x100b70.c) — 调用约定未知
- [0x100bd0](functions/0x100bd0.c) — 未确认
- [0x100c50](functions/0x100c50.c) — 移除不可达块
- [0x100c68](functions/0x100c68.c) — 移除不可达块
- [0x100c98](functions/0x100c98.c) — 移除不可达块
- [0x100cd0](functions/0x100cd0.c) — 未确认
- [0x100d18](functions/0x100d18.c) — 移除不可达块
- [0x100d64](functions/0x100d64.c) — 未确认
- [0x1010ac](functions/0x1010ac.c) — 未确认
- [0x1010d0](functions/0x1010d0.c) — 未确认
