<!-- index_readmes.py -->

# libawavs2.so · AArch64 · aad824161707 函数索引

[上级组件](../README.md)

正文 146 · 未确认 112 · 截断正文 21 · 无正文 1 · 外部符号 40 · 控制流预警 57

地址分段：[0x101dd0–0x1200b0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101dd0](0x101dd0.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101df0](0x101df0.c) | \`FUN\_00101df0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101e10](0x101e10.c) | \`Avs2GetPictureType\` | 将调用转交给 Avs2GetPictureType。 | 已注释 | — |
| [0x101e20](0x101e20.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101e30](0x101e30.c) | \`Avs2GetUv\` | 调用 Avs2GetUv 并返回其结果。 | 已注释 | — |
| [0x101e40](0x101e40.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 将调用转发给外部函数 FbmCreate。 | 外部符号 | — |
| [0x101e50](0x101e50.c) | \`Avs2ReadBits\` | 调用 Avs2ReadBits 并返回其结果。 | 已注释 | — |
| [0x101e60](0x101e60.c) | \`Avs2SetFrameSecReg\` | 将调用转交给 Avs2SetFrameSecReg。 | 已注释 | — |
| [0x101e70](0x101e70.c) | \`Avs2SetDramReg\` | 将调用转交给 Avs2SetDramReg。 | 已注释 | — |
| [0x101e80](0x101e80.c) | \`Avs2UpdateWqmToEntryPointBuf\` | 将调用转交给 Avs2UpdateWqmToEntryPointBuf。 | 已注释 | — |
| [0x101e90](0x101e90.c) | \`Avs2FreeMemory\` | 调用 Avs2FreeMemory 并返回其结果。 | 已注释 | — |
| [0x101ea0](0x101ea0.c) | \`&lt;EXTERNAL&gt;::FIFODequeue\` | 将调用转发给外部函数 FIFODequeue。 | 外部符号 | — |
| [0x101eb0](0x101eb0.c) | \`Avs2SetBitstreamReg\` | 将调用转交给 Avs2SetBitstreamReg。 | 已注释 | — |
| [0x101ec0](0x101ec0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101ed0](0x101ed0.c) | \`Avs2ReconstructCoefficients\` | 将调用转交给 Avs2ReconstructCoefficients。 | 已注释 | — |
| [0x101ee0](0x101ee0.c) | \`Avs2UpdateFrameWqMatrix\` | 将调用转交给 Avs2UpdateFrameWqMatrix。 | 已注释 | — |
| [0x101ef0](0x101ef0.c) | \`Avs2InitFrameQuantParam\` | 将调用转交给 Avs2InitFrameQuantParam。 | 已注释 | — |
| [0x101f00](0x101f00.c) | \`Avs2UpdateAlfWqmParam\` | 将调用转交给 Avs2UpdateAlfWqmParam。 | 已注释 | — |
| [0x101f10](0x101f10.c) | \`Avs2SelectFbmBufIndex\` | 将调用转交给 Avs2SelectFbmBufIndex。 | 已注释 | — |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101f30](0x101f30.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 将调用转发给外部函数 FbmGetAlignValue。 | 外部符号 | — |
| [0x101f40](0x101f40.c) | \`Avs2SetTopReg\` | 将调用转交给 Avs2SetTopReg。 | 已注释 | — |
| [0x101f50](0x101f50.c) | \`Avs2BsUsedBytes\` | 调用 Avs2BsUsedBytes 并返回其结果。 | 已注释 | — |
| [0x101f60](0x101f60.c) | \`Avs2RemoveUnrefedFrame\` | 将调用转交给 Avs2RemoveUnrefedFrame。 | 已注释 | — |
| [0x101f70](0x101f70.c) | \`&lt;EXTERNAL&gt;::FbmEmptyBufferNum\` | 将调用转发给外部函数 FbmEmptyBufferNum。 | 外部符号 | — |
| [0x101f80](0x101f80.c) | \`Avs2ResetMvBuf\` | 将调用转交给 Avs2ResetMvBuf。 | 已注释 | — |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101fa0](0x101fa0.c) | \`Avs2ParseInterPicHeader\` | 调用 Avs2ParseInterPicHeader 并返回其结果。 | 已注释 | — |
| [0x101fb0](0x101fb0.c) | \`Avs2AlfReadParam\` | 将调用转交给 Avs2AlfReadParam。 | 已注释 | — |
| [0x101fc0](0x101fc0.c) | \`Avs2DecodeStream\` | 调用 Avs2DecodeStream 并返回其结果。 | 已注释 | — |
| [0x101fd0](0x101fd0.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 将调用转发给外部函数 FbmRequestBuffer。 | 外部符号 | — |
| [0x101fe0](0x101fe0.c) | \`Avs2SetHeaderReg\` | 将调用转交给 Avs2SetHeaderReg。 | 已注释 | — |
| [0x101ff0](0x101ff0.c) | \`Avs2WqGetDefaultMatrix\` | 调用 Avs2WqGetDefaultMatrix 并返回其结果。 | 已注释 | — |
| [0x102000](0x102000.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 将调用转发给外部函数 FbmShareBuffer。 | 外部符号 | — |
| [0x102010](0x102010.c) | \`Avs2AddReferedFrame\` | 调用 Avs2AddReferedFrame 并返回其结果。 | 已注释 | — |
| [0x102020](0x102020.c) | \`Avs2ResetFrmBuf\` | 将调用转交给 Avs2ResetFrmBuf。 | 已注释 | — |
| [0x102030](0x102030.c) | \`AVS2ConfigureRegister\` | 将调用转交给 AVS2ConfigureRegister。 | 已注释 | — |
| [0x102040](0x102040.c) | \`Avs2ParsePictureHeaderInf\` | 调用 Avs2ParsePictureHeaderInf 并返回其结果。 | 已注释 | — |
| [0x102050](0x102050.c) | \`Avs2UpdateAlfPraramToEntryPointBuf\` | 将调用转交给 Avs2UpdateAlfPraramToEntryPointBuf。 | 已注释 | — |
| [0x102060](0x102060.c) | \`Avs2GetSev\` | 调用 Avs2GetSev 并返回其结果。 | 已注释 | — |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102080](0x102080.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x1020a0](0x1020a0.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 将调用转发给外部函数 FbmDestroy。 | 外部符号 | — |
| [0x1020b0](0x1020b0.c) | \`Avs2GetUev\` | 调用 Avs2GetUev 并返回其结果。 | 已注释 | — |
| [0x1020c0](0x1020c0.c) | \`Avs2SetTopSecReg\` | 将调用转交给 Avs2SetTopSecReg。 | 已注释 | — |
| [0x1020d0](0x1020d0.c) | \`Avs2SearchSliceStartCode\` | 将调用转交给 Avs2SearchSliceStartCode。 | 已注释 | — |
| [0x1020e0](0x1020e0.c) | \`Avs2MallocFbmBuffer\` | 调用 Avs2MallocFbmBuffer 并返回其结果。 | 已注释 | — |
| [0x1020f0](0x1020f0.c) | \`Avs2ComputeOffset\` | 将调用转交给 Avs2ComputeOffset。 | 已注释 | — |
| [0x102100](0x102100.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102110](0x102110.c) | \`Avs2SetFunctionReg\` | 将调用转交给 Avs2SetFunctionReg。 | 已注释 | — |
| [0x102120](0x102120.c) | \`Avs2UpdataDispList\` | 将调用转交给 Avs2UpdataDispList。 | 已注释 | — |
| [0x102130](0x102130.c) | \`Avs2Set10BitReg\` | 将调用转交给 Avs2Set10BitReg。 | 已注释 | — |
| [0x102140](0x102140.c) | \`Avs2BsAlain\` | 将调用转交给 Avs2BsAlain。 | 已注释 | — |
| [0x102150](0x102150.c) | \`Avs2ParseIntraPicHeader\` | 调用 Avs2ParseIntraPicHeader 并返回其结果。 | 已注释 | — |
| [0x102160](0x102160.c) | \`&lt;EXTERNAL&gt;::FIFOEnqueue\` | 将调用转发给外部函数 FIFOEnqueue。 | 外部符号 | — |
| [0x102170](0x102170.c) | \`Avs2ReconstructCoefInfo\` | 将调用转交给 Avs2ReconstructCoefInfo。 | 已注释 | — |
| [0x102180](0x102180.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 将调用转发给外部函数 VDecoderRegister。 | 外部符号 | — |
| [0x102190](0x102190.c) | \`Avs2InitDecoderParams\` | 调用 Avs2InitDecoderParams 并返回其结果。 | 已注释 | — |
| [0x1021a0](0x1021a0.c) | \`Avs2ResetDpb\` | 将调用转交给 Avs2ResetDpb。 | 已注释 | — |
| [0x1021b0](0x1021b0.c) | \`Avs2ParseSequenceInf\` | 调用 Avs2ParseSequenceInf 并返回其结果。 | 已注释 | — |
| [0x1021c0](0x1021c0.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 将调用转发给外部函数 FbmReturnBuffer。 | 外部符号 | — |
| [0x1021d0](0x1021d0.c) | \`Avs2GetSymbol\` | 调用 Avs2GetSymbol 并返回其结果。 | 已注释 | — |
| [0x1021e0](0x1021e0.c) | \`Avs2RequestOneFrameStream\` | 调用 Avs2RequestOneFrameStream 并返回其结果。 | 已注释 | — |
| [0x1021f0](0x1021f0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102200](0x102200.c) | \`Avs2DecodeProcessData\` | 调用 Avs2DecodeProcessData 并返回其结果。 | 已注释 | — |
| [0x102210](0x102210.c) | \`Avs2ClearInterrupt\` | 调用 Avs2ClearInterrupt 并返回其结果。 | 已注释 | — |
| [0x102220](0x102220.c) | \`Avs2UpdateRefFrameToEntryPointBuf\` | 将调用转交给 Avs2UpdateRefFrameToEntryPointBuf。 | 已注释 | — |
| [0x102230](0x102230.c) | \`Avs2FlushDelayedPictures\` | 将调用转交给 Avs2FlushDelayedPictures。 | 已注释 | — |
| [0x102240](0x102240.c) | \`Avs2BsInit\` | 将调用转交给 Avs2BsInit。 | 已注释 | — |
| [0x102250](0x102250.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102268](0x102268.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102298](0x102298.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1022d0](0x1022d0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102318](0x102318.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10231c](0x10231c.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x102358](0x102358.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x102380](0x102380.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x1023ac](0x1023ac.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x1023d0](0x1023d0.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x1023f4](0x1023f4.c) | \`CreateAvs2Decoder\` | 功能未能确认；可见对 malloc、memset 的调用。 | 未确认 | — |
| [0x1024e0](0x1024e0.c) | \`CedarPluginVDInit\` | 功能未能确认；可见对 VDecoderRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x1025b0](0x1025b0.c) | \`Avs2DecoderInit\` | 功能未能确认；可见对 memcpy、Avs2InitDecoderParams 的调用。 | 未确认 | — |
| [0x1026a8](0x1026a8.c) | \`Avs2FreeMemory\` | 功能未能确认；可见对 CdcMemPfree、FbmDestroy 的调用。 | 未确认 | — |
| [0x102954](0x102954.c) | \`Avs2DecoderDestroy\` | 功能未能确认；可见对 Avs2FreeMemory 的调用。 | 未确认 | — |
| [0x1029c4](0x1029c4.c) | \`Avs2DecoderRest\` | 功能未能确认；可见对 Avs2ResetDpb、Avs2ResetFrmBuf 的调用。 | 未确认 | — |
| [0x102a68](0x102a68.c) | \`Avs2DecoderSetSbm\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | — |
| [0x102b98](0x102b98.c) | \`Avs2DecoderGetFbm\` | 功能未能确认。 | 未确认 | — |
| [0x102c2c](0x102c2c.c) | \`Avs2DecoderGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x102ca0](0x102ca0.c) | \`Avs2DecoderDecode\` | 功能未能确认；可见对 CdcVeReset、FbmEmptyBufferNum 的调用。 | 未确认 | — |
| [0x102e60](0x102e60.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x102e98](0x102e98.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x102ec0](0x102ec0.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x102ee8](0x102ee8.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x102f10](0x102f10.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x102f40](0x102f40.c) | \`CdcVeSetEnableAfbcFlag\` | 功能未能确认。 | 未确认 | — |
| [0x102f74](0x102f74.c) | \`SbmStreamDataSize\` | 功能未能确认。 | 未确认 | — |
| [0x102f98](0x102f98.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x102fbc](0x102fbc.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x102fe8](0x102fe8.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x103014](0x103014.c) | \`ControlEnableAfbc\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103168](0x103168.c) | \`ALFParamInit\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1031d0](0x1031d0.c) | \`Avs2ResetDecoderParams\` | 功能未能确认。 | 未确认 | — |
| [0x103200](0x103200.c) | \`Avs2InitDecoderParams\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcVeGetIcVeVersion 的调用。 | 未确认 | 全局起始猜测 |
| [0x103818](0x103818.c) | \`Avs2FlushDelayedPictures\` | 功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。 | 未确认 | — |
| [0x103ac0](0x103ac0.c) | \`Avs2RequestOneFrameStream\` | 功能未能确认；可见对 SbmFlushStream、SbmRequestStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x103c70](0x103c70.c) | \`Avs2DecodeProcessData\` | 功能未能确认；可见对 memcpy、Avs2BsInit 的调用。 | 未确认 | — |
| [0x103ee4](0x103ee4.c) | \`Avs2MallocFbmBuffer\` | 功能未能确认；可见对 ControlEnableAfbc、CdcVeSetEnableAfbcFlag 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1049cc](0x1049cc.c) | \`Avs2DecodeStream\` | 功能未能确认；可见对 Avs2DecodeProcessData、abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104e0c](0x104e0c.c) | \`Avs2ResetDpb\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x104ea0](0x104ea0.c) | \`Avs2ResetFrmBuf\` | 功能未能确认；可见对 FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x104f94](0x104f94.c) | \`Avs2ResetMvBuf\` | 功能未能确认；可见对 FIFODequeue、FIFOEnqueue 的调用。 | 未确认 | — |
| [0x105084](0x105084.c) | \`Avs2ComputeOffset\` | 功能未能确认。 | 未确认 | — |
| [0x105110](0x105110.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x105140](0x105140.c) | \`Avs2PrintRegister\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1053b8](0x1053b8.c) | \`Avs2ReadBits\` | 功能未能确认。 | 未确认 | — |
| [0x1054ac](0x1054ac.c) | \`Avs2GetSymbol\` | 功能未能确认。 | 未确认 | — |
| [0x105670](0x105670.c) | \`Avs2GetUv\` | 功能未能确认；可见对 Avs2ReadBits 的调用。 | 未确认 | 全局起始猜测 |
| [0x105738](0x105738.c) | \`Avs2GetUev\` | 功能未能确认；可见对 Avs2GetSymbol 的调用。 | 未确认 | 全局起始猜测 |
| [0x105818](0x105818.c) | \`Avs2GetSev\` | 功能未能确认；可见对 Avs2GetSymbol 的调用。 | 未确认 | 全局起始猜测 |
| [0x105924](0x105924.c) | \`Avs2BsInit\` | 功能未能确认。 | 未确认 | — |
| [0x105960](0x105960.c) | \`Avs2BsAlain\` | 功能未能确认。 | 未确认 | — |
| [0x10598c](0x10598c.c) | \`Avs2BsLeftBytes\` | 功能未能确认。 | 未确认 | — |
| [0x1059b4](0x1059b4.c) | \`Avs2BsUsedBytes\` | 功能未能确认。 | 未确认 | — |
| [0x1059d0](0x1059d0.c) | \`Avs2SetHeaderReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码 |
| [0x106028](0x106028.c) | \`Avs2SetBitstreamReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码 |
| [0x1062c8](0x1062c8.c) | \`Avs2SetFrameSecReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码 |
| [0x1064cc](0x1064cc.c) | \`Avs2SetDramReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码 |
| [0x106774](0x106774.c) | \`Avs2Set10BitReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码 |
| [0x1069a4](0x1069a4.c) | \`Avs2SetFunctionReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码 |
| [0x106d0c](0x106d0c.c) | \`Avs2SetTopReg\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x106e18](0x106e18.c) | \`Avs2SetTopSecReg\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x106ffc](0x106ffc.c) | \`AVS2ConfigureRegister\` | 功能未能确认；可见对 Avs2SetTopReg、Avs2SetHeaderReg 的调用。 | 未确认 | — |
| [0x10707c](0x10707c.c) | \`Avs2ClearInterrupt\` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x107118](0x107118.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x10714c](0x10714c.c) | \`CdcMemCopy\` | 功能未能确认。 | 未确认 | — |
| [0x10718c](0x10718c.c) | \`Avs2ReconstructCoefficients\` | 功能未能确认；可见对 s32 的调用。 | 未确认 | — |
| [0x1072fc](0x1072fc.c) | \`Avs2ReconstructCoefInfo\` | 功能未能确认；可见对 s32、Avs2ReconstructCoefficients 的调用。 | 未确认 | — |
| [0x1073f8](0x1073f8.c) | \`Avs2UpdateAlfPraramToEntryPointBuf\` | 功能未能确认；可见对 Avs2ReconstructCoefInfo、CdcMemCopy 的调用。 | 未确认 | — |
| [0x107874](0x107874.c) | \`Avs2InitFrameQuantParam\` | 功能未能确认。 | 未确认 | — |
| [0x107db8](0x107db8.c) | \`Avs2UpdateFrameWqMatrix\` | 功能未能确认。 | 未确认 | — |
| [0x10814c](0x10814c.c) | \`Avs2UpdateWqmToEntryPointBuf\` | 功能未能确认；可见对 Avs2InitFrameQuantParam、Avs2UpdateFrameWqMatrix 的调用。 | 未确认 | — |
| [0x108324](0x108324.c) | \`Avs2UpdateRefFrameToEntryPointBuf\` | 功能未能确认；可见对 CdcMemCopy、CdcMemFlushCache 的调用。 | 未确认 | — |
| [0x108954](0x108954.c) | \`Avs2CompMin\` | 功能未能确认。 | 未确认 | — |
| [0x10897c](0x10897c.c) | \`AVS2InitAfbcInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x108ba8](0x108ba8.c) | \`Avs2WqGetDefaultMatrix\` | 功能未能确认。 | 未确认 | — |
| [0x108bd8](0x108bd8.c) | \`Avs2ParseSequenceInf\` | 功能未能确认；可见对 Avs2GetUv、Avs2CompMin 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x109bd8](0x109bd8.c) | \`DAVS2\_MAX\` | 功能未能确认。 | 未确认 | — |
| [0x109c00](0x109c00.c) | \`DAVS2\_MIN\` | 功能未能确认。 | 未确认 | — |
| [0x109c28](0x109c28.c) | \`DAVS2\_CLIP3\` | 功能未能确认。 | 未确认 | — |
| [0x109c6c](0x109c6c.c) | \`Avs2CuGetChromaQp\` | 功能未能确认；可见对 DAVS2\_CLIP3 的调用。 | 未确认 | — |
| [0x109ce0](0x109ce0.c) | \`Avs2DeblockInitFrameParames\` | 功能未能确认；可见对 Avs2CuGetChromaQp、DAVS2\_CLIP3 的调用。 | 未确认 | — |
| [0x109e74](0x109e74.c) | \`Avs2VlcReadAlfCoeff\` | 功能未能确认；可见对 Avs2GetUev、Avs2GetSev 的调用。 | 未确认 | — |
| [0x10a08c](0x10a08c.c) | \`Avs2AlfReadParam\` | 功能未能确认；可见对 Avs2GetUv、Avs2VlcReadAlfCoeff 的调用。 | 未确认 | — |
| [0x10a1d0](0x10a1d0.c) | \`Avs2IsvalidQp\` | 功能未能确认。 | 未确认 | — |
| [0x10a228](0x10a228.c) | \`Avs2UpdateAlfWqmParam\` | 功能未能确认；可见对 Avs2GetUv、Avs2GetSev 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a5f4](0x10a5f4.c) | \`Avs2ParseIntraPicHeader\` | 功能未能确认；可见对 Avs2GetUv、Avs2GetUev 的调用。 | 未确认 | 全局起始猜测 |
| [0x10afd0](0x10afd0.c) | \`Avs2ParseInterPicHeader\` | 功能未能确认；可见对 Avs2GetUv、Avs2GetUev 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ba74](0x10ba74.c) | \`Avs2GetPictureType\` | 功能未能确认。 | 未确认 | — |
| [0x10bb2c](0x10bb2c.c) | \`Avs2SelectFbmBufIndex\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10bbfc](0x10bbfc.c) | \`Avs2ParsePictureHeaderInf\` | 功能未能确认；可见对 Avs2SelectFbmBufIndex、Avs2ParseIntraPicHeader 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c254](0x10c254.c) | \`Avs2SearchSliceStartCode\` | 功能未能确认；可见对 Avs2BsUsedBytes、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10c40c](0x10c40c.c) | \`Avs2AddReferedFrame\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c85c](0x10c85c.c) | \`Avs2RemoveUnrefedFrame\` | 功能未能确认；可见对 abort、FIFOEnqueue 的调用。 | 未确认 | 子程序不返回 |
| [0x10ca50](0x10ca50.c) | \`Avs2UpdataDispList\` | 功能未能确认；可见对 FIFOEnqueue、FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x10cd60](0x10cd60.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x120000](0x120000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120008](0x120008.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120010](0x120010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120018](0x120018.c) | \`&lt;EXTERNAL&gt;::FIFODequeue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120020](0x120020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120028](0x120028.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120030](0x120030.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120038](0x120038.c) | \`&lt;EXTERNAL&gt;::FbmEmptyBufferNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120040](0x120040.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120048](0x120048.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120058](0x120058.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120060](0x120060.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120068](0x120068.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120078](0x120078.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120080](0x120080.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120088](0x120088.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120090](0x120090.c) | \`&lt;EXTERNAL&gt;::FIFOEnqueue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120098](0x120098.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a0](0x1200a0.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a8](0x1200a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200b0](0x1200b0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
