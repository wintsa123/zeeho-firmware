<!-- index_readmes.py -->

# mmaudit.so · AArch64 · f11679628549

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 28 · 截断正文 20 · 无正文 1 · 外部符号 38 · 控制流预警 30

- 分类：共享库
- 目录：\`f116796285491d1e__mmaudit.so/functions/\`，共 53 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f116796285491d1e__mmaudit.so\`

## 建议阅读顺序

> 本目录共 53 个函数，建议先读下列入口。

- [0x100a48](functions/0x100a48.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100ba0](functions/0x100ba0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c68](functions/0x100c68.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bb8](functions/0x100bb8.c) \`FUN_00100bb8\` — 直接返回，伪代码中未见其他操作。
- [0x100be8](functions/0x100be8.c) \`FUN_00100be8\` — 直接返回，伪代码中未见其他操作。
- [0x100ee4](functions/0x100ee4.c) \`FUN_00100ee4\` — 调用 free 释放堆内存。
- [0x100c20](functions/0x100c20.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100bb8。
- [0x1013e8](functions/0x1013e8.c) \`modInit\` — 功能未能确认；可见对 dbgprintf 的调用。

## 调用线索

- [0x100a48](functions/0x100a48.c) → \`entry\`

## 待复核

- 未确认功能：28 个；正文截断：20 个；控制流预警：30 个。
- [0x100a60](functions/0x100a60.c) — 未确认
- [0x100ac0](functions/0x100ac0.c) — 调用约定未知
- [0x100ad0](functions/0x100ad0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b10](functions/0x100b10.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100ba0](functions/0x100ba0.c) — 移除不可达块
- [0x100bb8](functions/0x100bb8.c) — 移除不可达块
- [0x100be8](functions/0x100be8.c) — 移除不可达块
- [0x100c20](functions/0x100c20.c) — 未确认
- [0x100c68](functions/0x100c68.c) — 移除不可达块
- [0x100cec](functions/0x100cec.c) — 未确认
- [0x100ee0](functions/0x100ee0.c) — 未确认
- [0x100f04](functions/0x100f04.c) — 未确认
- [0x100f28](functions/0x100f28.c) — 未确认
