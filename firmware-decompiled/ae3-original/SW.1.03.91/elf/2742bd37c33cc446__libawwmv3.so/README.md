<!-- index_readmes.py -->

# libawwmv3.so · AArch64 · 2742bd37c33c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 167 · 未确认 124 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 53

- 分类：共享库
- 目录：\`2742bd37c33cc446__libawwmv3.so/functions/\`，共 200 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2742bd37c33cc446__libawwmv3.so\`

## 建议阅读顺序

> 本目录共 200 个函数，建议先读下列入口。

- [0x102618](functions/0x102618.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102650](functions/0x102650.c) \`Vc1DecExtraData\` — 调用 Vc1DecExtraData 并返回其结果。
- [0x102680](functions/0x102680.c) \`Vc1FillBitPlaneInfo\` — 将调用转交给 Vc1FillBitPlaneInfo。
- [0x102690](functions/0x102690.c) \`Vc1RequestFrameMemory\` — 调用 Vc1RequestFrameMemory 并返回其结果。
- [0x1026a0](functions/0x1026a0.c) \`Vc1DecEntryPointLayer\` — 调用 Vc1DecEntryPointLayer 并返回其结果。
- [0x1026b0](functions/0x1026b0.c) \`Vc1DecSetSbmBuffer\` — 将调用转交给 Vc1DecSetSbmBuffer。
- [0x1026d0](functions/0x1026d0.c) \`Vc1DecSequenceLayer\` — 调用 Vc1DecSequenceLayer 并返回其结果。
- [0x1026e0](functions/0x1026e0.c) \`Vc1DecPicLayerGetQuantizer\` — 将调用转交给 Vc1DecPicLayerGetQuantizer。

## 调用线索

- [0x102618](functions/0x102618.c) → \`call_weak_fn\`
- [0x102b30](functions/0x102b30.c) → \`deregister_tm_clones\`
- [0x102ce4](functions/0x102ce4.c) → \`Vc1DecoderInit\`、\`Vc1DecoderReset\`、\`Vc1DecoderSetSbm\`、\`Vc1DecoderGetFbmNum\`、\`Vc1DecoderGetFbm\`、\`Vc1DecoderDecode\`
- [0x102dfc](functions/0x102dfc.c) → \`CreateVc1Decoder\`
- [0x102ecc](functions/0x102ecc.c) → \`Destroy\`、\`CdcVeGetIcVeVersion\`、\`Vc1DecCtxInit\`、\`CdcVeReset\`、\`CdcVeGetGroupRegAddr\`、\`CdcMemPalloc\`
- [0x1033d8](functions/0x1033d8.c) → \`Vc1FlushPictures\`、\`Vc1DecSetSbmBuffer\`、\`CdcVeReset\`、\`Vc1ResetDecodeParams\`
- [0x1034b0](functions/0x1034b0.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`、\`CdcMemGetPhysicAddress\`
- [0x10375c](functions/0x10375c.c) → \`vc1_decode_file_format\`、\`Vc1RequestBitStreamData\`、\`Vc1GetEmptyFrameBuffer\`、\`Vc1SkipData\`、\`Vc1DecCtxDecode\`、\`Vc1SbmUpdateReadPointer\`
- [0x103cd8](functions/0x103cd8.c) → \`vc1_decode_ts_format\`、\`Vc1RequestBitStreamData\`、\`Vc1FindStartcode\`、\`Vc1SbmUpdateReadPointer\`、\`Vc1DecScHeaderNon3\`、\`Vc1RequestFrameMemory\`
- [0x104610](functions/0x104610.c) → \`Vc1ResetRegister\`、\`vc1_decode_file_format\`、\`Vc1SetEphsRegister\`、\`vc1_decode_ts_format\`、\`Vc1FlushPictures\`
- [0x1047c8](functions/0x1047c8.c) → \`CdcMemPfree\`、\`Vc1DecCtxExit\`
- [0x1048dc](functions/0x1048dc.c) → \`Vc1DecEntryPointLayer\`、\`Vc1HwGetBits\`
- [0x104d40](functions/0x104d40.c) → \`CdcVeGetGroupRegAddr\`
- [0x104ea0](functions/0x104ea0.c) → \`Vc1DecPicLayerInitScaleMV\`
- [0x1050e4](functions/0x1050e4.c) → \`Vc1DecBitGetVLC\`、\`Vc1HwGetBits\`
- [0x10535c](functions/0x10535c.c) → \`Vc1HwGetBits\`
- [0x105500](functions/0x105500.c) → \`Vc1DecPicLayerGetQuantizer\`
- [0x10559c](functions/0x10559c.c) → \`Vc1HwGetBits\`、\`Vc1DecPicLayerGetQuantizer\`
- [0x105748](functions/0x105748.c) → \`Vc1HwGetBits\`
- [0x105a24](functions/0x105a24.c) → \`Vc1HwGetBits\`、\`Vc1DecBitGetVLC\`、\`Vc1DecPicLayerQuantizationParams\`、\`Vc1DecPicLayerSetDimensionsInMB\`、\`Vc1DecBitPlaneReadBitplane\`、\`Vc1DecPicLayerVOPDQuantParams\`

## 待复核

- 未确认功能：124 个；正文截断：17 个；控制流预警：53 个。
- [0x102630](functions/0x102630.c) — 未确认
- [0x102660](functions/0x102660.c) — 调用约定未知
- [0x1027d0](functions/0x1027d0.c) — 调用约定未知
- [0x102900](functions/0x102900.c) — 调用约定未知
- [0x1029e0](functions/0x1029e0.c) — 调用约定未知
- [0x102a10](functions/0x102a10.c) — 调用约定未知
- [0x102a50](functions/0x102a50.c) — 调用约定未知
- [0x102ab0](functions/0x102ab0.c) — 移除不可达块
- [0x102ac8](functions/0x102ac8.c) — 移除不可达块
- [0x102af8](functions/0x102af8.c) — 移除不可达块
- [0x102b30](functions/0x102b30.c) — 未确认
- [0x102b78](functions/0x102b78.c) — 移除不可达块
- [0x102b7c](functions/0x102b7c.c) — 未确认
- [0x102bb4](functions/0x102bb4.c) — 未确认
- [0x102bf0](functions/0x102bf0.c) — 未确认
