<!-- index_readmes.py -->

# omtesting.so · AArch64 · 7ccba5f13cf9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 35 · 截断正文 24 · 无正文 1 · 外部符号 46 · 控制流预警 45

- 分类：共享库
- 目录：\`7ccba5f13cf929cb__omtesting.so/functions/\`，共 64 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7ccba5f13cf929cb__omtesting.so\`

## 建议阅读顺序

> 本目录共 64 个函数，建议先读下列入口。

- [0x100bb8](functions/0x100bb8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100d50](functions/0x100d50.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100e18](functions/0x100e18.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d68](functions/0x100d68.c) \`FUN_00100d68\` — 直接返回，伪代码中未见其他操作。
- [0x100d98](functions/0x100d98.c) \`FUN_00100d98\` — 直接返回，伪代码中未见其他操作。
- [0x10108c](functions/0x10108c.c) \`FUN_0010108c\` — 调用 free 释放堆内存。
- [0x100dd0](functions/0x100dd0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100d68。
- [0x101728](functions/0x101728.c) \`modInit\` — 功能未能确认；可见对 time、srand 的调用。

## 调用线索

- [0x100bb8](functions/0x100bb8.c) → \`entry\`

## 待复核

- 未确认功能：35 个；正文截断：24 个；控制流预警：45 个。
- [0x100bd0](functions/0x100bd0.c) — 未确认
- [0x100bf0](functions/0x100bf0.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c80](functions/0x100c80.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 调用约定未知
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
