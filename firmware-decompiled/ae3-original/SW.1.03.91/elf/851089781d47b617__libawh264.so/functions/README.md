<!-- index_readmes.py -->

# libawh264.so · AArch64 · 851089781d47 函数索引

[上级组件](../README.md)

正文 271 · 未确认 207 · 截断正文 28 · 无正文 1 · 外部符号 54 · 控制流预警 95

地址分段：[0x103d28–0x1380e8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103d28](0x103d28.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x103d40](0x103d40.c) | \`FUN\_00103d40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x103d60](0x103d60.c) | \`H264DecoderDecodeSbmStream\` | 功能未能确认；可见对 H264DecoderDecodeSbmStream 的调用。 | 未确认 | — |
| [0x103d70](0x103d70.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x103d80](0x103d80.c) | \`H264RequestOneFrameStream\` | 调用 H264RequestOneFrameStream 并返回其结果。 | 已注释 | — |
| [0x103d90](0x103d90.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x103da0](0x103da0.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 将调用转发给外部函数 FbmCreate。 | 外部符号 | — |
| [0x103db0](0x103db0.c) | \`H264ProcessDecodeFrameBuffer\` | 将调用转交给 H264ProcessDecodeFrameBuffer。 | 已注释 | — |
| [0x103dc0](0x103dc0.c) | \`H264GetUeGolombSw\` | 调用 H264GetUeGolombSw 并返回其结果。 | 已注释 | — |
| [0x103dd0](0x103dd0.c) | \`H264FillDefaultRefList\` | 调用 H264FillDefaultRefList 并返回其结果。 | 已注释 | — |
| [0x103de0](0x103de0.c) | \`sw\_SearchStartcode\` | 调用 sw\_SearchStartcode 并返回其结果。 | 已注释 | — |
| [0x103df0](0x103df0.c) | \`H264PrintRegister\` | 将调用转交给 H264PrintRegister。 | 已注释 | — |
| [0x103e00](0x103e00.c) | \`H264CongigureWeightTableRegisters\` | 将调用转交给 H264CongigureWeightTableRegisters。 | 已注释 | — |
| [0x103e10](0x103e10.c) | \`H264ProcessNaluUnit\` | 调用 H264ProcessNaluUnit 并返回其结果。 | 已注释 | — |
| [0x103e20](0x103e20.c) | \`H264DecodeExtraDataNalu\` | 调用 H264DecodeExtraDataNalu 并返回其结果。 | 已注释 | — |
| [0x103e30](0x103e30.c) | \`H264JudgeFrameEnd\` | 调用 H264JudgeFrameEnd 并返回其结果。 | 已注释 | — |
| [0x103e40](0x103e40.c) | \`H264VeIsr\` | 调用 H264VeIsr 并返回其结果。 | 已注释 | — |
| [0x103e50](0x103e50.c) | \`H264HoldFrameBuffer\` | 调用 H264HoldFrameBuffer 并返回其结果。 | 已注释 | — |
| [0x103e60](0x103e60.c) | \`&lt;EXTERNAL&gt;::FIFODequeue\` | 将调用转发给外部函数 FIFODequeue。 | 外部符号 | — |
| [0x103e70](0x103e70.c) | \`H264SetPicBufferInfoToVbvParams\` | 将调用转交给 H264SetPicBufferInfoToVbvParams。 | 已注释 | — |
| [0x103e80](0x103e80.c) | \`&lt;EXTERNAL&gt;::FbmGetBufferOffset\` | 将调用转发给外部函数 FbmGetBufferOffset。 | 外部符号 | — |
| [0x103e90](0x103e90.c) | \`H264CalculatePicturePts\` | 将调用转交给 H264CalculatePicturePts。 | 已注释 | — |
| [0x103ea0](0x103ea0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103eb0](0x103eb0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x103ec0](0x103ec0.c) | \`H264ConfigureQuantMatrixRegister\` | 将调用转交给 H264ConfigureQuantMatrixRegister。 | 已注释 | — |
| [0x103ed0](0x103ed0.c) | \`H264DecodeProcessData\` | 调用 H264DecodeProcessData 并返回其结果。 | 已注释 | — |
| [0x103ee0](0x103ee0.c) | \`H264FlushDelayedPictures\` | 将调用转交给 H264FlushDelayedPictures。 | 已注释 | — |
| [0x103ef0](0x103ef0.c) | \`H264GetBitCountSw\` | 调用 H264GetBitCountSw 并返回其结果。 | 已注释 | — |
| [0x103f00](0x103f00.c) | \`H264ExecuteRefPicMarking\` | 调用 H264ExecuteRefPicMarking 并返回其结果。 | 已注释 | — |
| [0x103f10](0x103f10.c) | \`H264JudgeMoreRbspData\` | 调用 H264JudgeMoreRbspData 并返回其结果。 | 已注释 | — |
| [0x103f20](0x103f20.c) | \`H264ConfigureRefListRegister\` | 将调用转交给 H264ConfigureRefListRegister。 | 已注释 | — |
| [0x103f30](0x103f30.c) | \`H264ProcessErrorFrame\` | 调用 H264ProcessErrorFrame 并返回其结果。 | 已注释 | — |
| [0x103f40](0x103f40.c) | \`H264DetectIsFullFrame\` | 调用 H264DetectIsFullFrame 并返回其结果。 | 已注释 | — |
| [0x103f50](0x103f50.c) | \`H264CheckMoreRbspData\` | 调用 H264CheckMoreRbspData 并返回其结果。 | 已注释 | — |
| [0x103f60](0x103f60.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 将调用转发给外部函数 sqrt。 | 外部符号 | 调用约定未知 |
| [0x103f70](0x103f70.c) | \`H264GetbitOffset\` | 调用 H264GetbitOffset 并返回其结果。 | 已注释 | — |
| [0x103f80](0x103f80.c) | \`&lt;EXTERNAL&gt;::FbmValidPictureNum\` | 将调用转发给外部函数 FbmValidPictureNum。 | 外部符号 | — |
| [0x103f90](0x103f90.c) | \`H264CheckNewFrame\` | 调用 H264CheckNewFrame 并返回其结果。 | 已注释 | — |
| [0x103fa0](0x103fa0.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 将调用转发给外部函数 FbmGetAlignValue。 | 外部符号 | — |
| [0x103fb0](0x103fb0.c) | \`h264UpdateProcInfo\` | 调用 h264UpdateProcInfo 并返回其结果。 | 已注释 | — |
| [0x103fc0](0x103fc0.c) | \`H264DecoderSetIsAvcFlag\` | 将调用转交给 H264DecoderSetIsAvcFlag。 | 已注释 | — |
| [0x103fd0](0x103fd0.c) | \`H264ParseExtraDataSearchNaluSize\` | 调用 H264ParseExtraDataSearchNaluSize 并返回其结果。 | 已注释 | — |
| [0x103fe0](0x103fe0.c) | \`H264InitPoc\` | 将调用转交给 H264InitPoc。 | 已注释 | — |
| [0x103ff0](0x103ff0.c) | \`H264RequestBitstreamData\` | 调用 H264RequestBitstreamData 并返回其结果。 | 已注释 | — |
| [0x104000](0x104000.c) | \`H264DecVuiParameters\` | 调用 H264DecVuiParameters 并返回其结果。 | 已注释 | — |
| [0x104010](0x104010.c) | \`H264GetDecodeMbNum\` | 调用 H264GetDecodeMbNum 并返回其结果。 | 已注释 | — |
| [0x104020](0x104020.c) | \`H264EnableIntr\` | 将调用转交给 H264EnableIntr。 | 已注释 | — |
| [0x104030](0x104030.c) | \`&lt;EXTERNAL&gt;::FbmEmptyBufferNum\` | 将调用转发给外部函数 FbmEmptyBufferNum。 | 外部符号 | — |
| [0x104040](0x104040.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x104050](0x104050.c) | \`H264ProcessExtraData\` | 调用 H264ProcessExtraData 并返回其结果。 | 已注释 | — |
| [0x104060](0x104060.c) | \`H264ConfigureAvcRegister\` | 将调用转交给 H264ConfigureAvcRegister。 | 已注释 | — |
| [0x104070](0x104070.c) | \`H264ConfigureEptbDetect\` | 将调用转交给 H264ConfigureEptbDetect。 | 已注释 | — |
| [0x104080](0x104080.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 将调用转发给外部函数 FbmRequestBuffer。 | 外部符号 | — |
| [0x104090](0x104090.c) | \`H264ConfigureBitstreamRegister\` | 将调用转交给 H264ConfigureBitstreamRegister。 | 已注释 | — |
| [0x1040a0](0x1040a0.c) | \`H264CongigureDisplayParameters\` | 将调用转交给 H264CongigureDisplayParameters。 | 已注释 | — |
| [0x1040b0](0x1040b0.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 将调用转发给外部函数 FbmShareBuffer。 | 外部符号 | — |
| [0x1040c0](0x1040c0.c) | \`H264DecoderDecodeSbmFrame\` | 功能未能确认；可见对 H264DecoderDecodeSbmFrame 的调用。 | 未确认 | — |
| [0x1040d0](0x1040d0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x1040e0](0x1040e0.c) | \`H264CalCulateRefFrameRegisterValue\` | 将调用转交给 H264CalCulateRefFrameRegisterValue。 | 已注释 | — |
| [0x1040f0](0x1040f0.c) | \`H264PicNumExtract\` | 调用 H264PicNumExtract 并返回其结果。 | 已注释 | — |
| [0x104100](0x104100.c) | \`H264DecodePps\` | 调用 H264DecodePps 并返回其结果。 | 已注释 | — |
| [0x104110](0x104110.c) | \`H264GetValidBufferIndex\` | 调用 H264GetValidBufferIndex 并返回其结果。 | 已注释 | — |
| [0x104120](0x104120.c) | \`H264ConfigTopLeveLRegisters\` | 将调用转交给 H264ConfigTopLeveLRegisters。 | 已注释 | — |
| [0x104130](0x104130.c) | \`H264PallocBufferBeforeDecode\` | 调用 H264PallocBufferBeforeDecode 并返回其结果。 | 已注释 | — |
| [0x104140](0x104140.c) | \`H264DecodeSps\` | 调用 H264DecodeSps 并返回其结果。 | 已注释 | — |
| [0x104150](0x104150.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x104160](0x104160.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x104170](0x104170.c) | \`H264ConfigureScaleRotateRegister\` | 将调用转交给 H264ConfigureScaleRotateRegister。 | 已注释 | — |
| [0x104180](0x104180.c) | \`H264ProcessExtraData2\` | 调用 H264ProcessExtraData2 并返回其结果。 | 已注释 | — |
| [0x104190](0x104190.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x1041a0](0x1041a0.c) | \`H264ConfigureReconMvcolBufRegister\` | 将调用转交给 H264ConfigureReconMvcolBufRegister。 | 已注释 | — |
| [0x1041b0](0x1041b0.c) | \`H264SwUpdateReadPtr\` | 将调用转交给 H264SwUpdateReadPtr。 | 已注释 | — |
| [0x1041c0](0x1041c0.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 将调用转发给外部函数 FbmDestroy。 | 外部符号 | — |
| [0x1041d0](0x1041d0.c) | \`H264ReorderInterviewPic\` | 调用 H264ReorderInterviewPic 并返回其结果。 | 已注释 | — |
| [0x1041e0](0x1041e0.c) | \`H264SearchNaluSize\` | 调用 H264SearchNaluSize 并返回其结果。 | 已注释 | — |
| [0x1041f0](0x1041f0.c) | \`H264GetBitsSw\` | 调用 H264GetBitsSw 并返回其结果。 | 已注释 | — |
| [0x104200](0x104200.c) | \`H264CheckBsDmaBusy\` | 调用 H264CheckBsDmaBusy 并返回其结果。 | 已注释 | — |
| [0x104210](0x104210.c) | \`H264ConfigVbvRegisters\` | 将调用转交给 H264ConfigVbvRegisters。 | 已注释 | — |
| [0x104220](0x104220.c) | \`H264UpdateDataPointer\` | 调用 H264UpdateDataPointer 并返回其结果。 | 已注释 | — |
| [0x104230](0x104230.c) | \`H264ComputeMax\_Min\_Avr\` | 将调用转交给 H264ComputeMax\_Min\_Avr。 | 已注释 | — |
| [0x104240](0x104240.c) | \`H264ConfigureRefFrameRegister\` | 将调用转交给 H264ConfigureRefFrameRegister。 | 已注释 | — |
| [0x104250](0x104250.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 将调用转发给外部函数 CdcGetConfigParamterInt。 | 外部符号 | — |
| [0x104260](0x104260.c) | \`H264FrameStart\` | 调用 H264FrameStart 并返回其结果。 | 已注释 | — |
| [0x104270](0x104270.c) | \`H264ConfigureSliceRegister\` | 将调用转交给 H264ConfigureSliceRegister。 | 已注释 | — |
| [0x104280](0x104280.c) | \`H264DecodeExtraData\` | 调用 H264DecodeExtraData 并返回其结果。 | 已注释 | — |
| [0x104290](0x104290.c) | \`H264DecodeNalHeaderExt\` | 调用 H264DecodeNalHeaderExt 并返回其结果。 | 已注释 | — |
| [0x1042a0](0x1042a0.c) | \`H264ReferenceRefresh\` | 将调用转交给 H264ReferenceRefresh。 | 已注释 | — |
| [0x1042b0](0x1042b0.c) | \`&lt;EXTERNAL&gt;::FIFOEnqueue\` | 将调用转发给外部函数 FIFOEnqueue。 | 外部符号 | — |
| [0x1042c0](0x1042c0.c) | \`H264InitDecode\` | 调用 H264InitDecode 并返回其结果。 | 已注释 | — |
| [0x1042d0](0x1042d0.c) | \`H264SearchStartcode\` | 调用 H264SearchStartcode 并返回其结果。 | 已注释 | — |
| [0x1042e0](0x1042e0.c) | \`H264SortDisplayFrameOrder\` | 将调用转交给 H264SortDisplayFrameOrder。 | 已注释 | — |
| [0x1042f0](0x1042f0.c) | \`H264ConvertScalingMatrices\` | 将调用转交给 H264ConvertScalingMatrices。 | 已注释 | — |
| [0x104300](0x104300.c) | \`H264DirectRefListInit\` | 将调用转交给 H264DirectRefListInit。 | 已注释 | — |
| [0x104310](0x104310.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 将调用转发给外部函数 VDecoderRegister。 | 外部符号 | — |
| [0x104320](0x104320.c) | \`H264GetSeiCntType\` | 调用 H264GetSeiCntType 并返回其结果。 | 已注释 | — |
| [0x104330](0x104330.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x104340](0x104340.c) | \`H264DecodePictureScanType\` | 调用 H264DecodePictureScanType 并返回其结果。 | 已注释 | — |
| [0x104350](0x104350.c) | \`H264ExchangePts\` | 将调用转交给 H264ExchangePts。 | 已注释 | — |
| [0x104360](0x104360.c) | \`H264DecodeSei\` | 调用 H264DecodeSei 并返回其结果。 | 已注释 | — |
| [0x104370](0x104370.c) | \`H264ProcessActiveFormat\` | 将调用转交给 H264ProcessActiveFormat。 | 已注释 | — |
| [0x104380](0x104380.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 将调用转发给外部函数 FbmReturnBuffer。 | 外部符号 | — |
| [0x104390](0x104390.c) | \`H264DecodeRefPicListReordering\` | 调用 H264DecodeRefPicListReordering 并返回其结果。 | 已注释 | — |
| [0x1043a0](0x1043a0.c) | \`H264ComputeMVParameters\` | 将调用转交给 H264ComputeMVParameters。 | 已注释 | — |
| [0x1043b0](0x1043b0.c) | \`H264SetVbvParams\` | 将调用转交给 H264SetVbvParams。 | 已注释 | — |
| [0x1043c0](0x1043c0.c) | \`H264ConfigureFrameInfoRegister\` | 将调用转交给 H264ConfigureFrameInfoRegister。 | 已注释 | — |
| [0x1043d0](0x1043d0.c) | \`H264ResetDecoderParams\` | 将调用转交给 H264ResetDecoderParams。 | 已注释 | — |
| [0x1043e0](0x1043e0.c) | \`H264InitFuncCtrlRegister\` | 将调用转交给 H264InitFuncCtrlRegister。 | 已注释 | — |
| [0x1043f0](0x1043f0.c) | \`H264InitGetBitsSw\` | 将调用转交给 H264InitGetBitsSw。 | 已注释 | — |
| [0x104400](0x104400.c) | \`H264GetVLCSymbol\` | 调用 H264GetVLCSymbol 并返回其结果。 | 已注释 | — |
| [0x104410](0x104410.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x104420](0x104420.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x104430](0x104430.c) | \`H264FreeMemory\` | 将调用转交给 H264FreeMemory。 | 已注释 | — |
| [0x104440](0x104440.c) | \`H264ComputeOffset\` | 将调用转交给 H264ComputeOffset。 | 已注释 | — |
| [0x104450](0x104450.c) | \`H264DecodeRefPicMarking\` | 调用 H264DecodeRefPicMarking 并返回其结果。 | 已注释 | — |
| [0x104460](0x104460.c) | \`H264MallocFrmBuffer\` | 调用 H264MallocFrmBuffer 并返回其结果。 | 已注释 | — |
| [0x104470](0x104470.c) | \`H264DecodeSliceHeader\` | 调用 H264DecodeSliceHeader 并返回其结果。 | 已注释 | — |
| [0x104480](0x104480.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x104498](0x104498.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1044c8](0x1044c8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104500](0x104500.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x104548](0x104548.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10454c](0x10454c.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x10457c](0x10457c.c) | \`H264PrintRegister\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x104efc](0x104efc.c) | \`H264InitFuncCtrlRegister\` | 功能未能确认。 | 未确认 | — |
| [0x104f3c](0x104f3c.c) | \`H264CheckBsDmaBusy\` | 功能未能确认。 | 未确认 | — |
| [0x104fe0](0x104fe0.c) | \`H264EnableIntr\` | 功能未能确认。 | 未确认 | — |
| [0x10503c](0x10503c.c) | \`H264GetbitOffset\` | 功能未能确认。 | 未确认 | — |
| [0x1050ac](0x1050ac.c) | \`H264ConfigureBitstreamRegister\` | 功能未能确认；可见对 H264CheckBsDmaBusy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1052b8](0x1052b8.c) | \`H264ConfigureEptbDetect\` | 功能未能确认；可见对 H264CheckBsDmaBusy 的调用。 | 未确认 | — |
| [0x1053f4](0x1053f4.c) | \`H264ConfigureReconMvcolBufRegister\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10576c](0x10576c.c) | \`H264ConfigureFrameInfoRegister\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | 全局起始猜测 |
| [0x105fd4](0x105fd4.c) | \`H264CalCulateRefFrameRegisterValue\` | 功能未能确认。 | 未确认 | — |
| [0x106180](0x106180.c) | \`H264ConfigureRefFrameRegister\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x106448](0x106448.c) | \`H264ConfigureRefListRegister\` | 功能未能确认；可见对 H264CalCulateRefFrameRegisterValue、H264ConfigureRefFrameRegister 的调用。 | 未确认 | 全局起始猜测 |
| [0x106a5c](0x106a5c.c) | \`H264ConvertScalingMatrices\` | 功能未能确认；可见对 u8 的调用。 | 未确认 | — |
| [0x106c98](0x106c98.c) | \`H264ConfigureQuantMatrixRegister\` | 功能未能确认；可见对 H264ConvertScalingMatrices 的调用。 | 未确认 | 全局起始猜测 |
| [0x10717c](0x10717c.c) | \`H264ConfigureScaleRotateRegister\` | 功能未能确认；可见对 FbmGetBufferOffset、CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x10763c](0x10763c.c) | \`H264ConfigTopLeveLRegisters\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x107758](0x107758.c) | \`H264ConfigVbvRegisters\` | 功能未能确认；可见对 H264GetBitCountSw 的调用。 | 未确认 | — |
| [0x10799c](0x10799c.c) | \`H264ConfigureSliceRegister\` | 功能未能确认；可见对 H264ConfigTopLeveLRegisters、H264ConfigureQuantMatrixRegister 的调用。 | 未确认 | 全局起始猜测 |
| [0x1086bc](0x1086bc.c) | \`H264ConfigureAvcRegister\` | 功能未能确认；可见对 H264ConfigureBitstreamRegister 的调用。 | 未确认 | — |
| [0x108774](0x108774.c) | \`H264SyncByte\` | 功能未能确认。 | 未确认 | — |
| [0x1087b0](0x1087b0.c) | \`H264GetBits\` | 功能未能确认；检查 uVar1 与掩码 0x100 按位与的结果是否为零。 | 未确认 | — |
| [0x10887c](0x10887c.c) | \`H264ShowBits\` | 功能未能确认；检查 uVar1 与掩码 0x100 按位与的结果是否为零。 | 未确认 | — |
| [0x108948](0x108948.c) | \`H264GetUeGolomb\` | 功能未能确认；检查 uVar1 与掩码 0x100 按位与的结果是否为零。 | 未确认 | — |
| [0x108a0c](0x108a0c.c) | \`H264GetSeGolomb\` | 功能未能确认；检查 uVar1 与掩码 0x100 按位与的结果是否为零。 | 未确认 | — |
| [0x108ad0](0x108ad0.c) | \`H264av\_log2\` | 功能未能确认；检查 v 与掩码 0xffff0000 按位与的结果是否为零。 | 未确认 | — |
| [0x108b58](0x108b58.c) | \`H264GetBits1\` | 功能未能确认。 | 未确认 | — |
| [0x108bd0](0x108bd0.c) | \`H264GetBitsSw\` | 功能未能确认；可见对 H264GetBits1 的调用。 | 未确认 | — |
| [0x108d10](0x108d10.c) | \`H264GetUeGolombSw\` | 功能未能确认；可见对 H264av\_log2 的调用。 | 未确认 | — |
| [0x108eac](0x108eac.c) | \`H264ShowBitsSw\` | 功能未能确认。 | 未确认 | — |
| [0x108fa8](0x108fa8.c) | \`H264InitGetBitsSw\` | 功能未能确认。 | 未确认 | — |
| [0x109020](0x109020.c) | \`H264GetSeGolombSw\` | 功能未能确认；可见对 H264av\_log2 的调用。 | 未确认 | — |
| [0x109298](0x109298.c) | \`H264GetBitCountSw\` | 功能未能确认。 | 未确认 | — |
| [0x1092c8](0x1092c8.c) | \`H264GetDecodeMbNum\` | 功能未能确认。 | 未确认 | — |
| [0x109300](0x109300.c) | \`H264GetFunctionStatus\` | 功能未能确认。 | 未确认 | — |
| [0x109338](0x109338.c) | \`H264VeIsr\` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x1093e4](0x1093e4.c) | \`H264CongigureWeightTableRegisters\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x109d58](0x109d58.c) | \`e843419@0004\_00000038\_3ab8\` | 功能未能确认；可见对 H264ConfigureQuantMatrixRegister、H264ConfigureReconMvcolBufRegister 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ad54](0x10ad54.c) | \`H264PicNumExtract\` | 功能未能确认。 | 未确认 | — |
| [0x10adc4](0x10adc4.c) | \`H264UnnReferencePic\` | 功能未能确认；可见对 FIFOEnqueue、FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x10b0dc](0x10b0dc.c) | \`H264ReferenceRefresh\` | 功能未能确认；可见对 H264UnnReferencePic、FIFODequeue 的调用。 | 未确认 | — |
| [0x10b2dc](0x10b2dc.c) | \`H264SplitFieldCopy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b3ac](0x10b3ac.c) | \`H264BuildDefList\` | 功能未能确认；可见对 H264SplitFieldCopy 的调用。 | 未确认 | — |
| [0x10b63c](0x10b63c.c) | \`H264AddSorted\` | 功能未能确认。 | 未确认 | — |
| [0x10b794](0x10b794.c) | \`H264FillDefaultRefList\` | 功能未能确认；可见对 H264AddSorted、H264BuildDefList 的调用。 | 未确认 | — |
| [0x10bd50](0x10bd50.c) | \`H264DirectRefListInit\` | 功能未能确认。 | 未确认 | — |
| [0x10be9c](0x10be9c.c) | \`H264DecodeRefPicMarking\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10c210](0x10c210.c) | \`H264ReorderInterviewPic\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10c52c](0x10c52c.c) | \`H264DecodeRefPicListReordering\` | 功能未能确认；可见对 memcpy、H264PicNumExtract 的调用。 | 未确认 | 子程序不返回 |
| [0x10cc08](0x10cc08.c) | \`H264FindShort\` | 功能未能确认。 | 未确认 | — |
| [0x10cca8](0x10cca8.c) | \`H264RemoveShort\_at\_index\` | 功能未能确认；可见对 abort、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x10cd84](0x10cd84.c) | \`H264RemoveShort\` | 功能未能确认；可见对 H264FindShort、H264RemoveShort\_at\_index 的调用。 | 未确认 | — |
| [0x10cddc](0x10cddc.c) | \`H264RemoveLong\_at\_index\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10ce34](0x10ce34.c) | \`H264RemoveLong\` | 功能未能确认；可见对 abort、H264RemoveLong\_at\_index 的调用。 | 未确认 | 子程序不返回 |
| [0x10ce98](0x10ce98.c) | \`H264ExecuteRefPicMarking\` | 功能未能确认；可见对 H264RemoveShort、H264UnnReferencePic 的调用。 | 未确认 | 子程序不返回 |
| [0x10d860](0x10d860.c) | \`CdcMemRead\` | 功能未能确认。 | 未确认 | — |
| [0x10d8a0](0x10d8a0.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x10d8cc](0x10d8cc.c) | \`H264InitAfbcInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10da98](0x10da98.c) | \`H264AllocParameterSet\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | — |
| [0x10db58](0x10db58.c) | \`H264DecodeScalingList\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10dcc4](0x10dcc4.c) | \`H264DecodeScalingMatrices\` | 功能未能确认；可见对 u8、memcpy 的调用。 | 未确认 | — |
| [0x10dfd4](0x10dfd4.c) | \`H264DecodeHrdParameters\` | 功能未能确认。 | 未确认 | — |
| [0x10e104](0x10e104.c) | \`H264DecVuiParameters\` | 功能未能确认；可见对 H264DecodeHrdParameters 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e678](0x10e678.c) | \`H264DecodeSps\` | 功能未能确认；可见对 H264DecodeScalingMatrices、H264DecVuiParameters 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f520](0x10f520.c) | \`H264DecodeRbspTraiLing\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f62c](0x10f62c.c) | \`H264GetVLCSymbol\` | 功能未能确认。 | 未确认 | — |
| [0x10f80c](0x10f80c.c) | \`H264JudgeMoreRbspData\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f96c](0x10f96c.c) | \`H264CheckMoreRbspData\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fad4](0x10fad4.c) | \`H264DecodePps\` | 功能未能确认；可见对 cdc\_malloc、CdcMemRead 的调用。 | 未确认 | 全局起始猜测 |
| [0x110468](0x110468.c) | \`H264ProcessActiveFormat\` | 功能未能确认；可见对 cdc\_malloc、abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x110dbc](0x110dbc.c) | \`H264GetSeiCntType\` | 功能未能确认；可见对 builtin\_memcpy 的调用。 | 未确认 | — |
| [0x110f9c](0x110f9c.c) | \`H264DecodeSei\` | 功能未能确认；可见对 abort、H264ProcessActiveFormat 的调用。 | 未确认 | 子程序不返回 |
| [0x1114bc](0x1114bc.c) | \`H264InitPoc\` | 功能未能确认。 | 未确认 | — |
| [0x111ac8](0x111ac8.c) | \`H264GetValidBufferIndex\` | 功能未能确认。 | 未确认 | — |
| [0x111e18](0x111e18.c) | \`H264FrameStart\` | 功能未能确认；可见对 H264GetValidBufferIndex、FbmRequestBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x112554](0x112554.c) | \`H264ExchangePts\` | 功能未能确认。 | 未确认 | — |
| [0x112598](0x112598.c) | \`H264CalculatePicturePts\` | 功能未能确认；可见对 H264ExchangePts 的调用。 | 未确认 | — |
| [0x112d58](0x112d58.c) | \`H264CheckNewFrame\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x112f9c](0x112f9c.c) | \`H264DecodeSliceHeader\` | 功能未能确认；可见对 H264CheckNewFrame、H264FrameStart 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1149b4](0x1149b4.c) | \`H264DecodePictureScanType\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x114e34](0x114e34.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x114e6c](0x114e6c.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x114ea8](0x114ea8.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x114edc](0x114edc.c) | \`CdcMemSet\` | 功能未能确认。 | 未确认 | — |
| [0x114f1c](0x114f1c.c) | \`CdcMemRead\` | 功能未能确认。 | 未确认 | — |
| [0x114f5c](0x114f5c.c) | \`CdcMemWrite\` | 功能未能确认。 | 未确认 | — |
| [0x114f9c](0x114f9c.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x114fc8](0x114fc8.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x114ff0](0x114ff0.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x115020](0x115020.c) | \`CdcVeSetProcInfo\` | 功能未能确认。 | 未确认 | — |
| [0x115060](0x115060.c) | \`CdcVeStopProcInfo\` | 功能未能确认。 | 未确认 | — |
| [0x115090](0x115090.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x1150b4](0x1150b4.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x1150d8](0x1150d8.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x1150fc](0x1150fc.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x115128](0x115128.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x115154](0x115154.c) | \`CreateH264Decoder\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | — |
| [0x11525c](0x11525c.c) | \`CedarPluginVDInit\` | 功能未能确认；可见对 VDecoderRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x11532c](0x11532c.c) | \`H264ProcessExtraData\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemSet 的调用。 | 未确认 | — |
| [0x1154b4](0x1154b4.c) | \`H264PallocBufferBeforeDecode\` | 功能未能确认；可见对 H264MallocFrmBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x1155bc](0x1155bc.c) | \`H264DecoderInit\` | 功能未能确认；可见对 memcpy、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x115bb4](0x115bb4.c) | \`H264FlushDelayedPictures\` | 功能未能确认；可见对 abort、FbmReturnBuffer 的调用。 | 未确认 | 子程序不返回 |
| [0x1160a0](0x1160a0.c) | \`H264FreeMemory\` | 功能未能确认；可见对 CdcMemPfree、cdc\_free 的调用。 | 未确认 | — |
| [0x11673c](0x11673c.c) | \`H264DecoderDestroy\` | 功能未能确认；可见对 CdcVeStopProcInfo、SbmFlushStream 的调用。 | 未确认 | — |
| [0x116a54](0x116a54.c) | \`H264DecoderRest\` | 功能未能确认；可见对 CdcVeReset、SbmFlushStream 的调用。 | 未确认 | — |
| [0x116d18](0x116d18.c) | \`H264DecoderSetSbm\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | — |
| [0x116e4c](0x116e4c.c) | \`H264DecoderGetFbm\` | 功能未能确认。 | 未确认 | — |
| [0x116f1c](0x116f1c.c) | \`H264DecoderGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x116f7c](0x116f7c.c) | \`H264DecoderSetExtraScaleInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x117050](0x117050.c) | \`H264DecoderSetPerformCmd\` | 功能未能确认；可见将 0 写入 p\_Var1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x117108](0x117108.c) | \`H264DecodeGetPerformInfo\` | 功能未能确认。 | 未确认 | — |
| [0x11718c](0x11718c.c) | \`H264ProcessErrorFrame\` | 功能未能确认；可见对 SbmFlushStream、H264FlushDelayedPictures 的调用。 | 未确认 | — |
| [0x1172d4](0x1172d4.c) | \`h264UpdateProcInfo\` | 功能未能确认；可见对 cdc\_malloc、builtin\_strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x117560](0x117560.c) | \`H264HoldFrameBuffer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x117674](0x117674.c) | \`H264DecoderDecode\` | 功能未能确认；可见对 H264DecoderDecodeSbmFrame、H264DecoderDecodeSbmStream 的调用。 | 未确认 | — |
| [0x117740](0x117740.c) | \`H264DecodeProcessData\` | 功能未能确认；可见对 H264CheckBsDmaBusy、CdcVeReset 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1180d8](0x1180d8.c) | \`H264DecoderDecodeSbmFrame\` | 功能未能确认；可见对 H264ProcessExtraData2、CdcVeReset 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x119070](0x119070.c) | \`e843419@0007\_00000060\_21d0\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x11a06c](0x11a06c.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x11a0a4](0x11a0a4.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x11a0d8](0x11a0d8.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x11a100](0x11a100.c) | \`CdcMemSet\` | 功能未能确认。 | 未确认 | — |
| [0x11a140](0x11a140.c) | \`CdcMemRead\` | 功能未能确认。 | 未确认 | — |
| [0x11a180](0x11a180.c) | \`CdcMemWrite\` | 功能未能确认。 | 未确认 | — |
| [0x11a1c0](0x11a1c0.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x11a1ec](0x11a1ec.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x11a214](0x11a214.c) | \`CdcVeSetEnableAfbcFlag\` | 功能未能确认。 | 未确认 | — |
| [0x11a248](0x11a248.c) | \`CdcVeEnableVe\` | 功能未能确认。 | 未确认 | — |
| [0x11a274](0x11a274.c) | \`SbmStreamDataSize\` | 功能未能确认。 | 未确认 | — |
| [0x11a298](0x11a298.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x11a2bc](0x11a2bc.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x11a2e8](0x11a2e8.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x11a314](0x11a314.c) | \`H264ResetDecoderParams\` | 功能未能确认；可见对 H264ReferenceRefresh 的调用。 | 未确认 | — |
| [0x11a5e0](0x11a5e0.c) | \`H264InitDecode\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x11a888](0x11a888.c) | \`H264SetVbvParams\` | 功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x11a9e4](0x11a9e4.c) | \`H264ParseExtraDataSearchNaluSize\` | 功能未能确认。 | 未确认 | — |
| [0x11aa7c](0x11aa7c.c) | \`H264DecodeExtraDataNalu\` | 功能未能确认；可见对 CdcVeReset、H264InitFuncCtrlRegister 的调用。 | 未确认 | — |
| [0x11ac0c](0x11ac0c.c) | \`H264DecodeExtraData\` | 功能未能确认；可见对 CdcMemWrite 的调用。 | 未确认 | — |
| [0x11ae0c](0x11ae0c.c) | \`H264ProcessExtraData2\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemSet 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b2b4](0x11b2b4.c) | \`H264SetPicBufferInfoToVbvParams\` | 功能未能确认。 | 未确认 | — |
| [0x11b3d0](0x11b3d0.c) | \`RequstOneBitstream\` | 功能未能确认；可见对 SbmRequestStream 的调用。 | 未确认 | — |
| [0x11b41c](0x11b41c.c) | \`H264DetectIsFullFrame\` | 功能未能确认；可见对 SbmRequestStream、memcpy 的调用。 | 未确认 | — |
| [0x11b7a8](0x11b7a8.c) | \`H264RequestOneFrameStream\` | 功能未能确认；可见对 SbmFlushStream、SbmRequestStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x11bc80](0x11bc80.c) | \`H264ComputeScaleRatio\` | 功能未能确认。 | 未确认 | — |
| [0x11bd18](0x11bd18.c) | \`H264ComputeOffset\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c12c](0x11c12c.c) | \`H264ControlEnableAfbc\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c2b0](0x11c2b0.c) | \`H264MallocBuffer\` | 功能未能确认；可见对 H264ComputeOffset、FbmCreate 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d784](0x11d784.c) | \`H264MallocFrmBuffer\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemGetPhysicAddress 的调用。 | 未确认 | 全局起始猜测 |
| [0x11db74](0x11db74.c) | \`H264SortDisplayFrameOrder\` | 功能未能确认；可见对 FbmReturnBuffer、abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11e79c](0x11e79c.c) | \`H264exchangeValues\` | 功能未能确认。 | 未确认 | — |
| [0x11e7e0](0x11e7e0.c) | \`H264ComputeMax\_Min\_Avr\` | 功能未能确认；可见对 sqrt 的调用。 | 未确认 | — |
| [0x11ebc8](0x11ebc8.c) | \`H264ComputeMVParameters\` | 功能未能确认；可见对 CdcMemFlushCache、H264ComputeMax\_Min\_Avr 的调用。 | 未确认 | — |
| [0x11ecc0](0x11ecc0.c) | \`H264CongigureDisplayParameters\` | 功能未能确认；可见对 H264ComputeMVParameters 的调用。 | 未确认 | 全局起始猜测 |
| [0x11f4f0](0x11f4f0.c) | \`H264ProcessDecodeFrameBuffer\` | 功能未能确认；可见对 abort、FbmReturnBuffer 的调用。 | 未确认 | 子程序不返回 |
| [0x11fa04](0x11fa04.c) | \`H264CheckNextStartCode\` | 功能未能确认；可见对 memcpy、CdcMemRead 的调用。 | 未确认 | — |
| [0x11fcc0](0x11fcc0.c) | \`H264ProcessNaluUnit\` | 功能未能确认；可见对 H264DecodeSps、H264MallocFrmBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x120724](0x120724.c) | \`H264DecodeNalHeaderExt\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1208c4](0x1208c4.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x1208f8](0x1208f8.c) | \`CdcMemRead\` | 功能未能确认。 | 未确认 | — |
| [0x120938](0x120938.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x120964](0x120964.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x12098c](0x12098c.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x1209b0](0x1209b0.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x1209d4](0x1209d4.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x120a00](0x120a00.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x120a2c](0x120a2c.c) | \`SbmBufferWritePointer\` | 功能未能确认。 | 未确认 | — |
| [0x120a50](0x120a50.c) | \`H264SearchStartcode\` | 功能未能确认；可见对 H264CheckBsDmaBusy、H264ConfigureBitstreamRegister 的调用。 | 未确认 | — |
| [0x120b28](0x120b28.c) | \`H264UpdateDataPointer\` | 功能未能确认；可见对 H264GetbitOffset 的调用。 | 未确认 | — |
| [0x120d24](0x120d24.c) | \`H264JudgeFrameEnd\` | 功能未能确认；可见对 memcpy、SbmBufferWritePointer 的调用。 | 未确认 | 全局起始猜测 |
| [0x121310](0x121310.c) | \`H264DecoderSetIsAvcFlag\` | 功能未能确认；可见对 CdcMemRead 的调用。 | 未确认 | 全局起始猜测 |
| [0x121718](0x121718.c) | \`H264SearchNaluSize\` | 功能未能确认；可见对 cdc\_malloc、CdcMemRead 的调用。 | 未确认 | 全局起始猜测 |
| [0x121998](0x121998.c) | \`H264RequestBitstreamData\` | 功能未能确认；可见对 SbmRequestStream、H264FlushDelayedPictures 的调用。 | 未确认 | 全局起始猜测 |
| [0x121d30](0x121d30.c) | \`H264SwUpdateReadPtr\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x121f2c](0x121f2c.c) | \`sw\_SearchStartcode\` | 功能未能确认；可见对 H264SwUpdateReadPtr 的调用。 | 未确认 | — |
| [0x122000](0x122000.c) | \`H264SwSearchStartcode\` | 功能未能确认；可见对 sw\_SearchStartcode、memcpy 的调用。 | 未确认 | — |
| [0x12227c](0x12227c.c) | \`H264DecoderDecodeSbmStream\` | 功能未能确认；可见对 CdcVeReset、H264InitFuncCtrlRegister 的调用。 | 未确认 | 全局起始猜测 |
| [0x124110](0x124110.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x138000](0x138000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138008](0x138008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138010](0x138010.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138018](0x138018.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138020](0x138020.c) | \`&lt;EXTERNAL&gt;::FIFODequeue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138028](0x138028.c) | \`&lt;EXTERNAL&gt;::FbmGetBufferOffset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138030](0x138030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138038](0x138038.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138040](0x138040.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138048](0x138048.c) | \`&lt;EXTERNAL&gt;::FbmValidPictureNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138050](0x138050.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138058](0x138058.c) | \`&lt;EXTERNAL&gt;::FbmEmptyBufferNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138060](0x138060.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138068](0x138068.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138078](0x138078.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138080](0x138080.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138088](0x138088.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138090](0x138090.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1380a0](0x1380a0.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380a8](0x1380a8.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380b0](0x1380b0.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380b8](0x1380b8.c) | \`&lt;EXTERNAL&gt;::FIFOEnqueue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380c0](0x1380c0.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380c8](0x1380c8.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1380d0](0x1380d0.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380d8](0x1380d8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380e0](0x1380e0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380e8](0x1380e8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
