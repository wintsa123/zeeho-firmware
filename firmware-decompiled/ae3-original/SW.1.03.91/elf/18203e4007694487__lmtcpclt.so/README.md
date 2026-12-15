<!-- index_readmes.py -->

# lmtcpclt.so · AArch64 · 18203e400769

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 27 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 32

- 分类：共享库
- 目录：\`18203e4007694487__lmtcpclt.so/functions/\`，共 49 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/18203e4007694487__lmtcpclt.so\`

## 建议阅读顺序

> 本目录共 49 个函数，建议先读下列入口。

- [0x100ac0](functions/0x100ac0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100bc0](functions/0x100bc0.c) \`tcpcltClassExit\` — 将调用转交给 tcpcltClassExit，不传入参数。
- [0x100bd0](functions/0x100bd0.c) \`tcpcltClassInit\` — 将调用转交给 tcpcltClassInit，不传入参数。
- [0x100c00](functions/0x100c00.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100cc8](functions/0x100cc8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c18](functions/0x100c18.c) \`FUN_00100c18\` — 直接返回，伪代码中未见其他操作。
- [0x100c48](functions/0x100c48.c) \`FUN_00100c48\` — 直接返回，伪代码中未见其他操作。
- [0x100c80](functions/0x100c80.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c18。

## 调用线索

- [0x100ac0](functions/0x100ac0.c) → \`entry\`
- [0x100d38](functions/0x100d38.c) → \`tcpcltConstruct\`、\`tcpcltDestruct\`
- [0x1012a0](functions/0x1012a0.c) → \`tcpcltClassExit\`
- [0x1012b4](functions/0x1012b4.c) → \`tcpcltClassExit\`
- [0x1012cc](functions/0x1012cc.c) → \`tcpcltClassInit\`、\`tcpcltConstruct\`、\`tcpcltDestruct\`、\`tcpcltQueryInterface\`
- [0x10136c](functions/0x10136c.c) → \`tcpcltClassInit\`

## 待复核

- 未确认功能：27 个；正文截断：16 个；控制流预警：32 个。
- [0x100ae0](functions/0x100ae0.c) — 未确认
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100b30](functions/0x100b30.c) — 调用约定未知
- [0x100b50](functions/0x100b50.c) — 调用约定未知
- [0x100b60](functions/0x100b60.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100bb0](functions/0x100bb0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100bf0](functions/0x100bf0.c) — 调用约定未知
- [0x100c00](functions/0x100c00.c) — 移除不可达块
- [0x100c18](functions/0x100c18.c) — 移除不可达块
- [0x100c48](functions/0x100c48.c) — 移除不可达块
- [0x100c80](functions/0x100c80.c) — 未确认
