<!-- index_readmes.py -->

# libawmpeg2.so · AArch64 · edc93b0dcbdd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 135 · 未确认 100 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 38

- 分类：共享库
- 目录：\`edc93b0dcbdd21e0__libawmpeg2.so/functions/\`，共 170 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/edc93b0dcbdd21e0__libawmpeg2.so\`

## 建议阅读顺序

> 本目录共 170 个函数，建议先读下列入口。

- [0x102778](functions/0x102778.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1027b0](functions/0x1027b0.c) \`Mpeg2ParsePictureHeader\` — 调用 Mpeg2ParsePictureHeader 并返回其结果。
- [0x1027d0](functions/0x1027d0.c) \`Mpeg2ParsePictureInfo\` — 调用 Mpeg2ParsePictureInfo 并返回其结果。
- [0x102800](functions/0x102800.c) \`Mpeg2ParseSequenceInfo\` — 调用 Mpeg2ParseSequenceInfo 并返回其结果。
- [0x102810](functions/0x102810.c) \`Mpeg2ProcessPictureFinish\` — 将调用转交给 Mpeg2ProcessPictureFinish。
- [0x102820](functions/0x102820.c) \`Mpeg2CheckFrameErrorCase\` — 调用 Mpeg2CheckFrameErrorCase 并返回其结果。
- [0x102830](functions/0x102830.c) \`Mpeg2GetStartcodeBitOffet\` — 调用 Mpeg2GetStartcodeBitOffet 并返回其结果。
- [0x102850](functions/0x102850.c) \`Mpeg2RequestBitstreamData\` — 调用 Mpeg2RequestBitstreamData 并返回其结果。

## 调用线索

- [0x102778](functions/0x102778.c) → \`call_weak_fn\`
- [0x102c40](functions/0x102c40.c) → \`deregister_tm_clones\`
- [0x102d88](functions/0x102d88.c) → \`Mpeg2DecoderInit\`、\`Mpeg2DecoderReset\`、\`Mpeg2DecoderSetSbm\`、\`Mpeg2DecoderGetFbmNum\`、\`Mpeg2DecoderGetFbm\`、\`Mpeg2DecoderDecode\`
- [0x102e5c](functions/0x102e5c.c) → \`CreateMpeg2Decoder\`
- [0x102f60](functions/0x102f60.c) → \`Destroy\`、\`Mpeg2InitDecode\`、\`CdcVeReset\`、\`Mpeg2ParseSequenceInfo\`
- [0x1031cc](functions/0x1031cc.c) → \`Mpeg2DecoderReset\`、\`Mpeg2FlushPictures\`、\`Mpeg2DecodeSetSbmBuf\`、\`CdcVeReset\`、\`Mpeg2ResetDecodeParams\`
- [0x103278](functions/0x103278.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x10349c](functions/0x10349c.c) → \`Mpeg2JudgeNextStartCode\`、\`SbmBufferWritePointer\`、\`Mpeg2SetHwStartCodeInfo\`、\`Mpeg2SetSbmRegister\`、\`CdcVeWaitInterrupt\`、\`Mpeg2VeIsr\`
- [0x1038a4](functions/0x1038a4.c) → \`Mpeg2CheckFrameErrorCase\`、\`Mpeg2GetErrorCaseValue\`
- [0x103950](functions/0x103950.c) → \`Mpeg2ParsePictureHeader\`、\`Mpeg2CheckVeIdle\`、\`CdcVeReset\`、\`Mpeg2RequestFrameMemory\`、\`Mpeg2GetEmptyFrameBuf\`、\`Mpeg2JudgeNextStartCode\`
- [0x10441c](functions/0x10441c.c) → \`CdcMemPfree\`
- [0x104640](functions/0x104640.c) → \`CdcVeReset\`
- [0x10466c](functions/0x10466c.c) → \`CdcVeWaitInterrupt\`
- [0x104768](functions/0x104768.c) → \`Mpeg2InitDecode\`、\`CdcVeGetIcVeVersion\`、\`CdcVeGetGroupRegAddr\`
- [0x1049ac](functions/0x1049ac.c) → \`Mpeg2FlushPictures\`
- [0x105060](functions/0x105060.c) → \`Mpeg2DecodeSetSbmBuf\`、\`SbmFlushStream\`
- [0x1051a4](functions/0x1051a4.c) → \`Mpeg2SbmUpdateReadPointer\`
- [0x105344](functions/0x105344.c) → \`Mpeg2SetDefaultForMpeg1\`
- [0x1053cc](functions/0x1053cc.c) → \`Mpeg2PictureHeaderAction\`
- [0x1055f4](functions/0x1055f4.c) → \`Mpeg2ComputeAspectRatio\`

## 待复核

- 未确认功能：100 个；正文截断：18 个；控制流预警：38 个。
- [0x102790](functions/0x102790.c) — 未确认
- [0x1027c0](functions/0x1027c0.c) — 调用约定未知
- [0x1027f0](functions/0x1027f0.c) — 未确认
- [0x102910](functions/0x102910.c) — 调用约定未知
- [0x1029c0](functions/0x1029c0.c) — 调用约定未知/子程序不返回
- [0x102b60](functions/0x102b60.c) — 调用约定未知
- [0x102bc0](functions/0x102bc0.c) — 移除不可达块
- [0x102bd8](functions/0x102bd8.c) — 移除不可达块
- [0x102c08](functions/0x102c08.c) — 移除不可达块
- [0x102c40](functions/0x102c40.c) — 未确认
- [0x102c88](functions/0x102c88.c) — 移除不可达块
- [0x102c8c](functions/0x102c8c.c) — 未确认
- [0x102cc8](functions/0x102cc8.c) — 未确认
- [0x102cf4](functions/0x102cf4.c) — 未确认
- [0x102d1c](functions/0x102d1c.c) — 未确认
