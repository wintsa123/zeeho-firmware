<!-- index_readmes.py -->

# lmnsd_gtls.so · AArch64 · 2f1089d3ccaa 函数索引

[上级组件](../README.md)

正文 55 · 未确认 117 · 截断正文 77 · 无正文 1 · 外部符号 152 · 控制流预警 110

地址分段：[0x102180–0x118268](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102180](0x102180.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1021a0](0x1021a0.c) | \`FUN\_001021a0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1021c0](0x1021c0.c) | \`&lt;EXTERNAL&gt;::gnutls\_credentials\_set\` | 将调用转发给外部函数 gnutls\_credentials\_set。 | 外部符号 | — |
| [0x1021d0](0x1021d0.c) | \`&lt;EXTERNAL&gt;::GetGnuTLSLoglevel\` | 将调用转发给外部函数 GetGnuTLSLoglevel。 | 外部符号 | — |
| [0x1021e0](0x1021e0.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_privkey\_init\` | 将调用转发给外部函数 gnutls\_x509\_privkey\_init。 | 外部符号 | — |
| [0x1021f0](0x1021f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102200](0x102200.c) | \`&lt;EXTERNAL&gt;::gnutls\_record\_recv\` | 将调用转发给外部函数 gnutls\_record\_recv。 | 外部符号 | — |
| [0x102210](0x102210.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_import\` | 将调用转发给外部函数 gnutls\_x509\_crt\_import。 | 外部符号 | — |
| [0x102220](0x102220.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102230](0x102230.c) | \`&lt;EXTERNAL&gt;::gnutls\_handshake\` | 将调用转发给外部函数 gnutls\_handshake。 | 外部符号 | — |
| [0x102240](0x102240.c) | \`&lt;EXTERNAL&gt;::ctime\_r\` | 将调用转发给外部函数 ctime\_r。 | 外部符号 | 调用约定未知 |
| [0x102250](0x102250.c) | \`nsdsel\_gtlsClassInit\` | 将调用转交给 nsdsel\_gtlsClassInit，不传入参数。 | 已注释 | — |
| [0x102260](0x102260.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x102270](0x102270.c) | \`nsd\_gtlsConstruct\` | 将调用转交给 nsd\_gtlsConstruct，不传入参数。 | 已注释 | — |
| [0x102280](0x102280.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_server\_set\_request\` | 将调用转发给外部函数 gnutls\_certificate\_server\_set\_request。 | 外部符号 | — |
| [0x102290](0x102290.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1022a0](0x1022a0.c) | \`&lt;EXTERNAL&gt;::rsCStrSzStrCmp\` | 将调用转发给外部函数 rsCStrSzStrCmp。 | 外部符号 | — |
| [0x1022b0](0x1022b0.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_type\_get\` | 将调用转发给外部函数 gnutls\_certificate\_type\_get。 | 外部符号 | — |
| [0x1022c0](0x1022c0.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_init\` | 将调用转发给外部函数 gnutls\_global\_init。 | 外部符号 | — |
| [0x1022d0](0x1022d0.c) | \`&lt;EXTERNAL&gt;::cstrGetSzStrNoNULL\` | 将调用转发给外部函数 cstrGetSzStrNoNULL。 | 外部符号 | — |
| [0x1022e0](0x1022e0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1022f0](0x1022f0.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_subject\_alt\_name\` | 将调用转发给外部函数 gnutls\_x509\_crt\_get\_subject\_alt\_name。 | 外部符号 | — |
| [0x102300](0x102300.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_activation\_time\` | 将调用转发给外部函数 gnutls\_x509\_crt\_get\_activation\_time。 | 外部符号 | — |
| [0x102310](0x102310.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_deinit\` | 将调用转发给外部函数 gnutls\_global\_deinit。 | 外部符号 | — |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102330](0x102330.c) | \`&lt;EXTERNAL&gt;::gnutls\_record\_get\_direction\` | 将调用转发给外部函数 gnutls\_record\_get\_direction。 | 外部符号 | — |
| [0x102340](0x102340.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_set\_log\_function\` | 将调用转发给外部函数 gnutls\_global\_set\_log\_function。 | 外部符号 | — |
| [0x102350](0x102350.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_pk\_algorithm\` | 将调用转发给外部函数 gnutls\_x509\_crt\_get\_pk\_algorithm。 | 外部符号 | — |
| [0x102360](0x102360.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_verify\_peers2\` | 将调用转发给外部函数 gnutls\_certificate\_verify\_peers2。 | 外部符号 | — |
| [0x102370](0x102370.c) | \`&lt;EXTERNAL&gt;::rsCStrAppendStr\` | 将调用转发给外部函数 rsCStrAppendStr。 | 外部符号 | — |
| [0x102380](0x102380.c) | \`&lt;EXTERNAL&gt;::rsCStrAppendStrWithLen\` | 将调用转发给外部函数 rsCStrAppendStrWithLen。 | 外部符号 | — |
| [0x102390](0x102390.c) | \`&lt;EXTERNAL&gt;::gnutls\_pk\_algorithm\_get\_name\` | 将调用转发给外部函数 gnutls\_pk\_algorithm\_get\_name。 | 外部符号 | — |
| [0x1023a0](0x1023a0.c) | \`&lt;EXTERNAL&gt;::gnutls\_init\` | 将调用转发给外部函数 gnutls\_init。 | 外部符号 | — |
| [0x1023b0](0x1023b0.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_privkey\_deinit\` | 将调用转发给外部函数 gnutls\_x509\_privkey\_deinit。 | 外部符号 | — |
| [0x1023c0](0x1023c0.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_allocate\_credentials\` | 将调用转发给外部函数 gnutls\_certificate\_allocate\_credentials。 | 外部符号 | — |
| [0x1023d0](0x1023d0.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_expiration\_time\` | 将调用转发给外部函数 gnutls\_x509\_crt\_get\_expiration\_time。 | 外部符号 | — |
| [0x1023e0](0x1023e0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x1023f0](0x1023f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102400](0x102400.c) | \`&lt;EXTERNAL&gt;::gnutls\_deinit\` | 将调用转发给外部函数 gnutls\_deinit。 | 外部符号 | — |
| [0x102410](0x102410.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x102420](0x102420.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x102430](0x102430.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_get\_peers\` | 将调用转发给外部函数 gnutls\_certificate\_get\_peers。 | 外部符号 | — |
| [0x102440](0x102440.c) | \`&lt;EXTERNAL&gt;::cstrAppendChar\` | 将调用转发给外部函数 cstrAppendChar。 | 外部符号 | — |
| [0x102450](0x102450.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_fingerprint\` | 将调用转发给外部函数 gnutls\_x509\_crt\_get\_fingerprint。 | 外部符号 | — |
| [0x102460](0x102460.c) | \`&lt;EXTERNAL&gt;::gnutls\_session\_set\_ptr\` | 将调用转发给外部函数 gnutls\_session\_set\_ptr。 | 外部符号 | — |
| [0x102470](0x102470.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_init\` | 将调用转发给外部函数 gnutls\_x509\_crt\_init。 | 外部符号 | — |
| [0x102480](0x102480.c) | \`&lt;EXTERNAL&gt;::rsCStrDestruct\` | 将调用转发给外部函数 rsCStrDestruct。 | 外部符号 | — |
| [0x102490](0x102490.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_dn\` | 将调用转发给外部函数 gnutls\_x509\_crt\_get\_dn。 | 外部符号 | — |
| [0x1024a0](0x1024a0.c) | \`gtlsChkPeerAuth\` | 将调用转交给 gtlsChkPeerAuth，不传入参数。 | 已注释 | — |
| [0x1024b0](0x1024b0.c) | \`&lt;EXTERNAL&gt;::gnutls\_bye\` | 将调用转发给外部函数 gnutls\_bye。 | 外部符号 | — |
| [0x1024c0](0x1024c0.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_set\_x509\_trust\_file\` | 将调用转发给外部函数 gnutls\_certificate\_set\_x509\_trust\_file。 | 外部符号 | — |
| [0x1024d0](0x1024d0.c) | \`gtlsRecordRecv\` | 将调用转交给 gtlsRecordRecv，不传入参数。 | 已注释 | — |
| [0x1024e0](0x1024e0.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_set\_retrieve\_function\` | 将调用转发给外部函数 gnutls\_certificate\_set\_retrieve\_function。 | 外部符号 | — |
| [0x1024f0](0x1024f0.c) | \`&lt;EXTERNAL&gt;::gnutls\_session\_get\_ptr\` | 将调用转发给外部函数 gnutls\_session\_get\_ptr。 | 外部符号 | — |
| [0x102500](0x102500.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102510](0x102510.c) | \`nsd\_gtlsClassInit\` | 将调用转交给 nsd\_gtlsClassInit，不传入参数。 | 已注释 | — |
| [0x102520](0x102520.c) | \`&lt;EXTERNAL&gt;::gnutls\_record\_send\` | 将调用转发给外部函数 gnutls\_record\_send。 | 外部符号 | — |
| [0x102530](0x102530.c) | \`&lt;EXTERNAL&gt;::gnutls\_strerror\` | 将调用转发给外部函数 gnutls\_strerror。 | 外部符号 | — |
| [0x102540](0x102540.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_issuer\_dn\` | 将调用转发给外部函数 gnutls\_x509\_crt\_get\_issuer\_dn。 | 外部符号 | — |
| [0x102550](0x102550.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_free\_credentials\` | 将调用转发给外部函数 gnutls\_certificate\_free\_credentials。 | 外部符号 | — |
| [0x102560](0x102560.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x102570](0x102570.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_set\_log\_level\` | 将调用转发给外部函数 gnutls\_global\_set\_log\_level。 | 外部符号 | — |
| [0x102580](0x102580.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_privkey\_import\` | 将调用转发给外部函数 gnutls\_x509\_privkey\_import。 | 外部符号 | — |
| [0x102590](0x102590.c) | \`&lt;EXTERNAL&gt;::objGetObjInterface\` | 将调用转发给外部函数 objGetObjInterface。 | 外部符号 | — |
| [0x1025a0](0x1025a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1025b0](0x1025b0.c) | \`&lt;EXTERNAL&gt;::cstrConstruct\` | 将调用转发给外部函数 cstrConstruct。 | 外部符号 | — |
| [0x1025c0](0x1025c0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1025d0](0x1025d0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1025e0](0x1025e0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1025f0](0x1025f0.c) | \`nsd\_gtlsDestruct\` | 将调用转交给 nsd\_gtlsDestruct，不传入参数。 | 已注释 | — |
| [0x102600](0x102600.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_set\_x509\_key\_file\` | 将调用转发给外部函数 gnutls\_certificate\_set\_x509\_key\_file。 | 外部符号 | — |
| [0x102610](0x102610.c) | \`&lt;EXTERNAL&gt;::gnutls\_set\_default\_priority\` | 将调用转发给外部函数 gnutls\_set\_default\_priority。 | 外部符号 | — |
| [0x102620](0x102620.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102630](0x102630.c) | \`nsdsel\_gtlsClassExit\` | 将调用转交给 nsdsel\_gtlsClassExit，不传入参数。 | 已注释 | — |
| [0x102640](0x102640.c) | \`&lt;EXTERNAL&gt;::rsCStrAppendStrf\` | 将调用转发给外部函数 rsCStrAppendStrf。 | 外部符号 | — |
| [0x102650](0x102650.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 将调用转发给外部函数 dbgprintf。 | 外部符号 | — |
| [0x102660](0x102660.c) | \`&lt;EXTERNAL&gt;::gnutls\_perror\` | 将调用转发给外部函数 gnutls\_perror。 | 外部符号 | — |
| [0x102670](0x102670.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x102680](0x102680.c) | \`&lt;EXTERNAL&gt;::gnutls\_transport\_set\_ptr\` | 将调用转发给外部函数 gnutls\_transport\_set\_ptr。 | 外部符号 | — |
| [0x102690](0x102690.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x1026a0](0x1026a0.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_deinit\` | 将调用转发给外部函数 gnutls\_x509\_crt\_deinit。 | 外部符号 | — |
| [0x1026b0](0x1026b0.c) | \`&lt;EXTERNAL&gt;::rsCStrConstructFromszStrf\` | 将调用转发给外部函数 rsCStrConstructFromszStrf。 | 外部符号 | — |
| [0x1026c0](0x1026c0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1026d0](0x1026d0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x1026e0](0x1026e0.c) | \`gtlsStrerror\` | 将调用转交给 gtlsStrerror，不传入参数。 | 已注释 | — |
| [0x1026f0](0x1026f0.c) | \`nsd\_gtlsClassExit\` | 将调用转交给 nsd\_gtlsClassExit，不传入参数。 | 已注释 | — |
| [0x102700](0x102700.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102718](0x102718.c) | \`FUN\_00102718\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102748](0x102748.c) | \`FUN\_00102748\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102780](0x102780.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102718。 | 未确认 | — |
| [0x1027c8](0x1027c8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1027ec](0x1027ec.c) | \`FUN\_001027ec\` | 功能未能确认。 | 未确认 | — |
| [0x102810](0x102810.c) | \`FUN\_00102810\` | 功能未能确认。 | 未确认 | — |
| [0x102834](0x102834.c) | \`FUN\_00102834\` | 功能未能确认。 | 未确认 | — |
| [0x102858](0x102858.c) | \`FUN\_00102858\` | 功能未能确认。 | 未确认 | — |
| [0x102884](0x102884.c) | \`FUN\_00102884\` | 功能未能确认。 | 未确认 | — |
| [0x102900](0x102900.c) | \`nsd\_gtlsQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 8。 | 未确认 | — |
| [0x102b08](0x102b08.c) | \`nsd\_gtlsDestruct\` | 功能未能确认；可见对 gnutls\_bye、gnutls\_deinit 的调用。 | 未确认 | — |
| [0x102bf8](0x102bf8.c) | \`FUN\_00102bf8\` | 功能未能确认；可见对 gnutls\_session\_get\_ptr 的调用。 | 未确认 | — |
| [0x102c3c](0x102c3c.c) | \`FUN\_00102c3c\` | 功能未能确认；可见对 open64、read 的调用。 | 未确认 | — |
| [0x102e2c](0x102e2c.c) | \`FUN\_00102e2c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x102eb4](0x102eb4.c) | \`FUN\_00102eb4\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x102f74](0x102f74.c) | \`nsd\_gtlsConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x102fd8](0x102fd8.c) | \`gtlsStrerror\` | 功能未能确认；可见对 gnutls\_strerror、strdup 的调用。 | 未确认 | — |
| [0x103024](0x103024.c) | \`FUN\_00103024\` | 功能未能确认；可见对 cstrConstruct、gnutls\_x509\_crt\_get\_subject\_alt\_name 的调用。 | 未确认 | — |
| [0x103394](0x103394.c) | \`FUN\_00103394\` | 功能未能确认；可见对 gnutls\_certificate\_type\_get、gnutls\_certificate\_get\_peers 的调用。 | 未确认 | — |
| [0x103790](0x103790.c) | \`FUN\_00103790\` | 功能未能确认；可见对 gnutls\_certificate\_type\_get、gnutls\_certificate\_get\_peers 的调用。 | 未确认 | — |
| [0x103b44](0x103b44.c) | \`FUN\_00103b44\` | 功能未能确认；可见对 gnutls\_certificate\_get\_peers、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x103ef4](0x103ef4.c) | \`FUN\_00103ef4\` | 功能未能确认；可见对 dbgprintf、gnutls\_x509\_crt\_init 的调用。 | 未确认 | — |
| [0x104154](0x104154.c) | \`FUN\_00104154\` | 功能未能确认；可见对 gnutls\_record\_send、gtlsStrerror 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104238](0x104238.c) | \`FUN\_00104238\` | 功能未能确认；可见对 dbgprintf、gnutls\_certificate\_set\_x509\_key\_file 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10444c](0x10444c.c) | \`gtlsRecordRecv\` | 功能未能确认；可见对 gnutls\_record\_recv、dbgprintf 的调用。 | 未确认 | — |
| [0x104550](0x104550.c) | \`FUN\_00104550\` | 功能未能确认；可见对 gtlsRecordRecv、memcpy 的调用。 | 未确认 | — |
| [0x10468c](0x10468c.c) | \`gtlsChkPeerAuth\` | 功能未能确认；函数体调用了 FUN\_00103b44、FUN\_00103394。 | 未确认 | — |
| [0x1046e4](0x1046e4.c) | \`FUN\_001046e4\` | 功能未能确认；可见对 gnutls\_init、gnutls\_session\_set\_ptr 的调用。 | 未确认 | — |
| [0x104950](0x104950.c) | \`FUN\_00104950\` | 功能未能确认；可见对 nsd\_gtlsConstruct、gnutls\_init 的调用。 | 未确认 | — |
| [0x104bf8](0x104bf8.c) | \`nsd\_gtlsClassExit\` | 功能未能确认；可见对 gnutls\_certificate\_free\_credentials、gnutls\_global\_deinit 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104cd8](0x104cd8.c) | \`FUN\_00104cd8\` | 功能未能确认；可见对 nsdsel\_gtlsClassExit、nsd\_gtlsClassExit 的调用。 | 未确认 | — |
| [0x104d04](0x104d04.c) | \`nsd\_gtlsClassInit\` | 功能未能确认；可见对 gnutls\_global\_init、gnutls\_certificate\_allocate\_credentials 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104fec](0x104fec.c) | \`modInit\` | 功能未能确认；可见对 nsd\_gtlsClassInit、nsdsel\_gtlsClassInit 的调用。 | 未确认 | — |
| [0x1050c0](0x1050c0.c) | \`nsdsel\_gtlsQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 8。 | 未确认 | — |
| [0x105118](0x105118.c) | \`nsdsel\_gtlsDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10517c](0x10517c.c) | \`FUN\_0010517c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10521c](0x10521c.c) | \`FUN\_0010521c\` | 功能未能确认；可见对 dbgprintf、gnutls\_handshake 的调用。 | 未确认 | — |
| [0x105328](0x105328.c) | \`FUN\_00105328\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x105430](0x105430.c) | \`FUN\_00105430\` | 功能未能确认；可见对 dbgprintf、gnutls\_record\_get\_direction 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1054f0](0x1054f0.c) | \`nsdsel\_gtlsConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10554c](0x10554c.c) | \`nsdsel\_gtlsClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1055e0](0x1055e0.c) | \`nsdsel\_gtlsClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1056f0](0x1056f0.c) | \`FUN\_001056f0\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x105700](0x105700.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::gnutls\_credentials\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::GetGnuTLSLoglevel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_privkey\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::gnutls\_record\_recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_import\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::gnutls\_handshake\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::ctime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_server\_set\_request\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118060](0x118060.c) | \`&lt;EXTERNAL&gt;::rsCStrSzStrCmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_type\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::cstrGetSzStrNoNULL\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_subject\_alt\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_activation\_time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_deinit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::gnutls\_record\_get\_direction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_set\_log\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c8](0x1180c8.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_pk\_algorithm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d0](0x1180d0.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_verify\_peers2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d8](0x1180d8.c) | \`&lt;EXTERNAL&gt;::rsCStrAppendStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180e0](0x1180e0.c) | \`&lt;EXTERNAL&gt;::rsCStrAppendStrWithLen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180e8](0x1180e8.c) | \`&lt;EXTERNAL&gt;::gnutls\_pk\_algorithm\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f0](0x1180f0.c) | \`&lt;EXTERNAL&gt;::gnutls\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180f8](0x1180f8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118100](0x118100.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_privkey\_deinit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118108](0x118108.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_allocate\_credentials\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118110](0x118110.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_expiration\_time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118118](0x118118.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118120](0x118120.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118128](0x118128.c) | \`&lt;EXTERNAL&gt;::gnutls\_deinit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118130](0x118130.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118138](0x118138.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118140](0x118140.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_get\_peers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118148](0x118148.c) | \`&lt;EXTERNAL&gt;::cstrAppendChar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118150](0x118150.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_fingerprint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118158](0x118158.c) | \`&lt;EXTERNAL&gt;::gnutls\_session\_set\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118160](0x118160.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118168](0x118168.c) | \`&lt;EXTERNAL&gt;::rsCStrDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118170](0x118170.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_dn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118178](0x118178.c) | \`&lt;EXTERNAL&gt;::gnutls\_bye\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118180](0x118180.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_set\_x509\_trust\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118188](0x118188.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_set\_retrieve\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118190](0x118190.c) | \`&lt;EXTERNAL&gt;::gnutls\_session\_get\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118198](0x118198.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181a0](0x1181a0.c) | \`&lt;EXTERNAL&gt;::gnutls\_record\_send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181a8](0x1181a8.c) | \`&lt;EXTERNAL&gt;::gnutls\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181b0](0x1181b0.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_get\_issuer\_dn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181b8](0x1181b8.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_free\_credentials\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181c0](0x1181c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181c8](0x1181c8.c) | \`&lt;EXTERNAL&gt;::gnutls\_global\_set\_log\_level\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181d0](0x1181d0.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_privkey\_import\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181d8](0x1181d8.c) | \`&lt;EXTERNAL&gt;::objGetObjInterface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181e0](0x1181e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181e8](0x1181e8.c) | \`&lt;EXTERNAL&gt;::cstrConstruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1181f0](0x1181f0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1181f8](0x1181f8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118200](0x118200.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118208](0x118208.c) | \`&lt;EXTERNAL&gt;::gnutls\_certificate\_set\_x509\_key\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118210](0x118210.c) | \`&lt;EXTERNAL&gt;::gnutls\_set\_default\_priority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118218](0x118218.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118220](0x118220.c) | \`&lt;EXTERNAL&gt;::rsCStrAppendStrf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118228](0x118228.c) | \`&lt;EXTERNAL&gt;::dbgprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118230](0x118230.c) | \`&lt;EXTERNAL&gt;::gnutls\_perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118238](0x118238.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118240](0x118240.c) | \`&lt;EXTERNAL&gt;::gnutls\_transport\_set\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118248](0x118248.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118250](0x118250.c) | \`&lt;EXTERNAL&gt;::gnutls\_x509\_crt\_deinit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118258](0x118258.c) | \`&lt;EXTERNAL&gt;::rsCStrConstructFromszStrf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118260](0x118260.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118268](0x118268.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
