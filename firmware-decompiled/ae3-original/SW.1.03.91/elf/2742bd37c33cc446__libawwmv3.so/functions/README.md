<!-- index_readmes.py -->

# libawwmv3.so · AArch64 · 2742bd37c33c 函数索引

[上级组件](../README.md)

正文 167 · 未确认 124 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 53

地址分段：[0x102618–0x12b090](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102618](0x102618.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x102630](0x102630.c) | \`FUN\_00102630\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102650](0x102650.c) | \`Vc1DecExtraData\` | 调用 Vc1DecExtraData 并返回其结果。 | 已注释 | — |
| [0x102660](0x102660.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102670](0x102670.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 将调用转发给外部函数 FbmCreate。 | 外部符号 | — |
| [0x102680](0x102680.c) | \`Vc1FillBitPlaneInfo\` | 将调用转交给 Vc1FillBitPlaneInfo。 | 已注释 | — |
| [0x102690](0x102690.c) | \`Vc1RequestFrameMemory\` | 调用 Vc1RequestFrameMemory 并返回其结果。 | 已注释 | — |
| [0x1026a0](0x1026a0.c) | \`Vc1DecEntryPointLayer\` | 调用 Vc1DecEntryPointLayer 并返回其结果。 | 已注释 | — |
| [0x1026b0](0x1026b0.c) | \`Vc1DecSetSbmBuffer\` | 将调用转交给 Vc1DecSetSbmBuffer。 | 已注释 | — |
| [0x1026c0](0x1026c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1026d0](0x1026d0.c) | \`Vc1DecSequenceLayer\` | 调用 Vc1DecSequenceLayer 并返回其结果。 | 已注释 | — |
| [0x1026e0](0x1026e0.c) | \`Vc1DecPicLayerGetQuantizer\` | 将调用转交给 Vc1DecPicLayerGetQuantizer。 | 已注释 | — |
| [0x1026f0](0x1026f0.c) | \`Vc1DecScHeaderNon3\` | 调用 Vc1DecScHeaderNon3 并返回其结果。 | 已注释 | — |
| [0x102700](0x102700.c) | \`Vc1SetDecoderBitsInfo\` | 将调用转交给 Vc1SetDecoderBitsInfo。 | 已注释 | — |
| [0x102710](0x102710.c) | \`Vc1SetRotScaleBuffer\` | 将调用转交给 Vc1SetRotScaleBuffer。 | 已注释 | — |
| [0x102720](0x102720.c) | \`Vc1DecBitPlaneReadBitplane\` | 调用 Vc1DecBitPlaneReadBitplane 并返回其结果。 | 已注释 | — |
| [0x102730](0x102730.c) | \`Vc1GetEmptyFrameBuffer\` | 调用 Vc1GetEmptyFrameBuffer 并返回其结果。 | 已注释 | — |
| [0x102740](0x102740.c) | \`Vc1ResetDecodeParams\` | 将调用转交给 Vc1ResetDecodeParams。 | 已注释 | — |
| [0x102750](0x102750.c) | \`vc1DEC\_DecodeSequence\` | 调用 vc1DEC\_DecodeSequence 并返回其结果。 | 已注释 | — |
| [0x102760](0x102760.c) | \`Vc1SetDeblockBuffer\` | 调用 Vc1SetDeblockBuffer 并返回其结果。 | 已注释 | — |
| [0x102770](0x102770.c) | \`vc1DEC\_DecodeEntryPoint\` | 调用 vc1DEC\_DecodeEntryPoint 并返回其结果。 | 已注释 | — |
| [0x102780](0x102780.c) | \`vc1DecSetMaxSize\` | 调用 vc1DecSetMaxSize 并返回其结果。 | 已注释 | — |
| [0x102790](0x102790.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 将调用转发给外部函数 FbmGetAlignValue。 | 外部符号 | — |
| [0x1027a0](0x1027a0.c) | \`Vc1ComputeFilePts\` | 将调用转交给 Vc1ComputeFilePts。 | 已注释 | — |
| [0x1027b0](0x1027b0.c) | \`Vc1DecCtxDecode\` | 调用 Vc1DecCtxDecode 并返回其结果。 | 已注释 | — |
| [0x1027c0](0x1027c0.c) | \`Vc1ComputeTsPts\` | 将调用转交给 Vc1ComputeTsPts。 | 已注释 | — |
| [0x1027d0](0x1027d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1027e0](0x1027e0.c) | \`Vc1GetBits\` | 调用 Vc1GetBits 并返回其结果。 | 已注释 | — |
| [0x1027f0](0x1027f0.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 将调用转发给外部函数 FbmRequestBuffer。 | 外部符号 | — |
| [0x102800](0x102800.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 将调用转发给外部函数 FbmShareBuffer。 | 外部符号 | — |
| [0x102810](0x102810.c) | \`Vc1SetReconstructBuffer\` | 将调用转交给 Vc1SetReconstructBuffer。 | 已注释 | — |
| [0x102820](0x102820.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x102830](0x102830.c) | \`Vc1ProcessPictureFinish\` | 将调用转交给 Vc1ProcessPictureFinish。 | 已注释 | — |
| [0x102840](0x102840.c) | \`Vc1FindStartcode\` | 调用 Vc1FindStartcode 并返回其结果。 | 已注释 | — |
| [0x102850](0x102850.c) | \`vc1SearchStartcode\` | 调用 vc1SearchStartcode 并返回其结果。 | 已注释 | — |
| [0x102860](0x102860.c) | \`Vc1DecSequenceLayerTable265\` | 调用 Vc1DecSequenceLayerTable265 并返回其结果。 | 已注释 | — |
| [0x102870](0x102870.c) | \`Vc1PutPictureOut\` | 将调用转交给 Vc1PutPictureOut。 | 已注释 | — |
| [0x102880](0x102880.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102890](0x102890.c) | \`vc1\_decode\_file\_format\` | 调用 vc1\_decode\_file\_format 并返回其结果。 | 已注释 | — |
| [0x1028a0](0x1028a0.c) | \`Vc1DecScHeaderIs3\` | 调用 Vc1DecScHeaderIs3 并返回其结果。 | 已注释 | — |
| [0x1028b0](0x1028b0.c) | \`Vc1SetPictureInfoDecode\` | 将调用转交给 Vc1SetPictureInfoDecode。 | 已注释 | — |
| [0x1028c0](0x1028c0.c) | \`Vc1ResetRegister\` | 调用 Vc1ResetRegister 并返回其结果。 | 已注释 | — |
| [0x1028d0](0x1028d0.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x1028e0](0x1028e0.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 将调用转发给外部函数 FbmDestroy。 | 外部符号 | — |
| [0x1028f0](0x1028f0.c) | \`Vc1PicWidthMore2048\` | 调用 Vc1PicWidthMore2048 并返回其结果。 | 已注释 | — |
| [0x102900](0x102900.c) | \`Vc1GetVldOffset\` | 调用 Vc1GetVldOffset 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102910](0x102910.c) | \`Vc1DecPicLayerInitScaleMV\` | 将调用转交给 Vc1DecPicLayerInitScaleMV。 | 已注释 | — |
| [0x102920](0x102920.c) | \`vc1DEC\_DecodeField\` | 调用 vc1DEC\_DecodeField 并返回其结果。 | 已注释 | — |
| [0x102930](0x102930.c) | \`Vc1SkipData\` | 将调用转交给 Vc1SkipData。 | 已注释 | — |
| [0x102940](0x102940.c) | \`Vc1CheckReturnBuffer\` | 调用 Vc1CheckReturnBuffer 并返回其结果。 | 已注释 | — |
| [0x102950](0x102950.c) | \`Vc1DecCtxExit\` | 调用 Vc1DecCtxExit 并返回其结果。 | 已注释 | — |
| [0x102960](0x102960.c) | \`Vc1SetDecoderBitsBuffer\` | 将调用转交给 Vc1SetDecoderBitsBuffer。 | 已注释 | — |
| [0x102970](0x102970.c) | \`Vc1ReleaseBitStreamData\` | 调用 Vc1ReleaseBitStreamData 并返回其结果。 | 已注释 | — |
| [0x102980](0x102980.c) | \`Vc1SetDispBuffer\` | 将调用转交给 Vc1SetDispBuffer。 | 已注释 | — |
| [0x102990](0x102990.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 将调用转发给外部函数 VDecoderRegister。 | 外部符号 | — |
| [0x1029a0](0x1029a0.c) | \`Vc1SetDecoderBitsInfoTs\` | 将调用转交给 Vc1SetDecoderBitsInfoTs。 | 已注释 | — |
| [0x1029b0](0x1029b0.c) | \`vc1DEC\_DecodeFrame\` | 调用 vc1DEC\_DecodeFrame 并返回其结果。 | 已注释 | — |
| [0x1029c0](0x1029c0.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 将调用转发给外部函数 FbmReturnBuffer。 | 外部符号 | — |
| [0x1029d0](0x1029d0.c) | \`Vc1SbmUpdateReadPointer\` | 将调用转交给 Vc1SbmUpdateReadPointer。 | 已注释 | — |
| [0x1029e0](0x1029e0.c) | \`Vc1SetEphsRegister\` | 将调用转交给 Vc1SetEphsRegister，不传入参数。 | 已注释 | 调用约定未知 |
| [0x1029f0](0x1029f0.c) | \`Vc1FlushPictures\` | 将调用转交给 Vc1FlushPictures。 | 已注释 | — |
| [0x102a00](0x102a00.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x102a10](0x102a10.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102a20](0x102a20.c) | \`Vc1HwLookBits\` | 调用 Vc1HwLookBits 并返回其结果。 | 已注释 | — |
| [0x102a30](0x102a30.c) | \`Vc1DecCtxInit\` | 调用 Vc1DecCtxInit 并返回其结果。 | 已注释 | — |
| [0x102a40](0x102a40.c) | \`Vc1DecPicLayerUnpackPictureLayer\` | 调用 Vc1DecPicLayerUnpackPictureLayer 并返回其结果。 | 已注释 | — |
| [0x102a50](0x102a50.c) | \`Vc1VeInterruptResult\` | 调用 Vc1VeInterruptResult 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102a60](0x102a60.c) | \`Vc1HwGetBits\` | 调用 Vc1HwGetBits 并返回其结果。 | 已注释 | — |
| [0x102a70](0x102a70.c) | \`vc1\_decode\_ts\_format\` | 调用 vc1\_decode\_ts\_format 并返回其结果。 | 已注释 | — |
| [0x102a80](0x102a80.c) | \`Vc1DecPicLayerUnpackFieldPictureLayer\` | 调用 Vc1DecPicLayerUnpackFieldPictureLayer 并返回其结果。 | 已注释 | — |
| [0x102a90](0x102a90.c) | \`Vc1RequestBitStreamData\` | 调用 Vc1RequestBitStreamData 并返回其结果。 | 已注释 | — |
| [0x102aa0](0x102aa0.c) | \`Vc1DecBitGetVLC\` | 调用 Vc1DecBitGetVLC 并返回其结果。 | 已注释 | — |
| [0x102ab0](0x102ab0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102ac8](0x102ac8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102af8](0x102af8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102b30](0x102b30.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102b78](0x102b78.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102b7c](0x102b7c.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x102bb4](0x102bb4.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x102bf0](0x102bf0.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x102c18](0x102c18.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x102c44](0x102c44.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x102c6c](0x102c6c.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x102c9c](0x102c9c.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x102cc0](0x102cc0.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x102ce4](0x102ce4.c) | \`CreateVc1Decoder\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x102dfc](0x102dfc.c) | \`CedarPluginVDInit\` | 功能未能确认；可见对 VDecoderRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x102ecc](0x102ecc.c) | \`Vc1DecoderInit\` | 功能未能确认；可见对 cdc\_malloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1033d8](0x1033d8.c) | \`Vc1DecoderReset\` | 功能未能确认；可见对 Vc1FlushPictures、Vc1DecSetSbmBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x1034b0](0x1034b0.c) | \`Vc1DecoderSetSbm\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x103664](0x103664.c) | \`Vc1DecoderGetFbm\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103728](0x103728.c) | \`Vc1DecoderGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x10375c](0x10375c.c) | \`vc1\_decode\_file\_format\` | 功能未能确认；可见对 Vc1RequestBitStreamData、Vc1GetEmptyFrameBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x103cd8](0x103cd8.c) | \`vc1\_decode\_ts\_format\` | 功能未能确认；可见对 Vc1RequestBitStreamData、Vc1FindStartcode 的调用。 | 未确认 | 全局起始猜测 |
| [0x104610](0x104610.c) | \`Vc1DecoderDecode\` | 功能未能确认；可见对 Vc1ResetRegister、vc1\_decode\_file\_format 的调用。 | 未确认 | 全局起始猜测 |
| [0x1047c8](0x1047c8.c) | \`Destroy\` | 功能未能确认；可见对 CdcMemPfree、Vc1DecCtxExit 的调用。 | 未确认 | — |
| [0x1048dc](0x1048dc.c) | \`Vc1DecEntryPointLayer\` | 功能未能确认；可见对 Vc1HwGetBits 的调用。 | 未确认 | 全局起始猜测 |
| [0x104d18](0x104d18.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x104d40](0x104d40.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x104d70](0x104d70.c) | \`Vc1DecPicLayerSetDimensionsInMB\` | 功能未能确认。 | 未确认 | — |
| [0x104ea0](0x104ea0.c) | \`Vc1DecPicLayerInitScaleMV\` | 功能未能确认。 | 未确认 | — |
| [0x1050e4](0x1050e4.c) | \`Vc1DecPicLayerInterlaceMVModeParams\` | 功能未能确认；可见对 Vc1DecBitGetVLC、Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x10535c](0x10535c.c) | \`Vc1DecPicLayerPanScanParams\` | 功能未能确认；可见对 Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x105500](0x105500.c) | \`Vc1DecPicLayerGetQuantizer\` | 功能未能确认。 | 未确认 | — |
| [0x10559c](0x10559c.c) | \`Vc1DecPicLayerQuantizationParams\` | 功能未能确认；可见对 Vc1HwGetBits、Vc1DecPicLayerGetQuantizer 的调用。 | 未确认 | 全局起始猜测 |
| [0x105748](0x105748.c) | \`Vc1DecPicLayerVOPDQuantParams\` | 功能未能确认；可见对 Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x105a24](0x105a24.c) | \`Vc1DecPicLayerSimpleMainProfile\` | 功能未能确认；可见对 Vc1HwGetBits、Vc1DecBitGetVLC 的调用。 | 未确认 | — |
| [0x106244](0x106244.c) | \`Vc1DecPicLayerAdvancedProfile\` | 功能未能确认；可见对 Vc1HwGetBits、Vc1DecBitGetVLC 的调用。 | 未确认 | 全局起始猜测 |
| [0x106840](0x106840.c) | \`Vc1DecPicLayerAdvancedProfilePB\` | 功能未能确认；可见对 Vc1DecPicLayerQuantizationParams、Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x106ce8](0x106ce8.c) | \`Vc1DecPicLayerFieldAdvancedProfile\` | 功能未能确认；可见对 Vc1DecPicLayerQuantizationParams、Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x106fa8](0x106fa8.c) | \`Vc1DecPicLayerFieldAdvancedProfilePB\` | 功能未能确认；可见对 Vc1DecPicLayerQuantizationParams、Vc1HwGetBits 的调用。 | 未确认 | 全局起始猜测 |
| [0x10777c](0x10777c.c) | \`Vc1DecPicLayerReadPicture\` | 功能未能确认；可见对 Vc1HwGetBits、Vc1DecPicLayerSetDimensionsInMB 的调用。 | 未确认 | 全局起始猜测 |
| [0x1078a4](0x1078a4.c) | \`Vc1DecPicLayerReadAdvancedPicture\` | 功能未能确认；可见对 Vc1DecPicLayerAdvancedProfilePB、Vc1DecPicLayerFieldAdvancedProfile 的调用。 | 未确认 | 全局起始猜测 |
| [0x1079f0](0x1079f0.c) | \`Vc1DecPicLayerUnpackFieldPictureLayer\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、Vc1DecPicLayerReadAdvancedPicture 的调用。 | 未确认 | 全局起始猜测 |
| [0x107dc0](0x107dc0.c) | \`Vc1DecPicLayerUnpackPictureLayer\` | 功能未能确认；可见对 Vc1DecPicLayerReadPicture、Vc1DecPicLayerUnpackFieldPictureLayer 的调用。 | 未确认 | — |
| [0x107ea4](0x107ea4.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x107edc](0x107edc.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x107f18](0x107f18.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x107f4c](0x107f4c.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x107f74](0x107f74.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x107fa0](0x107fa0.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x107fc8](0x107fc8.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x107ff8](0x107ff8.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x10801c](0x10801c.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x108048](0x108048.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x108074](0x108074.c) | \`vc1DecSetMaxSize\` | 功能未能确认。 | 未确认 | — |
| [0x108150](0x108150.c) | \`Vc1DecExtraData\` | 功能未能确认；可见对 memcpy、CdcMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x108724](0x108724.c) | \`Vc1PicWidthMore2048\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemPalloc 的调用。 | 未确认 | — |
| [0x1089b0](0x1089b0.c) | \`Vc1SetDeblockBuffer\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemPalloc 的调用。 | 未确认 | — |
| [0x108af8](0x108af8.c) | \`Vc1RequestFrameMemory\` | 功能未能确认；可见对 FbmCreate、FbmGetAlignValue 的调用。 | 未确认 | — |
| [0x1092b8](0x1092b8.c) | \`Vc1DecCtxInit\` | 功能未能确认；可见对 CdcMemPalloc、vc1DecSetMaxSize 的调用。 | 未确认 | — |
| [0x109724](0x109724.c) | \`Vc1DecSetSbmBuffer\` | 功能未能确认；可见对 SbmFlushStream 的调用。 | 未确认 | — |
| [0x109860](0x109860.c) | \`Vc1ResetDecodeParams\` | 功能未能确认。 | 未确认 | — |
| [0x10991c](0x10991c.c) | \`Vc1ResetRegister\` | 功能未能确认；可见对 CdcVeReset、Vc1SetEphsRegister 的调用。 | 未确认 | — |
| [0x1099c8](0x1099c8.c) | \`Vc1DecCtxExit\` | 功能未能确认；可见对 CdcMemPfree 的调用。 | 未确认 | — |
| [0x109bbc](0x109bbc.c) | \`Vc1DecCtxDecode\` | 功能未能确认；可见对 vc1DEC\_DecodeField、vc1DEC\_DecodeFrame 的调用。 | 未确认 | — |
| [0x109d5c](0x109d5c.c) | \`Vc1CheckReturnBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x109e10](0x109e10.c) | \`Vc1FlushPictures\` | 功能未能确认；可见对 FbmReturnBuffer、Vc1CheckReturnBuffer 的调用。 | 未确认 | — |
| [0x10a124](0x10a124.c) | \`Vc1RequestBitStreamData\` | 功能未能确认；可见对 SbmRequestStream、Vc1ReleaseBitStreamData 的调用。 | 未确认 | — |
| [0x10a3e0](0x10a3e0.c) | \`Vc1ReleaseBitStreamData\` | 功能未能确认；可见对 SbmFlushStream 的调用。 | 未确认 | — |
| [0x10a524](0x10a524.c) | \`Vc1GetEmptyFrameBuffer\` | 功能未能确认；可见对 FbmRequestBuffer、FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x10a6c8](0x10a6c8.c) | \`Vc1SbmUpdateReadPointer\` | 功能未能确认。 | 未确认 | — |
| [0x10a794](0x10a794.c) | \`Vc1PutPictureOut\` | 功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。 | 未确认 | — |
| [0x10a9d4](0x10a9d4.c) | \`Vc1ProcessPictureFinish\` | 功能未能确认。 | 未确认 | — |
| [0x10ab40](0x10ab40.c) | \`Vc1ComputeFilePts\` | 功能未能确认。 | 未确认 | — |
| [0x10ad20](0x10ad20.c) | \`Vc1ComputeTsPts\` | 功能未能确认。 | 未确认 | — |
| [0x10b09c](0x10b09c.c) | \`vc1SearchStartcode\` | 功能未能确认；可见对 Vc1SbmUpdateReadPointer 的调用。 | 未确认 | — |
| [0x10b20c](0x10b20c.c) | \`Vc1FindStartcode\` | 功能未能确认；可见对 Vc1RequestBitStreamData、vc1SearchStartcode 的调用。 | 未确认 | — |
| [0x10b3d4](0x10b3d4.c) | \`Vc1DecScHeaderNon3\` | 功能未能确认；可见对 Vc1SetDecoderBitsBuffer、Vc1SetDecoderBitsInfo 的调用。 | 未确认 | — |
| [0x10b55c](0x10b55c.c) | \`Vc1DecScHeaderIs3\` | 功能未能确认；可见对 Vc1SetDecoderBitsBuffer、Vc1SetDecoderBitsInfoTs 的调用。 | 未确认 | — |
| [0x10b7dc](0x10b7dc.c) | \`Vc1FillBitPlaneInfo\` | 功能未能确认；可见对 CdcMemFlushCache 的调用。 | 未确认 | — |
| [0x10c728](0x10c728.c) | \`vc1DEC\_DecodeSequence\` | 功能未能确认；可见对 Vc1DecSequenceLayer 的调用。 | 未确认 | — |
| [0x10c74c](0x10c74c.c) | \`vc1DEC\_DecodeEntryPoint\` | 功能未能确认；可见对 Vc1DecEntryPointLayer 的调用。 | 未确认 | — |
| [0x10c770](0x10c770.c) | \`vc1DEC\_DecodeFrame\` | 功能未能确认；可见对 Vc1DecPicLayerUnpackPictureLayer 的调用。 | 未确认 | — |
| [0x10c7b8](0x10c7b8.c) | \`vc1DEC\_DecodeField\` | 功能未能确认；可见对 Vc1DecPicLayerUnpackFieldPictureLayer 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c838](0x10c838.c) | \`Vc1DecSequenceLayer\` | 功能未能确认；可见对 Vc1HwGetBits、vc1DecSetMaxSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d74c](0x10d74c.c) | \`Vc1DecSequenceLayerTable265\` | 功能未能确认；可见对 Vc1GetBits、Vc1HwGetBits 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dcf8](0x10dcf8.c) | \`Vc1HwGetBits\` | 功能未能确认。 | 未确认 | — |
| [0x10dd88](0x10dd88.c) | \`Vc1HwLookBits\` | 功能未能确认。 | 未确认 | — |
| [0x10de18](0x10de18.c) | \`Vc1DecBitGetVLC\` | 功能未能确认；可见对 Vc1HwLookBits、Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x10df04](0x10df04.c) | \`Vc1SetDecoderBitsBuffer\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x10dfa0](0x10dfa0.c) | \`Vc1SetDecoderBitsInfo\` | 功能未能确认。 | 未确认 | — |
| [0x10e10c](0x10e10c.c) | \`Vc1PrintfReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x10e3b0](0x10e3b0.c) | \`Vc1SetDecoderBitsInfoTs\` | 功能未能确认。 | 未确认 | — |
| [0x10e528](0x10e528.c) | \`Vc1SetEphsRegister\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e580](0x10e580.c) | \`Vc1GetVldOffset\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e5b8](0x10e5b8.c) | \`Vc1VeInterruptResult\` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x10e6d8](0x10e6d8.c) | \`Vc1SetReconstructBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x10e990](0x10e990.c) | \`Vc1SetRotScaleBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x10ec14](0x10ec14.c) | \`Vc1SetDispBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x10ec78](0x10ec78.c) | \`Vc1SetPictureInfoDecode\` | 功能未能确认；可见对 Vc1SetDispBuffer、Vc1SetReconstructBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x110788](0x110788.c) | \`Vc1GetBits\` | 功能未能确认；可见对 Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x110864](0x110864.c) | \`Vc1SkipData\` | 功能未能确认；可见对 Vc1SbmUpdateReadPointer、Vc1SetDecoderBitsBuffer 的调用。 | 未确认 | — |
| [0x110d34](0x110d34.c) | \`Vc1DecBitPlaneNorm2Bits\` | 功能未能确认；可见对 Vc1HwGetBits、Vc1HwLookBits 的调用。 | 未确认 | — |
| [0x110ecc](0x110ecc.c) | \`Vc1DecBitPlaneNorm6Bits\` | 功能未能确认；可见对 Vc1HwLookBits、Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x11154c](0x11154c.c) | \`Vc1DecBitPlaneRowskipBits\` | 功能未能确认；可见对 Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x111674](0x111674.c) | \`Vc1DecBitPlaneColskipBits\` | 功能未能确认；可见对 Vc1HwGetBits 的调用。 | 未确认 | — |
| [0x11179c](0x11179c.c) | \`Vc1DecBitPlaneDiff\` | 功能未能确认。 | 未确认 | — |
| [0x11195c](0x11195c.c) | \`Vc1DecBitPlaneDiff2Bits\` | 功能未能确认；可见对 Vc1DecBitPlaneNorm2Bits、Vc1DecBitPlaneDiff 的调用。 | 未确认 | — |
| [0x1119cc](0x1119cc.c) | \`Vc1DecBitPlaneDiff6Bits\` | 功能未能确认；可见对 Vc1DecBitPlaneNorm6Bits、Vc1DecBitPlaneDiff 的调用。 | 未确认 | — |
| [0x111a3c](0x111a3c.c) | \`Vc1DecBitPlaneRawBits\` | 功能未能确认。 | 未确认 | — |
| [0x111a5c](0x111a5c.c) | \`Vc1DecBitPlaneReadBitplane\` | 功能未能确认；可见对 Vc1HwGetBits、Vc1HwLookBits 的调用。 | 未确认 | — |
| [0x111c44](0x111c44.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12b000](0x12b000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b008](0x12b008.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b010](0x12b010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b018](0x12b018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b020](0x12b020.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b028](0x12b028.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b030](0x12b030.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b040](0x12b040.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b048](0x12b048.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b050](0x12b050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b060](0x12b060.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b068](0x12b068.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b070](0x12b070.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b078](0x12b078.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b080](0x12b080.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b088](0x12b088.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b090](0x12b090.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
