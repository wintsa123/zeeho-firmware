<!-- index_readmes.py -->

# ln · AArch64 · a870956d5f6d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 24 · 截断正文 20 · 无正文 1 · 外部符号 36 · 控制流预警 34

- 分类：用户态程序
- 目录：\`a870956d5f6d6690__ln/functions/\`，共 48 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a870956d5f6d6690__ln\`

## 建议阅读顺序

> 本目录共 48 个函数，建议先读下列入口。

- [0x100b48](functions/0x100b48.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100c80](functions/0x100c80.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d48](functions/0x100d48.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c98](functions/0x100c98.c) \`FUN_00100c98\` — 直接返回，伪代码中未见其他操作。
- [0x100cc8](functions/0x100cc8.c) \`FUN_00100cc8\` — 直接返回，伪代码中未见其他操作。
- [0x1010d0](functions/0x1010d0.c) \`FUN_001010d0\` — 调用 __xstat64 并返回其结果。
- [0x1010e0](functions/0x1010e0.c) \`FUN_001010e0\` — 调用 __lxstat64 并返回其结果。
- [0x100d00](functions/0x100d00.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c98。

## 调用线索

- [0x100b48](functions/0x100b48.c) → \`entry\`

## 待复核

- 未确认功能：24 个；正文截断：20 个；控制流预警：34 个。
- [0x100b60](functions/0x100b60.c) — 未确认
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100ba0](functions/0x100ba0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100bf0](functions/0x100bf0.c) — 调用约定未知
- [0x100c10](functions/0x100c10.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100c80](functions/0x100c80.c) — 移除不可达块
- [0x100c98](functions/0x100c98.c) — 移除不可达块
- [0x100cc8](functions/0x100cc8.c) — 移除不可达块
- [0x100d00](functions/0x100d00.c) — 未确认
- [0x100d48](functions/0x100d48.c) — 移除不可达块
