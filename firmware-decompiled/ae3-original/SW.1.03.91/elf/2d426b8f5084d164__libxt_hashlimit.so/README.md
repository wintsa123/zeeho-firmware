<!-- index_readmes.py -->

# libxt_hashlimit.so · AArch64 · 2d426b8f5084

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 49 · 未确认 65 · 截断正文 22 · 无正文 1 · 外部符号 42 · 控制流预警 53

- 分类：共享库
- 目录：\`2d426b8f5084d164__libxt_hashlimit.so/functions/\`，共 92 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2d426b8f5084d164__libxt_hashlimit.so\`

## 建议阅读顺序

> 本目录共 92 个函数，建议先读下列入口。

- [0x101890](functions/0x101890.c) \`_init\` — 调用 FUN_00101a48 并返回其结果。
- [0x101a38](functions/0x101a38.c) \`libxt_hashlimit_init\` — 将调用转交给 xtables_register_matches。
- [0x101b10](functions/0x101b10.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101a48](functions/0x101a48.c) \`FUN_00101a48\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101a60](functions/0x101a60.c) \`FUN_00101a60\` — 直接返回，伪代码中未见其他操作。
- [0x101a90](functions/0x101a90.c) \`FUN_00101a90\` — 直接返回，伪代码中未见其他操作。
- [0x101a10](functions/0x101a10.c) \`entry\` — 功能未能确认；可见对 xtables_register_matches 的调用。
- [0x101ac8](functions/0x101ac8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101a60。

## 调用线索

- [0x1031c4](functions/0x1031c4.c) → \`entry\`
- [0x103210](functions/0x103210.c) → \`entry\`
- [0x103250](functions/0x103250.c) → \`entry\`
- [0x103288](functions/0x103288.c) → \`entry\`
- [0x1032d4](functions/0x1032d4.c) → \`entry\`
- [0x103314](functions/0x103314.c) → \`entry\`
- [0x10339c](functions/0x10339c.c) → \`entry\`
- [0x1033d4](functions/0x1033d4.c) → \`entry\`
- [0x103414](functions/0x103414.c) → \`entry\`
- [0x103460](functions/0x103460.c) → \`entry\`
- [0x103498](functions/0x103498.c) → \`entry\`
- [0x1034d8](functions/0x1034d8.c) → \`entry\`

## 待复核

- 未确认功能：65 个；正文截断：22 个；控制流预警：53 个。
- [0x1018b0](functions/0x1018b0.c) — 未确认
- [0x1018d0](functions/0x1018d0.c) — 调用约定未知
- [0x1018e0](functions/0x1018e0.c) — 调用约定未知
- [0x1018f0](functions/0x1018f0.c) — 调用约定未知
- [0x101900](functions/0x101900.c) — 调用约定未知
- [0x101940](functions/0x101940.c) — 调用约定未知
- [0x101950](functions/0x101950.c) — 调用约定未知
- [0x101970](functions/0x101970.c) — 调用约定未知
- [0x101980](functions/0x101980.c) — 调用约定未知
- [0x101990](functions/0x101990.c) — 调用约定未知
- [0x1019a0](functions/0x1019a0.c) — 调用约定未知
- [0x1019b0](functions/0x1019b0.c) — 调用约定未知
- [0x1019e0](functions/0x1019e0.c) — 调用约定未知
- [0x1019f0](functions/0x1019f0.c) — 调用约定未知
- [0x101a10](functions/0x101a10.c) — 未确认、全局起始猜测
