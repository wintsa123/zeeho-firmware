<!-- index_readmes.py -->

# lmnsd_ptcp.so · AArch64 · dcd2441a4289 函数索引

[上级组件](../README.md)

正文 46 · 未确认 70 · 截断正文 37 · 无正文 1 · 外部符号 72 · 控制流预警 79

地址分段：[0x1013e0–0x115128](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1013e0](0x1013e0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101400](0x101400.c) | \`FUN\_00101400\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101420](0x101420.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101430](0x101430.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x101440](0x101440.c) | \`nsdsel\_ptcpClassInit\` | 将调用转交给 nsdsel\_ptcpClassInit，不传入参数。 | 已注释 | — |
| [0x101450](0x101450.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x101460](0x101460.c) | \`nsd\_ptcpClassExit\` | 将调用转交给 nsd\_ptcpClassExit，不传入参数。 | 已注释 | — |
| [0x101470](0x101470.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x101480](0x101480.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101490](0x101490.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1014a0](0x1014a0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x1014b0](0x1014b0.c) | \`nsdpoll\_ptcpClassInit\` | 将调用转交给 nsdpoll\_ptcpClassInit，不传入参数。 | 已注释 | — |
| [0x1014c0](0x1014c0.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 将调用转发给外部函数 rs\_strerror\_r。 | 外部符号 | — |
| [0x1014d0](0x1014d0.c) | \`nsdpoll\_ptcpClassExit\` | 将调用转交给 nsdpoll\_ptcpClassExit，不传入参数。 | 已注释 | — |
| [0x1014e0](0x1014e0.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x1014f0](0x1014f0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101500](0x101500.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 将调用转发给外部函数 epoll\_wait。 | 外部符号 | 调用约定未知 |
| [0x101510](0x101510.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x101520](0x101520.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x101530](0x101530.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x101540](0x101540.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101550](0x101550.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x101560](0x101560.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101570](0x101570.c) | \`&lt;EXTERNAL&gt;::objGetObjInterface\` | 将调用转发给外部函数 objGetObjInterface。 | 外部符号 | — |
| [0x101580](0x101580.c) | \`nsd\_ptcpConstruct\` | 将调用转交给 nsd\_ptcpConstruct，不传入参数。 | 已注释 | — |
| [0x101590](0x101590.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1015a0](0x1015a0.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 将调用转发给外部函数 epoll\_create1。 | 外部符号 | 调用约定未知 |
| [0x1015b0](0x1015b0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1015c0](0x1015c0.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x1015d0](0x1015d0.c) | \`&lt;EXTERNAL&gt;::send\` | 将调用转发给外部函数 send。 | 外部符号 | 调用约定未知 |
| [0x1015e0](0x1015e0.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x1015f0](0x1015f0.c) | \`nsd\_ptcpDestruct\` | 将调用转交给 nsd\_ptcpDestruct，不传入参数。 | 已注释 | — |
| [0x101600](0x101600.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x101610](0x101610.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x101620](0x101620.c) | \`nsdsel\_ptcpClassExit\` | 将调用转交给 nsdsel\_ptcpClassExit，不传入参数。 | 已注释 | — |
| [0x101630](0x101630.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 将调用转发给外部函数 epoll\_ctl。 | 外部符号 | 调用约定未知 |
| [0x101640](0x101640.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101650](0x101650.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 将调用转发给外部函数 epoll\_create。 | 外部符号 | 调用约定未知 |
| [0x101660](0x101660.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x101670](0x101670.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x101680](0x101680.c) | \`&lt;EXTERNAL&gt;::dnscacheLookup\` | 将调用转发给外部函数 dnscacheLookup。 | 外部符号 | — |
| [0x101690](0x101690.c) | \`nsd\_ptcpClassInit\` | 将调用转交给 nsd\_ptcpClassInit，不传入参数。 | 已注释 | — |
| [0x1016a0](0x1016a0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1016b0](0x1016b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1016c0](0x1016c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1016d0](0x1016d0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1016e8](0x1016e8.c) | \`FUN\_001016e8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101718](0x101718.c) | \`FUN\_00101718\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101750](0x101750.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001016e8。 | 未确认 | — |
| [0x101798](0x101798.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101808](0x101808.c) | \`FUN\_00101808\` | 功能未能确认。 | 未确认 | — |
| [0x101844](0x101844.c) | \`nsd\_ptcpQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 8。 | 未确认 | — |
| [0x101970](0x101970.c) | \`nsd\_ptcpConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1019c0](0x1019c0.c) | \`FUN\_001019c0\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x1019f8](0x1019f8.c) | \`nsd\_ptcpDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101a6c](0x101a6c.c) | \`FUN\_00101a6c\` | 功能未能确认；可见对 setsockopt、dbgprintf 的调用。 | 未确认 | — |
| [0x101bac](0x101bac.c) | \`FUN\_00101bac\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x101bec](0x101bec.c) | \`FUN\_00101bec\` | 功能未能确认；可见对 getaddrinfo、socket 的调用。 | 未确认 | — |
| [0x101cac](0x101cac.c) | \`FUN\_00101cac\` | 功能未能确认；可见对 accept、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x101e9c](0x101e9c.c) | \`FUN\_00101e9c\` | 功能未能确认；可见对 dbgprintf、getaddrinfo 的调用。 | 未确认 | — |
| [0x10232c](0x10232c.c) | \`FUN\_0010232c\` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1024a0](0x1024a0.c) | \`FUN\_001024a0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x102534](0x102534.c) | \`FUN\_00102534\` | 功能未能确认；可见对 recv、dbgprintf 的调用。 | 未确认 | — |
| [0x102588](0x102588.c) | \`FUN\_00102588\` | 功能未能确认；可见对 \_\_errno\_location、rs\_strerror\_r 的调用。 | 未确认 | — |
| [0x1025dc](0x1025dc.c) | \`FUN\_001025dc\` | 功能未能确认；可见对 recv 的调用。 | 未确认 | — |
| [0x102634](0x102634.c) | \`FUN\_00102634\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x102694](0x102694.c) | \`nsd\_ptcpClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10277c](0x10277c.c) | \`FUN\_0010277c\` | 功能未能确认；可见对 nsdpoll\_ptcpClassExit、nsdsel\_ptcpClassExit 的调用。 | 未确认 | — |
| [0x10279c](0x10279c.c) | \`nsd\_ptcpClassInit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1028f8](0x1028f8.c) | \`modInit\` | 功能未能确认；可见对 nsd\_ptcpClassInit、nsdsel\_ptcpClassInit 的调用。 | 未确认 | — |
| [0x102aa4](0x102aa4.c) | \`nsdsel\_ptcpQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 8。 | 未确认 | — |
| [0x102afc](0x102afc.c) | \`nsdsel\_ptcpDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x102b40](0x102b40.c) | \`FUN\_00102b40\` | 功能未能确认；可见对 dbgprintf、select 的调用。 | 未确认 | 全局起始猜测 |
| [0x102cc8](0x102cc8.c) | \`nsdsel\_ptcpConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x102d44](0x102d44.c) | \`nsdsel\_ptcpClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x102db0](0x102db0.c) | \`nsdsel\_ptcpClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x102e8c](0x102e8c.c) | \`nsdpoll\_ptcpQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 8。 | 未确认 | — |
| [0x102ed8](0x102ed8.c) | \`nsdpoll\_ptcpDestruct\` | 功能未能确认；可见对 dbgprintf、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x1032e4](0x1032e4.c) | \`nsdpoll\_ptcpConstruct\` | 功能未能确认；可见对 calloc、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1033c8](0x1033c8.c) | \`nsdpoll\_ptcpClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x103434](0x103434.c) | \`nsdpoll\_ptcpClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x103510](0x103510.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x115000](0x115000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115008](0x115008.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115010](0x115010.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115018](0x115018.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115020](0x115020.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115028](0x115028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115030](0x115030.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115038](0x115038.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115040](0x115040.c) | \`&lt;EXTERNAL&gt;::rs\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115050](0x115050.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115058](0x115058.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115060](0x115060.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115068](0x115068.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115070](0x115070.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115078](0x115078.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115080](0x115080.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115088](0x115088.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115090](0x115090.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115098](0x115098.c) | \`&lt;EXTERNAL&gt;::objGetObjInterface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150a0](0x1150a0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150a8](0x1150a8.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150b0](0x1150b0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150b8](0x1150b8.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1150c0](0x1150c0.c) | \`&lt;EXTERNAL&gt;::send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150c8](0x1150c8.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150d0](0x1150d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150d8](0x1150d8.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150e0](0x1150e0.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150e8](0x1150e8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150f0](0x1150f0.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150f8](0x1150f8.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115100](0x115100.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115108](0x115108.c) | \`&lt;EXTERNAL&gt;::dnscacheLookup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115110](0x115110.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115118](0x115118.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115120](0x115120.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115128](0x115128.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
