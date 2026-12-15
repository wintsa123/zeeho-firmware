<!-- index_readmes.py -->

# libsbm.so · AArch64 · 339bbb8ea562 函数索引

[上级组件](../README.md)

正文 147 · 未确认 140 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 133

地址分段：[0x101b30–0x120110](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101b30](0x101b30.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101b50](0x101b50.c) | \`FUN\_00101b50\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101b70](0x101b70.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101b80](0x101b80.c) | \`FIFODequeue\` | 调用 FIFODequeue 并返回其结果。 | 已注释 | — |
| [0x101b90](0x101b90.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 将调用转发给外部函数 CdcMessageQueueCreate。 | 外部符号 | — |
| [0x101ba0](0x101ba0.c) | \`FIFOEnqueueToHead\` | 将调用转交给 FIFOEnqueueToHead。 | 已注释 | — |
| [0x101bb0](0x101bb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101bc0](0x101bc0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x101bd0](0x101bd0.c) | \`returnStream\` | 调用 returnStream 并返回其结果。 | 已注释 | — |
| [0x101be0](0x101be0.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101bf0](0x101bf0.c) | \`GetSbmInterfaceFrame\` | 调用 GetSbmInterfaceFrame 并返回其结果。 | 已注释 | — |
| [0x101c00](0x101c00.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101c10](0x101c10.c) | \`SbmHevcHwSearchStartCode\` | 调用 SbmHevcHwSearchStartCode 并返回其结果。 | 已注释 | — |
| [0x101c20](0x101c20.c) | \`requestEmptyFramePic\` | 调用 requestEmptyFramePic 并返回其结果。 | 已注释 | — |
| [0x101c30](0x101c30.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 将调用转发给外部函数 CdcMessageQueueTryGetMessage。 | 外部符号 | — |
| [0x101c40](0x101c40.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101c50](0x101c50.c) | \`SbmStreamGetBufferSize\` | 调用 SbmStreamGetBufferSize 并返回其结果。 | 已注释 | — |
| [0x101c60](0x101c60.c) | \`SbmStreamGetStreamDataSize\` | 调用 SbmStreamGetStreamDataSize 并返回其结果。 | 已注释 | — |
| [0x101c70](0x101c70.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x101c80](0x101c80.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x101c90](0x101c90.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 将调用转发给外部函数 sem\_getvalue。 | 外部符号 | 调用约定未知 |
| [0x101ca0](0x101ca0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x101cb0](0x101cb0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x101cc0](0x101cc0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101cd0](0x101cd0.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueGetCount\` | 将调用转发给外部函数 CdcMessageQueueGetCount。 | 外部符号 | — |
| [0x101ce0](0x101ce0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x101cf0](0x101cf0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101d00](0x101d00.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 将调用转发给外部函数 CdcMessageQueueDestroy。 | 外部符号 | — |
| [0x101d10](0x101d10.c) | \`SbmStreamGetStreamFrameNum\` | 调用 SbmStreamGetStreamFrameNum 并返回其结果。 | 已注释 | — |
| [0x101d20](0x101d20.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x101d30](0x101d30.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101d40](0x101d40.c) | \`CopySbmFrameData\` | 将调用转交给 CopySbmFrameData。 | 已注释 | — |
| [0x101d50](0x101d50.c) | \`flushStream\` | 调用 flushStream 并返回其结果。 | 已注释 | — |
| [0x101d60](0x101d60.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 将调用转发给外部函数 CdcGetConfigParamterInt。 | 外部符号 | — |
| [0x101d70](0x101d70.c) | \`addFramePic\` | 添加 FramePic。 | 已注释 | — |
| [0x101d80](0x101d80.c) | \`SbmFrameBufferSizeCalculate\` | 调用 SbmFrameBufferSizeCalculate 并返回其结果。 | 已注释 | — |
| [0x101d90](0x101d90.c) | \`GetSbmInterfaceStream\` | 调用 GetSbmInterfaceStream 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x101da0](0x101da0.c) | \`SbmAvcHwSearchStartCode\` | 调用 SbmAvcHwSearchStartCode 并返回其结果。 | 已注释 | — |
| [0x101db0](0x101db0.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 将调用转发给外部函数 cdc\_calloc。 | 外部符号 | — |
| [0x101dc0](0x101dc0.c) | \`FIFOEnqueue\` | 将调用转交给 FIFOEnqueue。 | 已注释 | — |
| [0x101dd0](0x101dd0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101de0](0x101de0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x101df0](0x101df0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x101e00](0x101e00.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101e10](0x101e10.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101e20](0x101e20.c) | \`&lt;EXTERNAL&gt;::SemTimedWait\` | 将调用转发给外部函数 SemTimedWait。 | 外部符号 | — |
| [0x101e30](0x101e30.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 将调用转发给外部函数 CdcMessageQueuePostMessage。 | 外部符号 | — |
| [0x101e40](0x101e40.c) | \`requestStream\` | 调用 requestStream 并返回其结果。 | 已注释 | — |
| [0x101e50](0x101e50.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101e60](0x101e60.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x101e70](0x101e70.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101e80](0x101e80.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101e98](0x101e98.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101ec8](0x101ec8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101f00](0x101f00.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101f48](0x101f48.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101f4c](0x101f4c.c) | \`CdcMemPalloc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101fb4](0x101fb4.c) | \`CdcMemPfree\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102020](0x102020.c) | \`CdcVeProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x102060](0x102060.c) | \`SbmStreamInit\` | 功能未能确认；可见对 memcpy、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x102410](0x102410.c) | \`SbmStreamDestroy\` | 功能未能确认；可见对 pthread\_mutex\_destroy、cdc\_free 的调用。 | 未确认 | — |
| [0x1024dc](0x1024dc.c) | \`SbmStreamReset\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1025a8](0x1025a8.c) | \`SbmStreamGetBufferAddress\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10260c](0x10260c.c) | \`SbmStreamGetBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102670](0x102670.c) | \`SbmStreamGetStreamFrameNum\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1026d4](0x1026d4.c) | \`SbmStreamGetStreamDataSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102738](0x102738.c) | \`SbmStreamGetBufferWritePointer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10279c](0x10279c.c) | \`SbmStreamGetBufferDataInfo\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1028a8](0x1028a8.c) | \`SbmStreamRequestBuffer\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x102a20](0x102a20.c) | \`SbmStreamAddStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ca8](0x102ca8.c) | \`SbmStreamRequestStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x102df8](0x102df8.c) | \`SbmStreamReturnStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x102fb0](0x102fb0.c) | \`SbmStreamFlushStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103144](0x103144.c) | \`SbmStreamSetEos\` | 功能未能确认。 | 未确认 | — |
| [0x10315c](0x10315c.c) | \`SbmStreamUpdateDebugInfo\` | 功能未能确认；可见对 cdc\_calloc、SbmStreamGetBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x103318](0x103318.c) | \`lock\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x10334c](0x10334c.c) | \`unlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x103370](0x103370.c) | \`GetSbmInterfaceStream\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x103530](0x103530.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103588](0x103588.c) | \`CdcMemRead\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1035f8](0x1035f8.c) | \`CdcVeLock\` | 功能未能确认。 | 未确认 | — |
| [0x103620](0x103620.c) | \`CdcVeUnLock\` | 功能未能确认。 | 未确认 | — |
| [0x103648](0x103648.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x103670](0x103670.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x1036a0](0x1036a0.c) | \`CdcVeEnableVe\` | 功能未能确认。 | 未确认 | — |
| [0x1036cc](0x1036cc.c) | \`CdcVeDisableVe\` | 功能未能确认。 | 未确认 | — |
| [0x1036f8](0x1036f8.c) | \`SbmAvcHwSearchStartCode\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcVeLock 的调用。 | 未确认 | 全局起始猜测 |
| [0x103b48](0x103b48.c) | \`SbmHevcHwSearchStartCode\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcVeLock 的调用。 | 未确认 | 全局起始猜测 |
| [0x103ec8](0x103ec8.c) | \`readByteIdx\` | 读取 ByteIdx。 | 已注释 | — |
| [0x103f50](0x103f50.c) | \`ptrPlusOne\` | 功能未能确认。 | 未确认 | — |
| [0x103fa4](0x103fa4.c) | \`checkBitStreamTypeWithStartCode\` | 检查 BitStreamTypeWithStartCode。 | 已注释 | — |
| [0x104150](0x104150.c) | \`checkBitStreamTypeWithoutStartCode\` | 检查 BitStreamTypeWithoutStartCode。 | 已注释 | — |
| [0x1042f8](0x1042f8.c) | \`AvcSbmFrameCheckBitStreamType\` | 功能未能确认；可见对 requestStream、flushStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x104508](0x104508.c) | \`expandNaluList\` | 调用 printf 向标准输出写入格式化内容；调用 realloc 调整已分配内存的大小。 | 已注释 | 全局起始猜测 |
| [0x1045b0](0x1045b0.c) | \`chooseFramePts\` | 功能未能确认。 | 未确认 | — |
| [0x10463c](0x10463c.c) | \`initFramePicInfo\` | 初始化 FramePicInfo。 | 已注释 | — |
| [0x104754](0x104754.c) | \`searchStartCode\` | 功能未能确认；可见对 readByteIdx、ptrPlusOne 的调用。 | 未确认 | — |
| [0x104960](0x104960.c) | \`supplyStreamData\` | 功能未能确认；可见对 flushStream、requestStream 的调用。 | 未确认 | — |
| [0x104aec](0x104aec.c) | \`disposeInvalidStreamData\` | 功能未能确认；可见对 flushStream、addFramePic 的调用。 | 未确认 | 全局起始猜测 |
| [0x104d24](0x104d24.c) | \`skipCurStreamDataBytes\` | 功能未能确认。 | 未确认 | — |
| [0x104dec](0x104dec.c) | \`storeNaluInfo\` | 功能未能确认；可见对 expandNaluList 的调用。 | 未确认 | — |
| [0x104f20](0x104f20.c) | \`detectWithStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x105338](0x105338.c) | \`detectWithoutStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x10572c](0x10572c.c) | \`AvcSbmFrameDetectOneFramePic\` | 功能未能确认；可见对 detectWithStartCode、detectWithoutStartCode 的调用。 | 未确认 | — |
| [0x105768](0x105768.c) | \`CdcMemRead\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1057d8](0x1057d8.c) | \`readByteIdx\` | 读取 ByteIdx。 | 已注释 | — |
| [0x105860](0x105860.c) | \`ptrPlusOne\` | 功能未能确认。 | 未确认 | — |
| [0x1058b4](0x1058b4.c) | \`checkBitStreamTypeWithStartCode\` | 检查 BitStreamTypeWithStartCode。 | 已注释 | — |
| [0x105b74](0x105b74.c) | \`checkBitStreamTypeWithoutStartCode\` | 检查 BitStreamTypeWithoutStartCode。 | 已注释 | — |
| [0x105e28](0x105e28.c) | \`HevcSbmFrameCheckBitStreamType\` | 功能未能确认；可见对 requestStream、flushStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x106038](0x106038.c) | \`expandNaluList\` | 调用 printf 向标准输出写入格式化内容；调用 realloc 调整已分配内存的大小。 | 已注释 | 全局起始猜测 |
| [0x1060e0](0x1060e0.c) | \`chooseFramePts\` | 功能未能确认。 | 未确认 | — |
| [0x10616c](0x10616c.c) | \`initFramePicInfo\` | 初始化 FramePicInfo。 | 已注释 | — |
| [0x106284](0x106284.c) | \`searchStartCode\` | 功能未能确认；可见对 readByteIdx、ptrPlusOne 的调用。 | 未确认 | — |
| [0x106460](0x106460.c) | \`supplyStreamData\` | 功能未能确认；可见对 flushStream、requestStream 的调用。 | 未确认 | — |
| [0x1065e8](0x1065e8.c) | \`disposeInvalidStreamData\` | 功能未能确认；可见对 flushStream、addFramePic 的调用。 | 未确认 | 全局起始猜测 |
| [0x10681c](0x10681c.c) | \`skipCurStreamDataBytes\` | 功能未能确认。 | 未确认 | — |
| [0x1068e4](0x1068e4.c) | \`storeNaluInfo\` | 功能未能确认；可见对 expandNaluList 的调用。 | 未确认 | — |
| [0x1069d8](0x1069d8.c) | \`detectWithStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x106e30](0x106e30.c) | \`detectWithoutStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x107524](0x107524.c) | \`HevcSbmFrameDetectOneFramePic\` | 功能未能确认；可见对 detectWithStartCode、detectWithoutStartCode 的调用。 | 未确认 | — |
| [0x107560](0x107560.c) | \`CdcMemRead\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1075d0](0x1075d0.c) | \`readByteIdx\` | 读取 ByteIdx。 | 已注释 | — |
| [0x107658](0x107658.c) | \`ptrPlusOne\` | 功能未能确认。 | 未确认 | — |
| [0x1076ac](0x1076ac.c) | \`checkTmpBufferIsEnough\` | 检查 TmpBufferIsEnough。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x1077e8](0x1077e8.c) | \`selectCheckBuffer\` | 功能未能确认；可见对 checkTmpBufferIsEnough、CdcMemRead 的调用。 | 未确认 | 全局起始猜测 |
| [0x107958](0x107958.c) | \`checkBitStreamTypeWithStartCode\` | 检查 BitStreamTypeWithStartCode。 | 已注释 | — |
| [0x107b18](0x107b18.c) | \`Avs2SbmFrameCheckBitStreamType\` | 功能未能确认；可见对 requestStream、flushStream 的调用。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x107ce4](0x107ce4.c) | \`expandNaluList\` | 调用 printf 向标准输出写入格式化内容；调用 realloc 调整已分配内存的大小。 | 已注释 | 全局起始猜测 |
| [0x107dc4](0x107dc4.c) | \`chooseFramePts\` | 功能未能确认。 | 未确认 | — |
| [0x107e50](0x107e50.c) | \`initFramePicInfo\` | 初始化 FramePicInfo。 | 已注释 | 全局起始猜测 |
| [0x107fa0](0x107fa0.c) | \`searchStartCode\` | 功能未能确认；可见对 readByteIdx、ptrPlusOne 的调用。 | 未确认 | — |
| [0x1082a4](0x1082a4.c) | \`supplyStreamData\` | 功能未能确认；可见对 flushStream、requestStream 的调用。 | 未确认 | — |
| [0x10842c](0x10842c.c) | \`disposeInvalidStreamData\` | 功能未能确认；可见对 flushStream、addFramePic 的调用。 | 未确认 | 全局起始猜测 |
| [0x108684](0x108684.c) | \`skipCurStreamDataBytes\` | 功能未能确认。 | 未确认 | — |
| [0x10874c](0x10874c.c) | \`storeNaluInfo\` | 功能未能确认；可见对 expandNaluList 的调用。 | 未确认 | — |
| [0x108880](0x108880.c) | \`checkCurStreamDataAddr\` | 检查 CurStreamDataAddr。 | 已注释 | 全局起始猜测 |
| [0x108960](0x108960.c) | \`detectWithStartCode\` | 功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x108d30](0x108d30.c) | \`Avs2SbmFrameDetectOneFramePic\` | 功能未能确认；可见对 detectWithStartCode 的调用。 | 未确认 | — |
| [0x108d50](0x108d50.c) | \`CdcMemPalloc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x108db8](0x108db8.c) | \`CdcMemPfree\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x108e24](0x108e24.c) | \`CdcMemFlushCache\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x108e88](0x108e88.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x108ee0](0x108ee0.c) | \`CdcMemCopy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x108f50](0x108f50.c) | \`CdcVeProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x108f90](0x108f90.c) | \`SbmFrameBufferSizeCalculate\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x109094](0x109094.c) | \`FIFOEnqueue\` | 功能未能确认。 | 未确认 | — |
| [0x10910c](0x10910c.c) | \`FIFODequeue\` | 功能未能确认。 | 未确认 | — |
| [0x109158](0x109158.c) | \`FIFOEnqueueToHead\` | 功能未能确认。 | 未确认 | — |
| [0x109194](0x109194.c) | \`lock\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x1091c8](0x1091c8.c) | \`unlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x1091ec](0x1091ec.c) | \`SbmFrameInit\` | 功能未能确认；可见对 CdcGetConfigParamterInt、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x109e8c](0x109e8c.c) | \`SbmFrameDestroy\` | 功能未能确认；可见对 CdcMessageQueuePostMessage、pthread\_join 的调用。 | 未确认 | — |
| [0x10a1e4](0x10a1e4.c) | \`SbmFrameReset\` | 功能未能确认；可见对 CdcMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a330](0x10a330.c) | \`SbmFrameGetBufferAddress\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a394](0x10a394.c) | \`SbmFrameGetBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a3f8](0x10a3f8.c) | \`SbmFrameGetStreamFrameNum\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a468](0x10a468.c) | \`SbmFrameGetStreamDataSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a4cc](0x10a4cc.c) | \`SbmFrameGetBufferWritePointer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a530](0x10a530.c) | \`SbmFrameGetBufferDataInfo\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a644](0x10a644.c) | \`SbmFrameRequestBuffer\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a7e8](0x10a7e8.c) | \`SbmFrameAddStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10aaa4](0x10aaa4.c) | \`SbmFrameRequestFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ac54](0x10ac54.c) | \`SbmFrameReturnFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10ae20](0x10ae20.c) | \`SbmFrameFlushFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b064](0x10b064.c) | \`SbmFrameSetEos\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b0d4](0x10b0d4.c) | \`SbmFrameUpdateDebugInfo\` | 功能未能确认；可见对 cdc\_calloc、SbmFrameGetBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b290](0x10b290.c) | \`requestStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b3d8](0x10b3d8.c) | \`returnStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b588](0x10b588.c) | \`flushStream\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b734](0x10b734.c) | \`requestEmptyFramePic\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b808](0x10b808.c) | \`addFramePic\` | 添加 FramePic。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x10b9d4](0x10b9d4.c) | \`SbmFrameRequestFramePicNew\` | 功能未能确认；可见对 abort、FIFODequeue 的调用。 | 未确认 | 子程序不返回 |
| [0x10ba5c](0x10ba5c.c) | \`SbmFrameReturnFramePicNew\` | 功能未能确认；可见对 FIFOEnqueueToHead 的调用。 | 未确认 | 全局起始猜测 |
| [0x10bbb4](0x10bbb4.c) | \`SbmFrameFlushFramePicNew\` | 功能未能确认；可见对 abort、FIFOEnqueue 的调用。 | 未确认 | 子程序不返回 |
| [0x10bc9c](0x10bc9c.c) | \`CopySbmFrameData\` | 功能未能确认；可见对 lock、unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c1a0](0x10c1a0.c) | \`ProcessThread\` | 功能未能确认；可见对 CdcMessageQueueTryGetMessage、CopySbmFrameData 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c45c](0x10c45c.c) | \`GetSbmInterfaceFrame\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c624](0x10c624.c) | \`GetSbmInterface\` | 功能未能确认；可见对 GetSbmInterfaceFrame、GetSbmInterfaceStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c6e0](0x10c6e0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x120000](0x120000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120008](0x120008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120010](0x120010.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120018](0x120018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120020](0x120020.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120028](0x120028.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120030](0x120030.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120038](0x120038.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueTryGetMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120040](0x120040.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120050](0x120050.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120058](0x120058.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120060](0x120060.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120068](0x120068.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120070](0x120070.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120078](0x120078.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120080](0x120080.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueGetCount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120088](0x120088.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120090](0x120090.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120098](0x120098.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueueDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a0](0x1200a0.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200a8](0x1200a8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200b0](0x1200b0.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200b8](0x1200b8.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200c0](0x1200c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200c8](0x1200c8.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200d0](0x1200d0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200d8](0x1200d8.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200e0](0x1200e0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200e8](0x1200e8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200f0](0x1200f0.c) | \`&lt;EXTERNAL&gt;::SemTimedWait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200f8](0x1200f8.c) | \`&lt;EXTERNAL&gt;::CdcMessageQueuePostMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120100](0x120100.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120108](0x120108.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120110](0x120110.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
