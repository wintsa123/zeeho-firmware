<!-- index_readmes.py -->

# libutil-2.25.so · AArch64 · b9ecaaf1651c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 44 · 截断正文 35 · 无正文 1 · 外部符号 68 · 控制流预警 64

- 分类：共享库
- 目录：\`b9ecaaf1651c65b6__libutil-2.25.so/functions/\`，共 83 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b9ecaaf1651c65b6__libutil-2.25.so\`

## 建议阅读顺序

> 本目录共 83 个函数，建议先读下列入口。

- [0x100cd8](functions/0x100cd8.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x100f20](functions/0x100f20.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100fe8](functions/0x100fe8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100f38](functions/0x100f38.c) \`FUN_00100f38\` — 直接返回，伪代码中未见其他操作。
- [0x100f68](functions/0x100f68.c) \`FUN_00100f68\` — 直接返回，伪代码中未见其他操作。
- [0x101488](functions/0x101488.c) \`openpty\` — 功能未能确认；可见对 getpt、grantpt 的调用。
- [0x100fa0](functions/0x100fa0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100f38。
- [0x1010f0](functions/0x1010f0.c) \`login\` — 功能未能确认；可见对 memcpy、getpid 的调用。

## 调用线索

- [0x100cd8](functions/0x100cd8.c) → \`entry\`
- [0x101658](functions/0x101658.c) → \`openpty\`、\`login_tty\`

## 待复核

- 未确认功能：44 个；正文截断：35 个；控制流预警：64 个。
- [0x100cf0](functions/0x100cf0.c) — 未确认
- [0x100d10](functions/0x100d10.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知/子程序不返回
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d80](functions/0x100d80.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 调用约定未知
- [0x100db0](functions/0x100db0.c) — 调用约定未知
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100dd0](functions/0x100dd0.c) — 调用约定未知
- [0x100de0](functions/0x100de0.c) — 调用约定未知
- [0x100df0](functions/0x100df0.c) — 调用约定未知
- [0x100e00](functions/0x100e00.c) — 调用约定未知
- [0x100e30](functions/0x100e30.c) — 调用约定未知
- [0x100e40](functions/0x100e40.c) — 调用约定未知
