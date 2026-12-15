<!-- index_readmes.py -->

# libOmxVdec.so · AArch64 · 57b5de8b5c90 函数索引

[上级组件](../README.md)

正文 196 · 未确认 193 · 截断正文 49 · 无正文 1 · 外部符号 96 · 控制流预警 156

地址分段：[0x101f58–0x126190](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101f58](0x101f58.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101f70](0x101f70.c) | \`FUN\_00101f70\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101fa0](0x101fa0.c) | \`OmxAcquireMutex\` | 调用 OmxAcquireMutex 并返回其结果。 | 已注释 | — |
| [0x101fb0](0x101fb0.c) | \`doFillThisBuffer\` | 将调用转交给 doFillThisBuffer。 | 已注释 | — |
| [0x101fc0](0x101fc0.c) | \`OmxDestroyThread\` | 将调用转交给 OmxDestroyThread。 | 已注释 | — |
| [0x101fd0](0x101fd0.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 将调用转发给外部函数 CdcMessageQueueCreate。 | 外部符号 | — |
| [0x101fe0](0x101fe0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 将调用转发给外部函数 pthread\_mutex\_trylock。 | 外部符号 | 调用约定未知 |
| [0x101ff0](0x101ff0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102000](0x102000.c) | \`OmxCreateMutex\` | 调用 OmxCreateMutex 并返回其结果。 | 已注释 | — |
| [0x102010](0x102010.c) | \`doRequestPortBuffer\` | 调用 doRequestPortBuffer 并返回其结果。 | 已注释 | — |
| [0x102020](0x102020.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x102030](0x102030.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 将调用转发给外部函数 SubmitVideoStreamData。 | 外部符号 | — |
| [0x102040](0x102040.c) | \`AwOmxVdecPortSetBufferSupplier\` | 调用 AwOmxVdecPortSetBufferSupplier 并返回其结果。 | 已注释 | — |
| [0x102050](0x102050.c) | \`OmxTimedWaitSem\` | 调用 OmxTimedWaitSem 并返回其结果。 | 已注释 | — |
| [0x102060](0x102060.c) | \`OmxDestroyDecoder\` | 将调用转交给 OmxDestroyDecoder。 | 已注释 | — |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102080](0x102080.c) | \`OmxTryPostSem\` | 将调用转交给 OmxTryPostSem。 | 已注释 | — |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 将调用转发给外部函数 DestroyVideoDecoder。 | 外部符号 | — |
| [0x1020a0](0x1020a0.c) | \`OmxCreateSem\` | 调用 OmxCreateSem 并返回其结果。 | 已注释 | — |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 将调用转发给外部函数 MemAdapterGetOpsS。 | 外部符号 | — |
| [0x1020c0](0x1020c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1020d0](0x1020d0.c) | \`&lt;EXTERNAL&gt;::sem\_timedwait\` | 将调用转发给外部函数 sem\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x1020e0](0x1020e0.c) | \`doReturnPortBuffer\` | 将调用转交给 doReturnPortBuffer。 | 已注释 | — |
| [0x1020f0](0x1020f0.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 将调用转发给外部函数 CreateVideoDecoder。 | 外部符号 | — |
| [0x102100](0x102100.c) | \`AwOmxVdecPortDeinit\` | 调用 AwOmxVdecPortDeinit 并返回其结果。 | 已注释 | — |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x102120](0x102120.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 将调用转发给外部函数 CdcMessageQueueTryGetMessage。 | 外部符号 | — |
| [0x102130](0x102130.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102140](0x102140.c) | \`&lt;EXTERNAL&gt;::AddVDPlugin\` | 将调用转发给外部函数 AddVDPlugin。 | 外部符号 | — |
| [0x102150](0x102150.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 将调用转发给外部函数 RequestPicture。 | 外部符号 | — |
| [0x102160](0x102160.c) | \`OmxDestroySem\` | 调用 OmxDestroySem 并返回其结果。 | 已注释 | — |
| [0x102170](0x102170.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 将调用转发给外部函数 RequestVideoStreamBuffer。 | 外部符号 | — |
| [0x102180](0x102180.c) | \`AwOmxVdecPortGetFormat\` | 调用 AwOmxVdecPortGetFormat 并返回其结果。 | 已注释 | — |
| [0x102190](0x102190.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 将调用转发给外部函数 sem\_getvalue。 | 外部符号 | 调用约定未知 |
| [0x1021a0](0x1021a0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1021b0](0x1021b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x1021c0](0x1021c0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x1021d0](0x1021d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1021e0](0x1021e0.c) | \`AwOmxVdecPortSetFormat\` | 调用 AwOmxVdecPortSetFormat 并返回其结果。 | 已注释 | — |
| [0x1021f0](0x1021f0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x102200](0x102200.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x102210](0x102210.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 将调用转发给外部函数 CdcMessageQueueDestroy。 | 外部符号 | — |
| [0x102220](0x102220.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 将调用转发给外部函数 ReturnPicture。 | 外部符号 | — |
| [0x102230](0x102230.c) | \`AwOmxVdecPortGetBufferSupplier\` | 调用 AwOmxVdecPortGetBufferSupplier 并返回其结果。 | 已注释 | — |
| [0x102240](0x102240.c) | \`&lt;EXTERNAL&gt;::ReopenVideoEngine\` | 将调用转发给外部函数 ReopenVideoEngine。 | 外部符号 | — |
| [0x102250](0x102250.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x102260](0x102260.c) | \`doFlushPortBuffer\` | 将调用转交给 doFlushPortBuffer。 | 已注释 | — |
| [0x102270](0x102270.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x102280](0x102280.c) | \`doSetPortMarkBuffer\` | 将调用转交给 doSetPortMarkBuffer。 | 已注释 | — |
| [0x102290](0x102290.c) | \`doEmptyThisBuffer\` | 将调用转交给 doEmptyThisBuffer。 | 已注释 | — |
| [0x1022a0](0x1022a0.c) | \`OmxDestroyMutex\` | 调用 OmxDestroyMutex 并返回其结果。 | 已注释 | — |
| [0x1022b0](0x1022b0.c) | \`AwOmxVdecInPortInit\` | 调用 AwOmxVdecInPortInit 并返回其结果。 | 已注释 | — |
| [0x1022c0](0x1022c0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1022d0](0x1022d0.c) | \`OmxCreateThread\` | 调用 OmxCreateThread 并返回其结果。 | 已注释 | — |
| [0x1022e0](0x1022e0.c) | \`liGetStreamInfo\` | 将调用转交给 liGetStreamInfo。 | 已注释 | — |
| [0x1022f0](0x1022f0.c) | \`&lt;EXTERNAL&gt;::ValidPictureNum\` | 将调用转发给外部函数 ValidPictureNum。 | 外部符号 | — |
| [0x102300](0x102300.c) | \`AwOmxVdecOutPortInit\` | 调用 AwOmxVdecOutPortInit 并返回其结果。 | 已注释 | — |
| [0x102310](0x102310.c) | \`AwOmxVdecPortGetDefinitioin\` | 调用 AwOmxVdecPortGetDefinitioin 并返回其结果。 | 已注释 | — |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::ResetVideoDecoder\` | 将调用转发给外部函数 ResetVideoDecoder。 | 外部符号 | — |
| [0x102330](0x102330.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102340](0x102340.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x102350](0x102350.c) | \`AwOmxVdecPortSetDefinitioin\` | 调用 AwOmxVdecPortSetDefinitioin 并返回其结果。 | 已注释 | — |
| [0x102360](0x102360.c) | \`AwOmxVdecPortSetCallbacks\` | 调用 AwOmxVdecPortSetCallbacks 并返回其结果。 | 已注释 | — |
| [0x102370](0x102370.c) | \`AwOmxVdecPortAddBuffer\` | 功能未能确认；可见对 AwOmxVdecPortAddBuffer 的调用。 | 未确认 | — |
| [0x102380](0x102380.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 将调用转发给外部函数 DecodeVideoStream。 | 外部符号 | — |
| [0x102390](0x102390.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 将调用转发给外部函数 InitializeVideoDecoder。 | 外部符号 | — |
| [0x1023a0](0x1023a0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x1023b0](0x1023b0.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 将调用转发给外部函数 sem\_wait。 | 外部符号 | 调用约定未知 |
| [0x1023c0](0x1023c0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x1023d0](0x1023d0.c) | \`AwOmxVdecPortFreeBuffer\` | 调用 AwOmxVdecPortFreeBuffer 并返回其结果。 | 已注释 | — |
| [0x1023e0](0x1023e0.c) | \`AwOmxVdecPortGetProfileLevel\` | 调用 AwOmxVdecPortGetProfileLevel 并返回其结果。 | 已注释 | — |
| [0x1023f0](0x1023f0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102400](0x102400.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x102410](0x102410.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 将调用转发给外部函数 CdcMessageQueuePostMessage。 | 外部符号 | — |
| [0x102420](0x102420.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102430](0x102430.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x102440](0x102440.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102450](0x102450.c) | \`&lt;EXTERNAL&gt;::NextPictureInfo\` | 将调用转发给外部函数 NextPictureInfo。 | 外部符号 | — |
| [0x102460](0x102460.c) | \`OmxDecoderCreate\` | 调用 OmxDecoderCreate 并返回其结果。 | 已注释 | — |
| [0x102470](0x102470.c) | \`OmxReleaseMutex\` | 调用 OmxReleaseMutex 并返回其结果。 | 已注释 | — |
| [0x102480](0x102480.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102498](0x102498.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1024c8](0x1024c8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102500](0x102500.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102548](0x102548.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10254c](0x10254c.c) | \`isInputPort\` | 判断是否为 InputPort。 | 已注释 | — |
| [0x102584](0x102584.c) | \`getPortDef\` | 读取 PortDef。 | 已注释 | — |
| [0x10259c](0x10259c.c) | \`getPortAllocSize\` | 读取 PortAllocSize。 | 已注释 | — |
| [0x1025b4](0x1025b4.c) | \`OmxState2String\` | 功能未能确认。 | 未确认 | — |
| [0x1026b0](0x1026b0.c) | \`OmxVdecoderSetCallback\` | 功能未能确认。 | 未确认 | — |
| [0x1026e8](0x1026e8.c) | \`OmxVdecoderGetExtPara\` | 功能未能确认。 | 未确认 | — |
| [0x102720](0x102720.c) | \`OmxVdecoderSetExtPara\` | 功能未能确认。 | 未确认 | — |
| [0x102758](0x102758.c) | \`OmxVdecoderGetExtConfig\` | 功能未能确认。 | 未确认 | — |
| [0x102790](0x102790.c) | \`OmxVdecoderSetExtConfig\` | 功能未能确认。 | 未确认 | — |
| [0x1027c8](0x1027c8.c) | \`OmxVdecoderPrepare\` | 功能未能确认。 | 未确认 | — |
| [0x1027f0](0x1027f0.c) | \`OmxVdecoderClose\` | 功能未能确认。 | 未确认 | — |
| [0x102818](0x102818.c) | \`OmxVdecoderFlush\` | 功能未能确认。 | 未确认 | — |
| [0x102840](0x102840.c) | \`OmxVdecoderDecode\` | 功能未能确认。 | 未确认 | — |
| [0x102868](0x102868.c) | \`OmxVdecoderSubmit\` | 功能未能确认。 | 未确认 | — |
| [0x102898](0x102898.c) | \`OmxVdecoderDrain\` | 功能未能确认。 | 未确认 | — |
| [0x1028c0](0x1028c0.c) | \`OmxVdecoderSetInputEos\` | 功能未能确认。 | 未确认 | — |
| [0x1028f0](0x1028f0.c) | \`OmxVdecoderSetOutputEos\` | 功能未能确认。 | 未确认 | — |
| [0x102918](0x102918.c) | \`OmxVdecoderStandbyBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x102940](0x102940.c) | \`OmxVdecoderReturnBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x102968](0x102968.c) | \`OmxVdecoderUpdateFormat\` | 功能未能确认。 | 未确认 | — |
| [0x102990](0x102990.c) | \`OmxVdecoderSetExtBufNum\` | 功能未能确认。 | 未确认 | — |
| [0x1029c0](0x1029c0.c) | \`OmxVdecoderAllocatePortBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x1029f8](0x1029f8.c) | \`OmxVdecoderFreePortBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x102a30](0x102a30.c) | \`cmdToString\` | 功能未能确认。 | 未确认 | — |
| [0x102b10](0x102b10.c) | \`toIndex\` | 功能未能确认。 | 未确认 | — |
| [0x102b28](0x102b28.c) | \`omxSetRole\` | 功能未能确认；可见对 strncmp、strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x104100](0x104100.c) | \`getPort\` | 读取 Port。 | 已注释 | — |
| [0x104160](0x104160.c) | \`freeBuffersAllocBySelf\` | 功能未能确认；可见对 getPortAllocSize、OmxVdecoderFreePortBuffer 的调用。 | 未确认 | — |
| [0x104208](0x104208.c) | \`postMessage\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x104258](0x104258.c) | \`controlSetState\` | 功能未能确认；可见对 OmxState2String、toIndex 的调用。 | 未确认 | 全局起始猜测 |
| [0x104610](0x104610.c) | \`controlFlush\` | 功能未能确认；可见对 doFlushPortBuffer、OmxVdecoderFlush 的调用。 | 未确认 | 全局起始猜测 |
| [0x10473c](0x10473c.c) | \`controlStopPort\` | 功能未能确认；可见对 getPortDef、doFlushPortBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x104acc](0x104acc.c) | \`controlRestartPort\` | 功能未能确认；可见对 OmxState2String、getPortDef 的调用。 | 未确认 | 全局起始猜测 |
| [0x104d64](0x104d64.c) | \`doStateWaitforResources2Idle\` | 功能未能确认；可见对 getPortDef、usleep 的调用。 | 未确认 | 全局起始猜测 |
| [0x104efc](0x104efc.c) | \`doStateWaitforResources2Loaded\` | 功能未能确认；可见对 getPortDef、usleep 的调用。 | 未确认 | 全局起始猜测 |
| [0x104ff4](0x104ff4.c) | \`doStateIdle2Loaded\` | 功能未能确认；可见对 OmxVdecoderClose、doStateWaitforResources2Loaded 的调用。 | 未确认 | — |
| [0x105034](0x105034.c) | \`doStateIdle2Executing\` | 功能未能确认。 | 未确认 | — |
| [0x105048](0x105048.c) | \`doStateLoaded2Idle\` | 功能未能确认；可见对 OmxVdecoderPrepare、postMessage 的调用。 | 未确认 | — |
| [0x1050a8](0x1050a8.c) | \`doStateLoaded2WaitforResources\` | 功能未能确认。 | 未确认 | — |
| [0x1050bc](0x1050bc.c) | \`doStateIdle2Pause\` | 功能未能确认。 | 未确认 | — |
| [0x1050d0](0x1050d0.c) | \`doStateExecuting2Idle\` | 功能未能确认；可见对 OmxTryPostSem、doFlushPortBuffer 的调用。 | 未确认 | — |
| [0x1051a0](0x1051a0.c) | \`doStateExecuting2Pause\` | 功能未能确认；可见对 doStateIdle2Pause 的调用。 | 未确认 | — |
| [0x1051bc](0x1051bc.c) | \`doStatePause2Idle\` | 功能未能确认；可见对 doStateExecuting2Idle 的调用。 | 未确认 | — |
| [0x1051d8](0x1051d8.c) | \`doStatePause2Executing\` | 功能未能确认；可见对 doFlushPortBuffer 的调用。 | 未确认 | — |
| [0x105208](0x105208.c) | \`judgeThreadKeepGoing\` | 功能未能确认；可见对 getPortDef、OmxVdecoderPrepare 的调用。 | 未确认 | — |
| [0x105318](0x105318.c) | \`onMessageReceived\` | 处理 MessageReceived 事件。 | 已注释 | 全局起始猜测 |
| [0x105778](0x105778.c) | \`decoderCallbackProcess\` | 功能未能确认；可见对 OmxTimedWaitSem、OmxTryPostSem 的调用。 | 未确认 | 全局起始猜测 |
| [0x105a74](0x105a74.c) | \`doSubmit\` | 功能未能确认；可见对 doRequestPortBuffer、OmxTimedWaitSem 的调用。 | 未确认 | 全局起始猜测 |
| [0x105ca8](0x105ca8.c) | \`doDrain\` | 功能未能确认；可见对 OmxVdecoderDrain 的调用。 | 未确认 | 全局起始猜测 |
| [0x105e64](0x105e64.c) | \`submitThreadEntry\` | 功能未能确认；可见对 getPortDef、doSubmit 的调用。 | 未确认 | 全局起始猜测 |
| [0x105fc8](0x105fc8.c) | \`decodeThreadEntry\` | 功能未能确认；可见对 getPortDef、OmxVdecoderDecode 的调用。 | 未确认 | — |
| [0x106078](0x106078.c) | \`drainThreadEntry\` | 功能未能确认；可见对 getPortDef、doDrain 的调用。 | 未确认 | — |
| [0x1061dc](0x1061dc.c) | \`\_\_AwOmxVdecInit\` | 功能未能确认；可见对 strncpy、omxSetRole 的调用。 | 未确认 | 全局起始猜测 |
| [0x106950](0x106950.c) | \`\_\_AwOmxVdecGetComponentVersion\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x106a24](0x106a24.c) | \`\_\_AwOmxVdecSendCommand\` | 功能未能确认；可见对 postMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x106cdc](0x106cdc.c) | \`\_\_AwOmxVdecGetParameter\` | 功能未能确认；可见对 memcpy、getPort 的调用。 | 未确认 | 全局起始猜测 |
| [0x107320](0x107320.c) | \`\_\_AwOmxVdecSetParameter\` | 功能未能确认；可见对 getPort、AwOmxVdecPortSetDefinitioin 的调用。 | 未确认 | 全局起始猜测 |
| [0x1079e8](0x1079e8.c) | \`\_\_AwOmxVdecGetConfig\` | 功能未能确认；可见对 memcpy、OmxVdecoderGetExtConfig 的调用。 | 未确认 | 全局起始猜测 |
| [0x107be8](0x107be8.c) | \`\_\_AwOmxVdecSetConfig\` | 功能未能确认；可见对 OmxVdecoderSetExtConfig 的调用。 | 未确认 | 全局起始猜测 |
| [0x107d2c](0x107d2c.c) | \`\_\_AwOmxVdecGetExtensionIndex\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x107e94](0x107e94.c) | \`\_\_AwOmxVdecGetState\` | 功能未能确认；可见对 OmxState2String 的调用。 | 未确认 | 全局起始猜测 |
| [0x107f58](0x107f58.c) | \`\_\_AwOmxVdecComponentTunnelRequest\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x107fc4](0x107fc4.c) | \`\_\_AwOmxVdecUseBuffer\` | 功能未能确认；可见对 getPort、getPortDef 的调用。 | 未确认 | 全局起始猜测 |
| [0x108210](0x108210.c) | \`\_\_AwOmxVdecAllocateBuffer\` | 功能未能确认；可见对 getPort、getPortDef 的调用。 | 未确认 | 全局起始猜测 |
| [0x108390](0x108390.c) | \`\_\_AwOmxVdecFreeBuffer\` | 功能未能确认；可见对 getPort、OmxVdecoderFreePortBuffer 的调用。 | 未确认 | — |
| [0x108484](0x108484.c) | \`\_\_AwOmxVdecEmptyThisBuffer\` | 功能未能确认；可见对 getPort、getPortDef 的调用。 | 未确认 | 全局起始猜测 |
| [0x108644](0x108644.c) | \`\_\_AwOmxVdecFillThisBuffer\` | 功能未能确认；可见对 getPortDef、postMessage 的调用。 | 未确认 | — |
| [0x108730](0x108730.c) | \`\_\_AwOmxVdecSetCallbacks\` | 功能未能确认；可见对 memcpy、AwOmxVdecPortSetCallbacks 的调用。 | 未确认 | 全局起始猜测 |
| [0x108840](0x108840.c) | \`\_\_AwOmxVdecComponentDeinit\` | 功能未能确认；可见对 postMessage、pthread\_join 的调用。 | 未确认 | 全局起始猜测 |
| [0x10890c](0x10890c.c) | \`\_\_AwOmxVdecUseEGLimage\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x108978](0x108978.c) | \`\_\_AwOmxVdecComponentRoleEnum\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1089e0](0x1089e0.c) | \`\_\_AwOmxVdecDestroy\` | 功能未能确认；可见对 OmxDestroySem、CdcMessageQueueDestroy 的调用。 | 未确认 | 全局起始猜测 |
| [0x108b48](0x108b48.c) | \`\_\_AwOmxVdecComponentCreate\` | 功能未能确认；可见对 malloc、memset 的调用。 | 未确认 | 调用约定未知 |
| [0x108cdc](0x108cdc.c) | \`AwOmxComponentCreate\` | 调用 \_\_AwOmxVdecComponentCreate 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x108cf4](0x108cf4.c) | \`e843419@0004\_00000038\_4ab8\` | 功能未能确认；检查条件 \*param\_1 &lt; 6。 | 未确认 | 全局起始猜测 |
| [0x108cfc](0x108cfc.c) | \`e843419@0004\_00000038\_5ab4\` | 功能未能确认；可见对 getPort、getPortDef 的调用。 | 未确认 | 全局起始猜测 |
| [0x109cf0](0x109cf0.c) | \`isInputPort\` | 判断是否为 InputPort。 | 已注释 | — |
| [0x109d28](0x109d28.c) | \`getPortIndex\` | 读取 PortIndex。 | 已注释 | — |
| [0x109d40](0x109d40.c) | \`doEmptyThisBuffer\` | 功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x109f44](0x109f44.c) | \`doSetPortMarkBuffer\` | 功能未能确认；可见对 isInputPort 的调用。 | 未确认 | 全局起始猜测 |
| [0x109ff4](0x109ff4.c) | \`doFillThisBuffer\` | 功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a13c](0x10a13c.c) | \`doFlushPortBuffer\` | 功能未能确认；可见对 OmxAcquireMutex、isInputPort 的调用。 | 未确认 | — |
| [0x10a270](0x10a270.c) | \`doRequestPortBuffer\` | 功能未能确认；可见对 OmxAcquireMutex、OmxReleaseMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a390](0x10a390.c) | \`doReturnPortBuffer\` | 功能未能确认；可见对 OmxAcquireMutex、OmxReleaseMutex 的调用。 | 未确认 | — |
| [0x10a414](0x10a414.c) | \`AwOmxVdecPortGetDefinitioin\` | 功能未能确认；可见对 memcpy、isInputPort 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a510](0x10a510.c) | \`AwOmxVdecPortSetDefinitioin\` | 功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10aa00](0x10aa00.c) | \`AwOmxVdecPortSetFormat\` | 功能未能确认；可见对 isInputPort、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ab08](0x10ab08.c) | \`AwOmxVdecPortGetFormat\` | 功能未能确认；可见对 isInputPort、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ac58](0x10ac58.c) | \`AwOmxVdecPortGetBufferSupplier\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x10ac8c](0x10ac8c.c) | \`AwOmxVdecPortSetBufferSupplier\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x10acbc](0x10acbc.c) | \`AwOmxVdecPortGetProfileLevel\` | 功能未能确认；可见对 getPortIndex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10af10](0x10af10.c) | \`AwOmxVdecPortAddBuffer\` | 功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b1fc](0x10b1fc.c) | \`AwOmxVdecPortFreeBuffer\` | 功能未能确认；可见对 isInputPort、OmxAcquireMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b3b4](0x10b3b4.c) | \`AwOmxVdecPortSetCallbacks\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b418](0x10b418.c) | \`AwOmxVdecInPortInit\` | 功能未能确认；可见对 OmxCreateMutex 的调用。 | 未确认 | — |
| [0x10b7e8](0x10b7e8.c) | \`AwOmxVdecOutPortInit\` | 功能未能确认；可见对 OmxCreateMutex 的调用。 | 未确认 | — |
| [0x10bbf4](0x10bbf4.c) | \`AwOmxVdecPortDeinit\` | 功能未能确认；可见对 OmxAcquireMutex、OmxReleaseMutex 的调用。 | 未确认 | — |
| [0x10bc8c](0x10bc8c.c) | \`isInputPort\` | 判断是否为 InputPort。 | 已注释 | — |
| [0x10bcc4](0x10bcc4.c) | \`getPortDef\` | 读取 PortDef。 | 已注释 | — |
| [0x10bcdc](0x10bcdc.c) | \`getPortFormatType\` | 读取 PortFormatType。 | 已注释 | — |
| [0x10bcf4](0x10bcf4.c) | \`getPortValidSize\` | 读取 PortValidSize。 | 已注释 | — |
| [0x10bd0c](0x10bd0c.c) | \`AsserFailed\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10bd70](0x10bd70.c) | \`CdcMemOpen\` | 功能未能确认。 | 未确认 | — |
| [0x10bd90](0x10bd90.c) | \`CdcMemClose\` | 功能未能确认。 | 未确认 | — |
| [0x10bdb4](0x10bdb4.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x10bdec](0x10bdec.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x10be28](0x10be28.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x10be5c](0x10be5c.c) | \`liGetStreamFormat\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c118](0x10c118.c) | \`liGetStreamInfo\` | 功能未能确认；可见对 getPortDef、getPortFormatType 的调用。 | 未确认 | — |
| [0x10c190](0x10c190.c) | \`liDealWithInitData\` | 功能未能确认；可见对 doRequestPortBuffer、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c3d8](0x10c3d8.c) | \`liCheckResolutionChange\` | 功能未能确认；可见对 getPortDef、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c7dc](0x10c7dc.c) | \`AlignTransformYV12ToYUV420\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10c8c4](0x10c8c4.c) | \`TransformYV12ToYUV420\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x10cbfc](0x10cbfc.c) | \`liReopenVideoEngine\` | 功能未能确认；可见对 OmxAcquireMutex、ReopenVideoEngine 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ccbc](0x10ccbc.c) | \`\_\_liCallback\` | 功能未能确认。 | 未确认 | — |
| [0x10ccf8](0x10ccf8.c) | \`\_\_liGetExtPara\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10cd60](0x10cd60.c) | \`\_\_liSetExtPara\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10cdc8](0x10cdc8.c) | \`\_\_liGetExtConfig\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ce30](0x10ce30.c) | \`\_\_liSetExtConfig\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ce98](0x10ce98.c) | \`\_\_liPrepare\` | 功能未能确认；可见对 liDealWithInitData、liGetStreamInfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d110](0x10d110.c) | \`\_\_liSubmit\` | 功能未能确认；可见对 OmxAcquireMutex、RequestVideoStreamBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d380](0x10d380.c) | \`\_\_liDecode\` | 功能未能确认；可见对 OmxAcquireMutex、DecodeVideoStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d6e0](0x10d6e0.c) | \`\_\_liDrain\` | 功能未能确认；可见对 ValidPictureNum、OmxAcquireMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10da34](0x10da34.c) | \`\_\_liStandbyBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x10da48](0x10da48.c) | \`\_\_liReturnBuffer\` | 功能未能确认；可见对 OmxAcquireMutex、ReturnPicture 的调用。 | 未确认 | — |
| [0x10dac0](0x10dac0.c) | \`\_\_liFlush\` | 功能未能确认；可见对 OmxTryPostSem、OmxAcquireMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dbbc](0x10dbbc.c) | \`\_\_liClose\` | 功能未能确认；可见对 OmxTryPostSem、OmxReleaseMutex 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dc8c](0x10dc8c.c) | \`\_\_liSetInputEos\` | 功能未能确认。 | 未确认 | — |
| [0x10dcbc](0x10dcbc.c) | \`\_\_liSetOutputEos\` | 功能未能确认；可见对 getPortValidSize、doRequestPortBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x10de20](0x10de20.c) | \`\_\_liUpdateFormat\` | 功能未能确认。 | 未确认 | — |
| [0x10de48](0x10de48.c) | \`\_\_liSetExtBufNum\` | 功能未能确认。 | 未确认 | — |
| [0x10de60](0x10de60.c) | \`\_\_liAllocatePortBuffer\` | 功能未能确认；可见对 isInputPort、CdcMemPalloc 的调用。 | 未确认 | — |
| [0x10dedc](0x10dedc.c) | \`\_\_liFreePortBuffer\` | 功能未能确认；可见对 isInputPort、CdcMemPfree 的调用。 | 未确认 | — |
| [0x10df4c](0x10df4c.c) | \`OmxDecoderCreate\` | 功能未能确认；可见对 OmxCreateMutex、OmxCreateSem 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e0f0](0x10e0f0.c) | \`OmxDestroyDecoder\` | 功能未能确认；可见对 DestroyVideoDecoder、OmxDestroyMutex 的调用。 | 未确认 | — |
| [0x10e1b8](0x10e1b8.c) | \`loopEntryWrapper\` | 功能未能确认；可见对 OmxTryPostSem、OmxTimedWaitSem 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e3bc](0x10e3bc.c) | \`loopEntry\` | 功能未能确认；可见对 prctl、loopEntryWrapper 的调用。 | 未确认 | — |
| [0x10e410](0x10e410.c) | \`createThread\` | 创建 Thread。 | 已注释 | 全局起始猜测 |
| [0x10e508](0x10e508.c) | \`OmxThread\_Run\` | 功能未能确认；可见对 OmxAcquireMutex、createThread 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e698](0x10e698.c) | \`OmxThread\_readyToRun\` | 功能未能确认；可见对 OmxAcquireMutex、OmxReleaseMutex 的调用。 | 未确认 | — |
| [0x10e6f4](0x10e6f4.c) | \`OmxThread\_setParm\_Priority\` | 功能未能确认；可见对 OmxAcquireMutex、OmxReleaseMutex 的调用。 | 未确认 | — |
| [0x10e750](0x10e750.c) | \`OmxThread\_setParm\_StackSize\` | 功能未能确认；可见对 OmxAcquireMutex、OmxReleaseMutex 的调用。 | 未确认 | — |
| [0x10e7ac](0x10e7ac.c) | \`OmxThread\_suspend\` | 功能未能确认；可见对 OmxAcquireMutex、OmxTimedWaitSem 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e8cc](0x10e8cc.c) | \`OmxThread\_resume\` | 功能未能确认；可见对 OmxAcquireMutex、OmxTryPostSem 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e988](0x10e988.c) | \`OmxThread\_requestExit\` | 功能未能确认；可见对 OmxAcquireMutex、OmxTryPostSem 的调用。 | 未确认 | — |
| [0x10ea24](0x10ea24.c) | \`OmxThread\_requestExitAndWait\` | 功能未能确认；可见对 OmxAcquireMutex、OmxTryPostSem 的调用。 | 未确认 | — |
| [0x10ead4](0x10ead4.c) | \`OmxCreateThread\` | 功能未能确认；可见对 strdup、OmxCreateMutex 的调用。 | 未确认 | — |
| [0x10ec5c](0x10ec5c.c) | \`OmxDestroyThread\` | 功能未能确认；可见对 OmxDestroyMutex、OmxDestroySem 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ed2c](0x10ed2c.c) | \`OmxCreateMutex\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | 全局起始猜测 |
| [0x10edf8](0x10edf8.c) | \`OmxDestroyMutex\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ee80](0x10ee80.c) | \`OmxTryAcquireMutex\` | 功能未能确认；可见对 pthread\_mutex\_trylock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ef64](0x10ef64.c) | \`OmxAcquireMutex\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f048](0x10f048.c) | \`OmxReleaseMutex\` | 功能未能确认；可见对 printf、pthread\_mutex\_unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f12c](0x10f12c.c) | \`OmxCreateSem\` | 功能未能确认；可见对 sem\_init、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f1f4](0x10f1f4.c) | \`OmxDestroySem\` | 功能未能确认；可见对 sem\_destroy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f288](0x10f288.c) | \`OmxTimedWaitSem\` | 功能未能确认；可见对 sem\_wait、clock\_gettime 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f524](0x10f524.c) | \`OmxTryPostSem\` | 功能未能确认；可见对 sem\_getvalue、sem\_post 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f674](0x10f674.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x126000](0x126000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126008](0x126008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126010](0x126010.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126018](0x126018.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126020](0x126020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126028](0x126028.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126030](0x126030.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126038](0x126038.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126040](0x126040.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126048](0x126048.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126050](0x126050.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126058](0x126058.c) | \`&lt;EXTERNAL&gt;::sem\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126060](0x126060.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126068](0x126068.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126070](0x126070.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126078](0x126078.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126080](0x126080.c) | \`&lt;EXTERNAL&gt;::AddVDPlugin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126088](0x126088.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126090](0x126090.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260a0](0x1260a0.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260a8](0x1260a8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260b0](0x1260b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260b8](0x1260b8.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260c0](0x1260c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260c8](0x1260c8.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260d0](0x1260d0.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260d8](0x1260d8.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260e0](0x1260e0.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260f0](0x1260f0.c) | \`&lt;EXTERNAL&gt;::ReopenVideoEngine\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260f8](0x1260f8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126100](0x126100.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126108](0x126108.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126110](0x126110.c) | \`&lt;EXTERNAL&gt;::ValidPictureNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126118](0x126118.c) | \`&lt;EXTERNAL&gt;::ResetVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126120](0x126120.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126128](0x126128.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126130](0x126130.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126138](0x126138.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126140](0x126140.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126148](0x126148.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126150](0x126150.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126158](0x126158.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126160](0x126160.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126168](0x126168.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126170](0x126170.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126178](0x126178.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126180](0x126180.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126188](0x126188.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126190](0x126190.c) | \`&lt;EXTERNAL&gt;::NextPictureInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
