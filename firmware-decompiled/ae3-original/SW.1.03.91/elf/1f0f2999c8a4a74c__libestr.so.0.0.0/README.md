<!-- index_readmes.py -->

# libestr.so.0.0.0 · AArch64 · 1f0f2999c8a4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 31 · 未确认 34 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 25

- 分类：共享库
- 目录：\`1f0f2999c8a4a74c__libestr.so.0.0.0/functions/\`，共 54 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1f0f2999c8a4a74c__libestr.so.0.0.0\`

## 建议阅读顺序

> 本目录共 54 个函数，建议先读下列入口。

- [0x100bb0](functions/0x100bb0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100c10](functions/0x100c10.c) \`es_newStr\` — 将调用转交给 es_newStr，不传入参数。
- [0x100c40](functions/0x100c40.c) \`es_newStrFromCStr\` — 将调用转交给 es_newStrFromCStr，不传入参数。
- [0x100ca0](functions/0x100ca0.c) \`es_extendBuf\` — 将调用转交给 es_extendBuf，不传入参数。
- [0x100cc0](functions/0x100cc0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d88](functions/0x100d88.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101098](functions/0x101098.c) \`es_deleteStr\` — 释放堆内存（free）。
- [0x100cd8](functions/0x100cd8.c) \`FUN_00100cd8\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x100bb0](functions/0x100bb0.c) → \`entry\`
- [0x100e2c](functions/0x100e2c.c) → \`es_extendBuf\`
- [0x100ea0](functions/0x100ea0.c) → \`es_newStr\`
- [0x100ee0](functions/0x100ee0.c) → \`es_newStrFromCStr\`、\`es_newStr\`
- [0x100f30](functions/0x100f30.c) → \`es_newStr\`
- [0x100f34](functions/0x100f34.c) → \`es_newStrFromCStr\`、\`es_newStr\`
- [0x101004](functions/0x101004.c) → \`es_newStr\`
- [0x101394](functions/0x101394.c) → \`es_extendBuf\`
- [0x1013f0](functions/0x1013f0.c) → \`es_extendBuf\`

## 待复核

- 未确认功能：34 个；正文截断：12 个；控制流预警：25 个。
- [0x100bd0](functions/0x100bd0.c) — 未确认
- [0x100bf0](functions/0x100bf0.c) — 调用约定未知
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c80](functions/0x100c80.c) — 调用约定未知
- [0x100c90](functions/0x100c90.c) — 调用约定未知
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 移除不可达块
- [0x100cd8](functions/0x100cd8.c) — 移除不可达块
- [0x100d08](functions/0x100d08.c) — 移除不可达块
- [0x100d40](functions/0x100d40.c) — 未确认
- [0x100d88](functions/0x100d88.c) — 移除不可达块
- [0x100d8c](functions/0x100d8c.c) — 未确认
