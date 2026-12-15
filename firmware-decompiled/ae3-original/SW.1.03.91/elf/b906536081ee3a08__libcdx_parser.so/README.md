<!-- index_readmes.py -->

# libcdx_parser.so · AArch64 · b906536081ee

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1638 · 未确认 1259 · 截断正文 95 · 无正文 1 · 外部符号 188 · 控制流预警 727

- 分类：共享库
- 目录：\`b906536081ee3a08__libcdx_parser.so/functions/\`，共 1827 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b906536081ee3a08__libcdx_parser.so\`

## 建议阅读顺序

> 本目录共 1827 个函数，建议先读下列入口。

- [0x10d768](functions/0x10d768.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x10d990](functions/0x10d990.c) \`matroska_index_init\` — 调用 matroska_index_init 并返回其结果。
- [0x10d7a0](functions/0x10d7a0.c) \`DvdOpenTitleFile\` — 调用 DvdOpenTitleFile 并返回其结果。
- [0x10d7b0](functions/0x10d7b0.c) \`CheckOdmlSuperIndexReader\` — 调用 CheckOdmlSuperIndexReader 并返回其结果。
- [0x10d7c0](functions/0x10d7c0.c) \`findProgramByPID\` — 查找 ProgramByPID。
- [0x10d7d0](functions/0x10d7d0.c) \`matroska_parse_block_header\` — 调用 matroska_parse_block_header 并返回其结果。
- [0x10d7f0](functions/0x10d7f0.c) \`ReconfigAviReadContext\` — 调用 ReconfigAviReadContext 并返回其结果。
- [0x10d800](functions/0x10d800.c) \`CdxUtf16toUtf8\` — 将调用转交给 CdxUtf16toUtf8。

## 调用线索

- [0x10d768](functions/0x10d768.c) → \`call_weak_fn\`
- [0x10f3c0](functions/0x10f3c0.c) → \`deregister_tm_clones\`
- [0x10f930](functions/0x10f930.c) → \`__CdxListAdd\`
- [0x10f964](functions/0x10f964.c) → \`AwParserRegister\`、\`CdxListAddTail\`
- [0x10fa44](functions/0x10fa44.c) → \`AwParserRegister\`
- [0x1100fc](functions/0x1100fc.c) → \`CdxParserCreate\`、\`CdxStreamGetMetaData\`、\`CdxStreamGetProbeData\`、\`ParserTypeGuess\`、\`CdxStreamControl\`
- [0x110674](functions/0x110674.c) → \`CdxParserOpen\`、\`CdxParserCreate\`、\`CdxParserControl\`、\`CdxParserInit\`
- [0x110858](functions/0x110858.c) → \`CdxParserPrepare\`、\`CdxParserOpen\`
- [0x1109e4](functions/0x1109e4.c) → \`PrintMediaInfo\`
- [0x1110ac](functions/0x1110ac.c) → \`av_log2\`
- [0x111290](functions/0x111290.c) → \`av_log2\`
- [0x111438](functions/0x111438.c) → \`decode_scaling_list\`、\`getBits1\`、\`getSeGolomb\`
- [0x1114fc](functions/0x1114fc.c) → \`decode_scaling_matrices\`、\`getBits1\`、\`decode_scaling_list\`
- [0x111584](functions/0x111584.c) → \`probeH264SizeInfo\`、\`initGetBits\`、\`getBits\`、\`getBits1\`、\`getUeGolomb\`、\`decode_scaling_matrices\`
- [0x111804](functions/0x111804.c) → \`probeStartCode\`
- [0x1119f0](functions/0x1119f0.c) → \`VerifyAvcSpecificDataForPacketOriented\`、\`probeH264SizeInfo\`
- [0x111c38](functions/0x111c38.c) → \`probeH264SpecificData\`、\`probeStartCode\`、\`VerifyAvcSpecificDataForPacketOriented\`、\`probeH264SizeInfo\`
- [0x112174](functions/0x112174.c) → \`probeMpeg2SpecificData\`、\`probeStartCode\`
- [0x1125a0](functions/0x1125a0.c) → \`decodeWmv3SequenceHeader\`、\`initGetBits\`、\`getBits\`、\`getBits1\`
- [0x112bc0](functions/0x112bc0.c) → \`probeWmv3SpecificData\`、\`probeStartCode\`、\`decodeWmv3SequenceHeader\`

## 待复核

- 未确认功能：1259 个；正文截断：95 个；控制流预警：727 个。
- [0x10d780](functions/0x10d780.c) — 未确认
- [0x10d820](functions/0x10d820.c) — 调用约定未知
- [0x10d9a0](functions/0x10d9a0.c) — 调用约定未知
- [0x10da30](functions/0x10da30.c) — 调用约定未知
- [0x10daa0](functions/0x10daa0.c) — 调用约定未知
- [0x10daf0](functions/0x10daf0.c) — 调用约定未知
- [0x10db00](functions/0x10db00.c) — 调用约定未知
- [0x10db30](functions/0x10db30.c) — 调用约定未知
- [0x10db40](functions/0x10db40.c) — 调用约定未知
- [0x10dbd0](functions/0x10dbd0.c) — 调用约定未知
- [0x10dbf0](functions/0x10dbf0.c) — 调用约定未知
- [0x10dc00](functions/0x10dc00.c) — 调用约定未知
- [0x10dc40](functions/0x10dc40.c) — 调用约定未知
- [0x10dc70](functions/0x10dc70.c) — 调用约定未知
- [0x10dc90](functions/0x10dc90.c) — 调用约定未知
