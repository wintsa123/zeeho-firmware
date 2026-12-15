<!-- index_readmes.py -->

# libltdl.so.7.3.1 · AArch64 · 868571fbf091 函数索引

[上级组件](../README.md)

正文 133 · 未确认 128 · 截断正文 40 · 无正文 1 · 外部符号 78 · 控制流预警 100

地址分段：[0x102030–0x118140](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102030](0x102030.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102050](0x102050.c) | \`FUN\_00102050\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102070](0x102070.c) | \`lt\_dlinterface\_free\` | 将调用转交给 lt\_dlinterface\_free，不传入参数。 | 已注释 | — |
| [0x102080](0x102080.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102090](0x102090.c) | \`lt\_dlclose\` | 将调用转交给 lt\_dlclose，不传入参数。 | 已注释 | — |
| [0x1020a0](0x1020a0.c) | \`lt\_dlloader\_get\` | 将调用转交给 lt\_dlloader\_get，不传入参数。 | 已注释 | — |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1020c0](0x1020c0.c) | \`lt\_\_slist\_box\` | 将调用转交给 lt\_\_slist\_box，不传入参数。 | 已注释 | — |
| [0x1020d0](0x1020d0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x1020e0](0x1020e0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1020f0](0x1020f0.c) | \`lt\_\_strdup\` | 将调用转交给 lt\_\_strdup，不传入参数。 | 已注释 | — |
| [0x102100](0x102100.c) | \`lt\_\_get\_last\_error\` | 将调用转交给 lt\_\_get\_last\_error，不传入参数。 | 已注释 | — |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102120](0x102120.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x102130](0x102130.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x102140](0x102140.c) | \`lt\_\_slist\_sort\` | 将调用转交给 lt\_\_slist\_sort，不传入参数。 | 已注释 | — |
| [0x102150](0x102150.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x102160](0x102160.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x102170](0x102170.c) | \`lt\_dladvise\_init\` | 将调用转交给 lt\_dladvise\_init，不传入参数。 | 已注释 | — |
| [0x102180](0x102180.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x102190](0x102190.c) | \`lt\_dlloader\_next\` | 将调用转交给 lt\_dlloader\_next，不传入参数。 | 已注释 | — |
| [0x1021a0](0x1021a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1021b0](0x1021b0.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x1021c0](0x1021c0.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x1021d0](0x1021d0.c) | \`lt\_\_slist\_remove\` | 将调用转交给 lt\_\_slist\_remove，不传入参数。 | 已注释 | — |
| [0x1021e0](0x1021e0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x1021f0](0x1021f0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x102200](0x102200.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102210](0x102210.c) | \`lt\_\_error\_string\` | 将调用转交给 lt\_\_error\_string，不传入参数。 | 已注释 | — |
| [0x102220](0x102220.c) | \`lt\_dladvise\_ext\` | 将调用转交给 lt\_dladvise\_ext，不传入参数。 | 已注释 | — |
| [0x102230](0x102230.c) | \`lt\_dladvise\_destroy\` | 将调用转交给 lt\_dladvise\_destroy，不传入参数。 | 已注释 | — |
| [0x102240](0x102240.c) | \`lt\_dlpreload\_open\` | 将调用转交给 lt\_dlpreload\_open，不传入参数。 | 已注释 | — |
| [0x102250](0x102250.c) | \`lt\_\_slist\_find\` | 将调用转交给 lt\_\_slist\_find，不传入参数。 | 已注释 | — |
| [0x102260](0x102260.c) | \`&lt;EXTERNAL&gt;::argz\_stringify\` | 将调用转发给外部函数 argz\_stringify。 | 外部符号 | — |
| [0x102270](0x102270.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x102280](0x102280.c) | \`&lt;EXTERNAL&gt;::argz\_insert\` | 将调用转发给外部函数 argz\_insert。 | 外部符号 | — |
| [0x102290](0x102290.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x1022a0](0x1022a0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x1022b0](0x1022b0.c) | \`lt\_\_slist\_concat\` | 将调用转交给 lt\_\_slist\_concat，不传入参数。 | 已注释 | — |
| [0x1022c0](0x1022c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1022d0](0x1022d0.c) | \`lt\_\_malloc\` | 将调用转交给 lt\_\_malloc，不传入参数。 | 已注释 | — |
| [0x1022e0](0x1022e0.c) | \`lt\_strlcpy\` | 将调用转交给 lt\_strlcpy，不传入参数。 | 已注释 | — |
| [0x1022f0](0x1022f0.c) | \`&lt;EXTERNAL&gt;::argz\_append\` | 将调用转发给外部函数 argz\_append。 | 外部符号 | — |
| [0x102300](0x102300.c) | \`lt\_dlisresident\` | 将调用转交给 lt\_dlisresident，不传入参数。 | 已注释 | — |
| [0x102310](0x102310.c) | \`lt\_dlopen\` | 将调用转交给 lt\_dlopen，不传入参数。 | 已注释 | — |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x102330](0x102330.c) | \`&lt;EXTERNAL&gt;::argz\_next\` | 将调用转发给外部函数 argz\_next。 | 外部符号 | — |
| [0x102340](0x102340.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x102350](0x102350.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x102360](0x102360.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x102370](0x102370.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102380](0x102380.c) | \`lt\_\_set\_last\_error\` | 将调用转交给 lt\_\_set\_last\_error，不传入参数。 | 已注释 | — |
| [0x102390](0x102390.c) | \`lt\_\_zalloc\` | 将调用转交给 lt\_\_zalloc，不传入参数。 | 已注释 | — |
| [0x1023a0](0x1023a0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x1023b0](0x1023b0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x1023c0](0x1023c0.c) | \`lt\_dlhandle\_iterate\` | 将调用转交给 lt\_dlhandle\_iterate，不传入参数。 | 已注释 | — |
| [0x1023d0](0x1023d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x1023e0](0x1023e0.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x1023f0](0x1023f0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x102400](0x102400.c) | \`lt\_\_slist\_cons\` | 将调用转交给 lt\_\_slist\_cons，不传入参数。 | 已注释 | — |
| [0x102410](0x102410.c) | \`lt\_\_slist\_unbox\` | 将调用转交给 lt\_\_slist\_unbox，不传入参数。 | 已注释 | — |
| [0x102420](0x102420.c) | \`lt\_dlloader\_add\` | 将调用转交给 lt\_dlloader\_add，不传入参数。 | 已注释 | — |
| [0x102430](0x102430.c) | \`&lt;EXTERNAL&gt;::argz\_create\_sep\` | 将调用转发给外部函数 argz\_create\_sep。 | 外部符号 | — |
| [0x102440](0x102440.c) | \`lt\_dlinterface\_register\` | 将调用转交给 lt\_dlinterface\_register，不传入参数。 | 已注释 | — |
| [0x102450](0x102450.c) | \`lt\_\_realloc\` | 将调用转交给 lt\_\_realloc，不传入参数。 | 已注释 | — |
| [0x102460](0x102460.c) | \`lt\_dlsym\` | 将调用转交给 lt\_dlsym，不传入参数。 | 已注释 | — |
| [0x102470](0x102470.c) | \`lt\_dlloader\_remove\` | 将调用转交给 lt\_dlloader\_remove，不传入参数。 | 已注释 | — |
| [0x102480](0x102480.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x102490](0x102490.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x1024a0](0x1024a0.c) | \`lt\_\_memdup\` | 将调用转交给 lt\_\_memdup，不传入参数。 | 已注释 | — |
| [0x1024b0](0x1024b0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x1024c0](0x1024c0.c) | \`lt\_dlopenadvise\` | 将调用转交给 lt\_dlopenadvise，不传入参数。 | 已注释 | — |
| [0x1024d0](0x1024d0.c) | \`lt\_dlpreload\` | 将调用转交给 lt\_dlpreload，不传入参数。 | 已注释 | — |
| [0x1024e0](0x1024e0.c) | \`lt\_dlloader\_find\` | 将调用转交给 lt\_dlloader\_find，不传入参数。 | 已注释 | — |
| [0x1024f0](0x1024f0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102508](0x102508.c) | \`FUN\_00102508\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102538](0x102538.c) | \`FUN\_00102538\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102570](0x102570.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102508。 | 未确认 | — |
| [0x1025b8](0x1025b8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1025c4](0x1025c4.c) | \`FUN\_001025c4\` | 功能未能确认；可见调用方 lt\_dlpreload。 | 未确认 | — |
| [0x102600](0x102600.c) | \`FUN\_00102600\` | 功能未能确认；可见将 0 写入 DAT\_00117268 的操作。 | 未确认 | — |
| [0x102620](0x102620.c) | \`FUN\_00102620\` | 功能未能确认；可见对 strcmp、lt\_\_error\_string 的调用。 | 未确认 | — |
| [0x102694](0x102694.c) | \`FUN\_00102694\` | 功能未能确认；可见对 strcmp、lt\_\_error\_string 的调用。 | 未确认 | — |
| [0x102730](0x102730.c) | \`preopen\_LTX\_get\_vtable\` | 功能未能确认；可见对 lt\_\_zalloc、lt\_\_error\_string 的调用。 | 未确认 | — |
| [0x1027f4](0x1027f4.c) | \`lt\_dlpreload\_default\` | 功能未能确认；可见将 param\_1 写入 DAT\_00117270 的操作。 | 未确认 | — |
| [0x102804](0x102804.c) | \`lt\_dlpreload\` | 功能未能确认；可见对 lt\_\_zalloc、strcmp 的调用。 | 未确认 | — |
| [0x1028c8](0x1028c8.c) | \`lt\_dlpreload\_open\` | 功能未能确认；可见对 strcmp、lt\_dlopen 的调用。 | 未确认 | — |
| [0x1029b4](0x1029b4.c) | \`FUN\_001029b4\` | 功能未能确认；可见对 fputs、exit 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1029dc](0x1029dc.c) | \`lt\_\_malloc\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x102a14](0x102a14.c) | \`lt\_\_zalloc\` | 功能未能确认；可见对 lt\_\_malloc 的调用。 | 未确认 | — |
| [0x102a4c](0x102a4c.c) | \`lt\_\_realloc\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x102a84](0x102a84.c) | \`lt\_\_memdup\` | 功能未能确认；可见对 lt\_\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x102ac4](0x102ac4.c) | \`lt\_\_strdup\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x102aec](0x102aec.c) | \`FUN\_00102aec\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x102b40](0x102b40.c) | \`lt\_dlloader\_add\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x102c0c](0x102c0c.c) | \`lt\_dlloader\_next\` | 功能未能确认。 | 未确认 | — |
| [0x102c24](0x102c24.c) | \`lt\_dlloader\_get\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x102c38](0x102c38.c) | \`lt\_dlloader\_find\` | 功能未能确认；可见对 lt\_\_slist\_find、lt\_dlloader\_get 的调用。 | 未确认 | — |
| [0x102c60](0x102c60.c) | \`lt\_dlloader\_remove\` | 功能未能确认；可见对 lt\_dlloader\_find、lt\_dlinterface\_register 的调用。 | 未确认 | — |
| [0x102d5c](0x102d5c.c) | \`lt\_dladderror\` | 功能未能确认；可见对 \_\_assert\_fail、lt\_\_realloc 的调用。 | 未确认 | 子程序不返回 |
| [0x102de8](0x102de8.c) | \`lt\_\_error\_string\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102e54](0x102e54.c) | \`lt\_\_get\_last\_error\` | 返回全局数据 DAT\_00117288。 | 已注释 | — |
| [0x102e60](0x102e60.c) | \`lt\_\_set\_last\_error\` | 将 param\_1 写入 DAT\_00117288。 | 已注释 | — |
| [0x102e6c](0x102e6c.c) | \`lt\_dlseterror\` | 功能未能确认；可见对 lt\_\_set\_last\_error、lt\_\_error\_string 的调用。 | 未确认 | — |
| [0x102ee0](0x102ee0.c) | \`lt\_\_alloc\_die\_callback\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x102ef8](0x102ef8.c) | \`FUN\_00102ef8\` | 功能未能确认；可见对 \_\_assert\_fail、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x102fd8](0x102fd8.c) | \`FUN\_00102fd8\` | 功能未能确认；可见对 lt\_\_get\_last\_error、strcmp 的调用。 | 未确认 | — |
| [0x103140](0x103140.c) | \`FUN\_00103140\` | 功能未能确认；可见对 strlen、lt\_\_malloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1032a0](0x1032a0.c) | \`FUN\_001032a0\` | 功能未能确认；可见对 fopen64、strrchr 的调用。 | 未确认 | 子程序不返回 |
| [0x1033a4](0x1033a4.c) | \`FUN\_001033a4\` | 功能未能确认；可见对 \_\_assert\_fail、argz\_create\_sep 的调用。 | 未确认 | 子程序不返回 |
| [0x103418](0x103418.c) | \`FUN\_00103418\` | 功能未能确认；可见对 strlen、lt\_\_error\_string 的调用。 | 未确认 | 子程序不返回 |
| [0x1035e8](0x1035e8.c) | \`FUN\_001035e8\` | 功能未能确认；函数体调用了 FUN\_00103418。 | 未确认 | — |
| [0x103614](0x103614.c) | \`FUN\_00103614\` | 功能未能确认；函数体调用了 FUN\_00103418。 | 未确认 | — |
| [0x103658](0x103658.c) | \`FUN\_00103658\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | — |
| [0x103710](0x103710.c) | \`FUN\_00103710\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x103770](0x103770.c) | \`FUN\_00103770\` | 功能未能确认；可见对 strlen、argz\_append 的调用。 | 未确认 | — |
| [0x1037f0](0x1037f0.c) | \`FUN\_001037f0\` | 功能未能确认；可见对 lt\_\_strdup、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1039e0](0x1039e0.c) | \`FUN\_001039e0\` | 功能未能确认；可见对 \_\_assert\_fail、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x103c8c](0x103c8c.c) | \`FUN\_00103c8c\` | 功能未能确认；可见对 lt\_dlloader\_add、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103d28](0x103d28.c) | \`lt\_dlinit\` | 功能未能确认；可见对 lt\_dlpreload、lt\_dlpreload\_open 的调用。 | 未确认 | — |
| [0x103db0](0x103db0.c) | \`lt\_dladvise\_init\` | 功能未能确认；可见对 lt\_\_zalloc 的调用。 | 未确认 | — |
| [0x103de0](0x103de0.c) | \`lt\_dladvise\_destroy\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x103e18](0x103e18.c) | \`lt\_dladvise\_ext\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103e64](0x103e64.c) | \`lt\_dladvise\_resident\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103eb0](0x103eb0.c) | \`lt\_dladvise\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103efc](0x103efc.c) | \`lt\_dladvise\_global\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103f48](0x103f48.c) | \`lt\_dladvise\_preload\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103f94](0x103f94.c) | \`lt\_dlforeachfile\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x104068](0x104068.c) | \`lt\_dlclose\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x104154](0x104154.c) | \`lt\_dlexit\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x1042d4](0x1042d4.c) | \`FUN\_001042d4\` | 功能未能确认；可见对 lt\_dlclose 的调用。 | 未确认 | — |
| [0x104344](0x104344.c) | \`FUN\_00104344\` | 功能未能确认；可见对 lt\_\_get\_last\_error、lt\_\_zalloc 的调用。 | 未确认 | 子程序不返回 |
| [0x104d0c](0x104d0c.c) | \`lt\_dlopenadvise\` | 功能未能确认；可见对 lt\_\_get\_last\_error、strrchr 的调用。 | 未确认 | — |
| [0x104e88](0x104e88.c) | \`lt\_dlopen\` | 将调用转交给 lt\_dlopenadvise。 | 已注释 | — |
| [0x104e90](0x104e90.c) | \`lt\_dlopenext\` | 功能未能确认；可见对 lt\_dladvise\_init、lt\_dladvise\_ext 的调用。 | 未确认 | — |
| [0x104eec](0x104eec.c) | \`lt\_dlsym\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x1050c4](0x1050c4.c) | \`FUN\_001050c4\` | 功能未能确认；可见对 lt\_dlsym 的调用。 | 未确认 | — |
| [0x1050e0](0x1050e0.c) | \`lt\_dlerror\` | 功能未能确认；可见对 lt\_\_get\_last\_error、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x10510c](0x10510c.c) | \`lt\_dladdsearchdir\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x105144](0x105144.c) | \`lt\_dlinsertsearchdir\` | 功能未能确认；可见对 strlen、lt\_\_error\_string 的调用。 | 未确认 | — |
| [0x1051e4](0x1051e4.c) | \`lt\_dlsetsearchpath\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10523c](0x10523c.c) | \`lt\_dlgetsearchpath\` | 返回全局数据 DAT\_00117298。 | 已注释 | — |
| [0x105248](0x105248.c) | \`lt\_dlmakeresident\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x105280](0x105280.c) | \`lt\_dlisresident\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x1052b0](0x1052b0.c) | \`lt\_dlinterface\_register\` | 功能未能确认；可见对 lt\_\_malloc、lt\_\_strdup 的调用。 | 未确认 | — |
| [0x105310](0x105310.c) | \`lt\_dlinterface\_free\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x105338](0x105338.c) | \`lt\_dlcaller\_set\_data\` | 功能未能确认；可见对 lt\_\_realloc 的调用。 | 未确认 | — |
| [0x105404](0x105404.c) | \`lt\_dlcaller\_get\_data\` | 功能未能确认。 | 未确认 | — |
| [0x105434](0x105434.c) | \`lt\_dlgetinfo\` | 功能未能确认；可见对 lt\_\_error\_string、lt\_\_set\_last\_error 的调用。 | 未确认 | — |
| [0x105460](0x105460.c) | \`lt\_dlhandle\_iterate\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1054e0](0x1054e0.c) | \`lt\_dlhandle\_fetch\` | 功能未能确认；可见对 \_\_assert\_fail、lt\_dlhandle\_iterate 的调用。 | 未确认 | 子程序不返回 |
| [0x105560](0x105560.c) | \`lt\_dlhandle\_map\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1055f8](0x1055f8.c) | \`lt\_\_slist\_delete\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10564c](0x10564c.c) | \`lt\_\_slist\_remove\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1056f4](0x1056f4.c) | \`lt\_\_slist\_find\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x105768](0x105768.c) | \`lt\_\_slist\_concat\` | 功能未能确认。 | 未确认 | — |
| [0x105790](0x105790.c) | \`lt\_\_slist\_cons\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1057d8](0x1057d8.c) | \`lt\_\_slist\_tail\` | 功能未能确认。 | 未确认 | — |
| [0x1057e4](0x1057e4.c) | \`lt\_\_slist\_nth\` | 功能未能确认。 | 未确认 | — |
| [0x105800](0x105800.c) | \`lt\_\_slist\_length\` | 功能未能确认。 | 未确认 | — |
| [0x10581c](0x10581c.c) | \`lt\_\_slist\_reverse\` | 功能未能确认。 | 未确认 | — |
| [0x105840](0x105840.c) | \`lt\_\_slist\_foreach\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1058b8](0x1058b8.c) | \`lt\_\_slist\_sort\` | 功能未能确认；可见对 lt\_\_slist\_sort 的调用。 | 未确认 | — |
| [0x105998](0x105998.c) | \`lt\_\_slist\_box\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x1059c4](0x1059c4.c) | \`lt\_\_slist\_unbox\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1059f4](0x1059f4.c) | \`lt\_strlcat\` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x105ad0](0x105ad0.c) | \`lt\_strlcpy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x105bac](0x105bac.c) | \`FUN\_00105bac\` | 功能未能确认；可见对 dlopen、dlerror 的调用。 | 未确认 | — |
| [0x105bfc](0x105bfc.c) | \`FUN\_00105bfc\` | 功能未能确认；可见对 dlclose、dlerror 的调用。 | 未确认 | — |
| [0x105c24](0x105c24.c) | \`FUN\_00105c24\` | 功能未能确认；可见对 dlsym、dlerror 的调用。 | 未确认 | — |
| [0x105c5c](0x105c5c.c) | \`dlopen\_LTX\_get\_vtable\` | 功能未能确认；可见对 lt\_\_zalloc、lt\_\_error\_string 的调用。 | 未确认 | — |
| [0x105d00](0x105d00.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118060](0x118060.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::argz\_stringify\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::argz\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180b8](0x1180b8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c0](0x1180c0.c) | \`&lt;EXTERNAL&gt;::argz\_append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180c8](0x1180c8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180d0](0x1180d0.c) | \`&lt;EXTERNAL&gt;::argz\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180d8](0x1180d8.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e0](0x1180e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180e8](0x1180e8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180f0](0x1180f0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180f8](0x1180f8.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118100](0x118100.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118108](0x118108.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118110](0x118110.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118118](0x118118.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118120](0x118120.c) | \`&lt;EXTERNAL&gt;::argz\_create\_sep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118128](0x118128.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118130](0x118130.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118138](0x118138.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118140](0x118140.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
