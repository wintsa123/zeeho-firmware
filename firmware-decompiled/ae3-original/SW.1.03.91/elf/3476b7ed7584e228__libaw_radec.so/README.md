<!-- index_readmes.py -->

# libaw_radec.so · AArch64 · 3476b7ed7584

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 41 · 未确认 37 · 截断正文 13 · 无正文 1 · 外部符号 23 · 控制流预警 24

- 分类：共享库
- 目录：\`3476b7ed7584e228__libaw_radec.so/functions/\`，共 65 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3476b7ed7584e228__libaw_radec.so\`

## 建议阅读顺序

> 本目录共 65 个函数，建议先读下列入口。

- [0x101090](functions/0x101090.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1010e0](functions/0x1010e0.c) \`AudioRAfree_288\` — 将调用转交给 AudioRAfree_288，不传入参数。
- [0x101100](functions/0x101100.c) \`AudioRAinit_288\` — 将调用转交给 AudioRAinit_288，不传入参数。
- [0x101120](functions/0x101120.c) \`AudioRAinit_144\` — 将调用转交给 AudioRAinit_144，不传入参数。
- [0x101140](functions/0x101140.c) \`AudioRAdecode_288\` — 将调用转交给 AudioRAdecode_288，不传入参数。
- [0x101150](functions/0x101150.c) \`AudioRAGetCodec\` — 将调用转交给 AudioRAGetCodec，不传入参数。
- [0x101180](functions/0x101180.c) \`AudioRAfuntion\` — 将调用转交给 AudioRAfuntion，不传入参数。
- [0x1011a0](functions/0x1011a0.c) \`AudioRAReadPackets\` — 将调用转交给 AudioRAReadPackets，不传入参数。

## 调用线索

- [0x101090](functions/0x101090.c) → \`entry\`
- [0x101330](functions/0x101330.c) → \`RaDecInit\`、\`RaframeDec\`、\`RaDecExit\`
- [0x101468](functions/0x101468.c) → \`AudioRAfree_144\`、\`AudioRAfree_288\`
- [0x1014e8](functions/0x1014e8.c) → \`AudioRAReadHeader\`、\`AudioRAinit_288\`、\`AudioRAinit_144\`、\`AudioRAfuntion\`、\`AudioRAReadPackets\`、\`AudioRAdecode_144\`
- [0x1018e8](functions/0x1018e8.c) → \`AudioRAfuntion\`
- [0x101dc0](functions/0x101dc0.c) → \`AudioRAinit_144\`
- [0x101e40](functions/0x101e40.c) → \`AudioRAfree_144\`
- [0x101e50](functions/0x101e50.c) → \`AudioRAdecode_144\`
- [0x102ac0](functions/0x102ac0.c) → \`AudioRAinit_288\`
- [0x102ad0](functions/0x102ad0.c) → \`AudioRAfree_288\`
- [0x102ae0](functions/0x102ae0.c) → \`AudioRAdeinterleave\`
- [0x102b38](functions/0x102b38.c) → \`AudioRAdecode_288\`
- [0x1030d8](functions/0x1030d8.c) → \`AudioRAGetCodec\`
- [0x103208](functions/0x103208.c) → \`AudioRAReadPackets\`
- [0x10343c](functions/0x10343c.c) → \`AudioRAGetCodec\`
- [0x103440](functions/0x103440.c) → \`AudioRAReadHeader\`、\`AudioRAGetCodec\`

## 待复核

- 未确认功能：37 个；正文截断：13 个；控制流预警：24 个。
- [0x1010b0](functions/0x1010b0.c) — 未确认
- [0x1010d0](functions/0x1010d0.c) — 调用约定未知
- [0x101110](functions/0x101110.c) — 调用约定未知
- [0x101130](functions/0x101130.c) — 调用约定未知
- [0x101160](functions/0x101160.c) — 调用约定未知
- [0x101170](functions/0x101170.c) — 调用约定未知
- [0x1011c0](functions/0x1011c0.c) — 调用约定未知
- [0x101200](functions/0x101200.c) — 调用约定未知
- [0x101210](functions/0x101210.c) — 调用约定未知
- [0x101220](functions/0x101220.c) — 移除不可达块
- [0x101238](functions/0x101238.c) — 移除不可达块
- [0x101270](functions/0x101270.c) — 移除不可达块
- [0x1012ac](functions/0x1012ac.c) — 未确认
- [0x1012b0](functions/0x1012b0.c) — 未确认
- [0x1012f8](functions/0x1012f8.c) — 未确认
