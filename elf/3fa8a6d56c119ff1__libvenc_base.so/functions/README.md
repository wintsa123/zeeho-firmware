<!-- index_readmes.py -->

# libvenc_base.so · AArch64 · 3fa8a6d56c11 函数索引

[上级组件](../README.md)

正文 56 · 未确认 58 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 48

地址分段：[0x1012b8–0x116078](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1012b8](0x1012b8.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1012d0](0x1012d0.c) | \`FUN\_001012d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1012f0](0x1012f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101300](0x101300.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101310](0x101310.c) | \`\_\_EncAdapterMemPfree\` | 将调用转交给 \_\_EncAdapterMemPfree。 | 已注释 | — |
| [0x101320](0x101320.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101330](0x101330.c) | \`\_\_EncAdapterMemOpen\` | 调用 \_\_EncAdapterMemOpen 并返回其结果。 | 已注释 | — |
| [0x101340](0x101340.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x101350](0x101350.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x101360](0x101360.c) | \`\_\_EncAdapterMemPalloc\` | 调用 \_\_EncAdapterMemPalloc 并返回其结果。 | 已注释 | — |
| [0x101370](0x101370.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101380](0x101380.c) | \`\_\_EncAdapterMemGetPhysicAddress\` | 调用 \_\_EncAdapterMemGetPhysicAddress 并返回其结果。 | 已注释 | — |
| [0x101390](0x101390.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 将调用转发给外部函数 cdc\_calloc。 | 外部符号 | — |
| [0x1013a0](0x1013a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1013b0](0x1013b0.c) | \`\_\_EncAdapterMemFlushCache\` | 将调用转交给 \_\_EncAdapterMemFlushCache。 | 已注释 | — |
| [0x1013c0](0x1013c0.c) | \`\_\_EncAdapterMemClose\` | 将调用转交给 \_\_EncAdapterMemClose。 | 已注释 | — |
| [0x1013d0](0x1013d0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x1013e0](0x1013e0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1013f0](0x1013f0.c) | \`\_\_EncAdapterMemGetPhysicAddressCpu\` | 调用 \_\_EncAdapterMemGetPhysicAddressCpu 并返回其结果。 | 已注释 | — |
| [0x101400](0x101400.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101410](0x101410.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101420](0x101420.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101438](0x101438.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101468](0x101468.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1014a0](0x1014a0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1014e8](0x1014e8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1014ec](0x1014ec.c) | \`enqueue\` | 功能未能确认。 | 未确认 | — |
| [0x101564](0x101564.c) | \`dequeue\` | 功能未能确认。 | 未确认 | — |
| [0x1015b0](0x1015b0.c) | \`FrameBufferManagerCreate\` | 功能未能确认；可见对 cdc\_malloc、cdc\_calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x101794](0x101794.c) | \`FrameBufferManagerDestroy\` | 功能未能确认；可见对 cdc\_free、\_\_EncAdapterMemPfree 的调用。 | 未确认 | — |
| [0x10191c](0x10191c.c) | \`AddInputBuffer\` | 功能未能确认；可见对 dequeue、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x101a58](0x101a58.c) | \`GetInputBuffer\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x101ad8](0x101ad8.c) | \`AddUsedInputBuffer\` | 功能未能确认；可见对 dequeue、enqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x101be4](0x101be4.c) | \`GetUsedInputBuffer\` | 功能未能确认；可见对 dequeue、memcpy 的调用。 | 未确认 | — |
| [0x101c90](0x101c90.c) | \`AllocateInputBuffer\` | 功能未能确认；可见对 cdc\_calloc、\_\_EncAdapterMemPalloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1021fc](0x1021fc.c) | \`GetOneAllocateInputBuffer\` | 功能未能确认；可见对 dequeue、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10236c](0x10236c.c) | \`FlushCacheAllocateInputBuffer\` | 功能未能确认；可见对 \_\_EncAdapterMemFlushCache 的调用。 | 未确认 | — |
| [0x1023dc](0x1023dc.c) | \`ReturnOneAllocateInputBuffer\` | 功能未能确认；可见对 enqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x1024c0](0x1024c0.c) | \`ResetFrameBuffer\` | 功能未能确认；可见对 enqueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x102674](0x102674.c) | \`GetUnencodedBufferNum\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1026fc](0x1026fc.c) | \`BitStreamCreate\` | 功能未能确认；可见对 \_\_EncAdapterMemPalloc、\_\_EncAdapterMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x1029fc](0x1029fc.c) | \`BitStreamDestroy\` | 功能未能确认；可见对 pthread\_mutex\_destroy、\_\_EncAdapterMemPfree 的调用。 | 未确认 | — |
| [0x102ab0](0x102ab0.c) | \`BitStreamBaseAddress\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102b20](0x102b20.c) | \`BitStreamBasePhyAddress\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102b90](0x102b90.c) | \`BitStreamEndPhyAddress\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102c00](0x102c00.c) | \`BitStreamBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102c70](0x102c70.c) | \`BitStreamFreeBufferSize\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102cec](0x102cec.c) | \`BitStreamFrameNum\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102d5c](0x102d5c.c) | \`BitStreamWriteOffset\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102dcc](0x102dcc.c) | \`BitStreamAddOneBitstream\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x1031c8](0x1031c8.c) | \`BitStreamGetOneBitstream\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x1033cc](0x1033cc.c) | \`BitStreamReturnOneBitstream\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10358c](0x10358c.c) | \`BitStreamReset\` | 功能未能确认；可见对 \_\_EncAdapterMemFlushCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x103688](0x103688.c) | \`EncAdapterInitializeMem\` | 功能未能确认；可见对 \_\_EncAdapterMemOpen 的调用。 | 未确认 | — |
| [0x1036c0](0x1036c0.c) | \`EncAdpaterRelease\` | 功能未能确认；可见对 \_\_EncAdapterMemClose 的调用。 | 未确认 | — |
| [0x1036f8](0x1036f8.c) | \`\_\_EncAdapterMemOpen\` | 功能未能确认。 | 未确认 | — |
| [0x103718](0x103718.c) | \`\_\_EncAdapterMemClose\` | 功能未能确认。 | 未确认 | — |
| [0x103738](0x103738.c) | \`\_\_EncAdapterMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x103770](0x103770.c) | \`\_\_EncAdapterMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x1037ac](0x1037ac.c) | \`\_\_EncAdapterMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x1037e0](0x1037e0.c) | \`\_\_EncAdapterMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x103808](0x103808.c) | \`\_\_EncAdapterMemGetPhysicAddressCpu\` | 功能未能确认。 | 未确认 | — |
| [0x103830](0x103830.c) | \`\_\_EncAdapterMemGetVirtualAddress\` | 功能未能确认。 | 未确认 | — |
| [0x103858](0x103858.c) | \`\_\_EncAdapterMemGetVeAddrOffset\` | 功能未能确认。 | 未确认 | — |
| [0x103878](0x103878.c) | \`EncAdapterGetICVersion\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103914](0x103914.c) | \`EncAdapterPrintTopVEReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103a40](0x103a40.c) | \`EncAdapterPrintEncReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103b70](0x103b70.c) | \`EncAdapterPrintIspReg\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103ca0](0x103ca0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::cdc\_calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116078](0x116078.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
