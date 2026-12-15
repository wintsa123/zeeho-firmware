<!-- index_readmes.py -->

# libsqlite3.so.0.8.6 · AArch64 · 8edb1177eddf 函数索引

[上级组件](../README.md)

正文 2087 · 未确认 1897 · 截断正文 65 · 无正文 1 · 外部符号 129 · 控制流预警 188

地址分段：[0x10de50–0x129094](#range-0) · [0x129128–0x190cd8](#range-1) · [0x190d88–0x1cf200](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10de50](0x10de50.c) | \`\_init\` | 调用 FUN\_001129e0 并返回其结果。 | 已注释 | — |
| [0x10de70](0x10de70.c) | \`FUN\_0010de70\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x10de90](0x10de90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x10dea0](0x10dea0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x10deb0](0x10deb0.c) | \`sqlite3\_vfs\_register\` | 将调用转交给 sqlite3\_vfs\_register，不传入参数。 | 已注释 | — |
| [0x10dec0](0x10dec0.c) | \`sqlite3\_limit\` | 将调用转交给 sqlite3\_limit，不传入参数。 | 已注释 | — |
| [0x10ded0](0x10ded0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x10dee0](0x10dee0.c) | \`sqlite3\_bind\_int64\` | 将调用转交给 sqlite3\_bind\_int64，不传入参数。 | 已注释 | — |
| [0x10def0](0x10def0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x10df00](0x10df00.c) | \`sqlite3\_total\_changes\` | 将调用转交给 sqlite3\_total\_changes，不传入参数。 | 已注释 | — |
| [0x10df10](0x10df10.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 将调用转发给外部函数 pthread\_mutexattr\_settype。 | 外部符号 | 调用约定未知 |
| [0x10df20](0x10df20.c) | \`sqlite3\_initialize\` | 将调用转交给 sqlite3\_initialize，不传入参数。 | 已注释 | — |
| [0x10df30](0x10df30.c) | \`sqlite3\_sql\` | 将调用转交给 sqlite3\_sql，不传入参数。 | 已注释 | — |
| [0x10df40](0x10df40.c) | \`sqlite3\_busy\_timeout\` | 将调用转交给 sqlite3\_busy\_timeout，不传入参数。 | 已注释 | — |
| [0x10df50](0x10df50.c) | \`sqlite3\_libversion\` | 将调用转交给 sqlite3\_libversion，不传入参数。 | 已注释 | — |
| [0x10df60](0x10df60.c) | \`sqlite3\_column\_blob\` | 将调用转交给 sqlite3\_column\_blob，不传入参数。 | 已注释 | — |
| [0x10df70](0x10df70.c) | \`sqlite3\_create\_module\` | 将调用转交给 sqlite3\_create\_module，不传入参数。 | 已注释 | — |
| [0x10df80](0x10df80.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 将调用转发给外部函数 fdatasync。 | 外部符号 | 调用约定未知 |
| [0x10df90](0x10df90.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x10dfa0](0x10dfa0.c) | \`sqlite3\_strlike\` | 将调用转交给 sqlite3\_strlike，不传入参数。 | 已注释 | — |
| [0x10dfb0](0x10dfb0.c) | \`sqlite3\_reset\` | 将调用转交给 sqlite3\_reset，不传入参数。 | 已注释 | — |
| [0x10dfc0](0x10dfc0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x10dfd0](0x10dfd0.c) | \`sqlite3\_user\_data\` | 将调用转交给 sqlite3\_user\_data，不传入参数。 | 已注释 | — |
| [0x10dfe0](0x10dfe0.c) | \`sqlite3\_uri\_boolean\` | 将调用转交给 sqlite3\_uri\_boolean，不传入参数。 | 已注释 | — |
| [0x10dff0](0x10dff0.c) | \`sqlite3\_config\` | 将调用转交给 sqlite3\_config，不传入参数。 | 已注释 | — |
| [0x10e000](0x10e000.c) | \`sqlite3\_result\_blob64\` | 将调用转交给 sqlite3\_result\_blob64，不传入参数。 | 已注释 | — |
| [0x10e010](0x10e010.c) | \`&lt;EXTERNAL&gt;::mremap\` | 将调用转发给外部函数 mremap。 | 外部符号 | 调用约定未知 |
| [0x10e020](0x10e020.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 将调用转发给外部函数 pthread\_mutex\_trylock。 | 外部符号 | 调用约定未知 |
| [0x10e030](0x10e030.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x10e040](0x10e040.c) | \`sqlite3\_set\_last\_insert\_rowid\` | 将调用转交给 sqlite3\_set\_last\_insert\_rowid，不传入参数。 | 已注释 | — |
| [0x10e050](0x10e050.c) | \`sqlite3\_column\_name\` | 将调用转交给 sqlite3\_column\_name，不传入参数。 | 已注释 | — |
| [0x10e060](0x10e060.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x10e070](0x10e070.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 将调用转发给外部函数 pthread\_mutexattr\_init。 | 外部符号 | 调用约定未知 |
| [0x10e080](0x10e080.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x10e090](0x10e090.c) | \`sqlite3\_create\_function\` | 将调用转交给 sqlite3\_create\_function，不传入参数。 | 已注释 | — |
| [0x10e0a0](0x10e0a0.c) | \`sqlite3\_exec\` | 将调用转交给 sqlite3\_exec，不传入参数。 | 已注释 | — |
| [0x10e0b0](0x10e0b0.c) | \`sqlite3\_value\_int\` | 将调用转交给 sqlite3\_value\_int，不传入参数。 | 已注释 | — |
| [0x10e0c0](0x10e0c0.c) | \`sqlite3\_result\_text\` | 将调用转交给 sqlite3\_result\_text，不传入参数。 | 已注释 | — |
| [0x10e0d0](0x10e0d0.c) | \`sqlite3\_vtab\_config\` | 将调用转交给 sqlite3\_vtab\_config，不传入参数。 | 已注释 | — |
| [0x10e0e0](0x10e0e0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x10e0f0](0x10e0f0.c) | \`sqlite3\_blob\_open\` | 将调用转交给 sqlite3\_blob\_open，不传入参数。 | 已注释 | — |
| [0x10e100](0x10e100.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x10e110](0x10e110.c) | \`sqlite3\_wal\_autocheckpoint\` | 将调用转交给 sqlite3\_wal\_autocheckpoint，不传入参数。 | 已注释 | — |
| [0x10e120](0x10e120.c) | \`sqlite3\_get\_autocommit\` | 将调用转交给 sqlite3\_get\_autocommit，不传入参数。 | 已注释 | — |
| [0x10e130](0x10e130.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_destroy\` | 将调用转发给外部函数 pthread\_mutexattr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x10e140](0x10e140.c) | \`sqlite3\_libversion\_number\` | 将调用转交给 sqlite3\_libversion\_number，不传入参数。 | 已注释 | — |
| [0x10e150](0x10e150.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x10e160](0x10e160.c) | \`sqlite3\_bind\_int\` | 将调用转交给 sqlite3\_bind\_int，不传入参数。 | 已注释 | — |
| [0x10e170](0x10e170.c) | \`sqlite3\_create\_window\_function\` | 将调用转交给 sqlite3\_create\_window\_function，不传入参数。 | 已注释 | — |
| [0x10e180](0x10e180.c) | \`sqlite3\_create\_module\_v2\` | 将调用转交给 sqlite3\_create\_module\_v2，不传入参数。 | 已注释 | — |
| [0x10e190](0x10e190.c) | \`sqlite3\_mutex\_alloc\` | 将调用转交给 sqlite3\_mutex\_alloc，不传入参数。 | 已注释 | — |
| [0x10e1a0](0x10e1a0.c) | \`sqlite3\_str\_append\` | 将调用转交给 sqlite3\_str\_append，不传入参数。 | 已注释 | — |
| [0x10e1b0](0x10e1b0.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 将调用转发给外部函数 ftruncate64。 | 外部符号 | 调用约定未知 |
| [0x10e1c0](0x10e1c0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x10e1d0](0x10e1d0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x10e1e0](0x10e1e0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x10e1f0](0x10e1f0.c) | \`sqlite3\_str\_finish\` | 将调用转交给 sqlite3\_str\_finish，不传入参数。 | 已注释 | — |
| [0x10e200](0x10e200.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x10e210](0x10e210.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x10e220](0x10e220.c) | \`sqlite3\_result\_error\` | 将调用转交给 sqlite3\_result\_error，不传入参数。 | 已注释 | — |
| [0x10e230](0x10e230.c) | \`sqlite3\_create\_collation\_v2\` | 将调用转交给 sqlite3\_create\_collation\_v2，不传入参数。 | 已注释 | — |
| [0x10e240](0x10e240.c) | \`sqlite3\_value\_pointer\` | 将调用转交给 sqlite3\_value\_pointer，不传入参数。 | 已注释 | — |
| [0x10e250](0x10e250.c) | \`sqlite3\_malloc64\` | 将调用转交给 sqlite3\_malloc64，不传入参数。 | 已注释 | — |
| [0x10e260](0x10e260.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x10e270](0x10e270.c) | \`sqlite3\_prepare\_v3\` | 将调用转交给 sqlite3\_prepare\_v3，不传入参数。 | 已注释 | — |
| [0x10e280](0x10e280.c) | \`sqlite3\_busy\_handler\` | 将调用转交给 sqlite3\_busy\_handler，不传入参数。 | 已注释 | — |
| [0x10e290](0x10e290.c) | \`sqlite3\_vfs\_find\` | 将调用转交给 sqlite3\_vfs\_find，不传入参数。 | 已注释 | — |
| [0x10e2a0](0x10e2a0.c) | \`sqlite3\_value\_nochange\` | 将调用转交给 sqlite3\_value\_nochange，不传入参数。 | 已注释 | — |
| [0x10e2b0](0x10e2b0.c) | \`sqlite3\_result\_int\` | 将调用转交给 sqlite3\_result\_int，不传入参数。 | 已注释 | — |
| [0x10e2c0](0x10e2c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x10e2d0](0x10e2d0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x10e2e0](0x10e2e0.c) | \`sqlite3\_bind\_parameter\_count\` | 将调用转交给 sqlite3\_bind\_parameter\_count，不传入参数。 | 已注释 | — |
| [0x10e2f0](0x10e2f0.c) | \`sqlite3\_sourceid\` | 将调用转交给 sqlite3\_sourceid，不传入参数。 | 已注释 | — |
| [0x10e300](0x10e300.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x10e310](0x10e310.c) | \`sqlite3\_mutex\_free\` | 将调用转交给 sqlite3\_mutex\_free，不传入参数。 | 已注释 | — |
| [0x10e320](0x10e320.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 将调用转发给外部函数 fchmod。 | 外部符号 | 调用约定未知 |
| [0x10e330](0x10e330.c) | \`sqlite3\_str\_reset\` | 将调用转交给 sqlite3\_str\_reset，不传入参数。 | 已注释 | — |
| [0x10e340](0x10e340.c) | \`sqlite3\_result\_null\` | 将调用转交给 sqlite3\_result\_null，不传入参数。 | 已注释 | — |
| [0x10e350](0x10e350.c) | \`sqlite3\_value\_type\` | 将调用转交给 sqlite3\_value\_type，不传入参数。 | 已注释 | — |
| [0x10e360](0x10e360.c) | \`&lt;EXTERNAL&gt;::strerror\_r\` | 将调用转发给外部函数 strerror\_r。 | 外部符号 | 调用约定未知 |
| [0x10e370](0x10e370.c) | \`sqlite3\_status64\` | 将调用转交给 sqlite3\_status64，不传入参数。 | 已注释 | — |
| [0x10e380](0x10e380.c) | \`sqlite3\_errcode\` | 将调用转交给 sqlite3\_errcode，不传入参数。 | 已注释 | — |
| [0x10e390](0x10e390.c) | \`sqlite3\_compileoption\_used\` | 将调用转交给 sqlite3\_compileoption\_used，不传入参数。 | 已注释 | — |
| [0x10e3a0](0x10e3a0.c) | \`sqlite3\_complete\` | 将调用转交给 sqlite3\_complete，不传入参数。 | 已注释 | — |
| [0x10e3b0](0x10e3b0.c) | \`sqlite3\_column\_int\` | 将调用转交给 sqlite3\_column\_int，不传入参数。 | 已注释 | — |
| [0x10e3c0](0x10e3c0.c) | \`sqlite3\_errmsg\` | 将调用转交给 sqlite3\_errmsg，不传入参数。 | 已注释 | — |
| [0x10e3d0](0x10e3d0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x10e3e0](0x10e3e0.c) | \`sqlite3\_column\_type\` | 将调用转交给 sqlite3\_column\_type，不传入参数。 | 已注释 | — |
| [0x10e3f0](0x10e3f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x10e400](0x10e400.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x10e410](0x10e410.c) | \`sqlite3\_step\` | 将调用转交给 sqlite3\_step，不传入参数。 | 已注释 | — |
| [0x10e420](0x10e420.c) | \`sqlite3\_backup\_finish\` | 将调用转交给 sqlite3\_backup\_finish，不传入参数。 | 已注释 | — |
| [0x10e430](0x10e430.c) | \`sqlite3\_vtab\_on\_conflict\` | 将调用转交给 sqlite3\_vtab\_on\_conflict，不传入参数。 | 已注释 | — |
| [0x10e440](0x10e440.c) | \`sqlite3\_aggregate\_context\` | 将调用转交给 sqlite3\_aggregate\_context，不传入参数。 | 已注释 | — |
| [0x10e450](0x10e450.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x10e460](0x10e460.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x10e470](0x10e470.c) | \`sqlite3\_column\_int64\` | 将调用转交给 sqlite3\_column\_int64，不传入参数。 | 已注释 | — |
| [0x10e480](0x10e480.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x10e490](0x10e490.c) | \`sqlite3\_data\_count\` | 将调用转交给 sqlite3\_data\_count，不传入参数。 | 已注释 | — |
| [0x10e4a0](0x10e4a0.c) | \`sqlite3\_uri\_parameter\` | 将调用转交给 sqlite3\_uri\_parameter，不传入参数。 | 已注释 | — |
| [0x10e4b0](0x10e4b0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x10e4c0](0x10e4c0.c) | \`sqlite3\_overload\_function\` | 将调用转交给 sqlite3\_overload\_function，不传入参数。 | 已注释 | — |
| [0x10e4d0](0x10e4d0.c) | \`sqlite3\_close\` | 将调用转交给 sqlite3\_close，不传入参数。 | 已注释 | — |
| [0x10e4e0](0x10e4e0.c) | \`sqlite3\_result\_error\_toobig\` | 将调用转交给 sqlite3\_result\_error\_toobig，不传入参数。 | 已注释 | — |
| [0x10e4f0](0x10e4f0.c) | \`sqlite3\_blob\_reopen\` | 将调用转交给 sqlite3\_blob\_reopen，不传入参数。 | 已注释 | — |
| [0x10e500](0x10e500.c) | \`sqlite3\_free\_table\` | 将调用转交给 sqlite3\_free\_table，不传入参数。 | 已注释 | — |
| [0x10e510](0x10e510.c) | \`sqlite3\_release\_memory\` | 将调用转交给 sqlite3\_release\_memory，不传入参数。 | 已注释 | — |
| [0x10e520](0x10e520.c) | \`sqlite3\_snprintf\` | 将调用转交给 sqlite3\_snprintf，不传入参数。 | 已注释 | — |
| [0x10e530](0x10e530.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x10e540](0x10e540.c) | \`sqlite3\_blob\_write\` | 将调用转交给 sqlite3\_blob\_write，不传入参数。 | 已注释 | — |
| [0x10e550](0x10e550.c) | \`sqlite3\_column\_bytes\` | 将调用转交给 sqlite3\_column\_bytes，不传入参数。 | 已注释 | — |
| [0x10e560](0x10e560.c) | \`sqlite3\_column\_count\` | 将调用转交给 sqlite3\_column\_count，不传入参数。 | 已注释 | — |
| [0x10e570](0x10e570.c) | \`sqlite3\_randomness\` | 将调用转交给 sqlite3\_randomness，不传入参数。 | 已注释 | — |
| [0x10e580](0x10e580.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x10e590](0x10e590.c) | \`sqlite3\_set\_auxdata\` | 将调用转交给 sqlite3\_set\_auxdata，不传入参数。 | 已注释 | — |
| [0x10e5a0](0x10e5a0.c) | \`sqlite3\_bind\_double\` | 将调用转交给 sqlite3\_bind\_double，不传入参数。 | 已注释 | — |
| [0x10e5b0](0x10e5b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x10e5c0](0x10e5c0.c) | \`sqlite3\_column\_text\` | 将调用转交给 sqlite3\_column\_text，不传入参数。 | 已注释 | — |
| [0x10e5d0](0x10e5d0.c) | \`sqlite3\_mutex\_leave\` | 将调用转交给 sqlite3\_mutex\_leave，不传入参数。 | 已注释 | — |
| [0x10e5e0](0x10e5e0.c) | \`sqlite3\_get\_auxdata\` | 将调用转交给 sqlite3\_get\_auxdata，不传入参数。 | 已注释 | — |
| [0x10e5f0](0x10e5f0.c) | \`sqlite3\_wal\_hook\` | 将调用转交给 sqlite3\_wal\_hook，不传入参数。 | 已注释 | — |
| [0x10e600](0x10e600.c) | \`sqlite3\_vsnprintf\` | 将调用转交给 sqlite3\_vsnprintf，不传入参数。 | 已注释 | — |
| [0x10e610](0x10e610.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 将调用转发给外部函数 rmdir。 | 外部符号 | 调用约定未知 |
| [0x10e620](0x10e620.c) | \`&lt;EXTERNAL&gt;::posix\_fallocate64\` | 将调用转发给外部函数 posix\_fallocate64。 | 外部符号 | 调用约定未知 |
| [0x10e630](0x10e630.c) | \`sqlite3\_compileoption\_get\` | 将调用转交给 sqlite3\_compileoption\_get，不传入参数。 | 已注释 | — |
| [0x10e640](0x10e640.c) | \`sqlite3\_value\_text16\` | 将调用转交给 sqlite3\_value\_text16，不传入参数。 | 已注释 | — |
| [0x10e650](0x10e650.c) | \`sqlite3\_str\_value\` | 将调用转交给 sqlite3\_str\_value，不传入参数。 | 已注释 | — |
| [0x10e660](0x10e660.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x10e670](0x10e670.c) | \`sqlite3\_bind\_null\` | 将调用转交给 sqlite3\_bind\_null，不传入参数。 | 已注释 | — |
| [0x10e680](0x10e680.c) | \`sqlite3\_mutex\_enter\` | 将调用转交给 sqlite3\_mutex\_enter，不传入参数。 | 已注释 | — |
| [0x10e690](0x10e690.c) | \`sqlite3\_memory\_used\` | 将调用转交给 sqlite3\_memory\_used，不传入参数。 | 已注释 | — |
| [0x10e6a0](0x10e6a0.c) | \`sqlite3\_os\_end\` | 将调用转交给 sqlite3\_os\_end，不传入参数。 | 已注释 | — |
| [0x10e6b0](0x10e6b0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x10e6c0](0x10e6c0.c) | \`sqlite3\_blob\_read\` | 将调用转交给 sqlite3\_blob\_read，不传入参数。 | 已注释 | — |
| [0x10e6d0](0x10e6d0.c) | \`sqlite3\_context\_db\_handle\` | 将调用转交给 sqlite3\_context\_db\_handle，不传入参数。 | 已注释 | — |
| [0x10e6e0](0x10e6e0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x10e6f0](0x10e6f0.c) | \`sqlite3\_value\_free\` | 将调用转交给 sqlite3\_value\_free，不传入参数。 | 已注释 | — |
| [0x10e700](0x10e700.c) | \`sqlite3\_result\_value\` | 将调用转交给 sqlite3\_result\_value，不传入参数。 | 已注释 | — |
| [0x10e710](0x10e710.c) | \`sqlite3\_bind\_value\` | 将调用转交给 sqlite3\_bind\_value，不传入参数。 | 已注释 | — |
| [0x10e720](0x10e720.c) | \`sqlite3\_db\_config\` | 将调用转交给 sqlite3\_db\_config，不传入参数。 | 已注释 | — |
| [0x10e730](0x10e730.c) | \`sqlite3\_blob\_bytes\` | 将调用转交给 sqlite3\_blob\_bytes，不传入参数。 | 已注释 | — |
| [0x10e740](0x10e740.c) | \`sqlite3\_blob\_close\` | 将调用转交给 sqlite3\_blob\_close，不传入参数。 | 已注释 | — |
| [0x10e750](0x10e750.c) | \`sqlite3\_result\_error\_code\` | 将调用转交给 sqlite3\_result\_error\_code，不传入参数。 | 已注释 | — |
| [0x10e760](0x10e760.c) | \`sqlite3\_stricmp\` | 将调用转交给 sqlite3\_stricmp，不传入参数。 | 已注释 | — |
| [0x10e770](0x10e770.c) | \`sqlite3\_vmprintf\` | 将调用转交给 sqlite3\_vmprintf，不传入参数。 | 已注释 | — |
| [0x10e780](0x10e780.c) | \`sqlite3\_changes\` | 将调用转交给 sqlite3\_changes，不传入参数。 | 已注释 | — |
| [0x10e790](0x10e790.c) | \`sqlite3\_value\_subtype\` | 将调用转交给 sqlite3\_value\_subtype，不传入参数。 | 已注释 | — |
| [0x10e7a0](0x10e7a0.c) | \`sqlite3\_wal\_checkpoint\_v2\` | 将调用转交给 sqlite3\_wal\_checkpoint\_v2，不传入参数。 | 已注释 | — |
| [0x10e7b0](0x10e7b0.c) | \`sqlite3\_value\_bytes16\` | 将调用转交给 sqlite3\_value\_bytes16，不传入参数。 | 已注释 | — |
| [0x10e7c0](0x10e7c0.c) | \`sqlite3\_result\_double\` | 将调用转交给 sqlite3\_result\_double，不传入参数。 | 已注释 | — |
| [0x10e7d0](0x10e7d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x10e7e0](0x10e7e0.c) | \`sqlite3\_result\_zeroblob64\` | 将调用转交给 sqlite3\_result\_zeroblob64，不传入参数。 | 已注释 | — |
| [0x10e7f0](0x10e7f0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x10e800](0x10e800.c) | \`sqlite3\_result\_subtype\` | 将调用转交给 sqlite3\_result\_subtype，不传入参数。 | 已注释 | — |
| [0x10e810](0x10e810.c) | \`sqlite3\_db\_release\_memory\` | 将调用转交给 sqlite3\_db\_release\_memory，不传入参数。 | 已注释 | — |
| [0x10e820](0x10e820.c) | \`sqlite3\_bind\_text\` | 将调用转交给 sqlite3\_bind\_text，不传入参数。 | 已注释 | — |
| [0x10e830](0x10e830.c) | \`sqlite3\_result\_text64\` | 将调用转交给 sqlite3\_result\_text64，不传入参数。 | 已注释 | — |
| [0x10e840](0x10e840.c) | \`&lt;EXTERNAL&gt;::log\` | 将调用转发给外部函数 log。 | 外部符号 | 调用约定未知 |
| [0x10e850](0x10e850.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x10e860](0x10e860.c) | \`sqlite3\_msize\` | 将调用转交给 sqlite3\_msize，不传入参数。 | 已注释 | — |
| [0x10e870](0x10e870.c) | \`sqlite3\_declare\_vtab\` | 将调用转交给 sqlite3\_declare\_vtab，不传入参数。 | 已注释 | — |
| [0x10e880](0x10e880.c) | \`sqlite3\_table\_column\_metadata\` | 将调用转交给 sqlite3\_table\_column\_metadata，不传入参数。 | 已注释 | — |
| [0x10e890](0x10e890.c) | \`sqlite3\_bind\_blob\` | 将调用转交给 sqlite3\_bind\_blob，不传入参数。 | 已注释 | — |
| [0x10e8a0](0x10e8a0.c) | \`sqlite3\_os\_init\` | 将调用转交给 sqlite3\_os\_init，不传入参数。 | 已注释 | — |
| [0x10e8b0](0x10e8b0.c) | \`sqlite3\_result\_pointer\` | 将调用转交给 sqlite3\_result\_pointer，不传入参数。 | 已注释 | — |
| [0x10e8c0](0x10e8c0.c) | \`sqlite3\_value\_dup\` | 将调用转交给 sqlite3\_value\_dup，不传入参数。 | 已注释 | — |
| [0x10e8d0](0x10e8d0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x10e8e0](0x10e8e0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x10e8f0](0x10e8f0.c) | \`sqlite3\_prepare\` | 将调用转交给 sqlite3\_prepare，不传入参数。 | 已注释 | — |
| [0x10e900](0x10e900.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x10e910](0x10e910.c) | \`sqlite3\_backup\_step\` | 将调用转交给 sqlite3\_backup\_step，不传入参数。 | 已注释 | — |
| [0x10e920](0x10e920.c) | \`sqlite3\_value\_bytes\` | 将调用转交给 sqlite3\_value\_bytes，不传入参数。 | 已注释 | — |
| [0x10e930](0x10e930.c) | \`sqlite3\_wal\_checkpoint\` | 将调用转交给 sqlite3\_wal\_checkpoint，不传入参数。 | 已注释 | — |
| [0x10e940](0x10e940.c) | \`&lt;EXTERNAL&gt;::utimes\` | 将调用转发给外部函数 utimes。 | 外部符号 | 调用约定未知 |
| [0x10e950](0x10e950.c) | \`sqlite3\_log\` | 将调用转交给 sqlite3\_log，不传入参数。 | 已注释 | — |
| [0x10e960](0x10e960.c) | \`sqlite3\_finalize\` | 将调用转交给 sqlite3\_finalize，不传入参数。 | 已注释 | — |
| [0x10e970](0x10e970.c) | \`sqlite3\_prepare\_v2\` | 将调用转交给 sqlite3\_prepare\_v2，不传入参数。 | 已注释 | — |
| [0x10e980](0x10e980.c) | \`sqlite3\_strglob\` | 将调用转交给 sqlite3\_strglob，不传入参数。 | 已注释 | — |
| [0x10e990](0x10e990.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x10e9a0](0x10e9a0.c) | \`sqlite3\_mutex\_try\` | 将调用转交给 sqlite3\_mutex\_try，不传入参数。 | 已注释 | — |
| [0x10e9b0](0x10e9b0.c) | \`sqlite3\_last\_insert\_rowid\` | 将调用转交给 sqlite3\_last\_insert\_rowid，不传入参数。 | 已注释 | — |
| [0x10e9c0](0x10e9c0.c) | \`sqlite3\_result\_blob\` | 将调用转交给 sqlite3\_result\_blob，不传入参数。 | 已注释 | — |
| [0x10e9d0](0x10e9d0.c) | \`sqlite3\_value\_double\` | 将调用转交给 sqlite3\_value\_double，不传入参数。 | 已注释 | — |
| [0x10e9e0](0x10e9e0.c) | \`sqlite3\_file\_control\` | 将调用转交给 sqlite3\_file\_control，不传入参数。 | 已注释 | — |
| [0x10e9f0](0x10e9f0.c) | \`sqlite3\_free\` | 将调用转交给 sqlite3\_free，不传入参数。 | 已注释 | — |
| [0x10ea00](0x10ea00.c) | \`sqlite3\_value\_text\` | 将调用转交给 sqlite3\_value\_text，不传入参数。 | 已注释 | — |
| [0x10ea10](0x10ea10.c) | \`sqlite3\_realloc\` | 将调用转交给 sqlite3\_realloc，不传入参数。 | 已注释 | — |
| [0x10ea20](0x10ea20.c) | \`sqlite3\_reset\_auto\_extension\` | 将调用转交给 sqlite3\_reset\_auto\_extension，不传入参数。 | 已注释 | — |
| [0x10ea30](0x10ea30.c) | \`sqlite3\_mprintf\` | 将调用转交给 sqlite3\_mprintf，不传入参数。 | 已注释 | — |
| [0x10ea40](0x10ea40.c) | \`sqlite3\_column\_value\` | 将调用转交给 sqlite3\_column\_value，不传入参数。 | 已注释 | — |
| [0x10ea50](0x10ea50.c) | \`sqlite3\_value\_blob\` | 将调用转交给 sqlite3\_value\_blob，不传入参数。 | 已注释 | — |
| [0x10ea60](0x10ea60.c) | \`sqlite3\_value\_numeric\_type\` | 将调用转交给 sqlite3\_value\_numeric\_type，不传入参数。 | 已注释 | — |
| [0x10ea70](0x10ea70.c) | \`sqlite3\_str\_vappendf\` | 将调用转交给 sqlite3\_str\_vappendf，不传入参数。 | 已注释 | — |
| [0x10ea80](0x10ea80.c) | \`sqlite3\_result\_error\_nomem\` | 将调用转交给 sqlite3\_result\_error\_nomem，不传入参数。 | 已注释 | — |
| [0x10ea90](0x10ea90.c) | \`sqlite3\_str\_new\` | 将调用转交给 sqlite3\_str\_new，不传入参数。 | 已注释 | — |
| [0x10eaa0](0x10eaa0.c) | \`sqlite3\_value\_int64\` | 将调用转交给 sqlite3\_value\_int64，不传入参数。 | 已注释 | — |
| [0x10eab0](0x10eab0.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x10eac0](0x10eac0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x10ead0](0x10ead0.c) | \`sqlite3\_strnicmp\` | 将调用转交给 sqlite3\_strnicmp，不传入参数。 | 已注释 | — |
| [0x10eae0](0x10eae0.c) | \`sqlite3\_create\_function\_v2\` | 将调用转交给 sqlite3\_create\_function\_v2，不传入参数。 | 已注释 | — |
| [0x10eaf0](0x10eaf0.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x10eb00](0x10eb00.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x10eb10](0x10eb10.c) | \`sqlite3\_str\_appendall\` | 将调用转交给 sqlite3\_str\_appendall，不传入参数。 | 已注释 | — |
| [0x10eb20](0x10eb20.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x10eb30](0x10eb30.c) | \`sqlite3\_malloc\` | 将调用转交给 sqlite3\_malloc，不传入参数。 | 已注释 | — |
| [0x10eb40](0x10eb40.c) | \`sqlite3\_result\_int64\` | 将调用转交给 sqlite3\_result\_int64，不传入参数。 | 已注释 | — |
| [0x10eb50](0x10eb50.c) | \`sqlite3\_str\_appendf\` | 将调用转交给 sqlite3\_str\_appendf，不传入参数。 | 已注释 | — |
| [0x10eb60](0x10eb60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x10eb70](0x10eb70.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x10eb80](0x10eb80.c) | \`sqlite3\_load\_extension\` | 将调用转交给 sqlite3\_load\_extension，不传入参数。 | 已注释 | — |
| [0x10eb90](0x10eb90.c) | \`&lt;EXTERNAL&gt;::fchown\` | 将调用转发给外部函数 fchown。 | 外部符号 | 调用约定未知 |
| [0x10eba0](0x10eba0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x10ebb0](0x10ebb0.c) | \`sqlite3\_realloc64\` | 将调用转交给 sqlite3\_realloc64，不传入参数。 | 已注释 | — |
| [0x10ebc0](0x10ebc0.c) | \`sqlite3\_soft\_heap\_limit64\` | 将调用转交给 sqlite3\_soft\_heap\_limit64，不传入参数。 | 已注释 | — |
| [0x10ebd0](0x10ebd0.c) | \`sqlite3\_bind\_zeroblob\` | 将调用转交给 sqlite3\_bind\_zeroblob，不传入参数。 | 已注释 | — |
| [0x10ebe0](0x10ebe0.c) | \`sqlite3\_str\_appendchar\` | 将调用转交给 sqlite3\_str\_appendchar，不传入参数。 | 已注释 | — |
| [0x10ebf0](0x10ebf0.c) | \`entry\` | 功能未能确认；函数体调用了 FUN\_001210f8。 | 未确认 | — |
| [0x10ec38](0x10ec38.c) | \`FUN\_0010ec38\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10ed34](0x10ed34.c) | \`FUN\_0010ed34\` | 功能未能确认；函数体调用了 FUN\_00128a84。 | 未确认 | — |
| [0x10ed70](0x10ed70.c) | \`FUN\_0010ed70\` | 功能未能确认；函数体调用了 FUN\_00129bf8。 | 未确认 | — |
| [0x10edd8](0x10edd8.c) | \`FUN\_0010edd8\` | 功能未能确认；函数体调用了 FUN\_001299f4、FUN\_0011d968。 | 未确认 | — |
| [0x10ee4c](0x10ee4c.c) | \`FUN\_0010ee4c\` | 功能未能确认；函数体调用了 FUN\_001299f4、FUN\_0011d968。 | 未确认 | — |
| [0x10ee9c](0x10ee9c.c) | \`FUN\_0010ee9c\` | 功能未能确认；可见将 5 写入 param\_1 偏移 9 处的操作。 | 未确认 | — |
| [0x10ef18](0x10ef18.c) | \`FUN\_0010ef18\` | 功能未能确认；函数体调用了 FUN\_0013a0f4、FUN\_00128718。 | 未确认 | — |
| [0x10ef98](0x10ef98.c) | \`FUN\_0010ef98\` | 功能未能确认；函数体调用了 FUN\_0013a674、FUN\_0013a0f4。 | 未确认 | — |
| [0x10efe0](0x10efe0.c) | \`FUN\_0010efe0\` | 功能未能确认；可见返回表达式 iVar1 + 1。 | 未确认 | — |
| [0x10f0fc](0x10f0fc.c) | \`FUN\_0010f0fc\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x10f15c](0x10f15c.c) | \`FUN\_0010f15c\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_001154cc。 | 未确认 | — |
| [0x10f230](0x10f230.c) | \`FUN\_0010f230\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x10f378](0x10f378.c) | \`FUN\_0010f378\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_0013a0f4。 | 未确认 | — |
| [0x10f674](0x10f674.c) | \`FUN\_0010f674\` | 功能未能确认；检查条件 param\_9 == 0。 | 未确认 | — |
| [0x10f874](0x10f874.c) | \`FUN\_0010f874\` | 功能未能确认；函数体调用了 FUN\_00142e80。 | 未确认 | — |
| [0x10f990](0x10f990.c) | \`FUN\_0010f990\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x10faa0](0x10faa0.c) | \`FUN\_0010faa0\` | 功能未能确认；可见将 8 写入 lVar4 偏移 0x4a 处的操作。 | 未确认 | — |
| [0x10fb90](0x10fb90.c) | \`FUN\_0010fb90\` | 功能未能确认；函数体调用了 FUN\_0010faa0。 | 未确认 | — |
| [0x10fba0](0x10fba0.c) | \`FUN\_0010fba0\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_0013a098。 | 未确认 | — |
| [0x10fd60](0x10fd60.c) | \`FUN\_0010fd60\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x110090](0x110090.c) | \`FUN\_00110090\` | 功能未能确认；检查条件 param\_6 != 0。 | 未确认 | — |
| [0x110178](0x110178.c) | \`FUN\_00110178\` | 功能未能确认；函数体调用了 FUN\_0013a098、FUN\_001454c0。 | 未确认 | — |
| [0x11026c](0x11026c.c) | \`FUN\_0011026c\` | 功能未能确认；函数体调用了 FUN\_00149c7c、FUN\_0013a2bc。 | 未确认 | — |
| [0x1102e4](0x1102e4.c) | \`FUN\_001102e4\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x1103fc](0x1103fc.c) | \`FUN\_001103fc\` | 功能未能确认；函数体调用了 FUN\_001454c0、FUN\_00162d1c。 | 未确认 | — |
| [0x110464](0x110464.c) | \`FUN\_00110464\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_00139e74。 | 未确认 | — |
| [0x1111e4](0x1111e4.c) | \`FUN\_001111e4\` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 未确认 | — |
| [0x111510](0x111510.c) | \`FUN\_00111510\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1115c0](0x1115c0.c) | \`FUN\_001115c0\` | 功能未能确认；函数体调用了 FUN\_00111510。 | 未确认 | — |
| [0x111638](0x111638.c) | \`FUN\_00111638\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x11188c](0x11188c.c) | \`FUN\_0011188c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x10 处的操作。 | 未确认 | — |
| [0x111a18](0x111a18.c) | \`FUN\_00111a18\` | 功能未能确认；根据 cVar24 分派处理分支。 | 未确认 | — |
| [0x1126a8](0x1126a8.c) | \`FUN\_001126a8\` | 功能未能确认；可见对 sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x11275c](0x11275c.c) | \`FUN\_0011275c\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_001154cc。 | 未确认 | — |
| [0x1127f8](0x1127f8.c) | \`FUN\_001127f8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x112870](0x112870.c) | \`FUN\_00112870\` | 功能未能确认；函数体调用了 FUN\_00144b1c、FUN\_0018d4a4。 | 未确认 | — |
| [0x112934](0x112934.c) | \`FUN\_00112934\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x1129e0](0x1129e0.c) | \`FUN\_001129e0\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1129f8](0x1129f8.c) | \`FUN\_001129f8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x112a28](0x112a28.c) | \`FUN\_00112a28\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x112a60](0x112a60.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001129f8。 | 未确认 | — |
| [0x112aa8](0x112aa8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x112aac](0x112aac.c) | \`FUN\_00112aac\` | 功能未能确认。 | 未确认 | — |
| [0x112adc](0x112adc.c) | \`FUN\_00112adc\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x112b10](0x112b10.c) | \`FUN\_00112b10\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112b1c](0x112b1c.c) | \`FUN\_00112b1c\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112b28](0x112b28.c) | \`FUN\_00112b28\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112b34](0x112b34.c) | \`FUN\_00112b34\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112b4c](0x112b4c.c) | \`FUN\_00112b4c\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112b58](0x112b58.c) | \`FUN\_00112b58\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112b70](0x112b70.c) | \`FUN\_00112b70\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112b84](0x112b84.c) | \`FUN\_00112b84\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112b90](0x112b90.c) | \`FUN\_00112b90\` | 通过表中偏移 0x70 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112b9c](0x112b9c.c) | \`FUN\_00112b9c\` | 通过表中偏移 0x90 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112ba8](0x112ba8.c) | \`FUN\_00112ba8\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112bbc](0x112bbc.c) | \`FUN\_00112bbc\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112bc4](0x112bc4.c) | \`FUN\_00112bc4\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112bcc](0x112bcc.c) | \`FUN\_00112bcc\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112bd4](0x112bd4.c) | \`FUN\_00112bd4\` | 通过表中偏移 0x70 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x112bdc](0x112bdc.c) | \`FUN\_00112bdc\` | 功能未能确认；通过 param\_1 + 0x1e 处的函数指针间接调用。 | 未确认 | — |
| [0x112c44](0x112c44.c) | \`FUN\_00112c44\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x112c90](0x112c90.c) | \`FUN\_00112c90\` | 功能未能确认；检查函数指针 DAT\_001cdd50 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112ca4](0x112ca4.c) | \`FUN\_00112ca4\` | 功能未能确认；检查函数指针 DAT\_001cdd58 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112cd4](0x112cd4.c) | \`FUN\_00112cd4\` | 功能未能确认；可见调用方 sqlite3\_cancel\_auto\_extension。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112cf4](0x112cf4.c) | \`sqlite3\_mutex\_free\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112d08](0x112d08.c) | \`sqlite3\_mutex\_enter\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112d1c](0x112d1c.c) | \`sqlite3\_mutex\_try\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112d34](0x112d34.c) | \`sqlite3\_mutex\_leave\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112d58](0x112d58.c) | \`sqlite3\_release\_memory\` | 直接返回常量 0。 | 已注释 | — |
| [0x112d60](0x112d60.c) | \`FUN\_00112d60\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_001cb700 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112d6c](0x112d6c.c) | \`FUN\_00112d6c\` | 功能未能确认；可见调用方 sqlite3\_str\_vappendf。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112da0](0x112da0.c) | \`sqlite3\_msize\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x112dcc](0x112dcc.c) | \`FUN\_00112dcc\` | 功能未能确认；函数体调用了 FUN\_00112d6c。 | 未确认 | — |
| [0x112dfc](0x112dfc.c) | \`sqlite3\_str\_errcode\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x112e10](0x112e10.c) | \`sqlite3\_str\_length\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x112e24](0x112e24.c) | \`sqlite3\_str\_value\` | 功能未能确认。 | 未确认 | — |
| [0x112e48](0x112e48.c) | \`FUN\_00112e48\` | 功能未能确认。 | 未确认 | — |
| [0x112ed8](0x112ed8.c) | \`FUN\_00112ed8\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x112f2c](0x112f2c.c) | \`FUN\_00112f2c\` | 功能未能确认；检查函数指针 DAT\_001cb850 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112f44](0x112f44.c) | \`FUN\_00112f44\` | 直接返回常量 0。 | 已注释 | — |
| [0x112f6c](0x112f6c.c) | \`FUN\_00112f6c\` | 功能未能确认。 | 未确认 | — |
| [0x112fe0](0x112fe0.c) | \`FUN\_00112fe0\` | 功能未能确认；可见调用方 sqlite3\_stricmp。 | 未确认 | — |
| [0x113018](0x113018.c) | \`sqlite3\_stricmp\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x113038](0x113038.c) | \`FUN\_00113038\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x11328c](0x11328c.c) | \`FUN\_0011328c\` | 功能未能确认；检查 param\_2 与掩码 0xff00000000000000 按位与的结果是否为零。 | 未确认 | — |
| [0x113324](0x113324.c) | \`FUN\_00113324\` | 功能未能确认。 | 未确认 | — |
| [0x11349c](0x11349c.c) | \`FUN\_0011349c\` | 功能未能确认。 | 未确认 | — |
| [0x1134a8](0x1134a8.c) | \`FUN\_001134a8\` | 功能未能确认。 | 未确认 | — |
| [0x1134c8](0x1134c8.c) | \`FUN\_001134c8\` | 返回表达式 (int)param\_1 + ((uint)(param\_1 &gt;&gt; 6) &amp; 1) \* 9 &amp; 0xf 的值。 | 已注释 | — |
| [0x1134dc](0x1134dc.c) | \`FUN\_001134dc\` | 功能未能确认；函数体调用了 FUN\_001134c8。 | 未确认 | — |
| [0x113668](0x113668.c) | \`FUN\_00113668\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x11368c](0x11368c.c) | \`FUN\_0011368c\` | 功能未能确认。 | 未确认 | — |
| [0x1136a4](0x1136a4.c) | \`FUN\_001136a4\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x1136ec](0x1136ec.c) | \`FUN\_001136ec\` | 功能未能确认。 | 未确认 | — |
| [0x113724](0x113724.c) | \`FUN\_00113724\` | 功能未能确认；函数体调用了 FUN\_001136ec、FUN\_00112fe0。 | 未确认 | — |
| [0x1137b4](0x1137b4.c) | \`FUN\_001137b4\` | 功能未能确认；可见调用方 sqlite3\_create\_module\_v2。 | 未确认 | — |
| [0x1137d0](0x1137d0.c) | \`FUN\_001137d0\` | 功能未能确认。 | 未确认 | — |
| [0x113834](0x113834.c) | \`FUN\_00113834\` | 将调用转交给 sqlite3\_mutex\_enter。 | 已注释 | — |
| [0x113840](0x113840.c) | \`FUN\_00113840\` | 将调用转交给 sqlite3\_mutex\_leave。 | 已注释 | — |
| [0x11384c](0x11384c.c) | \`FUN\_0011384c\` | 功能未能确认。 | 未确认 | — |
| [0x1138ac](0x1138ac.c) | \`FUN\_001138ac\` | 功能未能确认；可见将 1 写入 lVar2 偏移 0x21 处的操作。 | 未确认 | — |
| [0x113964](0x113964.c) | \`FUN\_00113964\` | 功能未能确认。 | 未确认 | — |
| [0x1139a4](0x1139a4.c) | \`FUN\_001139a4\` | 功能未能确认。 | 未确认 | — |
| [0x1139d0](0x1139d0.c) | \`FUN\_001139d0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x113a28](0x113a28.c) | \`FUN\_00113a28\` | 功能未能确认；函数体调用了 FUN\_001139d0。 | 未确认 | — |
| [0x113a6c](0x113a6c.c) | \`FUN\_00113a6c\` | 功能未能确认；检查条件 \*param\_1 &lt; 0xf81。 | 未确认 | — |
| [0x113afc](0x113afc.c) | \`FUN\_00113afc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x113b98](0x113b98.c) | \`FUN\_00113b98\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x113bc0](0x113bc0.c) | \`FUN\_00113bc0\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x113be8](0x113be8.c) | \`FUN\_00113be8\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x113c7c](0x113c7c.c) | \`FUN\_00113c7c\` | 功能未能确认；函数体调用了 FUN\_00113afc、FUN\_00113b98。 | 未确认 | — |
| [0x113cb8](0x113cb8.c) | \`FUN\_00113cb8\` | 功能未能确认；函数体调用了 FUN\_00113afc。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x113d00](0x113d00.c) | \`FUN\_00113d00\` | 功能未能确认；检查 uVar1 与掩码 0x11 按位与的结果是否为零。 | 未确认 | — |
| [0x113d34](0x113d34.c) | \`FUN\_00113d34\` | 功能未能确认；函数体调用了 FUN\_00113afc、FUN\_00113b98。 | 未确认 | — |
| [0x113d74](0x113d74.c) | \`FUN\_00113d74\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x113de0](0x113de0.c) | \`FUN\_00113de0\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x113e48](0x113e48.c) | \`FUN\_00113e48\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x113ed8](0x113ed8.c) | \`FUN\_00113ed8\` | 功能未能确认。 | 未确认 | — |
| [0x113f3c](0x113f3c.c) | \`FUN\_00113f3c\` | 功能未能确认；函数体调用了 FUN\_00113f3c。 | 未确认 | — |
| [0x113f98](0x113f98.c) | \`FUN\_00113f98\` | 功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。 | 未确认 | — |
| [0x114020](0x114020.c) | \`FUN\_00114020\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x114074](0x114074.c) | \`FUN\_00114074\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x1140bc](0x1140bc.c) | \`FUN\_001140bc\` | 功能未能确认；函数体调用了 FUN\_001134a8、FUN\_00112b1c。 | 未确认 | — |
| [0x1140f4](0x1140f4.c) | \`FUN\_001140f4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x15 处的操作。 | 未确认 | — |
| [0x114150](0x114150.c) | \`FUN\_00114150\` | 功能未能确认。 | 未确认 | — |
| [0x114170](0x114170.c) | \`FUN\_00114170\` | 功能未能确认；函数体调用了 FUN\_0011349c、FUN\_001134a8。 | 未确认 | — |
| [0x1141c0](0x1141c0.c) | \`FUN\_001141c0\` | 功能未能确认；函数体调用了 FUN\_00112b34、FUN\_00112b4c。 | 未确认 | — |
| [0x114208](0x114208.c) | \`FUN\_00114208\` | 功能未能确认；函数体调用了 FUN\_00112b58。 | 未确认 | — |
| [0x114268](0x114268.c) | \`FUN\_00114268\` | 通过表中偏移 0x108 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x114270](0x114270.c) | \`FUN\_00114270\` | 功能未能确认；可见将 param\_1 写入 lVar3 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x1142b8](0x1142b8.c) | \`FUN\_001142b8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1142c4](0x1142c4.c) | \`FUN\_001142c4\` | 功能未能确认。 | 未确认 | — |
| [0x114308](0x114308.c) | \`FUN\_00114308\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1143b4](0x1143b4.c) | \`FUN\_001143b4\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1143d4](0x1143d4.c) | \`FUN\_001143d4\` | 功能未能确认；函数体调用了 FUN\_00112b4c。 | 未确认 | — |
| [0x11445c](0x11445c.c) | \`FUN\_0011445c\` | 功能未能确认；函数体调用了 FUN\_00112b1c、FUN\_00112b34。 | 未确认 | — |
| [0x114510](0x114510.c) | \`FUN\_00114510\` | 功能未能确认。 | 未确认 | — |
| [0x11453c](0x11453c.c) | \`FUN\_0011453c\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x114568](0x114568.c) | \`sqlite3\_enable\_shared\_cache\` | 功能未能确认；可见将 param\_1 写入 DAT\_001cb814 的操作。 | 未确认 | — |
| [0x114578](0x114578.c) | \`FUN\_00114578\` | 功能未能确认。 | 未确认 | — |
| [0x1145f4](0x1145f4.c) | \`FUN\_001145f4\` | 功能未能确认。 | 未确认 | — |
| [0x114640](0x114640.c) | \`FUN\_00114640\` | 功能未能确认；函数体调用了 FUN\_00113324。 | 未确认 | — |
| [0x1147b0](0x1147b0.c) | \`FUN\_001147b0\` | 功能未能确认。 | 未确认 | — |
| [0x114880](0x114880.c) | \`FUN\_00114880\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x1148b8](0x1148b8.c) | \`FUN\_001148b8\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x114910](0x114910.c) | \`FUN\_00114910\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x114920](0x114920.c) | \`FUN\_00114920\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x114978](0x114978.c) | \`FUN\_00114978\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x46 处的操作。 | 未确认 | — |
| [0x1149bc](0x1149bc.c) | \`FUN\_001149bc\` | 功能未能确认。 | 未确认 | — |
| [0x114a08](0x114a08.c) | \`FUN\_00114a08\` | 功能未能确认；函数体调用了 FUN\_001149bc。 | 未确认 | — |
| [0x114a20](0x114a20.c) | \`FUN\_00114a20\` | 功能未能确认。 | 未确认 | — |
| [0x114a64](0x114a64.c) | \`sqlite3\_backup\_remaining\` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x114a6c](0x114a6c.c) | \`sqlite3\_backup\_pagecount\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x114a74](0x114a74.c) | \`FUN\_00114a74\` | 功能未能确认；可见调用方 sqlite3\_value\_int64。 | 未确认 | — |
| [0x114aac](0x114aac.c) | \`FUN\_00114aac\` | 功能未能确认；可见调用方 sqlite3\_value\_int64。 | 未确认 | — |
| [0x114ad8](0x114ad8.c) | \`FUN\_00114ad8\` | 功能未能确认；函数体调用了 FUN\_00114a74。 | 未确认 | — |
| [0x114b2c](0x114b2c.c) | \`FUN\_00114b2c\` | 功能未能确认。 | 未确认 | — |
| [0x114b68](0x114b68.c) | \`FUN\_00114b68\` | 功能未能确认。 | 未确认 | — |
| [0x114b84](0x114b84.c) | \`FUN\_00114b84\` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 未确认 | — |
| [0x114ba8](0x114ba8.c) | \`FUN\_00114ba8\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x114be0](0x114be0.c) | \`FUN\_00114be0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x118 处的操作。 | 未确认 | — |
| [0x114c14](0x114c14.c) | \`FUN\_00114c14\` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 未确认 | — |
| [0x114c70](0x114c70.c) | \`FUN\_00114c70\` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 未确认 | — |
| [0x114cf4](0x114cf4.c) | \`FUN\_00114cf4\` | 功能未能确认；根据 param\_2 &amp; 0xffffffff 分派处理分支。 | 未确认 | — |
| [0x114e10](0x114e10.c) | \`FUN\_00114e10\` | 功能未能确认；可见调用方 sqlite3\_set\_authorizer。 | 未确认 | — |
| [0x114e34](0x114e34.c) | \`sqlite3\_expired\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x114e50](0x114e50.c) | \`FUN\_00114e50\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x114ecc](0x114ecc.c) | \`sqlite3\_value\_subtype\` | 功能未能确认。 | 未确认 | — |
| [0x114ee4](0x114ee4.c) | \`sqlite3\_value\_type\` | 返回表达式 (&amp;DAT\_001aa7c8)\[(ulong)\*(ushort \*)(param\_1 + 8) &amp; 0x1f\] 的值。 | 已注释 | — |
| [0x114efc](0x114efc.c) | \`sqlite3\_value\_nochange\` | 返回表达式 ((\*(ushort \*)(param\_1 + 8) ^ 0xffff) &amp; 0x4001) == 0 的值。 | 已注释 | — |
| [0x114f10](0x114f10.c) | \`sqlite3\_result\_subtype\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x114f28](0x114f28.c) | \`sqlite3\_user\_data\` | 返回表达式 \*(undefined8 \*)(\*(long \*)(param\_1 + 8) + 8) 的值。 | 已注释 | — |
| [0x114f34](0x114f34.c) | \`sqlite3\_context\_db\_handle\` | 返回表达式 \*(undefined8 \*)(\*param\_1 + 0x28) 的值。 | 已注释 | — |
| [0x114f40](0x114f40.c) | \`sqlite3\_vtab\_nochange\` | 将调用转交给 sqlite3\_value\_nochange。 | 已注释 | — |
| [0x114f48](0x114f48.c) | \`FUN\_00114f48\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x48 处的操作。 | 未确认 | — |
| [0x114f8c](0x114f8c.c) | \`sqlite3\_get\_auxdata\` | 功能未能确认。 | 未确认 | — |
| [0x114fd0](0x114fd0.c) | \`sqlite3\_aggregate\_count\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(param\_1 + 0x10) + 0xc) 的值。 | 已注释 | — |
| [0x114fdc](0x114fdc.c) | \`sqlite3\_column\_count\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x114ff0](0x114ff0.c) | \`sqlite3\_data\_count\` | 功能未能确认。 | 未确认 | — |
| [0x11500c](0x11500c.c) | \`sqlite3\_bind\_parameter\_count\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x115020](0x115020.c) | \`sqlite3\_bind\_parameter\_name\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x115030](0x115030.c) | \`sqlite3\_db\_handle\` | 功能未能确认。 | 未确认 | — |
| [0x115044](0x115044.c) | \`sqlite3\_stmt\_readonly\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11505c](0x11505c.c) | \`sqlite3\_stmt\_busy\` | 功能未能确认。 | 未确认 | — |
| [0x11508c](0x11508c.c) | \`sqlite3\_next\_stmt\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1150d0](0x1150d0.c) | \`sqlite3\_sql\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1150e4](0x1150e4.c) | \`sqlite3\_blob\_bytes\` | 功能未能确认。 | 未确认 | — |
| [0x115100](0x115100.c) | \`FUN\_00115100\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x1151e4](0x1151e4.c) | \`FUN\_001151e4\` | 功能未能确认。 | 未确认 | — |
| [0x11520c](0x11520c.c) | \`FUN\_0011520c\` | 功能未能确认。 | 未确认 | — |
| [0x11524c](0x11524c.c) | \`FUN\_0011524c\` | 功能未能确认；可见返回表达式 1 &lt; iVar1。 | 未确认 | — |
| [0x115268](0x115268.c) | \`FUN\_00115268\` | 功能未能确认。 | 未确认 | — |
| [0x115290](0x115290.c) | \`FUN\_00115290\` | 功能未能确认；函数体调用了 FUN\_00112fe0。 | 未确认 | — |
| [0x1152e4](0x1152e4.c) | \`FUN\_001152e4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x11541c](0x11541c.c) | \`FUN\_0011541c\` | 功能未能确认。 | 未确认 | — |
| [0x1154cc](0x1154cc.c) | \`FUN\_001154cc\` | 功能未能确认。 | 未确认 | — |
| [0x115500](0x115500.c) | \`FUN\_00115500\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x115544](0x115544.c) | \`FUN\_00115544\` | 功能未能确认。 | 未确认 | — |
| [0x11558c](0x11558c.c) | \`FUN\_0011558c\` | 功能未能确认；函数体调用了 FUN\_00115544。 | 未确认 | — |
| [0x1156dc](0x1156dc.c) | \`FUN\_001156dc\` | 功能未能确认；函数体调用了 FUN\_00115544。 | 未确认 | — |
| [0x1156e8](0x1156e8.c) | \`sqlite3\_set\_authorizer\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x115738](0x115738.c) | \`FUN\_00115738\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x115800](0x115800.c) | \`FUN\_00115800\` | 功能未能确认；函数体调用了 FUN\_00112fe0、FUN\_001137b4。 | 未确认 | — |
| [0x115888](0x115888.c) | \`FUN\_00115888\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x11590c](0x11590c.c) | \`FUN\_0011590c\` | 功能未能确认。 | 未确认 | — |
| [0x11594c](0x11594c.c) | \`FUN\_0011594c\` | 功能未能确认；检查条件 \*param\_1 != 0x28。 | 未确认 | — |
| [0x115b00](0x115b00.c) | \`FUN\_00115b00\` | 功能未能确认。 | 未确认 | — |
| [0x115b58](0x115b58.c) | \`FUN\_00115b58\` | 功能未能确认；函数体调用了 FUN\_00115b58。 | 未确认 | — |
| [0x115bd4](0x115bd4.c) | \`FUN\_00115bd4\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x115bec](0x115bec.c) | \`FUN\_00115bec\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x21 处的操作。 | 未确认 | — |
| [0x115c04](0x115c04.c) | \`FUN\_00115c04\` | 将调用转交给 FUN\_001137b4。 | 已注释 | — |
| [0x115c14](0x115c14.c) | \`FUN\_00115c14\` | 功能未能确认；函数体调用了 FUN\_00112fe0。 | 未确认 | — |
| [0x115d30](0x115d30.c) | \`sqlite3\_cancel\_auto\_extension\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x115dbc](0x115dbc.c) | \`FUN\_00115dbc\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x115e20](0x115e20.c) | \`FUN\_00115e20\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x115ecc](0x115ecc.c) | \`FUN\_00115ecc\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x115f34](0x115f34.c) | \`FUN\_00115f34\` | 功能未能确认；函数体调用了 FUN\_00115f34。 | 未确认 | — |
| [0x115fcc](0x115fcc.c) | \`FUN\_00115fcc\` | 功能未能确认；函数体调用了 FUN\_00115fcc。 | 未确认 | — |
| [0x116074](0x116074.c) | \`FUN\_00116074\` | 功能未能确认；检查条件 param\_1 == 0x7d。 | 未确认 | — |
| [0x1160f8](0x1160f8.c) | \`FUN\_001160f8\` | 功能未能确认；函数体调用了 FUN\_00112fe0。 | 未确认 | — |
| [0x1161b4](0x1161b4.c) | \`sqlite3\_vtab\_on\_conflict\` | 返回表达式 (&amp;DAT\_001aa7e8)\[(int)(\*(byte \*)(param\_1 + 0x66) - 1)\] 的值。 | 已注释 | — |
| [0x1161d0](0x1161d0.c) | \`FUN\_001161d0\` | 功能未能确认。 | 未确认 | — |
| [0x116250](0x116250.c) | \`FUN\_00116250\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x116274](0x116274.c) | \`FUN\_00116274\` | 功能未能确认；可见将 param\_3 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x116354](0x116354.c) | \`FUN\_00116354\` | 功能未能确认。 | 未确认 | — |
| [0x116390](0x116390.c) | \`FUN\_00116390\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x116448](0x116448.c) | \`FUN\_00116448\` | 功能未能确认。 | 未确认 | — |
| [0x11651c](0x11651c.c) | \`FUN\_0011651c\` | 功能未能确认。 | 未确认 | — |
| [0x116624](0x116624.c) | \`sqlite3\_keyword\_name\` | 功能未能确认；可见返回表达式 0x87 &lt; param\_1。 | 未确认 | — |
| [0x116668](0x116668.c) | \`sqlite3\_keyword\_count\` | 直接返回常量 0x88。 | 已注释 | — |
| [0x116670](0x116670.c) | \`sqlite3\_libversion\` | 功能未能确认。 | 未确认 | — |
| [0x11667c](0x11667c.c) | \`sqlite3\_libversion\_number\` | 直接返回常量 0x2e286b。 | 已注释 | — |
| [0x116688](0x116688.c) | \`sqlite3\_threadsafe\` | 直接返回常量 1。 | 已注释 | — |
| [0x116690](0x116690.c) | \`sqlite3\_db\_mutex\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x116698](0x116698.c) | \`FUN\_00116698\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1166d0](0x1166d0.c) | \`sqlite3\_last\_insert\_rowid\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x1166d8](0x1166d8.c) | \`sqlite3\_set\_last\_insert\_rowid\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116708](0x116708.c) | \`sqlite3\_changes\` | 读取并返回 param\_1 偏移 0x74 处的字段。 | 已注释 | — |
| [0x116710](0x116710.c) | \`sqlite3\_total\_changes\` | 读取并返回 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x116798](0x116798.c) | \`FUN\_00116798\` | 功能未能确认。 | 未确认 | — |
| [0x116814](0x116814.c) | \`sqlite3\_busy\_handler\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116868](0x116868.c) | \`sqlite3\_progress\_handler\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1168c0](0x1168c0.c) | \`sqlite3\_interrupt\` | 将 1 写入 param\_1 偏移 0x158 处的字段。 | 已注释 | — |
| [0x1168cc](0x1168cc.c) | \`sqlite3\_trace\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116924](0x116924.c) | \`sqlite3\_trace\_v2\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116984](0x116984.c) | \`sqlite3\_profile\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1169cc](0x1169cc.c) | \`sqlite3\_commit\_hook\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116a14](0x116a14.c) | \`sqlite3\_update\_hook\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116a5c](0x116a5c.c) | \`sqlite3\_rollback\_hook\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116aa4](0x116aa4.c) | \`sqlite3\_wal\_hook\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116aec](0x116aec.c) | \`sqlite3\_system\_errno\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x116b00](0x116b00.c) | \`sqlite3\_limit\` | 功能未能确认；检查条件 param\_2 &lt; 0xc。 | 未确认 | — |
| [0x116b40](0x116b40.c) | \`sqlite3\_collation\_needed\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116b88](0x116b88.c) | \`sqlite3\_collation\_needed16\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116bd0](0x116bd0.c) | \`sqlite3\_get\_autocommit\` | 读取并返回 param\_1 偏移 0x5f 处的字段。 | 已注释 | — |
| [0x116bd8](0x116bd8.c) | \`sqlite3\_thread\_cleanup\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x116bdc](0x116bdc.c) | \`sqlite3\_extended\_result\_codes\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x116c20](0x116c20.c) | \`FUN\_00116c20\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x116c64](0x116c64.c) | \`sqlite3\_db\_readonly\` | 功能未能确认；函数体调用了 FUN\_00116c20。 | 未确认 | — |
| [0x116c90](0x116c90.c) | \`sqlite3\_compileoption\_get\` | 功能未能确认；检查条件 param\_1 &lt; 6。 | 未确认 | — |
| [0x116cb4](0x116cb4.c) | \`FUN\_00116cb4\` | 功能未能确认。 | 未确认 | — |
| [0x116ce8](0x116ce8.c) | \`FUN\_00116ce8\` | 功能未能确认。 | 未确认 | — |
| [0x116d8c](0x116d8c.c) | \`FUN\_00116d8c\` | 功能未能确认。 | 未确认 | — |
| [0x116e00](0x116e00.c) | \`FUN\_00116e00\` | 功能未能确认。 | 未确认 | — |
| [0x116e18](0x116e18.c) | \`FUN\_00116e18\` | 功能未能确认。 | 未确认 | — |
| [0x116e9c](0x116e9c.c) | \`FUN\_00116e9c\` | 功能未能确认；函数体调用了 FUN\_00116ce8。 | 未确认 | — |
| [0x116edc](0x116edc.c) | \`FUN\_00116edc\` | 功能未能确认；函数体调用了 FUN\_00116ce8。 | 未确认 | — |
| [0x116f40](0x116f40.c) | \`FUN\_00116f40\` | 功能未能确认；函数体调用了 FUN\_00116cb4。 | 未确认 | — |
| [0x116fac](0x116fac.c) | \`FUN\_00116fac\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117240](0x117240.c) | \`FUN\_00117240\` | 功能未能确认；通过 piVar2 + 6 处的函数指针间接调用。 | 未确认 | — |
| [0x1172dc](0x1172dc.c) | \`FUN\_001172dc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117330](0x117330.c) | \`FUN\_00117330\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0x7fffffff。 | 未确认 | — |
| [0x117360](0x117360.c) | \`FUN\_00117360\` | 功能未能确认。 | 未确认 | — |
| [0x1173f8](0x1173f8.c) | \`FUN\_001173f8\` | 功能未能确认；函数体调用了 FUN\_00117360。 | 未确认 | — |
| [0x117478](0x117478.c) | \`FUN\_00117478\` | 功能未能确认；函数体调用了 FUN\_001173f8。 | 未确认 | — |
| [0x11749c](0x11749c.c) | \`FUN\_0011749c\` | 功能未能确认。 | 未确认 | — |
| [0x117520](0x117520.c) | \`FUN\_00117520\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x117660](0x117660.c) | \`FUN\_00117660\` | 功能未能确认。 | 未确认 | — |
| [0x1176e4](0x1176e4.c) | \`FUN\_001176e4\` | 功能未能确认。 | 未确认 | — |
| [0x117730](0x117730.c) | \`FUN\_00117730\` | 功能未能确认。 | 未确认 | — |
| [0x117778](0x117778.c) | \`FUN\_00117778\` | 功能未能确认；函数体调用了 FUN\_00116d8c。 | 未确认 | — |
| [0x1177d0](0x1177d0.c) | \`FUN\_001177d0\` | 功能未能确认；函数体调用了 FUN\_001177d0。 | 未确认 | — |
| [0x117858](0x117858.c) | \`FUN\_00117858\` | 功能未能确认；函数体调用了 FUN\_001177d0。 | 未确认 | — |
| [0x1178c0](0x1178c0.c) | \`FUN\_001178c0\` | 功能未能确认；检查 \*local\_8 与掩码 0xfe 按位与的结果是否为零。 | 未确认 | — |
| [0x117940](0x117940.c) | \`FUN\_00117940\` | 功能未能确认。 | 未确认 | — |
| [0x117980](0x117980.c) | \`FUN\_00117980\` | 功能未能确认；函数体调用了 FUN\_00117940、FUN\_00116d8c。 | 未确认 | — |
| [0x117ae8](0x117ae8.c) | \`FUN\_00117ae8\` | 功能未能确认；可见返回表达式 local\_8 &lt; 2。 | 未确认 | — |
| [0x117b40](0x117b40.c) | \`FUN\_00117b40\` | 功能未能确认。 | 未确认 | — |
| [0x117b98](0x117b98.c) | \`FUN\_00117b98\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x117c50](0x117c50.c) | \`FUN\_00117c50\` | 功能未能确认；检查条件 \*param\_1 &lt; 6。 | 未确认 | — |
| [0x117c70](0x117c70.c) | \`FUN\_00117c70\` | 功能未能确认；函数体调用了 FUN\_00117c70、FUN\_00117c50。 | 未确认 | — |
| [0x117d48](0x117d48.c) | \`FUN\_00117d48\` | 功能未能确认；函数体调用了 FUN\_00117d48、FUN\_00117c50。 | 未确认 | — |
| [0x117e64](0x117e64.c) | \`FUN\_00117e64\` | 功能未能确认；函数体调用了 FUN\_00117c50。 | 未确认 | — |
| [0x117fa0](0x117fa0.c) | \`FUN\_00117fa0\` | 功能未能确认。 | 未确认 | — |
| [0x117fc8](0x117fc8.c) | \`FUN\_00117fc8\` | 功能未能确认。 | 未确认 | — |
| [0x118014](0x118014.c) | \`FUN\_00118014\` | 功能未能确认。 | 未确认 | — |
| [0x118044](0x118044.c) | \`FUN\_00118044\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x14 处的操作。 | 未确认 | — |
| [0x1180ec](0x1180ec.c) | \`FUN\_001180ec\` | 功能未能确认；可见返回表达式 extraout\_w9 == extraout\_w8。 | 未确认 | — |
| [0x11817c](0x11817c.c) | \`FUN\_0011817c\` | 功能未能确认；通过 \*param\_1 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x118260](0x118260.c) | \`FUN\_00118260\` | 功能未能确认；通过 param\_1 + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x118414](0x118414.c) | \`FUN\_00118414\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x118464](0x118464.c) | \`FUN\_00118464\` | 功能未能确认；函数体调用了 FUN\_00118414。 | 未确认 | — |
| [0x1184a0](0x1184a0.c) | \`FUN\_001184a0\` | 功能未能确认。 | 未确认 | — |
| [0x118508](0x118508.c) | \`FUN\_00118508\` | 功能未能确认；函数体调用了 FUN\_001184a0。 | 未确认 | — |
| [0x118534](0x118534.c) | \`FUN\_00118534\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x118564](0x118564.c) | \`FUN\_00118564\` | 功能未能确认。 | 未确认 | — |
| [0x1185d0](0x1185d0.c) | \`FUN\_001185d0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x11861c](0x11861c.c) | \`FUN\_0011861c\` | 功能未能确认。 | 未确认 | — |
| [0x118660](0x118660.c) | \`FUN\_00118660\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1186e8](0x1186e8.c) | \`FUN\_001186e8\` | 功能未能确认。 | 未确认 | — |
| [0x118820](0x118820.c) | \`FUN\_00118820\` | 功能未能确认。 | 未确认 | — |
| [0x11888c](0x11888c.c) | \`FUN\_0011888c\` | 功能未能确认。 | 未确认 | — |
| [0x1188d0](0x1188d0.c) | \`FUN\_001188d0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x118b24](0x118b24.c) | \`FUN\_00118b24\` | 功能未能确认。 | 未确认 | — |
| [0x118b6c](0x118b6c.c) | \`FUN\_00118b6c\` | 功能未能确认。 | 未确认 | — |
| [0x118c64](0x118c64.c) | \`FUN\_00118c64\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x118cac](0x118cac.c) | \`FUN\_00118cac\` | 功能未能确认；通过 param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x118ce0](0x118ce0.c) | \`FUN\_00118ce0\` | 功能未能确认；可见将 0x101 写入 param\_2 偏移 0xd 处的操作。 | 未确认 | — |
| [0x118ffc](0x118ffc.c) | \`FUN\_00118ffc\` | 功能未能确认；函数体调用了 FUN\_00113324。 | 未确认 | — |
| [0x1191ac](0x1191ac.c) | \`sqlite3\_sourceid\` | 功能未能确认。 | 未确认 | — |
| [0x1191b8](0x1191b8.c) | \`FUN\_001191b8\` | 功能未能确认；可见将 0 写入 param\_5 偏移 8 处的操作。 | 未确认 | — |
| [0x119258](0x119258.c) | \`FUN\_00119258\` | 功能未能确认；函数体调用了 FUN\_001191b8、FUN\_0011445c。 | 未确认 | — |
| [0x1192c8](0x1192c8.c) | \`FUN\_001192c8\` | 功能未能确认；可见将 param\_2 写入 plVar1 偏移 6 处的操作。 | 未确认 | — |
| [0x119304](0x119304.c) | \`FUN\_00119304\` | 功能未能确认；函数体调用了 FUN\_001192c8。 | 未确认 | — |
| [0x119338](0x119338.c) | \`FUN\_00119338\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x119418](0x119418.c) | \`FUN\_00119418\` | 功能未能确认；检查条件 param\_1\[8\] == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1194cc](0x1194cc.c) | \`FUN\_001194cc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x119580](0x119580.c) | \`FUN\_00119580\` | 功能未能确认；可见将 1 写入 DAT\_001cde04 的操作。 | 未确认 | — |
| [0x119650](0x119650.c) | \`FUN\_00119650\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x119738](0x119738.c) | \`FUN\_00119738\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11981c](0x11981c.c) | \`FUN\_0011981c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x1198b0](0x1198b0.c) | \`FUN\_001198b0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x119928](0x119928.c) | \`FUN\_00119928\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1199cc](0x1199cc.c) | \`FUN\_001199cc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x119ae8](0x119ae8.c) | \`FUN\_00119ae8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x119bb0](0x119bb0.c) | \`FUN\_00119bb0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x119c78](0x119c78.c) | \`FUN\_00119c78\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x119d44](0x119d44.c) | \`FUN\_00119d44\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x119db4](0x119db4.c) | \`FUN\_00119db4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x119e2c](0x119e2c.c) | \`FUN\_00119e2c\` | 功能未能确认；检查 \*local\_18 与掩码 0xfe 按位与的结果是否为零。 | 未确认 | — |
| [0x11a1b4](0x11a1b4.c) | \`FUN\_0011a1b4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11a330](0x11a330.c) | \`FUN\_0011a330\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11a41c](0x11a41c.c) | \`FUN\_0011a41c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11a4d4](0x11a4d4.c) | \`FUN\_0011a4d4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11a544](0x11a544.c) | \`FUN\_0011a544\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11a5ec](0x11a5ec.c) | \`FUN\_0011a5ec\` | 功能未能确认；可见对 pthread\_mutex\_trylock 的调用。 | 未确认 | — |
| [0x11a610](0x11a610.c) | \`FUN\_0011a610\` | 功能未能确认；可见使用内存屏障的操作。 | 未确认 | — |
| [0x11a68c](0x11a68c.c) | \`FUN\_0011a68c\` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x11a6a4](0x11a6a4.c) | \`FUN\_0011a6a4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x11a6c8](0x11a6c8.c) | \`sqlite3\_uri\_parameter\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11a744](0x11a744.c) | \`FUN\_0011a744\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x11a79c](0x11a79c.c) | \`FUN\_0011a79c\` | 功能未能确认。 | 未确认 | — |
| [0x11a8ac](0x11a8ac.c) | \`FUN\_0011a8ac\` | 功能未能确认；可见将 1 写入 lVar4 偏移 0x2b 处的操作。 | 未确认 | — |
| [0x11aa8c](0x11aa8c.c) | \`FUN\_0011aa8c\` | 将调用转交给 sysconf。 | 已注释 | — |
| [0x11aaa4](0x11aaa4.c) | \`FUN\_0011aaa4\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ab00](0x11ab00.c) | \`FUN\_0011ab00\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ab18](0x11ab18.c) | \`FUN\_0011ab18\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11abf0](0x11abf0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x11abf4](0x11abf4.c) | \`FUN\_0011abf4\` | 功能未能确认；可见对 memcpy、lseek64 的调用。 | 未确认 | — |
| [0x11ad5c](0x11ad5c.c) | \`FUN\_0011ad5c\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x11adb0](0x11adb0.c) | \`FUN\_0011adb0\` | 功能未能确认；函数体调用了 FUN\_0011ad5c。 | 未确认 | — |
| [0x11adf8](0x11adf8.c) | \`FUN\_0011adf8\` | 功能未能确认；可见对 usleep 的调用。 | 未确认 | — |
| [0x11ae40](0x11ae40.c) | \`FUN\_0011ae40\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11af54](0x11af54.c) | \`FUN\_0011af54\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b034](0x11b034.c) | \`FUN\_0011b034\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b178](0x11b178.c) | \`FUN\_0011b178\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b2a0](0x11b2a0.c) | \`FUN\_0011b2a0\` | 功能未能确认；函数体调用了 FUN\_0011b178。 | 未确认 | — |
| [0x11b354](0x11b354.c) | \`FUN\_0011b354\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b39c](0x11b39c.c) | \`FUN\_0011b39c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b3bc](0x11b3bc.c) | \`FUN\_0011b3bc\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b450](0x11b450.c) | \`FUN\_0011b450\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b4a4](0x11b4a4.c) | \`FUN\_0011b4a4\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x11b51c](0x11b51c.c) | \`FUN\_0011b51c\` | 功能未能确认；函数体调用了 FUN\_0011b4a4。 | 未确认 | — |
| [0x11b588](0x11b588.c) | \`FUN\_0011b588\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x11b61c](0x11b61c.c) | \`FUN\_0011b61c\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x11b63c](0x11b63c.c) | \`FUN\_0011b63c\` | 功能未能确认；可见对 strcspn 的调用。 | 未确认 | 类型传播不收敛 |
| [0x11ba1c](0x11ba1c.c) | \`sqlite3\_strglob\` | 将调用转交给 FUN\_0011b63c。 | 已注释 | — |
| [0x11ba30](0x11ba30.c) | \`sqlite3\_strlike\` | 将调用转交给 FUN\_0011b63c。 | 已注释 | — |
| [0x11ba4c](0x11ba4c.c) | \`FUN\_0011ba4c\` | 功能未能确认；可见对 sqlite3\_mutex\_leave、sqlite3\_release\_memory 的调用。 | 未确认 | — |
| [0x11ba9c](0x11ba9c.c) | \`sqlite3\_free\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11bb2c](0x11bb2c.c) | \`FUN\_0011bb2c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bb50](0x11bb50.c) | \`FUN\_0011bb50\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bba8](0x11bba8.c) | \`FUN\_0011bba8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bbf4](0x11bbf4.c) | \`FUN\_0011bbf4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11bc90](0x11bc90.c) | \`FUN\_0011bc90\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bd1c](0x11bd1c.c) | \`FUN\_0011bd1c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bd34](0x11bd34.c) | \`sqlite3\_free\_table\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bd90](0x11bd90.c) | \`FUN\_0011bd90\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bdc8](0x11bdc8.c) | \`FUN\_0011bdc8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11be34](0x11be34.c) | \`FUN\_0011be34\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11be58](0x11be58.c) | \`FUN\_0011be58\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11be70](0x11be70.c) | \`FUN\_0011be70\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bea0](0x11bea0.c) | \`FUN\_0011bea0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bed0](0x11bed0.c) | \`FUN\_0011bed0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bf08](0x11bf08.c) | \`FUN\_0011bf08\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bf58](0x11bf58.c) | \`FUN\_0011bf58\` | 功能未能确认；函数体调用了 FUN\_0011bf08。 | 未确认 | — |
| [0x11bfcc](0x11bfcc.c) | \`FUN\_0011bfcc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11bff8](0x11bff8.c) | \`FUN\_0011bff8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c070](0x11c070.c) | \`FUN\_0011c070\` | 功能未能确认；函数体调用了 FUN\_0011bff8。 | 未确认 | — |
| [0x11c088](0x11c088.c) | \`FUN\_0011c088\` | 功能未能确认；函数体调用了 FUN\_0011bff8。 | 未确认 | — |
| [0x11c0a0](0x11c0a0.c) | \`FUN\_0011c0a0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c138](0x11c138.c) | \`FUN\_0011c138\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c168](0x11c168.c) | \`FUN\_0011c168\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c1b0](0x11c1b0.c) | \`FUN\_0011c1b0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c1e4](0x11c1e4.c) | \`FUN\_0011c1e4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c208](0x11c208.c) | \`FUN\_0011c208\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c24c](0x11c24c.c) | \`FUN\_0011c24c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c278](0x11c278.c) | \`FUN\_0011c278\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c2a8](0x11c2a8.c) | \`FUN\_0011c2a8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c324](0x11c324.c) | \`FUN\_0011c324\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c35c](0x11c35c.c) | \`FUN\_0011c35c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c3dc](0x11c3dc.c) | \`FUN\_0011c3dc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c404](0x11c404.c) | \`FUN\_0011c404\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c46c](0x11c46c.c) | \`FUN\_0011c46c\` | 功能未能确认；可见对 pthread\_mutex\_destroy、sqlite3\_free 的调用。 | 未确认 | — |
| [0x11c490](0x11c490.c) | \`FUN\_0011c490\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x61 处的操作。 | 未确认 | — |
| [0x11c4c8](0x11c4c8.c) | \`FUN\_0011c4c8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x61 处的操作。 | 未确认 | — |
| [0x11c4f0](0x11c4f0.c) | \`FUN\_0011c4f0\` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x11c584](0x11c584.c) | \`sqlite3\_column\_name\` | 将调用转交给 FUN\_0011c4f0。 | 已注释 | — |
| [0x11c594](0x11c594.c) | \`sqlite3\_column\_name16\` | 将调用转交给 FUN\_0011c4f0。 | 已注释 | — |
| [0x11c5a4](0x11c5a4.c) | \`sqlite3\_column\_decltype\` | 将调用转交给 FUN\_0011c4f0。 | 已注释 | — |
| [0x11c5b4](0x11c5b4.c) | \`sqlite3\_column\_decltype16\` | 将调用转交给 FUN\_0011c4f0。 | 已注释 | — |
| [0x11c5c4](0x11c5c4.c) | \`FUN\_0011c5c4\` | 功能未能确认。 | 未确认 | — |
| [0x11c620](0x11c620.c) | \`sqlite3\_strnicmp\` | 功能未能确认。 | 未确认 | — |
| [0x11c6b0](0x11c6b0.c) | \`FUN\_0011c6b0\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x11c79c](0x11c79c.c) | \`sqlite3\_complete\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x11ca74](0x11ca74.c) | \`FUN\_0011ca74\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x11cab0](0x11cab0.c) | \`FUN\_0011cab0\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x11cc20](0x11cc20.c) | \`FUN\_0011cc20\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x11ccf0](0x11ccf0.c) | \`FUN\_0011ccf0\` | 功能未能确认；可见调用方 sqlite3\_uri\_boolean。 | 未确认 | — |
| [0x11cd14](0x11cd14.c) | \`sqlite3\_uri\_boolean\` | 功能未能确认；可见对 sqlite3\_uri\_parameter 的调用。 | 未确认 | — |
| [0x11cd50](0x11cd50.c) | \`sqlite3\_compileoption\_used\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x11ce0c](0x11ce0c.c) | \`FUN\_0011ce0c\` | 功能未能确认；检查条件 param\_2 &lt; 0x80。 | 未确认 | — |
| [0x11ce50](0x11ce50.c) | \`FUN\_0011ce50\` | 功能未能确认；函数体调用了 FUN\_0011ce0c、FUN\_00119c78。 | 未确认 | — |
| [0x11ce80](0x11ce80.c) | \`FUN\_0011ce80\` | 功能未能确认；检查 local\_8 与掩码 0xffffffff00000000 按位与的结果是否为零。 | 未确认 | — |
| [0x11cef8](0x11cef8.c) | \`FUN\_0011cef8\` | 功能未能确认；可见将 0 写入 param\_4 偏移 0x12 处的操作。 | 未确认 | — |
| [0x11cfe0](0x11cfe0.c) | \`FUN\_0011cfe0\` | 功能未能确认。 | 未确认 | — |
| [0x11d068](0x11d068.c) | \`FUN\_0011d068\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x11d0fc](0x11d0fc.c) | \`FUN\_0011d0fc\` | 功能未能确认。 | 未确认 | — |
| [0x11d11c](0x11d11c.c) | \`FUN\_0011d11c\` | 功能未能确认。 | 未确认 | — |
| [0x11d15c](0x11d15c.c) | \`FUN\_0011d15c\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x11d2f4](0x11d2f4.c) | \`FUN\_0011d2f4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x11d368](0x11d368.c) | \`FUN\_0011d368\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11d390](0x11d390.c) | \`FUN\_0011d390\` | 功能未能确认；函数体调用了 FUN\_00113d34。 | 未确认 | — |
| [0x11d3bc](0x11d3bc.c) | \`FUN\_0011d3bc\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x11d490](0x11d490.c) | \`FUN\_0011d490\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x11d4dc](0x11d4dc.c) | \`FUN\_0011d4dc\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11d57c](0x11d57c.c) | \`FUN\_0011d57c\` | 功能未能确认；函数体调用了 FUN\_00113e48、FUN\_0011d490。 | 未确认 | — |
| [0x11d64c](0x11d64c.c) | \`FUN\_0011d64c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11d6b8](0x11d6b8.c) | \`FUN\_0011d6b8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11d7e8](0x11d7e8.c) | \`FUN\_0011d7e8\` | 功能未能确认；可见返回表达式 0x18 &lt; iVar2。 | 未确认 | — |
| [0x11d838](0x11d838.c) | \`FUN\_0011d838\` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 未确认 | — |
| [0x11d890](0x11d890.c) | \`FUN\_0011d890\` | 功能未能确认；函数体调用了 FUN\_00112b90。 | 未确认 | — |
| [0x11d8b0](0x11d8b0.c) | \`FUN\_0011d8b0\` | 功能未能确认；函数体调用了 FUN\_00112b90。 | 未确认 | — |
| [0x11d8cc](0x11d8cc.c) | \`FUN\_0011d8cc\` | 功能未能确认；函数体调用了 FUN\_00112b90。 | 未确认 | — |
| [0x11d8e8](0x11d8e8.c) | \`FUN\_0011d8e8\` | 功能未能确认；函数体调用了 FUN\_0011d8cc。 | 未确认 | — |
| [0x11d950](0x11d950.c) | \`FUN\_0011d950\` | 功能未能确认；函数体调用了 FUN\_00112b90。 | 未确认 | — |
| [0x11d968](0x11d968.c) | \`FUN\_0011d968\` | 功能未能确认；可见调用方 sqlite3\_file\_control。 | 未确认 | — |
| [0x11d988](0x11d988.c) | \`FUN\_0011d988\` | 功能未能确认；函数体调用了 FUN\_0011d968。 | 未确认 | — |
| [0x11d9d0](0x11d9d0.c) | \`FUN\_0011d9d0\` | 功能未能确认；可见调用方 sqlite3\_db\_release\_memory。 | 未确认 | — |
| [0x11d9e0](0x11d9e0.c) | \`FUN\_0011d9e0\` | 功能未能确认；函数体调用了 FUN\_0011d968。 | 未确认 | — |
| [0x11da5c](0x11da5c.c) | \`FUN\_0011da5c\` | 功能未能确认；函数体调用了 FUN\_0011d9e0。 | 未确认 | — |
| [0x11da6c](0x11da6c.c) | \`FUN\_0011da6c\` | 功能未能确认。 | 未确认 | — |
| [0x11da88](0x11da88.c) | \`FUN\_0011da88\` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 未确认 | — |
| [0x11dae0](0x11dae0.c) | \`FUN\_0011dae0\` | 功能未能确认；可见返回表达式 uVar4 &amp; 0xffffffff。 | 未确认 | — |
| [0x11db74](0x11db74.c) | \`FUN\_0011db74\` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x11dbd8](0x11dbd8.c) | \`FUN\_0011dbd8\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x11dc10](0x11dc10.c) | \`FUN\_0011dc10\` | 功能未能确认；检查 uVar1 与掩码 0x12 按位与的结果是否为零。 | 未确认 | — |
| [0x11dc44](0x11dc44.c) | \`FUN\_0011dc44\` | 功能未能确认；函数体调用了 FUN\_0011dc10。 | 未确认 | — |
| [0x11dc74](0x11dc74.c) | \`sqlite3\_value\_int\` | 将调用转交给 FUN\_0011dc10，不传入参数。 | 已注释 | — |
| [0x11dc88](0x11dc88.c) | \`sqlite3\_value\_int64\` | 功能未能确认；检查 uVar1 与掩码 0x12 按位与的结果是否为零。 | 未确认 | — |
| [0x11dc8c](0x11dc8c.c) | \`FUN\_0011dc8c\` | 功能未能确认；可见对 sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x11dcb4](0x11dcb4.c) | \`FUN\_0011dcb4\` | 功能未能确认。 | 未确认 | — |
| [0x11dcf0](0x11dcf0.c) | \`FUN\_0011dcf0\` | 功能未能确认；检查条件 param\_2 &lt; 0x20。 | 未确认 | — |
| [0x11dd18](0x11dd18.c) | \`FUN\_0011dd18\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11dd50](0x11dd50.c) | \`FUN\_0011dd50\` | 功能未能确认；函数体调用了 FUN\_0011dd18。 | 未确认 | — |
| [0x11dd6c](0x11dd6c.c) | \`FUN\_0011dd6c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x11ddac](0x11ddac.c) | \`FUN\_0011ddac\` | 功能未能确认；通过 param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x11ded8](0x11ded8.c) | \`FUN\_0011ded8\` | 功能未能确认；通过 param\_1 + 8 处的函数指针间接调用。 | 未确认 | — |
| [0x11dfcc](0x11dfcc.c) | \`FUN\_0011dfcc\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11dfdc](0x11dfdc.c) | \`FUN\_0011dfdc\` | 功能未能确认；函数体调用了 FUN\_0011dfcc。 | 未确认 | — |
| [0x11e044](0x11e044.c) | \`FUN\_0011e044\` | 功能未能确认；函数体调用了 FUN\_0011dfdc。 | 未确认 | — |
| [0x11e0a8](0x11e0a8.c) | \`FUN\_0011e0a8\` | 功能未能确认；函数体调用了 FUN\_0011dfcc。 | 未确认 | — |
| [0x11e0e8](0x11e0e8.c) | \`FUN\_0011e0e8\` | 将调用转交给 FUN\_0011e0a8。 | 已注释 | — |
| [0x11e0f4](0x11e0f4.c) | \`FUN\_0011e0f4\` | 功能未能确认；函数体调用了 FUN\_0011dfcc、FUN\_0011ddac。 | 未确认 | — |
| [0x11e190](0x11e190.c) | \`FUN\_0011e190\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x11e1d0](0x11e1d0.c) | \`FUN\_0011e1d0\` | 功能未能确认；可见返回表达式 extraout\_w8 + 1。 | 未确认 | — |
| [0x11e250](0x11e250.c) | \`FUN\_0011e250\` | 功能未能确认；函数体调用了 FUN\_0011524c。 | 未确认 | — |
| [0x11e2a0](0x11e2a0.c) | \`FUN\_0011e2a0\` | 功能未能确认；检查条件 \*param\_1 &lt; 1。 | 未确认 | — |
| [0x11e300](0x11e300.c) | \`FUN\_0011e300\` | 功能未能确认；函数体调用了 FUN\_00115268、FUN\_0011e2a0。 | 未确认 | — |
| [0x11e364](0x11e364.c) | \`FUN\_0011e364\` | 功能未能确认；函数体调用了 FUN\_00115268、FUN\_0011e2a0。 | 未确认 | — |
| [0x11e408](0x11e408.c) | \`FUN\_0011e408\` | 功能未能确认；函数体调用了 FUN\_0011e408。 | 未确认 | — |
| [0x11e488](0x11e488.c) | \`FUN\_0011e488\` | 功能未能确认；函数体调用了 FUN\_0011e408。 | 未确认 | — |
| [0x11e4c4](0x11e4c4.c) | \`FUN\_0011e4c4\` | 功能未能确认；函数体调用了 FUN\_0011e408。 | 未确认 | — |
| [0x11e500](0x11e500.c) | \`FUN\_0011e500\` | 功能未能确认；函数体调用了 FUN\_0011e408。 | 未确认 | — |
| [0x11e654](0x11e654.c) | \`FUN\_0011e654\` | 功能未能确认。 | 未确认 | — |
| [0x11e6f4](0x11e6f4.c) | \`FUN\_0011e6f4\` | 功能未能确认；可见调用方 sqlite3\_table\_column\_metadata。 | 未确认 | — |
| [0x11e894](0x11e894.c) | \`FUN\_0011e894\` | 功能未能确认。 | 未确认 | — |
| [0x11e8b8](0x11e8b8.c) | \`FUN\_0011e8b8\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x11e8dc](0x11e8dc.c) | \`FUN\_0011e8dc\` | 功能未能确认。 | 未确认 | — |
| [0x11e8fc](0x11e8fc.c) | \`FUN\_0011e8fc\` | 功能未能确认；函数体调用了 FUN\_0011e8dc。 | 未确认 | — |
| [0x11e978](0x11e978.c) | \`FUN\_0011e978\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x11e9fc](0x11e9fc.c) | \`FUN\_0011e9fc\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x11ea28](0x11ea28.c) | \`FUN\_0011ea28\` | 功能未能确认；可见调用方 sqlite3\_declare\_vtab。 | 未确认 | — |
| [0x11eaac](0x11eaac.c) | \`FUN\_0011eaac\` | 功能未能确认。 | 未确认 | — |
| [0x11eae0](0x11eae0.c) | \`FUN\_0011eae0\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x11eb48](0x11eb48.c) | \`FUN\_0011eb48\` | 功能未能确认。 | 未确认 | — |
| [0x11ecc4](0x11ecc4.c) | \`FUN\_0011ecc4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11ecf8](0x11ecf8.c) | \`FUN\_0011ecf8\` | 功能未能确认；函数体调用了 FUN\_0011ddac。 | 未确认 | — |
| [0x11ee18](0x11ee18.c) | \`FUN\_0011ee18\` | 功能未能确认。 | 未确认 | — |
| [0x11ee38](0x11ee38.c) | \`FUN\_0011ee38\` | 功能未能确认。 | 未确认 | — |
| [0x11ee84](0x11ee84.c) | \`FUN\_0011ee84\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11ef50](0x11ef50.c) | \`FUN\_0011ef50\` | 功能未能确认；检查 param\_3 与掩码 0x100 按位与的结果是否为零。 | 未确认 | — |
| [0x11ef8c](0x11ef8c.c) | \`FUN\_0011ef8c\` | 功能未能确认；可见返回表达式 uVar1 ^ 1。 | 未确认 | — |
| [0x11efb0](0x11efb0.c) | \`FUN\_0011efb0\` | 功能未能确认。 | 未确认 | — |
| [0x11efdc](0x11efdc.c) | \`FUN\_0011efdc\` | 功能未能确认；函数体调用了 FUN\_0011f238。 | 未确认 | — |
| [0x11f048](0x11f048.c) | \`FUN\_0011f048\` | 功能未能确认；函数体调用了 FUN\_0011efdc、FUN\_0011f238。 | 未确认 | — |
| [0x11f15c](0x11f15c.c) | \`FUN\_0011f15c\` | 功能未能确认；检查 \*param\_2 与掩码 0x80400000000000 按位与的结果是否为零。 | 未确认 | — |
| [0x11f238](0x11f238.c) | \`FUN\_0011f238\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11f248](0x11f248.c) | \`FUN\_0011f248\` | 功能未能确认；可见调用方 sqlite3\_keyword\_check。 | 未确认 | — |
| [0x11f308](0x11f308.c) | \`FUN\_0011f308\` | 功能未能确认；根据 (&amp;DAT\_001aae80)\[(int)uVar7\] 分派处理分支。 | 未确认 | — |
| [0x11f920](0x11f920.c) | \`FUN\_0011f920\` | 功能未能确认；函数体调用了 FUN\_0011f308。 | 未确认 | — |
| [0x11f9a4](0x11f9a4.c) | \`FUN\_0011f9a4\` | 功能未能确认。 | 未确认 | — |
| [0x11f9e4](0x11f9e4.c) | \`FUN\_0011f9e4\` | 功能未能确认；检查条件 param\_1 == 0x65。 | 未确认 | — |
| [0x11fa4c](0x11fa4c.c) | \`sqlite3\_errstr\` | 功能未能确认；检查条件 param\_1 == 0x65。 | 未确认 | — |
| [0x11fa50](0x11fa50.c) | \`sqlite3\_busy\_timeout\` | 功能未能确认；可见对 sqlite3\_busy\_handler 的调用。 | 未确认 | — |
| [0x11faa8](0x11faa8.c) | \`sqlite3\_wal\_autocheckpoint\` | 功能未能确认；可见对 sqlite3\_wal\_hook 的调用。 | 未确认 | — |
| [0x11fae0](0x11fae0.c) | \`FUN\_0011fae0\` | 功能未能确认；函数体调用了 FUN\_00116e9c。 | 未确认 | — |
| [0x11fb20](0x11fb20.c) | \`FUN\_0011fb20\` | 功能未能确认；函数体调用了 FUN\_00116cb4。 | 未确认 | — |
| [0x11fb58](0x11fb58.c) | \`FUN\_0011fb58\` | 功能未能确认；可见将 param\_3 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x11fbb0](0x11fbb0.c) | \`FUN\_0011fbb0\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x11fc14](0x11fc14.c) | \`FUN\_0011fc14\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x11fc54](0x11fc54.c) | \`FUN\_0011fc54\` | 功能未能确认；函数体调用了 FUN\_0011fc14、FUN\_0011fbb0。 | 未确认 | — |
| [0x11fcac](0x11fcac.c) | \`FUN\_0011fcac\` | 功能未能确认；函数体调用了 FUN\_0011fc14、FUN\_0011fbb0。 | 未确认 | — |
| [0x11fd40](0x11fd40.c) | \`FUN\_0011fd40\` | 功能未能确认；函数体调用了 FUN\_0011fc14、FUN\_0011fbb0。 | 未确认 | — |
| [0x11fdd0](0x11fdd0.c) | \`FUN\_0011fdd0\` | 功能未能确认；函数体调用了 FUN\_0011fbb0。 | 未确认 | — |
| [0x11fe0c](0x11fe0c.c) | \`FUN\_0011fe0c\` | 功能未能确认；函数体调用了 FUN\_0011fbb0、FUN\_0011fc14。 | 未确认 | — |
| [0x11ff08](0x11ff08.c) | \`FUN\_0011ff08\` | 功能未能确认。 | 未确认 | — |
| [0x11ff38](0x11ff38.c) | \`FUN\_0011ff38\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x11ff58](0x11ff58.c) | \`FUN\_0011ff58\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x11ffc4](0x11ffc4.c) | \`FUN\_0011ffc4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x120000](0x120000.c) | \`FUN\_00120000\` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 未确认 | — |
| [0x1200b0](0x1200b0.c) | \`FUN\_001200b0\` | 功能未能确认。 | 未确认 | — |
| [0x1200e4](0x1200e4.c) | \`FUN\_001200e4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x120140](0x120140.c) | \`FUN\_00120140\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x120160](0x120160.c) | \`FUN\_00120160\` | 功能未能确认。 | 未确认 | — |
| [0x12019c](0x12019c.c) | \`FUN\_0012019c\` | 功能未能确认。 | 未确认 | — |
| [0x1201c4](0x1201c4.c) | \`FUN\_001201c4\` | 功能未能确认；根据 iVar1 分派处理分支。 | 未确认 | — |
| [0x1202f0](0x1202f0.c) | \`FUN\_001202f0\` | 功能未能确认。 | 未确认 | — |
| [0x120348](0x120348.c) | \`FUN\_00120348\` | 功能未能确认。 | 未确认 | — |
| [0x1203e4](0x1203e4.c) | \`FUN\_001203e4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x12043c](0x12043c.c) | \`FUN\_0012043c\` | 功能未能确认。 | 未确认 | — |
| [0x120458](0x120458.c) | \`FUN\_00120458\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1204fc](0x1204fc.c) | \`FUN\_001204fc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x12051c](0x12051c.c) | \`FUN\_0012051c\` | 功能未能确认；函数体调用了 FUN\_0012051c。 | 未确认 | — |
| [0x12059c](0x12059c.c) | \`FUN\_0012059c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x120698](0x120698.c) | \`FUN\_00120698\` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x1206e0](0x1206e0.c) | \`FUN\_001206e0\` | 功能未能确认；函数体调用了 FUN\_001204fc。 | 未确认 | — |
| [0x120710](0x120710.c) | \`FUN\_00120710\` | 功能未能确认；函数体调用了 FUN\_001206e0。 | 未确认 | — |
| [0x1207b8](0x1207b8.c) | \`FUN\_001207b8\` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x120870](0x120870.c) | \`FUN\_00120870\` | 功能未能确认；通过 lVar2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x120948](0x120948.c) | \`FUN\_00120948\` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x12098c](0x12098c.c) | \`FUN\_0012098c\` | 功能未能确认；函数体调用了 FUN\_0012098c。 | 未确认 | — |
| [0x1209f0](0x1209f0.c) | \`FUN\_001209f0\` | 功能未能确认；根据 uVar1 分派处理分支。 | 未确认 | — |
| [0x120b04](0x120b04.c) | \`FUN\_00120b04\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x120b68](0x120b68.c) | \`FUN\_00120b68\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x120b9c](0x120b9c.c) | \`FUN\_00120b9c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x120bec](0x120bec.c) | \`FUN\_00120bec\` | 功能未能确认。 | 未确认 | — |
| [0x120c28](0x120c28.c) | \`FUN\_00120c28\` | 功能未能确认。 | 未确认 | — |
| [0x120c5c](0x120c5c.c) | \`FUN\_00120c5c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x120c94](0x120c94.c) | \`FUN\_00120c94\` | 功能未能确认。 | 未确认 | — |
| [0x120cd0](0x120cd0.c) | \`FUN\_00120cd0\` | 功能未能确认；可见返回表达式 iVar1 + 1。 | 未确认 | — |
| [0x120d44](0x120d44.c) | \`FUN\_00120d44\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x120d64](0x120d64.c) | \`FUN\_00120d64\` | 功能未能确认；函数体调用了 FUN\_00120cd0。 | 未确认 | — |
| [0x120da0](0x120da0.c) | \`FUN\_00120da0\` | 功能未能确认；函数体调用了 FUN\_00120cd0。 | 未确认 | — |
| [0x120ddc](0x120ddc.c) | \`FUN\_00120ddc\` | 功能未能确认；函数体调用了 FUN\_00120c94。 | 未确认 | — |
| [0x120e00](0x120e00.c) | \`FUN\_00120e00\` | 功能未能确认；函数体调用了 FUN\_00120c94。 | 未确认 | — |
| [0x120e34](0x120e34.c) | \`FUN\_00120e34\` | 功能未能确认；函数体调用了 FUN\_00120c94。 | 未确认 | — |
| [0x120e80](0x120e80.c) | \`FUN\_00120e80\` | 功能未能确认；函数体调用了 FUN\_00120c94。 | 未确认 | — |
| [0x120ebc](0x120ebc.c) | \`FUN\_00120ebc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x120f80](0x120f80.c) | \`FUN\_00120f80\` | 功能未能确认。 | 未确认 | — |
| [0x12102c](0x12102c.c) | \`FUN\_0012102c\` | 功能未能确认；函数体调用了 FUN\_00113324。 | 未确认 | — |
| [0x1210ac](0x1210ac.c) | \`FUN\_001210ac\` | 功能未能确认；函数体调用了 FUN\_0012102c。 | 未确认 | — |
| [0x1210f8](0x1210f8.c) | \`FUN\_001210f8\` | 功能未能确认；可见调用方 entry。 | 未确认 | — |
| [0x1211d8](0x1211d8.c) | \`FUN\_001211d8\` | 功能未能确认；函数体调用了 FUN\_001210f8。 | 未确认 | — |
| [0x121210](0x121210.c) | \`FUN\_00121210\` | 功能未能确认；可见将 param\_2 写入 param\_3 偏移 1 处的操作。 | 未确认 | — |
| [0x121244](0x121244.c) | \`FUN\_00121244\` | 功能未能确认；函数体调用了 FUN\_0012102c。 | 未确认 | — |
| [0x12126c](0x12126c.c) | \`FUN\_0012126c\` | 功能未能确认；函数体调用了 FUN\_0012102c。 | 未确认 | — |
| [0x121324](0x121324.c) | \`FUN\_00121324\` | 功能未能确认；函数体调用了 FUN\_0012102c。 | 未确认 | — |
| [0x121340](0x121340.c) | \`FUN\_00121340\` | 功能未能确认；函数体调用了 FUN\_0012102c。 | 未确认 | — |
| [0x1213c8](0x1213c8.c) | \`FUN\_001213c8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1214c8](0x1214c8.c) | \`FUN\_001214c8\` | 功能未能确认；函数体调用了 FUN\_00113324、FUN\_0012102c。 | 未确认 | — |
| [0x12153c](0x12153c.c) | \`FUN\_0012153c\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x70 处的操作。 | 未确认 | — |
| [0x121614](0x121614.c) | \`FUN\_00121614\` | 功能未能确认；函数体调用了 FUN\_0012102c。 | 未确认 | — |
| [0x1216d0](0x1216d0.c) | \`FUN\_001216d0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x121798](0x121798.c) | \`FUN\_00121798\` | 功能未能确认；可见将 1 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1218e4](0x1218e4.c) | \`FUN\_001218e4\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x121938](0x121938.c) | \`FUN\_00121938\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1219d0](0x1219d0.c) | \`FUN\_001219d0\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x121ac8](0x121ac8.c) | \`FUN\_00121ac8\` | 功能未能确认；可见对 memcpy、sqlite3\_free 的调用。 | 未确认 | — |
| [0x121b9c](0x121b9c.c) | \`FUN\_00121b9c\` | 功能未能确认；检查条件 \*param\_4 == 0。 | 未确认 | — |
| [0x121d50](0x121d50.c) | \`FUN\_00121d50\` | 功能未能确认；函数体调用了 FUN\_00116ce8、FUN\_00119d44。 | 未确认 | — |
| [0x121e34](0x121e34.c) | \`FUN\_00121e34\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x121f10](0x121f10.c) | \`sqlite3\_value\_pointer\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x121f74](0x121f74.c) | \`FUN\_00121f74\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_pointer 的调用。 | 未确认 | — |
| [0x121fb0](0x121fb0.c) | \`FUN\_00121fb0\` | 功能未能确认；可见调用方 sqlite3\_uri\_int64。 | 未确认 | — |
| [0x122090](0x122090.c) | \`sqlite3\_uri\_int64\` | 功能未能确认；可见对 sqlite3\_uri\_parameter 的调用。 | 未确认 | — |
| [0x1220cc](0x1220cc.c) | \`FUN\_001220cc\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x12210c](0x12210c.c) | \`FUN\_0012210c\` | 功能未能确认；函数体调用了 FUN\_0012210c、FUN\_001220cc。 | 未确认 | — |
| [0x122220](0x122220.c) | \`FUN\_00122220\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x122298](0x122298.c) | \`FUN\_00122298\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1222f4](0x1222f4.c) | \`FUN\_001222f4\` | 功能未能确认；可见对 lseek64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x122398](0x122398.c) | \`FUN\_00122398\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x122438](0x122438.c) | \`FUN\_00122438\` | 功能未能确认；可见对 memcpy、memcmp 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x123288](0x123288.c) | \`FUN\_00123288\` | 功能未能确认；检查条件 param\_1 &lt; 0xb。 | 未确认 | — |
| [0x1232bc](0x1232bc.c) | \`FUN\_001232bc\` | 功能未能确认；可见对 sqlite3\_strglob 的调用。 | 未确认 | — |
| [0x123514](0x123514.c) | \`FUN\_00123514\` | 功能未能确认；可见对 sqlite3\_libversion\_number 的调用。 | 未确认 | — |
| [0x1237b8](0x1237b8.c) | \`FUN\_001237b8\` | 功能未能确认；检查条件 param\_1 == 0xd。 | 未确认 | — |
| [0x12380c](0x12380c.c) | \`FUN\_0012380c\` | 功能未能确认；可见对 \_\_errno\_location、utimes 的调用。 | 未确认 | — |
| [0x123894](0x123894.c) | \`FUN\_00123894\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x123b3c](0x123b3c.c) | \`FUN\_00123b3c\` | 功能未能确认；可见对 pthread\_join、sqlite3\_free 的调用。 | 未确认 | — |
| [0x123ba4](0x123ba4.c) | \`FUN\_00123ba4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x123bfc](0x123bfc.c) | \`FUN\_00123bfc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x123c58](0x123c58.c) | \`FUN\_00123c58\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x123cec](0x123cec.c) | \`FUN\_00123cec\` | 直接返回常量 0。 | 已注释 | — |
| [0x123d0c](0x123d0c.c) | \`FUN\_00123d0c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x123d24](0x123d24.c) | \`FUN\_00123d24\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x123d3c](0x123d3c.c) | \`FUN\_00123d3c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x123d54](0x123d54.c) | \`FUN\_00123d54\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x123d6c](0x123d6c.c) | \`FUN\_00123d6c\` | 功能未能确认；检查条件 param\_2 &lt; 0x80。 | 未确认 | — |
| [0x123db0](0x123db0.c) | \`FUN\_00123db0\` | 功能未能确认；函数体调用了 FUN\_00123d6c。 | 未确认 | — |
| [0x123e48](0x123e48.c) | \`FUN\_00123e48\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x123f54](0x123f54.c) | \`FUN\_00123f54\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x123fec](0x123fec.c) | \`FUN\_00123fec\` | 功能未能确认；函数体调用了 FUN\_00117fc8。 | 未确认 | — |
| [0x124064](0x124064.c) | \`FUN\_00124064\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x12408c](0x12408c.c) | \`FUN\_0012408c\` | 功能未能确认；可见将 param\_2 写入 param\_3 偏移 4 处的操作。 | 未确认 | — |
| [0x1240f0](0x1240f0.c) | \`FUN\_001240f0\` | 功能未能确认；检查条件 \*param\_2 &lt; 1。 | 未确认 | — |
| [0x124160](0x124160.c) | \`FUN\_00124160\` | 功能未能确认；函数体调用了 FUN\_001160f8、FUN\_001240f0。 | 未确认 | — |
| [0x124204](0x124204.c) | \`FUN\_00124204\` | 功能未能确认；函数体调用了 FUN\_00114ba8。 | 未确认 | — |
| [0x1242e8](0x1242e8.c) | \`sqlite3\_keyword\_check\` | 功能未能确认；可见返回表达式 local\_4 != 0x3b。 | 未确认 | — |
| [0x12431c](0x12431c.c) | \`FUN\_0012431c\` | 功能未能确认；检查条件 \*param\_3 == 0x22。 | 未确认 | — |
| [0x124430](0x124430.c) | \`FUN\_00124430\` | 功能未能确认；函数体调用了 FUN\_0011dfcc。 | 未确认 | — |
| [0x1244c8](0x1244c8.c) | \`FUN\_001244c8\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x1245dc](0x1245dc.c) | \`FUN\_001245dc\` | 功能未能确认；函数体调用了 FUN\_00117fc8、FUN\_00117fa0。 | 未确认 | — |
| [0x12464c](0x12464c.c) | \`FUN\_0012464c\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x124754](0x124754.c) | \`FUN\_00124754\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x124820](0x124820.c) | \`FUN\_00124820\` | 功能未能确认；函数体调用了 FUN\_00120f80。 | 未确认 | — |
| [0x124914](0x124914.c) | \`sqlite3\_db\_filename\` | 功能未能确认；函数体调用了 FUN\_00116c20。 | 未确认 | — |
| [0x124954](0x124954.c) | \`FUN\_00124954\` | 功能未能确认；可见将 1 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x124980](0x124980.c) | \`FUN\_00124980\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x124a3c](0x124a3c.c) | \`FUN\_00124a3c\` | 功能未能确认。 | 未确认 | — |
| [0x124a74](0x124a74.c) | \`FUN\_00124a74\` | 功能未能确认；可见将 6 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x124ab4](0x124ab4.c) | \`FUN\_00124ab4\` | 功能未能确认；函数体调用了 FUN\_00124a3c、FUN\_00112b70。 | 未确认 | — |
| [0x124b0c](0x124b0c.c) | \`FUN\_00124b0c\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x124c30](0x124c30.c) | \`FUN\_00124c30\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_mutex\_enter 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x124dc0](0x124dc0.c) | \`FUN\_00124dc0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x124f58](0x124f58.c) | \`FUN\_00124f58\` | 功能未能确认；可见返回表达式 uVar6 &amp; 0xffffffff。 | 未确认 | — |
| [0x125030](0x125030.c) | \`FUN\_00125030\` | 功能未能确认；函数体调用了 FUN\_00124b0c、FUN\_0011c490。 | 未确认 | — |
| [0x125068](0x125068.c) | \`FUN\_00125068\` | 功能未能确认；函数体调用了 FUN\_00125030。 | 未确认 | — |
| [0x1250e4](0x1250e4.c) | \`FUN\_001250e4\` | 功能未能确认；函数体调用了 FUN\_00125068、FUN\_001134c8。 | 未确认 | — |
| [0x125170](0x125170.c) | \`FUN\_00125170\` | 功能未能确认；可见将 0x2a 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x1251e0](0x1251e0.c) | \`FUN\_001251e0\` | 功能未能确认；函数体调用了 FUN\_00125170。 | 未确认 | — |
| [0x12523c](0x12523c.c) | \`FUN\_0012523c\` | 功能未能确认；可见将 0x20b 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x125334](0x125334.c) | \`FUN\_00125334\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x1253dc](0x1253dc.c) | \`FUN\_001253dc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x125434](0x125434.c) | \`FUN\_00125434\` | 功能未能确认；函数体调用了 FUN\_001253dc。 | 未确认 | — |
| [0x12548c](0x12548c.c) | \`FUN\_0012548c\` | 功能未能确认；函数体调用了 FUN\_00125434。 | 未确认 | — |
| [0x1254d4](0x1254d4.c) | \`FUN\_001254d4\` | 功能未能确认；函数体调用了 FUN\_001253dc、FUN\_00112f6c。 | 未确认 | — |
| [0x125504](0x125504.c) | \`FUN\_00125504\` | 功能未能确认；函数体调用了 FUN\_001254d4。 | 未确认 | — |
| [0x125584](0x125584.c) | \`FUN\_00125584\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1256c4](0x1256c4.c) | \`FUN\_001256c4\` | 功能未能确认；可见将 0xffff 写入 lVar1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x12575c](0x12575c.c) | \`FUN\_0012575c\` | 功能未能确认；函数体调用了 FUN\_0011a6a4、FUN\_00125584。 | 未确认 | — |
| [0x1257a0](0x1257a0.c) | \`FUN\_001257a0\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1257b0](0x1257b0.c) | \`FUN\_001257b0\` | 功能未能确认；函数体调用了 FUN\_001257a0。 | 未确认 | — |
| [0x1257fc](0x1257fc.c) | \`FUN\_001257fc\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x13 处的操作。 | 未确认 | — |
| [0x12584c](0x12584c.c) | \`FUN\_0012584c\` | 功能未能确认；可见调用方 sqlite3\_set\_auxdata。 | 未确认 | — |
| [0x125884](0x125884.c) | \`FUN\_00125884\` | 功能未能确认；可见将 1 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x1258b8](0x1258b8.c) | \`FUN\_001258b8\` | 功能未能确认；可见将 param\_2 写入 lVar4 偏移 0x60 处的操作。 | 未确认 | — |
| [0x125954](0x125954.c) | \`FUN\_00125954\` | 功能未能确认；函数体调用了 FUN\_0012584c。 | 未确认 | — |
| [0x1259ac](0x1259ac.c) | \`FUN\_001259ac\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x125a40](0x125a40.c) | \`FUN\_00125a40\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x125b2c](0x125b2c.c) | \`sqlite3\_set\_auxdata\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x125c08](0x125c08.c) | \`FUN\_00125c08\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x125cb4](0x125cb4.c) | \`FUN\_00125cb4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x125dd4](0x125dd4.c) | \`FUN\_00125dd4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x125e04](0x125e04.c) | \`sqlite3\_str\_finish\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x125e54](0x125e54.c) | \`FUN\_00125e54\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x125eb8](0x125eb8.c) | \`FUN\_00125eb8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1260a0](0x1260a0.c) | \`FUN\_001260a0\` | 功能未能确认；可见调用方 sqlite3\_backup\_init。 | 未确认 | — |
| [0x1260d8](0x1260d8.c) | \`FUN\_001260d8\` | 功能未能确认；可见调用方 sqlite3\_test\_control。 | 未确认 | — |
| [0x126104](0x126104.c) | \`FUN\_00126104\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x1261f8](0x1261f8.c) | \`FUN\_001261f8\` | 功能未能确认；函数体调用了 FUN\_00112f2c、FUN\_001260a0。 | 未确认 | — |
| [0x126270](0x126270.c) | \`FUN\_00126270\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x126334](0x126334.c) | \`FUN\_00126334\` | 功能未能确认；可见将 10 写入 puVar2 偏移 0xd 处的操作。 | 未确认 | — |
| [0x12643c](0x12643c.c) | \`FUN\_0012643c\` | 功能未能确认；可见对 pthread\_mutex\_init、pthread\_mutexattr\_init 的调用。 | 未确认 | — |
| [0x1264e4](0x1264e4.c) | \`FUN\_001264e4\` | 功能未能确认；函数体调用了 FUN\_00112f2c、FUN\_001260a0。 | 未确认 | — |
| [0x126580](0x126580.c) | \`FUN\_00126580\` | 功能未能确认；可见创建线程的操作。 | 未确认 | — |
| [0x126618](0x126618.c) | \`FUN\_00126618\` | 功能未能确认；函数体调用了 FUN\_00116d8c、FUN\_0011fb20。 | 未确认 | — |
| [0x126874](0x126874.c) | \`FUN\_00126874\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x1269a0](0x1269a0.c) | \`FUN\_001269a0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1269e8](0x1269e8.c) | \`FUN\_001269e8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1269f4](0x1269f4.c) | \`sqlite3\_str\_reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x126a38](0x126a38.c) | \`FUN\_00126a38\` | 功能未能确认；根据 \*pbVar2 分派处理分支。 | 未确认 | — |
| [0x126b64](0x126b64.c) | \`FUN\_00126b64\` | 功能未能确认；通过 piVar2 + 4 处的函数指针间接调用。 | 未确认 | — |
| [0x126c08](0x126c08.c) | \`FUN\_00126c08\` | 功能未能确认；函数体调用了 FUN\_001269e8。 | 未确认 | — |
| [0x126c60](0x126c60.c) | \`FUN\_00126c60\` | 功能未能确认；函数体调用了 FUN\_00126c08。 | 未确认 | — |
| [0x126c98](0x126c98.c) | \`FUN\_00126c98\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1e8 处的操作。 | 未确认 | — |
| [0x126cdc](0x126cdc.c) | \`FUN\_00126cdc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1e0 处的操作。 | 未确认 | — |
| [0x126d68](0x126d68.c) | \`FUN\_00126d68\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x284 处的操作。 | 未确认 | — |
| [0x126dac](0x126dac.c) | \`FUN\_00126dac\` | 功能未能确认；通过 param\_2 + 2 处的函数指针间接调用。 | 未确认 | — |
| [0x126df4](0x126df4.c) | \`FUN\_00126df4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x126f90](0x126f90.c) | \`FUN\_00126f90\` | 功能未能确认；函数体调用了 FUN\_00126df4。 | 未确认 | — |
| [0x127008](0x127008.c) | \`FUN\_00127008\` | 功能未能确认；函数体调用了 FUN\_001269e8。 | 未确认 | — |
| [0x1270e8](0x1270e8.c) | \`FUN\_001270e8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1271ec](0x1271ec.c) | \`FUN\_001271ec\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1272b4](0x1272b4.c) | \`FUN\_001272b4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x127314](0x127314.c) | \`FUN\_00127314\` | 功能未能确认；函数体调用了 FUN\_001269e8、FUN\_00125e54。 | 未确认 | — |
| [0x12735c](0x12735c.c) | \`FUN\_0012735c\` | 功能未能确认；函数体调用了 FUN\_001269e8、FUN\_001269a0。 | 未确认 | — |
| [0x127394](0x127394.c) | \`FUN\_00127394\` | 功能未能确认；函数体调用了 FUN\_001269e8、FUN\_001269a0。 | 未确认 | — |
| [0x127400](0x127400.c) | \`FUN\_00127400\` | 功能未能确认；函数体调用了 FUN\_001269a0。 | 未确认 | — |
| [0x127424](0x127424.c) | \`FUN\_00127424\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x12749c](0x12749c.c) | \`FUN\_0012749c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x1274f8](0x1274f8.c) | \`FUN\_001274f8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12757c](0x12757c.c) | \`FUN\_0012757c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1275c4](0x1275c4.c) | \`FUN\_001275c4\` | 功能未能确认；可见将 1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1275e8](0x1275e8.c) | \`FUN\_001275e8\` | 功能未能确认；函数体调用了 FUN\_001275c4、FUN\_0011c5c4。 | 未确认 | — |
| [0x12761c](0x12761c.c) | \`FUN\_0012761c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x127634](0x127634.c) | \`FUN\_00127634\` | 功能未能确认；函数体调用了 FUN\_0011c4c8、FUN\_0012761c。 | 未确认 | — |
| [0x127654](0x127654.c) | \`FUN\_00127654\` | 功能未能确认；可见调用方 sqlite3\_create\_module\_v2。 | 未确认 | — |
| [0x127674](0x127674.c) | \`FUN\_00127674\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1276b0](0x1276b0.c) | \`FUN\_001276b0\` | 功能未能确认；可见对 sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x127728](0x127728.c) | \`sqlite3\_column\_int\` | 功能未能确认；可见对 sqlite3\_value\_int 的调用。 | 未确认 | — |
| [0x12775c](0x12775c.c) | \`sqlite3\_column\_int64\` | 功能未能确认；可见对 sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x127790](0x127790.c) | \`FUN\_00127790\` | 功能未能确认；可见对 sqlite3\_column\_int64 的调用。 | 未确认 | — |
| [0x1277f8](0x1277f8.c) | \`sqlite3\_column\_value\` | 功能未能确认；函数体调用了 FUN\_001276b0、FUN\_00127674。 | 未确认 | — |
| [0x12783c](0x12783c.c) | \`sqlite3\_column\_type\` | 功能未能确认；可见对 sqlite3\_value\_type 的调用。 | 未确认 | — |
| [0x127870](0x127870.c) | \`FUN\_00127870\` | 功能未能确认；可见将 4 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1278a0](0x1278a0.c) | \`FUN\_001278a0\` | 功能未能确认；可见将 4 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1278c8](0x1278c8.c) | \`sqlite3\_result\_int\` | 将调用转交给 FUN\_001278a0。 | 已注释 | — |
| [0x1278d4](0x1278d4.c) | \`FUN\_001278d4\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_total\_changes 的调用。 | 未确认 | — |
| [0x127900](0x127900.c) | \`FUN\_00127900\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_changes 的调用。 | 未确认 | — |
| [0x12792c](0x12792c.c) | \`sqlite3\_result\_int64\` | 将调用转交给 FUN\_001278a0。 | 已注释 | — |
| [0x127934](0x127934.c) | \`FUN\_00127934\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_last\_insert\_rowid 的调用。 | 未确认 | — |
| [0x127960](0x127960.c) | \`sqlite3\_result\_null\` | 将调用转交给 FUN\_001275c4。 | 已注释 | — |
| [0x127968](0x127968.c) | \`sqlite3\_result\_error\_nomem\` | 功能未能确认；函数体调用了 FUN\_001275c4、FUN\_0011c490。 | 未确认 | — |
| [0x12799c](0x12799c.c) | \`FUN\_0012799c\` | 功能未能确认；可见将 4 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1279c8](0x1279c8.c) | \`FUN\_001279c8\` | 功能未能确认；可见将 4 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1279f0](0x1279f0.c) | \`FUN\_001279f0\` | 功能未能确认；函数体调用了 FUN\_0012757c、FUN\_00127a2c。 | 未确认 | — |
| [0x127a2c](0x127a2c.c) | \`FUN\_00127a2c\` | 功能未能确认；函数体调用了 FUN\_001279f0。 | 未确认 | — |
| [0x127ac4](0x127ac4.c) | \`FUN\_00127ac4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x127ae4](0x127ae4.c) | \`sqlite3\_clear\_bindings\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x127b80](0x127b80.c) | \`sqlite3\_result\_pointer\` | 功能未能确认；可见将 0x8601 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x127bec](0x127bec.c) | \`sqlite3\_result\_zeroblob64\` | 功能未能确认；可见将 0x4010 写入 piVar2 偏移 2 处的操作。 | 未确认 | — |
| [0x127c54](0x127c54.c) | \`FUN\_00127c54\` | 功能未能确认；可见将 0x410 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x127cf4](0x127cf4.c) | \`FUN\_00127cf4\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、memcpy 的调用。 | 未确认 | — |
| [0x127d9c](0x127d9c.c) | \`sqlite3\_transfer\_bindings\` | 功能未能确认；函数体调用了 FUN\_00127cf4。 | 未确认 | — |
| [0x127de8](0x127de8.c) | \`sqlite3\_result\_zeroblob\` | 功能未能确认；可见将 0x4010 写入 piVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x127e34](0x127e34.c) | \`FUN\_00127e34\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x127ef0](0x127ef0.c) | \`FUN\_00127ef0\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x127f20](0x127f20.c) | \`sqlite3\_value\_free\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x127f24](0x127f24.c) | \`FUN\_00127f24\` | 功能未能确认；可见对 sqlite3\_value\_free、sqlite3\_free 的调用。 | 未确认 | — |
| [0x127f68](0x127f68.c) | \`FUN\_00127f68\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x127ff8](0x127ff8.c) | \`FUN\_00127ff8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12820c](0x12820c.c) | \`FUN\_0012820c\` | 功能未能确认；函数体调用了 FUN\_00125068、FUN\_00125e54。 | 未确认 | — |
| [0x1282d4](0x1282d4.c) | \`FUN\_001282d4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x12832c](0x12832c.c) | \`FUN\_0012832c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x128454](0x128454.c) | \`FUN\_00128454\` | 功能未能确认；函数体调用了 FUN\_001269a0。 | 未确认 | — |
| [0x12848c](0x12848c.c) | \`FUN\_0012848c\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x12850c](0x12850c.c) | \`FUN\_0012850c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x128574](0x128574.c) | \`FUN\_00128574\` | 功能未能确认；可见调用方 sqlite3\_stmt\_status。 | 未确认 | — |
| [0x128638](0x128638.c) | \`FUN\_00128638\` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 未确认 | — |
| [0x12869c](0x12869c.c) | \`sqlite3\_stmt\_status\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x128718](0x128718.c) | \`FUN\_00128718\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x12875c](0x12875c.c) | \`FUN\_0012875c\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1287c4](0x1287c4.c) | \`FUN\_001287c4\` | 功能未能确认；可见将 0 写入 lVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x128900](0x128900.c) | \`sqlite3\_result\_double\` | 功能未能确认；可见将 8 写入 puVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x128948](0x128948.c) | \`FUN\_00128948\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x128a84](0x128a84.c) | \`FUN\_00128a84\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x128eec](0x128eec.c) | \`FUN\_00128eec\` | 功能未能确认；函数体调用了 FUN\_00112b84。 | 未确认 | — |
| [0x128f5c](0x128f5c.c) | \`sqlite3\_bind\_parameter\_index\` | 功能未能确认；函数体调用了 FUN\_0011a6a4、FUN\_0011b588。 | 未确认 | — |
| [0x128fac](0x128fac.c) | \`FUN\_00128fac\` | 功能未能确认；函数体调用了 FUN\_00119304。 | 未确认 | — |
| [0x129000](0x129000.c) | \`FUN\_00129000\` | 功能未能确认；函数体调用了 FUN\_00128fac、FUN\_00114880。 | 未确认 | — |
| [0x129044](0x129044.c) | \`FUN\_00129044\` | 功能未能确认；可见将 0x10000 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x129094](0x129094.c) | \`FUN\_00129094\` | 功能未能确认；可见将 1 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x129128](0x129128.c) | \`FUN\_00129128\` | 功能未能确认；函数体调用了 FUN\_001140bc、FUN\_00112b1c。 | 未确认 | — |
| [0x12921c](0x12921c.c) | \`FUN\_0012921c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x12938c](0x12938c.c) | \`sqlite3\_db\_config\` | 功能未能确认；检查条件 param\_2 == 1000。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x129528](0x129528.c) | \`FUN\_00129528\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x129594](0x129594.c) | \`FUN\_00129594\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x129694](0x129694.c) | \`FUN\_00129694\` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 未确认 | — |
| [0x1297b8](0x1297b8.c) | \`FUN\_001297b8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x129948](0x129948.c) | \`FUN\_00129948\` | 功能未能确认；可见对 sqlite3\_mutex\_try、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x1299f4](0x1299f4.c) | \`FUN\_001299f4\` | 功能未能确认；可见调用方 sqlite3\_file\_control。 | 未确认 | — |
| [0x129a74](0x129a74.c) | \`FUN\_00129a74\` | 功能未能确认；可见调用方 sqlite3\_db\_release\_memory。 | 未确认 | — |
| [0x129a84](0x129a84.c) | \`sqlite3\_db\_release\_memory\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x129b14](0x129b14.c) | \`FUN\_00129b14\` | 功能未能确认；可见将 param\_2 写入 lVar2 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x129b78](0x129b78.c) | \`FUN\_00129b78\` | 功能未能确认；可见将 param\_2 写入 lVar5 偏移 0x20 处的操作。 | 未确认 | — |
| [0x129bf8](0x129bf8.c) | \`FUN\_00129bf8\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0xb 处的操作。 | 未确认 | — |
| [0x129ce4](0x129ce4.c) | \`FUN\_00129ce4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x129d40](0x129d40.c) | \`FUN\_00129d40\` | 功能未能确认；检查条件 param\_2 == 0xf。 | 未确认 | — |
| [0x129db0](0x129db0.c) | \`FUN\_00129db0\` | 功能未能确认；函数体调用了 FUN\_001299f4。 | 未确认 | — |
| [0x129e38](0x129e38.c) | \`sqlite3\_file\_control\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x129f18](0x129f18.c) | \`FUN\_00129f18\` | 功能未能确认；可见将 param\_2 写入 puVar2 偏移 6 处的操作。 | 未确认 | — |
| [0x129fe0](0x129fe0.c) | \`FUN\_00129fe0\` | 功能未能确认。 | 未确认 | — |
| [0x12a0d0](0x12a0d0.c) | \`FUN\_0012a0d0\` | 功能未能确认；函数体调用了 FUN\_0011a6a4。 | 未确认 | — |
| [0x12a154](0x12a154.c) | \`FUN\_0012a154\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x12a1c8](0x12a1c8.c) | \`FUN\_0012a1c8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12a48c](0x12a48c.c) | \`FUN\_0012a48c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x12a4a0](0x12a4a0.c) | \`FUN\_0012a4a0\` | 功能未能确认；函数体调用了 FUN\_00112d6c、FUN\_00125068。 | 未确认 | — |
| [0x12a5d4](0x12a5d4.c) | \`FUN\_0012a5d4\` | 功能未能确认；函数体调用了 FUN\_0012584c、FUN\_00125e54。 | 未确认 | — |
| [0x12a77c](0x12a77c.c) | \`FUN\_0012a77c\` | 功能未能确认；检查条件 \*param\_2 &lt; 1。 | 未确认 | — |
| [0x12a934](0x12a934.c) | \`FUN\_0012a934\` | 功能未能确认；函数体调用了 FUN\_00125068、FUN\_0012a4a0。 | 未确认 | — |
| [0x12ab4c](0x12ab4c.c) | \`FUN\_0012ab4c\` | 功能未能确认。 | 未确认 | — |
| [0x12abc8](0x12abc8.c) | \`FUN\_0012abc8\` | 功能未能确认；通过 param\_1 + 0xe0 处的函数指针间接调用。 | 未确认 | — |
| [0x12ac18](0x12ac18.c) | \`FUN\_0012ac18\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x12ac80](0x12ac80.c) | \`FUN\_0012ac80\` | 功能未能确认；可见将 0x44 写入 lVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x12ad38](0x12ad38.c) | \`FUN\_0012ad38\` | 功能未能确认；可见将 1 写入 param\_1 偏移 5 处的操作。 | 未确认 | — |
| [0x12ae88](0x12ae88.c) | \`FUN\_0012ae88\` | 功能未能确认；函数体调用了 FUN\_0012ad38。 | 未确认 | — |
| [0x12af30](0x12af30.c) | \`FUN\_0012af30\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2b 处的操作。 | 未确认 | — |
| [0x12af5c](0x12af5c.c) | \`FUN\_0012af5c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | 移除不可达块 |
| [0x12b09c](0x12b09c.c) | \`FUN\_0012b09c\` | 功能未能确认；检查条件 param\_2\[8\] != 0。 | 未确认 | — |
| [0x12b1d4](0x12b1d4.c) | \`FUN\_0012b1d4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12b29c](0x12b29c.c) | \`FUN\_0012b29c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x13 处的操作。 | 未确认 | — |
| [0x12b2f0](0x12b2f0.c) | \`FUN\_0012b2f0\` | 功能未能确认；函数体调用了 FUN\_00124b0c、FUN\_0011ce50。 | 未确认 | — |
| [0x12b434](0x12b434.c) | \`FUN\_0012b434\` | 功能未能确认；函数体调用了 FUN\_0012b2f0、FUN\_00123b3c。 | 未确认 | — |
| [0x12b570](0x12b570.c) | \`FUN\_0012b570\` | 功能未能确认；函数体调用了 FUN\_0012b434。 | 未确认 | — |
| [0x12b6ec](0x12b6ec.c) | \`FUN\_0012b6ec\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x12b804](0x12b804.c) | \`FUN\_0012b804\` | 功能未能确认；函数体调用了 FUN\_0012b2f0。 | 未确认 | — |
| [0x12b834](0x12b834.c) | \`FUN\_0012b834\` | 功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。 | 未确认 | — |
| [0x12b8e8](0x12b8e8.c) | \`FUN\_0012b8e8\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x120 处的操作。 | 未确认 | — |
| [0x12bb38](0x12bb38.c) | \`FUN\_0012bb38\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x12bc9c](0x12bc9c.c) | \`FUN\_0012bc9c\` | 功能未能确认；函数体调用了 FUN\_001151e4、FUN\_0011594c。 | 未确认 | — |
| [0x12bd60](0x12bd60.c) | \`FUN\_0012bd60\` | 功能未能确认；函数体调用了 FUN\_0012bc9c。 | 未确认 | — |
| [0x12bdb8](0x12bdb8.c) | \`FUN\_0012bdb8\` | 功能未能确认；函数体调用了 FUN\_0011e250、FUN\_0012bd60。 | 未确认 | — |
| [0x12be44](0x12be44.c) | \`FUN\_0012be44\` | 功能未能确认；函数体调用了 FUN\_0011520c、FUN\_001257a0。 | 未确认 | — |
| [0x12befc](0x12befc.c) | \`FUN\_0012befc\` | 功能未能确认；函数体调用了 FUN\_0012bc9c、FUN\_0012bd60。 | 未确认 | — |
| [0x12bf54](0x12bf54.c) | \`FUN\_0012bf54\` | 功能未能确认；函数体调用了 FUN\_0012befc。 | 未确认 | — |
| [0x12c00c](0x12c00c.c) | \`FUN\_0012c00c\` | 功能未能确认；函数体调用了 FUN\_00124b0c、FUN\_0011c490。 | 未确认 | — |
| [0x12c0f4](0x12c0f4.c) | \`FUN\_0012c0f4\` | 功能未能确认；通过 \*param\_2 + 0x88 处的函数指针间接调用。 | 未确认 | — |
| [0x12c188](0x12c188.c) | \`FUN\_0012c188\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x12c25c](0x12c25c.c) | \`FUN\_0012c25c\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x12c358](0x12c358.c) | \`FUN\_0012c358\` | 功能未能确认；函数体调用了 FUN\_0012c25c、FUN\_00126580。 | 未确认 | — |
| [0x12c388](0x12c388.c) | \`FUN\_0012c388\` | 功能未能确认；可见将 param\_1 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x12c4e4](0x12c4e4.c) | \`FUN\_0012c4e4\` | 功能未能确认；函数体调用了 FUN\_0012c25c。 | 未确认 | — |
| [0x12c51c](0x12c51c.c) | \`FUN\_0012c51c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x12c66c](0x12c66c.c) | \`FUN\_0012c66c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x12c69c](0x12c69c.c) | \`FUN\_0012c69c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x12c810](0x12c810.c) | \`FUN\_0012c810\` | 功能未能确认；可见将 0x201e 写入 plVar5 偏移 8 处的操作。 | 未确认 | — |
| [0x12c988](0x12c988.c) | \`FUN\_0012c988\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12ca60](0x12ca60.c) | \`FUN\_0012ca60\` | 功能未能确认；可见将 0 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x12cda0](0x12cda0.c) | \`FUN\_0012cda0\` | 功能未能确认；可见将 0 写入 lVar10 偏移 0x14 处的操作。 | 未确认 | — |
| [0x12d100](0x12d100.c) | \`FUN\_0012d100\` | 功能未能确认；函数体调用了 FUN\_0012d100、FUN\_0012d23c。 | 未确认 | — |
| [0x12d1c4](0x12d1c4.c) | \`FUN\_0012d1c4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x12d1d0](0x12d1d0.c) | \`FUN\_0012d1d0\` | 功能未能确认；函数体调用了 FUN\_0012d1c4、FUN\_001269e8。 | 未确认 | — |
| [0x12d23c](0x12d23c.c) | \`FUN\_0012d23c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x12d248](0x12d248.c) | \`FUN\_0012d248\` | 功能未能确认；可见调用方 sqlite3\_declare\_vtab。 | 未确认 | — |
| [0x12d298](0x12d298.c) | \`FUN\_0012d298\` | 功能未能确认；函数体调用了 FUN\_0012d1c4、FUN\_0012d23c。 | 未确认 | — |
| [0x12d304](0x12d304.c) | \`FUN\_0012d304\` | 功能未能确认；函数体调用了 FUN\_0012d298。 | 未确认 | — |
| [0x12d338](0x12d338.c) | \`FUN\_0012d338\` | 功能未能确认；函数体调用了 FUN\_0012d23c、FUN\_0012d1c4。 | 未确认 | — |
| [0x12d38c](0x12d38c.c) | \`FUN\_0012d38c\` | 功能未能确认；函数体调用了 FUN\_0012d1c4、FUN\_0012d23c。 | 未确认 | — |
| [0x12d3e8](0x12d3e8.c) | \`FUN\_0012d3e8\` | 功能未能确认；函数体调用了 FUN\_001269e8、FUN\_0012d1c4。 | 未确认 | — |
| [0x12d470](0x12d470.c) | \`FUN\_0012d470\` | 功能未能确认；函数体调用了 FUN\_0012d1c4、FUN\_0012d470。 | 未确认 | — |
| [0x12d528](0x12d528.c) | \`FUN\_0012d528\` | 功能未能确认；函数体调用了 FUN\_001269e8、FUN\_0012d470。 | 未确认 | — |
| [0x12d5cc](0x12d5cc.c) | \`FUN\_0012d5cc\` | 功能未能确认；函数体调用了 FUN\_001257a0、FUN\_0012d23c。 | 未确认 | — |
| [0x12d65c](0x12d65c.c) | \`FUN\_0012d65c\` | 功能未能确认；可见将 param\_4 写入 param\_2 偏移 0x18 处的操作。 | 未确认 | — |
| [0x12d6e0](0x12d6e0.c) | \`FUN\_0012d6e0\` | 功能未能确认；函数体调用了 FUN\_0012d1c4、FUN\_0012d23c。 | 未确认 | — |
| [0x12d740](0x12d740.c) | \`FUN\_0012d740\` | 功能未能确认；检查条件 param\_2\[0xb\] != 0。 | 未确认 | — |
| [0x12d8d8](0x12d8d8.c) | \`FUN\_0012d8d8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x12d900](0x12d900.c) | \`FUN\_0012d900\` | 功能未能确认；函数体调用了 FUN\_001269e8、FUN\_0012d23c。 | 未确认 | — |
| [0x12d9d4](0x12d9d4.c) | \`FUN\_0012d9d4\` | 功能未能确认；检查条件 param\_2\[0xf\] != 0。 | 未确认 | — |
| [0x12da98](0x12da98.c) | \`FUN\_0012da98\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x12daa8](0x12daa8.c) | \`FUN\_0012daa8\` | 功能未能确认；函数体调用了 FUN\_0012d23c、FUN\_0012da98。 | 未确认 | — |
| [0x12db20](0x12db20.c) | \`FUN\_0012db20\` | 功能未能确认；函数体调用了 FUN\_0012d1c4、FUN\_0012d23c。 | 未确认 | — |
| [0x12dbb0](0x12dbb0.c) | \`FUN\_0012dbb0\` | 功能未能确认；可见调用方 sqlite3\_db\_status。 | 未确认 | — |
| [0x12dc18](0x12dc18.c) | \`FUN\_0012dc18\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x12dce0](0x12dce0.c) | \`FUN\_0012dce0\` | 功能未能确认；函数体调用了 FUN\_0012dc18。 | 未确认 | — |
| [0x12dd74](0x12dd74.c) | \`FUN\_0012dd74\` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 未确认 | — |
| [0x12dde4](0x12dde4.c) | \`sqlite3\_db\_status\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_msize 的调用。 | 未确认 | — |
| [0x12e19c](0x12e19c.c) | \`FUN\_0012e19c\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x12e248](0x12e248.c) | \`FUN\_0012e248\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x12e418](0x12e418.c) | \`FUN\_0012e418\` | 功能未能确认；函数体调用了 FUN\_0011e0e8、FUN\_0012d1c4。 | 未确认 | — |
| [0x12e470](0x12e470.c) | \`FUN\_0012e470\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12e598](0x12e598.c) | \`FUN\_0012e598\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12e6c4](0x12e6c4.c) | \`FUN\_0012e6c4\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x12e744](0x12e744.c) | \`FUN\_0012e744\` | 功能未能确认；检查 uVar14 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x12ec50](0x12ec50.c) | \`FUN\_0012ec50\` | 功能未能确认；可见调用方 sqlite3\_value\_double。 | 未确认 | — |
| [0x12ec7c](0x12ec7c.c) | \`FUN\_0012ec7c\` | 功能未能确认；检查 uVar1 与掩码 0x12 按位与的结果是否为零。 | 未确认 | — |
| [0x12ecb4](0x12ecb4.c) | \`FUN\_0012ecb4\` | 功能未能确认；函数体调用了 FUN\_0012ec7c。 | 未确认 | — |
| [0x12ecf4](0x12ecf4.c) | \`sqlite3\_value\_double\` | 功能未能确认；检查 uVar1 与掩码 0x12 按位与的结果是否为零。 | 未确认 | — |
| [0x12ecf8](0x12ecf8.c) | \`sqlite3\_column\_double\` | 功能未能确认；可见对 sqlite3\_value\_double 的调用。 | 未确认 | — |
| [0x12ed2c](0x12ed2c.c) | \`FUN\_0012ed2c\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x12edc8](0x12edc8.c) | \`sqlite3\_value\_numeric\_type\` | 功能未能确认；可见对 sqlite3\_value\_type 的调用。 | 未确认 | — |
| [0x12ee0c](0x12ee0c.c) | \`FUN\_0012ee0c\` | 功能未能确认；可见对 sqlite3\_value\_numeric\_type、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x12ee50](0x12ee50.c) | \`FUN\_0012ee50\` | 功能未能确认；函数体调用了 FUN\_0012e744、FUN\_00113038。 | 未确认 | — |
| [0x12eeb0](0x12eeb0.c) | \`FUN\_0012eeb0\` | 功能未能确认；函数体调用了 FUN\_0012ee50。 | 未确认 | — |
| [0x12eed4](0x12eed4.c) | \`FUN\_0012eed4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12efa4](0x12efa4.c) | \`sqlite3\_memory\_alarm\` | 直接返回常量 0。 | 已注释 | — |
| [0x12efac](0x12efac.c) | \`sqlite3\_os\_end\` | 功能未能确认；可见将 0 写入 DAT\_001cdd80 的操作。 | 未确认 | — |
| [0x12efbc](0x12efbc.c) | \`sqlite3\_enable\_load\_extension\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x12f008](0x12f008.c) | \`sqlite3\_config\` | 功能未能确认；可见对 sqlite3\_config、memcpy 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、全局起始猜测、重跑延迟死代码 |
| [0x12f5cc](0x12f5cc.c) | \`sqlite3\_initialize\` | 功能未能确认；检查函数指针 DAT\_001cb780 是否为空。 | 未确认 | — |
| [0x12f91c](0x12f91c.c) | \`sqlite3\_vfs\_find\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x12f994](0x12f994.c) | \`sqlite3\_sleep\` | 功能未能确认；可见对 sqlite3\_vfs\_find 的调用。 | 未确认 | — |
| [0x12f9d4](0x12f9d4.c) | \`sqlite3\_vfs\_register\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x12fa60](0x12fa60.c) | \`sqlite3\_os\_init\` | 功能未能确认；可见对 sqlite3\_vfs\_register 的调用。 | 未确认 | — |
| [0x12fac4](0x12fac4.c) | \`sqlite3\_vfs\_unregister\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x12fb18](0x12fb18.c) | \`sqlite3\_mutex\_alloc\` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12fb68](0x12fb68.c) | \`sqlite3\_malloc\` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 未确认 | — |
| [0x12fba8](0x12fba8.c) | \`FUN\_0012fba8\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x12fd80](0x12fd80.c) | \`FUN\_0012fd80\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x12fdc8](0x12fdc8.c) | \`FUN\_0012fdc8\` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x12fe84](0x12fe84.c) | \`FUN\_0012fe84\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x12fef0](0x12fef0.c) | \`FUN\_0012fef0\` | 功能未能确认；函数体调用了 FUN\_0012102c、FUN\_0012fe84。 | 未确认 | — |
| [0x1300ec](0x1300ec.c) | \`FUN\_001300ec\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x13018c](0x13018c.c) | \`FUN\_0013018c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1302f4](0x1302f4.c) | \`FUN\_001302f4\` | 功能未能确认；可见对 memcpy、sqlite3\_free 的调用。 | 未确认 | — |
| [0x130460](0x130460.c) | \`FUN\_00130460\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1304dc](0x1304dc.c) | \`FUN\_001304dc\` | 功能未能确认；函数体调用了 FUN\_0012fe84。 | 未确认 | — |
| [0x130584](0x130584.c) | \`FUN\_00130584\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1306f8](0x1306f8.c) | \`FUN\_001306f8\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x130804](0x130804.c) | \`FUN\_00130804\` | 功能未能确认；函数体调用了 FUN\_001306f8、FUN\_0011888c。 | 未确认 | — |
| [0x13098c](0x13098c.c) | \`FUN\_0013098c\` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x130a64](0x130a64.c) | \`FUN\_00130a64\` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x130ae0](0x130ae0.c) | \`FUN\_00130ae0\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x130bb8](0x130bb8.c) | \`FUN\_00130bb8\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x130d5c](0x130d5c.c) | \`FUN\_00130d5c\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x130e90](0x130e90.c) | \`FUN\_00130e90\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1311d0](0x1311d0.c) | \`FUN\_001311d0\` | 功能未能确认；可见对 sqlite3\_malloc、memcmp 的调用。 | 未确认 | — |
| [0x1312d8](0x1312d8.c) | \`FUN\_001312d8\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1313bc](0x1313bc.c) | \`FUN\_001313bc\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x1315a8](0x1315a8.c) | \`FUN\_001315a8\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x131834](0x131834.c) | \`FUN\_00131834\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 未确认 | — |
| [0x131d30](0x131d30.c) | \`FUN\_00131d30\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x131d68](0x131d68.c) | \`FUN\_00131d68\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x131e1c](0x131e1c.c) | \`FUN\_00131e1c\` | 功能未能确认；可见对 sqlite3\_free、memcpy 的调用。 | 未确认 | — |
| [0x132024](0x132024.c) | \`FUN\_00132024\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x132068](0x132068.c) | \`FUN\_00132068\` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x1320d8](0x1320d8.c) | \`FUN\_001320d8\` | 功能未能确认；可见对 sqlite3\_malloc、strlen 的调用。 | 未确认 | — |
| [0x132158](0x132158.c) | \`FUN\_00132158\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x1321a0](0x1321a0.c) | \`FUN\_001321a0\` | 功能未能确认；可见对 sqlite3\_malloc、strlen 的调用。 | 未确认 | — |
| [0x132220](0x132220.c) | \`FUN\_00132220\` | 功能未能确认；可见对 sqlite3\_malloc、strlen 的调用。 | 未确认 | — |
| [0x132308](0x132308.c) | \`FUN\_00132308\` | 功能未能确认；可见对 sqlite3\_malloc、strlen 的调用。 | 未确认 | — |
| [0x132388](0x132388.c) | \`FUN\_00132388\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x1323c4](0x1323c4.c) | \`FUN\_001323c4\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x13240c](0x13240c.c) | \`FUN\_0013240c\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x132490](0x132490.c) | \`FUN\_00132490\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x1324f4](0x1324f4.c) | \`FUN\_001324f4\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x132544](0x132544.c) | \`FUN\_00132544\` | 功能未能确认；函数体调用了 FUN\_001324f4。 | 未确认 | — |
| [0x132574](0x132574.c) | \`sqlite3\_malloc64\` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 未确认 | — |
| [0x1325ac](0x1325ac.c) | \`sqlite3\_str\_new\` | 功能未能确认；可见对 sqlite3\_malloc64 的调用。 | 未确认 | — |
| [0x132608](0x132608.c) | \`sqlite3\_realloc\` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 未确认 | — |
| [0x132650](0x132650.c) | \`FUN\_00132650\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x1326cc](0x1326cc.c) | \`FUN\_001326cc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x132744](0x132744.c) | \`FUN\_00132744\` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x13274c](0x13274c.c) | \`FUN\_0013274c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x132800](0x132800.c) | \`FUN\_00132800\` | 功能未能确认；函数体调用了 FUN\_00132650、FUN\_00123db0。 | 未确认 | — |
| [0x13286c](0x13286c.c) | \`FUN\_0013286c\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x132a34](0x132a34.c) | \`FUN\_00132a34\` | 功能未能确认；函数体调用了 FUN\_0013286c。 | 未确认 | — |
| [0x132aac](0x132aac.c) | \`FUN\_00132aac\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x133144](0x133144.c) | \`FUN\_00133144\` | 功能未能确认；函数体调用了 FUN\_00132650、FUN\_00123d6c。 | 未确认 | — |
| [0x1331a0](0x1331a0.c) | \`FUN\_001331a0\` | 将调用转交给 FUN\_00133144。 | 已注释 | — |
| [0x1331b0](0x1331b0.c) | \`FUN\_001331b0\` | 功能未能确认；函数体调用了 FUN\_00132650、FUN\_00118ffc。 | 未确认 | — |
| [0x133310](0x133310.c) | \`FUN\_00133310\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1333a0](0x1333a0.c) | \`FUN\_001333a0\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x133504](0x133504.c) | \`FUN\_00133504\` | 功能未能确认；可见对 sqlite3\_realloc、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x133664](0x133664.c) | \`FUN\_00133664\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x13379c](0x13379c.c) | \`FUN\_0013379c\` | 功能未能确认；可见对 strlen、sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x13394c](0x13394c.c) | \`FUN\_0013394c\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x133bb4](0x133bb4.c) | \`FUN\_00133bb4\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x133c40](0x133c40.c) | \`FUN\_00133c40\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x133cb0](0x133cb0.c) | \`FUN\_00133cb0\` | 功能未能确认；可见对 sqlite3\_malloc、strlen 的调用。 | 未确认 | — |
| [0x134104](0x134104.c) | \`FUN\_00134104\` | 功能未能确认；函数体调用了 FUN\_00133cb0、FUN\_00118820。 | 未确认 | — |
| [0x1341e4](0x1341e4.c) | \`FUN\_001341e4\` | 功能未能确认；可见对 sqlite3\_realloc、memcpy 的调用。 | 未确认 | — |
| [0x134250](0x134250.c) | \`FUN\_00134250\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x134324](0x134324.c) | \`FUN\_00134324\` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 未确认 | — |
| [0x134448](0x134448.c) | \`FUN\_00134448\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x134528](0x134528.c) | \`FUN\_00134528\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1346bc](0x1346bc.c) | \`FUN\_001346bc\` | 功能未能确认；可见对 strlen、sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x134768](0x134768.c) | \`FUN\_00134768\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x1347cc](0x1347cc.c) | \`FUN\_001347cc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x134964](0x134964.c) | \`FUN\_00134964\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1349c8](0x1349c8.c) | \`FUN\_001349c8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x134b18](0x134b18.c) | \`FUN\_00134b18\` | 功能未能确认；可见对 memcmp、sqlite3\_free 的调用。 | 未确认 | — |
| [0x134cbc](0x134cbc.c) | \`FUN\_00134cbc\` | 功能未能确认；可见对 sqlite3\_realloc、sqlite3\_free 的调用。 | 未确认 | — |
| [0x134cf0](0x134cf0.c) | \`FUN\_00134cf0\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x135100](0x135100.c) | \`FUN\_00135100\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x135334](0x135334.c) | \`FUN\_00135334\` | 功能未能确认；可见对 sqlite3\_malloc、SBORROW4 的调用。 | 未确认 | — |
| [0x1354a8](0x1354a8.c) | \`FUN\_001354a8\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x135510](0x135510.c) | \`FUN\_00135510\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x135670](0x135670.c) | \`FUN\_00135670\` | 功能未能确认；可见对 sqlite3\_realloc、strlen 的调用。 | 未确认 | — |
| [0x1360ac](0x1360ac.c) | \`FUN\_001360ac\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x136148](0x136148.c) | \`FUN\_00136148\` | 功能未能确认；可见将 0 写入 lVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x136190](0x136190.c) | \`FUN\_00136190\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | 类型传播不收敛 |
| [0x136734](0x136734.c) | \`FUN\_00136734\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x136814](0x136814.c) | \`FUN\_00136814\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x136bb4](0x136bb4.c) | \`FUN\_00136bb4\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x136df8](0x136df8.c) | \`FUN\_00136df8\` | 功能未能确认；可见对 sqlite3\_realloc、memmove 的调用。 | 未确认 | — |
| [0x136e90](0x136e90.c) | \`FUN\_00136e90\` | 功能未能确认；函数体调用了 FUN\_00136df8。 | 未确认 | — |
| [0x137058](0x137058.c) | \`FUN\_00137058\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x137264](0x137264.c) | \`sqlite3\_realloc64\` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 未确认 | — |
| [0x1372a4](0x1372a4.c) | \`FUN\_001372a4\` | 功能未能确认；可见对 sqlite3\_realloc64、memcpy 的调用。 | 未确认 | — |
| [0x137340](0x137340.c) | \`FUN\_00137340\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x137384](0x137384.c) | \`FUN\_00137384\` | 功能未能确认；函数体调用了 FUN\_00137340、FUN\_001269e8。 | 未确认 | — |
| [0x1373c8](0x1373c8.c) | \`FUN\_001373c8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1374c0](0x1374c0.c) | \`FUN\_001374c0\` | 功能未能确认；可见调用方 sqlite3\_step。 | 未确认 | — |
| [0x1374f8](0x1374f8.c) | \`FUN\_001374f8\` | 功能未能确认；可见将 0x2000 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x13756c](0x13756c.c) | \`sqlite3\_aggregate\_context\` | 功能未能确认；函数体调用了 FUN\_001374f8。 | 未确认 | — |
| [0x137584](0x137584.c) | \`FUN\_00137584\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_free 的调用。 | 未确认 | — |
| [0x1375c8](0x1375c8.c) | \`FUN\_001375c8\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x13765c](0x13765c.c) | \`FUN\_0013765c\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_double 的调用。 | 未确认 | — |
| [0x1376ac](0x1376ac.c) | \`FUN\_001376ac\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x1376f8](0x1376f8.c) | \`FUN\_001376f8\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_double 的调用。 | 未确认 | — |
| [0x13775c](0x13775c.c) | \`FUN\_0013775c\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x1377b0](0x1377b0.c) | \`FUN\_001377b0\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x1377ec](0x1377ec.c) | \`FUN\_001377ec\` | 功能未能确认；可见对 sqlite3\_aggregate\_context 的调用。 | 未确认 | — |
| [0x13781c](0x13781c.c) | \`FUN\_0013781c\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x13786c](0x13786c.c) | \`FUN\_0013786c\` | 功能未能确认；可见对 sqlite3\_aggregate\_context 的调用。 | 未确认 | — |
| [0x137890](0x137890.c) | \`FUN\_00137890\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x1378c8](0x1378c8.c) | \`FUN\_001378c8\` | 功能未能确认；可见对 sqlite3\_aggregate\_context 的调用。 | 未确认 | — |
| [0x1378f0](0x1378f0.c) | \`FUN\_001378f0\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_type 的调用。 | 未确认 | — |
| [0x137950](0x137950.c) | \`FUN\_00137950\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x137988](0x137988.c) | \`FUN\_00137988\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_type 的调用。 | 未确认 | — |
| [0x1379e8](0x1379e8.c) | \`FUN\_001379e8\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_double 的调用。 | 未确认 | — |
| [0x137a38](0x137a38.c) | \`FUN\_00137a38\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_double 的调用。 | 未确认 | — |
| [0x137a70](0x137a70.c) | \`FUN\_00137a70\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_numeric\_type 的调用。 | 未确认 | — |
| [0x137b00](0x137b00.c) | \`FUN\_00137b00\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_numeric\_type 的调用。 | 未确认 | — |
| [0x137bbc](0x137bbc.c) | \`FUN\_00137bbc\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、memmove 的调用。 | 未确认 | — |
| [0x137c3c](0x137c3c.c) | \`FUN\_00137c3c\` | 功能未能确认；可见调用方 sqlite3\_value\_blob。 | 未确认 | — |
| [0x137cc0](0x137cc0.c) | \`FUN\_00137cc0\` | 功能未能确认；函数体调用了 FUN\_001373c8。 | 未确认 | — |
| [0x137d20](0x137d20.c) | \`FUN\_00137d20\` | 功能未能确认；可见调用方 sqlite3\_value\_dup。 | 未确认 | — |
| [0x137d98](0x137d98.c) | \`FUN\_00137d98\` | 功能未能确认；可见移动可重叠的内存区间、计算字符串长度的操作。 | 未确认 | — |
| [0x138000](0x138000.c) | \`sqlite3\_result\_error\` | 功能未能确认；函数体调用了 FUN\_00137d98。 | 未确认 | — |
| [0x138014](0x138014.c) | \`FUN\_00138014\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x138098](0x138098.c) | \`FUN\_00138098\` | 功能未能确认；可见对 sqlite3\_result\_error 的调用。 | 未确认 | — |
| [0x1380e4](0x1380e4.c) | \`FUN\_001380e4\` | 功能未能确认；可见对 localtime\_r、sqlite3\_result\_error 的调用。 | 未确认 | — |
| [0x138254](0x138254.c) | \`FUN\_00138254\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x1383a0](0x1383a0.c) | \`FUN\_001383a0\` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_result\_int 的调用。 | 未确认 | — |
| [0x13843c](0x13843c.c) | \`FUN\_0013843c\` | 功能未能确认；可见对 sqlite3\_result\_error、sqlite3\_result\_error\_nomem 的调用。 | 未确认 | — |
| [0x1384fc](0x1384fc.c) | \`FUN\_001384fc\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_error 的调用。 | 未确认 | — |
| [0x138584](0x138584.c) | \`sqlite3\_result\_error16\` | 功能未能确认；函数体调用了 FUN\_00137d98。 | 未确认 | — |
| [0x13859c](0x13859c.c) | \`sqlite3\_result\_error\_code\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1385e4](0x1385e4.c) | \`FUN\_001385e4\` | 功能未能确认；可见对 sqlite3\_value\_int64、sqlite3\_result\_zeroblob64 的调用。 | 未确认 | — |
| [0x138630](0x138630.c) | \`FUN\_00138630\` | 功能未能确认；可见对 sqlite3\_malloc、SBORROW4 的调用。 | 未确认 | — |
| [0x138948](0x138948.c) | \`sqlite3\_result\_error\_toobig\` | 功能未能确认；函数体调用了 FUN\_00137d98。 | 未确认 | — |
| [0x13896c](0x13896c.c) | \`FUN\_0013896c\` | 功能未能确认；可见对 sqlite3\_result\_error\_toobig 的调用。 | 未确认 | — |
| [0x1389a8](0x1389a8.c) | \`FUN\_001389a8\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_result\_error\_toobig 的调用。 | 未确认 | — |
| [0x138a04](0x138a04.c) | \`FUN\_00138a04\` | 功能未能确认；可见对 sqlite3\_result\_error\_toobig 的调用。 | 未确认 | — |
| [0x138a40](0x138a40.c) | \`sqlite3\_result\_blob\` | 将调用转交给 FUN\_00138a04，不传入参数。 | 已注释 | — |
| [0x138a4c](0x138a4c.c) | \`FUN\_00138a4c\` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_context\_db\_handle 的调用。 | 未确认 | — |
| [0x138b04](0x138b04.c) | \`sqlite3\_result\_text\` | 将调用转交给 FUN\_00138a04，不传入参数。 | 已注释 | — |
| [0x138b10](0x138b10.c) | \`FUN\_00138b10\` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x138b40](0x138b40.c) | \`FUN\_00138b40\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x138b84](0x138b84.c) | \`FUN\_00138b84\` | 功能未能确认；可见对 sqlite3\_libversion、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x138c00](0x138c00.c) | \`FUN\_00138c00\` | 功能未能确认；可见对 sqlite3\_result\_text、sqlite3\_result\_int 的调用。 | 未确认 | — |
| [0x138d28](0x138d28.c) | \`FUN\_00138d28\` | 功能未能确认；可见对 sqlite3\_result\_int64、sqlite3\_result\_int 的调用。 | 未确认 | — |
| [0x138dd0](0x138dd0.c) | \`FUN\_00138dd0\` | 功能未能确认；可见对 sqlite3\_result\_text、sqlite3\_result\_int 的调用。 | 未确认 | — |
| [0x138e48](0x138e48.c) | \`FUN\_00138e48\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_error\_toobig 的调用。 | 未确认 | — |
| [0x138ec4](0x138ec4.c) | \`FUN\_00138ec4\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_error\_toobig 的调用。 | 未确认 | — |
| [0x138f44](0x138f44.c) | \`sqlite3\_result\_text16\` | 将调用转交给 FUN\_00138a04，不传入参数。 | 已注释 | — |
| [0x138f50](0x138f50.c) | \`sqlite3\_result\_text16le\` | 将调用转交给 FUN\_00138a04，不传入参数。 | 已注释 | — |
| [0x138f54](0x138f54.c) | \`sqlite3\_result\_text16be\` | 将调用转交给 FUN\_00138a04，不传入参数。 | 已注释 | — |
| [0x138f60](0x138f60.c) | \`sqlite3\_result\_blob64\` | 功能未能确认；检查条件 param\_3 &lt; 0x80000000。 | 未确认 | — |
| [0x138f8c](0x138f8c.c) | \`sqlite3\_result\_text64\` | 功能未能确认；检查条件 param\_3 &lt; 0x80000000。 | 未确认 | — |
| [0x138fc8](0x138fc8.c) | \`FUN\_00138fc8\` | 功能未能确认；可见对 sqlite3\_malloc64、sqlite3\_result\_error\_nomem 的调用。 | 未确认 | — |
| [0x139130](0x139130.c) | \`FUN\_00139130\` | 功能未能确认；可见对 sqlite3\_result\_text64 的调用。 | 未确认 | — |
| [0x139198](0x139198.c) | \`FUN\_00139198\` | 功能未能确认；函数体调用了 FUN\_00137d98。 | 未确认 | — |
| [0x1391d4](0x1391d4.c) | \`FUN\_001391d4\` | 功能未能确认；函数体调用了 FUN\_00129094、FUN\_00139198。 | 未确认 | — |
| [0x139280](0x139280.c) | \`FUN\_00139280\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13929c](0x13929c.c) | \`FUN\_0013929c\` | 功能未能确认；检查条件 param\_1\[0x12\] == 0。 | 未确认 | — |
| [0x139330](0x139330.c) | \`FUN\_00139330\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 10 处的操作。 | 未确认 | — |
| [0x139838](0x139838.c) | \`FUN\_00139838\` | 功能未能确认；函数体调用了 FUN\_00139330。 | 未确认 | — |
| [0x139858](0x139858.c) | \`FUN\_00139858\` | 功能未能确认；可见调用方 sqlite3\_create\_function16。 | 未确认 | — |
| [0x1398bc](0x1398bc.c) | \`sqlite3\_value\_dup\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x139950](0x139950.c) | \`FUN\_00139950\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_free 的调用。 | 未确认 | — |
| [0x1399c0](0x1399c0.c) | \`FUN\_001399c0\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x139b08](0x139b08.c) | \`FUN\_00139b08\` | 功能未能确认；可见调用方 sqlite3\_result\_value。 | 未确认 | — |
| [0x139b8c](0x139b8c.c) | \`sqlite3\_result\_value\` | 将调用转交给 FUN\_00139b08。 | 已注释 | — |
| [0x139b94](0x139b94.c) | \`FUN\_00139b94\` | 功能未能确认；可见对 sqlite3\_column\_value、sqlite3\_result\_value 的调用。 | 未确认 | — |
| [0x139bfc](0x139bfc.c) | \`FUN\_00139bfc\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_value 的调用。 | 未确认 | — |
| [0x139c3c](0x139c3c.c) | \`FUN\_00139c3c\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_value 的调用。 | 未确认 | — |
| [0x139c84](0x139c84.c) | \`FUN\_00139c84\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_value 的调用。 | 未确认 | — |
| [0x139cf8](0x139cf8.c) | \`FUN\_00139cf8\` | 功能未能确认；函数体调用了 FUN\_00125884、FUN\_00139b08。 | 未确认 | — |
| [0x139d54](0x139d54.c) | \`FUN\_00139d54\` | 功能未能确认；可见将 0 写入 plVar1 偏移 0x11 处的操作。 | 未确认 | — |
| [0x139e74](0x139e74.c) | \`FUN\_00139e74\` | 功能未能确认；检查条件 param\_1\[10\] != 0。 | 未确认 | — |
| [0x139ed8](0x139ed8.c) | \`FUN\_00139ed8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x139f90](0x139f90.c) | \`FUN\_00139f90\` | 功能未能确认；函数体调用了 FUN\_0011c490、FUN\_00137340。 | 未确认 | — |
| [0x13a028](0x13a028.c) | \`FUN\_0013a028\` | 功能未能确认；函数体调用了 FUN\_00139f90、FUN\_0013a098。 | 未确认 | — |
| [0x13a098](0x13a098.c) | \`FUN\_0013a098\` | 功能未能确认；可见将 0 写入 lVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x13a0f4](0x13a0f4.c) | \`FUN\_0013a0f4\` | 将调用转交给 FUN\_0013a098，不传入参数。 | 已注释 | — |
| [0x13a0fc](0x13a0fc.c) | \`FUN\_0013a0fc\` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 未确认 | — |
| [0x13a18c](0x13a18c.c) | \`FUN\_0013a18c\` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 未确认 | — |
| [0x13a1bc](0x13a1bc.c) | \`FUN\_0013a1bc\` | 将调用转交给 FUN\_0013a098。 | 已注释 | — |
| [0x13a1cc](0x13a1cc.c) | \`FUN\_0013a1cc\` | 功能未能确认；可见将 0xfd 写入 lVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x13a214](0x13a214.c) | \`FUN\_0013a214\` | 功能未能确认；函数体调用了 FUN\_0013a098、FUN\_001287c4。 | 未确认 | — |
| [0x13a260](0x13a260.c) | \`FUN\_0013a260\` | 将调用转交给 FUN\_0013a214。 | 已注释 | — |
| [0x13a27c](0x13a27c.c) | \`FUN\_0013a27c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x13a2bc](0x13a2bc.c) | \`FUN\_0013a2bc\` | 功能未能确认；检查条件 param\_3 == 2。 | 未确认 | — |
| [0x13a344](0x13a344.c) | \`FUN\_0013a344\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x13a464](0x13a464.c) | \`FUN\_0013a464\` | 功能未能确认；函数体调用了 FUN\_0013a214、FUN\_00114c14。 | 未确认 | — |
| [0x13a4c4](0x13a4c4.c) | \`FUN\_0013a4c4\` | 功能未能确认；函数体调用了 FUN\_0013a214。 | 未确认 | — |
| [0x13a534](0x13a534.c) | \`FUN\_0013a534\` | 功能未能确认；函数体调用了 FUN\_0013a0f4、FUN\_0013a214。 | 未确认 | — |
| [0x13a674](0x13a674.c) | \`FUN\_0013a674\` | 功能未能确认；函数体调用了 FUN\_00125068、FUN\_0013a214。 | 未确认 | — |
| [0x13a6e4](0x13a6e4.c) | \`FUN\_0013a6e4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x13a76c](0x13a76c.c) | \`FUN\_0013a76c\` | 将调用转交给 FUN\_0013a098，不传入参数。 | 已注释 | — |
| [0x13a778](0x13a778.c) | \`FUN\_0013a778\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x1f 处的操作。 | 未确认 | — |
| [0x13a7ac](0x13a7ac.c) | \`FUN\_0013a7ac\` | 功能未能确认；函数体调用了 FUN\_0013a0f4、FUN\_0013a76c。 | 未确认 | — |
| [0x13a828](0x13a828.c) | \`FUN\_0013a828\` | 将调用转交给 FUN\_0013a098。 | 已注释 | — |
| [0x13a83c](0x13a83c.c) | \`FUN\_0013a83c\` | 将调用转交给 FUN\_0013a098。 | 已注释 | — |
| [0x13a86c](0x13a86c.c) | \`FUN\_0013a86c\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x13a88c](0x13a88c.c) | \`FUN\_0013a88c\` | 功能未能确认；函数体调用了 FUN\_001154cc、FUN\_0013a1cc。 | 未确认 | — |
| [0x13a934](0x13a934.c) | \`FUN\_0013a934\` | 功能未能确认；函数体调用了 FUN\_00114b68、FUN\_0013a098。 | 未确认 | — |
| [0x13add0](0x13add0.c) | \`FUN\_0013add0\` | 功能未能确认；函数体调用了 FUN\_0013a0f4、FUN\_0013a098。 | 未确认 | — |
| [0x13ae2c](0x13ae2c.c) | \`FUN\_0013ae2c\` | 功能未能确认；根据 \*param\_4 分派处理分支。 | 未确认 | — |
| [0x13b0f8](0x13b0f8.c) | \`FUN\_0013b0f8\` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 未确认 | — |
| [0x13b1d8](0x13b1d8.c) | \`FUN\_0013b1d8\` | 功能未能确认；函数体调用了 FUN\_00137340、FUN\_001269e8。 | 未确认 | — |
| [0x13b258](0x13b258.c) | \`FUN\_0013b258\` | 功能未能确认；检查条件 param\_1\[0x2b\] == 0。 | 未确认 | — |
| [0x13b2ac](0x13b2ac.c) | \`FUN\_0013b2ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13b3e4](0x13b3e4.c) | \`FUN\_0013b3e4\` | 功能未能确认；函数体调用了 FUN\_00125068、FUN\_0013b2ac。 | 未确认 | — |
| [0x13b4e8](0x13b4e8.c) | \`FUN\_0013b4e8\` | 功能未能确认；函数体调用了 FUN\_0013b3e4、FUN\_00125e54。 | 未确认 | — |
| [0x13b59c](0x13b59c.c) | \`FUN\_0013b59c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x13b640](0x13b640.c) | \`FUN\_0013b640\` | 功能未能确认；函数体调用了 FUN\_0012584c、FUN\_0013b59c。 | 未确认 | — |
| [0x13b714](0x13b714.c) | \`FUN\_0013b714\` | 功能未能确认；函数体调用了 FUN\_00125068、FUN\_00137340。 | 未确认 | — |
| [0x13b7d0](0x13b7d0.c) | \`FUN\_0013b7d0\` | 功能未能确认；函数体调用了 FUN\_0013b714、FUN\_001259ac。 | 未确认 | — |
| [0x13b860](0x13b860.c) | \`FUN\_0013b860\` | 功能未能确认；函数体调用了 FUN\_0012a48c、FUN\_0013b714。 | 未确认 | — |
| [0x13b99c](0x13b99c.c) | \`FUN\_0013b99c\` | 功能未能确认；函数体调用了 FUN\_0012a48c、FUN\_0013b714。 | 未确认 | — |
| [0x13ba44](0x13ba44.c) | \`FUN\_0013ba44\` | 功能未能确认；可见将 0x7f 写入 plVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x13bb68](0x13bb68.c) | \`FUN\_0013bb68\` | 功能未能确认；函数体调用了 FUN\_00137340。 | 未确认 | — |
| [0x13bbe0](0x13bbe0.c) | \`FUN\_0013bbe0\` | 功能未能确认；可见对 sqlite3\_str\_reset、sqlite3\_realloc64 的调用。 | 未确认 | — |
| [0x13bd04](0x13bd04.c) | \`sqlite3\_str\_appendchar\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x13bd78](0x13bd78.c) | \`FUN\_0013bd78\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13bde0](0x13bde0.c) | \`sqlite3\_str\_append\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13be18](0x13be18.c) | \`sqlite3\_str\_appendall\` | 功能未能确认；可见对 sqlite3\_str\_append 的调用。 | 未确认 | — |
| [0x13be4c](0x13be4c.c) | \`FUN\_0013be4c\` | 功能未能确认；可见对 sqlite3\_str\_append、sqlite3\_str\_appendall 的调用。 | 未确认 | — |
| [0x13c010](0x13c010.c) | \`sqlite3\_str\_vappendf\` | 功能未能确认；可见对 sqlite3\_str\_append、sqlite3\_value\_double 的调用。 | 未确认 | — |
| [0x13d71c](0x13d71c.c) | \`sqlite3\_vsnprintf\` | 功能未能确认；可见对 sqlite3\_str\_vappendf 的调用。 | 未确认 | — |
| [0x13d77c](0x13d77c.c) | \`sqlite3\_snprintf\` | 将调用转交给 sqlite3\_vsnprintf，不传入参数。 | 已注释 | — |
| [0x13d7f0](0x13d7f0.c) | \`FUN\_0013d7f0\` | 功能未能确认；可见对 dlerror、sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x13d834](0x13d834.c) | \`FUN\_0013d834\` | 功能未能确认；可见对 sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x13d900](0x13d900.c) | \`FUN\_0013d900\` | 功能未能确认；函数体调用了 FUN\_0013d834、FUN\_00137c3c。 | 未确认 | — |
| [0x13d9c4](0x13d9c4.c) | \`FUN\_0013d9c4\` | 功能未能确认；函数体调用了 FUN\_0013d900。 | 未确认 | — |
| [0x13d9f4](0x13d9f4.c) | \`FUN\_0013d9f4\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x13da40](0x13da40.c) | \`sqlite3\_value\_bytes\` | 将调用转交给 FUN\_0013d9f4。 | 已注释 | — |
| [0x13da48](0x13da48.c) | \`sqlite3\_column\_bytes\` | 功能未能确认；可见对 sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13da7c](0x13da7c.c) | \`FUN\_0013da7c\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_aggregate\_context 的调用。 | 未确认 | — |
| [0x13db28](0x13db28.c) | \`sqlite3\_value\_bytes16\` | 将调用转交给 FUN\_0013d9f4。 | 已注释 | — |
| [0x13db30](0x13db30.c) | \`sqlite3\_column\_bytes16\` | 功能未能确认；可见对 sqlite3\_value\_bytes16 的调用。 | 未确认 | — |
| [0x13db64](0x13db64.c) | \`FUN\_0013db64\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x13dba4](0x13dba4.c) | \`sqlite3\_value\_text\` | 将调用转交给 FUN\_0013db64。 | 已注释 | — |
| [0x13dbac](0x13dbac.c) | \`FUN\_0013dbac\` | 功能未能确认；可见对 sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x13dbd4](0x13dbd4.c) | \`sqlite3\_value\_blob\` | 功能未能确认；可见对 sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x13dc34](0x13dc34.c) | \`FUN\_0013dc34\` | 功能未能确认；可见对 sqlite3\_value\_blob、sqlite3\_value\_int 的调用。 | 未确认 | — |
| [0x13dcfc](0x13dcfc.c) | \`sqlite3\_column\_blob\` | 功能未能确认；可见对 sqlite3\_value\_blob 的调用。 | 未确认 | — |
| [0x13dd30](0x13dd30.c) | \`FUN\_0013dd30\` | 功能未能确认；可见对 sqlite3\_value\_blob、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13ddf8](0x13ddf8.c) | \`FUN\_0013ddf8\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13de6c](0x13de6c.c) | \`FUN\_0013de6c\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_user\_data 的调用。 | 未确认 | — |
| [0x13df78](0x13df78.c) | \`sqlite3\_column\_text\` | 功能未能确认；可见对 sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x13dfac](0x13dfac.c) | \`FUN\_0013dfac\` | 功能未能确认；可见对 sqlite3\_column\_text 的调用。 | 未确认 | — |
| [0x13e074](0x13e074.c) | \`FUN\_0013e074\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_double 的调用。 | 未确认 | — |
| [0x13e8d8](0x13e8d8.c) | \`FUN\_0013e8d8\` | 功能未能确认；可见对 sqlite3\_result\_double 的调用。 | 未确认 | — |
| [0x13e92c](0x13e92c.c) | \`FUN\_0013e92c\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_int 的调用。 | 未确认 | — |
| [0x13eb9c](0x13eb9c.c) | \`FUN\_0013eb9c\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13ec44](0x13ec44.c) | \`FUN\_0013ec44\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13ed3c](0x13ed3c.c) | \`FUN\_0013ed3c\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13ee84](0x13ee84.c) | \`FUN\_0013ee84\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13ef44](0x13ef44.c) | \`FUN\_0013ef44\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x13f194](0x13f194.c) | \`FUN\_0013f194\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_compileoption\_used 的调用。 | 未确认 | — |
| [0x13f284](0x13f284.c) | \`FUN\_0013f284\` | 功能未能确认；可见对 sqlite3\_stricmp、sqlite3\_value\_numeric\_type 的调用。 | 未确认 | — |
| [0x13f4a0](0x13f4a0.c) | \`FUN\_0013f4a0\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13f574](0x13f574.c) | \`FUN\_0013f574\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x13f740](0x13f740.c) | \`FUN\_0013f740\` | 功能未能确认；可见对 sqlite3\_result\_int 的调用。 | 未确认 | — |
| [0x13f774](0x13f774.c) | \`sqlite3\_value\_text16\` | 将调用转交给 FUN\_0013db64。 | 已注释 | — |
| [0x13f77c](0x13f77c.c) | \`sqlite3\_value\_text16le\` | 将调用转交给 FUN\_0013db64。 | 已注释 | — |
| [0x13f780](0x13f780.c) | \`sqlite3\_column\_text16\` | 功能未能确认；可见对 sqlite3\_value\_text16 的调用。 | 未确认 | — |
| [0x13f7b4](0x13f7b4.c) | \`sqlite3\_value\_text16be\` | 将调用转交给 FUN\_0013db64。 | 已注释 | — |
| [0x13f7bc](0x13f7bc.c) | \`FUN\_0013f7bc\` | 功能未能确认；函数体调用了 FUN\_00127a2c、FUN\_0013db64。 | 未确认 | — |
| [0x13f8d4](0x13f8d4.c) | \`FUN\_0013f8d4\` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x13fa40](0x13fa40.c) | \`FUN\_0013fa40\` | 功能未能确认；可见对 sqlite3\_result\_value 的调用。 | 未确认 | — |
| [0x13fa98](0x13fa98.c) | \`FUN\_0013fa98\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_type 的调用。 | 未确认 | — |
| [0x13fb7c](0x13fb7c.c) | \`FUN\_0013fb7c\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_type 的调用。 | 未确认 | — |
| [0x13fc54](0x13fc54.c) | \`FUN\_0013fc54\` | 功能未能确认；函数体调用了 FUN\_0013d834。 | 未确认 | — |
| [0x13fc98](0x13fc98.c) | \`FUN\_0013fc98\` | 功能未能确认；检查条件 param\_2 &lt; 0x43。 | 未确认 | — |
| [0x13fcd0](0x13fcd0.c) | \`FUN\_0013fcd0\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x13fdb8](0x13fdb8.c) | \`FUN\_0013fdb8\` | 功能未能确认；可见对 sqlite3\_value\_blob、sqlite3\_result\_error\_nomem 的调用。 | 未确认 | — |
| [0x13feb4](0x13feb4.c) | \`FUN\_0013feb4\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 未确认 | — |
| [0x1402f0](0x1402f0.c) | \`FUN\_001402f0\` | 功能未能确认；可见对 sqlite3\_snprintf、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x1406cc](0x1406cc.c) | \`sqlite3\_log\` | 功能未能确认；检查函数指针 DAT\_001cb840 是否为空。 | 未确认 | — |
| [0x1407c0](0x1407c0.c) | \`FUN\_001407c0\` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_log 的调用。 | 未确认 | — |
| [0x140804](0x140804.c) | \`sqlite3\_status64\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1408ac](0x1408ac.c) | \`sqlite3\_status\` | 功能未能确认；可见对 sqlite3\_status64 的调用。 | 未确认 | — |
| [0x1408f4](0x1408f4.c) | \`sqlite3\_memory\_used\` | 功能未能确认；可见对 sqlite3\_status64 的调用。 | 未确认 | — |
| [0x14091c](0x14091c.c) | \`sqlite3\_memory\_highwater\` | 功能未能确认；可见对 sqlite3\_status64 的调用。 | 未确认 | — |
| [0x140944](0x140944.c) | \`FUN\_00140944\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1409f4](0x1409f4.c) | \`sqlite3\_create\_module\` | 将调用转交给 FUN\_00140944，不传入参数。 | 已注释 | — |
| [0x1409fc](0x1409fc.c) | \`sqlite3\_create\_module\_v2\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x140a00](0x140a00.c) | \`sqlite3\_vtab\_config\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x140aa0](0x140aa0.c) | \`FUN\_00140aa0\` | 功能未能确认；可见对 \_\_errno\_location、sqlite3\_log 的调用。 | 未确认 | — |
| [0x140bb4](0x140bb4.c) | \`FUN\_00140bb4\` | 功能未能确认；可见对 \_\_errno\_location、strerror\_r 的调用。 | 未确认 | — |
| [0x140c4c](0x140c4c.c) | \`FUN\_00140c4c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x140db8](0x140db8.c) | \`FUN\_00140db8\` | 功能未能确认；函数体调用了 FUN\_00140c4c。 | 未确认 | — |
| [0x140e3c](0x140e3c.c) | \`FUN\_00140e3c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x140e9c](0x140e9c.c) | \`FUN\_00140e9c\` | 功能未能确认；可见对 sqlite3\_mutex\_free、sqlite3\_free 的调用。 | 未确认 | — |
| [0x140f74](0x140f74.c) | \`FUN\_00140f74\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_free 的调用。 | 未确认 | — |
| [0x141024](0x141024.c) | \`FUN\_00141024\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x14107c](0x14107c.c) | \`FUN\_0014107c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1410b0](0x1410b0.c) | \`FUN\_001410b0\` | 功能未能确认；可见对 getpid、time 的调用。 | 未确认 | — |
| [0x141184](0x141184.c) | \`FUN\_00141184\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1411dc](0x1411dc.c) | \`FUN\_001411dc\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x141364](0x141364.c) | \`FUN\_00141364\` | 功能未能确认；可见对 fdatasync、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x141404](0x141404.c) | \`FUN\_00141404\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x141494](0x141494.c) | \`FUN\_00141494\` | 功能未能确认；可见对 \_\_errno\_location、fdatasync 的调用。 | 未确认 | — |
| [0x141574](0x141574.c) | \`FUN\_00141574\` | 功能未能确认。 | 未确认 | 移除不可达块 |
| [0x14165c](0x14165c.c) | \`FUN\_0014165c\` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 未确认 | — |
| [0x1416fc](0x1416fc.c) | \`FUN\_001416fc\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1417e0](0x1417e0.c) | \`FUN\_001417e0\` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 未确认 | — |
| [0x14185c](0x14185c.c) | \`FUN\_0014185c\` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 未确认 | — |
| [0x1418a0](0x1418a0.c) | \`FUN\_001418a0\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1419dc](0x1419dc.c) | \`FUN\_001419dc\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x141acc](0x141acc.c) | \`sqlite3\_bind\_blob\` | 将调用转交给 FUN\_001419dc，不传入参数。 | 已注释 | — |
| [0x141ad4](0x141ad4.c) | \`sqlite3\_bind\_blob64\` | 功能未能确认；检查条件 param\_4 &lt; 0x80000000。 | 未确认 | — |
| [0x141afc](0x141afc.c) | \`sqlite3\_bind\_text\` | 将调用转交给 FUN\_001419dc，不传入参数。 | 已注释 | — |
| [0x141b04](0x141b04.c) | \`sqlite3\_bind\_text64\` | 功能未能确认；检查条件 param\_4 &lt; 0x80000000。 | 未确认 | — |
| [0x141b38](0x141b38.c) | \`sqlite3\_bind\_text16\` | 将调用转交给 FUN\_001419dc，不传入参数。 | 已注释 | — |
| [0x141b40](0x141b40.c) | \`sqlite3\_bind\_double\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x141bd0](0x141bd0.c) | \`sqlite3\_bind\_int64\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x141c34](0x141c34.c) | \`sqlite3\_bind\_int\` | 将调用转交给 sqlite3\_bind\_int64。 | 已注释 | — |
| [0x141c3c](0x141c3c.c) | \`sqlite3\_bind\_null\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x141c74](0x141c74.c) | \`sqlite3\_bind\_pointer\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x141d28](0x141d28.c) | \`sqlite3\_bind\_zeroblob\` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x141dbc](0x141dbc.c) | \`sqlite3\_bind\_value\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_bind\_int64 的调用。 | 未确认 | — |
| [0x141e94](0x141e94.c) | \`sqlite3\_bind\_zeroblob64\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_bind\_zeroblob 的调用。 | 未确认 | — |
| [0x141f14](0x141f14.c) | \`FUN\_00141f14\` | 功能未能确认；可见对 realloc、sqlite3\_log 的调用。 | 未确认 | — |
| [0x141f78](0x141f78.c) | \`FUN\_00141f78\` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 未确认 | — |
| [0x141fc8](0x141fc8.c) | \`FUN\_00141fc8\` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x142008](0x142008.c) | \`FUN\_00142008\` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 未确认 | — |
| [0x14206c](0x14206c.c) | \`sqlite3\_errcode\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1420c8](0x1420c8.c) | \`sqlite3\_extended\_errcode\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x142120](0x142120.c) | \`sqlite3\_errmsg\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x1421b0](0x1421b0.c) | \`FUN\_001421b0\` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 未确认 | — |
| [0x142210](0x142210.c) | \`FUN\_00142210\` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_log 的调用。 | 未确认 | — |
| [0x142254](0x142254.c) | \`FUN\_00142254\` | 功能未能确认；可见将 1 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x14230c](0x14230c.c) | \`FUN\_0014230c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16 处的操作。 | 未确认 | — |
| [0x142400](0x142400.c) | \`FUN\_00142400\` | 功能未能确认；通过 param\_1 + 0x78 处的函数指针间接调用。 | 未确认 | — |
| [0x142660](0x142660.c) | \`FUN\_00142660\` | 功能未能确认；函数体调用了 FUN\_0011da88、FUN\_00114268。 | 未确认 | — |
| [0x142730](0x142730.c) | \`FUN\_00142730\` | 功能未能确认；函数体调用了 FUN\_001148b8、FUN\_0011349c。 | 未确认 | — |
| [0x142858](0x142858.c) | \`FUN\_00142858\` | 功能未能确认；函数体调用了 FUN\_001148b8、FUN\_00114910。 | 未确认 | — |
| [0x1428b8](0x1428b8.c) | \`FUN\_001428b8\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x1429b8](0x1429b8.c) | \`FUN\_001429b8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x46 处的操作。 | 未确认 | — |
| [0x142a1c](0x142a1c.c) | \`FUN\_00142a1c\` | 功能未能确认；函数体调用了 FUN\_0011349c、FUN\_001429b8。 | 未确认 | — |
| [0x142a80](0x142a80.c) | \`FUN\_00142a80\` | 功能未能确认；函数体调用了 FUN\_0011349c、FUN\_001429b8。 | 未确认 | — |
| [0x142af0](0x142af0.c) | \`FUN\_00142af0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x142c7c](0x142c7c.c) | \`FUN\_00142c7c\` | 功能未能确认；函数体调用了 FUN\_00142af0、FUN\_00142a1c。 | 未确认 | — |
| [0x142cf8](0x142cf8.c) | \`FUN\_00142cf8\` | 功能未能确认；可见将 param\_1 写入 param\_5 偏移 8 处的操作。 | 未确认 | — |
| [0x142e80](0x142e80.c) | \`FUN\_00142e80\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x1430fc](0x1430fc.c) | \`FUN\_001430fc\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x143224](0x143224.c) | \`FUN\_00143224\` | 功能未能确认；函数体调用了 FUN\_00142210。 | 未确认 | — |
| [0x143338](0x143338.c) | \`FUN\_00143338\` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x14365c](0x14365c.c) | \`FUN\_0014365c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1437c4](0x1437c4.c) | \`FUN\_001437c4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x143c88](0x143c88.c) | \`FUN\_00143c88\` | 将调用转交给 FUN\_001437c4，不传入参数。 | 已注释 | — |
| [0x143c90](0x143c90.c) | \`FUN\_00143c90\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x143de8](0x143de8.c) | \`FUN\_00143de8\` | 功能未能确认；检查 param\_3\[uVar10\] 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x143f60](0x143f60.c) | \`FUN\_00143f60\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x144088](0x144088.c) | \`FUN\_00144088\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x144194](0x144194.c) | \`FUN\_00144194\` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_log 的调用。 | 未确认 | — |
| [0x1441d8](0x1441d8.c) | \`FUN\_001441d8\` | 功能未能确认；可见对 sqlite3\_snprintf、strlen 的调用。 | 未确认 | — |
| [0x1442a0](0x1442a0.c) | \`FUN\_001442a0\` | 功能未能确认；可见对 sqlite3\_malloc、memmove 的调用。 | 未确认 | — |
| [0x144568](0x144568.c) | \`FUN\_00144568\` | 功能未能确认；可见对 sqlite3\_malloc64、strlen 的调用。 | 未确认 | — |
| [0x144a00](0x144a00.c) | \`sqlite3\_str\_appendf\` | 功能未能确认；可见对 sqlite3\_str\_vappendf 的调用。 | 未确认 | — |
| [0x144a74](0x144a74.c) | \`FUN\_00144a74\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x144b1c](0x144b1c.c) | \`FUN\_00144b1c\` | 功能未能确认；可见对 sqlite3\_str\_vappendf 的调用。 | 未确认 | — |
| [0x144b9c](0x144b9c.c) | \`FUN\_00144b9c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x144c84](0x144c84.c) | \`FUN\_00144c84\` | 功能未能确认；可见将 param\_5 写入 puVar5 偏移 8 处的操作。 | 未确认 | — |
| [0x144eec](0x144eec.c) | \`FUN\_00144eec\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_free 的调用。 | 未确认 | — |
| [0x145004](0x145004.c) | \`sqlite3\_create\_function\` | 将调用转交给 FUN\_00144eec，不传入参数。 | 已注释 | — |
| [0x145028](0x145028.c) | \`sqlite3\_create\_function\_v2\` | 将调用转交给 FUN\_00144eec，不传入参数。 | 已注释 | — |
| [0x145050](0x145050.c) | \`sqlite3\_create\_window\_function\` | 将调用转交给 FUN\_00144eec，不传入参数。 | 已注释 | — |
| [0x14508c](0x14508c.c) | \`sqlite3\_create\_function16\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x145158](0x145158.c) | \`FUN\_00145158\` | 功能未能确认；可见将 param\_4 写入 lVar2 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1452d8](0x1452d8.c) | \`sqlite3\_create\_collation\_v2\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x145358](0x145358.c) | \`sqlite3\_create\_collation\` | 将调用转交给 sqlite3\_create\_collation\_v2，不传入参数。 | 已注释 | — |
| [0x145360](0x145360.c) | \`sqlite3\_create\_collation16\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x14540c](0x14540c.c) | \`sqlite3\_errmsg16\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_value\_text16 的调用。 | 未确认 | — |
| [0x1454c0](0x1454c0.c) | \`FUN\_001454c0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x145590](0x145590.c) | \`FUN\_00145590\` | 功能未能确认；函数体调用了 FUN\_0012e19c、FUN\_001454c0。 | 未确认 | — |
| [0x1455f8](0x1455f8.c) | \`FUN\_001455f8\` | 功能未能确认；可见将 0x17 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x145690](0x145690.c) | \`FUN\_00145690\` | 功能未能确认；函数体调用了 FUN\_001254d4、FUN\_0013a18c。 | 未确认 | — |
| [0x145748](0x145748.c) | \`FUN\_00145748\` | 功能未能确认；函数体调用了 FUN\_001254d4、FUN\_00115888。 | 未确认 | — |
| [0x1457f4](0x1457f4.c) | \`FUN\_001457f4\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_00145748。 | 未确认 | — |
| [0x14586c](0x14586c.c) | \`FUN\_0014586c\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x1458e8](0x1458e8.c) | \`FUN\_001458e8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1d 处的操作。 | 未确认 | — |
| [0x145970](0x145970.c) | \`FUN\_00145970\` | 功能未能确认；检查 param\_2 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x1459b4](0x1459b4.c) | \`FUN\_001459b4\` | 功能未能确认；函数体调用了 FUN\_001454c0。 | 未确认 | — |
| [0x1459ec](0x1459ec.c) | \`FUN\_001459ec\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x145ad4](0x145ad4.c) | \`FUN\_00145ad4\` | 功能未能确认；函数体调用了 FUN\_001459ec。 | 未确认 | — |
| [0x145b3c](0x145b3c.c) | \`FUN\_00145b3c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x145be8](0x145be8.c) | \`FUN\_00145be8\` | 功能未能确认；函数体调用了 FUN\_001459ec。 | 未确认 | — |
| [0x145c0c](0x145c0c.c) | \`FUN\_00145c0c\` | 功能未能确认；函数体调用了 FUN\_0011e364、FUN\_001459b4。 | 未确认 | — |
| [0x145c40](0x145c40.c) | \`FUN\_00145c40\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x20 处的操作。 | 未确认 | — |
| [0x145c6c](0x145c6c.c) | \`FUN\_00145c6c\` | 功能未能确认；函数体调用了 FUN\_0012e248、FUN\_00125068。 | 未确认 | — |
| [0x145d24](0x145d24.c) | \`FUN\_00145d24\` | 功能未能确认；检查条件 param\_7 != 0。 | 未确认 | — |
| [0x145ddc](0x145ddc.c) | \`FUN\_00145ddc\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x145e58](0x145e58.c) | \`FUN\_00145e58\` | 功能未能确认；函数体调用了 FUN\_0011e0a8、FUN\_001454c0。 | 未确认 | — |
| [0x145f84](0x145f84.c) | \`FUN\_00145f84\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x146290](0x146290.c) | \`FUN\_00146290\` | 功能未能确认；函数体调用了 FUN\_001454c0、FUN\_00146348。 | 未确认 | — |
| [0x146348](0x146348.c) | \`FUN\_00146348\` | 功能未能确认；函数体调用了 FUN\_00146290。 | 未确认 | — |
| [0x1463b4](0x1463b4.c) | \`FUN\_001463b4\` | 功能未能确认；检查条件 param\_2\[0xd\] != 0。 | 未确认 | — |
| [0x1464a0](0x1464a0.c) | \`FUN\_001464a0\` | 功能未能确认；函数体调用了 FUN\_00112fe0、FUN\_001454c0。 | 未确认 | — |
| [0x146598](0x146598.c) | \`FUN\_00146598\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x146950](0x146950.c) | \`FUN\_00146950\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x146e68](0x146e68.c) | \`FUN\_00146e68\` | 功能未能确认；函数体调用了 FUN\_001454c0。 | 未确认 | — |
| [0x146ecc](0x146ecc.c) | \`FUN\_00146ecc\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x147020](0x147020.c) | \`FUN\_00147020\` | 功能未能确认；可见返回表达式 param\_3 &amp; 0xffffffff。 | 未确认 | — |
| [0x1470bc](0x1470bc.c) | \`FUN\_001470bc\` | 功能未能确认；函数体调用了 FUN\_00112fe0、FUN\_00125068。 | 未确认 | — |
| [0x1472ac](0x1472ac.c) | \`FUN\_001472ac\` | 功能未能确认；函数体调用了 FUN\_00115c04、FUN\_001470bc。 | 未确认 | — |
| [0x1473b0](0x1473b0.c) | \`FUN\_001473b0\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x48 处的操作。 | 未确认 | — |
| [0x1473e8](0x1473e8.c) | \`FUN\_001473e8\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1474ac](0x1474ac.c) | \`FUN\_001474ac\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x147504](0x147504.c) | \`FUN\_00147504\` | 功能未能确认；函数体调用了 FUN\_0012584c、FUN\_0012e418。 | 未确认 | — |
| [0x147608](0x147608.c) | \`FUN\_00147608\` | 功能未能确认；可见将 0x101 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x1477a8](0x1477a8.c) | \`FUN\_001477a8\` | 功能未能确认；函数体调用了 FUN\_001270e8、FUN\_00147608。 | 未确认 | — |
| [0x14781c](0x14781c.c) | \`FUN\_0014781c\` | 功能未能确认；可见将 0x201 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x14791c](0x14791c.c) | \`FUN\_0014791c\` | 功能未能确认；函数体调用了 FUN\_0014781c、FUN\_00128718。 | 未确认 | — |
| [0x147958](0x147958.c) | \`FUN\_00147958\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_00139d54。 | 未确认 | — |
| [0x147a18](0x147a18.c) | \`FUN\_00147a18\` | 功能未能确认；检查条件 param\_5 &lt; 0。 | 未确认 | — |
| [0x147ba0](0x147ba0.c) | \`FUN\_00147ba0\` | 功能未能确认；检查条件 param\_9 == 0。 | 未确认 | — |
| [0x147f5c](0x147f5c.c) | \`FUN\_00147f5c\` | 功能未能确认；可见对 sqlite3\_strlike 的调用。 | 未确认 | — |
| [0x148544](0x148544.c) | \`FUN\_00148544\` | 功能未能确认；函数体调用了 FUN\_00147608、FUN\_001270e8。 | 未确认 | — |
| [0x148690](0x148690.c) | \`FUN\_00148690\` | 功能未能确认；可见调用方 sqlite3\_vtab\_collation。 | 未确认 | — |
| [0x1486f8](0x1486f8.c) | \`FUN\_001486f8\` | 功能未能确认；函数体调用了 FUN\_0011520c、FUN\_0012bc9c。 | 未确认 | — |
| [0x148858](0x148858.c) | \`sqlite3\_vtab\_collation\` | 功能未能确认；函数体调用了 FUN\_00148690。 | 未确认 | — |
| [0x1488e0](0x1488e0.c) | \`FUN\_001488e0\` | 功能未能确认；函数体调用了 FUN\_001488e0、FUN\_0011e0e8。 | 未确认 | — |
| [0x1489dc](0x1489dc.c) | \`FUN\_001489dc\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x148a84](0x148a84.c) | \`FUN\_00148a84\` | 功能未能确认；函数体调用了 FUN\_00148a84、FUN\_00148544。 | 未确认 | — |
| [0x148af8](0x148af8.c) | \`FUN\_00148af8\` | 功能未能确认；函数体调用了 FUN\_00148544。 | 未确认 | — |
| [0x148b24](0x148b24.c) | \`FUN\_00148b24\` | 功能未能确认；函数体调用了 FUN\_00125334、FUN\_00148af8。 | 未确认 | — |
| [0x148bc0](0x148bc0.c) | \`FUN\_00148bc0\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x148c10](0x148c10.c) | \`FUN\_00148c10\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x148e00](0x148e00.c) | \`FUN\_00148e00\` | 功能未能确认；函数体调用了 FUN\_00125334、FUN\_00148a84。 | 未确认 | — |
| [0x148eec](0x148eec.c) | \`FUN\_00148eec\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x149014](0x149014.c) | \`FUN\_00149014\` | 功能未能确认；检查条件 param\_7 != 0。 | 未确认 | — |
| [0x1492b8](0x1492b8.c) | \`FUN\_001492b8\` | 功能未能确认；可见将 param\_4 写入 lVar3 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1493fc](0x1493fc.c) | \`FUN\_001493fc\` | 功能未能确认；函数体调用了 FUN\_0013b714、FUN\_001454c0。 | 未确认 | — |
| [0x14948c](0x14948c.c) | \`FUN\_0014948c\` | 功能未能确认；函数体调用了 FUN\_001254d4、FUN\_0012584c。 | 未确认 | — |
| [0x1495b0](0x1495b0.c) | \`FUN\_001495b0\` | 功能未能确认；函数体调用了 FUN\_001454c0。 | 未确认 | — |
| [0x1495e0](0x1495e0.c) | \`FUN\_001495e0\` | 功能未能确认；函数体调用了 FUN\_0011524c、FUN\_0012a48c。 | 未确认 | — |
| [0x14979c](0x14979c.c) | \`FUN\_0014979c\` | 功能未能确认；函数体调用了 FUN\_001495e0。 | 未确认 | — |
| [0x1497f8](0x1497f8.c) | \`FUN\_001497f8\` | 功能未能确认；函数体调用了 FUN\_0014979c、FUN\_001495e0。 | 未确认 | — |
| [0x1498c0](0x1498c0.c) | \`FUN\_001498c0\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x149a14](0x149a14.c) | \`FUN\_00149a14\` | 功能未能确认；函数体调用了 FUN\_001454c0、FUN\_0012e470。 | 未确认 | — |
| [0x149b00](0x149b00.c) | \`FUN\_00149b00\` | 功能未能确认；函数体调用了 FUN\_0011520c、FUN\_001495b0。 | 未确认 | — |
| [0x149b78](0x149b78.c) | \`FUN\_00149b78\` | 功能未能确认；可见调用方 sqlite3\_step。 | 未确认 | — |
| [0x149c14](0x149c14.c) | \`FUN\_00149c14\` | 功能未能确认；可见将 0x313 写入 param\_1 偏移 7 处的操作。 | 未确认 | — |
| [0x149c7c](0x149c7c.c) | \`FUN\_00149c7c\` | 功能未能确认；可见调用方 sqlite3\_table\_column\_metadata。 | 未确认 | — |
| [0x149cf0](0x149cf0.c) | \`FUN\_00149cf0\` | 功能未能确认；函数体调用了 FUN\_00149c7c、FUN\_00142210。 | 未确认 | — |
| [0x149dc4](0x149dc4.c) | \`FUN\_00149dc4\` | 功能未能确认；可见对 sqlite3\_strnicmp、sqlite3\_free 的调用。 | 未确认 | — |
| [0x14a0e8](0x14a0e8.c) | \`FUN\_0014a0e8\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、memcpy 的调用。 | 未确认 | — |
| [0x14a2e0](0x14a2e0.c) | \`FUN\_0014a2e0\` | 功能未能确认；检查条件 \*param\_5 == 0。 | 未确认 | — |
| [0x14a62c](0x14a62c.c) | \`FUN\_0014a62c\` | 功能未能确认；可见对 sqlite3\_stricmp、strcmp 的调用。 | 未确认 | 移除不可达块 |
| [0x14a8cc](0x14a8cc.c) | \`FUN\_0014a8cc\` | 功能未能确认；函数体调用了 FUN\_0014a62c。 | 未确认 | — |
| [0x14a9a4](0x14a9a4.c) | \`FUN\_0014a9a4\` | 功能未能确认；函数体调用了 FUN\_0014a62c、FUN\_0014a8cc。 | 未确认 | — |
| [0x14aa68](0x14aa68.c) | \`FUN\_0014aa68\` | 功能未能确认；函数体调用了 FUN\_00149a14、FUN\_001151e4。 | 未确认 | — |
| [0x14b328](0x14b328.c) | \`FUN\_0014b328\` | 功能未能确认；函数体调用了 FUN\_001152e4、FUN\_0014a62c。 | 未确认 | — |
| [0x14b3e0](0x14b3e0.c) | \`FUN\_0014b3e0\` | 功能未能确认；函数体调用了 FUN\_001151e4、FUN\_0014a62c。 | 未确认 | — |
| [0x14b414](0x14b414.c) | \`FUN\_0014b414\` | 功能未能确认；函数体调用了 FUN\_0014b3e0。 | 未确认 | — |
| [0x14b4e4](0x14b4e4.c) | \`FUN\_0014b4e4\` | 功能未能确认；函数体调用了 FUN\_0014b414。 | 未确认 | — |
| [0x14b544](0x14b544.c) | \`FUN\_0014b544\` | 功能未能确认；函数体调用了 FUN\_0014b3e0、FUN\_001151e4。 | 未确认 | — |
| [0x14b7c8](0x14b7c8.c) | \`FUN\_0014b7c8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x14b864](0x14b864.c) | \`FUN\_0014b864\` | 功能未能确认；函数体调用了 FUN\_0014b7c8、FUN\_0014b544。 | 未确认 | — |
| [0x14b8e8](0x14b8e8.c) | \`FUN\_0014b8e8\` | 功能未能确认；检查 uVar3 与掩码 0x20 按位与的结果是否为零。 | 未确认 | — |
| [0x14c0b8](0x14c0b8.c) | \`FUN\_0014c0b8\` | 功能未能确认；可见将 0 写入 lVar25 偏移 0x1e 处的操作。 | 未确认 | — |
| [0x14c738](0x14c738.c) | \`FUN\_0014c738\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14ce10](0x14ce10.c) | \`FUN\_0014ce10\` | 功能未能确认；函数体调用了 FUN\_0014a62c、FUN\_0014ce10。 | 未确认 | — |
| [0x14cedc](0x14cedc.c) | \`FUN\_0014cedc\` | 功能未能确认；函数体调用了 FUN\_0014cedc、FUN\_0014ce10。 | 未确认 | — |
| [0x14cfa8](0x14cfa8.c) | \`FUN\_0014cfa8\` | 功能未能确认；可见将 1 写入 puVar23 偏移 3 处的操作。 | 未确认 | — |
| [0x14d584](0x14d584.c) | \`FUN\_0014d584\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14d89c](0x14d89c.c) | \`FUN\_0014d89c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x40 处的操作。 | 未确认 | — |
| [0x14d8f8](0x14d8f8.c) | \`FUN\_0014d8f8\` | 功能未能确认；可见将 0xffffffff 写入 lVar19 偏移 0x10 处的操作。 | 未确认 | — |
| [0x14dbac](0x14dbac.c) | \`FUN\_0014dbac\` | 功能未能确认；函数体调用了 FUN\_0014a62c、FUN\_0012a48c。 | 未确认 | — |
| [0x14dca4](0x14dca4.c) | \`FUN\_0014dca4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x14ddd0](0x14ddd0.c) | \`FUN\_0014ddd0\` | 功能未能确认；函数体调用了 FUN\_00144b1c、FUN\_0013a214。 | 未确认 | — |
| [0x14dea0](0x14dea0.c) | \`FUN\_0014dea0\` | 功能未能确认；可见对 sqlite3\_str\_append、sqlite3\_str\_appendf 的调用。 | 未确认 | — |
| [0x14e1c4](0x14e1c4.c) | \`sqlite3\_expanded\_sql\` | 功能未能确认；可见对 sqlite3\_sql、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x14e220](0x14e220.c) | \`FUN\_0014e220\` | 功能未能确认；可见对 sqlite3\_str\_append、sqlite3\_str\_appendf 的调用。 | 未确认 | — |
| [0x14e314](0x14e314.c) | \`FUN\_0014e314\` | 功能未能确认；函数体调用了 FUN\_0014e220。 | 未确认 | — |
| [0x14e394](0x14e394.c) | \`FUN\_0014e394\` | 功能未能确认；函数体调用了 FUN\_00142660、FUN\_0014e220。 | 未确认 | — |
| [0x14e438](0x14e438.c) | \`FUN\_0014e438\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x14e63c](0x14e63c.c) | \`FUN\_0014e63c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x14ec48](0x14ec48.c) | \`FUN\_0014ec48\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_aggregate\_context 的调用。 | 未确认 | — |
| [0x14ed24](0x14ed24.c) | \`FUN\_0014ed24\` | 功能未能确认；可见对 sqlite3\_str\_append、sqlite3\_str\_appendall 的调用。 | 未确认 | — |
| [0x14ee58](0x14ee58.c) | \`FUN\_0014ee58\` | 功能未能确认；可见对 sqlite3\_str\_appendall、sqlite3\_str\_appendf 的调用。 | 未确认 | — |
| [0x14f228](0x14f228.c) | \`FUN\_0014f228\` | 功能未能确认；可见对 sqlite3\_realloc64 的调用。 | 未确认 | — |
| [0x14f338](0x14f338.c) | \`FUN\_0014f338\` | 功能未能确认；函数体调用了 FUN\_0014f228。 | 未确认 | — |
| [0x14f360](0x14f360.c) | \`FUN\_0014f360\` | 功能未能确认；可见将 0 写入 param\_3 偏移 2 处的操作。 | 未确认 | — |
| [0x14f3c4](0x14f3c4.c) | \`FUN\_0014f3c4\` | 功能未能确认；函数体调用了 FUN\_0014f360、FUN\_00142210。 | 未确认 | — |
| [0x14f4f4](0x14f4f4.c) | \`FUN\_0014f4f4\` | 功能未能确认；函数体调用了 FUN\_0014f3c4、FUN\_00112b10。 | 未确认 | — |
| [0x14f5c8](0x14f5c8.c) | \`FUN\_0014f5c8\` | 功能未能确认；可见将 1 写入 lVar2 偏移 0x18 处的操作。 | 未确认 | — |
| [0x14f650](0x14f650.c) | \`FUN\_0014f650\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x14f6e0](0x14f6e0.c) | \`FUN\_0014f6e0\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x14f7d8](0x14f7d8.c) | \`FUN\_0014f7d8\` | 功能未能确认；可见对 sqlite3\_malloc64、sqlite3\_free 的调用。 | 未确认 | — |
| [0x14fc6c](0x14fc6c.c) | \`FUN\_0014fc6c\` | 功能未能确认；可见对 memcmp、sqlite3\_malloc64 的调用。 | 未确认 | — |
| [0x150104](0x150104.c) | \`FUN\_00150104\` | 功能未能确认；可见对 sqlite3\_realloc64 的调用。 | 未确认 | — |
| [0x15018c](0x15018c.c) | \`FUN\_0015018c\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x1503f8](0x1503f8.c) | \`FUN\_001503f8\` | 功能未能确认；可见对 sqlite3\_realloc64、sqlite3\_malloc64 的调用。 | 未确认 | — |
| [0x1504b4](0x1504b4.c) | \`FUN\_001504b4\` | 功能未能确认；函数体调用了 FUN\_001503f8。 | 未确认 | — |
| [0x1506ac](0x1506ac.c) | \`FUN\_001506ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15071c](0x15071c.c) | \`FUN\_0015071c\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x15082c](0x15082c.c) | \`FUN\_0015082c\` | 功能未能确认；可见对 sqlite3\_result\_subtype 的调用。 | 未确认 | — |
| [0x15088c](0x15088c.c) | \`FUN\_0015088c\` | 功能未能确认；函数体调用了 FUN\_001503f8。 | 未确认 | — |
| [0x1508dc](0x1508dc.c) | \`FUN\_001508dc\` | 功能未能确认；函数体调用了 FUN\_0015088c。 | 未确认 | — |
| [0x15090c](0x15090c.c) | \`FUN\_0015090c\` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 未确认 | — |
| [0x150b18](0x150b18.c) | \`FUN\_00150b18\` | 功能未能确认；可见对 sqlite3\_result\_subtype 的调用。 | 未确认 | — |
| [0x150b74](0x150b74.c) | \`FUN\_00150b74\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_result\_error\_nomem 的调用。 | 未确认 | — |
| [0x150c20](0x150c20.c) | \`FUN\_00150c20\` | 功能未能确认；可见对 sqlite3\_result\_int、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x150f30](0x150f30.c) | \`FUN\_00150f30\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_result\_error 的调用。 | 未确认 | — |
| [0x151058](0x151058.c) | \`FUN\_00151058\` | 功能未能确认；可见对 sqlite3\_result\_subtype 的调用。 | 未确认 | — |
| [0x151104](0x151104.c) | \`FUN\_00151104\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x1511e0](0x1511e0.c) | \`FUN\_001511e0\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x1512a0](0x1512a0.c) | \`FUN\_001512a0\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x151380](0x151380.c) | \`FUN\_00151380\` | 功能未能确认；可见对 sqlite3\_aggregate\_context 的调用。 | 未确认 | — |
| [0x151410](0x151410.c) | \`FUN\_00151410\` | 功能未能确认；可见对 sqlite3\_vsnprintf、strlen 的调用。 | 未确认 | — |
| [0x1514f4](0x1514f4.c) | \`FUN\_001514f4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1515b8](0x1515b8.c) | \`FUN\_001515b8\` | 功能未能确认；可见对 sqlite3\_result\_int64、strlen 的调用。 | 未确认 | — |
| [0x151830](0x151830.c) | \`sqlite3\_soft\_heap\_limit64\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x1518d0](0x1518d0.c) | \`sqlite3\_soft\_heap\_limit\` | 功能未能确认；可见对 sqlite3\_soft\_heap\_limit64 的调用。 | 未确认 | — |
| [0x1518e0](0x1518e0.c) | \`sqlite3\_vmprintf\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_str\_vappendf 的调用。 | 未确认 | — |
| [0x15195c](0x15195c.c) | \`FUN\_0015195c\` | 功能未能确认；可见对 sqlite3\_vmprintf、strlen 的调用。 | 未确认 | — |
| [0x151a34](0x151a34.c) | \`FUN\_00151a34\` | 功能未能确认；函数体调用了 FUN\_00113324、FUN\_0015195c。 | 未确认 | — |
| [0x151b18](0x151b18.c) | \`FUN\_00151b18\` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 未确认 | — |
| [0x151c88](0x151c88.c) | \`FUN\_00151c88\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x1522a8](0x1522a8.c) | \`FUN\_001522a8\` | 功能未能确认；可见对 sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x152348](0x152348.c) | \`FUN\_00152348\` | 功能未能确认；可见对 sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x1523e0](0x1523e0.c) | \`FUN\_001523e0\` | 功能未能确认；可见对 sqlite3\_stricmp、sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x15254c](0x15254c.c) | \`FUN\_0015254c\` | 功能未能确认；可见对 sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x1525d4](0x1525d4.c) | \`FUN\_001525d4\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x152668](0x152668.c) | \`sqlite3\_mprintf\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x152700](0x152700.c) | \`FUN\_00152700\` | 功能未能确认；可见对 sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x152800](0x152800.c) | \`FUN\_00152800\` | 功能未能确认；检查 uVar10 与掩码 0x2800 按位与的结果是否为零。 | 未确认 | — |
| [0x1537f8](0x1537f8.c) | \`FUN\_001537f8\` | 功能未能确认；可见对 memcmp、sqlite3\_malloc64 的调用。 | 未确认 | — |
| [0x153d18](0x153d18.c) | \`sqlite3\_load\_extension\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x154100](0x154100.c) | \`FUN\_00154100\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 未确认 | — |
| [0x1541bc](0x1541bc.c) | \`FUN\_001541bc\` | 功能未能确认；可见对 sqlite3\_realloc64、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x154338](0x154338.c) | \`FUN\_00154338\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x1543cc](0x1543cc.c) | \`FUN\_001543cc\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_int 的调用。 | 未确认 | — |
| [0x154500](0x154500.c) | \`sqlite3\_overload\_function\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1545b4](0x1545b4.c) | \`FUN\_001545b4\` | 功能未能确认；可见对 sqlite3\_overload\_function、strlen 的调用。 | 未确认 | — |
| [0x154674](0x154674.c) | \`FUN\_00154674\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x1546bc](0x1546bc.c) | \`FUN\_001546bc\` | 功能未能确认；可见对 sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x154788](0x154788.c) | \`FUN\_00154788\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x154fe0](0x154fe0.c) | \`FUN\_00154fe0\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_free 的调用。 | 未确认 | — |
| [0x155038](0x155038.c) | \`FUN\_00155038\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x155104](0x155104.c) | \`FUN\_00155104\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_free 的调用。 | 未确认 | — |
| [0x155394](0x155394.c) | \`FUN\_00155394\` | 功能未能确认；可见对 sqlite3\_mprintf、strlen 的调用。 | 未确认 | — |
| [0x1556d4](0x1556d4.c) | \`FUN\_001556d4\` | 功能未能确认；可见对 strlen、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x155740](0x155740.c) | \`FUN\_00155740\` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x1558b0](0x1558b0.c) | \`FUN\_001558b0\` | 功能未能确认；可见将 param\_5 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x155fd0](0x155fd0.c) | \`FUN\_00155fd0\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x15609c](0x15609c.c) | \`FUN\_0015609c\` | 功能未能确认；可见对 sqlite3\_value\_pointer、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x156118](0x156118.c) | \`FUN\_00156118\` | 功能未能确认；可见对 sqlite3\_mprintf、strlen 的调用。 | 未确认 | — |
| [0x1562b4](0x1562b4.c) | \`FUN\_001562b4\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x15639c](0x15639c.c) | \`FUN\_0015639c\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_text 的调用。 | 未确认 | 移除不可达块 |
| [0x156500](0x156500.c) | \`FUN\_00156500\` | 功能未能确认；可见对 sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x156704](0x156704.c) | \`FUN\_00156704\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x15698c](0x15698c.c) | \`FUN\_0015698c\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_result\_error 的调用。 | 未确认 | — |
| [0x1569cc](0x1569cc.c) | \`FUN\_001569cc\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x156c4c](0x156c4c.c) | \`FUN\_00156c4c\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_result\_error\_nomem 的调用。 | 未确认 | — |
| [0x156cf0](0x156cf0.c) | \`FUN\_00156cf0\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x156ef0](0x156ef0.c) | \`FUN\_00156ef0\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x157188](0x157188.c) | \`FUN\_00157188\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x1572d0](0x1572d0.c) | \`sqlite3\_randomness\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 未确认 | 全局起始猜测 |
| [0x15744c](0x15744c.c) | \`FUN\_0015744c\` | 功能未能确认；可见对 getenv、sqlite3\_randomness 的调用。 | 未确认 | — |
| [0x157854](0x157854.c) | \`FUN\_00157854\` | 功能未能确认；可见对 getpid、sqlite3\_randomness 的调用。 | 未确认 | — |
| [0x157f3c](0x157f3c.c) | \`FUN\_00157f3c\` | 功能未能确认；可见对 sqlite3\_randomness 的调用。 | 未确认 | — |
| [0x158090](0x158090.c) | \`FUN\_00158090\` | 功能未能确认；可见将 0 写入 puVar8 偏移 6 处的操作。 | 未确认 | — |
| [0x1582b4](0x1582b4.c) | \`FUN\_001582b4\` | 功能未能确认；函数体调用了 FUN\_00128fac、FUN\_00114270。 | 未确认 | — |
| [0x158474](0x158474.c) | \`FUN\_00158474\` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 未确认 | — |
| [0x1584c8](0x1584c8.c) | \`FUN\_001584c8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15865c](0x15865c.c) | \`FUN\_0015865c\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1586e8](0x1586e8.c) | \`FUN\_001586e8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1589d4](0x1589d4.c) | \`FUN\_001589d4\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x158dd8](0x158dd8.c) | \`FUN\_00158dd8\` | 功能未能确认；可见对 sqlite3\_free、strcmp 的调用。 | 未确认 | — |
| [0x159288](0x159288.c) | \`FUN\_00159288\` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x159390](0x159390.c) | \`FUN\_00159390\` | 功能未能确认；函数体调用了 FUN\_0012ca60、FUN\_00112c90。 | 未确认 | — |
| [0x1593ec](0x1593ec.c) | \`FUN\_001593ec\` | 功能未能确认；可见将 param\_1 写入 lVar5 偏移 0x28 处的操作。 | 未确认 | — |
| [0x159624](0x159624.c) | \`FUN\_00159624\` | 功能未能确认；可见将 param\_1 写入 lVar3 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1597d8](0x1597d8.c) | \`FUN\_001597d8\` | 功能未能确认；函数体调用了 FUN\_00113c7c、FUN\_00159390。 | 未确认 | — |
| [0x159814](0x159814.c) | \`FUN\_00159814\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x159834](0x159834.c) | \`FUN\_00159834\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x15994c](0x15994c.c) | \`FUN\_0015994c\` | 功能未能确认；可见将 1 写入 lVar4 偏移 0x14 处的操作。 | 未确认 | — |
| [0x159a50](0x159a50.c) | \`FUN\_00159a50\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x159ae8](0x159ae8.c) | \`FUN\_00159ae8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x159f38](0x159f38.c) | \`FUN\_00159f38\` | 功能未能确认；检查条件 param\_2 == 2。 | 未确认 | — |
| [0x15a04c](0x15a04c.c) | \`FUN\_0015a04c\` | 功能未能确认；可见对 memcmp、sqlite3\_randomness 的调用。 | 未确认 | — |
| [0x15a704](0x15a704.c) | \`FUN\_0015a704\` | 功能未能确认；检查条件 param\_1\[0xe\] != 0。 | 未确认 | — |
| [0x15a864](0x15a864.c) | \`FUN\_0015a864\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x15a940](0x15a940.c) | \`FUN\_0015a940\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x15afac](0x15afac.c) | \`FUN\_0015afac\` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 未确认 | — |
| [0x15b02c](0x15b02c.c) | \`FUN\_0015b02c\` | 功能未能确认；检查条件 param\_2 != 1。 | 未确认 | — |
| [0x15b0dc](0x15b0dc.c) | \`FUN\_0015b0dc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15b774](0x15b774.c) | \`FUN\_0015b774\` | 功能未能确认；检查条件 \*param\_5 == 0。 | 未确认 | — |
| [0x15b864](0x15b864.c) | \`FUN\_0015b864\` | 功能未能确认；检查条件 \*param\_3 != 0。 | 未确认 | — |
| [0x15b8e0](0x15b8e0.c) | \`FUN\_0015b8e0\` | 功能未能确认；函数体调用了 FUN\_00142400、FUN\_0015b864。 | 未确认 | — |
| [0x15b9ec](0x15b9ec.c) | \`FUN\_0015b9ec\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15bab0](0x15bab0.c) | \`FUN\_0015bab0\` | 功能未能确认；可见将 param\_5 写入 param\_2 偏移 4 处的操作。 | 未确认 | — |
| [0x15be68](0x15be68.c) | \`FUN\_0015be68\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x23 处的操作。 | 未确认 | — |
| [0x15c058](0x15c058.c) | \`FUN\_0015c058\` | 功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15c160](0x15c160.c) | \`FUN\_0015c160\` | 功能未能确认；函数体调用了 FUN\_00142210、FUN\_0015c058。 | 未确认 | — |
| [0x15c2c8](0x15c2c8.c) | \`FUN\_0015c2c8\` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 未确认 | — |
| [0x15c5c8](0x15c5c8.c) | \`FUN\_0015c5c8\` | 功能未能确认；通过 param\_1 + 0x80 处的函数指针间接调用。 | 未确认 | — |
| [0x15c74c](0x15c74c.c) | \`FUN\_0015c74c\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x15c788](0x15c788.c) | \`FUN\_0015c788\` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x15ca2c](0x15ca2c.c) | \`FUN\_0015ca2c\` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x15dcd0](0x15dcd0.c) | \`FUN\_0015dcd0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15e11c](0x15e11c.c) | \`FUN\_0015e11c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x15e2e0](0x15e2e0.c) | \`FUN\_0015e2e0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15e5c8](0x15e5c8.c) | \`FUN\_0015e5c8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x15e65c](0x15e65c.c) | \`FUN\_0015e65c\` | 功能未能确认；函数体调用了 FUN\_0015e5c8、FUN\_0011db74。 | 未确认 | — |
| [0x15e6c0](0x15e6c0.c) | \`FUN\_0015e6c0\` | 功能未能确认；检查 \*param\_1 与掩码 0xfd 按位与的结果是否为零。 | 未确认 | — |
| [0x15e734](0x15e734.c) | \`FUN\_0015e734\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x15e774](0x15e774.c) | \`FUN\_0015e774\` | 功能未能确认；函数体调用了 FUN\_001299f4、FUN\_0015e734。 | 未确认 | — |
| [0x15e868](0x15e868.c) | \`FUN\_0015e868\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x15e978](0x15e978.c) | \`FUN\_0015e978\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x13 处的操作。 | 未确认 | — |
| [0x15ea2c](0x15ea2c.c) | \`FUN\_0015ea2c\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x15ecb4](0x15ecb4.c) | \`FUN\_0015ecb4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x15ed70](0x15ed70.c) | \`FUN\_0015ed70\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x15ee78](0x15ee78.c) | \`FUN\_0015ee78\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x290 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x15ef98](0x15ef98.c) | \`FUN\_0015ef98\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x15f428](0x15f428.c) | \`FUN\_0015f428\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x15f4e4](0x15f4e4.c) | \`FUN\_0015f4e4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x15f56c](0x15f56c.c) | \`FUN\_0015f56c\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x15f684](0x15f684.c) | \`FUN\_0015f684\` | 功能未能确认；函数体调用了 FUN\_0015f56c。 | 未确认 | — |
| [0x15f6c4](0x15f6c4.c) | \`FUN\_0015f6c4\` | 功能未能确认；可见将 1 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x15fa18](0x15fa18.c) | \`FUN\_0015fa18\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x15fb4c](0x15fb4c.c) | \`FUN\_0015fb4c\` | 功能未能确认；函数体调用了 FUN\_00142a80、FUN\_0015fa18。 | 未确认 | — |
| [0x15fba4](0x15fba4.c) | \`FUN\_0015fba4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x15fc04](0x15fc04.c) | \`FUN\_0015fc04\` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x15fc5c](0x15fc5c.c) | \`FUN\_0015fc5c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x160364](0x160364.c) | \`FUN\_00160364\` | 功能未能确认；检查 param\_1\[1\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x160498](0x160498.c) | \`FUN\_00160498\` | 功能未能确认；可见将 0x1010 写入 param\_4 偏移 8 处的操作。 | 未确认 | — |
| [0x1604ec](0x1604ec.c) | \`FUN\_001604ec\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1606e4](0x1606e4.c) | \`FUN\_001606e4\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1607c4](0x1607c4.c) | \`sqlite3\_db\_cacheflush\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1608d0](0x1608d0.c) | \`FUN\_001608d0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x16 处的操作。 | 未确认 | — |
| [0x160c30](0x160c30.c) | \`FUN\_00160c30\` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 未确认 | — |
| [0x160e1c](0x160e1c.c) | \`FUN\_00160e1c\` | 功能未能确认；函数体调用了 FUN\_001299f4、FUN\_00160c30。 | 未确认 | — |
| [0x160e68](0x160e68.c) | \`sqlite3\_backup\_step\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1613c0](0x1613c0.c) | \`FUN\_001613c0\` | 功能未能确认；可见对 sqlite3\_malloc64、sqlite3\_free 的调用。 | 未确认 | — |
| [0x161a50](0x161a50.c) | \`FUN\_00161a50\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x41 处的操作。 | 未确认 | — |
| [0x161c5c](0x161c5c.c) | \`FUN\_00161c5c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | 移除不可达块 |
| [0x161da8](0x161da8.c) | \`FUN\_00161da8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x161eb0](0x161eb0.c) | \`FUN\_00161eb0\` | 功能未能确认；可见对 strcmp、sqlite3\_free 的调用。 | 未确认 | — |
| [0x162964](0x162964.c) | \`FUN\_00162964\` | 功能未能确认；函数体调用了 FUN\_00161eb0、FUN\_00129f18。 | 未确认 | — |
| [0x162a18](0x162a18.c) | \`FUN\_00162a18\` | 功能未能确认；可见调用方 sqlite3\_backup\_init。 | 未确认 | — |
| [0x162af8](0x162af8.c) | \`sqlite3\_backup\_init\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_free 的调用。 | 未确认 | — |
| [0x162c0c](0x162c0c.c) | \`FUN\_00162c0c\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x162c44](0x162c44.c) | \`FUN\_00162c44\` | 功能未能确认；函数体调用了 FUN\_00162c0c。 | 未确认 | — |
| [0x162ca0](0x162ca0.c) | \`FUN\_00162ca0\` | 功能未能确认；函数体调用了 FUN\_00112fe0、FUN\_00162c0c。 | 未确认 | — |
| [0x162d1c](0x162d1c.c) | \`FUN\_00162d1c\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_free 的调用。 | 未确认 | — |
| [0x162e78](0x162e78.c) | \`FUN\_00162e78\` | 功能未能确认；可见对 sqlite3\_mutex\_leave、sqlite3\_mutex\_free 的调用。 | 未确认 | — |
| [0x1630c4](0x1630c4.c) | \`sqlite3\_backup\_finish\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_free 的调用。 | 未确认 | — |
| [0x1631c0](0x1631c0.c) | \`FUN\_001631c0\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x163320](0x163320.c) | \`sqlite3\_close\` | 将调用转交给 FUN\_001631c0。 | 已注释 | — |
| [0x163328](0x163328.c) | \`sqlite3\_close\_v2\` | 将调用转交给 FUN\_001631c0。 | 已注释 | — |
| [0x163330](0x163330.c) | \`FUN\_00163330\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1633e4](0x1633e4.c) | \`FUN\_001633e4\` | 功能未能确认；函数体调用了 FUN\_00163330。 | 未确认 | — |
| [0x16344c](0x16344c.c) | \`FUN\_0016344c\` | 功能未能确认；函数体调用了 FUN\_001633e4、FUN\_00126b64。 | 未确认 | — |
| [0x1634e0](0x1634e0.c) | \`FUN\_001634e0\` | 功能未能确认；函数体调用了 FUN\_00163330、FUN\_001374c0。 | 未确认 | — |
| [0x1635e4](0x1635e4.c) | \`FUN\_001635e4\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 未确认 | — |
| [0x1636e8](0x1636e8.c) | \`FUN\_001636e8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x16382c](0x16382c.c) | \`sqlite3\_wal\_checkpoint\_v2\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x16392c](0x16392c.c) | \`sqlite3\_wal\_checkpoint\` | 将调用转交给 sqlite3\_wal\_checkpoint\_v2。 | 已注释 | — |
| [0x163984](0x163984.c) | \`FUN\_00163984\` | 功能未能确认；可见对 sqlite3\_randomness、sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x16421c](0x16421c.c) | \`FUN\_0016421c\` | 功能未能确认；检查条件 param\_1\[0x12\] == 0。 | 未确认 | — |
| [0x1642c0](0x1642c0.c) | \`FUN\_001642c0\` | 功能未能确认；可见调用方 sqlite3\_finalize。 | 未确认 | — |
| [0x164318](0x164318.c) | \`sqlite3\_finalize\` | 功能未能确认；可见对 sqlite3\_log、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x1643b0](0x1643b0.c) | \`FUN\_001643b0\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x1643f0](0x1643f0.c) | \`FUN\_001643f0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x16441c](0x16441c.c) | \`sqlite3\_blob\_close\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x16447c](0x16447c.c) | \`FUN\_0016447c\` | 功能未能确认；可见对 sqlite3\_blob\_close 的调用。 | 未确认 | — |
| [0x164494](0x164494.c) | \`FUN\_00164494\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1644c0](0x1644c0.c) | \`FUN\_001644c0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x164564](0x164564.c) | \`FUN\_00164564\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1645bc](0x1645bc.c) | \`FUN\_001645bc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x164614](0x164614.c) | \`FUN\_00164614\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x16464c](0x16464c.c) | \`FUN\_0016464c\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_free 的调用。 | 未确认 | — |
| [0x1648a8](0x1648a8.c) | \`FUN\_001648a8\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1648f4](0x1648f4.c) | \`FUN\_001648f4\` | 功能未能确认；函数体调用了 FUN\_001648a8、FUN\_00152348。 | 未确认 | — |
| [0x164958](0x164958.c) | \`FUN\_00164958\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x164aa8](0x164aa8.c) | \`FUN\_00164aa8\` | 功能未能确认；可见对 strlen、sqlite3\_free 的调用。 | 未确认 | — |
| [0x164c08](0x164c08.c) | \`FUN\_00164c08\` | 功能未能确认；可见对 sqlite3\_malloc、memcmp 的调用。 | 未确认 | — |
| [0x165560](0x165560.c) | \`FUN\_00165560\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_context\_db\_handle 的调用。 | 未确认 | — |
| [0x1657b4](0x1657b4.c) | \`FUN\_001657b4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1657f4](0x1657f4.c) | \`FUN\_001657f4\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x165824](0x165824.c) | \`FUN\_00165824\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_blob\_close 的调用。 | 未确认 | — |
| [0x165870](0x165870.c) | \`FUN\_00165870\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x1658dc](0x1658dc.c) | \`FUN\_001658dc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x165934](0x165934.c) | \`FUN\_00165934\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x165940](0x165940.c) | \`FUN\_00165940\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x165a20](0x165a20.c) | \`FUN\_00165a20\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 未确认 | — |
| [0x165ce4](0x165ce4.c) | \`FUN\_00165ce4\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_blob\_close 的调用。 | 未确认 | — |
| [0x165d20](0x165d20.c) | \`FUN\_00165d20\` | 功能未能确认；可见对 sqlite3\_blob\_close 的调用。 | 未确认 | — |
| [0x165d48](0x165d48.c) | \`FUN\_00165d48\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x165da4](0x165da4.c) | \`FUN\_00165da4\` | 功能未能确认；可见对 sqlite3\_blob\_close 的调用。 | 未确认 | — |
| [0x165dcc](0x165dcc.c) | \`FUN\_00165dcc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x165dfc](0x165dfc.c) | \`FUN\_00165dfc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x165e18](0x165e18.c) | \`FUN\_00165e18\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x165e74](0x165e74.c) | \`FUN\_00165e74\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x165ef4](0x165ef4.c) | \`FUN\_00165ef4\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x165f44](0x165f44.c) | \`FUN\_00165f44\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x165f80](0x165f80.c) | \`FUN\_00165f80\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x165f84](0x165f84.c) | \`FUN\_00165f84\` | 功能未能确认；函数体调用了 FUN\_00165f44。 | 未确认 | — |
| [0x165fa4](0x165fa4.c) | \`FUN\_00165fa4\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x166028](0x166028.c) | \`FUN\_00166028\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x166080](0x166080.c) | \`FUN\_00166080\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x16610c](0x16610c.c) | \`FUN\_0016610c\` | 功能未能确认；函数体调用了 FUN\_00166080。 | 未确认 | — |
| [0x166124](0x166124.c) | \`FUN\_00166124\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x166234](0x166234.c) | \`sqlite3\_blob\_read\` | 将调用转交给 FUN\_00166124，不传入参数。 | 已注释 | — |
| [0x166240](0x166240.c) | \`FUN\_00166240\` | 功能未能确认；可见对 sqlite3\_blob\_read、sqlite3\_blob\_close 的调用。 | 未确认 | — |
| [0x1662d0](0x1662d0.c) | \`FUN\_001662d0\` | 功能未能确认；函数体调用了 FUN\_00166240。 | 未确认 | — |
| [0x166330](0x166330.c) | \`FUN\_00166330\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x80 处的操作。 | 未确认 | — |
| [0x1663c0](0x1663c0.c) | \`FUN\_001663c0\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x70 处的操作。 | 未确认 | — |
| [0x166560](0x166560.c) | \`FUN\_00166560\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x1666e4](0x1666e4.c) | \`FUN\_001666e4\` | 功能未能确认；函数体调用了 FUN\_00121d50、FUN\_00166560。 | 未确认 | — |
| [0x166788](0x166788.c) | \`FUN\_00166788\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x166dd0](0x166dd0.c) | \`sqlite3\_blob\_write\` | 将调用转交给 FUN\_00166124，不传入参数。 | 已注释 | — |
| [0x166ddc](0x166ddc.c) | \`FUN\_00166ddc\` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 未确认 | — |
| [0x166e64](0x166e64.c) | \`sqlite3\_reset\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x166efc](0x166efc.c) | \`FUN\_00166efc\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_reset 的调用。 | 未确认 | — |
| [0x16700c](0x16700c.c) | \`FUN\_0016700c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x167070](0x167070.c) | \`FUN\_00167070\` | 功能未能确认；可见对 sqlite3\_reset、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x16710c](0x16710c.c) | \`FUN\_0016710c\` | 功能未能确认；可见将 1 写入 param\_1 偏移 10 处的操作。 | 未确认 | — |
| [0x167140](0x167140.c) | \`FUN\_00167140\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x16716c](0x16716c.c) | \`FUN\_0016716c\` | 功能未能确认；可见对 sqlite3\_randomness 的调用。 | 未确认 | — |
| [0x1673e4](0x1673e4.c) | \`FUN\_001673e4\` | 功能未能确认；可见将 200 写入 puVar1 偏移 9 处的操作。 | 未确认 | — |
| [0x1674a4](0x1674a4.c) | \`FUN\_001674a4\` | 功能未能确认；可见对 memcpy、sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x169920](0x169920.c) | \`FUN\_00169920\` | 功能未能确认；可见将 0 写入 puVar17 偏移 2 处的操作。 | 未确认 | — |
| [0x169dc8](0x169dc8.c) | \`FUN\_00169dc8\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x10 处的操作。 | 未确认 | — |
| [0x16a2f8](0x16a2f8.c) | \`FUN\_0016a2f8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 类型传播不收敛 |
| [0x16b1e8](0x16b1e8.c) | \`FUN\_0016b1e8\` | 功能未能确认；函数体调用了 FUN\_0016a2f8、FUN\_0013a0f4。 | 未确认 | — |
| [0x16b25c](0x16b25c.c) | \`FUN\_0016b25c\` | 功能未能确认；函数体调用了 FUN\_0011e0a8、FUN\_0016b1e8。 | 未确认 | — |
| [0x16b2cc](0x16b2cc.c) | \`FUN\_0016b2cc\` | 功能未能确认；函数体调用了 FUN\_0013a18c、FUN\_0011e408。 | 未确认 | — |
| [0x16b41c](0x16b41c.c) | \`FUN\_0016b41c\` | 功能未能确认；函数体调用了 FUN\_0012a48c、FUN\_0016b1e8。 | 未确认 | — |
| [0x16b478](0x16b478.c) | \`FUN\_0016b478\` | 功能未能确认；函数体调用了 FUN\_00145be8、FUN\_001455f8。 | 未确认 | — |
| [0x16b610](0x16b610.c) | \`FUN\_0016b610\` | 功能未能确认；函数体调用了 FUN\_0011524c、FUN\_0016b1e8。 | 未确认 | — |
| [0x16b6e4](0x16b6e4.c) | \`FUN\_0016b6e4\` | 功能未能确认；可见返回表达式 uVar4 &amp; 0xffffffff。 | 未确认 | — |
| [0x16b7a0](0x16b7a0.c) | \`FUN\_0016b7a0\` | 功能未能确认；函数体调用了 FUN\_0011520c、FUN\_0016b6e4。 | 未确认 | — |
| [0x16b878](0x16b878.c) | \`FUN\_0016b878\` | 功能未能确认；函数体调用了 FUN\_0011e250、FUN\_0016b6e4。 | 未确认 | — |
| [0x16b8f0](0x16b8f0.c) | \`FUN\_0016b8f0\` | 功能未能确认；函数体调用了 FUN\_00149b00、FUN\_0012be44。 | 未确认 | — |
| [0x16be64](0x16be64.c) | \`FUN\_0016be64\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x16bfac](0x16bfac.c) | \`FUN\_0016bfac\` | 功能未能确认；函数体调用了 FUN\_00139e74、FUN\_0016b8f0。 | 未确认 | — |
| [0x16c240](0x16c240.c) | \`FUN\_0016c240\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x16c4d4](0x16c4d4.c) | \`FUN\_0016c4d4\` | 功能未能确认；函数体调用了 FUN\_0012a48c、FUN\_0016c240。 | 未确认 | — |
| [0x16c534](0x16c534.c) | \`FUN\_0016c534\` | 功能未能确认；检查条件 param\_7 != 0。 | 未确认 | — |
| [0x16c72c](0x16c72c.c) | \`FUN\_0016c72c\` | 功能未能确认；函数体调用了 FUN\_0011ea28、FUN\_0016c534。 | 未确认 | — |
| [0x16c848](0x16c848.c) | \`FUN\_0016c848\` | 功能未能确认；函数体调用了 FUN\_0011e0a8、FUN\_0016a2f8。 | 未确认 | — |
| [0x16c9d8](0x16c9d8.c) | \`FUN\_0016c9d8\` | 功能未能确认；函数体调用了 FUN\_0016c848、FUN\_0013a098。 | 未确认 | — |
| [0x16ca58](0x16ca58.c) | \`FUN\_0016ca58\` | 功能未能确认；检查 bVar6 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x16ce24](0x16ce24.c) | \`FUN\_0016ce24\` | 功能未能确认；根据 uVar25 分派处理分支。 | 未确认 | — |
| [0x16d684](0x16d684.c) | \`FUN\_0016d684\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x16eb98](0x16eb98.c) | \`FUN\_0016eb98\` | 功能未能确认；函数体调用了 FUN\_0016d684。 | 未确认 | — |
| [0x16ebe0](0x16ebe0.c) | \`FUN\_0016ebe0\` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x38 处的操作。 | 未确认 | — |
| [0x16f124](0x16f124.c) | \`FUN\_0016f124\` | 功能未能确认；可见对 memmove、sqlite3\_log 的调用。 | 未确认 | — |
| [0x171f20](0x171f20.c) | \`FUN\_00171f20\` | 功能未能确认；可见将 0xffff 写入 lVar9 偏移 0x30 处的操作。 | 未确认 | — |
| [0x172238](0x172238.c) | \`FUN\_00172238\` | 功能未能确认；可见将 0 写入 lVar30 偏移 0x58 处的操作。 | 未确认 | — |
| [0x173464](0x173464.c) | \`FUN\_00173464\` | 功能未能确认；函数体调用了 FUN\_0011ecc4、FUN\_0012a48c。 | 未确认 | — |
| [0x173570](0x173570.c) | \`FUN\_00173570\` | 功能未能确认；可见将 200 写入 puVar2 偏移 9 处的操作。 | 未确认 | — |
| [0x173640](0x173640.c) | \`FUN\_00173640\` | 功能未能确认；可见将 0 写入 lVar8 偏移 0x198 处的操作。 | 未确认 | — |
| [0x1738b4](0x1738b4.c) | \`FUN\_001738b4\` | 功能未能确认；可见对 memcpy、sqlite3\_backup\_step 的调用。 | 未确认 | 类型传播不收敛 |
| [0x179f50](0x179f50.c) | \`sqlite3\_step\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_reset 的调用。 | 未确认 | — |
| [0x17a8b8](0x17a8b8.c) | \`FUN\_0017a8b8\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x17a914](0x17a914.c) | \`sqlite3\_exec\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x17ac04](0x17ac04.c) | \`FUN\_0017ac04\` | 功能未能确认；可见对 sqlite3\_exec 的调用。 | 未确认 | — |
| [0x17ad20](0x17ad20.c) | \`FUN\_0017ad20\` | 功能未能确认；可见对 sqlite3\_exec 的调用。 | 未确认 | — |
| [0x17b064](0x17b064.c) | \`FUN\_0017b064\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x17b130](0x17b130.c) | \`FUN\_0017b130\` | 功能未能确认；函数体调用了 FUN\_0017b064。 | 未确认 | — |
| [0x17b198](0x17b198.c) | \`FUN\_0017b198\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x17b620](0x17b620.c) | \`FUN\_0017b620\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x17b8ac](0x17b8ac.c) | \`FUN\_0017b8ac\` | 功能未能确认；检查条件 \*param\_3 == 0。 | 未确认 | — |
| [0x17b900](0x17b900.c) | \`FUN\_0017b900\` | 功能未能确认；可见将 200 写入 puVar10 偏移 9 处的操作。 | 未确认 | — |
| [0x17c4bc](0x17c4bc.c) | \`FUN\_0017c4bc\` | 功能未能确认；函数体调用了 FUN\_0017b8ac、FUN\_0012d8d8。 | 未确认 | — |
| [0x17c528](0x17c528.c) | \`FUN\_0017c528\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x17c9f8](0x17c9f8.c) | \`FUN\_0017c9f8\` | 功能未能确认；检查 local\_50 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x17de14](0x17de14.c) | \`FUN\_0017de14\` | 功能未能确认；可见对 sqlite3\_stricmp、strcmp 的调用。 | 未确认 | 不返回 |
| [0x17f748](0x17f748.c) | \`FUN\_0017f748\` | 功能未能确认；可见将 param\_4 写入 plVar10 偏移 3 处的操作。 | 未确认 | — |
| [0x17fc7c](0x17fc7c.c) | \`FUN\_0017fc7c\` | 功能未能确认；函数体调用了 FUN\_001240f0、FUN\_0017f748。 | 未确认 | — |
| [0x17fd44](0x17fd44.c) | \`FUN\_0017fd44\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x17fe14](0x17fe14.c) | \`FUN\_0017fe14\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x180464](0x180464.c) | \`FUN\_00180464\` | 功能未能确认；函数体调用了 FUN\_001240f0、FUN\_0017fd44。 | 未确认 | — |
| [0x180504](0x180504.c) | \`FUN\_00180504\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x18083c](0x18083c.c) | \`FUN\_0018083c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x181074](0x181074.c) | \`FUN\_00181074\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x181240](0x181240.c) | \`FUN\_00181240\` | 功能未能确认；可见对 sqlite3\_file\_control、sqlite3\_free 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x18343c](0x18343c.c) | \`FUN\_0018343c\` | 功能未能确认；可见对 sqlite3\_log、sqlite3\_free 的调用。 | 未确认 | — |
| [0x187bc0](0x187bc0.c) | \`FUN\_00187bc0\` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x187fc0](0x187fc0.c) | \`FUN\_00187fc0\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x1880d0](0x1880d0.c) | \`sqlite3\_prepare\` | 将调用转交给 FUN\_00187fc0，不传入参数。 | 已注释 | — |
| [0x1880e4](0x1880e4.c) | \`FUN\_001880e4\` | 功能未能确认；可见对 sqlite3\_strnicmp、sqlite3\_prepare 的调用。 | 未确认 | — |
| [0x188298](0x188298.c) | \`sqlite3\_prepare\_v2\` | 将调用转交给 FUN\_00187fc0，不传入参数。 | 已注释 | — |
| [0x1882ac](0x1882ac.c) | \`FUN\_001882ac\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x188424](0x188424.c) | \`FUN\_00188424\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x188508](0x188508.c) | \`FUN\_00188508\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x1885d0](0x1885d0.c) | \`sqlite3\_prepare\_v3\` | 将调用转交给 FUN\_00187fc0，不传入参数。 | 已注释 | — |
| [0x1885e8](0x1885e8.c) | \`FUN\_001885e8\` | 功能未能确认；可见对 sqlite3\_prepare\_v3、sqlite3\_free 的调用。 | 未确认 | — |
| [0x18864c](0x18864c.c) | \`FUN\_0018864c\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_bind\_int 的调用。 | 未确认 | — |
| [0x18874c](0x18874c.c) | \`FUN\_0018874c\` | 功能未能确认；可见对 memcpy、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x188918](0x188918.c) | \`FUN\_00188918\` | 功能未能确认；可见对 memcpy、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x188a5c](0x188a5c.c) | \`FUN\_00188a5c\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v3 的调用。 | 未确认 | — |
| [0x188af4](0x188af4.c) | \`FUN\_00188af4\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_prepare\_v3 的调用。 | 未确认 | — |
| [0x188bf4](0x188bf4.c) | \`FUN\_00188bf4\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x188d70](0x188d70.c) | \`sqlite3\_prepare16\` | 将调用转交给 FUN\_00188bf4，不传入参数。 | 已注释 | — |
| [0x188d80](0x188d80.c) | \`sqlite3\_prepare16\_v2\` | 将调用转交给 FUN\_00188bf4，不传入参数。 | 已注释 | — |
| [0x188d90](0x188d90.c) | \`sqlite3\_prepare16\_v3\` | 将调用转交给 FUN\_00188bf4，不传入参数。 | 已注释 | — |
| [0x188d9c](0x188d9c.c) | \`FUN\_00188d9c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x188ec0](0x188ec0.c) | \`FUN\_00188ec0\` | 功能未能确认；函数体调用了 FUN\_0011ecc4、FUN\_001137b4。 | 未确认 | — |
| [0x188ff4](0x188ff4.c) | \`FUN\_00188ff4\` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x1894f0](0x1894f0.c) | \`FUN\_001894f0\` | 功能未能确认；可见对 sqlite3\_strnicmp、memcpy 的调用。 | 未确认 | — |
| [0x18a114](0x18a114.c) | \`FUN\_0018a114\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x18a30c](0x18a30c.c) | \`FUN\_0018a30c\` | 功能未能确认；可见对 sqlite3\_snprintf、memcpy 的调用。 | 未确认 | — |
| [0x18ad48](0x18ad48.c) | \`FUN\_0018ad48\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x18aef8](0x18aef8.c) | \`FUN\_0018aef8\` | 功能未能确认；函数体调用了 FUN\_00162c44、FUN\_0018ad48。 | 未确认 | — |
| [0x18afc8](0x18afc8.c) | \`FUN\_0018afc8\` | 功能未能确认；函数体调用了 FUN\_0011ecc4、FUN\_00162c44。 | 未确认 | — |
| [0x18b09c](0x18b09c.c) | \`FUN\_0018b09c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x18b210](0x18b210.c) | \`FUN\_0018b210\` | 功能未能确认；函数体调用了 FUN\_0013b258、FUN\_00149c7c。 | 未确认 | — |
| [0x18b3a8](0x18b3a8.c) | \`sqlite3\_declare\_vtab\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x18b56c](0x18b56c.c) | \`FUN\_0018b56c\` | 功能未能确认；可见对 sqlite3\_str\_appendall、sqlite3\_str\_appendf 的调用。 | 未确认 | — |
| [0x18b720](0x18b720.c) | \`FUN\_0018b720\` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 未确认 | — |
| [0x18b964](0x18b964.c) | \`FUN\_0018b964\` | 功能未能确认；可见对 strlen、sqlite3\_strnicmp 的调用。 | 未确认 | — |
| [0x18bacc](0x18bacc.c) | \`FUN\_0018bacc\` | 功能未能确认；可见对 sqlite3\_declare\_vtab、strlen 的调用。 | 未确认 | — |
| [0x18bc8c](0x18bc8c.c) | \`FUN\_0018bc8c\` | 功能未能确认；可见对 sqlite3\_declare\_vtab、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x18ca60](0x18ca60.c) | \`sqlite3\_table\_column\_metadata\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x18cd08](0x18cd08.c) | \`FUN\_0018cd08\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_table\_column\_metadata 的调用。 | 未确认 | — |
| [0x18cdb0](0x18cdb0.c) | \`sqlite3\_get\_table\` | 功能未能确认；可见对 sqlite3\_malloc64、sqlite3\_exec 的调用。 | 未确认 | — |
| [0x18cf30](0x18cf30.c) | \`FUN\_0018cf30\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_exec 的调用。 | 未确认 | — |
| [0x18cff8](0x18cff8.c) | \`FUN\_0018cff8\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x18d048](0x18d048.c) | \`FUN\_0018d048\` | 功能未能确认；函数体调用了 FUN\_0018cf30、FUN\_00165f44。 | 未确认 | — |
| [0x18d104](0x18d104.c) | \`FUN\_0018d104\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_free 的调用。 | 未确认 | — |
| [0x18d19c](0x18d19c.c) | \`FUN\_0018d19c\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_exec 的调用。 | 未确认 | — |
| [0x18d26c](0x18d26c.c) | \`FUN\_0018d26c\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x1c5 处的操作。 | 未确认 | — |
| [0x18d2b0](0x18d2b0.c) | \`FUN\_0018d2b0\` | 功能未能确认；函数体调用了 FUN\_0018d19c、FUN\_00165fa4。 | 未确认 | — |
| [0x18d384](0x18d384.c) | \`FUN\_0018d384\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_exec 的调用。 | 未确认 | — |
| [0x18d414](0x18d414.c) | \`FUN\_0018d414\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_exec 的调用。 | 未确认 | — |
| [0x18d4a4](0x18d4a4.c) | \`FUN\_0018d4a4\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_step 的调用。 | 未确认 | — |
| [0x18d5a4](0x18d5a4.c) | \`FUN\_0018d5a4\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_step 的调用。 | 未确认 | — |
| [0x18d644](0x18d644.c) | \`FUN\_0018d644\` | 功能未能确认；可见将 0 写入 lVar4 偏移 0x34 处的操作。 | 未确认 | — |
| [0x18d6b0](0x18d6b0.c) | \`FUN\_0018d6b0\` | 功能未能确认；函数体调用了 FUN\_0018d644。 | 未确认 | — |
| [0x18d6c8](0x18d6c8.c) | \`FUN\_0018d6c8\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x18d770](0x18d770.c) | \`FUN\_0018d770\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_free 的调用。 | 未确认 | 不返回 |
| [0x18d8ec](0x18d8ec.c) | \`FUN\_0018d8ec\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_bind\_int64 的调用。 | 未确认 | — |
| [0x18d9c0](0x18d9c0.c) | \`FUN\_0018d9c0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x18da74](0x18da74.c) | \`FUN\_0018da74\` | 功能未能确认；可见将 1 写入 lVar10 偏移 0x24 处的操作。 | 未确认 | — |
| [0x18dc74](0x18dc74.c) | \`FUN\_0018dc74\` | 功能未能确认；函数体调用了 FUN\_001326cc、FUN\_00133144。 | 未确认 | — |
| [0x18dd7c](0x18dd7c.c) | \`FUN\_0018dd7c\` | 功能未能确认；函数体调用了 FUN\_00113324、FUN\_001326cc。 | 未确认 | — |
| [0x18de60](0x18de60.c) | \`FUN\_0018de60\` | 功能未能确认；函数体调用了 FUN\_00132650、FUN\_00123d6c。 | 未确认 | — |
| [0x18e010](0x18e010.c) | \`FUN\_0018e010\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x18e06c](0x18e06c.c) | \`FUN\_0018e06c\` | 功能未能确认；可见对 sqlite3\_bind\_blob、sqlite3\_bind\_int64 的调用。 | 未确认 | — |
| [0x18e190](0x18e190.c) | \`FUN\_0018e190\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x18e24c](0x18e24c.c) | \`FUN\_0018e24c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x4a 处的操作。 | 未确认 | — |
| [0x18e43c](0x18e43c.c) | \`FUN\_0018e43c\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v3 的调用。 | 未确认 | — |
| [0x18e510](0x18e510.c) | \`FUN\_0018e510\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x18e5fc](0x18e5fc.c) | \`FUN\_0018e5fc\` | 功能未能确认；可见对 sqlite3\_reset、sqlite3\_bind\_int64 的调用。 | 未确认 | — |
| [0x18e6dc](0x18e6dc.c) | \`FUN\_0018e6dc\` | 功能未能确认；可见对 sqlite3\_column\_text、sqlite3\_column\_bytes 的调用。 | 未确认 | — |
| [0x18e770](0x18e770.c) | \`FUN\_0018e770\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 未确认 | — |
| [0x18e9fc](0x18e9fc.c) | \`FUN\_0018e9fc\` | 功能未能确认；可见返回表达式 uVar6 &amp; 0xffffffff。 | 未确认 | — |
| [0x18eb28](0x18eb28.c) | \`FUN\_0018eb28\` | 功能未能确认；可见返回表达式 uVar2 &amp; 0xffffffff。 | 未确认 | — |
| [0x18eb98](0x18eb98.c) | \`FUN\_0018eb98\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x18ed5c](0x18ed5c.c) | \`FUN\_0018ed5c\` | 功能未能确认；函数体调用了 FUN\_0018eb98。 | 未确认 | — |
| [0x18edf8](0x18edf8.c) | \`FUN\_0018edf8\` | 功能未能确认；函数体调用了 FUN\_0018eb98。 | 未确认 | — |
| [0x18ee38](0x18ee38.c) | \`FUN\_0018ee38\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x18efdc](0x18efdc.c) | \`FUN\_0018efdc\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_bind\_blob 的调用。 | 未确认 | — |
| [0x18f070](0x18f070.c) | \`FUN\_0018f070\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_reset 的调用。 | 未确认 | — |
| [0x18f1b0](0x18f1b0.c) | \`FUN\_0018f1b0\` | 功能未能确认；可见对 sqlite3\_result\_int64、sqlite3\_column\_value 的调用。 | 未确认 | — |
| [0x18f574](0x18f574.c) | \`FUN\_0018f574\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_int64 的调用。 | 未确认 | — |
| [0x18f670](0x18f670.c) | \`FUN\_0018f670\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_bind\_blob 的调用。 | 未确认 | — |
| [0x18f704](0x18f704.c) | \`FUN\_0018f704\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x18f764](0x18f764.c) | \`FUN\_0018f764\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_bind\_int 的调用。 | 未确认 | — |
| [0x18f898](0x18f898.c) | \`FUN\_0018f898\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x18fa90](0x18fa90.c) | \`FUN\_0018fa90\` | 功能未能确认；可见对 sqlite3\_bind\_int、sqlite3\_step 的调用。 | 未确认 | — |
| [0x18fb28](0x18fb28.c) | \`FUN\_0018fb28\` | 功能未能确认；可见对 sqlite3\_column\_blob 的调用。 | 未确认 | — |
| [0x18fba8](0x18fba8.c) | \`FUN\_0018fba8\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x18fc6c](0x18fc6c.c) | \`FUN\_0018fc6c\` | 功能未能确认；可见对 sqlite3\_column\_int64、sqlite3\_column\_text 的调用。 | 未确认 | — |
| [0x18fed8](0x18fed8.c) | \`FUN\_0018fed8\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_column\_text 的调用。 | 未确认 | — |
| [0x19022c](0x19022c.c) | \`FUN\_0019022c\` | 功能未能确认；可见对 sqlite3\_result\_error、sqlite3\_value\_int 的调用。 | 未确认 | 类型传播不收敛 |
| [0x190ba4](0x190ba4.c) | \`FUN\_00190ba4\` | 功能未能确认；可见对 sqlite3\_result\_int64、sqlite3\_result\_int 的调用。 | 未确认 | — |
| [0x190c8c](0x190c8c.c) | \`FUN\_00190c8c\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_reset 的调用。 | 未确认 | — |
| [0x190cd8](0x190cd8.c) | \`FUN\_00190cd8\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x190d88](0x190d88.c) | \`FUN\_00190d88\` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_bind\_int 的调用。 | 未确认 | — |
| [0x190ee8](0x190ee8.c) | \`FUN\_00190ee8\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 未确认 | — |
| [0x190fd8](0x190fd8.c) | \`FUN\_00190fd8\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_bind\_int 的调用。 | 未确认 | — |
| [0x191224](0x191224.c) | \`FUN\_00191224\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_int64 的调用。 | 未确认 | — |
| [0x191340](0x191340.c) | \`FUN\_00191340\` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x192344](0x192344.c) | \`FUN\_00192344\` | 功能未能确认；可见对 sqlite3\_bind\_null、sqlite3\_bind\_int64 的调用。 | 未确认 | — |
| [0x192400](0x192400.c) | \`FUN\_00192400\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1924e8](0x1924e8.c) | \`FUN\_001924e8\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x192574](0x192574.c) | \`FUN\_00192574\` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 未确认 | — |
| [0x1925fc](0x1925fc.c) | \`FUN\_001925fc\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x1926d4](0x1926d4.c) | \`FUN\_001926d4\` | 功能未能确认；函数体调用了 FUN\_00192400、FUN\_00120160。 | 未确认 | — |
| [0x192830](0x192830.c) | \`FUN\_00192830\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 10 处的操作。 | 未确认 | — |
| [0x192944](0x192944.c) | \`FUN\_00192944\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x1929c0](0x1929c0.c) | \`FUN\_001929c0\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x192a0c](0x192a0c.c) | \`FUN\_00192a0c\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x192a58](0x192a58.c) | \`FUN\_00192a58\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_step 的调用。 | 未确认 | — |
| [0x192ac0](0x192ac0.c) | \`FUN\_00192ac0\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_vtab\_config 的调用。 | 未确认 | — |
| [0x193260](0x193260.c) | \`FUN\_00193260\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x19339c](0x19339c.c) | \`FUN\_0019339c\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_int64 的调用。 | 未确认 | — |
| [0x19342c](0x19342c.c) | \`FUN\_0019342c\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x1937b0](0x1937b0.c) | \`FUN\_001937b0\` | 功能未能确认；可见对 sqlite3\_result\_error、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x193a50](0x193a50.c) | \`FUN\_00193a50\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x193bfc](0x193bfc.c) | \`sqlite3\_blob\_open\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x194080](0x194080.c) | \`FUN\_00194080\` | 功能未能确认；可见对 sqlite3\_bind\_text、sqlite3\_bind\_int 的调用。 | 未确认 | — |
| [0x1941d0](0x1941d0.c) | \`FUN\_001941d0\` | 功能未能确认；函数体调用了 FUN\_0018cf30、FUN\_0018e010。 | 未确认 | — |
| [0x194268](0x194268.c) | \`sqlite3\_blob\_reopen\` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 未确认 | — |
| [0x194324](0x194324.c) | \`FUN\_00194324\` | 功能未能确认；可见对 sqlite3\_blob\_reopen、sqlite3\_blob\_open 的调用。 | 未确认 | — |
| [0x194474](0x194474.c) | \`FUN\_00194474\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x19452c](0x19452c.c) | \`FUN\_0019452c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x194574](0x194574.c) | \`FUN\_00194574\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x194630](0x194630.c) | \`FUN\_00194630\` | 功能未能确认；可见将 0x10b 写入 param\_1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x1946a8](0x1946a8.c) | \`FUN\_001946a8\` | 功能未能确认；可见将 0x10b 写入 param\_1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x194794](0x194794.c) | \`FUN\_00194794\` | 功能未能确认；可见对 sqlite3\_free、strlen 的调用。 | 未确认 | — |
| [0x194a98](0x194a98.c) | \`FUN\_00194a98\` | 功能未能确认；可见对 sqlite3\_free、strlen 的调用。 | 未确认 | — |
| [0x194c28](0x194c28.c) | \`FUN\_00194c28\` | 功能未能确认；可见将 4 写入 param\_3 偏移 4 处的操作。 | 未确认 | — |
| [0x194ce4](0x194ce4.c) | \`FUN\_00194ce4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x194de0](0x194de0.c) | \`FUN\_00194de0\` | 功能未能确认；函数体调用了 FUN\_00132650、FUN\_00194ce4。 | 未确认 | — |
| [0x194eb4](0x194eb4.c) | \`FUN\_00194eb4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x194fbc](0x194fbc.c) | \`FUN\_00194fbc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x19511c](0x19511c.c) | \`FUN\_0019511c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x195154](0x195154.c) | \`FUN\_00195154\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x195310](0x195310.c) | \`FUN\_00195310\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x195418](0x195418.c) | \`FUN\_00195418\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1956fc](0x1956fc.c) | \`FUN\_001956fc\` | 功能未能确认；函数体调用了 FUN\_00195418。 | 未确认 | — |
| [0x195784](0x195784.c) | \`FUN\_00195784\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x195ec0](0x195ec0.c) | \`FUN\_00195ec0\` | 功能未能确认；函数体调用了 FUN\_00195418。 | 未确认 | — |
| [0x195efc](0x195efc.c) | \`FUN\_00195efc\` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x196048](0x196048.c) | \`FUN\_00196048\` | 功能未能确认；可见将 1 写入 param\_2 偏移 4 处的操作。 | 未确认 | — |
| [0x1960ec](0x1960ec.c) | \`FUN\_001960ec\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x19616c](0x19616c.c) | \`FUN\_0019616c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1964ec](0x1964ec.c) | \`FUN\_001964ec\` | 功能未能确认；函数体调用了 FUN\_00195310、FUN\_0012153c。 | 未确认 | — |
| [0x196570](0x196570.c) | \`FUN\_00196570\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_free 的调用。 | 未确认 | — |
| [0x1967c0](0x1967c0.c) | \`FUN\_001967c0\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x196c44](0x196c44.c) | \`FUN\_00196c44\` | 功能未能确认；可见对 sqlite3\_realloc、sqlite3\_free 的调用。 | 未确认 | — |
| [0x196e08](0x196e08.c) | \`FUN\_00196e08\` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 未确认 | — |
| [0x197900](0x197900.c) | \`FUN\_00197900\` | 功能未能确认；可见对 memcpy、memcmp 的调用。 | 未确认 | — |
| [0x197f08](0x197f08.c) | \`FUN\_00197f08\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x1980a0](0x1980a0.c) | \`FUN\_001980a0\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x198368](0x198368.c) | \`FUN\_00198368\` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x198400](0x198400.c) | \`FUN\_00198400\` | 功能未能确认；函数体调用了 FUN\_00198368。 | 未确认 | — |
| [0x19845c](0x19845c.c) | \`FUN\_0019845c\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_reset 的调用。 | 未确认 | — |
| [0x1985f0](0x1985f0.c) | \`FUN\_001985f0\` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x198de8](0x198de8.c) | \`FUN\_00198de8\` | 功能未能确认；可见对 memcmp、sqlite3\_free 的调用。 | 未确认 | — |
| [0x199594](0x199594.c) | \`FUN\_00199594\` | 功能未能确认；函数体调用了 FUN\_00198de8、FUN\_00136e90。 | 未确认 | — |
| [0x1996ac](0x1996ac.c) | \`FUN\_001996ac\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x199c0c](0x199c0c.c) | \`FUN\_00199c0c\` | 功能未能确认；可见对 sqlite3\_last\_insert\_rowid、sqlite3\_set\_last\_insert\_rowid 的调用。 | 未确认 | — |
| [0x199c9c](0x199c9c.c) | \`FUN\_00199c9c\` | 功能未能确认；函数体调用了 FUN\_00118b24、FUN\_00199c0c。 | 未确认 | — |
| [0x199cb8](0x199cb8.c) | \`FUN\_00199cb8\` | 功能未能确认；函数体调用了 FUN\_00199c0c、FUN\_0018cff8。 | 未确认 | — |
| [0x199d7c](0x199d7c.c) | \`FUN\_00199d7c\` | 功能未能确认；函数体调用了 FUN\_00118b24、FUN\_00199c0c。 | 未确认 | — |
| [0x199db8](0x199db8.c) | \`FUN\_00199db8\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 未确认 | — |
| [0x199eb0](0x199eb0.c) | \`FUN\_00199eb0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x199f8c](0x199f8c.c) | \`FUN\_00199f8c\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x19a024](0x19a024.c) | \`FUN\_0019a024\` | 功能未能确认；函数体调用了 FUN\_00199eb0。 | 未确认 | — |
| [0x19a060](0x19a060.c) | \`FUN\_0019a060\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 未确认 | — |
| [0x19a1d0](0x19a1d0.c) | \`FUN\_0019a1d0\` | 功能未能确认；函数体调用了 FUN\_0018f070、FUN\_0019a060。 | 未确认 | — |
| [0x19a230](0x19a230.c) | \`FUN\_0019a230\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x19b500](0x19b500.c) | \`FUN\_0019b500\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_blob\_open 的调用。 | 未确认 | — |
| [0x19b618](0x19b618.c) | \`FUN\_0019b618\` | 功能未能确认；可见对 sqlite3\_realloc64、memcpy 的调用。 | 未确认 | — |
| [0x19b94c](0x19b94c.c) | \`FUN\_0019b94c\` | 功能未能确认；可见对 memcmp、sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x19bd24](0x19bd24.c) | \`FUN\_0019bd24\` | 功能未能确认；函数体调用了 FUN\_0019b94c。 | 未确认 | — |
| [0x19bd44](0x19bd44.c) | \`FUN\_0019bd44\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x19bfa4](0x19bfa4.c) | \`FUN\_0019bfa4\` | 功能未能确认；检查条件 \*param\_6 != 0。 | 未确认 | — |
| [0x19c170](0x19c170.c) | \`FUN\_0019c170\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x19c3e4](0x19c3e4.c) | \`FUN\_0019c3e4\` | 功能未能确认；可见对 memcmp、sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x19c8e8](0x19c8e8.c) | \`FUN\_0019c8e8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x19cb18](0x19cb18.c) | \`FUN\_0019cb18\` | 功能未能确认；函数体调用了 FUN\_0019c170、FUN\_0011b450。 | 未确认 | — |
| [0x19cbdc](0x19cbdc.c) | \`FUN\_0019cbdc\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x10 处的操作。 | 未确认 | — |
| [0x19cbec](0x19cbec.c) | \`FUN\_0019cbec\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x19d420](0x19d420.c) | \`FUN\_0019d420\` | 功能未能确认；可见对 sqlite3\_bind\_int、sqlite3\_step 的调用。 | 未确认 | — |
| [0x19d528](0x19d528.c) | \`FUN\_0019d528\` | 功能未能确认；函数体调用了 FUN\_0018cd08、FUN\_0019d420。 | 未确认 | — |
| [0x19d62c](0x19d62c.c) | \`FUN\_0019d62c\` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x1f8 处的操作。 | 未确认 | — |
| [0x19d6b0](0x19d6b0.c) | \`FUN\_0019d6b0\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_int 的调用。 | 未确认 | — |
| [0x19d8fc](0x19d8fc.c) | \`FUN\_0019d8fc\` | 功能未能确认；可见对 sqlite3\_bind\_int、sqlite3\_step 的调用。 | 未确认 | — |
| [0x19da28](0x19da28.c) | \`FUN\_0019da28\` | 功能未能确认；可见对 sqlite3\_exec、sqlite3\_result\_error\_code 的调用。 | 未确认 | — |
| [0x19ddc4](0x19ddc4.c) | \`FUN\_0019ddc4\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_bind\_int 的调用。 | 未确认 | — |
| [0x19f374](0x19f374.c) | \`FUN\_0019f374\` | 功能未能确认；可见对 sqlite3\_last\_insert\_rowid、sqlite3\_step 的调用。 | 未确认 | — |
| [0x19f480](0x19f480.c) | \`FUN\_0019f480\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x1a00b0](0x1a00b0.c) | \`FUN\_001a00b0\` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1a0360](0x1a0360.c) | \`FUN\_001a0360\` | 功能未能确认；可见对 sqlite3\_column\_blob、sqlite3\_column\_bytes 的调用。 | 未确认 | — |
| [0x1a06c8](0x1a06c8.c) | \`FUN\_001a06c8\` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x38 处的操作。 | 未确认 | — |
| [0x1a0944](0x1a0944.c) | \`FUN\_001a0944\` | 功能未能确认；可见将 1 写入 plVar3 偏移 5 处的操作。 | 未确认 | — |
| [0x1a0a38](0x1a0a38.c) | \`FUN\_001a0a38\` | 功能未能确认；检查条件 \*param\_2 == 1。 | 未确认 | — |
| [0x1a0e98](0x1a0e98.c) | \`FUN\_001a0e98\` | 功能未能确认；可见返回表达式 uVar4 &amp; 0xffffffff。 | 未确认 | — |
| [0x1a0f48](0x1a0f48.c) | \`FUN\_001a0f48\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_result\_blob 的调用。 | 未确认 | — |
| [0x1a1780](0x1a1780.c) | \`FUN\_001a1780\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x1a1830](0x1a1830.c) | \`FUN\_001a1830\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1a18bc](0x1a18bc.c) | \`FUN\_001a18bc\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_reset 的调用。 | 未确认 | — |
| [0x1a1b20](0x1a1b20.c) | \`FUN\_001a1b20\` | 功能未能确认；检查条件 \*param\_3 == 0。 | 未确认 | — |
| [0x1a1bf4](0x1a1bf4.c) | \`FUN\_001a1bf4\` | 功能未能确认；可见对 sqlite3\_value\_numeric\_type、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x1a28d8](0x1a28d8.c) | \`FUN\_001a28d8\` | 功能未能确认；可见对 sqlite3\_blob\_reopen、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x1a2b4c](0x1a2b4c.c) | \`FUN\_001a2b4c\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x1a2be8](0x1a2be8.c) | \`FUN\_001a2be8\` | 功能未能确认；可见对 memmove、sqlite3\_bind\_int64 的调用。 | 未确认 | — |
| [0x1a2d94](0x1a2d94.c) | \`FUN\_001a2d94\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x1a2ecc](0x1a2ecc.c) | \`FUN\_001a2ecc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x1a3068](0x1a3068.c) | \`FUN\_001a3068\` | 功能未能确认；可见对 sqlite3\_malloc、SBORROW4 的调用。 | 未确认 | — |
| [0x1a3c18](0x1a3c18.c) | \`FUN\_001a3c18\` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 未确认 | — |
| [0x1a3ea4](0x1a3ea4.c) | \`FUN\_001a3ea4\` | 功能未能确认；可见对 sqlite3\_value\_double、sqlite3\_value\_int 的调用。 | 未确认 | — |
| [0x1a4234](0x1a4234.c) | \`FUN\_001a4234\` | 功能未能确认；函数体调用了 FUN\_001a28d8。 | 未确认 | — |
| [0x1a429c](0x1a429c.c) | \`FUN\_001a429c\` | 功能未能确认；可见返回表达式 uVar4 &amp; 0xffffffff。 | 未确认 | — |
| [0x1a4310](0x1a4310.c) | \`FUN\_001a4310\` | 功能未能确认；可见对 sqlite3\_result\_int64、sqlite3\_prepare\_v3 的调用。 | 未确认 | — |
| [0x1a44cc](0x1a44cc.c) | \`FUN\_001a44cc\` | 功能未能确认；根据 iVar18 分派处理分支。 | 未确认 | — |
| [0x1a4ac4](0x1a4ac4.c) | \`FUN\_001a4ac4\` | 功能未能确认；可见对 sqlite3\_reset 的调用。 | 未确认 | — |
| [0x1a4b00](0x1a4b00.c) | \`FUN\_001a4b00\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_value\_int64 的调用。 | 未确认 | — |
| [0x1a4e80](0x1a4e80.c) | \`FUN\_001a4e80\` | 功能未能确认；可见对 sqlite3\_randomness、sqlite3\_result\_int64 的调用。 | 未确认 | — |
| [0x1a4ec8](0x1a4ec8.c) | \`sqlite3\_test\_control\` | 功能未能确认；可见对 memcpy、sqlite3\_randomness 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1a5638](0x1a5638.c) | \`sqlite3\_auto\_extension\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x1a56f4](0x1a56f4.c) | \`sqlite3\_reset\_auto\_extension\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 未确认 | — |
| [0x1a574c](0x1a574c.c) | \`sqlite3\_shutdown\` | 功能未能确认；检查函数指针 DAT\_001cb788 是否为空。 | 未确认 | — |
| [0x1a5818](0x1a5818.c) | \`sqlite3\_complete16\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_complete 的调用。 | 未确认 | — |
| [0x1a5884](0x1a5884.c) | \`FUN\_001a5884\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_free 的调用。 | 未确认 | 全局起始猜测 |
| [0x1a64b4](0x1a64b4.c) | \`sqlite3\_open\` | 将调用转交给 FUN\_001a5884。 | 已注释 | — |
| [0x1a64c0](0x1a64c0.c) | \`sqlite3\_open\_v2\` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_free 的调用。 | 未确认 | 全局起始猜测 |
| [0x1a64c4](0x1a64c4.c) | \`sqlite3\_open16\` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 未确认 | — |
| [0x1a658c](0x1a658c.c) | \`sqlite3\_global\_recover\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a6594](0x1a6594.c) | \`sqlite3\_rtree\_geometry\_callback\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_create\_function\_v2 的调用。 | 未确认 | — |
| [0x1a661c](0x1a661c.c) | \`sqlite3\_rtree\_query\_callback\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_create\_function\_v2 的调用。 | 未确认 | — |
| [0x1a66b0](0x1a66b0.c) | \`FUN\_001a66b0\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1a72d8](0x1a72d8.c) | \`FUN\_001a72d8\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1a7ca8](0x1a7ca8.c) | \`FUN\_001a7ca8\` | 功能未能确认；可见调用方 sqlite3\_str\_vappendf。 | 未确认 | — |
| [0x1a7df0](0x1a7df0.c) | \`FUN\_001a7df0\` | 功能未能确认；可见调用方 sqlite3\_str\_vappendf。 | 未确认 | — |
| [0x1a7f38](0x1a7f38.c) | \`FUN\_001a7f38\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1a8718](0x1a8718.c) | \`FUN\_001a8718\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1a9318](0x1a9318.c) | \`FUN\_001a9318\` | 功能未能确认；可见调用方 sqlite3\_str\_vappendf。 | 未确认 | — |
| [0x1a9410](0x1a9410.c) | \`FUN\_001a9410\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1a9490](0x1a9490.c) | \`FUN\_001a9490\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1a9558](0x1a9558.c) | \`FUN\_001a9558\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1a9668](0x1a9668.c) | \`FUN\_001a9668\` | 功能未能确认；检查 uVar6 与掩码 7 按位与的结果是否为零。 | 未确认 | — |
| [0x1a99a8](0x1a99a8.c) | \`FUN\_001a99a8\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1a9a18](0x1a9a18.c) | \`FUN\_001a9a18\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x1a9a28](0x1a9a28.c) | \`FUN\_001a9a28\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x1a9a38](0x1a9a38.c) | \`FUN\_001a9a38\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x1a9a48](0x1a9a48.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cf000](0x1cf000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf008](0x1cf008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf010](0x1cf010.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf018](0x1cf018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf020](0x1cf020.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf028](0x1cf028.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf030](0x1cf030.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf038](0x1cf038.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf040](0x1cf040.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf048](0x1cf048.c) | \`&lt;EXTERNAL&gt;::mremap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf050](0x1cf050.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf058](0x1cf058.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf060](0x1cf060.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf068](0x1cf068.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf070](0x1cf070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf078](0x1cf078.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf080](0x1cf080.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf088](0x1cf088.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf090](0x1cf090.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf098](0x1cf098.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0a0](0x1cf0a0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0a8](0x1cf0a8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0b0](0x1cf0b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0b8](0x1cf0b8.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf0c0](0x1cf0c0.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf0c8](0x1cf0c8.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0d0](0x1cf0d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0d8](0x1cf0d8.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0e0](0x1cf0e0.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0e8](0x1cf0e8.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0f0](0x1cf0f0.c) | \`&lt;EXTERNAL&gt;::strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf0f8](0x1cf0f8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf100](0x1cf100.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf108](0x1cf108.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf110](0x1cf110.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf118](0x1cf118.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf120](0x1cf120.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf128](0x1cf128.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf130](0x1cf130.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf138](0x1cf138.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf140](0x1cf140.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf148](0x1cf148.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf150](0x1cf150.c) | \`&lt;EXTERNAL&gt;::posix\_fallocate64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf158](0x1cf158.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf160](0x1cf160.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf168](0x1cf168.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf170](0x1cf170.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf178](0x1cf178.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf180](0x1cf180.c) | \`&lt;EXTERNAL&gt;::log\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf188](0x1cf188.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf190](0x1cf190.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf198](0x1cf198.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1a0](0x1cf1a0.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1a8](0x1cf1a8.c) | \`&lt;EXTERNAL&gt;::utimes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1b0](0x1cf1b0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1b8](0x1cf1b8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1cf1c0](0x1cf1c0.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1c8](0x1cf1c8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1d0](0x1cf1d0.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1d8](0x1cf1d8.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1e0](0x1cf1e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1e8](0x1cf1e8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1f0](0x1cf1f0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf1f8](0x1cf1f8.c) | \`&lt;EXTERNAL&gt;::fchown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1cf200](0x1cf200.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
