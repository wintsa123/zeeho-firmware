<!-- index_readmes.py -->

# mkdir · AArch64 · bd4f57a58beb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 24 · 截断正文 21 · 无正文 1 · 外部符号 40 · 控制流预警 36

- 分类：用户态程序
- 目录：\`bd4f57a58beb0c6c__mkdir/functions/\`，共 50 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bd4f57a58beb0c6c__mkdir\`

## 建议阅读顺序

> 本目录共 50 个函数，建议先读下列入口。

- [0x100c80](functions/0x100c80.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100df0](functions/0x100df0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100eb8](functions/0x100eb8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100e08](functions/0x100e08.c) \`FUN_00100e08\` — 直接返回，伪代码中未见其他操作。
- [0x100e38](functions/0x100e38.c) \`FUN_00100e38\` — 直接返回，伪代码中未见其他操作。
- [0x1011c8](functions/0x1011c8.c) \`FUN_001011c8\` — 调用 __xstat64 并返回其结果。
- [0x100e70](functions/0x100e70.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100e08。
- [0x100ebc](functions/0x100ebc.c) \`mkdir_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。

## 调用线索

- [0x100c80](functions/0x100c80.c) → \`entry\`

## 待复核

- 未确认功能：24 个；正文截断：21 个；控制流预警：36 个。
- [0x100ca0](functions/0x100ca0.c) — 未确认
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 调用约定未知
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100dd0](functions/0x100dd0.c) — 调用约定未知
- [0x100de0](functions/0x100de0.c) — 调用约定未知
- [0x100df0](functions/0x100df0.c) — 移除不可达块
- [0x100e08](functions/0x100e08.c) — 移除不可达块
- [0x100e38](functions/0x100e38.c) — 移除不可达块
- [0x100e70](functions/0x100e70.c) — 未确认
