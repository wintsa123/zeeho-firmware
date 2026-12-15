<!-- index_readmes.py -->

# libsdk_memory.so · AArch64 · a68553d0d5eb 函数索引

[上级组件](../README.md)

正文 55 · 未确认 52 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 43

地址分段：[0x100f08–0x115088](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100f08](0x100f08.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x100f20](0x100f20.c) | \`FUN\_00100f20\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100f40](0x100f40.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x100f50](0x100f50.c) | \`getPhyFromIommu\` | 读取 PhyFromIommu。 | 已注释 | — |
| [0x100f60](0x100f60.c) | \`IonVir2phy\` | 调用 IonVir2phy 并返回其结果。 | 已注释 | — |
| [0x100f70](0x100f70.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x100f80](0x100f80.c) | \`closeVe\` | 关闭 Ve。 | 已注释 | — |
| [0x100f90](0x100f90.c) | \`IonAlloc\` | 调用 IonAlloc 并返回其结果。 | 已注释 | — |
| [0x100fa0](0x100fa0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x100fb0](0x100fb0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x100fc0](0x100fc0.c) | \`IonVir2fd\` | 调用 IonVir2fd 并返回其结果。 | 已注释 | — |
| [0x100fd0](0x100fd0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100fe0](0x100fe0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x100ff0](0x100ff0.c) | \`IonAllocClose\` | 调用 IonAllocClose 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x101000](0x101000.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x101010](0x101010.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x101020](0x101020.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x101030](0x101030.c) | \`&lt;EXTERNAL&gt;::GetMemAdapterOpsS\` | 将调用转发给外部函数 GetMemAdapterOpsS。 | 外部符号 | — |
| [0x101040](0x101040.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x101050](0x101050.c) | \`freePhyFromIommu\` | 调用 freePhyFromIommu 并返回其结果。 | 已注释 | — |
| [0x101060](0x101060.c) | \`IonPhy2vir\` | 调用 IonPhy2vir 并返回其结果。 | 已注释 | — |
| [0x101070](0x101070.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101080](0x101080.c) | \`openVe\` | 打开 Ve。 | 已注释 | 调用约定未知 |
| [0x101090](0x101090.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x1010a0](0x1010a0.c) | \`IonDmaSync\` | 调用 IonDmaSync 并返回其结果。 | 已注释 | — |
| [0x1010b0](0x1010b0.c) | \`IonFree\` | 调用 IonFree 并返回其结果。 | 已注释 | — |
| [0x1010c0](0x1010c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1010d0](0x1010d0.c) | \`IonAllocOpen\` | 调用 IonAllocOpen 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1010e0](0x1010e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1010f0](0x1010f0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101100](0x101100.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101118](0x101118.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101148](0x101148.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101180](0x101180.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1011c8](0x1011c8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1011cc](0x1011cc.c) | \`SunxiMemOpen\` | 功能未能确认。 | 未确认 | — |
| [0x1011ec](0x1011ec.c) | \`SunxiMemClose\` | 功能未能确认。 | 未确认 | — |
| [0x101210](0x101210.c) | \`SunxiMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x101238](0x101238.c) | \`SunxiMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x101264](0x101264.c) | \`SunxiMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x101298](0x101298.c) | \`SunxiMemGetPhysicAddressCpu\` | 功能未能确认。 | 未确认 | — |
| [0x1012c0](0x1012c0.c) | \`SunxiMemGetVirtualAddressCpu\` | 功能未能确认。 | 未确认 | — |
| [0x1012e8](0x1012e8.c) | \`SunxiMemGetBufferFd\` | 功能未能确认。 | 未确认 | — |
| [0x101310](0x101310.c) | \`allocOpen\` | 功能未能确认；可见对 IonAllocOpen、GetMemAdapterOpsS 的调用。 | 未确认 | — |
| [0x1013dc](0x1013dc.c) | \`allocClose\` | 功能未能确认；可见对 IonAllocClose、SunxiMemClose 的调用。 | 未确认 | — |
| [0x10149c](0x10149c.c) | \`allocAlloc\` | 功能未能确认；可见对 IonAlloc、IonVir2phy 的调用。 | 未确认 | — |
| [0x101638](0x101638.c) | \`allocFree\` | 功能未能确认；可见对 IonFree、SunxiMemPfree 的调用。 | 未确认 | — |
| [0x101700](0x101700.c) | \`allocVir2phy\` | 功能未能确认；可见对 IonVir2phy、SunxiMemGetPhysicAddressCpu 的调用。 | 未确认 | — |
| [0x101808](0x101808.c) | \`allocPhy2vir\` | 功能未能确认；可见对 IonPhy2vir、SunxiMemGetVirtualAddressCpu 的调用。 | 未确认 | — |
| [0x101908](0x101908.c) | \`flushCache\` | 功能未能确认；可见对 IonDmaSync、SunxiMemFlushCache 的调用。 | 未确认 | — |
| [0x1019c8](0x1019c8.c) | \`aw\_prefetch\` | 功能未能确认。 | 未确认 | — |
| [0x1019dc](0x1019dc.c) | \`\_\_aw\_list\_add\` | 功能未能确认。 | 未确认 | — |
| [0x101a28](0x101a28.c) | \`aw\_mem\_list\_add\_tail\` | 功能未能确认；可见对 \_\_aw\_list\_add 的调用。 | 未确认 | — |
| [0x101a5c](0x101a5c.c) | \`\_\_aw\_mem\_list\_del\` | 功能未能确认。 | 未确认 | — |
| [0x101a8c](0x101a8c.c) | \`aw\_mem\_list\_del\` | 功能未能确认；可见对 \_\_aw\_mem\_list\_del 的调用。 | 未确认 | — |
| [0x101ae0](0x101ae0.c) | \`openVe\` | 打开 Ve。 | 已注释 | 调用约定未知 |
| [0x101b0c](0x101b0c.c) | \`getPhyFromIommu\` | 读取 PhyFromIommu。 | 已注释 | — |
| [0x101c00](0x101c00.c) | \`freePhyFromIommu\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x101c60](0x101c60.c) | \`closeVe\` | 关闭 Ve。 | 已注释 | — |
| [0x101c80](0x101c80.c) | \`GetIonTotalMem\` | 功能未能确认；可见对 open、ioctl 的调用。 | 未确认 | 调用约定未知 |
| [0x101d64](0x101d64.c) | \`IonAllocOpen\` | 功能未能确认；可见对 getpid、open 的调用。 | 未确认 | 调用约定未知 |
| [0x101fc0](0x101fc0.c) | \`IonAllocClose\` | 功能未能确认；可见对 getpid、aw\_mem\_list\_del 的调用。 | 未确认 | 调用约定未知 |
| [0x10216c](0x10216c.c) | \`IonAlloc\` | 功能未能确认；可见对 ioctl、mmap 的调用。 | 未确认 | — |
| [0x102444](0x102444.c) | \`IonFree\` | 功能未能确认；可见对 aw\_prefetch、freePhyFromIommu 的调用。 | 未确认 | — |
| [0x10265c](0x10265c.c) | \`IonVir2fd\` | 功能未能确认；可见对 aw\_prefetch 的调用。 | 未确认 | — |
| [0x10277c](0x10277c.c) | \`IonVir2phy\` | 功能未能确认；可见对 aw\_prefetch 的调用。 | 未确认 | — |
| [0x1028ac](0x1028ac.c) | \`IonPhy2vir\` | 功能未能确认；可见对 aw\_prefetch 的调用。 | 未确认 | — |
| [0x1029dc](0x1029dc.c) | \`IonFlushCache\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102a50](0x102a50.c) | \`IonFlushCacheAll\` | 将调用转交给 ioctl。 | 已注释 | 调用约定未知 |
| [0x102a80](0x102a80.c) | \`IonAllocDrm\` | 功能未能确认；可见对 ioctl、mmap 的调用。 | 未确认 | — |
| [0x102d88](0x102d88.c) | \`IonDmaSync\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x102dcc](0x102dcc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x115000](0x115000.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115008](0x115008.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115010](0x115010.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115018](0x115018.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115020](0x115020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115028](0x115028.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115030](0x115030.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115038](0x115038.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115040](0x115040.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115048](0x115048.c) | \`&lt;EXTERNAL&gt;::GetMemAdapterOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115050](0x115050.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115058](0x115058.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115060](0x115060.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115068](0x115068.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115070](0x115070.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115078](0x115078.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115080](0x115080.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115088](0x115088.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
