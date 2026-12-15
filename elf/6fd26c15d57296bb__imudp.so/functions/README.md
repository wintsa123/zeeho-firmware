<!-- index_readmes.py -->

# imudp.so · AArch64 · 6fd26c15d572 函数索引

[上级组件](../README.md)

正文 25 · 未确认 77 · 截断正文 58 · 无正文 1 · 外部符号 114 · 控制流预警 99

地址分段：[0x1017d8–0x1181d8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1017d8](0x1017d8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1017f0](0x1017f0.c) | \`FUN\_001017f0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101810](0x101810.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101820](0x101820.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x101830](0x101830.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101840](0x101840.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 将调用转发给外部函数 MsgSetRawMsg。 | 外部符号 | — |
| [0x101850](0x101850.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x101860](0x101860.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101870](0x101870.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x101880](0x101880.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 将调用转发给外部函数 ratelimitDestruct。 | 外部符号 | — |
| [0x101890](0x101890.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x1018a0](0x1018a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1018b0](0x1018b0.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 将调用转发给外部函数 ratelimitNew。 | 外部符号 | — |
| [0x1018c0](0x1018c0.c) | \`&lt;EXTERNAL&gt;::recvmmsg\` | 将调用转发给外部函数 recvmmsg。 | 外部符号 | 调用约定未知 |
| [0x1018d0](0x1018d0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1018e0](0x1018e0.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 将调用转发给外部函数 ratelimitAddMsg。 | 外部符号 | — |
| [0x1018f0](0x1018f0.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 将调用转发给外部函数 rs\_strerror\_r。 | 外部符号 | — |
| [0x101900](0x101900.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x101910](0x101910.c) | \`&lt;EXTERNAL&gt;::pthread\_setschedparam\` | 将调用转发给外部函数 pthread\_setschedparam。 | 外部符号 | 调用约定未知 |
| [0x101920](0x101920.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101930](0x101930.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101940](0x101940.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 将调用转发给外部函数 multiSubmitFlush。 | 外部符号 | — |
| [0x101950](0x101950.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 将调用转发给外部函数 epoll\_wait。 | 外部符号 | 调用约定未知 |
| [0x101960](0x101960.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 将调用转发给外部函数 regCfSysLineHdlr2。 | 外部符号 | — |
| [0x101970](0x101970.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x101980](0x101980.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x101990](0x101990.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_max\` | 将调用转发给外部函数 sched\_get\_priority\_max。 | 外部符号 | 调用约定未知 |
| [0x1019a0](0x1019a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x1019b0](0x1019b0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x1019c0](0x1019c0.c) | \`&lt;EXTERNAL&gt;::msgSetFromSockinfo\` | 将调用转发给外部函数 msgSetFromSockinfo。 | 外部符号 | — |
| [0x1019d0](0x1019d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1019e0](0x1019e0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x1019f0](0x1019f0.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 将调用转发给外部函数 MsgSetRuleset。 | 外部符号 | — |
| [0x101a00](0x101a00.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 将调用转发给外部函数 MsgSetInputName。 | 外部符号 | — |
| [0x101a10](0x101a10.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101a20](0x101a20.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 将调用转发给外部函数 pthread\_kill。 | 外部符号 | 调用约定未知 |
| [0x101a30](0x101a30.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 将调用转发给外部函数 MsgSetFlowControlType。 | 外部符号 | — |
| [0x101a40](0x101a40.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 将调用转发给外部函数 epoll\_create1。 | 外部符号 | 调用约定未知 |
| [0x101a50](0x101a50.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101a60](0x101a60.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_min\` | 将调用转发给外部函数 sched\_get\_priority\_min。 | 外部符号 | 调用约定未知 |
| [0x101a70](0x101a70.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x101a80](0x101a80.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 将调用转发给外部函数 dbgSetThrdName。 | 外部符号 | — |
| [0x101a90](0x101a90.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x101aa0](0x101aa0.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 将调用转发给外部函数 epoll\_ctl。 | 外部符号 | 调用约定未知 |
| [0x101ab0](0x101ab0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x101ac0](0x101ac0.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 将调用转发给外部函数 epoll\_create。 | 外部符号 | 调用约定未知 |
| [0x101ad0](0x101ad0.c) | \`&lt;EXTERNAL&gt;::dbgOutputTID\` | 将调用转发给外部函数 dbgOutputTID。 | 外部符号 | — |
| [0x101ae0](0x101ae0.c) | \`&lt;EXTERNAL&gt;::msgDestruct\` | 将调用转发给外部函数 msgDestruct。 | 外部符号 | — |
| [0x101af0](0x101af0.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 将调用转发给外部函数 cnfparamsPrint。 | 外部符号 | — |
| [0x101b00](0x101b00.c) | \`&lt;EXTERNAL&gt;::MsgSetDfltTZ\` | 将调用转发给外部函数 MsgSetDfltTZ。 | 外部符号 | — |
| [0x101b10](0x101b10.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 将调用转发给外部函数 ratelimitSetLinuxLike。 | 外部符号 | — |
| [0x101b20](0x101b20.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x101b30](0x101b30.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 将调用转发给外部函数 msgConstructWithTime。 | 外部符号 | — |
| [0x101b40](0x101b40.c) | \`&lt;EXTERNAL&gt;::cnfparamGetIdx\` | 将调用转发给外部函数 cnfparamGetIdx。 | 外部符号 | — |
| [0x101b50](0x101b50.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x101b60](0x101b60.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101b70](0x101b70.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101b80](0x101b80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101b90](0x101b90.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101ba8](0x101ba8.c) | \`FUN\_00101ba8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101bd8](0x101bd8.c) | \`FUN\_00101bd8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101c10](0x101c10.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101ba8。 | 未确认 | — |
| [0x101c58](0x101c58.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101c88](0x101c88.c) | \`FUN\_00101c88\` | 功能未能确认。 | 未确认 | — |
| [0x101cd0](0x101cd0.c) | \`FUN\_00101cd0\` | 功能未能确认。 | 未确认 | — |
| [0x102064](0x102064.c) | \`FUN\_00102064\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102284](0x102284.c) | \`FUN\_00102284\` | 功能未能确认；可见将 0 写入 puVar2 偏移 9 处的操作。 | 未确认 | — |
| [0x102300](0x102300.c) | \`FUN\_00102300\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | 全局起始猜测 |
| [0x1026f8](0x1026f8.c) | \`FUN\_001026f8\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1027f4](0x1027f4.c) | \`FUN\_001027f4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10287c](0x10287c.c) | \`FUN\_0010287c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1028e8](0x1028e8.c) | \`FUN\_001028e8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10293c](0x10293c.c) | \`FUN\_0010293c\` | 功能未能确认；可见对 ratelimitDestruct、close 的调用。 | 未确认 | — |
| [0x102a18](0x102a18.c) | \`FUN\_00102a18\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x102aac](0x102aac.c) | \`FUN\_00102aac\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x102b84](0x102b84.c) | \`FUN\_00102b84\` | 功能未能确认；可见对 dbgprintf、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x102f04](0x102f04.c) | \`FUN\_00102f04\` | 功能未能确认；可见对 strcasecmp、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x103120](0x103120.c) | \`FUN\_00103120\` | 功能未能确认；可见对 \_\_errno\_location、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10387c](0x10387c.c) | \`FUN\_0010387c\` | 功能未能确认；可见对 snprintf、dbgOutputTID 的调用。 | 未确认 | — |
| [0x103a0c](0x103a0c.c) | \`FUN\_00103a0c\` | 功能未能确认；可见对 dbgSetThrdName、pthread\_attr\_init 的调用。 | 未确认 | — |
| [0x103b58](0x103b58.c) | \`modInit\` | 功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。 | 未确认 | 全局起始猜测 |
| [0x103e7c](0x103e7c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118060](0x118060.c) | \`&lt;EXTERNAL&gt;::recvmmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::pthread\_setschedparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180c8](0x1180c8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180d0](0x1180d0.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180d8](0x1180d8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e0](0x1180e0.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e8](0x1180e8.c) | \`&lt;EXTERNAL&gt;::msgSetFromSockinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f0](0x1180f0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f8](0x1180f8.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118100](0x118100.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118108](0x118108.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118110](0x118110.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118118](0x118118.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118120](0x118120.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118128](0x118128.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118130](0x118130.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118138](0x118138.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118140](0x118140.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118148](0x118148.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118150](0x118150.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118158](0x118158.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118160](0x118160.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118168](0x118168.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118170](0x118170.c) | \`&lt;EXTERNAL&gt;::dbgOutputTID\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118178](0x118178.c) | \`&lt;EXTERNAL&gt;::msgDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118180](0x118180.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118188](0x118188.c) | \`&lt;EXTERNAL&gt;::MsgSetDfltTZ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118190](0x118190.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118198](0x118198.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181a0](0x1181a0.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181a8](0x1181a8.c) | \`&lt;EXTERNAL&gt;::cnfparamGetIdx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181b8](0x1181b8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181c0](0x1181c0.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181c8](0x1181c8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181d0](0x1181d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181d8](0x1181d8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
