<!-- index_readmes.py -->

# libMemAdapter.so · AArch64 · c19e12cdaec8 函数索引

[上级组件](../README.md)

正文 47 · 未确认 54 · 截断正文 25 · 无正文 1 · 外部符号 48 · 控制流预警 67

地址分段：[0x101378–0x1160d0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101378](0x101378.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101390](0x101390.c) | \`FUN\_00101390\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1013b0](0x1013b0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1013c0](0x1013c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1013d0](0x1013d0.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 将调用转发给外部函数 CdcIonGetMemType。 | 外部符号 | — |
| [0x1013e0](0x1013e0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1013f0](0x1013f0.c) | \`ion\_alloc\_phy2vir\_cpu\` | 调用 ion\_alloc\_phy2vir\_cpu 并返回其结果。 | 已注释 | — |
| [0x101400](0x101400.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 将调用转发给外部函数 GetVeOpsS。 | 外部符号 | — |
| [0x101410](0x101410.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x101420](0x101420.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x101430](0x101430.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x101440](0x101440.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101450](0x101450.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x101460](0x101460.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x101470](0x101470.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101480](0x101480.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101490](0x101490.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x1014a0](0x1014a0.c) | \`\_\_GetIonMemOpsS\` | 调用 \_\_GetIonMemOpsS 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1014b0](0x1014b0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x1014c0](0x1014c0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x1014d0](0x1014d0.c) | \`ion\_alloc\_vir2phy\_cpu\` | 调用 ion\_alloc\_vir2phy\_cpu 并返回其结果。 | 已注释 | — |
| [0x1014e0](0x1014e0.c) | \`&lt;EXTERNAL&gt;::CdcMallocReport\` | 将调用转发给外部函数 CdcMallocReport。 | 外部符号 | — |
| [0x1014f0](0x1014f0.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x101500](0x101500.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101510](0x101510.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101520](0x101520.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101530](0x101530.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101540](0x101540.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x101550](0x101550.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101568](0x101568.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101598](0x101598.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1015d0](0x1015d0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101618](0x101618.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10161c](0x10161c.c) | \`readNodeValue\` | 读取 NodeValue。 | 已注释 | — |
| [0x10167c](0x10167c.c) | \`MemAdapterGetDramFreq\` | 功能未能确认；可见对 readNodeValue、atoi 的调用。 | 未确认 | 调用约定未知 |
| [0x1016bc](0x1016bc.c) | \`MemAdapterGetOpsS\` | 调用 \_\_GetIonMemOpsS 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1016d0](0x1016d0.c) | \`SecureMemAdapterGetOpsS\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x101724](0x101724.c) | \`aw\_prefetch\` | 功能未能确认。 | 未确认 | — |
| [0x101738](0x101738.c) | \`\_\_aw\_list\_add\` | 功能未能确认。 | 未确认 | — |
| [0x101784](0x101784.c) | \`aw\_mem\_list\_add\_tail\` | 功能未能确认；可见对 \_\_aw\_list\_add 的调用。 | 未确认 | — |
| [0x1017b8](0x1017b8.c) | \`\_\_aw\_mem\_list\_del\` | 功能未能确认。 | 未确认 | — |
| [0x1017e8](0x1017e8.c) | \`aw\_mem\_list\_del\` | 功能未能确认；可见对 \_\_aw\_mem\_list\_del 的调用。 | 未确认 | — |
| [0x10183c](0x10183c.c) | \`CdcVeInit\` | 功能未能确认。 | 未确认 | — |
| [0x101864](0x101864.c) | \`CdcVeRelease\` | 功能未能确认。 | 未确认 | — |
| [0x101890](0x101890.c) | \`CdcVeGetPhyOffset\` | 功能未能确认。 | 未确认 | — |
| [0x1018b8](0x1018b8.c) | \`CdcVeGetIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x1018e8](0x1018e8.c) | \`CdcVeFreeIommuAddr\` | 功能未能确认。 | 未确认 | — |
| [0x101918](0x101918.c) | \`getPhyAddr\` | 读取 PhyAddr。 | 已注释 | 全局起始猜测 |
| [0x101b40](0x101b40.c) | \`ion\_alloc\_open\` | 功能未能确认；可见对 cdc\_malloc、getpid 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x10200c](0x10200c.c) | \`ion\_alloc\_close\` | 功能未能确认；可见对 getpid、aw\_mem\_list\_del 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x1022e0](0x1022e0.c) | \`ion\_alloc\_palloc\` | 功能未能确认；可见对 CdcIonGetMemType、ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x102878](0x102878.c) | \`ion\_alloc\_pfree\` | 功能未能确认；可见对 aw\_prefetch、CdcIonGetMemType 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ca0](0x102ca0.c) | \`ion\_alloc\_get\_debug\_info\` | 功能未能确认；可见对 aw\_prefetch、sprintf 的调用。 | 未确认 | — |
| [0x102dd0](0x102dd0.c) | \`ion\_alloc\_vir2phy\_cpu\` | 功能未能确认；可见对 aw\_prefetch 的调用。 | 未确认 | 全局起始猜测 |
| [0x102f34](0x102f34.c) | \`ion\_alloc\_phy2vir\_cpu\` | 功能未能确认；可见对 aw\_prefetch 的调用。 | 未确认 | 全局起始猜测 |
| [0x1030d8](0x1030d8.c) | \`ion\_alloc\_vir2phy\_ve\` | 功能未能确认；可见对 ion\_alloc\_vir2phy\_cpu 的调用。 | 未确认 | 全局起始猜测 |
| [0x103164](0x103164.c) | \`ion\_alloc\_phy2vir\_ve\` | 功能未能确认；可见对 ion\_alloc\_phy2vir\_cpu 的调用。 | 未确认 | 全局起始猜测 |
| [0x1031f0](0x1031f0.c) | \`ion\_get\_fd\` | 功能未能确认；可见对 aw\_prefetch 的调用。 | 未确认 | 全局起始猜测 |
| [0x103320](0x103320.c) | \`ion\_alloc\_flush\_cache\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x103458](0x103458.c) | \`ion\_flush\_cache\_all\` | 将调用转交给 ioctl。 | 已注释 | 调用约定未知 |
| [0x103488](0x103488.c) | \`ion\_alloc\_alloc\_drm\` | 功能未能确认；可见对 ioctl、mmap 的调用。 | 未确认 | 全局起始猜测 |
| [0x103aec](0x103aec.c) | \`ion\_alloc\_get\_total\_size\` | 功能未能确认；可见对 open、ioctl 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x103c98](0x103c98.c) | \`ion\_alloc\_memset\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x103cc8](0x103cc8.c) | \`ion\_alloc\_copy\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x103cf8](0x103cf8.c) | \`ion\_alloc\_read\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x103d28](0x103d28.c) | \`ion\_alloc\_write\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x103d58](0x103d58.c) | \`ion\_alloc\_setup\` | 直接返回常量 -1。 | 已注释 | 调用约定未知 |
| [0x103d60](0x103d60.c) | \`ion\_alloc\_shutdown\` | 直接返回常量 -1。 | 已注释 | 调用约定未知 |
| [0x103d68](0x103d68.c) | \`ion\_alloc\_get\_ve\_addr\_offset\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x103de4](0x103de4.c) | \`\_\_GetIonMemOpsS\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x103e3c](0x103e3c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::CdcIonGetMemType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::GetVeOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116080](0x116080.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116088](0x116088.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116090](0x116090.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116098](0x116098.c) | \`&lt;EXTERNAL&gt;::CdcMallocReport\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160a0](0x1160a0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160a8](0x1160a8.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160b0](0x1160b0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160b8](0x1160b8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160c0](0x1160c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160c8](0x1160c8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160d0](0x1160d0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
