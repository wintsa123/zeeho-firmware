<!-- index_readmes.py -->

# imuxsock.so · AArch64 · ff30fec6e84c 函数索引

[上级组件](../README.md)

正文 25 · 未确认 90 · 截断正文 72 · 无正文 1 · 外部符号 142 · 控制流预警 116

地址分段：[0x101f00–0x118250](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101f00](0x101f00.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101f20](0x101f20.c) | \`FUN\_00101f20\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101f40](0x101f40.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101f50](0x101f50.c) | \`&lt;EXTERNAL&gt;::MsgSetAfterPRIOffs\` | 将调用转发给外部函数 MsgSetAfterPRIOffs。 | 外部符号 | — |
| [0x101f60](0x101f60.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x101f70](0x101f70.c) | \`&lt;EXTERNAL&gt;::hashtable\_destroy\` | 将调用转发给外部函数 hashtable\_destroy。 | 外部符号 | — |
| [0x101f80](0x101f80.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 将调用转发给外部函数 MsgSetRcvFrom。 | 外部符号 | — |
| [0x101fa0](0x101fa0.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 将调用转发给外部函数 MsgSetRawMsg。 | 外部符号 | — |
| [0x101fb0](0x101fb0.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 将调用转发给外部函数 \_\_cmsg\_nxthdr。 | 外部符号 | 调用约定未知 |
| [0x101fc0](0x101fc0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x101fd0](0x101fd0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 将调用转发给外部函数 fjson\_object\_new\_string。 | 外部符号 | — |
| [0x101fe0](0x101fe0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x101ff0](0x101ff0.c) | \`&lt;EXTERNAL&gt;::ratelimitSetSeverity\` | 将调用转发给外部函数 ratelimitSetSeverity。 | 外部符号 | — |
| [0x102000](0x102000.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x102010](0x102010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102020](0x102020.c) | \`&lt;EXTERNAL&gt;::sd\_booted\` | 将调用转发给外部函数 sd\_booted。 | 外部符号 | — |
| [0x102030](0x102030.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 将调用转发给外部函数 ratelimitDestruct。 | 外部符号 | — |
| [0x102040](0x102040.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 将调用转发给外部函数 fjson\_object\_object\_add。 | 外部符号 | — |
| [0x102050](0x102050.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x102060](0x102060.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x102080](0x102080.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 将调用转发给外部函数 ratelimitNew。 | 外部符号 | — |
| [0x1020a0](0x1020a0.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 将调用转发给外部函数 ratelimitAddMsg。 | 外部符号 | — |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::hashtable\_search\` | 将调用转发给外部函数 hashtable\_search。 | 外部符号 | — |
| [0x1020c0](0x1020c0.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 将调用转发给外部函数 rs\_strerror\_r。 | 外部符号 | — |
| [0x1020d0](0x1020d0.c) | \`&lt;EXTERNAL&gt;::msgSetPRI\` | 将调用转发给外部函数 msgSetPRI。 | 外部符号 | — |
| [0x1020e0](0x1020e0.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x1020f0](0x1020f0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102100](0x102100.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 将调用转发给外部函数 fjson\_object\_put。 | 外部符号 | — |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x102120](0x102120.c) | \`&lt;EXTERNAL&gt;::hashtable\_insert\` | 将调用转发给外部函数 hashtable\_insert。 | 外部符号 | — |
| [0x102130](0x102130.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 将调用转发给外部函数 regCfSysLineHdlr2。 | 外部符号 | — |
| [0x102140](0x102140.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x102150](0x102150.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x102160](0x102160.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x102170](0x102170.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x102180](0x102180.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102190](0x102190.c) | \`&lt;EXTERNAL&gt;::MsgSetTAG\` | 将调用转发给外部函数 MsgSetTAG。 | 外部符号 | — |
| [0x1021a0](0x1021a0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x1021b0](0x1021b0.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 将调用转发给外部函数 MsgSetRuleset。 | 外部符号 | — |
| [0x1021c0](0x1021c0.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 将调用转发给外部函数 MsgSetInputName。 | 外部符号 | — |
| [0x1021d0](0x1021d0.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 将调用转发给外部函数 MsgSetRcvFromIP。 | 外部符号 | — |
| [0x1021e0](0x1021e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1021f0](0x1021f0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x102200](0x102200.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 将调用转发给外部函数 MsgSetFlowControlType。 | 外部符号 | — |
| [0x102210](0x102210.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102220](0x102220.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x102230](0x102230.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 将调用转发给外部函数 msgAddJSON。 | 外部符号 | — |
| [0x102240](0x102240.c) | \`&lt;EXTERNAL&gt;::MsgSetMSGoffs\` | 将调用转发给外部函数 MsgSetMSGoffs。 | 外部符号 | — |
| [0x102250](0x102250.c) | \`&lt;EXTERNAL&gt;::create\_hashtable\` | 将调用转发给外部函数 create\_hashtable。 | 外部符号 | — |
| [0x102260](0x102260.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 将调用转发给外部函数 dbgSetThrdName。 | 外部符号 | — |
| [0x102270](0x102270.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x102280](0x102280.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 将调用转发给外部函数 fjson\_object\_new\_object。 | 外部符号 | — |
| [0x102290](0x102290.c) | \`&lt;EXTERNAL&gt;::sd\_is\_socket\_unix\` | 将调用转发给外部函数 sd\_is\_socket\_unix。 | 外部符号 | — |
| [0x1022a0](0x1022a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int\` | 将调用转发给外部函数 fjson\_object\_new\_int。 | 外部符号 | — |
| [0x1022b0](0x1022b0.c) | \`&lt;EXTERNAL&gt;::msgDestruct\` | 将调用转发给外部函数 msgDestruct。 | 外部符号 | — |
| [0x1022c0](0x1022c0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x1022d0](0x1022d0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x1022e0](0x1022e0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x1022f0](0x1022f0.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 将调用转发给外部函数 cnfparamsPrint。 | 外部符号 | — |
| [0x102300](0x102300.c) | \`&lt;EXTERNAL&gt;::makeFileParentDirs\` | 将调用转发给外部函数 makeFileParentDirs。 | 外部符号 | — |
| [0x102310](0x102310.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 将调用转发给外部函数 ratelimitSetLinuxLike。 | 外部符号 | — |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x102330](0x102330.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 将调用转发给外部函数 msgConstructWithTime。 | 外部符号 | — |
| [0x102340](0x102340.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x102350](0x102350.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x102360](0x102360.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102370](0x102370.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102380](0x102380.c) | \`&lt;EXTERNAL&gt;::sd\_listen\_fds\` | 将调用转发给外部函数 sd\_listen\_fds。 | 外部符号 | — |
| [0x102390](0x102390.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x1023a0](0x1023a0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1023b8](0x1023b8.c) | \`FUN\_001023b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1023e8](0x1023e8.c) | \`FUN\_001023e8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102420](0x102420.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001023b8。 | 未确认 | — |
| [0x102468](0x102468.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10275c](0x10275c.c) | \`FUN\_0010275c\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ad8](0x102ad8.c) | \`FUN\_00102ad8\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x102b60](0x102b60.c) | \`FUN\_00102b60\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | 全局起始猜测 |
| [0x102f18](0x102f18.c) | \`FUN\_00102f18\` | 功能未能确认；可见对 dbgprintf、realloc 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码 |
| [0x103788](0x103788.c) | \`FUN\_00103788\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1037f4](0x1037f4.c) | \`FUN\_001037f4\` | 功能未能确认；可见将 0 写入 DAT\_001179d0 的操作。 | 未确认 | — |
| [0x103898](0x103898.c) | \`FUN\_00103898\` | 调用 free 释放堆内存。 | 已注释 | 全局起始猜测 |
| [0x103904](0x103904.c) | \`FUN\_00103904\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x103a38](0x103a38.c) | \`FUN\_00103a38\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x103ad8](0x103ad8.c) | \`FUN\_00103ad8\` | 功能未能确认；可见对 close、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103cac](0x103cac.c) | \`FUN\_00103cac\` | 功能未能确认。 | 未确认 | — |
| [0x103d50](0x103d50.c) | \`FUN\_00103d50\` | 功能未能确认；可见将 0 写入 DAT\_00117a10 的操作。 | 未确认 | 全局起始猜测 |
| [0x103e30](0x103e30.c) | \`FUN\_00103e30\` | 功能未能确认；可见对 snprintf、open64 的调用。 | 未确认 | 全局起始猜测 |
| [0x103f78](0x103f78.c) | \`FUN\_00103f78\` | 功能未能确认；可见对 snprintf、readlink 的调用。 | 未确认 | 全局起始猜测 |
| [0x104010](0x104010.c) | \`FUN\_00104010\` | 功能未能确认；可见对 recvmsg、dbgprintf 的调用。 | 未确认 | 寄存器继承冲突、全局起始猜测、重跑延迟死代码 |
| [0x104b94](0x104b94.c) | \`FUN\_00104b94\` | 功能未能确认；可见对 dbgSetThrdName、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x104dc8](0x104dc8.c) | \`modInit\` | 功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。 | 未确认 | 全局起始猜测 |
| [0x1054d8](0x1054d8.c) | \`FUN\_001054d8\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x1054e8](0x1054e8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::MsgSetAfterPRIOffs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::hashtable\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118060](0x118060.c) | \`&lt;EXTERNAL&gt;::ratelimitSetSeverity\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::sd\_booted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::hashtable\_search\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c8](0x1180c8.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d0](0x1180d0.c) | \`&lt;EXTERNAL&gt;::msgSetPRI\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d8](0x1180d8.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180e8](0x1180e8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180f8](0x1180f8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118100](0x118100.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118108](0x118108.c) | \`&lt;EXTERNAL&gt;::hashtable\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118110](0x118110.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118118](0x118118.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118120](0x118120.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118128](0x118128.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118130](0x118130.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118138](0x118138.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118140](0x118140.c) | \`&lt;EXTERNAL&gt;::MsgSetTAG\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118148](0x118148.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118150](0x118150.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118158](0x118158.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118160](0x118160.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118168](0x118168.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118170](0x118170.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118178](0x118178.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118180](0x118180.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118188](0x118188.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118190](0x118190.c) | \`&lt;EXTERNAL&gt;::msgAddJSON\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118198](0x118198.c) | \`&lt;EXTERNAL&gt;::MsgSetMSGoffs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181a0](0x1181a0.c) | \`&lt;EXTERNAL&gt;::create\_hashtable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181a8](0x1181a8.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181b0](0x1181b0.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181b8](0x1181b8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181c0](0x1181c0.c) | \`&lt;EXTERNAL&gt;::sd\_is\_socket\_unix\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181c8](0x1181c8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181d0](0x1181d0.c) | \`&lt;EXTERNAL&gt;::msgDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181d8](0x1181d8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181e0](0x1181e0.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181e8](0x1181e8.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181f0](0x1181f0.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181f8](0x1181f8.c) | \`&lt;EXTERNAL&gt;::makeFileParentDirs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118200](0x118200.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118208](0x118208.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118210](0x118210.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118218](0x118218.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118228](0x118228.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118230](0x118230.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118238](0x118238.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118240](0x118240.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118248](0x118248.c) | \`&lt;EXTERNAL&gt;::sd\_listen\_fds\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118250](0x118250.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
