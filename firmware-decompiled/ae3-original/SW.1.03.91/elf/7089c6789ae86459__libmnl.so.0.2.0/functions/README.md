<!-- index_readmes.py -->

# libmnl.so.0.2.0 · AArch64 · 7089c6789ae8 函数索引

[上级组件](../README.md)

正文 95 · 未确认 58 · 截断正文 22 · 无正文 1 · 外部符号 42 · 控制流预警 45

地址分段：[0x101940–0x1150a8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101940](0x101940.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x101960](0x101960.c) | \`FUN\_00101960\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101980](0x101980.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101990](0x101990.c) | \`mnl\_attr\_nest\_start\` | 将调用转交给 mnl\_attr\_nest\_start，不传入参数。 | 已注释 | — |
| [0x1019a0](0x1019a0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x1019b0](0x1019b0.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x1019c0](0x1019c0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1019d0](0x1019d0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x1019e0](0x1019e0.c) | \`mnl\_nlmsg\_ok\` | 将调用转交给 mnl\_nlmsg\_ok，不传入参数。 | 已注释 | — |
| [0x1019f0](0x1019f0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x101a00](0x101a00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101a10](0x101a10.c) | \`mnl\_nlmsg\_portid\_ok\` | 将调用转交给 mnl\_nlmsg\_portid\_ok，不传入参数。 | 已注释 | — |
| [0x101a20](0x101a20.c) | \`mnl\_nlmsg\_get\_payload\` | 将调用转交给 mnl\_nlmsg\_get\_payload，不传入参数。 | 已注释 | — |
| [0x101a30](0x101a30.c) | \`mnl\_attr\_get\_payload\_len\` | 将调用转交给 mnl\_attr\_get\_payload\_len，不传入参数。 | 已注释 | — |
| [0x101a40](0x101a40.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101a50](0x101a50.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x101a60](0x101a60.c) | \`mnl\_nlmsg\_get\_payload\_offset\` | 将调用转交给 mnl\_nlmsg\_get\_payload\_offset，不传入参数。 | 已注释 | — |
| [0x101a70](0x101a70.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101a80](0x101a80.c) | \`mnl\_attr\_next\` | 将调用转交给 mnl\_attr\_next，不传入参数。 | 已注释 | — |
| [0x101a90](0x101a90.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101aa0](0x101aa0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x101ab0](0x101ab0.c) | \`mnl\_nlmsg\_get\_payload\_tail\` | 将调用转交给 mnl\_nlmsg\_get\_payload\_tail，不传入参数。 | 已注释 | — |
| [0x101ac0](0x101ac0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101ad0](0x101ad0.c) | \`mnl\_nlmsg\_seq\_ok\` | 将调用转交给 mnl\_nlmsg\_seq\_ok，不传入参数。 | 已注释 | — |
| [0x101ae0](0x101ae0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x101af0](0x101af0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101b00](0x101b00.c) | \`mnl\_nlmsg\_next\` | 将调用转交给 mnl\_nlmsg\_next，不传入参数。 | 已注释 | — |
| [0x101b10](0x101b10.c) | \`mnl\_attr\_get\_type\` | 将调用转交给 mnl\_attr\_get\_type，不传入参数。 | 已注释 | — |
| [0x101b20](0x101b20.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x101b30](0x101b30.c) | \`mnl\_attr\_put\_check\` | 将调用转交给 mnl\_attr\_put\_check，不传入参数。 | 已注释 | — |
| [0x101b40](0x101b40.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x101b50](0x101b50.c) | \`mnl\_attr\_ok\` | 将调用转交给 mnl\_attr\_ok，不传入参数。 | 已注释 | — |
| [0x101b60](0x101b60.c) | \`mnl\_nlmsg\_size\` | 将调用转交给 mnl\_nlmsg\_size，不传入参数。 | 已注释 | — |
| [0x101b70](0x101b70.c) | \`mnl\_attr\_get\_payload\` | 将调用转交给 mnl\_attr\_get\_payload，不传入参数。 | 已注释 | — |
| [0x101b80](0x101b80.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101b90](0x101b90.c) | \`mnl\_attr\_put\` | 将调用转交给 mnl\_attr\_put，不传入参数。 | 已注释 | — |
| [0x101ba0](0x101ba0.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x101bb0](0x101bb0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101bc0](0x101bc0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101bd8](0x101bd8.c) | \`FUN\_00101bd8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101c08](0x101c08.c) | \`FUN\_00101c08\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101c40](0x101c40.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101bd8。 | 未确认 | — |
| [0x101c88](0x101c88.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101c8c](0x101c8c.c) | \`FUN\_00101c8c\` | 功能未能确认；可见对 calloc、socket 的调用。 | 未确认 | — |
| [0x101cf4](0x101cf4.c) | \`mnl\_socket\_get\_fd\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x101cfc](0x101cfc.c) | \`mnl\_socket\_get\_portid\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x101d04](0x101d04.c) | \`mnl\_socket\_open\` | 将调用转交给 FUN\_00101c8c。 | 已注释 | — |
| [0x101d0c](0x101d0c.c) | \`mnl\_socket\_open2\` | 功能未能确认；可见对 calloc、socket 的调用。 | 未确认 | — |
| [0x101d10](0x101d10.c) | \`mnl\_socket\_fdopen\` | 功能未能确认；可见对 getsockname、calloc 的调用。 | 未确认 | — |
| [0x101d84](0x101d84.c) | \`mnl\_socket\_bind\` | 功能未能确认；可见对 bind、getsockname 的调用。 | 未确认 | — |
| [0x101e10](0x101e10.c) | \`mnl\_socket\_sendto\` | 将调用转交给 sendto。 | 已注释 | — |
| [0x101e28](0x101e28.c) | \`mnl\_socket\_recvfrom\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x101eac](0x101eac.c) | \`mnl\_socket\_close\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x101ee0](0x101ee0.c) | \`mnl\_socket\_setsockopt\` | 调用 setsockopt 并返回其结果。 | 已注释 | — |
| [0x101ef8](0x101ef8.c) | \`mnl\_socket\_getsockopt\` | 调用 getsockopt 并返回其结果。 | 已注释 | — |
| [0x101f20](0x101f20.c) | \`FUN\_00101f20\` | 功能未能确认；可见对 mnl\_nlmsg\_ok、mnl\_nlmsg\_portid\_ok 的调用。 | 未确认 | — |
| [0x102064](0x102064.c) | \`FUN\_00102064\` | 功能未能确认；可见对 mnl\_nlmsg\_get\_payload、mnl\_nlmsg\_size 的调用。 | 未确认 | — |
| [0x1020d8](0x1020d8.c) | \`mnl\_cb\_run2\` | 功能未能确认；可见对 mnl\_nlmsg\_ok、mnl\_nlmsg\_portid\_ok 的调用。 | 未确认 | — |
| [0x1020dc](0x1020dc.c) | \`mnl\_cb\_run\` | 将调用转交给 FUN\_00101f20，不传入参数。 | 已注释 | — |
| [0x1020e8](0x1020e8.c) | \`mnl\_nlmsg\_size\` | 返回表达式 param\_1 + 0x10 的值。 | 已注释 | — |
| [0x1020f0](0x1020f0.c) | \`mnl\_nlmsg\_get\_payload\_len\` | 返回表达式 (ulong)\*param\_1 - 0x10 的值。 | 已注释 | — |
| [0x1020fc](0x1020fc.c) | \`mnl\_nlmsg\_put\_header\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x102110](0x102110.c) | \`mnl\_nlmsg\_put\_extra\_header\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x102144](0x102144.c) | \`mnl\_nlmsg\_get\_payload\` | 返回表达式 param\_1 + 0x10 的值。 | 已注释 | — |
| [0x10214c](0x10214c.c) | \`mnl\_nlmsg\_get\_payload\_offset\` | 返回表达式 param\_1 + (param\_2 + 3U &amp; 0xfffffffffffffffc) + 0x10 的值。 | 已注释 | — |
| [0x102160](0x102160.c) | \`mnl\_nlmsg\_ok\` | 功能未能确认。 | 未确认 | — |
| [0x102188](0x102188.c) | \`mnl\_nlmsg\_next\` | 功能未能确认。 | 未确认 | — |
| [0x1021b4](0x1021b4.c) | \`mnl\_nlmsg\_get\_payload\_tail\` | 返回表达式 (long)param\_1 + ((ulong)(\*param\_1 + 3) &amp; 0xfffffffc) 的值。 | 已注释 | — |
| [0x1021c8](0x1021c8.c) | \`mnl\_nlmsg\_seq\_ok\` | 功能未能确认。 | 未确认 | — |
| [0x1021e8](0x1021e8.c) | \`mnl\_nlmsg\_portid\_ok\` | 功能未能确认。 | 未确认 | — |
| [0x102208](0x102208.c) | \`mnl\_nlmsg\_fprintf\` | 功能未能确认；可见对 mnl\_nlmsg\_ok、fputs 的调用。 | 未确认 | — |
| [0x102574](0x102574.c) | \`mnl\_nlmsg\_batch\_start\` | 功能未能确认；可见将 0 写入 puVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x1025ac](0x1025ac.c) | \`mnl\_nlmsg\_batch\_stop\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1025b0](0x1025b0.c) | \`mnl\_nlmsg\_batch\_next\` | 功能未能确认；可见将 1 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x1025ec](0x1025ec.c) | \`mnl\_nlmsg\_batch\_reset\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x102640](0x102640.c) | \`mnl\_nlmsg\_batch\_size\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x102648](0x102648.c) | \`mnl\_nlmsg\_batch\_head\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x102650](0x102650.c) | \`mnl\_nlmsg\_batch\_current\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x102658](0x102658.c) | \`mnl\_nlmsg\_batch\_is\_empty\` | 返回表达式 \*(long \*)(param\_1 + 0x10) == 0 的值。 | 已注释 | — |
| [0x102668](0x102668.c) | \`mnl\_attr\_get\_type\` | 返回表达式 \*(ushort \*)(param\_1 + 2) &amp; 0x3fff 的值。 | 已注释 | — |
| [0x102674](0x102674.c) | \`mnl\_attr\_get\_len\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x10267c](0x10267c.c) | \`mnl\_attr\_get\_payload\_len\` | 返回表达式 \*param\_1 - 4 的值。 | 已注释 | — |
| [0x102688](0x102688.c) | \`mnl\_attr\_get\_payload\` | 返回表达式 param\_1 + 4 的值。 | 已注释 | — |
| [0x102690](0x102690.c) | \`FUN\_00102690\` | 功能未能确认；可见对 mnl\_attr\_get\_payload\_len、mnl\_attr\_get\_payload 的调用。 | 未确认 | — |
| [0x10276c](0x10276c.c) | \`mnl\_attr\_ok\` | 功能未能确认。 | 未确认 | — |
| [0x102794](0x102794.c) | \`mnl\_attr\_next\` | 返回表达式 (long)param\_1 + ((ulong)(\*param\_1 + 3) &amp; 0x1fffc) 的值。 | 已注释 | — |
| [0x1027a8](0x1027a8.c) | \`mnl\_attr\_type\_valid\` | 功能未能确认；可见对 mnl\_attr\_get\_type、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1027e8](0x1027e8.c) | \`mnl\_attr\_validate\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x102828](0x102828.c) | \`mnl\_attr\_validate2\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x102854](0x102854.c) | \`mnl\_attr\_parse\` | 功能未能确认；可见对 mnl\_nlmsg\_get\_payload\_offset、mnl\_nlmsg\_get\_payload\_tail 的调用。 | 未确认 | — |
| [0x1028e0](0x1028e0.c) | \`mnl\_attr\_parse\_nested\` | 功能未能确认；可见对 mnl\_attr\_get\_payload、mnl\_attr\_get\_payload\_len 的调用。 | 未确认 | — |
| [0x102978](0x102978.c) | \`mnl\_attr\_parse\_payload\` | 功能未能确认；可见对 mnl\_attr\_ok、mnl\_attr\_next 的调用。 | 未确认 | — |
| [0x1029f4](0x1029f4.c) | \`mnl\_attr\_get\_u8\` | 功能未能确认；可见对 mnl\_attr\_get\_payload 的调用。 | 未确认 | — |
| [0x102a0c](0x102a0c.c) | \`mnl\_attr\_get\_u16\` | 功能未能确认；可见对 mnl\_attr\_get\_payload 的调用。 | 未确认 | — |
| [0x102a24](0x102a24.c) | \`mnl\_attr\_get\_u32\` | 功能未能确认；可见对 mnl\_attr\_get\_payload 的调用。 | 未确认 | — |
| [0x102a3c](0x102a3c.c) | \`mnl\_attr\_get\_u64\` | 功能未能确认；可见对 mnl\_attr\_get\_payload 的调用。 | 未确认 | — |
| [0x102a54](0x102a54.c) | \`mnl\_attr\_get\_str\` | 将调用转交给 mnl\_attr\_get\_payload，不传入参数。 | 已注释 | — |
| [0x102a58](0x102a58.c) | \`mnl\_attr\_put\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x102ac8](0x102ac8.c) | \`mnl\_attr\_put\_u8\` | 将调用转交给 mnl\_attr\_put。 | 已注释 | — |
| [0x102ae8](0x102ae8.c) | \`mnl\_attr\_put\_u16\` | 将调用转交给 mnl\_attr\_put。 | 已注释 | — |
| [0x102b08](0x102b08.c) | \`mnl\_attr\_put\_u32\` | 将调用转交给 mnl\_attr\_put。 | 已注释 | — |
| [0x102b28](0x102b28.c) | \`mnl\_attr\_put\_u64\` | 将调用转交给 mnl\_attr\_put。 | 已注释 | — |
| [0x102b48](0x102b48.c) | \`mnl\_attr\_put\_str\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x102b8c](0x102b8c.c) | \`mnl\_attr\_put\_strz\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x102bd0](0x102bd0.c) | \`mnl\_attr\_nest\_start\` | 功能未能确认；可见对 mnl\_nlmsg\_get\_payload\_tail 的调用。 | 未确认 | — |
| [0x102c08](0x102c08.c) | \`mnl\_attr\_put\_check\` | 功能未能确认；可见对 mnl\_attr\_put 的调用。 | 未确认 | — |
| [0x102c54](0x102c54.c) | \`mnl\_attr\_put\_u8\_check\` | 将调用转交给 mnl\_attr\_put\_check，不传入参数。 | 已注释 | — |
| [0x102c74](0x102c74.c) | \`mnl\_attr\_put\_u16\_check\` | 将调用转交给 mnl\_attr\_put\_check，不传入参数。 | 已注释 | — |
| [0x102c94](0x102c94.c) | \`mnl\_attr\_put\_u32\_check\` | 将调用转交给 mnl\_attr\_put\_check，不传入参数。 | 已注释 | — |
| [0x102cb4](0x102cb4.c) | \`mnl\_attr\_put\_u64\_check\` | 将调用转交给 mnl\_attr\_put\_check，不传入参数。 | 已注释 | — |
| [0x102cd4](0x102cd4.c) | \`mnl\_attr\_put\_str\_check\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x102d20](0x102d20.c) | \`mnl\_attr\_put\_strz\_check\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x102d6c](0x102d6c.c) | \`mnl\_attr\_nest\_start\_check\` | 功能未能确认；可见对 mnl\_attr\_nest\_start 的调用。 | 未确认 | — |
| [0x102d90](0x102d90.c) | \`mnl\_attr\_nest\_end\` | 功能未能确认；可见对 mnl\_nlmsg\_get\_payload\_tail 的调用。 | 未确认 | — |
| [0x102db8](0x102db8.c) | \`mnl\_attr\_nest\_cancel\` | 功能未能确认；可见对 mnl\_nlmsg\_get\_payload\_tail 的调用。 | 未确认 | — |
| [0x102dec](0x102dec.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x115000](0x115000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115008](0x115008.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115010](0x115010.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115018](0x115018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115020](0x115020.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115028](0x115028.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115030](0x115030.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115038](0x115038.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115040](0x115040.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115048](0x115048.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115050](0x115050.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115058](0x115058.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115060](0x115060.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115068](0x115068.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115070](0x115070.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115078](0x115078.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115080](0x115080.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115088](0x115088.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115090](0x115090.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115098](0x115098.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150a0](0x1150a0.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1150a8](0x1150a8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
