<!-- index_readmes.py -->

# libawmjpeg.so · AArch64 · 7b8b8fe77da5 函数索引

[上级组件](../README.md)

正文 76 · 未确认 70 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 32

地址分段：[0x101198–0x1190a0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101198](0x101198.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1011b0](0x1011b0.c) | \`FUN\_001011b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1011d0](0x1011d0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1011e0](0x1011e0.c) | \`JpegDecoderMain\` | 调用 JpegDecoderMain 并返回其结果。 | 已注释 | — |
| [0x1011f0](0x1011f0.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 将调用转发给外部函数 FbmCreate。 | 外部符号 | — |
| [0x101200](0x101200.c) | \`JpegGetDri\` | 调用 JpegGetDri 并返回其结果。 | 已注释 | — |
| [0x101210](0x101210.c) | \`&lt;EXTERNAL&gt;::FbmGetBufferOffset\` | 将调用转发给外部函数 FbmGetBufferOffset。 | 外部符号 | — |
| [0x101220](0x101220.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101230](0x101230.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x101240](0x101240.c) | \`JpegNextMarker\` | 调用 JpegNextMarker 并返回其结果。 | 已注释 | — |
| [0x101250](0x101250.c) | \`RotatMjpegByHardware\` | 功能未能确认；可见对 RotatMjpegByHardware 的调用。 | 未确认 | — |
| [0x101260](0x101260.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 将调用转发给外部函数 FbmGetAlignValue。 | 外部符号 | — |
| [0x101270](0x101270.c) | \`JpegGetDqt\` | 调用 JpegGetDqt 并返回其结果。 | 已注释 | — |
| [0x101280](0x101280.c) | \`JpegGetSos\` | 调用 JpegGetSos 并返回其结果。 | 已注释 | — |
| [0x101290](0x101290.c) | \`&lt;EXTERNAL&gt;::FbmEmptyBufferNum\` | 将调用转发给外部函数 FbmEmptyBufferNum。 | 外部符号 | — |
| [0x1012a0](0x1012a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1012b0](0x1012b0.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 将调用转发给外部函数 FbmRequestBuffer。 | 外部符号 | — |
| [0x1012c0](0x1012c0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x1012d0](0x1012d0.c) | \`JpegReadMarkers\` | 调用 JpegReadMarkers 并返回其结果。 | 已注释 | — |
| [0x1012e0](0x1012e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1012f0](0x1012f0.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x101300](0x101300.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 将调用转发给外部函数 FbmDestroy。 | 外部符号 | — |
| [0x101310](0x101310.c) | \`MjpegSetDispParams\` | 将调用转交给 MjpegSetDispParams。 | 已注释 | — |
| [0x101320](0x101320.c) | \`JpegFirstMarker\` | 调用 JpegFirstMarker 并返回其结果。 | 已注释 | — |
| [0x101330](0x101330.c) | \`JpegGetSof\` | 调用 JpegGetSof 并返回其结果。 | 已注释 | — |
| [0x101340](0x101340.c) | \`FillJpegHuffmanTable\` | 调用 FillJpegHuffmanTable 并返回其结果。 | 已注释 | — |
| [0x101350](0x101350.c) | \`MjpegTransformPlanner422To420\` | 将调用转交给 MjpegTransformPlanner422To420。 | 已注释 | — |
| [0x101360](0x101360.c) | \`JpegHwDec\` | 调用 JpegHwDec 并返回其结果。 | 已注释 | — |
| [0x101370](0x101370.c) | \`SetJpegFormat\` | 调用 SetJpegFormat 并返回其结果。 | 已注释 | — |
| [0x101380](0x101380.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 将调用转发给外部函数 VDecoderRegister。 | 外部符号 | — |
| [0x101390](0x101390.c) | \`MjpegComputeOffset\` | 将调用转交给 MjpegComputeOffset。 | 已注释 | — |
| [0x1013a0](0x1013a0.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 将调用转发给外部函数 FbmReturnBuffer。 | 外部符号 | — |
| [0x1013b0](0x1013b0.c) | \`JpegGetDht\` | 调用 JpegGetDht 并返回其结果。 | 已注释 | — |
| [0x1013c0](0x1013c0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x1013d0](0x1013d0.c) | \`RotateMjpegBySoft\` | 调用 RotateMjpegBySoft 并返回其结果。 | 已注释 | — |
| [0x1013e0](0x1013e0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1013f0](0x1013f0.c) | \`JpegMallocFrmBuffer\` | 调用 JpegMallocFrmBuffer 并返回其结果。 | 已注释 | — |
| [0x101400](0x101400.c) | \`InitJpegHw\` | 调用 InitJpegHw 并返回其结果。 | 已注释 | — |
| [0x101410](0x101410.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101428](0x101428.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101458](0x101458.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101490](0x101490.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1014d8](0x1014d8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1014dc](0x1014dc.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x101508](0x101508.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x101538](0x101538.c) | \`CdcVeSetProcInfo\` | 功能未能确认。 | 未确认 | — |
| [0x101578](0x101578.c) | \`CdcVeStopProcInfo\` | 功能未能确认。 | 未确认 | — |
| [0x1015a8](0x1015a8.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x1015cc](0x1015cc.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x1015f0](0x1015f0.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x101614](0x101614.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x101640](0x101640.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x10166c](0x10166c.c) | \`CreateMjpegDecoder\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | — |
| [0x101740](0x101740.c) | \`CedarPluginVDInit\` | 功能未能确认；可见对 VDecoderRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x101810](0x101810.c) | \`MjpegDecoderInit\` | 功能未能确认；可见对 memcpy、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x101a70](0x101a70.c) | \`MjpegDecoderReset\` | 功能未能确认；可见对 CdcVeReset 的调用。 | 未确认 | — |
| [0x101ae0](0x101ae0.c) | \`MjpegDecoderSetSbm\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | — |
| [0x101ba4](0x101ba4.c) | \`MjpegDecoderGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x101bec](0x101bec.c) | \`MjpegDecoderGetFbm\` | 功能未能确认。 | 未确认 | — |
| [0x101cac](0x101cac.c) | \`Destroy\` | 功能未能确认；可见对 CdcVeStopProcInfo、FbmDestroy 的调用。 | 未确认 | — |
| [0x101e28](0x101e28.c) | \`mjpegUpdateProcInfo\` | 功能未能确认；可见对 cdc\_malloc、builtin\_strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10205c](0x10205c.c) | \`MjpegDecoderDecode\` | 功能未能确认；可见对 FbmEmptyBufferNum、SbmRequestStream 的调用。 | 未确认 | — |
| [0x10296c](0x10296c.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x1029a0](0x1029a0.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x1029c8](0x1029c8.c) | \`GetByte\` | 功能未能确认。 | 未确认 | — |
| [0x102a88](0x102a88.c) | \`JpegSkipVariable\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x102b30](0x102b30.c) | \`JpegFirstMarker\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x102b94](0x102b94.c) | \`JpegNextMarker\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x102c18](0x102c18.c) | \`JpegGetSoi\` | 功能未能确认。 | 未确认 | — |
| [0x102c50](0x102c50.c) | \`MjpegComputeOffset\` | 功能未能确认。 | 未确认 | — |
| [0x103068](0x103068.c) | \`JpegMallocFrmBuffer\` | 功能未能确认；可见对 builtin\_memcpy、CdcVeGetIcVeVersion 的调用。 | 未确认 | — |
| [0x103914](0x103914.c) | \`JpegGetSof\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x103af0](0x103af0.c) | \`JpegGetDqt\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x103c34](0x103c34.c) | \`JpegGetDht\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x103f1c](0x103f1c.c) | \`JpegGetSos\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x10417c](0x10417c.c) | \`JpegGetDri\` | 功能未能确认；可见对 GetByte 的调用。 | 未确认 | — |
| [0x1041d4](0x1041d4.c) | \`JpegReadMarkers\` | 功能未能确认；可见对 JpegFirstMarker、JpegNextMarker 的调用。 | 未确认 | — |
| [0x1043f0](0x1043f0.c) | \`JpegDecoderMain\` | 功能未能确认；可见对 JpegReadMarkers、SetJpegFormat 的调用。 | 未确认 | — |
| [0x104718](0x104718.c) | \`MjpegSetDispParams\` | 功能未能确认。 | 未确认 | — |
| [0x1047f4](0x1047f4.c) | \`MjpegTransformPlanner422To420\` | 功能未能确认；可见对 memcpy、CdcMemFlushCache 的调用。 | 未确认 | — |
| [0x104948](0x104948.c) | \`getJpegInfoSize\` | 读取 JpegInfoSize。 | 已注释 | — |
| [0x104a3c](0x104a3c.c) | \`RotateMjpegBySoft\` | 功能未能确认；可见对 memcpy、CdcMemFlushCache 的调用。 | 未确认 | — |
| [0x105674](0x105674.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x10569c](0x10569c.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x1056c4](0x1056c4.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x1056f4](0x1056f4.c) | \`set\_internal\_intr\_enable\_bits\` | 设置 internal\_intr\_enable\_bits。 | 已注释 | — |
| [0x105750](0x105750.c) | \`JpegClearStatusReg\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x1057ac](0x1057ac.c) | \`SetJpegFormat\` | 功能未能确认。 | 未确认 | — |
| [0x105994](0x105994.c) | \`FillJpegHuffmanTable\` | 功能未能确认。 | 未确认 | — |
| [0x106290](0x106290.c) | \`InitJpegHw\` | 功能未能确认；可见对 FillJpegHuffmanTable、CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x10659c](0x10659c.c) | \`MjpegPrintRegister\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | 全局起始猜测 |
| [0x106944](0x106944.c) | \`JpegHwDec\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、set\_internal\_intr\_enable\_bits 的调用。 | 未确认 | 移除不可达块 |
| [0x106e98](0x106e98.c) | \`RotatMjpegByHardware\` | 功能未能确认；可见对 CdcVeWaitInterrupt、JpegClearStatusReg 的调用。 | 未确认 | — |
| [0x1070e8](0x1070e8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x119000](0x119000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119008](0x119008.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119010](0x119010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119018](0x119018.c) | \`&lt;EXTERNAL&gt;::FbmGetBufferOffset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119020](0x119020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119028](0x119028.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119030](0x119030.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119038](0x119038.c) | \`&lt;EXTERNAL&gt;::FbmEmptyBufferNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119040](0x119040.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119048](0x119048.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119058](0x119058.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119060](0x119060.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119070](0x119070.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119078](0x119078.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119080](0x119080.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119088](0x119088.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119090](0x119090.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119098](0x119098.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190a0](0x1190a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
