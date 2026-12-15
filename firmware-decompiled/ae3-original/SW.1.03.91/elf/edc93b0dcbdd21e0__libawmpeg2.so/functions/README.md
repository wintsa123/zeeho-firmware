<!-- index_readmes.py -->

# libawmpeg2.so · AArch64 · edc93b0dcbdd 函数索引

[上级组件](../README.md)

正文 135 · 未确认 100 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 38

地址分段：[0x102778–0x11f098](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102778](0x102778.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x102790](0x102790.c) | \`FUN\_00102790\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1027b0](0x1027b0.c) | \`Mpeg2ParsePictureHeader\` | 调用 Mpeg2ParsePictureHeader 并返回其结果。 | 已注释 | — |
| [0x1027c0](0x1027c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1027d0](0x1027d0.c) | \`Mpeg2ParsePictureInfo\` | 调用 Mpeg2ParsePictureInfo 并返回其结果。 | 已注释 | — |
| [0x1027e0](0x1027e0.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 将调用转发给外部函数 FbmCreate。 | 外部符号 | — |
| [0x1027f0](0x1027f0.c) | \`Mpeg2SearchStartcode\` | 功能未能确认；可见对 Mpeg2SearchStartcode 的调用。 | 未确认 | — |
| [0x102800](0x102800.c) | \`Mpeg2ParseSequenceInfo\` | 调用 Mpeg2ParseSequenceInfo 并返回其结果。 | 已注释 | — |
| [0x102810](0x102810.c) | \`Mpeg2ProcessPictureFinish\` | 将调用转交给 Mpeg2ProcessPictureFinish。 | 已注释 | — |
| [0x102820](0x102820.c) | \`Mpeg2CheckFrameErrorCase\` | 调用 Mpeg2CheckFrameErrorCase 并返回其结果。 | 已注释 | — |
| [0x102830](0x102830.c) | \`Mpeg2GetStartcodeBitOffet\` | 调用 Mpeg2GetStartcodeBitOffet 并返回其结果。 | 已注释 | — |
| [0x102840](0x102840.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102850](0x102850.c) | \`Mpeg2RequestBitstreamData\` | 调用 Mpeg2RequestBitstreamData 并返回其结果。 | 已注释 | — |
| [0x102860](0x102860.c) | \`Mpeg2RevertSomeData\` | 将调用转交给 Mpeg2RevertSomeData。 | 已注释 | — |
| [0x102870](0x102870.c) | \`Mpeg2FlushPictures\` | 将调用转交给 Mpeg2FlushPictures。 | 已注释 | — |
| [0x102880](0x102880.c) | \`Mpeg2RequestFrameMemory\` | 调用 Mpeg2RequestFrameMemory 并返回其结果。 | 已注释 | — |
| [0x102890](0x102890.c) | \`Mpeg2ConfigMafRegisters\` | 将调用转交给 Mpeg2ConfigMafRegisters。 | 已注释 | — |
| [0x1028a0](0x1028a0.c) | \`Mpeg2GetDecodeBitOffset\` | 调用 Mpeg2GetDecodeBitOffset 并返回其结果。 | 已注释 | — |
| [0x1028b0](0x1028b0.c) | \`Mpeg2SwSearchStartcode\` | 调用 Mpeg2SwSearchStartcode 并返回其结果。 | 已注释 | — |
| [0x1028c0](0x1028c0.c) | \`Mpeg2InitDecode\` | 将调用转交给 Mpeg2InitDecode。 | 已注释 | — |
| [0x1028d0](0x1028d0.c) | \`Mpeg2SetSbmRegister\` | 将调用转交给 Mpeg2SetSbmRegister。 | 已注释 | — |
| [0x1028e0](0x1028e0.c) | \`Mpeg2GetEmptyFrameBuf\` | 调用 Mpeg2GetEmptyFrameBuf 并返回其结果。 | 已注释 | — |
| [0x1028f0](0x1028f0.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 将调用转发给外部函数 FbmGetAlignValue。 | 外部符号 | — |
| [0x102900](0x102900.c) | \`Mpeg2HwSearchStartcode\` | 调用 Mpeg2HwSearchStartcode 并返回其结果。 | 已注释 | — |
| [0x102910](0x102910.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102920](0x102920.c) | \`Mpeg2ProcessStartCode\` | 调用 Mpeg2ProcessStartCode 并返回其结果。 | 已注释 | — |
| [0x102930](0x102930.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 将调用转发给外部函数 FbmRequestBuffer。 | 外部符号 | — |
| [0x102940](0x102940.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 将调用转发给外部函数 FbmShareBuffer。 | 外部符号 | — |
| [0x102950](0x102950.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x102960](0x102960.c) | \`Mpeg2SetDefaultForMpeg1\` | 将调用转交给 Mpeg2SetDefaultForMpeg1。 | 已注释 | — |
| [0x102970](0x102970.c) | \`Mpeg2ReleaseBitstreamData\` | 调用 Mpeg2ReleaseBitstreamData 并返回其结果。 | 已注释 | — |
| [0x102980](0x102980.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102990](0x102990.c) | \`Mpeg2SetPictureSize\` | 调用 Mpeg2SetPictureSize 并返回其结果。 | 已注释 | — |
| [0x1029a0](0x1029a0.c) | \`Mpeg2InitMafBuf\` | 调用 Mpeg2InitMafBuf 并返回其结果。 | 已注释 | — |
| [0x1029b0](0x1029b0.c) | \`Mpeg2JudgeStartcode\` | 调用 Mpeg2JudgeStartcode 并返回其结果。 | 已注释 | — |
| [0x1029c0](0x1029c0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1029d0](0x1029d0.c) | \`Mpeg2GetErrorCaseValue\` | 调用 Mpeg2GetErrorCaseValue 并返回其结果。 | 已注释 | — |
| [0x1029e0](0x1029e0.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x1029f0](0x1029f0.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 将调用转发给外部函数 FbmDestroy。 | 外部符号 | — |
| [0x102a00](0x102a00.c) | \`Mpeg2ProcessActiveFormat\` | 将调用转交给 Mpeg2ProcessActiveFormat。 | 已注释 | — |
| [0x102a10](0x102a10.c) | \`Mpeg2SetPictureInfo\` | 调用 Mpeg2SetPictureInfo 并返回其结果。 | 已注释 | — |
| [0x102a20](0x102a20.c) | \`Mpeg2PictureHeaderAction\` | 将调用转交给 Mpeg2PictureHeaderAction。 | 已注释 | — |
| [0x102a30](0x102a30.c) | \`Mpeg2DecodeSetSbmBuf\` | 将调用转交给 Mpeg2DecodeSetSbmBuf。 | 已注释 | — |
| [0x102a40](0x102a40.c) | \`Mpeg2VeIsr\` | 调用 Mpeg2VeIsr 并返回其结果。 | 已注释 | — |
| [0x102a50](0x102a50.c) | \`Mpeg2ParseExtensionInfo\` | 调用 Mpeg2ParseExtensionInfo 并返回其结果。 | 已注释 | — |
| [0x102a60](0x102a60.c) | \`Mpeg2ComputePicPts\` | 将调用转交给 Mpeg2ComputePicPts。 | 已注释 | — |
| [0x102a70](0x102a70.c) | \`Mpeg2SbmUpdateReadPointer\` | 将调用转交给 Mpeg2SbmUpdateReadPointer。 | 已注释 | — |
| [0x102a80](0x102a80.c) | \`Mpeg2SetDisplayBuf\` | 将调用转交给 Mpeg2SetDisplayBuf。 | 已注释 | — |
| [0x102a90](0x102a90.c) | \`Mpeg2DecoderReset\` | 将调用转交给 Mpeg2DecoderReset。 | 已注释 | — |
| [0x102aa0](0x102aa0.c) | \`Mpeg2SearchNextPicStartcode\` | 调用 Mpeg2SearchNextPicStartcode 并返回其结果。 | 已注释 | — |
| [0x102ab0](0x102ab0.c) | \`Mpeg2PutPictureOut\` | 将调用转交给 Mpeg2PutPictureOut。 | 已注释 | — |
| [0x102ac0](0x102ac0.c) | \`Mpeg2CheckVeIdle\` | 调用 Mpeg2CheckVeIdle 并返回其结果。 | 已注释 | — |
| [0x102ad0](0x102ad0.c) | \`Mpeg2ParseQuantMatrixExtension\` | 将调用转交给 Mpeg2ParseQuantMatrixExtension。 | 已注释 | — |
| [0x102ae0](0x102ae0.c) | \`Mpeg2ParsePictureExtensionInfo\` | 调用 Mpeg2ParsePictureExtensionInfo 并返回其结果。 | 已注释 | — |
| [0x102af0](0x102af0.c) | \`Mpeg2SetRotateScaleBuf\` | 将调用转交给 Mpeg2SetRotateScaleBuf。 | 已注释 | — |
| [0x102b00](0x102b00.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 将调用转发给外部函数 VDecoderRegister。 | 外部符号 | — |
| [0x102b10](0x102b10.c) | \`Mpeg2ComputeAspectRatio\` | 将调用转交给 Mpeg2ComputeAspectRatio。 | 已注释 | — |
| [0x102b20](0x102b20.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 将调用转发给外部函数 FbmReturnBuffer。 | 外部符号 | — |
| [0x102b30](0x102b30.c) | \`Mpeg2SetHwStartCodeInfo\` | 调用 Mpeg2SetHwStartCodeInfo 并返回其结果。 | 已注释 | — |
| [0x102b40](0x102b40.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x102b50](0x102b50.c) | \`Mpeg2ResetTopRegister\` | 将调用转交给 Mpeg2ResetTopRegister。 | 已注释 | — |
| [0x102b60](0x102b60.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102b70](0x102b70.c) | \`Mpeg2SetReconstructBuf\` | 将调用转交给 Mpeg2SetReconstructBuf。 | 已注释 | — |
| [0x102b80](0x102b80.c) | \`Mpeg2ResetDecodeParams\` | 将调用转交给 Mpeg2ResetDecodeParams。 | 已注释 | — |
| [0x102b90](0x102b90.c) | \`Mpeg2SetQuantMatrix\` | 将调用转交给 Mpeg2SetQuantMatrix。 | 已注释 | — |
| [0x102ba0](0x102ba0.c) | \`Mpeg2NewUpdateSbmBuffer\` | 将调用转交给 Mpeg2NewUpdateSbmBuffer。 | 已注释 | — |
| [0x102bb0](0x102bb0.c) | \`Mpeg2JudgeNextStartCode\` | 调用 Mpeg2JudgeNextStartCode 并返回其结果。 | 已注释 | — |
| [0x102bc0](0x102bc0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102bd8](0x102bd8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c08](0x102c08.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c40](0x102c40.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102c88](0x102c88.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c8c](0x102c8c.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x102cc8](0x102cc8.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x102cf4](0x102cf4.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x102d1c](0x102d1c.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x102d40](0x102d40.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x102d64](0x102d64.c) | \`SbmBufferWritePointer\` | 功能未能确认。 | 未确认 | — |
| [0x102d88](0x102d88.c) | \`CreateMpeg2Decoder\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | — |
| [0x102e5c](0x102e5c.c) | \`CedarPluginVDInit\` | 功能未能确认；可见对 VDecoderRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x102f60](0x102f60.c) | \`Mpeg2DecoderInit\` | 功能未能确认；可见对 memcpy、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1031cc](0x1031cc.c) | \`Mpeg2DecoderReset\` | 功能未能确认；可见对 Mpeg2FlushPictures、Mpeg2DecodeSetSbmBuf 的调用。 | 未确认 | — |
| [0x103278](0x103278.c) | \`Mpeg2DecoderSetSbm\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x1033b4](0x1033b4.c) | \`Mpeg2DecoderGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x1033f8](0x1033f8.c) | \`Mpeg2DecoderGetFbm\` | 功能未能确认。 | 未确认 | — |
| [0x10349c](0x10349c.c) | \`Mpeg2JudgeNextStartCode\` | 功能未能确认；可见对 SbmBufferWritePointer、Mpeg2SetHwStartCodeInfo 的调用。 | 未确认 | — |
| [0x1038a4](0x1038a4.c) | \`Mpeg2CheckFrameErrorCase\` | 功能未能确认；可见对 Mpeg2GetErrorCaseValue 的调用。 | 未确认 | — |
| [0x103950](0x103950.c) | \`Mpeg2DecoderDecode\` | 功能未能确认；可见对 Mpeg2ParsePictureHeader、Mpeg2CheckVeIdle 的调用。 | 未确认 | 全局起始猜测 |
| [0x10441c](0x10441c.c) | \`Destroy\` | 功能未能确认；可见对 CdcMemPfree、FbmDestroy 的调用。 | 未确认 | — |
| [0x1045d4](0x1045d4.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x10460c](0x10460c.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x104640](0x104640.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x10466c](0x10466c.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x104694](0x104694.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x1046bc](0x1046bc.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x1046ec](0x1046ec.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x104710](0x104710.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x10473c](0x10473c.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x104768](0x104768.c) | \`Mpeg2InitDecode\` | 功能未能确认；可见对 CdcVeGetIcVeVersion、CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x1049ac](0x1049ac.c) | \`Mpeg2FlushPictures\` | 功能未能确认；可见对 FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x105060](0x105060.c) | \`Mpeg2DecodeSetSbmBuf\` | 功能未能确认；可见对 SbmFlushStream 的调用。 | 未确认 | — |
| [0x1051a4](0x1051a4.c) | \`Mpeg2SbmUpdateReadPointer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105344](0x105344.c) | \`Mpeg2SetDefaultForMpeg1\` | 功能未能确认。 | 未确认 | — |
| [0x1053cc](0x1053cc.c) | \`Mpeg2PictureHeaderAction\` | 功能未能确认。 | 未确认 | — |
| [0x1055f4](0x1055f4.c) | \`Mpeg2ComputeAspectRatio\` | 功能未能确认。 | 未确认 | — |
| [0x10569c](0x10569c.c) | \`Mpeg2ComputeScaleRatio\` | 功能未能确认。 | 未确认 | — |
| [0x105734](0x105734.c) | \`Mpeg2InitMafBuf\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemFlushCache 的调用。 | 未确认 | — |
| [0x1058fc](0x1058fc.c) | \`Mpeg2RequestFrameMemory\` | 功能未能确认；可见对 FbmCreate、FbmGetAlignValue 的调用。 | 未确认 | 全局起始猜测 |
| [0x106238](0x106238.c) | \`Mpeg2ParseSequenceInfo\` | 功能未能确认；可见对 builtin\_memcpy、Mpeg2ComputeAspectRatio 的调用。 | 未确认 | 全局起始猜测 |
| [0x106868](0x106868.c) | \`Mpeg2ParsePictureInfo\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer 的调用。 | 未确认 | — |
| [0x106a28](0x106a28.c) | \`Mpeg2ParsePictureExtensionInfo\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer 的调用。 | 未确认 | — |
| [0x106c78](0x106c78.c) | \`Mpeg2ParseQuantMatrixExtension\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer 的调用。 | 未确认 | — |
| [0x106e38](0x106e38.c) | \`Mpeg2ParseExtensionInfo\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer、Mpeg2ParseQuantMatrixExtension 的调用。 | 未确认 | — |
| [0x106fec](0x106fec.c) | \`Mpeg2ComputePicPts\` | 功能未能确认。 | 未确认 | — |
| [0x107424](0x107424.c) | \`Mpeg2ProcessActiveFormat\` | 功能未能确认。 | 未确认 | — |
| [0x107a78](0x107a78.c) | \`Mpeg2ProcessStartCode\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer、Mpeg2ProcessActiveFormat 的调用。 | 未确认 | — |
| [0x107ba4](0x107ba4.c) | \`Mpeg2SearchStartcode\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer 的调用。 | 未确认 | — |
| [0x107d94](0x107d94.c) | \`Mpeg2SwSearchStartcode\` | 功能未能确认；可见对 Mpeg2RequestBitstreamData、Mpeg2SearchStartcode 的调用。 | 未确认 | — |
| [0x107fc0](0x107fc0.c) | \`Mpeg2JudgeStartcode\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer 的调用。 | 未确认 | — |
| [0x108348](0x108348.c) | \`Mpeg2HwSearchStartcode\` | 功能未能确认；可见对 Mpeg2RequestBitstreamData、Mpeg2SetHwStartCodeInfo 的调用。 | 未确认 | — |
| [0x1087ac](0x1087ac.c) | \`Mpeg2RequestBitstreamData\` | 功能未能确认；可见对 SbmRequestStream、Mpeg2ReleaseBitstreamData 的调用。 | 未确认 | 全局起始猜测 |
| [0x108bac](0x108bac.c) | \`Mpeg2ReleaseBitstreamData\` | 功能未能确认；可见对 SbmFlushStream 的调用。 | 未确认 | — |
| [0x108cf0](0x108cf0.c) | \`Mpeg2ParsePictureHeader\` | 功能未能确认；可见对 Mpeg2RequestBitstreamData、Mpeg2SwSearchStartcode 的调用。 | 未确认 | 全局起始猜测 |
| [0x109204](0x109204.c) | \`Mpeg2PutPictureOut\` | 功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。 | 未确认 | — |
| [0x1096c8](0x1096c8.c) | \`Mpeg2RevertSomeData\` | 功能未能确认。 | 未确认 | — |
| [0x10980c](0x10980c.c) | \`Mpeg2UpdateSbmBuffer\` | 功能未能确认；可见对 Mpeg2GetDecodeBitOffset、Mpeg2SbmUpdateReadPointer 的调用。 | 未确认 | 全局起始猜测 |
| [0x109a44](0x109a44.c) | \`Mpeg2NewUpdateSbmBuffer\` | 功能未能确认；可见对 Mpeg2SbmUpdateReadPointer、Mpeg2RequestBitstreamData 的调用。 | 未确认 | 子程序不返回 |
| [0x109b08](0x109b08.c) | \`mpeg2\_exchange\_values\` | 功能未能确认。 | 未确认 | — |
| [0x109b4c](0x109b4c.c) | \`Mpeg2ProcessPictureFinish\` | 功能未能确认。 | 未确认 | — |
| [0x10a174](0x10a174.c) | \`Mpeg2GetEmptyFrameBuf\` | 功能未能确认；可见对 FbmRequestBuffer、FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x10a508](0x10a508.c) | \`Mpeg2SearchNextPicStartcode\` | 功能未能确认；可见对 Mpeg2HwSearchStartcode、Mpeg2SwSearchStartcode 的调用。 | 未确认 | — |
| [0x10a5b0](0x10a5b0.c) | \`Mpeg2ResetDecodeParams\` | 功能未能确认。 | 未确认 | — |
| [0x10a67c](0x10a67c.c) | \`Mpeg2SwCalculatePicLength\` | 功能未能确认；可见对 Mpeg2SearchStartcode、memcpy 的调用。 | 未确认 | — |
| [0x10a978](0x10a978.c) | \`Mpeg2JudgePictureEnd\` | 功能未能确认。 | 未确认 | — |
| [0x10ab60](0x10ab60.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x10ab88](0x10ab88.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x10abb8](0x10abb8.c) | \`Mpeg2SetQuantMatrix\` | 功能未能确认。 | 未确认 | — |
| [0x10ac80](0x10ac80.c) | \`Mpeg2SetHwStartCodeInfo\` | 功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x10af34](0x10af34.c) | \`Mpeg2SetPictureSize\` | 功能未能确认。 | 未确认 | — |
| [0x10b070](0x10b070.c) | \`Mpeg2SetDisplayBuf\` | 功能未能确认。 | 未确认 | — |
| [0x10b104](0x10b104.c) | \`Mpeg2ConfigMafRegisters\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x10b428](0x10b428.c) | \`Mpeg2SetPictureInfo\` | 功能未能确认；可见对 Mpeg2SetDisplayBuf、CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x10bce4](0x10bce4.c) | \`Mpeg2ResetTopRegister\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x10bdb0](0x10bdb0.c) | \`Mpeg2SetReconstructBuf\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、Mpeg2ResetTopRegister 的调用。 | 未确认 | — |
| [0x10c1bc](0x10c1bc.c) | \`Mpeg2SetRotateScaleBuf\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x10c644](0x10c644.c) | \`Mpeg2SetSbmRegister\` | 功能未能确认。 | 未确认 | — |
| [0x10c908](0x10c908.c) | \`Mpeg2CheckVeIdle\` | 功能未能确认。 | 未确认 | — |
| [0x10c948](0x10c948.c) | \`Mpeg2GetStartcodeBitOffet\` | 功能未能确认。 | 未确认 | — |
| [0x10c970](0x10c970.c) | \`Mpeg2GetDecodeBitOffset\` | 功能未能确认。 | 未确认 | — |
| [0x10c99c](0x10c99c.c) | \`Mpeg2VeIsr\` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 未确认 | 全局起始猜测 |
| [0x10cb00](0x10cb00.c) | \`Mpeg2GetErrorCaseValue\` | 功能未能确认。 | 未确认 | — |
| [0x10cb28](0x10cb28.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11f000](0x11f000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11f008](0x11f008.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f010](0x11f010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f018](0x11f018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f020](0x11f020.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f028](0x11f028.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11f030](0x11f030.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f040](0x11f040.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f048](0x11f048.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f050](0x11f050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f058](0x11f058.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11f068](0x11f068.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f070](0x11f070.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f078](0x11f078.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f080](0x11f080.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f088](0x11f088.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f090](0x11f090.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11f098](0x11f098.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
