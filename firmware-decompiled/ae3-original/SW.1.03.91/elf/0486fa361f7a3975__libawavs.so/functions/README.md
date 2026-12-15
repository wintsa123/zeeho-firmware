<!-- index_readmes.py -->

# libawavs.so · AArch64 · 0486fa361f7a 函数索引

[上级组件](../README.md)

正文 129 · 未确认 99 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 71

地址分段：[0x1022d0–0x1200a0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1022d0](0x1022d0.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1022f0](0x1022f0.c) | \`FUN\_001022f0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102310](0x102310.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102320](0x102320.c) | \`AvsRequestBitstreamData\` | 调用 AvsRequestBitstreamData 并返回其结果。 | 已注释 | — |
| [0x102330](0x102330.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 将调用转发给外部函数 FbmCreate。 | 外部符号 | — |
| [0x102340](0x102340.c) | \`AvsConfigureFrameInfoRegister\` | 调用 AvsConfigureFrameInfoRegister 并返回其结果。 | 已注释 | — |
| [0x102350](0x102350.c) | \`AvsInitDecode\` | 将调用转交给 AvsInitDecode。 | 已注释 | — |
| [0x102360](0x102360.c) | \`AvsCheckErrorCase\` | 将调用转交给 AvsCheckErrorCase，不传入参数。 | 已注释 | 调用约定未知 |
| [0x102370](0x102370.c) | \`AvsProcessErrorFrame\` | 调用 AvsProcessErrorFrame 并返回其结果。 | 已注释 | — |
| [0x102380](0x102380.c) | \`AvsConfigureConstRegister\` | 将调用转交给 AvsConfigureConstRegister。 | 已注释 | — |
| [0x102390](0x102390.c) | \`AvsRequestFrameMemory\` | 调用 AvsRequestFrameMemory 并返回其结果。 | 已注释 | — |
| [0x1023a0](0x1023a0.c) | \`AvsFlushPictures\` | 将调用转交给 AvsFlushPictures。 | 已注释 | — |
| [0x1023b0](0x1023b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1023c0](0x1023c0.c) | \`AvsConfigureDecodePicRegister\` | 将调用转交给 AvsConfigureDecodePicRegister。 | 已注释 | — |
| [0x1023d0](0x1023d0.c) | \`RePalloc\_add\_0x80\_sbmInfo\` | 调用 RePalloc\_add\_0x80\_sbmInfo 并返回其结果。 | 已注释 | — |
| [0x1023e0](0x1023e0.c) | \`&lt;EXTERNAL&gt;::FbmDebugPrintStatus\` | 将调用转发给外部函数 FbmDebugPrintStatus。 | 外部符号 | — |
| [0x1023f0](0x1023f0.c) | \`AvsComputeAspectRatio\` | 将调用转交给 AvsComputeAspectRatio。 | 已注释 | — |
| [0x102400](0x102400.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 将调用转发给外部函数 FbmGetAlignValue。 | 外部符号 | — |
| [0x102410](0x102410.c) | \`AvsSearchStartcode\` | 调用 AvsSearchStartcode 并返回其结果。 | 已注释 | — |
| [0x102420](0x102420.c) | \`AvsSearchNextPicStartcode\` | 调用 AvsSearchNextPicStartcode 并返回其结果。 | 已注释 | — |
| [0x102430](0x102430.c) | \`RePalloc\_temp\_sbmInfo\` | 调用 RePalloc\_temp\_sbmInfo 并返回其结果。 | 已注释 | — |
| [0x102440](0x102440.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102450](0x102450.c) | \`AVS\_Get\_Cur\_MB\_num\` | 调用 AVS\_Get\_Cur\_MB\_num 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102460](0x102460.c) | \`AvsReleaseBitstreamData\` | 调用 AvsReleaseBitstreamData 并返回其结果。 | 已注释 | — |
| [0x102470](0x102470.c) | \`AvsParseSeqExtensionInfo\` | 调用 AvsParseSeqExtensionInfo 并返回其结果。 | 已注释 | — |
| [0x102480](0x102480.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 将调用转发给外部函数 FbmRequestBuffer。 | 外部符号 | — |
| [0x102490](0x102490.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 将调用转发给外部函数 FbmShareBuffer。 | 外部符号 | — |
| [0x1024a0](0x1024a0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x1024b0](0x1024b0.c) | \`AvsForceReturnDelyedFbm\` | 将调用转交给 AvsForceReturnDelyedFbm。 | 已注释 | — |
| [0x1024c0](0x1024c0.c) | \`AvsHwGetSeVal\` | 调用 AvsHwGetSeVal 并返回其结果。 | 已注释 | — |
| [0x1024d0](0x1024d0.c) | \`AvsJudgeFieldValid\` | 调用 AvsJudgeFieldValid 并返回其结果。 | 已注释 | — |
| [0x1024e0](0x1024e0.c) | \`AvsComputePicPts\` | 将调用转交给 AvsComputePicPts。 | 已注释 | — |
| [0x1024f0](0x1024f0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102500](0x102500.c) | \`AvsPutPictureOut\` | 将调用转交给 AvsPutPictureOut。 | 已注释 | — |
| [0x102510](0x102510.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x102520](0x102520.c) | \`AvsHwGetUeVal\` | 调用 AvsHwGetUeVal 并返回其结果。 | 已注释 | — |
| [0x102530](0x102530.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 将调用转发给外部函数 FbmDestroy。 | 外部符号 | — |
| [0x102540](0x102540.c) | \`AvsConfigureTriggerRegister\` | 将调用转交给 AvsConfigureTriggerRegister。 | 已注释 | — |
| [0x102550](0x102550.c) | \`AvsProcessPictureFinish\` | 将调用转交给 AvsProcessPictureFinish。 | 已注释 | — |
| [0x102560](0x102560.c) | \`AvsVeIsr\` | 调用 AvsVeIsr 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102570](0x102570.c) | \`AvsCheckVeIdle\` | 调用 AvsCheckVeIdle 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102580](0x102580.c) | \`AvsAddEndFlag\` | 调用 AvsAddEndFlag 并返回其结果。 | 已注释 | — |
| [0x102590](0x102590.c) | \`AvsProcessExtraData\` | 调用 AvsProcessExtraData 并返回其结果。 | 已注释 | — |
| [0x1025a0](0x1025a0.c) | \`AvsCopySliceData\` | 将调用转交给 AvsCopySliceData。 | 已注释 | — |
| [0x1025b0](0x1025b0.c) | \`AvsConfigureDecodeExtraDataBuffer\` | 将调用转交给 AvsConfigureDecodeExtraDataBuffer。 | 已注释 | — |
| [0x1025c0](0x1025c0.c) | \`AvsDecoderReset\` | 将调用转交给 AvsDecoderReset。 | 已注释 | — |
| [0x1025d0](0x1025d0.c) | \`AvsSbmUpdateReadPointer\` | 将调用转交给 AvsSbmUpdateReadPointer。 | 已注释 | — |
| [0x1025e0](0x1025e0.c) | \`AvsSearchStuffbits\` | 调用 AvsSearchStuffbits 并返回其结果。 | 已注释 | — |
| [0x1025f0](0x1025f0.c) | \`AvsResetDecodeParams\` | 将调用转交给 AvsResetDecodeParams。 | 已注释 | — |
| [0x102600](0x102600.c) | \`AvsHwGetBits\` | 调用 AvsHwGetBits 并返回其结果。 | 已注释 | — |
| [0x102610](0x102610.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 将调用转发给外部函数 VDecoderRegister。 | 外部符号 | — |
| [0x102620](0x102620.c) | \`AvsGetEmptyFrameBuf\` | 调用 AvsGetEmptyFrameBuf 并返回其结果。 | 已注释 | — |
| [0x102630](0x102630.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x102640](0x102640.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 将调用转发给外部函数 FbmReturnBuffer。 | 外部符号 | — |
| [0x102650](0x102650.c) | \`AvsDecodeSetSbmBuf\` | 将调用转交给 AvsDecodeSetSbmBuf。 | 已注释 | — |
| [0x102660](0x102660.c) | \`AvsParsePBPictureInfo\` | 调用 AvsParsePBPictureInfo 并返回其结果。 | 已注释 | — |
| [0x102670](0x102670.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x102680](0x102680.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102690](0x102690.c) | \`AvsParseIPictureInfo\` | 调用 AvsParseIPictureInfo 并返回其结果。 | 已注释 | — |
| [0x1026a0](0x1026a0.c) | \`AvsUpdateSbmBuffer\` | 将调用转交给 AvsUpdateSbmBuffer。 | 已注释 | — |
| [0x1026b0](0x1026b0.c) | \`AvsParsePictureHeader\` | 调用 AvsParsePictureHeader 并返回其结果。 | 已注释 | — |
| [0x1026c0](0x1026c0.c) | \`AvsParseSequenceInfo\` | 调用 AvsParseSequenceInfo 并返回其结果。 | 已注释 | — |
| [0x1026d0](0x1026d0.c) | \`AvsSwSearchStartcode\` | 调用 AvsSwSearchStartcode 并返回其结果。 | 已注释 | — |
| [0x1026e0](0x1026e0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1026f8](0x1026f8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102728](0x102728.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102760](0x102760.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1027a8](0x1027a8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1027ac](0x1027ac.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x1027e4](0x1027e4.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x102820](0x102820.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x102854](0x102854.c) | \`CdcMemCopy\` | 功能未能确认。 | 未确认 | — |
| [0x102894](0x102894.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x1028c0](0x1028c0.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x1028e8](0x1028e8.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x10290c](0x10290c.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x102930](0x102930.c) | \`SbmStreamFrameNum\` | 功能未能确认。 | 未确认 | — |
| [0x102954](0x102954.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x102980](0x102980.c) | \`CreateAvsDecoder\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x102a98](0x102a98.c) | \`CedarPluginVDInit\` | 功能未能确认；可见对 VDecoderRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x102b68](0x102b68.c) | \`AvsDecoderInit\` | 功能未能确认；可见对 memcpy、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x103134](0x103134.c) | \`AvsDecoderReset\` | 功能未能确认；可见对 AvsFlushPictures、AvsDecodeSetSbmBuf 的调用。 | 未确认 | — |
| [0x1031e4](0x1031e4.c) | \`AvsDecoderSetSbm\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x10337c](0x10337c.c) | \`AvsDecoderGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x1033c0](0x1033c0.c) | \`AvsDecoderGetFbm\` | 功能未能确认。 | 未确认 | — |
| [0x103468](0x103468.c) | \`AvsGetDecodedFbmBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x103510](0x103510.c) | \`AvsDecoderDecode\` | 功能未能确认；可见对 SbmStreamFrameNum、AvsParsePictureHeader 的调用。 | 未确认 | 全局起始猜测 |
| [0x104604](0x104604.c) | \`Destroy\` | 功能未能确认；可见对 CdcMemPfree、FbmDestroy 的调用。 | 未确认 | — |
| [0x104800](0x104800.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x104838](0x104838.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x104874](0x104874.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x1048a8](0x1048a8.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x1048d0](0x1048d0.c) | \`CdcMemCopy\` | 功能未能确认。 | 未确认 | — |
| [0x104910](0x104910.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x104938](0x104938.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x104968](0x104968.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x10498c](0x10498c.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x1049b8](0x1049b8.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x1049e4](0x1049e4.c) | \`AvsInitDecode\` | 功能未能确认；可见对 CdcVeGetIcVeVersion、CdcVeGetGroupRegAddr 的调用。 | 未确认 | 全局起始猜测 |
| [0x104d44](0x104d44.c) | \`AvsProcessExtraData\` | 功能未能确认；可见对 CdcMemFlushCache、AvsConfigureDecodeExtraDataBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x104f58](0x104f58.c) | \`AvsFlushPictures\` | 功能未能确认；可见对 FbmReturnBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x105538](0x105538.c) | \`AvsForceReturnDelyedFbm\` | 功能未能确认；可见对 FbmReturnBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x105724](0x105724.c) | \`AvsDecodeSetSbmBuf\` | 功能未能确认；可见对 SbmFlushStream 的调用。 | 未确认 | — |
| [0x10586c](0x10586c.c) | \`AvsSbmUpdateReadPointer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105a5c](0x105a5c.c) | \`AvsRequestFrameMemory\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemGetPhysicAddress 的调用。 | 未确认 | 全局起始猜测 |
| [0x10646c](0x10646c.c) | \`AvsComputeAspectRatio\` | 功能未能确认。 | 未确认 | — |
| [0x106560](0x106560.c) | \`AvsComputePicPts\` | 功能未能确认。 | 未确认 | — |
| [0x106ad8](0x106ad8.c) | \`AvsParseSequenceInfo\` | 功能未能确认；可见对 AvsConfigureConstRegister、AvsConfigureTriggerRegister 的调用。 | 未确认 | 全局起始猜测 |
| [0x106fc0](0x106fc0.c) | \`AvsParseIPictureInfo\` | 功能未能确认；可见对 AvsConfigureConstRegister、AvsConfigureTriggerRegister 的调用。 | 未确认 | 全局起始猜测 |
| [0x10744c](0x10744c.c) | \`AvsParsePBPictureInfo\` | 功能未能确认；可见对 AvsConfigureConstRegister、AvsConfigureTriggerRegister 的调用。 | 未确认 | 全局起始猜测 |
| [0x1079bc](0x1079bc.c) | \`AvsParseSeqExtensionInfo\` | 功能未能确认；可见对 AvsConfigureConstRegister、AvsConfigureTriggerRegister 的调用。 | 未确认 | — |
| [0x107ab4](0x107ab4.c) | \`AvsJudgeFieldValid\` | 功能未能确认；可见对 AvsSbmUpdateReadPointer 的调用。 | 未确认 | 全局起始猜测 |
| [0x107eb4](0x107eb4.c) | \`AvsSearchStartcode\` | 功能未能确认；可见对 AvsSbmUpdateReadPointer 的调用。 | 未确认 | 全局起始猜测 |
| [0x1081d0](0x1081d0.c) | \`AvsSearchStuffbits\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x108458](0x108458.c) | \`AvsSwSearchStartcode\` | 功能未能确认；可见对 AvsRequestBitstreamData、AvsSearchStartcode 的调用。 | 未确认 | 全局起始猜测 |
| [0x1086d0](0x1086d0.c) | \`AvsSearchNextPicStartcode\` | 功能未能确认；可见对 AvsSwSearchStartcode、AvsRequestBitstreamData 的调用。 | 未确认 | — |
| [0x108750](0x108750.c) | \`RePalloc\_temp\_sbmInfo\` | 功能未能确认；可见对 CdcMemPfree、CdcMemPalloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x108890](0x108890.c) | \`RePalloc\_add\_0x80\_sbmInfo\` | 功能未能确认；可见对 CdcMemPfree、CdcMemPalloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1089d0](0x1089d0.c) | \`AvsCopySliceData\` | 功能未能确认；可见对 CdcMemCopy、CdcMemFlushCache 的调用。 | 未确认 | — |
| [0x108adc](0x108adc.c) | \`AvsAddEndFlag\` | 功能未能确认；可见对 AvsCopySliceData 的调用。 | 未确认 | 全局起始猜测 |
| [0x108cc4](0x108cc4.c) | \`AvsRequestBitstreamData\` | 功能未能确认；可见对 SbmRequestStream、AvsReleaseBitstreamData 的调用。 | 未确认 | 全局起始猜测 |
| [0x1090dc](0x1090dc.c) | \`AvsReleaseBitstreamData\` | 功能未能确认；可见对 SbmFlushStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x1092f8](0x1092f8.c) | \`AvsParsePictureHeader\` | 功能未能确认；可见对 AvsRequestBitstreamData、AvsSwSearchStartcode 的调用。 | 未确认 | 全局起始猜测 |
| [0x109648](0x109648.c) | \`AvsPutPictureOut\` | 功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x1098a8](0x1098a8.c) | \`AvsRevertSomeData\` | 功能未能确认。 | 未确认 | — |
| [0x1099f0](0x1099f0.c) | \`AvsProcessErrorFrame\` | 功能未能确认；可见对 FbmReturnBuffer、AvsReleaseBitstreamData 的调用。 | 未确认 | — |
| [0x109b08](0x109b08.c) | \`AvsUpdateSbmBuffer\` | 功能未能确认；可见对 AvsSbmUpdateReadPointer 的调用。 | 未确认 | 全局起始猜测 |
| [0x109b94](0x109b94.c) | \`AvsProcessPictureFinish\` | 功能未能确认。 | 未确认 | — |
| [0x109d0c](0x109d0c.c) | \`AvsGetEmptyFrameBuf\` | 功能未能确认；可见对 FbmRequestBuffer、FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x109f08](0x109f08.c) | \`AvsResetDecodeParams\` | 功能未能确认。 | 未确认 | — |
| [0x10a000](0x10a000.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x10a028](0x10a028.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x10a058](0x10a058.c) | \`AvsConfigureTriggerRegister\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x10a2c0](0x10a2c0.c) | \`AvsConfigureDecodeExtraDataBuffer\` | 功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a53c](0x10a53c.c) | \`AvsHwGetBits\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a664](0x10a664.c) | \`AvsHwGetUeVal\` | 功能未能确认；可见对 INSERT 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a784](0x10a784.c) | \`AvsHwGetSeVal\` | 功能未能确认；可见对 INSERT 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a8a4](0x10a8a4.c) | \`AvsConfigureFrameInfoRegister\` | 功能未能确认；可见对 CdcMemGetPhysicAddress、SUB32 的调用。 | 未确认 | 全局起始猜测 |
| [0x10bfe8](0x10bfe8.c) | \`AvsConfigureDecodePicRegister\` | 功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c5b4](0x10c5b4.c) | \`AVS\_Get\_Cur\_MB\_num\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c5dc](0x10c5dc.c) | \`AvsCheckRDmaFree\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c61c](0x10c61c.c) | \`AvsCheckVeIdle\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c65c](0x10c65c.c) | \`AvsCheckErrorCase\` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x10c874](0x10c874.c) | \`AvsConfigureConstRegister\` | 功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ca50](0x10ca50.c) | \`AvsGetStartcodeBitOffet\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10ca78](0x10ca78.c) | \`AvsVeIsr\` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x10cb98](0x10cb98.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x120000](0x120000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120008](0x120008.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120010](0x120010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120018](0x120018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120020](0x120020.c) | \`&lt;EXTERNAL&gt;::FbmDebugPrintStatus\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120028](0x120028.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120030](0x120030.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120038](0x120038.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120048](0x120048.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120050](0x120050.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120058](0x120058.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120068](0x120068.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120070](0x120070.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120078](0x120078.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120080](0x120080.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120088](0x120088.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120090](0x120090.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120098](0x120098.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a0](0x1200a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
