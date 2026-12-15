<!-- index_readmes.py -->

# libwindowplugin.so · AArch64 · 2a034a7d8d82

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 39 · 截断正文 27 · 无正文 1 · 外部符号 52 · 控制流预警 47

- 分类：共享库
- 目录：\`2a034a7d8d82b365__libwindowplugin.so/functions/\`，共 68 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2a034a7d8d82b365__libwindowplugin.so\`

## 建议阅读顺序

> 本目录共 68 个函数，建议先读下列入口。

- [0x101348](functions/0x101348.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101510](functions/0x101510.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1015d8](functions/0x1015d8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101528](functions/0x101528.c) \`FUN_00101528\` — 直接返回，伪代码中未见其他操作。
- [0x101558](functions/0x101558.c) \`FUN_00101558\` — 直接返回，伪代码中未见其他操作。
- [0x10179c](functions/0x10179c.c) \`FUN_0010179c\` — 调用 operator_delete 释放对象存储空间。
- [0x101590](functions/0x101590.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101528。
- [0x1015fc](functions/0x1015fc.c) \`qt_plugin_query_metadata\` — 功能未能确认。

## 调用线索

- [0x101348](functions/0x101348.c) → \`entry\`

## 待复核

- 未确认功能：39 个；正文截断：27 个；控制流预警：47 个。
- [0x101360](functions/0x101360.c) — 未确认
- [0x101380](functions/0x101380.c) — 调用约定未知
- [0x101390](functions/0x101390.c) — 调用约定未知
- [0x1013a0](functions/0x1013a0.c) — 调用约定未知
- [0x1013b0](functions/0x1013b0.c) — 调用约定未知
- [0x1013c0](functions/0x1013c0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101400](functions/0x101400.c) — 调用约定未知
- [0x101410](functions/0x101410.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 未确认、调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101450](functions/0x101450.c) — 未确认、调用约定未知
- [0x101460](functions/0x101460.c) — 未确认
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
