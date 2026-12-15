<!-- index_readmes.py -->

# libOmxVenc.so · AArch64 · 0d68ddee6634 函数索引

[上级组件](../README.md)

正文 91 · 未确认 103 · 截断正文 56 · 无正文 1 · 外部符号 110 · 控制流预警 133

地址分段：[0x1026b0–0x1241c8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1026b0](0x1026b0.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1026d0](0x1026d0.c) | \`FUN\_001026d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1026f0](0x1026f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102700](0x102700.c) | \`&lt;EXTERNAL&gt;::AllocInputBuffer\` | 将调用转发给外部函数 AllocInputBuffer。 | 外部符号 | — |
| [0x102710](0x102710.c) | \`&lt;EXTERNAL&gt;::VideoEncGetParameter\` | 将调用转发给外部函数 VideoEncGetParameter。 | 外部符号 | — |
| [0x102720](0x102720.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 将调用转发给外部函数 CdcMessageQueueCreate。 | 外部符号 | — |
| [0x102730](0x102730.c) | \`&lt;EXTERNAL&gt;::AlreadyUsedInputBuffer\` | 将调用转发给外部函数 AlreadyUsedInputBuffer。 | 外部符号 | — |
| [0x102740](0x102740.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102750](0x102750.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 将调用转发给外部函数 CdcIonGetMemType。 | 外部符号 | — |
| [0x102760](0x102760.c) | \`&lt;EXTERNAL&gt;::GetOneAllocInputBuffer\` | 将调用转发给外部函数 GetOneAllocInputBuffer。 | 外部符号 | — |
| [0x102770](0x102770.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x102780](0x102780.c) | \`openVencDriver\` | 打开 VencDriver。 | 已注释 | — |
| [0x102790](0x102790.c) | \`getInputBufferFromBufHdrWithoutCrop\` | 将调用转交给 getInputBufferFromBufHdrWithoutCrop。 | 已注释 | — |
| [0x1027a0](0x1027a0.c) | \`omx\_sem\_timeddown\` | 将调用转交给 omx\_sem\_timeddown。 | 已注释 | — |
| [0x1027b0](0x1027b0.c) | \`deparseEncInputBuffer\` | 调用 deparseEncInputBuffer 并返回其结果。 | 已注释 | — |
| [0x1027c0](0x1027c0.c) | \`setSuperFrameCfg\` | 设置 SuperFrameCfg。 | 已注释 | — |
| [0x1027d0](0x1027d0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x1027e0](0x1027e0.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 将调用转发给外部函数 MemAdapterGetOpsS。 | 外部符号 | — |
| [0x1027f0](0x1027f0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x102800](0x102800.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102810](0x102810.c) | \`init\_h264\_param\` | 初始化 h264\_param。 | 已注释 | — |
| [0x102820](0x102820.c) | \`getInputBufferFromBufHdr\` | 将调用转交给 getInputBufferFromBufHdr。 | 已注释 | — |
| [0x102830](0x102830.c) | \`&lt;EXTERNAL&gt;::VideoEncodeOneFrame\` | 将调用转发给外部函数 VideoEncodeOneFrame。 | 外部符号 | — |
| [0x102840](0x102840.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x102850](0x102850.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x102860](0x102860.c) | \`omx\_sem\_reset\` | 将调用转交给 omx\_sem\_reset。 | 已注释 | — |
| [0x102870](0x102870.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 将调用转发给外部函数 CdcMessageQueueTryGetMessage。 | 外部符号 | — |
| [0x102880](0x102880.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102890](0x102890.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x1028a0](0x1028a0.c) | \`updateOmxDebugFlag\` | 更新 OmxDebugFlag。 | 已注释 | — |
| [0x1028b0](0x1028b0.c) | \`&lt;EXTERNAL&gt;::ReturnOneAllocInputBuffer\` | 将调用转发给外部函数 ReturnOneAllocInputBuffer。 | 外部符号 | — |
| [0x1028c0](0x1028c0.c) | \`&lt;EXTERNAL&gt;::VideoEncInit\` | 将调用转发给外部函数 VideoEncInit。 | 外部符号 | — |
| [0x1028d0](0x1028d0.c) | \`omx\_sem\_init\` | 调用 omx\_sem\_init 并返回其结果。 | 已注释 | — |
| [0x1028e0](0x1028e0.c) | \`getDefaultParameter\` | 读取 DefaultParameter。 | 已注释 | — |
| [0x1028f0](0x1028f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x102900](0x102900.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x102910](0x102910.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102920](0x102920.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x102930](0x102930.c) | \`&lt;EXTERNAL&gt;::VideoEncCreate\` | 将调用转发给外部函数 VideoEncCreate。 | 外部符号 | — |
| [0x102940](0x102940.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 将调用转发给外部函数 CdcMessageQueueDestroy。 | 外部符号 | — |
| [0x102950](0x102950.c) | \`&lt;EXTERNAL&gt;::AddOneInputBuffer\` | 将调用转发给外部函数 AddOneInputBuffer。 | 外部符号 | — |
| [0x102960](0x102960.c) | \`getAndAddInputBuffer\` | 将调用转交给 getAndAddInputBuffer。 | 已注释 | — |
| [0x102970](0x102970.c) | \`&lt;EXTERNAL&gt;::GetOneBitstreamFrame\` | 将调用转发给外部函数 GetOneBitstreamFrame。 | 外部符号 | — |
| [0x102980](0x102980.c) | \`setDefaultParameter\` | 设置 DefaultParameter。 | 已注释 | — |
| [0x102990](0x102990.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1029a0](0x1029a0.c) | \`setSVCSkipCfg\` | 设置 SVCSkipCfg。 | 已注释 | — |
| [0x1029b0](0x1029b0.c) | \`post\_message\_to\_venc\_and\_wait\` | 将调用转交给 post\_message\_to\_venc\_and\_wait。 | 已注释 | — |
| [0x1029c0](0x1029c0.c) | \`determineVencColorFormat\` | 将调用转交给 determineVencColorFormat。 | 已注释 | — |
| [0x1029d0](0x1029d0.c) | \`&lt;EXTERNAL&gt;::CdcIonClose\` | 将调用转发给外部函数 CdcIonClose。 | 外部符号 | — |
| [0x1029e0](0x1029e0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1029f0](0x1029f0.c) | \`omx\_sem\_down\` | 将调用转交给 omx\_sem\_down。 | 已注释 | — |
| [0x102a00](0x102a00.c) | \`omx\_sem\_deinit\` | 将调用转交给 omx\_sem\_deinit。 | 已注释 | — |
| [0x102a10](0x102a10.c) | \`closeVencDriver\` | 关闭 VencDriver。 | 已注释 | — |
| [0x102a20](0x102a20.c) | \`&lt;EXTERNAL&gt;::FlushCacheAllocInputBuffer\` | 将调用转发给外部函数 FlushCacheAllocInputBuffer。 | 外部符号 | — |
| [0x102a30](0x102a30.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x102a40](0x102a40.c) | \`&lt;EXTERNAL&gt;::VideoEncUnInit\` | 将调用转发给外部函数 VideoEncUnInit。 | 外部符号 | — |
| [0x102a50](0x102a50.c) | \`omx\_sem\_up\` | 将调用转交给 omx\_sem\_up。 | 已注释 | — |
| [0x102a60](0x102a60.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x102a70](0x102a70.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102a80](0x102a80.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x102a90](0x102a90.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x102aa0](0x102aa0.c) | \`&lt;EXTERNAL&gt;::ValidBitstreamFrameNum\` | 将调用转发给外部函数 ValidBitstreamFrameNum。 | 外部符号 | — |
| [0x102ab0](0x102ab0.c) | \`&lt;EXTERNAL&gt;::CdcIonFree\` | 将调用转发给外部函数 CdcIonFree。 | 外部符号 | — |
| [0x102ac0](0x102ac0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x102ad0](0x102ad0.c) | \`&lt;EXTERNAL&gt;::FreeOneBitStreamFrame\` | 将调用转发给外部函数 FreeOneBitStreamFrame。 | 外部符号 | — |
| [0x102ae0](0x102ae0.c) | \`post\_message\_to\_venc\` | 将调用转交给 post\_message\_to\_venc。 | 已注释 | — |
| [0x102af0](0x102af0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x102b00](0x102b00.c) | \`&lt;EXTERNAL&gt;::VideoEncSetParameter\` | 将调用转发给外部函数 VideoEncSetParameter。 | 外部符号 | — |
| [0x102b10](0x102b10.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102b20](0x102b20.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102b30](0x102b30.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 将调用转发给外部函数 CdcMessageQueuePostMessage。 | 外部符号 | — |
| [0x102b40](0x102b40.c) | \`&lt;EXTERNAL&gt;::VideoEncDestroy\` | 将调用转发给外部函数 VideoEncDestroy。 | 外部符号 | — |
| [0x102b50](0x102b50.c) | \`init\_h265\_param\` | 初始化 h265\_param。 | 已注释 | — |
| [0x102b60](0x102b60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102b70](0x102b70.c) | \`&lt;EXTERNAL&gt;::CdcIonOpen\` | 将调用转发给外部函数 CdcIonOpen。 | 外部符号 | — |
| [0x102b80](0x102b80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102b90](0x102b90.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x102ba0](0x102ba0.c) | \`&lt;EXTERNAL&gt;::VideoEncoderFreeVeIommuAddr\` | 将调用转发给外部函数 VideoEncoderFreeVeIommuAddr。 | 外部符号 | — |
| [0x102bb0](0x102bb0.c) | \`determineVencBufStrideIfNecessary\` | 将调用转交给 determineVencBufStrideIfNecessary。 | 已注释 | — |
| [0x102bc0](0x102bc0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102bd8](0x102bd8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c08](0x102c08.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c40](0x102c40.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102c88](0x102c88.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102c8c](0x102c8c.c) | \`CdcMemOpen\` | 功能未能确认。 | 未确认 | — |
| [0x102cac](0x102cac.c) | \`CdcMemClose\` | 功能未能确认。 | 未确认 | — |
| [0x102cd0](0x102cd0.c) | \`omx\_venc\_align\` | 功能未能确认。 | 未确认 | — |
| [0x102d00](0x102d00.c) | \`GetNowUs\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | 调用约定未知 |
| [0x102d34](0x102d34.c) | \`callbackEmptyBufferDone\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102db4](0x102db4.c) | \`post\_message\_to\_venc\_and\_wait\` | 功能未能确认；可见对 CdcMessageQueuePostMessage、omx\_sem\_down 的调用。 | 未确认 | 全局起始猜测 |
| [0x102e70](0x102e70.c) | \`post\_message\_to\_venc\` | 功能未能确认；可见对 CdcMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x102f20](0x102f20.c) | \`post\_event\` | 功能未能确认；可见对 CdcMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x103010](0x103010.c) | \`\_\_AwOmxVencDestroy\` | 功能未能确认；可见对 CdcMemClose、CdcIonClose 的调用。 | 未确认 | 全局起始猜测 |
| [0x10340c](0x10340c.c) | \`\_\_AwOmxVencInit\` | 功能未能确认；可见对 MemAdapterGetOpsS、CdcMemOpen 的调用。 | 未确认 | 全局起始猜测 |
| [0x104754](0x104754.c) | \`\_\_AwOmxVencGetComponentVersion\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x104864](0x104864.c) | \`\_\_AwOmxVencSendCommand\` | 功能未能确认；可见对 post\_event 的调用。 | 未确认 | 全局起始猜测 |
| [0x104c2c](0x104c2c.c) | \`\_\_AwOmxVencGetParameter\` | 功能未能确认；可见对 memcpy、strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1057cc](0x1057cc.c) | \`\_\_AwOmxVencSetParameter\` | 功能未能确认；可见对 strncmp、strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x106abc](0x106abc.c) | \`\_\_AwOmxVencGetConfig\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x106bd8](0x106bd8.c) | \`\_\_AwOmxVencSetConfig\` | 功能未能确认；可见对 post\_message\_to\_venc 的调用。 | 未确认 | 全局起始猜测 |
| [0x106f80](0x106f80.c) | \`\_\_AwOmxVencGetExtensionIndex\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x10714c](0x10714c.c) | \`\_\_AwOmxVencGetState\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1071e4](0x1071e4.c) | \`\_\_AwOmxVencTunnelRequest\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x107290](0x107290.c) | \`\_\_AwOmxVencUseBuffer\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x107714](0x107714.c) | \`\_\_AwOmxVencAllocateBuffer\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x107da8](0x107da8.c) | \`\_\_AwOmxVencFreeBuffer\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x108284](0x108284.c) | \`\_\_AwOmxVencEmptyThisBuffer\` | 功能未能确认；可见对 post\_event 的调用。 | 未确认 | 全局起始猜测 |
| [0x108420](0x108420.c) | \`\_\_AwOmxVencFillThisBuffer\` | 功能未能确认；可见对 post\_event 的调用。 | 未确认 | 全局起始猜测 |
| [0x1085bc](0x1085bc.c) | \`\_\_AwOmxVencSetCallbacks\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x108674](0x108674.c) | \`\_\_AwOmxVencDeInit\` | 功能未能确认；可见对 post\_event、pthread\_join 的调用。 | 未确认 | 全局起始猜测 |
| [0x108990](0x108990.c) | \`\_\_AwOmxVencUseEGImage\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1089fc](0x1089fc.c) | \`\_\_AwOmxVencRoleEnum\` | 功能未能确认；可见对 strncmp、strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x108cc4](0x108cc4.c) | \`\_\_AwOmxVencComponentCreate\` | 功能未能确认；可见对 printf、malloc 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x108e98](0x108e98.c) | \`AwOmxComponentCreate\` | 调用 \_\_AwOmxVencComponentCreate 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x108eac](0x108eac.c) | \`putOneBufferToList\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1090b0](0x1090b0.c) | \`getOneBufferFromList\` | 读取 OneBufferFromList。 | 已注释 | 全局起始猜测 |
| [0x109270](0x109270.c) | \`flushBuffers\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1094a0](0x1094a0.c) | \`setSuperFrameCfg\` | 设置 SuperFrameCfg。 | 已注释 | 全局起始猜测 |
| [0x109728](0x109728.c) | \`setSVCSkipCfg\` | 设置 SVCSkipCfg。 | 已注释 | 全局起始猜测 |
| [0x109970](0x109970.c) | \`init\_h264\_param\` | 初始化 h264\_param。 | 已注释 | 全局起始猜测 |
| [0x109edc](0x109edc.c) | \`init\_h265\_param\` | 初始化 h265\_param。 | 已注释 | 全局起始猜测 |
| [0x10a26c](0x10a26c.c) | \`openVencDriver\` | 打开 VencDriver。 | 已注释 | 全局起始猜测 |
| [0x10a868](0x10a868.c) | \`closeVencDriver\` | 关闭 VencDriver。 | 已注释 | — |
| [0x10a8b8](0x10a8b8.c) | \`processThreadCommand\` | 功能未能确认；可见对 post\_message\_to\_venc\_and\_wait、AlreadyUsedInputBuffer 的调用。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x10b940](0x10b940.c) | \`dealWithInputBuffer\` | 功能未能确认；可见对 getOneBufferFromList、omx\_sem\_up 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c068](0x10c068.c) | \`ComponentThread\` | 功能未能确认；可见对 CdcMessageQueueTryGetMessage、processThreadCommand 的调用。 | 未确认 | 全局起始猜测 |
| [0x10cb60](0x10cb60.c) | \`ComponentVencThread\` | 功能未能确认；可见对 CdcMessageQueueTryGetMessage、deparseEncInputBuffer 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d58c](0x10d58c.c) | \`e843419@0004\_00000038\_4378\` | 功能未能确认；检查条件 \*param\_1 &lt; 3。 | 未确认 | 全局起始猜测 |
| [0x10e588](0x10e588.c) | \`omx\_sem\_init\` | 功能未能确认；可见对 pthread\_cond\_init、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x10e5fc](0x10e5fc.c) | \`omx\_sem\_deinit\` | 功能未能确认；可见对 pthread\_cond\_destroy、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x10e628](0x10e628.c) | \`omx\_sem\_down\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x10e698](0x10e698.c) | \`omx\_sem\_up\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x10e6e4](0x10e6e4.c) | \`omx\_sem\_reset\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x10e71c](0x10e71c.c) | \`omx\_sem\_wait\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x10e764](0x10e764.c) | \`omx\_sem\_timeddown\` | 功能未能确认；可见对 clock\_gettime、pthread\_cond\_timedwait 的调用。 | 未确认 | — |
| [0x10e8c4](0x10e8c4.c) | \`omx\_sem\_signal\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x10e8fc](0x10e8fc.c) | \`getDefaultParameter\` | 读取 DefaultParameter。 | 已注释 | 全局起始猜测 |
| [0x10e970](0x10e970.c) | \`setDefaultParameter\` | 设置 DefaultParameter。 | 已注释 | 全局起始猜测 |
| [0x10e9e4](0x10e9e4.c) | \`getAndAddInputBuffer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ea44](0x10ea44.c) | \`getInputBufferFromBufHdr\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x10ebf4](0x10ebf4.c) | \`getInputBufferFromBufHdrWithoutCrop\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x10ece0](0x10ece0.c) | \`determineVencColorFormat\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10edfc](0x10edfc.c) | \`determineVencBufStrideIfNecessary\` | 功能未能确认。 | 未确认 | — |
| [0x10ee14](0x10ee14.c) | \`deparseEncInputBuffer\` | 功能未能确认；可见对 CdcIonGetMemType、VideoEncoderFreeVeIommuAddr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10efa0](0x10efa0.c) | \`updateOmxDebugFlag\` | 更新 OmxDebugFlag。 | 已注释 | — |
| [0x10efcc](0x10efcc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x124000](0x124000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124008](0x124008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124010](0x124010.c) | \`&lt;EXTERNAL&gt;::AllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124018](0x124018.c) | \`&lt;EXTERNAL&gt;::VideoEncGetParameter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124020](0x124020.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124028](0x124028.c) | \`&lt;EXTERNAL&gt;::AlreadyUsedInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124030](0x124030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124038](0x124038.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124040](0x124040.c) | \`&lt;EXTERNAL&gt;::GetOneAllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124048](0x124048.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124050](0x124050.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124058](0x124058.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124060](0x124060.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124068](0x124068.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124070](0x124070.c) | \`&lt;EXTERNAL&gt;::VideoEncodeOneFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124078](0x124078.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124080](0x124080.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124088](0x124088.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124090](0x124090.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124098](0x124098.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240a0](0x1240a0.c) | \`&lt;EXTERNAL&gt;::ReturnOneAllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1240a8](0x1240a8.c) | \`&lt;EXTERNAL&gt;::VideoEncInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1240b8](0x1240b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240c0](0x1240c0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240c8](0x1240c8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1240d0](0x1240d0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240d8](0x1240d8.c) | \`&lt;EXTERNAL&gt;::VideoEncCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1240e0](0x1240e0.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1240f0](0x1240f0.c) | \`&lt;EXTERNAL&gt;::AddOneInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1240f8](0x1240f8.c) | \`&lt;EXTERNAL&gt;::GetOneBitstreamFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124100](0x124100.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124108](0x124108.c) | \`&lt;EXTERNAL&gt;::CdcIonClose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124110](0x124110.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124118](0x124118.c) | \`&lt;EXTERNAL&gt;::FlushCacheAllocInputBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124120](0x124120.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124128](0x124128.c) | \`&lt;EXTERNAL&gt;::VideoEncUnInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124130](0x124130.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124138](0x124138.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124140](0x124140.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124148](0x124148.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124150](0x124150.c) | \`&lt;EXTERNAL&gt;::ValidBitstreamFrameNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124158](0x124158.c) | \`&lt;EXTERNAL&gt;::CdcIonFree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124160](0x124160.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124168](0x124168.c) | \`&lt;EXTERNAL&gt;::FreeOneBitStreamFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124170](0x124170.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124178](0x124178.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124180](0x124180.c) | \`&lt;EXTERNAL&gt;::VideoEncSetParameter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124188](0x124188.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124190](0x124190.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124198](0x124198.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1241a0](0x1241a0.c) | \`&lt;EXTERNAL&gt;::VideoEncDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1241a8](0x1241a8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241b0](0x1241b0.c) | \`&lt;EXTERNAL&gt;::CdcIonOpen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1241b8](0x1241b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241c0](0x1241c0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241c8](0x1241c8.c) | \`&lt;EXTERNAL&gt;::VideoEncoderFreeVeIommuAddr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
