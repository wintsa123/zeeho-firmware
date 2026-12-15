<!-- index_readmes.py -->

# libaw_mp3dec.so · AArch64 · 77c5a337f206

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 178 · 未确认 115 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 20

- 分类：共享库
- 目录：\`77c5a337f2065be2__libaw_mp3dec.so/functions/\`，共 198 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/77c5a337f2065be2__libaw_mp3dec.so\`

## 建议阅读顺序

> 本目录共 198 个函数，建议先读下列入口。

- [0x1022e0](functions/0x1022e0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102400](functions/0x102400.c) \`aw_mad_bit_init\` — 将调用转交给 aw_mad_bit_init，不传入参数。
- [0x102470](functions/0x102470.c) \`mad_synth_init\` — 将调用转交给 mad_synth_init，不传入参数。
- [0x102330](functions/0x102330.c) \`mad_stream_buffer\` — 将调用转交给 mad_stream_buffer，不传入参数。
- [0x102340](functions/0x102340.c) \`AwMP3FreeDecoder\` — 将调用转交给 AwMP3FreeDecoder，不传入参数。
- [0x102350](functions/0x102350.c) \`FameLengthcal\` — 将调用转交给 FameLengthcal，不传入参数。
- [0x102360](functions/0x102360.c) \`Mp3RevFrameHeaderSync\` — 将调用转交给 Mp3RevFrameHeaderSync，不传入参数。
- [0x102370](functions/0x102370.c) \`UnpackFrameHeader2\` — 将调用转交给 UnpackFrameHeader2，不传入参数。

## 调用线索

- [0x1022e0](functions/0x1022e0.c) → \`entry\`
- [0x1028b0](functions/0x1028b0.c) → \`mp3DecInit\`、\`mp3frameDec\`、\`mp3DecExit\`
- [0x102948](functions/0x102948.c) → \`AwMP3InitDecoder\`、\`layerI_IIDecInit\`
- [0x102a30](functions/0x102a30.c) → \`AwMP3FreeDecoder\`
- [0x102a90](functions/0x102a90.c) → \`FillReadBuffer\`
- [0x102b58](functions/0x102b58.c) → \`BufferDataCheck\`、\`FillReadBuffer\`
- [0x102b74](functions/0x102b74.c) → \`FillReadBuffer\`
- [0x102bd8](functions/0x102bd8.c) → \`MP3FRAMEDEC\`、\`BufferDataCheck\`、\`AwMP3FindSyncWord\`、\`AwMP3Decode\`、\`AwMP3GetLastFrameInfo\`、\`CalNowTime\`
- [0x102ef0](functions/0x102ef0.c) → \`do_func\`、\`MP3FRAMEDEC\`、\`AwMP3FindSyncWord\`、\`VBRITagCheck\`
- [0x1031e0](functions/0x1031e0.c) → \`aw_mad_bit_init\`
- [0x103248](functions/0x103248.c) → \`aw_mad_bit_read\`
- [0x103330](functions/0x103330.c) → \`aw_mad_bit_read\`
- [0x1034f0](functions/0x1034f0.c) → \`xmp3_AwSetBitstreamPointer\`
- [0x103500](functions/0x103500.c) → \`xmp3_AwCalcBitsUsed\`
- [0x103520](functions/0x103520.c) → \`xmp3_AwGetBits\`
- [0x103640](functions/0x103640.c) → \`CheckPadBit\`
- [0x103668](functions/0x103668.c) → \`UnpackFrameHeader2\`
- [0x103880](functions/0x103880.c) → \`UnpackFrameHeader\`、\`UnpackFrameHeader2\`
- [0x1039e0](functions/0x1039e0.c) → \`UnpackSideInfo\`、\`xmp3_AwSetBitstreamPointer\`、\`xmp3_AwGetBits\`
- [0x103da0](functions/0x103da0.c) → \`BuffersFree\`

## 待复核

- 未确认功能：115 个；正文截断：11 个；控制流预警：20 个。
- [0x102300](functions/0x102300.c) — 未确认
- [0x102320](functions/0x102320.c) — 调用约定未知
- [0x102440](functions/0x102440.c) — 调用约定未知
- [0x1024c0](functions/0x1024c0.c) — 调用约定未知
- [0x1024f0](functions/0x1024f0.c) — 调用约定未知
- [0x102630](functions/0x102630.c) — 调用约定未知
- [0x102760](functions/0x102760.c) — 调用约定未知
- [0x1027a0](functions/0x1027a0.c) — 移除不可达块
- [0x1027b8](functions/0x1027b8.c) — 移除不可达块
- [0x1027f0](functions/0x1027f0.c) — 移除不可达块
- [0x10282c](functions/0x10282c.c) — 未确认
- [0x102830](functions/0x102830.c) — 未确认
- [0x102878](functions/0x102878.c) — 未确认
- [0x1028b0](functions/0x1028b0.c) — 未确认
- [0x102948](functions/0x102948.c) — 未确认
