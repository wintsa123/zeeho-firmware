<!-- index_readmes.py -->

# libpcreposix.so.0.0.6 · AArch64 · 47b946cefe98

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 18 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 22

- 分类：共享库
- 目录：\`47b946cefe987cf8__libpcreposix.so.0.0.6/functions/\`，共 34 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/47b946cefe987cf8__libpcreposix.so.0.0.6\`

## 建议阅读顺序

> 本目录共 34 个函数，建议先读下列入口。

- [0x100aa0](functions/0x100aa0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100b80](functions/0x100b80.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c48](functions/0x100c48.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b98](functions/0x100b98.c) \`FUN_00100b98\` — 直接返回，伪代码中未见其他操作。
- [0x100bc8](functions/0x100bc8.c) \`FUN_00100bc8\` — 直接返回，伪代码中未见其他操作。
- [0x100c00](functions/0x100c00.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b98。
- [0x100c4c](functions/0x100c4c.c) \`regerror\` — 功能未能确认；可见对 strlen、strncpy 的调用。
- [0x100d20](functions/0x100d20.c) \`regfree\` — 功能未能确认。

## 调用线索

- [0x100aa0](functions/0x100aa0.c) → \`entry\`

## 待复核

- 未确认功能：18 个；正文截断：12 个；控制流预警：22 个。
- [0x100ac0](functions/0x100ac0.c) — 未确认
- [0x100ae0](functions/0x100ae0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100b60](functions/0x100b60.c) — 调用约定未知
- [0x100b70](functions/0x100b70.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 移除不可达块
- [0x100b98](functions/0x100b98.c) — 移除不可达块
- [0x100bc8](functions/0x100bc8.c) — 移除不可达块
- [0x100c00](functions/0x100c00.c) — 未确认
- [0x100c48](functions/0x100c48.c) — 移除不可达块
- [0x100c4c](functions/0x100c4c.c) — 未确认
- [0x100d20](functions/0x100d20.c) — 未确认、全局起始猜测/跳转表未恢复
- [0x100d34](functions/0x100d34.c) — 未确认
- [0x100df0](functions/0x100df0.c) — 未确认
