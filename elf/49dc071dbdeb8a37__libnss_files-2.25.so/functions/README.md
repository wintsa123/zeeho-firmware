<!-- index_readmes.py -->

# libnss_files-2.25.so · AArch64 · 49dc071dbdeb 函数索引

[上级组件](../README.md)

正文 125 · 未确认 162 · 截断正文 47 · 无正文 1 · 外部符号 92 · 控制流预警 83

地址分段：[0x102058–0x121178](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102058](0x102058.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x102070](0x102070.c) | \`FUN\_00102070\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1020a0](0x1020a0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloc\_buffer\_alloc\_array\` | 将调用转发给外部函数 \_\_libc\_alloc\_buffer\_alloc\_array。 | 外部符号 | — |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x1020c0](0x1020c0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1020d0](0x1020d0.c) | \`&lt;EXTERNAL&gt;::fgetpos\` | 将调用转发给外部函数 fgetpos。 | 外部符号 | 调用约定未知 |
| [0x1020e0](0x1020e0.c) | \`&lt;EXTERNAL&gt;::fgets\_unlocked\` | 将调用转发给外部函数 fgets\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x1020f0](0x1020f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102100](0x102100.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_unlock\` | 将调用转发给外部函数 \_\_pthread\_mutex\_unlock。 | 外部符号 | — |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_scratch\_buffer\_grow\` | 将调用转发给外部函数 \_\_libc\_scratch\_buffer\_grow。 | 外部符号 | — |
| [0x102120](0x102120.c) | \`&lt;EXTERNAL&gt;::\_\_strdup\` | 将调用转发给外部函数 \_\_strdup。 | 外部符号 | — |
| [0x102130](0x102130.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_pwent\` | 将调用转发给外部函数 \_nss\_files\_parse\_pwent。 | 外部符号 | — |
| [0x102140](0x102140.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x102150](0x102150.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x102160](0x102160.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x102170](0x102170.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x102180](0x102180.c) | \`&lt;EXTERNAL&gt;::xdecrypt\` | 将调用转发给外部函数 xdecrypt。 | 外部符号 | — |
| [0x102190](0x102190.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_lock\` | 将调用转发给外部函数 \_\_pthread\_mutex\_lock。 | 外部符号 | — |
| [0x1021a0](0x1021a0.c) | \`&lt;EXTERNAL&gt;::\_\_rawmemchr\` | 将调用转发给外部函数 \_\_rawmemchr。 | 外部符号 | — |
| [0x1021b0](0x1021b0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1021c0](0x1021c0.c) | \`&lt;EXTERNAL&gt;::rewind\` | 将调用转发给外部函数 rewind。 | 外部符号 | 调用约定未知 |
| [0x1021d0](0x1021d0.c) | \`&lt;EXTERNAL&gt;::\_\_strtok\_r\` | 将调用转发给外部函数 \_\_strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x1021e0](0x1021e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1021f0](0x1021f0.c) | \`&lt;EXTERNAL&gt;::\_\_stpcpy\` | 将调用转发给外部函数 \_\_stpcpy。 | 外部符号 | 调用约定未知 |
| [0x102200](0x102200.c) | \`\_nss\_files\_gethostbyname3\_r\` | 将调用转交给 \_nss\_files\_gethostbyname3\_r，不传入参数。 | 已注释 | — |
| [0x102210](0x102210.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x102220](0x102220.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x102230](0x102230.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dynarray\_emplace\_enlarge\` | 将调用转发给外部函数 \_\_libc\_dynarray\_emplace\_enlarge。 | 外部符号 | — |
| [0x102240](0x102240.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x102250](0x102250.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloc\_buffer\_copy\_string\` | 将调用转发给外部函数 \_\_libc\_alloc\_buffer\_copy\_string。 | 外部符号 | — |
| [0x102260](0x102260.c) | \`&lt;EXTERNAL&gt;::inet\_network\` | 将调用转发给外部函数 inet\_network。 | 外部符号 | 调用约定未知 |
| [0x102270](0x102270.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102280](0x102280.c) | \`&lt;EXTERNAL&gt;::fsetpos\` | 将调用转发给外部函数 fsetpos。 | 外部符号 | 调用约定未知 |
| [0x102290](0x102290.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 将调用转发给外部函数 inet\_pton。 | 外部符号 | 调用约定未知 |
| [0x1022a0](0x1022a0.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 将调用转发给外部函数 ungetc。 | 外部符号 | 调用约定未知 |
| [0x1022b0](0x1022b0.c) | \`&lt;EXTERNAL&gt;::\_\_strcasecmp\` | 将调用转发给外部函数 \_\_strcasecmp。 | 外部符号 | — |
| [0x1022c0](0x1022c0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x1022d0](0x1022d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x1022e0](0x1022e0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloc\_buffer\_create\_failure\` | 将调用转发给外部函数 \_\_libc\_alloc\_buffer\_create\_failure。 | 外部符号 | — |
| [0x1022f0](0x1022f0.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_sgent\` | 将调用转发给外部函数 \_nss\_files\_parse\_sgent。 | 外部符号 | — |
| [0x102300](0x102300.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x102310](0x102310.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloca\_cutoff\` | 将调用转发给外部函数 \_\_libc\_alloca\_cutoff。 | 外部符号 | — |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x102330](0x102330.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_spent\` | 将调用转发给外部函数 \_nss\_files\_parse\_spent。 | 外部符号 | — |
| [0x102340](0x102340.c) | \`&lt;EXTERNAL&gt;::\_\_getdelim\` | 将调用转发给外部函数 \_\_getdelim。 | 外部符号 | 调用约定未知 |
| [0x102350](0x102350.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_grent\` | 将调用转发给外部函数 \_nss\_files\_parse\_grent。 | 外部符号 | — |
| [0x102360](0x102360.c) | \`&lt;EXTERNAL&gt;::\_\_uflow\` | 将调用转发给外部函数 \_\_uflow。 | 外部符号 | 调用约定未知 |
| [0x102370](0x102370.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102388](0x102388.c) | \`FUN\_00102388\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1023b8](0x1023b8.c) | \`FUN\_001023b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1023f0](0x1023f0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102388。 | 未确认 | — |
| [0x102438](0x102438.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102440](0x102440.c) | \`FUN\_00102440\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x1024b8](0x1024b8.c) | \`\_nss\_files\_parse\_protoent\` | 功能未能确认；可见对 \_\_rawmemchr、strpbrk 的调用。 | 未确认 | — |
| [0x102730](0x102730.c) | \`FUN\_00102730\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x102878](0x102878.c) | \`\_nss\_files\_setprotoent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1028d0](0x1028d0.c) | \`\_nss\_files\_endprotoent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x10292c](0x10292c.c) | \`FUN\_0010292c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x102930](0x102930.c) | \`\_nss\_files\_getprotoent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x102a10](0x102a10.c) | \`\_nss\_files\_getprotobyname\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x102b0c](0x102b0c.c) | \`FUN\_00102b0c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x102b10](0x102b10.c) | \`\_nss\_files\_getprotobynumber\_r\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x102bc0](0x102bc0.c) | \`FUN\_00102bc0\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x102c38](0x102c38.c) | \`\_nss\_files\_parse\_servent\` | 功能未能确认；可见对 \_\_rawmemchr、strpbrk 的调用。 | 未确认 | — |
| [0x102f14](0x102f14.c) | \`FUN\_00102f14\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x102f18](0x102f18.c) | \`FUN\_00102f18\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x103060](0x103060.c) | \`\_nss\_files\_setservent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1030b8](0x1030b8.c) | \`\_nss\_files\_endservent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x103114](0x103114.c) | \`FUN\_00103114\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x103118](0x103118.c) | \`\_nss\_files\_getservent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1031f8](0x1031f8.c) | \`\_nss\_files\_getservbyname\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x103320](0x103320.c) | \`\_nss\_files\_getservbyport\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x1033f8](0x1033f8.c) | \`FUN\_001033f8\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x103920](0x103920.c) | \`FUN\_00103920\` | 功能未能确认；可见对 \_\_libc\_dynarray\_emplace\_enlarge 的调用。 | 未确认 | — |
| [0x1039a0](0x1039a0.c) | \`FUN\_001039a0\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x103a18](0x103a18.c) | \`FUN\_00103a18\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_libc\_alloc\_buffer\_create\_failure 的调用。 | 未确认 | 子程序不返回 |
| [0x104010](0x104010.c) | \`\_nss\_files\_sethostent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x104068](0x104068.c) | \`\_nss\_files\_endhostent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x1040c4](0x1040c4.c) | \`FUN\_001040c4\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1040c8](0x1040c8.c) | \`\_nss\_files\_gethostent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1041e0](0x1041e0.c) | \`\_nss\_files\_gethostbyaddr\_r\` | 功能未能确认；可见逐字节比较两段内存、关闭文件流的操作。 | 未确认 | — |
| [0x104318](0x104318.c) | \`\_nss\_files\_gethostbyname3\_r\` | 功能未能确认；可见对 \_\_strcasecmp、fclose 的调用。 | 未确认 | 全局起始猜测 |
| [0x1044c0](0x1044c0.c) | \`\_nss\_files\_gethostbyname\_r\` | 功能未能确认；可见对 \_nss\_files\_gethostbyname3\_r 的调用。 | 未确认 | — |
| [0x104520](0x104520.c) | \`\_nss\_files\_gethostbyname2\_r\` | 将调用转交给 \_nss\_files\_gethostbyname3\_r，不传入参数。 | 已注释 | — |
| [0x104544](0x104544.c) | \`FUN\_00104544\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_strcasecmp 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104548](0x104548.c) | \`\_nss\_files\_gethostbyname4\_r\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_strcasecmp 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104888](0x104888.c) | \`FUN\_00104888\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x104900](0x104900.c) | \`\_nss\_files\_parse\_netent\` | 功能未能确认；可见对 \_\_rawmemchr、strpbrk 的调用。 | 未确认 | — |
| [0x104c34](0x104c34.c) | \`FUN\_00104c34\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x104c38](0x104c38.c) | \`FUN\_00104c38\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x104da4](0x104da4.c) | \`FUN\_00104da4\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x104da8](0x104da8.c) | \`\_nss\_files\_setnetent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x104e00](0x104e00.c) | \`\_nss\_files\_endnetent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x104e5c](0x104e5c.c) | \`FUN\_00104e5c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x104e60](0x104e60.c) | \`\_nss\_files\_getnetent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x104f44](0x104f44.c) | \`FUN\_00104f44\` | 功能未能确认；可见对 \_\_strcasecmp、fclose 的调用。 | 未确认 | — |
| [0x104f48](0x104f48.c) | \`\_nss\_files\_getnetbyname\_r\` | 功能未能确认；可见对 \_\_strcasecmp、fclose 的调用。 | 未确认 | — |
| [0x10505c](0x10505c.c) | \`FUN\_0010505c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x105060](0x105060.c) | \`\_nss\_files\_getnetbyaddr\_r\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x105140](0x105140.c) | \`FUN\_00105140\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x105288](0x105288.c) | \`FUN\_00105288\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x105300](0x105300.c) | \`\_nss\_files\_setgrent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105358](0x105358.c) | \`\_nss\_files\_endgrent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x1053b4](0x1053b4.c) | \`FUN\_001053b4\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1053b8](0x1053b8.c) | \`\_nss\_files\_getgrent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105498](0x105498.c) | \`\_nss\_files\_getgrnam\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x105560](0x105560.c) | \`\_nss\_files\_getgrgid\_r\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x105630](0x105630.c) | \`FUN\_00105630\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x105778](0x105778.c) | \`FUN\_00105778\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x1057f0](0x1057f0.c) | \`\_nss\_files\_setpwent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105848](0x105848.c) | \`\_nss\_files\_endpwent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x1058a4](0x1058a4.c) | \`FUN\_001058a4\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1058a8](0x1058a8.c) | \`\_nss\_files\_getpwent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105988](0x105988.c) | \`\_nss\_files\_getpwnam\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x105a50](0x105a50.c) | \`\_nss\_files\_getpwuid\_r\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x105b20](0x105b20.c) | \`FUN\_00105b20\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x105b98](0x105b98.c) | \`\_nss\_files\_parse\_etherent\` | 功能未能确认；可见对 strpbrk、strtoul 的调用。 | 未确认 | — |
| [0x105d1c](0x105d1c.c) | \`FUN\_00105d1c\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x105d20](0x105d20.c) | \`FUN\_00105d20\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x105e68](0x105e68.c) | \`\_nss\_files\_setetherent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105ec0](0x105ec0.c) | \`\_nss\_files\_endetherent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x105f1c](0x105f1c.c) | \`FUN\_00105f1c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105f20](0x105f20.c) | \`\_nss\_files\_getetherent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x106000](0x106000.c) | \`\_nss\_files\_gethostton\_r\` | 功能未能确认；可见对 \_\_strcasecmp、fclose 的调用。 | 未确认 | — |
| [0x1060b4](0x1060b4.c) | \`FUN\_001060b4\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x1060b8](0x1060b8.c) | \`\_nss\_files\_getntohost\_r\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x1061b8](0x1061b8.c) | \`FUN\_001061b8\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x106300](0x106300.c) | \`FUN\_00106300\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x106378](0x106378.c) | \`\_nss\_files\_setspent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1063d0](0x1063d0.c) | \`\_nss\_files\_endspent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x10642c](0x10642c.c) | \`FUN\_0010642c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x106430](0x106430.c) | \`\_nss\_files\_getspent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x106510](0x106510.c) | \`\_nss\_files\_getspnam\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x1065d8](0x1065d8.c) | \`FUN\_001065d8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x106644](0x106644.c) | \`FUN\_00106644\` | 功能未能确认；可见对 fopen、strlen 的调用。 | 未确认 | — |
| [0x106648](0x106648.c) | \`\_nss\_files\_setnetgrent\` | 功能未能确认；可见对 fopen、strlen 的调用。 | 未确认 | — |
| [0x1069a8](0x1069a8.c) | \`\_nss\_files\_endnetgrent\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1069d8](0x1069d8.c) | \`\_nss\_netgroup\_parseline\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、memcpy 的调用。 | 未确认 | — |
| [0x106c00](0x106c00.c) | \`\_nss\_files\_getnetgrent\_r\` | 将调用转交给 \_nss\_netgroup\_parseline。 | 已注释 | — |
| [0x106c20](0x106c20.c) | \`FUN\_00106c20\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10711c](0x10711c.c) | \`FUN\_0010711c\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x107120](0x107120.c) | \`FUN\_00107120\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x107198](0x107198.c) | \`\_nss\_files\_setaliasent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1071f0](0x1071f0.c) | \`\_nss\_files\_endaliasent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x10724c](0x10724c.c) | \`FUN\_0010724c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107250](0x107250.c) | \`\_nss\_files\_getaliasent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107320](0x107320.c) | \`\_nss\_files\_getaliasbyname\_r\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x1073f8](0x1073f8.c) | \`FUN\_001073f8\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x107540](0x107540.c) | \`FUN\_00107540\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x1075b8](0x1075b8.c) | \`\_nss\_files\_setsgent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107610](0x107610.c) | \`\_nss\_files\_endsgent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x10766c](0x10766c.c) | \`FUN\_0010766c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107670](0x107670.c) | \`\_nss\_files\_getsgent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107750](0x107750.c) | \`\_nss\_files\_getsgnam\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x107818](0x107818.c) | \`FUN\_00107818\` | 功能未能确认；可见对 fopen、fgets\_unlocked 的调用。 | 未确认 | — |
| [0x1079f0](0x1079f0.c) | \`\_nss\_files\_getpublickey\` | 将调用转交给 FUN\_00107818，不传入参数。 | 已注释 | — |
| [0x1079f8](0x1079f8.c) | \`\_nss\_files\_getsecretkey\` | 功能未能确认；可见对 xdecrypt、strcpy 的调用。 | 未确认 | — |
| [0x107a90](0x107a90.c) | \`FUN\_00107a90\` | 功能未能确认；可见对 fopen、rewind 的调用。 | 未确认 | — |
| [0x107b08](0x107b08.c) | \`\_nss\_files\_parse\_rpcent\` | 功能未能确认；可见对 \_\_rawmemchr、strpbrk 的调用。 | 未确认 | — |
| [0x107d80](0x107d80.c) | \`FUN\_00107d80\` | 功能未能确认；可见对 fgets\_unlocked、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x107ec8](0x107ec8.c) | \`\_nss\_files\_setrpcent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107f20](0x107f20.c) | \`\_nss\_files\_endrpcent\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fclose 的调用。 | 未确认 | — |
| [0x107f7c](0x107f7c.c) | \`FUN\_00107f7c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107f80](0x107f80.c) | \`\_nss\_files\_getrpcent\_r\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x108060](0x108060.c) | \`\_nss\_files\_getrpcbyname\_r\` | 功能未能确认；可见比较两个字符串、关闭文件流的操作。 | 未确认 | — |
| [0x10815c](0x10815c.c) | \`FUN\_0010815c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x108160](0x108160.c) | \`\_nss\_files\_getrpcbynumber\_r\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x108210](0x108210.c) | \`\_nss\_files\_initgroups\_dyn\` | 功能未能确认；可见对 fopen、fgetpos 的调用。 | 未确认 | — |
| [0x108538](0x108538.c) | \`\_nss\_files\_init\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x1087d4](0x1087d4.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x121000](0x121000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121008](0x121008.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloc\_buffer\_alloc\_array\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121010](0x121010.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121018](0x121018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121020](0x121020.c) | \`&lt;EXTERNAL&gt;::fgetpos\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121028](0x121028.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121030](0x121030.c) | \`&lt;EXTERNAL&gt;::fgets\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121038](0x121038.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121040](0x121040.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121048](0x121048.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_scratch\_buffer\_grow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121050](0x121050.c) | \`&lt;EXTERNAL&gt;::\_\_strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121058](0x121058.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_pwent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121060](0x121060.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121068](0x121068.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121070](0x121070.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121078](0x121078.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121080](0x121080.c) | \`&lt;EXTERNAL&gt;::xdecrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121088](0x121088.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121090](0x121090.c) | \`&lt;EXTERNAL&gt;::\_\_rawmemchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121098](0x121098.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210a0](0x1210a0.c) | \`&lt;EXTERNAL&gt;::rewind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210a8](0x1210a8.c) | \`&lt;EXTERNAL&gt;::\_\_strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210b0](0x1210b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1210b8](0x1210b8.c) | \`&lt;EXTERNAL&gt;::\_\_stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210c8](0x1210c8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210d0](0x1210d0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210d8](0x1210d8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dynarray\_emplace\_enlarge\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1210e0](0x1210e0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210e8](0x1210e8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloc\_buffer\_copy\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1210f0](0x1210f0.c) | \`&lt;EXTERNAL&gt;::inet\_network\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210f8](0x1210f8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121100](0x121100.c) | \`&lt;EXTERNAL&gt;::fsetpos\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121108](0x121108.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121110](0x121110.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121118](0x121118.c) | \`&lt;EXTERNAL&gt;::\_\_strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121120](0x121120.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121128](0x121128.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121130](0x121130.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloc\_buffer\_create\_failure\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121138](0x121138.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_sgent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121140](0x121140.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121148](0x121148.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121150](0x121150.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloca\_cutoff\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121158](0x121158.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121160](0x121160.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_spent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121168](0x121168.c) | \`&lt;EXTERNAL&gt;::\_\_getdelim\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121170](0x121170.c) | \`&lt;EXTERNAL&gt;::\_nss\_files\_parse\_grent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121178](0x121178.c) | \`&lt;EXTERNAL&gt;::\_\_uflow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
