<!-- index_readmes.py -->

# libfbm.so · AArch64 · a80446161428 函数索引

[上级组件](../README.md)

正文 51 · 未确认 58 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 50

地址分段：[0x101130–0x119090](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101130](0x101130.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101150](0x101150.c) | \`FUN\_00101150\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101170](0x101170.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101180](0x101180.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 将调用转发给外部函数 CdcIonGetMemType。 | 外部符号 | — |
| [0x101190](0x101190.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1011a0](0x1011a0.c) | \`FbmDebugPrintStatus\` | 将调用转交给 FbmDebugPrintStatus。 | 已注释 | — |
| [0x1011b0](0x1011b0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1011c0](0x1011c0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x1011d0](0x1011d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x1011e0](0x1011e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1011f0](0x1011f0.c) | \`FbmFlush\` | 将调用转交给 FbmFlush。 | 已注释 | — |
| [0x101200](0x101200.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x101210](0x101210.c) | \`FbmNewDispRelease\` | 调用 FbmNewDispRelease 并返回其结果。 | 已注释 | — |
| [0x101220](0x101220.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 将调用转发给外部函数 CdcGetConfigParamterInt。 | 外部符号 | — |
| [0x101230](0x101230.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 将调用转发给外部函数 cdc\_calloc。 | 外部符号 | — |
| [0x101240](0x101240.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101250](0x101250.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x101260](0x101260.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101270](0x101270.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101280](0x101280.c) | \`FbmFreePictureBuffer\` | 调用 FbmFreePictureBuffer 并返回其结果。 | 已注释 | — |
| [0x101290](0x101290.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1012a0](0x1012a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1012b0](0x1012b0.c) | \`FbmAllocatePictureBuffer\` | 调用 FbmAllocatePictureBuffer 并返回其结果。 | 已注释 | — |
| [0x1012c0](0x1012c0.c) | \`FbmCreateBuffer\` | 调用 FbmCreateBuffer 并返回其结果。 | 已注释 | — |
| [0x1012d0](0x1012d0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1012e8](0x1012e8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101318](0x101318.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101350](0x101350.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101398](0x101398.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10139c](0x10139c.c) | \`CdcMemPalloc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101404](0x101404.c) | \`CdcMemPfree\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101470](0x101470.c) | \`CdcMemFlushCache\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1014d4](0x1014d4.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10152c](0x10152c.c) | \`CdcVeFreeIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x10155c](0x10155c.c) | \`CdcVeProcInfoUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x10159c](0x10159c.c) | \`FbmDebugPrintStatus\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1016d8](0x1016d8.c) | \`FbmEnqueue\` | 功能未能确认。 | 未确认 | — |
| [0x101750](0x101750.c) | \`FbmDequeue\` | 功能未能确认。 | 未确认 | — |
| [0x10179c](0x10179c.c) | \`FbmCreateBuffer\` | 功能未能确认；可见对 cdc\_malloc、CdcGetConfigParamterInt 的调用。 | 未确认 | 全局起始猜测 |
| [0x102330](0x102330.c) | \`FbmCreate\` | 功能未能确认；可见对 FbmCreateBuffer、GetBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x102514](0x102514.c) | \`FbmDestroy\` | 功能未能确认；可见对 pthread\_mutex\_destroy、FbmFreePictureBuffer 的调用。 | 未确认 | — |
| [0x102680](0x102680.c) | \`FbmRequestBuffer\` | 功能未能确认；可见对 FbmDequeue、CdcMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x102968](0x102968.c) | \`FbmReturnBuffer\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x102e58](0x102e58.c) | \`FbmShareBuffer\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x10313c](0x10313c.c) | \`FbmRequestPicture\` | 功能未能确认；可见对 FbmDebugPrintStatus、FbmDequeue 的调用。 | 未确认 | 全局起始猜测 |
| [0x10335c](0x10335c.c) | \`FbmReturnPicture\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x103968](0x103968.c) | \`FbmNextPictureInfo\` | 功能未能确认。 | 未确认 | — |
| [0x103a1c](0x103a1c.c) | \`FbmFlush\` | 功能未能确认；可见对 FbmDequeue、FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x103ba0](0x103ba0.c) | \`FbmGetBufferInfo\` | 功能未能确认。 | 未确认 | — |
| [0x103ccc](0x103ccc.c) | \`FbmTotalBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x103d5c](0x103d5c.c) | \`FbmEmptyBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x103df8](0x103df8.c) | \`FbmGetDecoderHoldingBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x103e94](0x103e94.c) | \`FbmGetRenderHoldingBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x103f30](0x103f30.c) | \`FbmGetDisplayBufferNum\` | 功能未能确认。 | 未确认 | — |
| [0x103fd8](0x103fd8.c) | \`FbmValidPictureNum\` | 功能未能确认。 | 未确认 | — |
| [0x104074](0x104074.c) | \`FbmGetAlignValue\` | 功能未能确认。 | 未确认 | — |
| [0x104104](0x104104.c) | \`FbmAllocatePictureBuffer\` | 功能未能确认；可见对 CdcMemPalloc、CdcMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x104d4c](0x104d4c.c) | \`FbmFreePictureBuffer\` | 功能未能确认；可见对 CdcMemPfree、cdc\_free 的调用。 | 未确认 | — |
| [0x104ec4](0x104ec4.c) | \`FbmUpdateProcInfo\` | 功能未能确认；可见对 cdc\_calloc、sprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105158](0x105158.c) | \`FbmGetVideoBufferInfo\` | 功能未能确认。 | 未确认 | — |
| [0x1051e0](0x1051e0.c) | \`FbmSetFbmBufAddress\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x105448](0x105448.c) | \`FbmNewDispRelease\` | 功能未能确认；可见对 FbmDequeue、FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x10559c](0x10559c.c) | \`FbmSetNewDispRelease\` | 功能未能确认；可见对 FbmFlush、FbmNewDispRelease 的调用。 | 未确认 | — |
| [0x1056a4](0x1056a4.c) | \`FbmRequestReleasePicture\` | 功能未能确认；可见对 FbmDequeue 的调用。 | 未确认 | 全局起始猜测 |
| [0x1057cc](0x1057cc.c) | \`FbmReturnReleasePicture\` | 功能未能确认；可见对 FbmEnqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x105a5c](0x105a5c.c) | \`FbmGetBufferOffset\` | 功能未能确认。 | 未确认 | — |
| [0x105ae4](0x105ae4.c) | \`FbmComputeAfbcBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105cb0](0x105cb0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x119000](0x119000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119008](0x119008.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119010](0x119010.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119018](0x119018.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119020](0x119020.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119030](0x119030.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119038](0x119038.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119040](0x119040.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119048](0x119048.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119050](0x119050.c) | \`&lt;EXTERNAL&gt;::CdcGetConfigParamterInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119058](0x119058.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119060](0x119060.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119068](0x119068.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119070](0x119070.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119078](0x119078.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119080](0x119080.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119088](0x119088.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119090](0x119090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
