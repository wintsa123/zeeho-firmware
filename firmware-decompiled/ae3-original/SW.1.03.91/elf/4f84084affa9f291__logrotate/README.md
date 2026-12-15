<!-- index_readmes.py -->

# logrotate · AArch64 · 4f84084affa9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 46 · 未确认 157 · 截断正文 124 · 无正文 1 · 外部符号 248 · 控制流预警 247

- 分类：用户态程序
- 目录：\`4f84084affa9f291__logrotate/functions/\`，共 295 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4f84084affa9f291__logrotate\`

## 建议阅读顺序

> 本目录共 295 个函数，建议先读下列入口。

- [0x4023e8](functions/0x4023e8.c) \`_init\` — 调用 FUN_00405758 并返回其结果。
- [0x405710](functions/0x405710.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x405808](functions/0x405808.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x405758](functions/0x405758.c) \`FUN_00405758\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x405770](functions/0x405770.c) \`FUN_00405770\` — 直接返回，伪代码中未见其他操作。
- [0x4057a0](functions/0x4057a0.c) \`FUN_004057a0\` — 直接返回，伪代码中未见其他操作。
- [0x405838](functions/0x405838.c) \`FUN_00405838\` — 调用 free 释放堆内存。
- [0x408290](functions/0x408290.c) \`FUN_00408290\` — 将 param_1 写入 DAT_0041d3f0。

## 调用线索

- [0x405b44](functions/0x405b44.c) → \`entry\`
- [0x409dd8](functions/0x409dd8.c) → \`_init\`

## 待复核

- 未确认功能：157 个；正文截断：124 个；控制流预警：247 个。
- [0x402400](functions/0x402400.c) — 未确认
- [0x402420](functions/0x402420.c) — 调用约定未知
- [0x402430](functions/0x402430.c) — 调用约定未知
- [0x402440](functions/0x402440.c) — 调用约定未知
- [0x402460](functions/0x402460.c) — 调用约定未知
- [0x402470](functions/0x402470.c) — 调用约定未知
- [0x402480](functions/0x402480.c) — 调用约定未知
- [0x402490](functions/0x402490.c) — 调用约定未知
- [0x4024a0](functions/0x4024a0.c) — 调用约定未知/子程序不返回
- [0x4024b0](functions/0x4024b0.c) — 调用约定未知
- [0x4024c0](functions/0x4024c0.c) — 调用约定未知
- [0x4024d0](functions/0x4024d0.c) — 调用约定未知
- [0x4024e0](functions/0x4024e0.c) — 调用约定未知
- [0x4024f0](functions/0x4024f0.c) — 调用约定未知
- [0x402510](functions/0x402510.c) — 调用约定未知
