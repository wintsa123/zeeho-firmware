<!-- index_readmes.py -->

# libvdecoder.so · AArch64 · e5817447d3a0 函数索引

[上级组件](../README.md)

正文 280 · 未确认 270 · 截断正文 57 · 无正文 1 · 外部符号 112 · 控制流预警 224

地址分段：[0x103418–0x1361d8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103418](0x103418.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x103430](0x103430.c) | \`FUN\_00103430\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x103450](0x103450.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x103460](0x103460.c) | \`GetSbmInterface\` | 调用 GetSbmInterface 并返回其结果。 | 已注释 | — |
| [0x103470](0x103470.c) | \`RotatePicture270Degree\` | 调用 RotatePicture270Degree 并返回其结果。 | 已注释 | — |
| [0x103480](0x103480.c) | \`&lt;EXTERNAL&gt;::VideoEngineDestroy\` | 将调用转发给外部函数 VideoEngineDestroy。 | 外部符号 | — |
| [0x103490](0x103490.c) | \`FIFODequeue\` | 调用 FIFODequeue 并返回其结果。 | 已注释 | — |
| [0x1034a0](0x1034a0.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 将调用转发给外部函数 CdcMessageQueueCreate。 | 外部符号 | — |
| [0x1034b0](0x1034b0.c) | \`FIFOEnqueueToHead\` | 将调用转交给 FIFOEnqueueToHead。 | 已注释 | — |
| [0x1034c0](0x1034c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1034d0](0x1034d0.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 将调用转发给外部函数 CdcIonGetMemType。 | 外部符号 | — |
| [0x1034e0](0x1034e0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1034f0](0x1034f0.c) | \`&lt;EXTERNAL&gt;::log\_set\_level\` | 将调用转发给外部函数 log\_set\_level。 | 外部符号 | — |
| [0x103500](0x103500.c) | \`&lt;EXTERNAL&gt;::VideoEngineGetFbm\` | 将调用转发给外部函数 VideoEngineGetFbm。 | 外部符号 | — |
| [0x103510](0x103510.c) | \`returnStream\` | 调用 returnStream 并返回其结果。 | 已注释 | — |
| [0x103520](0x103520.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x103530](0x103530.c) | \`&lt;EXTERNAL&gt;::VideoEngineCreate\` | 将调用转发给外部函数 VideoEngineCreate。 | 外部符号 | — |
| [0x103540](0x103540.c) | \`GetSbmInterfaceFrame\` | 调用 GetSbmInterfaceFrame 并返回其结果。 | 已注释 | — |
| [0x103550](0x103550.c) | \`FbmNextPictureInfo\` | 调用 FbmNextPictureInfo 并返回其结果。 | 已注释 | — |
| [0x103560](0x103560.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x103570](0x103570.c) | \`FbmDebugPrintStatus\` | 将调用转交给 FbmDebugPrintStatus。 | 已注释 | — |
| [0x103580](0x103580.c) | \`&lt;EXTERNAL&gt;::VideoEngineDecode\` | 将调用转发给外部函数 VideoEngineDecode。 | 外部符号 | — |
| [0x103590](0x103590.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 将调用转发给外部函数 MemAdapterGetOpsS。 | 外部符号 | — |
| [0x1035a0](0x1035a0.c) | \`FbmValidPictureNum\` | 调用 FbmValidPictureNum 并返回其结果。 | 已注释 | — |
| [0x1035b0](0x1035b0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x1035c0](0x1035c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1035d0](0x1035d0.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x1035e0](0x1035e0.c) | \`&lt;EXTERNAL&gt;::VideoEngineSetSbm\` | 将调用转发给外部函数 VideoEngineSetSbm。 | 外部符号 | — |
| [0x1035f0](0x1035f0.c) | \`FbmGetVideoBufferInfo\` | 调用 FbmGetVideoBufferInfo 并返回其结果。 | 已注释 | — |
| [0x103600](0x103600.c) | \`FlushSbmData\` | 将调用转交给 FlushSbmData。 | 已注释 | — |
| [0x103610](0x103610.c) | \`requestEmptyFramePic\` | 调用 requestEmptyFramePic 并返回其结果。 | 已注释 | — |
| [0x103620](0x103620.c) | \`&lt;EXTERNAL&gt;::VideoEngineRotatePicture\` | 将调用转发给外部函数 VideoEngineRotatePicture。 | 外部符号 | — |
| [0x103630](0x103630.c) | \`FbmSetFbmBufAddress\` | 调用 FbmSetFbmBufAddress 并返回其结果。 | 已注释 | — |
| [0x103640](0x103640.c) | \`FbmEmptyBufferNum\` | 调用 FbmEmptyBufferNum 并返回其结果。 | 已注释 | — |
| [0x103650](0x103650.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 将调用转发给外部函数 CdcMessageQueueTryGetMessage。 | 外部符号 | — |
| [0x103660](0x103660.c) | \`FbmReturnPicture\` | 调用 FbmReturnPicture 并返回其结果。 | 已注释 | — |
| [0x103670](0x103670.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x103680](0x103680.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x103690](0x103690.c) | \`SbmStreamGetBufferSize\` | 调用 SbmStreamGetBufferSize 并返回其结果。 | 已注释 | — |
| [0x1036a0](0x1036a0.c) | \`SbmStreamGetStreamDataSize\` | 调用 SbmStreamGetStreamDataSize 并返回其结果。 | 已注释 | — |
| [0x1036b0](0x1036b0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x1036c0](0x1036c0.c) | \`&lt;EXTERNAL&gt;::CdcMallocCheckFlag\` | 将调用转发给外部函数 CdcMallocCheckFlag。 | 外部符号 | — |
| [0x1036d0](0x1036d0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1036e0](0x1036e0.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 将调用转发给外部函数 sem\_getvalue。 | 外部符号 | 调用约定未知 |
| [0x1036f0](0x1036f0.c) | \`&lt;EXTERNAL&gt;::VideoEngineGetFbmNum\` | 将调用转发给外部函数 VideoEngineGetFbmNum。 | 外部符号 | — |
| [0x103700](0x103700.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x103710](0x103710.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x103720](0x103720.c) | \`FbmSetNewDispRelease\` | 调用 FbmSetNewDispRelease 并返回其结果。 | 已注释 | — |
| [0x103730](0x103730.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x103740](0x103740.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103750](0x103750.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueGetCount\` | 将调用转发给外部函数 CdcMessageQueueGetCount。 | 外部符号 | — |
| [0x103760](0x103760.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x103770](0x103770.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x103780](0x103780.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 将调用转发给外部函数 CdcMessageQueueDestroy。 | 外部符号 | — |
| [0x103790](0x103790.c) | \`FbmFlush\` | 将调用转交给 FbmFlush。 | 已注释 | — |
| [0x1037a0](0x1037a0.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x1037b0](0x1037b0.c) | \`FbmTotalBufferNum\` | 调用 FbmTotalBufferNum 并返回其结果。 | 已注释 | — |
| [0x1037c0](0x1037c0.c) | \`SbmStreamGetStreamFrameNum\` | 调用 SbmStreamGetStreamFrameNum 并返回其结果。 | 已注释 | — |
| [0x1037d0](0x1037d0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1037e0](0x1037e0.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x1037f0](0x1037f0.c) | \`FbmReturnReleasePicture\` | 调用 FbmReturnReleasePicture 并返回其结果。 | 已注释 | — |
| [0x103800](0x103800.c) | \`&lt;EXTERNAL&gt;::SecureMemAdapterGetOpsS\` | 将调用转发给外部函数 SecureMemAdapterGetOpsS。 | 外部符号 | — |
| [0x103810](0x103810.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103820](0x103820.c) | \`RotatePicture0Degree\` | 调用 RotatePicture0Degree 并返回其结果。 | 已注释 | — |
| [0x103830](0x103830.c) | \`RotatePicture180Degree\` | 调用 RotatePicture180Degree 并返回其结果。 | 已注释 | — |
| [0x103840](0x103840.c) | \`CopySbmFrameData\` | 将调用转交给 CopySbmFrameData。 | 已注释 | — |
| [0x103850](0x103850.c) | \`flushStream\` | 调用 flushStream 并返回其结果。 | 已注释 | — |
| [0x103860](0x103860.c) | \`FbmNewDispRelease\` | 调用 FbmNewDispRelease 并返回其结果。 | 已注释 | — |
| [0x103870](0x103870.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 将调用转发给外部函数 CdcGetConfigParamterInt。 | 外部符号 | — |
| [0x103880](0x103880.c) | \`RotatePicture90Degree\` | 调用 RotatePicture90Degree 并返回其结果。 | 已注释 | — |
| [0x103890](0x103890.c) | \`FbmRequestReleasePicture\` | 调用 FbmRequestReleasePicture 并返回其结果。 | 已注释 | — |
| [0x1038a0](0x1038a0.c) | \`ValidPictureNum\` | 调用 ValidPictureNum 并返回其结果。 | 已注释 | — |
| [0x1038b0](0x1038b0.c) | \`addFramePic\` | 添加 FramePic。 | 已注释 | — |
| [0x1038c0](0x1038c0.c) | \`FbmUpdateProcInfo\` | 调用 FbmUpdateProcInfo 并返回其结果。 | 已注释 | — |
| [0x1038d0](0x1038d0.c) | \`FbmRequestPicture\` | 调用 FbmRequestPicture 并返回其结果。 | 已注释 | — |
| [0x1038e0](0x1038e0.c) | \`SbmFrameBufferSizeCalculate\` | 调用 SbmFrameBufferSizeCalculate 并返回其结果。 | 已注释 | — |
| [0x1038f0](0x1038f0.c) | \`GetSbmInterfaceStream\` | 调用 GetSbmInterfaceStream 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x103900](0x103900.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x103910](0x103910.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 将调用转发给外部函数 cdc\_calloc。 | 外部符号 | — |
| [0x103920](0x103920.c) | \`FIFOEnqueue\` | 将调用转交给 FIFOEnqueue。 | 已注释 | — |
| [0x103930](0x103930.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x103940](0x103940.c) | \`&lt;EXTERNAL&gt;::VideoEngineReset\` | 将调用转发给外部函数 VideoEngineReset。 | 外部符号 | — |
| [0x103950](0x103950.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterString\` | 将调用转发给外部函数 CdcGetConfigParamterString。 | 外部符号 | — |
| [0x103960](0x103960.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x103970](0x103970.c) | \`ConvertPixelFormat\` | 将调用转交给 ConvertPixelFormat。 | 已注释 | — |
| [0x103980](0x103980.c) | \`&lt;EXTERNAL&gt;::CdcMallocReport\` | 将调用转发给外部函数 CdcMallocReport。 | 外部符号 | — |
| [0x103990](0x103990.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x1039a0](0x1039a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1039b0](0x1039b0.c) | \`&lt;EXTERNAL&gt;::SemTimedWait\` | 将调用转发给外部函数 SemTimedWait。 | 外部符号 | — |
| [0x1039c0](0x1039c0.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 将调用转发给外部函数 CdcMessageQueuePostMessage。 | 外部符号 | — |
| [0x1039d0](0x1039d0.c) | \`FbmFreePictureBuffer\` | 调用 FbmFreePictureBuffer 并返回其结果。 | 已注释 | — |
| [0x1039e0](0x1039e0.c) | \`requestStream\` | 调用 requestStream 并返回其结果。 | 已注释 | — |
| [0x1039f0](0x1039f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x103a00](0x103a00.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x103a10](0x103a10.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x103a20](0x103a20.c) | \`FbmAllocatePictureBuffer\` | 调用 FbmAllocatePictureBuffer 并返回其结果。 | 已注释 | — |
| [0x103a30](0x103a30.c) | \`FbmCreateBuffer\` | 调用 FbmCreateBuffer 并返回其结果。 | 已注释 | — |
| [0x103a40](0x103a40.c) | \`&lt;EXTERNAL&gt;::VideoEngineReopen\` | 将调用转发给外部函数 VideoEngineReopen。 | 外部符号 | — |
| [0x103a50](0x103a50.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103a68](0x103a68.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103a98](0x103a98.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103ad0](0x103ad0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x103b18](0x103b18.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103b1c](0x103b1c.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x103b54](0x103b54.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x103b90](0x103b90.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x103bc4](0x103bc4.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x103bec](0x103bec.c) | \`CdcMemGetFd\` | 功能未能确认。 | 未确认 | — |
| [0x103c14](0x103c14.c) | \`CdcVeFreeIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x103c44](0x103c44.c) | \`CdcVeProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x103c84](0x103c84.c) | \`FbmDebugPrintStatus\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103dd4](0x103dd4.c) | \`FbmEnqueue\` | 功能未能确认。 | 未确认 | — |
| [0x103e4c](0x103e4c.c) | \`FbmDequeue\` | 功能未能确认。 | 未确认 | — |
| [0x103e98](0x103e98.c) | \`FbmCreateBuffer\` | 功能未能确认；可见对 cdc\_malloc、CdcGetConfigParamterInt 的调用。 | 未确认 | 全局起始猜测 |
| [0x104ae0](0x104ae0.c) | \`FbmCreate\` | 功能未能确认；可见对 FbmCreateBuffer、GetBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x104cd8](0x104cd8.c) | \`FbmDestroy\` | 功能未能确认；可见对 pthread\_mutex\_destroy、FbmFreePictureBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x104e84](0x104e84.c) | \`FbmRequestBuffer\` | 功能未能确认；可见对 FbmDequeue、CdcMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x1051c0](0x1051c0.c) | \`FbmReturnBuffer\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x10580c](0x10580c.c) | \`FbmShareBuffer\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x105c24](0x105c24.c) | \`FbmRequestPicture\` | 功能未能确认；可见对 FbmDebugPrintStatus、FbmDequeue 的调用。 | 未确认 | 全局起始猜测 |
| [0x105f44](0x105f44.c) | \`FbmReturnPicture\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x10661c](0x10661c.c) | \`FbmNextPictureInfo\` | 功能未能确认。 | 未确认 | — |
| [0x1066d0](0x1066d0.c) | \`FbmFlush\` | 功能未能确认；可见对 FbmDequeue、FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x1068a8](0x1068a8.c) | \`FbmGetBufferInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x106a18](0x106a18.c) | \`FbmTotalBufferNum\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x106aec](0x106aec.c) | \`FbmEmptyBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x106b88](0x106b88.c) | \`FbmGetDecoderHoldingBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x106c24](0x106c24.c) | \`FbmGetRenderHoldingBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x106cc0](0x106cc0.c) | \`FbmGetDisplayBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x106d68](0x106d68.c) | \`FbmValidPictureNum\` | 功能未能确认。 | 未确认 | — |
| [0x106e04](0x106e04.c) | \`FbmGetAlignValue\` | 功能未能确认。 | 未确认 | — |
| [0x106e94](0x106e94.c) | \`FbmAllocatePictureBuffer\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x107bbc](0x107bbc.c) | \`FbmFreePictureBuffer\` | 功能未能确认；可见对 CdcMemPfree、cdc\_free 的调用。 | 未确认 | — |
| [0x107d34](0x107d34.c) | \`FbmUpdateProcInfo\` | 功能未能确认；可见对 cdc\_calloc、sprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x108114](0x108114.c) | \`FbmGetVideoBufferInfo\` | 功能未能确认。 | 未确认 | — |
| [0x10819c](0x10819c.c) | \`FbmSetFbmBufAddress\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x108418](0x108418.c) | \`FbmNewDispRelease\` | 功能未能确认；可见对 FbmDequeue、FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x108580](0x108580.c) | \`FbmSetNewDispRelease\` | 功能未能确认；可见对 FbmFlush、FbmNewDispRelease 的调用。 | 未确认 | — |
| [0x108688](0x108688.c) | \`FbmRequestReleasePicture\` | 功能未能确认；可见对 FbmDequeue 的调用。 | 未确认 | 全局起始猜测 |
| [0x1087c4](0x1087c4.c) | \`FbmReturnReleasePicture\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x108a7c](0x108a7c.c) | \`FbmGetBufferOffset\` | 功能未能确认。 | 未确认 | — |
| [0x108b04](0x108b04.c) | \`ConvertPixelFormat\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10926c](0x10926c.c) | \`RotatePicture0Degree\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x109abc](0x109abc.c) | \`RotatePicture90Degree\` | 功能未能确认。 | 未确认 | — |
| [0x10a0c4](0x10a0c4.c) | \`RotatePicture180Degree\` | 功能未能确认。 | 未确认 | — |
| [0x10a694](0x10a694.c) | \`RotatePicture270Degree\` | 功能未能确认。 | 未确认 | — |
| [0x10ac84](0x10ac84.c) | \`CdcMemOpen\` | 功能未能确认。 | 未确认 | — |
| [0x10aca4](0x10aca4.c) | \`CdcMemClose\` | 功能未能确认。 | 未确认 | — |
| [0x10acc8](0x10acc8.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x10ad00](0x10ad00.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x10ad3c](0x10ad3c.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x10ad70](0x10ad70.c) | \`CdcMemSetup\` | 功能未能确认。 | 未确认 | — |
| [0x10ad90](0x10ad90.c) | \`CdcMemShutdown\` | 功能未能确认。 | 未确认 | — |
| [0x10adb0](0x10adb0.c) | \`CdcVeGetPhyOffset\` | 功能未能确认。 | 未确认 | — |
| [0x10add8](0x10add8.c) | \`CdcVeSetSpeed\` | 功能未能确认。 | 未确认 | — |
| [0x10ae0c](0x10ae0c.c) | \`CdcVeGetIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x10ae3c](0x10ae3c.c) | \`CdcVeFreeIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x10ae6c](0x10ae6c.c) | \`CdcVeProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x10aeac](0x10aeac.c) | \`CdcVeProcInfoReset\` | 功能未能确认。 | 未确认 | — |
| [0x10aed4](0x10aed4.c) | \`SbmInit\` | 功能未能确认。 | 未确认 | — |
| [0x10af00](0x10af00.c) | \`SbmDestroy\` | 功能未能确认。 | 未确认 | — |
| [0x10af28](0x10af28.c) | \`SbmReset\` | 功能未能确认。 | 未确认 | — |
| [0x10af50](0x10af50.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x10af74](0x10af74.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x10af98](0x10af98.c) | \`SbmStreamFrameNum\` | 功能未能确认。 | 未确认 | — |
| [0x10afbc](0x10afbc.c) | \`SbmStreamDataSize\` | 功能未能确认。 | 未确认 | — |
| [0x10afe0](0x10afe0.c) | \`SbmRequestBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x10b01c](0x10b01c.c) | \`SbmAddStream\` | 功能未能确认。 | 未确认 | — |
| [0x10b048](0x10b048.c) | \`SbmBufferWritePointer\` | 功能未能确认。 | 未确认 | — |
| [0x10b06c](0x10b06c.c) | \`SbmBufferDataInfo\` | 功能未能确认。 | 未确认 | — |
| [0x10b090](0x10b090.c) | \`SbmSetEos\` | 功能未能确认。 | 未确认 | — |
| [0x10b0bc](0x10b0bc.c) | \`SbmUpdateProcInfo\` | 功能未能确认。 | 未确认 | — |
| [0x10b0e0](0x10b0e0.c) | \`LogVersionInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x10b188](0x10b188.c) | \`checkDebugConfig\` | 检查 DebugConfig。 | 已注释 | 全局起始猜测 |
| [0x10b604](0x10b604.c) | \`CreateVideoDecoder\` | 功能未能确认；可见对 CdcMallocCheckFlag、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x10b7a0](0x10b7a0.c) | \`DestroyVideoDecoder\` | 功能未能确认；可见对 VideoEngineDestroy、cdc\_free 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b8a8](0x10b8a8.c) | \`InitializeVideoDecoder\` | 功能未能确认；可见对 LogVersionInfo、SecureMemAdapterGetOpsS 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c844](0x10c844.c) | \`ResetVideoDecoder\` | 功能未能确认；可见对 VideoEngineReset、VideoEngineGetFbmNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ca14](0x10ca14.c) | \`DecoderSetSpecialData\` | 功能未能确认；通过 lVar1 + 0x38 处的函数指针间接调用。 | 未确认 | 全局起始猜测 |
| [0x10caec](0x10caec.c) | \`VdecoderGetCurrentTime\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | 调用约定未知 |
| [0x10cb28](0x10cb28.c) | \`DebugUpDateCostTimeList\` | 功能未能确认。 | 未确认 | — |
| [0x10cc20](0x10cc20.c) | \`DebugShowExtraTime\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ce40](0x10ce40.c) | \`DebugShowValidPicList\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d0a0](0x10d0a0.c) | \`DebugDecoderSpeedInfo\` | 功能未能确认；可见对 VdecoderGetCurrentTime、DebugUpDateCostTimeList 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d720](0x10d720.c) | \`updateProcInfo\` | 更新 ProcInfo。 | 已注释 | 全局起始猜测 |
| [0x10d90c](0x10d90c.c) | \`DecodeVideoStream\` | 功能未能确认；可见对 VdecoderGetCurrentTime、ValidPictureNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dd74](0x10dd74.c) | \`GetVideoStreamInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e0e8](0x10e0e8.c) | \`RequestVideoStreamBuffer\` | 功能未能确认；可见对 SbmRequestBuffer、SbmStreamDataSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e4cc](0x10e4cc.c) | \`FlushSbmData\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | — |
| [0x10e5e8](0x10e5e8.c) | \`SubmitVideoStreamData\` | 功能未能确认；可见对 builtin\_strncpy、SbmBufferWritePointer 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f2b8](0x10f2b8.c) | \`VideoStreamBufferSize\` | 功能未能确认；可见对 SbmBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f360](0x10f360.c) | \`VideoStreamDataSize\` | 功能未能确认；可见对 SbmStreamDataSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f408](0x10f408.c) | \`VideoStreamFrameNum\` | 功能未能确认；可见对 SbmStreamFrameNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f4b0](0x10f4b0.c) | \`VideoStreamDataInfoPointer\` | 功能未能确认；可见对 SbmBufferDataInfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f558](0x10f558.c) | \`savePicture\` | 保存 Picture。 | 已注释 | 全局起始猜测 |
| [0x10f8a0](0x10f8a0.c) | \`RequestPicture\` | 功能未能确认；可见对 VideoEngineGetFbm、FbmRequestPicture 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fc00](0x10fc00.c) | \`ReturnPicture\` | 功能未能确认；可见对 FbmReturnPicture 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fdb0](0x10fdb0.c) | \`NextPictureInfo\` | 功能未能确认；可见对 VideoEngineGetFbm、FbmNextPictureInfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fefc](0x10fefc.c) | \`TotalPictureBufferNum\` | 功能未能确认；可见对 VideoEngineGetFbm、FbmTotalBufferNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x11001c](0x11001c.c) | \`EmptyPictureBufferNum\` | 功能未能确认；可见对 VideoEngineGetFbm、FbmEmptyBufferNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x11013c](0x11013c.c) | \`ValidPictureNum\` | 功能未能确认；可见对 VideoEngineGetFbm、FbmValidPictureNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x110224](0x110224.c) | \`ConfigExtraScaleInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x110354](0x110354.c) | \`ReopenVideoEngine\` | 功能未能确认；可见对 cdc\_free、VideoEngineReopen 的调用。 | 未确认 | 全局起始猜测 |
| [0x110660](0x110660.c) | \`RotatePictureHw\` | 功能未能确认；可见对 VideoEngineRotatePicture 的调用。 | 未确认 | — |
| [0x1106a0](0x1106a0.c) | \`RotatePicture\` | 功能未能确认；可见对 GetBufferSize、CdcMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x1109a8](0x1109a8.c) | \`DecideStreamBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x110c74](0x110c74.c) | \`UpdateVideoStreamInfo\` | 功能未能确认。 | 未确认 | — |
| [0x110ecc](0x110ecc.c) | \`GetVideoFbmBufInfo\` | 功能未能确认；可见对 VideoEngineGetFbm、FbmGetVideoBufferInfo 的调用。 | 未确认 | — |
| [0x110f48](0x110f48.c) | \`SetVideoFbmBufAddress\` | 功能未能确认；可见对 CdcIonGetMemType、FbmSetFbmBufAddress 的调用。 | 未确认 | — |
| [0x110fc8](0x110fc8.c) | \`SetVideoFbmBufRelease\` | 功能未能确认；可见对 FbmSetNewDispRelease 的调用。 | 未确认 | — |
| [0x111020](0x111020.c) | \`RequestReleasePicture\` | 功能未能确认；可见对 FbmRequestReleasePicture、CdcIonGetMemType 的调用。 | 未确认 | — |
| [0x1110f4](0x1110f4.c) | \`ReturnRelasePicture\` | 功能未能确认；可见对 CdcIonGetMemType、CdcVeGetIommuAddr 的调用。 | 未确认 | — |
| [0x111230](0x111230.c) | \`SetDecodePerformCmd\` | 功能未能确认；通过 lVar1 + 0x48 处的函数指针间接调用。 | 未确认 | 全局起始猜测 |
| [0x111308](0x111308.c) | \`GetDecodePerformInfo\` | 功能未能确认；通过 lVar1 + 0x50 处的函数指针间接调用。 | 未确认 | 全局起始猜测 |
| [0x1113e8](0x1113e8.c) | \`VideoDecoderPallocIonBuf\` | 功能未能确认；可见对 CdcMemPalloc 的调用。 | 未确认 | — |
| [0x111434](0x111434.c) | \`VideoDecoderFreeIonBuf\` | 功能未能确认；可见对 CdcMemPfree 的调用。 | 未确认 | — |
| [0x111484](0x111484.c) | \`VideoDecoderSetFreq\` | 功能未能确认；可见对 CdcVeSetSpeed 的调用。 | 未确认 | 全局起始猜测 |
| [0x111520](0x111520.c) | \`CheckSbmDataFirstLastFlag\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x1119b4](0x1119b4.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x1119ec](0x1119ec.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x111a28](0x111a28.c) | \`CdcVeProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x111a68](0x111a68.c) | \`SbmStreamInit\` | 功能未能确认；可见对 memcpy、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x111e7c](0x111e7c.c) | \`SbmStreamDestroy\` | 功能未能确认；可见对 pthread\_mutex\_destroy、cdc\_free 的调用。 | 未确认 | — |
| [0x111f48](0x111f48.c) | \`SbmStreamReset\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x112020](0x112020.c) | \`SbmStreamGetBufferAddress\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x112098](0x112098.c) | \`SbmStreamGetBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x112110](0x112110.c) | \`SbmStreamGetStreamFrameNum\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x112188](0x112188.c) | \`SbmStreamGetStreamDataSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x112200](0x112200.c) | \`SbmStreamGetBufferWritePointer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x112278](0x112278.c) | \`SbmStreamGetBufferDataInfo\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1123ec](0x1123ec.c) | \`SbmStreamRequestBuffer\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1125cc](0x1125cc.c) | \`SbmStreamAddStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1128c0](0x1128c0.c) | \`SbmStreamRequestStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x112a78](0x112a78.c) | \`SbmStreamReturnStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x112c6c](0x112c6c.c) | \`SbmStreamFlushStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x112e3c](0x112e3c.c) | \`SbmStreamSetEos\` | 功能未能确认。 | 未确认 | — |
| [0x112e54](0x112e54.c) | \`SbmStreamUpdateDebugInfo\` | 功能未能确认；可见对 cdc\_calloc、SbmStreamGetBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x1130bc](0x1130bc.c) | \`lock\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x1130f0](0x1130f0.c) | \`unlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x113114](0x113114.c) | \`GetSbmInterfaceStream\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x1132fc](0x1132fc.c) | \`CdcMemRead\` | 功能未能确认。 | 未确认 | — |
| [0x11333c](0x11333c.c) | \`readByteIdx\` | 读取 ByteIdx。 | 已注释 | 全局起始猜测 |
| [0x113428](0x113428.c) | \`ptrPlusOne\` | 功能未能确认。 | 未确认 | — |
| [0x11347c](0x11347c.c) | \`checkBitStreamTypeWithStartCode\` | 检查 BitStreamTypeWithStartCode。 | 已注释 | 全局起始猜测 |
| [0x1138c4](0x1138c4.c) | \`checkBitStreamTypeWithoutStartCode\` | 检查 BitStreamTypeWithoutStartCode。 | 已注释 | 全局起始猜测 |
| [0x11404c](0x11404c.c) | \`HevcSbmFrameCheckBitStreamType\` | 功能未能确认；可见对 requestStream、flushStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x114250](0x114250.c) | \`expandNaluList\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | 全局起始猜测 |
| [0x11430c](0x11430c.c) | \`chooseFramePts\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x114408](0x114408.c) | \`initFramePicInfo\` | 初始化 FramePicInfo。 | 已注释 | — |
| [0x114520](0x114520.c) | \`searchStartCode\` | 功能未能确认；可见对 cdc\_malloc、CdcMemRead 的调用。 | 未确认 | 全局起始猜测 |
| [0x1148e8](0x1148e8.c) | \`supplyStreamData\` | 功能未能确认；可见对 flushStream、requestStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x114a88](0x114a88.c) | \`disposeInvalidStreamData\` | 功能未能确认；可见对 flushStream、addFramePic 的调用。 | 未确认 | 全局起始猜测 |
| [0x114cf8](0x114cf8.c) | \`skipCurStreamDataBytes\` | 功能未能确认。 | 未确认 | — |
| [0x114dc0](0x114dc0.c) | \`storeNaluInfo\` | 功能未能确认；可见对 expandNaluList 的调用。 | 未确认 | 全局起始猜测 |
| [0x114f08](0x114f08.c) | \`detectWithStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x11555c](0x11555c.c) | \`detectWithoutStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x115d70](0x115d70.c) | \`HevcSbmFrameDetectOneFramePic\` | 功能未能确认；可见对 detectWithStartCode、detectWithoutStartCode 的调用。 | 未确认 | 全局起始猜测 |
| [0x115df8](0x115df8.c) | \`CdcMemRead\` | 功能未能确认。 | 未确认 | — |
| [0x115e38](0x115e38.c) | \`readByteIdx\` | 读取 ByteIdx。 | 已注释 | 全局起始猜测 |
| [0x115f24](0x115f24.c) | \`ptrPlusOne\` | 功能未能确认。 | 未确认 | — |
| [0x115f78](0x115f78.c) | \`checkTmpBufferIsEnough\` | 检查 TmpBufferIsEnough。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x1160f0](0x1160f0.c) | \`selectCheckBuffer\` | 功能未能确认；可见对 checkTmpBufferIsEnough、CdcMemRead 的调用。 | 未确认 | 全局起始猜测 |
| [0x116274](0x116274.c) | \`checkBitStreamTypeWithStartCode\` | 检查 BitStreamTypeWithStartCode。 | 已注释 | — |
| [0x116434](0x116434.c) | \`checkBitStreamTypeWithoutStartCode\` | 检查 BitStreamTypeWithoutStartCode。 | 已注释 | 全局起始猜测 |
| [0x116808](0x116808.c) | \`AvcSbmFrameCheckBitStreamType\` | 功能未能确认；可见对 requestStream、flushStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x116a0c](0x116a0c.c) | \`expandNaluList\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | 全局起始猜测 |
| [0x116ac8](0x116ac8.c) | \`chooseFramePts\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x116bc4](0x116bc4.c) | \`initFramePicInfo\` | 初始化 FramePicInfo。 | 已注释 | — |
| [0x116cdc](0x116cdc.c) | \`searchStartCode\` | 功能未能确认；可见对 readByteIdx、ptrPlusOne 的调用。 | 未确认 | 全局起始猜测 |
| [0x116f54](0x116f54.c) | \`supplyStreamData\` | 功能未能确认；可见对 flushStream、requestStream 的调用。 | 未确认 | — |
| [0x1170cc](0x1170cc.c) | \`disposeInvalidStreamData\` | 功能未能确认；可见对 flushStream、addFramePic 的调用。 | 未确认 | 全局起始猜测 |
| [0x117360](0x117360.c) | \`skipCurStreamDataBytes\` | 功能未能确认。 | 未确认 | — |
| [0x117428](0x117428.c) | \`storeNaluInfo\` | 功能未能确认；可见对 expandNaluList 的调用。 | 未确认 | 全局起始猜测 |
| [0x1175c8](0x1175c8.c) | \`checkCurStreamDataAddr\` | 检查 CurStreamDataAddr。 | 已注释 | 全局起始猜测 |
| [0x1176bc](0x1176bc.c) | \`detectWithStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x117bc8](0x117bc8.c) | \`detectWithoutStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x118188](0x118188.c) | \`AvcSbmFrameDetectOneFramePic\` | 功能未能确认；可见对 detectWithStartCode、detectWithoutStartCode 的调用。 | 未确认 | — |
| [0x1181c4](0x1181c4.c) | \`CdcMemRead\` | 功能未能确认。 | 未确认 | — |
| [0x118204](0x118204.c) | \`readByteIdx\` | 读取 ByteIdx。 | 已注释 | 全局起始猜测 |
| [0x1182f0](0x1182f0.c) | \`ptrPlusOne\` | 功能未能确认。 | 未确认 | — |
| [0x118344](0x118344.c) | \`checkTmpBufferIsEnough\` | 检查 TmpBufferIsEnough。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x1184a8](0x1184a8.c) | \`selectCheckBuffer\` | 功能未能确认；可见对 checkTmpBufferIsEnough、CdcMemRead 的调用。 | 未确认 | 全局起始猜测 |
| [0x11862c](0x11862c.c) | \`checkBitStreamTypeWithStartCode\` | 检查 BitStreamTypeWithStartCode。 | 已注释 | — |
| [0x1187ec](0x1187ec.c) | \`Avs2SbmFrameCheckBitStreamType\` | 功能未能确认；可见对 requestStream、flushStream 的调用。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x1189cc](0x1189cc.c) | \`expandNaluList\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | 全局起始猜测 |
| [0x118ad4](0x118ad4.c) | \`chooseFramePts\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x118bd0](0x118bd0.c) | \`initFramePicInfo\` | 初始化 FramePicInfo。 | 已注释 | 全局起始猜测 |
| [0x118d34](0x118d34.c) | \`searchStartCode\` | 功能未能确认；可见对 readByteIdx、ptrPlusOne 的调用。 | 未确认 | 全局起始猜测 |
| [0x1190a4](0x1190a4.c) | \`supplyStreamData\` | 功能未能确认；可见对 flushStream、requestStream 的调用。 | 未确认 | — |
| [0x11922c](0x11922c.c) | \`disposeInvalidStreamData\` | 功能未能确认；可见对 flushStream、addFramePic 的调用。 | 未确认 | 全局起始猜测 |
| [0x1194c0](0x1194c0.c) | \`skipCurStreamDataBytes\` | 功能未能确认。 | 未确认 | — |
| [0x119588](0x119588.c) | \`storeNaluInfo\` | 功能未能确认；可见对 expandNaluList 的调用。 | 未确认 | 全局起始猜测 |
| [0x119728](0x119728.c) | \`checkCurStreamDataAddr\` | 检查 CurStreamDataAddr。 | 已注释 | 全局起始猜测 |
| [0x11981c](0x11981c.c) | \`detectWithStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x119ce8](0x119ce8.c) | \`Avs2SbmFrameDetectOneFramePic\` | 功能未能确认；可见对 detectWithStartCode 的调用。 | 未确认 | — |
| [0x119d08](0x119d08.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x119d40](0x119d40.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x119d7c](0x119d7c.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x119db0](0x119db0.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x119dd8](0x119dd8.c) | \`CdcMemCopy\` | 功能未能确认。 | 未确认 | — |
| [0x119e18](0x119e18.c) | \`CdcVeProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x119e58](0x119e58.c) | \`SbmFrameBufferSizeCalculate\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x119f70](0x119f70.c) | \`FIFOEnqueue\` | 功能未能确认。 | 未确认 | — |
| [0x119fe8](0x119fe8.c) | \`FIFODequeue\` | 功能未能确认。 | 未确认 | — |
| [0x11a034](0x11a034.c) | \`FIFOEnqueueToHead\` | 功能未能确认。 | 未确认 | — |
| [0x11a070](0x11a070.c) | \`lock\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x11a0a4](0x11a0a4.c) | \`unlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x11a0c8](0x11a0c8.c) | \`SbmFrameInit\` | 功能未能确认；可见对 CdcGetConfigParamterInt、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x11afb8](0x11afb8.c) | \`SbmFrameDestroy\` | 功能未能确认；可见对 CdcMessageQueuePostMessage、pthread\_join 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b410](0x11b410.c) | \`SbmFrameReset\` | 功能未能确认；可见对 CdcMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b5bc](0x11b5bc.c) | \`SbmFrameGetBufferAddress\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b634](0x11b634.c) | \`SbmFrameGetBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b6ac](0x11b6ac.c) | \`SbmFrameGetStreamFrameNum\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b730](0x11b730.c) | \`SbmFrameGetStreamDataSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b7a8](0x11b7a8.c) | \`SbmFrameGetBufferWritePointer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b820](0x11b820.c) | \`SbmFrameGetBufferDataInfo\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b99c](0x11b99c.c) | \`SbmFrameRequestBuffer\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x11bb7c](0x11bb7c.c) | \`SbmFrameAddStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x11bea4](0x11bea4.c) | \`SbmFrameRequestFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c130](0x11c130.c) | \`SbmFrameReturnFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11c394](0x11c394.c) | \`SbmFrameFlushFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11c69c](0x11c69c.c) | \`SbmFrameSetEos\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c720](0x11c720.c) | \`SbmFrameUpdateDebugInfo\` | 功能未能确认；可见对 cdc\_calloc、SbmFrameGetBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c988](0x11c988.c) | \`requestStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x11cb38](0x11cb38.c) | \`returnStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11cd24](0x11cd24.c) | \`flushStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11cf78](0x11cf78.c) | \`requestEmptyFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d0e8](0x11d0e8.c) | \`addFramePic\` | 添加 FramePic。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x11d2f0](0x11d2f0.c) | \`SbmFrameRequestFramePicNew\` | 功能未能确认；可见对 abort、FIFODequeue 的调用。 | 未确认 | 子程序不返回 |
| [0x11d378](0x11d378.c) | \`SbmFrameReturnFramePicNew\` | 功能未能确认；可见对 FIFOEnqueueToHead 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d520](0x11d520.c) | \`SbmFrameFlushFramePicNew\` | 功能未能确认；可见对 abort、FIFOEnqueue 的调用。 | 未确认 | 子程序不返回 |
| [0x11d608](0x11d608.c) | \`CopySbmFrameData\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11db7c](0x11db7c.c) | \`ProcessThread\` | 功能未能确认；可见对 CdcMessageQueueTryGetMessage、CopySbmFrameData 的调用。 | 未确认 | 全局起始猜测 |
| [0x11de50](0x11de50.c) | \`GetSbmInterfaceFrame\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e040](0x11e040.c) | \`GetSbmInterface\` | 功能未能确认；可见对 GetSbmInterfaceFrame、GetSbmInterfaceStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e124](0x11e124.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x136000](0x136000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136008](0x136008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136010](0x136010.c) | \`&lt;EXTERNAL&gt;::VideoEngineDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136018](0x136018.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136020](0x136020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136028](0x136028.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136030](0x136030.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136038](0x136038.c) | \`&lt;EXTERNAL&gt;::log\_set\_level\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136040](0x136040.c) | \`&lt;EXTERNAL&gt;::VideoEngineGetFbm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136048](0x136048.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136050](0x136050.c) | \`&lt;EXTERNAL&gt;::VideoEngineCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136058](0x136058.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136060](0x136060.c) | \`&lt;EXTERNAL&gt;::VideoEngineDecode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136068](0x136068.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136070](0x136070.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136078](0x136078.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136080](0x136080.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136088](0x136088.c) | \`&lt;EXTERNAL&gt;::VideoEngineSetSbm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136090](0x136090.c) | \`&lt;EXTERNAL&gt;::VideoEngineRotatePicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136098](0x136098.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360a0](0x1360a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360a8](0x1360a8.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360b8](0x1360b8.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360c0](0x1360c0.c) | \`&lt;EXTERNAL&gt;::CdcMallocCheckFlag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360c8](0x1360c8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360d0](0x1360d0.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360d8](0x1360d8.c) | \`&lt;EXTERNAL&gt;::VideoEngineGetFbmNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360e0](0x1360e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360e8](0x1360e8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360f0](0x1360f0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360f8](0x1360f8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136100](0x136100.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueGetCount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136108](0x136108.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136110](0x136110.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136118](0x136118.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136130](0x136130.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136138](0x136138.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136140](0x136140.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136148](0x136148.c) | \`&lt;EXTERNAL&gt;::SecureMemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136150](0x136150.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136158](0x136158.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136160](0x136160.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136168](0x136168.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136170](0x136170.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136178](0x136178.c) | \`&lt;EXTERNAL&gt;::VideoEngineReset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136180](0x136180.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136188](0x136188.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136190](0x136190.c) | \`&lt;EXTERNAL&gt;::CdcMallocReport\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136198](0x136198.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361a0](0x1361a0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361a8](0x1361a8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361b0](0x1361b0.c) | \`&lt;EXTERNAL&gt;::SemTimedWait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361b8](0x1361b8.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361c0](0x1361c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361c8](0x1361c8.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361d0](0x1361d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361d8](0x1361d8.c) | \`&lt;EXTERNAL&gt;::VideoEngineReopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
