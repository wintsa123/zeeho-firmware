<!-- index_readmes.py -->

# libadecoder.so · AArch64 · 5fb451691805

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 92 · 未确认 83 · 截断正文 22 · 无正文 2 · 外部符号 41 · 控制流预警 47

- 分类：共享库
- 目录：\`5fb4516918059c93__libadecoder.so/functions/\`，共 135 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5fb4516918059c93__libadecoder.so\`

## 建议阅读顺序

> 本目录共 135 个函数，建议先读下列入口。

- [0x1024e8](functions/0x1024e8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102530](functions/0x102530.c) \`do_AuMIX\` — 将调用转交给 do_AuMIX，不传入参数。
- [0x102540](functions/0x102540.c) \`SetAudioBsHeader_PCM\` — 将调用转交给 SetAudioBsHeader_PCM，不传入参数。
- [0x102570](functions/0x102570.c) \`clip\` — 将调用转交给 clip，不传入参数。
- [0x1025e0](functions/0x1025e0.c) \`AdCedarUpdateAACPacketHdr\` — 将调用转交给 AdCedarUpdateAACPacketHdr，不传入参数。
- [0x1025f0](functions/0x1025f0.c) \`blackman\` — 将调用转交给 blackman，不传入参数。
- [0x102630](functions/0x102630.c) \`PreAMP\` — 将调用转交给 PreAMP，不传入参数。
- [0x102640](functions/0x102640.c) \`AudioInternalCtl\` — 将调用转交给 AudioInternalCtl，不传入参数。

## 调用线索

- [0x1024e8](functions/0x1024e8.c) → \`entry\`
- [0x102ed8](functions/0x102ed8.c) → \`AudioDecoderSeek\`
- [0x102f5c](functions/0x102f5c.c) → \`DecodeAudioFrame\`、\`DestroyAudioDecodeLib\`、\`ParseAudioStreamDataSize\`、\`ParseRequestAudioBitstreamBuffer\`、\`ParseUpdateAudioBitstreamData\`、\`BitstreamQueryQuality\`
- [0x102f60](functions/0x102f60.c) → \`DecodeAudioFrame\`、\`DestroyAudioDecodeLib\`、\`ParseAudioStreamDataSize\`、\`ParseRequestAudioBitstreamBuffer\`、\`ParseUpdateAudioBitstreamData\`、\`BitstreamQueryQuality\`
- [0x103214](functions/0x103214.c) → \`AudioDecoderSeek\`
- [0x103218](functions/0x103218.c) → \`AudioDecoderSeek\`
- [0x103230](functions/0x103230.c) → \`do_AuMIX\`
- [0x1037f8](functions/0x1037f8.c) → \`Destroy_ResampleInfo\`
- [0x1038a8](functions/0x1038a8.c) → \`Init_ResampleInfo\`
- [0x104318](functions/0x104318.c) → \`Register_RW_APIs\`
- [0x104368](functions/0x104368.c) → \`AudioInternalCtl\`
- [0x104580](functions/0x104580.c) → \`AdCedarUpdateAACPacketHdr\`
- [0x10490c](functions/0x10490c.c) → \`SetAudioBsHeader_PCM\`、\`AdCedarBuildAACPacketHdr\`、\`Register_RW_APIs\`
- [0x104910](functions/0x104910.c) → \`SetAudioBsHeader_PCM\`、\`AdCedarBuildAACPacketHdr\`、\`Register_RW_APIs\`
- [0x1056a0](functions/0x1056a0.c) → \`AdCedarBuildAACPacketHdr\`
- [0x105838](functions/0x105838.c) → \`AdCedarUpdateAACPacketHdr\`
- [0x105c60](functions/0x105c60.c) → \`SetAudioBsHeader_PCM\`
- [0x105fc8](functions/0x105fc8.c) → \`Init_ResampleInfo\`
- [0x105fd8](functions/0x105fd8.c) → \`Destroy_ResampleInfo\`
- [0x106010](functions/0x106010.c) → \`clip\`

## 待复核

- 未确认功能：83 个；正文截断：22 个；控制流预警：47 个。
- [0x102500](functions/0x102500.c) — 未确认
- [0x102520](functions/0x102520.c) — 调用约定未知
- [0x102590](functions/0x102590.c) — 调用约定未知
- [0x1025b0](functions/0x1025b0.c) — 调用约定未知
- [0x1025c0](functions/0x1025c0.c) — 调用约定未知
- [0x1025d0](functions/0x1025d0.c) — 调用约定未知
- [0x102600](functions/0x102600.c) — 调用约定未知
- [0x102610](functions/0x102610.c) — 调用约定未知
- [0x102680](functions/0x102680.c) — 调用约定未知
- [0x1026a0](functions/0x1026a0.c) — 调用约定未知
- [0x1026e0](functions/0x1026e0.c) — 调用约定未知
- [0x1026f0](functions/0x1026f0.c) — 调用约定未知
- [0x102710](functions/0x102710.c) — 调用约定未知
- [0x102720](functions/0x102720.c) — 调用约定未知
- [0x102730](functions/0x102730.c) — 调用约定未知
