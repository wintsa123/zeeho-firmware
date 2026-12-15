<!-- index_readmes.py -->

# imptcp.so · AArch64 · 493719176082 函数索引

[上级组件](../README.md)

正文 35 · 未确认 102 · 截断正文 75 · 无正文 1 · 外部符号 148 · 控制流预警 140

地址分段：[0x101c58–0x119268](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101c58](0x101c58.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101c70](0x101c70.c) | \`FUN\_00101c70\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101c90](0x101c90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101ca0](0x101ca0.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 将调用转发给外部函数 gai\_strerror。 | 外部符号 | 调用约定未知 |
| [0x101cb0](0x101cb0.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x101cc0](0x101cc0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101cd0](0x101cd0.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 将调用转发给外部函数 MsgSetRcvFrom。 | 外部符号 | — |
| [0x101ce0](0x101ce0.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 将调用转发给外部函数 MsgSetRawMsg。 | 外部符号 | — |
| [0x101cf0](0x101cf0.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x101d00](0x101d00.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x101d10](0x101d10.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x101d20](0x101d20.c) | \`&lt;EXTERNAL&gt;::inflate\` | 将调用转发给外部函数 inflate。 | 外部符号 | — |
| [0x101d30](0x101d30.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x101d40](0x101d40.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101d50](0x101d50.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x101d60](0x101d60.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 将调用转发给外部函数 ratelimitDestruct。 | 外部符号 | — |
| [0x101d70](0x101d70.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x101d80](0x101d80.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101d90](0x101d90.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x101da0](0x101da0.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 将调用转发给外部函数 ratelimitNew。 | 外部符号 | — |
| [0x101db0](0x101db0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101dc0](0x101dc0.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 将调用转发给外部函数 ratelimitAddMsg。 | 外部符号 | — |
| [0x101dd0](0x101dd0.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 将调用转发给外部函数 rs\_strerror\_r。 | 外部符号 | — |
| [0x101de0](0x101de0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x101df0](0x101df0.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x101e00](0x101e00.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101e10](0x101e10.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x101e20](0x101e20.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101e30](0x101e30.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 将调用转发给外部函数 multiSubmitFlush。 | 外部符号 | — |
| [0x101e40](0x101e40.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x101e50](0x101e50.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 将调用转发给外部函数 epoll\_wait。 | 外部符号 | 调用约定未知 |
| [0x101e60](0x101e60.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 将调用转发给外部函数 regCfSysLineHdlr2。 | 外部符号 | — |
| [0x101e70](0x101e70.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x101e80](0x101e80.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x101e90](0x101e90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x101ea0](0x101ea0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101eb0](0x101eb0.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x101ec0](0x101ec0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101ed0](0x101ed0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x101ee0](0x101ee0.c) | \`&lt;EXTERNAL&gt;::inflateEnd\` | 将调用转发给外部函数 inflateEnd。 | 外部符号 | — |
| [0x101ef0](0x101ef0.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 将调用转发给外部函数 MsgSetRuleset。 | 外部符号 | — |
| [0x101f00](0x101f00.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 将调用转发给外部函数 MsgSetInputName。 | 外部符号 | — |
| [0x101f10](0x101f10.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 将调用转发给外部函数 MsgSetRcvFromIP。 | 外部符号 | — |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101f30](0x101f30.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x101f40](0x101f40.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 将调用转发给外部函数 MsgSetFlowControlType。 | 外部符号 | — |
| [0x101f50](0x101f50.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 将调用转发给外部函数 epoll\_create1。 | 外部符号 | 调用约定未知 |
| [0x101f60](0x101f60.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101f70](0x101f70.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x101f80](0x101f80.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 将调用转发给外部函数 dbgSetThrdName。 | 外部符号 | — |
| [0x101fa0](0x101fa0.c) | \`&lt;EXTERNAL&gt;::inflateInit\_\` | 将调用转发给外部函数 inflateInit\_。 | 外部符号 | — |
| [0x101fb0](0x101fb0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x101fc0](0x101fc0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x101fd0](0x101fd0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x101fe0](0x101fe0.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 将调用转发给外部函数 epoll\_ctl。 | 外部符号 | 调用约定未知 |
| [0x101ff0](0x101ff0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102000](0x102000.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x102010](0x102010.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x102020](0x102020.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x102030](0x102030.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 将调用转发给外部函数 epoll\_create。 | 外部符号 | 调用约定未知 |
| [0x102040](0x102040.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x102050](0x102050.c) | \`&lt;EXTERNAL&gt;::statsRecordSender\` | 将调用转发给外部函数 statsRecordSender。 | 外部符号 | — |
| [0x102060](0x102060.c) | \`&lt;EXTERNAL&gt;::ratelimitSetThreadSafe\` | 将调用转发给外部函数 ratelimitSetThreadSafe。 | 外部符号 | — |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 将调用转发给外部函数 cnfparamsPrint。 | 外部符号 | — |
| [0x102080](0x102080.c) | \`&lt;EXTERNAL&gt;::MsgSetDfltTZ\` | 将调用转发给外部函数 MsgSetDfltTZ。 | 外部符号 | — |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 将调用转发给外部函数 ratelimitSetLinuxLike。 | 外部符号 | — |
| [0x1020a0](0x1020a0.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 将调用转发给外部函数 msgConstructWithTime。 | 外部符号 | — |
| [0x1020c0](0x1020c0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x1020d0](0x1020d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1020e0](0x1020e0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1020f0](0x1020f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102100](0x102100.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x102120](0x102120.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102138](0x102138.c) | \`FUN\_00102138\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102168](0x102168.c) | \`FUN\_00102168\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1021a0](0x1021a0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102138。 | 未确认 | — |
| [0x1021e8](0x1021e8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102218](0x102218.c) | \`FUN\_00102218\` | 功能未能确认；可见将 2 写入 DAT\_001188e8 的操作。 | 未确认 | 全局起始猜测 |
| [0x1024ec](0x1024ec.c) | \`FUN\_001024ec\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x102568](0x102568.c) | \`FUN\_00102568\` | 功能未能确认；可见将 0 写入 DAT\_001188f0 的操作。 | 未确认 | — |
| [0x1025bc](0x1025bc.c) | \`FUN\_001025bc\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10260c](0x10260c.c) | \`FUN\_0010260c\` | 调用 free 释放堆内存。 | 已注释 | 全局起始猜测 |
| [0x102664](0x102664.c) | \`FUN\_00102664\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1027c8](0x1027c8.c) | \`FUN\_001027c8\` | 功能未能确认；可见将 1 写入 puVar2 偏移 4 处的操作。 | 未确认 | — |
| [0x10285c](0x10285c.c) | \`FUN\_0010285c\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | 全局起始猜测 |
| [0x102cf0](0x102cf0.c) | \`FUN\_00102cf0\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x102d64](0x102d64.c) | \`FUN\_00102d64\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x102ec8](0x102ec8.c) | \`FUN\_00102ec8\` | 功能未能确认；可见对 ratelimitDestruct、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x102f44](0x102f44.c) | \`FUN\_00102f44\` | 功能未能确认；可见对 calloc、epoll\_ctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x103070](0x103070.c) | \`FUN\_00103070\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x10328c](0x10328c.c) | \`FUN\_0010328c\` | 功能未能确认；可见对 dbgprintf、getaddrinfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x1037b0](0x1037b0.c) | \`FUN\_001037b0\` | 功能未能确认；可见对 dbgprintf、epoll\_ctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x103864](0x103864.c) | \`FUN\_00103864\` | 功能未能确认；可见对 dbgprintf、pthread\_cond\_broadcast 的调用。 | 未确认 | 全局起始猜测 |
| [0x103ab4](0x103ab4.c) | \`FUN\_00103ab4\` | 功能未能确认；可见对 dbgprintf、msgConstructWithTime 的调用。 | 未确认 | 全局起始猜测 |
| [0x103be0](0x103be0.c) | \`FUN\_00103be0\` | 功能未能确认；可见对 multiSubmitFlush、statsRecordSender 的调用。 | 未确认 | 全局起始猜测 |
| [0x103f78](0x103f78.c) | \`FUN\_00103f78\` | 功能未能确认；可见对 dbgprintf、inflate 的调用。 | 未确认 | 全局起始猜测 |
| [0x1040b0](0x1040b0.c) | \`FUN\_001040b0\` | 功能未能确认；可见对 close、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x104180](0x104180.c) | \`FUN\_00104180\` | 功能未能确认；可见对 dbgprintf、recv 的调用。 | 未确认 | 全局起始猜测 |
| [0x104490](0x104490.c) | \`FUN\_00104490\` | 功能未能确认；可见对 pthread\_attr\_destroy 的调用。 | 未确认 | — |
| [0x104598](0x104598.c) | \`FUN\_00104598\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x10463c](0x10463c.c) | \`FUN\_0010463c\` | 功能未能确认；可见对 dbgprintf、epoll\_create1 的调用。 | 未确认 | 全局起始猜测 |
| [0x104a08](0x104a08.c) | \`FUN\_00104a08\` | 功能未能确认；可见对 getnameinfo、getaddrinfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x104d18](0x104d18.c) | \`FUN\_00104d18\` | 功能未能确认；可见对 dbgprintf、accept 的调用。 | 未确认 | 全局起始猜测 |
| [0x105138](0x105138.c) | \`FUN\_00105138\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x105638](0x105638.c) | \`modInit\` | 功能未能确认；可见对 pthread\_attr\_init、pthread\_attr\_setstacksize 的调用。 | 未确认 | — |
| [0x105a28](0x105a28.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x119000](0x119000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119008](0x119008.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119010](0x119010.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119018](0x119018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119020](0x119020.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119028](0x119028.c) | \`&lt;EXTERNAL&gt;::MsgSetRawMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119030](0x119030.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119038](0x119038.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119040](0x119040.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119048](0x119048.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119050](0x119050.c) | \`&lt;EXTERNAL&gt;::inflate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119060](0x119060.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119068](0x119068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119070](0x119070.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119078](0x119078.c) | \`&lt;EXTERNAL&gt;::ratelimitDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119080](0x119080.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119088](0x119088.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119090](0x119090.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119098](0x119098.c) | \`&lt;EXTERNAL&gt;::ratelimitNew\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190a0](0x1190a0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190a8](0x1190a8.c) | \`&lt;EXTERNAL&gt;::ratelimitAddMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190b0](0x1190b0.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190b8](0x1190b8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190c0](0x1190c0.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190d0](0x1190d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190d8](0x1190d8.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190e0](0x1190e0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190e8](0x1190e8.c) | \`&lt;EXTERNAL&gt;::multiSubmitFlush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190f0](0x1190f0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190f8](0x1190f8.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119100](0x119100.c) | \`&lt;EXTERNAL&gt;::regCfSysLineHdlr2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119108](0x119108.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119110](0x119110.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119118](0x119118.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119120](0x119120.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119128](0x119128.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119130](0x119130.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119138](0x119138.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119140](0x119140.c) | \`&lt;EXTERNAL&gt;::inflateEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119148](0x119148.c) | \`&lt;EXTERNAL&gt;::MsgSetRuleset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119150](0x119150.c) | \`&lt;EXTERNAL&gt;::MsgSetInputName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119158](0x119158.c) | \`&lt;EXTERNAL&gt;::MsgSetRcvFromIP\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119160](0x119160.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119168](0x119168.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119170](0x119170.c) | \`&lt;EXTERNAL&gt;::MsgSetFlowControlType\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119178](0x119178.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119180](0x119180.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119188](0x119188.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119190](0x119190.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119198](0x119198.c) | \`&lt;EXTERNAL&gt;::dbgSetThrdName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1191a0](0x1191a0.c) | \`&lt;EXTERNAL&gt;::inflateInit\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1191a8](0x1191a8.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191b0](0x1191b0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191b8](0x1191b8.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191c0](0x1191c0.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191c8](0x1191c8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191d0](0x1191d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191d8](0x1191d8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191e0](0x1191e0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191e8](0x1191e8.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191f0](0x1191f0.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191f8](0x1191f8.c) | \`&lt;EXTERNAL&gt;::statsRecordSender\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119200](0x119200.c) | \`&lt;EXTERNAL&gt;::ratelimitSetThreadSafe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119208](0x119208.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119210](0x119210.c) | \`&lt;EXTERNAL&gt;::MsgSetDfltTZ\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119218](0x119218.c) | \`&lt;EXTERNAL&gt;::ratelimitSetLinuxLike\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119220](0x119220.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119228](0x119228.c) | \`&lt;EXTERNAL&gt;::msgConstructWithTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119230](0x119230.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119240](0x119240.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119248](0x119248.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119250](0x119250.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119258](0x119258.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119260](0x119260.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119268](0x119268.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
