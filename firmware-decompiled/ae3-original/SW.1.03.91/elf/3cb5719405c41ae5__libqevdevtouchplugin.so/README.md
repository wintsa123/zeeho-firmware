<!-- index_readmes.py -->

# libqevdevtouchplugin.so · AArch64 · 3cb5719405c4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 153 · 未确认 316 · 截断正文 169 · 无正文 1 · 外部符号 334 · 控制流预警 276

- 分类：共享库
- 目录：\`3cb5719405c41ae5__libqevdevtouchplugin.so/functions/\`，共 488 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3cb5719405c41ae5__libqevdevtouchplugin.so\`

## 建议阅读顺序

> 本目录共 488 个函数，建议先读下列入口。

- [0x105780](functions/0x105780.c) \`QHashData::willGrow\` — 将调用转交给 willGrow。
- [0x105c10](functions/0x105c10.c) \`QHashData::firstNode\` — 将调用转交给 firstNode。
- [0x1054d0](functions/0x1054d0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x105f80](functions/0x105f80.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x106048](functions/0x106048.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x105f98](functions/0x105f98.c) \`FUN_00105f98\` — 直接返回，伪代码中未见其他操作。
- [0x105fc8](functions/0x105fc8.c) \`FUN_00105fc8\` — 直接返回，伪代码中未见其他操作。
- [0x106244](functions/0x106244.c) \`FUN_00106244\` — 调用 operator_delete 释放对象存储空间。

## 调用线索

- [0x1054d0](functions/0x1054d0.c) → \`entry\`
- [0x107db4](functions/0x107db4.c) → \`QHashData::firstNode\`
- [0x1094b0](functions/0x1094b0.c) → \`QHashData::firstNode\`
- [0x109d3c](functions/0x109d3c.c) → \`QHashData::firstNode\`
- [0x10a684](functions/0x10a684.c) → \`QHashData::willGrow\`
- [0x10a6bc](functions/0x10a6bc.c) → \`QHashData::firstNode\`
- [0x10b5e8](functions/0x10b5e8.c) → \`QHashData::firstNode\`
- [0x10b658](functions/0x10b658.c) → \`QHashData::willGrow\`
- [0x10b700](functions/0x10b700.c) → \`QHashData::willGrow\`
- [0x10baa8](functions/0x10baa8.c) → \`QHashData::willGrow\`

## 待复核

- 未确认功能：316 个；正文截断：169 个；控制流预警：276 个。
- [0x1054f0](functions/0x1054f0.c) — 未确认
- [0x105520](functions/0x105520.c) — 调用约定未知
- [0x105540](functions/0x105540.c) — 调用约定未知
- [0x105550](functions/0x105550.c) — 调用约定未知
- [0x105560](functions/0x105560.c) — 调用约定未知
- [0x105570](functions/0x105570.c) — 调用约定未知
- [0x105580](functions/0x105580.c) — 调用约定未知
- [0x105590](functions/0x105590.c) — 调用约定未知
- [0x1055a0](functions/0x1055a0.c) — 调用约定未知
- [0x1055b0](functions/0x1055b0.c) — 调用约定未知
- [0x1055c0](functions/0x1055c0.c) — 调用约定未知
- [0x1055d0](functions/0x1055d0.c) — 调用约定未知
- [0x105600](functions/0x105600.c) — 调用约定未知
- [0x105620](functions/0x105620.c) — 调用约定未知
- [0x105630](functions/0x105630.c) — 调用约定未知
