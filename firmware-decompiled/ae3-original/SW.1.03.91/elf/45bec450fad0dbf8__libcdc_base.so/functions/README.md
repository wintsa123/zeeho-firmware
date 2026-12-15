<!-- index_readmes.py -->

# libcdc_base.so · AArch64 · 45bec450fad0 函数索引

[上级组件](../README.md)

正文 109 · 未确认 124 · 截断正文 52 · 无正文 1 · 外部符号 102 · 控制流预警 115

地址分段：[0x1022d8–0x1191a0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1022d8](0x1022d8.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1022f0](0x1022f0.c) | \`FUN\_001022f0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102310](0x102310.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x102330](0x102330.c) | \`CdcIniParserInit\` | 调用 CdcIniParserInit 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102340](0x102340.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x102350](0x102350.c) | \`CdcIniParserGetBoolean\` | 调用 CdcIniParserGetBoolean 并返回其结果。 | 已注释 | — |
| [0x102360](0x102360.c) | \`iniparser\_dumpsection\_ini\` | 将调用转交给 iniparser\_dumpsection\_ini。 | 已注释 | — |
| [0x102370](0x102370.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102380](0x102380.c) | \`CdcIonGetMemType\` | 调用 CdcIonGetMemType 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102390](0x102390.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1023a0](0x1023a0.c) | \`iniparser\_getnsec\` | 调用 iniparser\_getnsec 并返回其结果。 | 已注释 | — |
| [0x1023b0](0x1023b0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x1023c0](0x1023c0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x1023d0](0x1023d0.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1023e0](0x1023e0.c) | \`dictionary\_del\` | 将调用转交给 dictionary\_del。 | 已注释 | — |
| [0x1023f0](0x1023f0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x102400](0x102400.c) | \`iniparser\_find\_entry\` | 调用 iniparser\_find\_entry 并返回其结果。 | 已注释 | — |
| [0x102410](0x102410.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x102420](0x102420.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x102430](0x102430.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102440](0x102440.c) | \`&lt;EXTERNAL&gt;::sem\_timedwait\` | 将调用转发给外部函数 sem\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x102450](0x102450.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x102460](0x102460.c) | \`iniparser\_getboolean\` | 调用 iniparser\_getboolean 并返回其结果。 | 已注释 | — |
| [0x102470](0x102470.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x102480](0x102480.c) | \`CdcMessageQueueTryGetMessage\` | 调用 CdcMessageQueueTryGetMessage 并返回其结果。 | 已注释 | — |
| [0x102490](0x102490.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1024a0](0x1024a0.c) | \`&lt;EXTERNAL&gt;::atof\` | 将调用转发给外部函数 atof。 | 外部符号 | 调用约定未知 |
| [0x1024b0](0x1024b0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x1024c0](0x1024c0.c) | \`iniparser\_getsecname\` | 调用 iniparser\_getsecname 并返回其结果。 | 已注释 | — |
| [0x1024d0](0x1024d0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1024e0](0x1024e0.c) | \`cdc\_malloc\` | 调用 cdc\_malloc 并返回其结果。 | 已注释 | — |
| [0x1024f0](0x1024f0.c) | \`CdcIniparserGetDouble\` | 调用 CdcIniparserGetDouble 并返回其结果。 | 已注释 | — |
| [0x102500](0x102500.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x102510](0x102510.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 将调用转发给外部函数 sem\_getvalue。 | 外部符号 | 调用约定未知 |
| [0x102520](0x102520.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x102530](0x102530.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x102540](0x102540.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x102550](0x102550.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x102560](0x102560.c) | \`strstrip\` | 调用 strstrip 并返回其结果。 | 已注释 | — |
| [0x102570](0x102570.c) | \`dictionary\_set\` | 调用 dictionary\_set 并返回其结果。 | 已注释 | — |
| [0x102580](0x102580.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102590](0x102590.c) | \`iniparser\_getdouble\` | 调用 iniparser\_getdouble 并返回其结果。 | 已注释 | — |
| [0x1025a0](0x1025a0.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x1025b0](0x1025b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1025c0](0x1025c0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x1025d0](0x1025d0.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x1025e0](0x1025e0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x1025f0](0x1025f0.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x102600](0x102600.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102610](0x102610.c) | \`&lt;EXTERNAL&gt;::sem\_trywait\` | 将调用转发给外部函数 sem\_trywait。 | 外部符号 | 调用约定未知 |
| [0x102620](0x102620.c) | \`CdcGetConfigParamterInt\` | 调用 CdcGetConfigParamterInt 并返回其结果。 | 已注释 | — |
| [0x102630](0x102630.c) | \`dictionary\_get\` | 调用 dictionary\_get 并返回其结果。 | 已注释 | — |
| [0x102640](0x102640.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x102650](0x102650.c) | \`iniparser\_freedict\` | 将调用转交给 iniparser\_freedict。 | 已注释 | — |
| [0x102660](0x102660.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x102670](0x102670.c) | \`dictionary\_unset\` | 将调用转交给 dictionary\_unset。 | 已注释 | — |
| [0x102680](0x102680.c) | \`iniparser\_getint\` | 调用 iniparser\_getint 并返回其结果。 | 已注释 | — |
| [0x102690](0x102690.c) | \`CdcIniParserGetInt\` | 调用 CdcIniParserGetInt 并返回其结果。 | 已注释 | — |
| [0x1026a0](0x1026a0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x1026b0](0x1026b0.c) | \`cdc\_calloc\` | 调用 cdc\_calloc 并返回其结果。 | 已注释 | — |
| [0x1026c0](0x1026c0.c) | \`iniparser\_getstring\` | 调用 iniparser\_getstring 并返回其结果。 | 已注释 | — |
| [0x1026d0](0x1026d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1026e0](0x1026e0.c) | \`iniparser\_load\` | 调用 iniparser\_load 并返回其结果。 | 已注释 | — |
| [0x1026f0](0x1026f0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x102700](0x102700.c) | \`CdcIniParserGetString\` | 调用 CdcIniParserGetString 并返回其结果。 | 已注释 | — |
| [0x102710](0x102710.c) | \`dictionary\_hash\` | 调用 dictionary\_hash 并返回其结果。 | 已注释 | — |
| [0x102720](0x102720.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 将调用转发给外部函数 sem\_wait。 | 外部符号 | 调用约定未知 |
| [0x102730](0x102730.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x102740](0x102740.c) | \`cdc\_free\` | 将调用转交给 cdc\_free。 | 已注释 | — |
| [0x102750](0x102750.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102760](0x102760.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x102770](0x102770.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x102780](0x102780.c) | \`SemTimedWait\` | 调用 SemTimedWait 并返回其结果。 | 已注释 | — |
| [0x102790](0x102790.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1027a0](0x1027a0.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x1027b0](0x1027b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1027c0](0x1027c0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1027d0](0x1027d0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x1027e0](0x1027e0.c) | \`dictionary\_new\` | 调用 dictionary\_new 并返回其结果。 | 已注释 | — |
| [0x1027f0](0x1027f0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x102800](0x102800.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102818](0x102818.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102848](0x102848.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102880](0x102880.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1028c8](0x1028c8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1028cc](0x1028cc.c) | \`readNodeValue\` | 读取 NodeValue。 | 已注释 | — |
| [0x10292c](0x10292c.c) | \`CdcGetDramFreq\` | 功能未能确认；可见对 readNodeValue、atoi 的调用。 | 未确认 | 调用约定未知 |
| [0x10296c](0x10296c.c) | \`CdcGetSysinfoChipId\` | 功能未能确认；可见对 open、ioctl 的调用。 | 未确认 | 调用约定未知 |
| [0x102b8c](0x102b8c.c) | \`CdcMessageQueueCreate\` | 功能未能确认；可见对 cdc\_malloc、strdup 的调用。 | 未确认 | — |
| [0x102e8c](0x102e8c.c) | \`CdcMessageQueueDestroy\` | 功能未能确认；可见对 cdc\_free、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x102f4c](0x102f4c.c) | \`CdcMessageQueuePostMessage\` | 功能未能确认；可见对 memcpy、sem\_post 的调用。 | 未确认 | — |
| [0x10311c](0x10311c.c) | \`CdcMessageQueueWaitMessage\` | 功能未能确认；可见对 SemTimedWait、sem\_post 的调用。 | 未确认 | — |
| [0x103168](0x103168.c) | \`CdcMessageQueueGetMessage\` | 功能未能确认；可见对 CdcMessageQueueTryGetMessage 的调用。 | 未确认 | — |
| [0x103190](0x103190.c) | \`CdcMessageQueueTryGetMessage\` | 功能未能确认；可见对 SemTimedWait、memcpy 的调用。 | 未确认 | — |
| [0x1032b4](0x1032b4.c) | \`CdcMessageQueueFlush\` | 功能未能确认；可见对 sem\_getvalue、sem\_trywait 的调用。 | 未确认 | — |
| [0x1033c4](0x1033c4.c) | \`CdcMessageQueueGetCount\` | 功能未能确认。 | 未确认 | — |
| [0x1033e4](0x1033e4.c) | \`SemTimedWait\` | 功能未能确认；可见对 sem\_wait、clock\_gettime 的调用。 | 未确认 | — |
| [0x103518](0x103518.c) | \`CdcIonGetMemType\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x103534](0x103534.c) | \`CdcIonGetPhyAdr\` | 功能未能确认；可见对 CdcIonGetMemType、ioctl 的调用。 | 未确认 | — |
| [0x103604](0x103604.c) | \`CdcIonGetFd\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1036a4](0x1036a4.c) | \`CdcIonImport\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x10375c](0x10375c.c) | \`CdcIonFree\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x103804](0x103804.c) | \`CdcIonOpen\` | 功能未能确认；可见对 open 的调用。 | 未确认 | 调用约定未知 |
| [0x103878](0x103878.c) | \`CdcIonClose\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x103924](0x103924.c) | \`CdcIonMmap\` | 功能未能确认；可见对 mmap、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1039f0](0x1039f0.c) | \`CdcIonUnmap\` | 功能未能确认；可见对 munmap、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x103aa0](0x103aa0.c) | \`CdcIonGetTEEAdr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x103b60](0x103b60.c) | \`log\_set\_level\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x103bcc](0x103bcc.c) | \`add\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x103cac](0x103cac.c) | \`erase\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x103dac](0x103dac.c) | \`add\_mem\_info\` | 添加 mem\_info。 | 已注释 | — |
| [0x103e44](0x103e44.c) | \`remove\_mem\_info\` | 移除 mem\_info。 | 已注释 | — |
| [0x103eb8](0x103eb8.c) | \`CdcMallocReport\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | 调用约定未知 |
| [0x1041b8](0x1041b8.c) | \`cdc\_malloc\` | 功能未能确认；可见对 add\_mem\_info 的调用。 | 未确认 | — |
| [0x104230](0x104230.c) | \`cdc\_calloc\` | 功能未能确认；可见对 calloc、add\_mem\_info 的调用。 | 未确认 | — |
| [0x1042c0](0x1042c0.c) | \`cdc\_free\` | 功能未能确认；可见对 remove\_mem\_info 的调用。 | 未确认 | — |
| [0x104314](0x104314.c) | \`CdcMallocGetInfo\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x1044bc](0x1044bc.c) | \`CdcMallocCheckFlag\` | 功能未能确认；可见对 CdcGetConfigParamterInt 的调用。 | 未确认 | 调用约定未知 |
| [0x1044f0](0x1044f0.c) | \`xstrdup\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x104554](0x104554.c) | \`dictionary\_grow\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1046dc](0x1046dc.c) | \`dictionary\_hash\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1047c0](0x1047c0.c) | \`dictionary\_new\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10485c](0x10485c.c) | \`dictionary\_del\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x104954](0x104954.c) | \`dictionary\_get\` | 功能未能确认；可见对 dictionary\_hash、strcmp 的调用。 | 未确认 | — |
| [0x104a38](0x104a38.c) | \`dictionary\_set\` | 功能未能确认；可见对 dictionary\_hash、strcmp 的调用。 | 未确认 | — |
| [0x104cc8](0x104cc8.c) | \`dictionary\_unset\` | 功能未能确认；可见对 dictionary\_hash、strcmp 的调用。 | 未确认 | — |
| [0x104e88](0x104e88.c) | \`dictionary\_dump\` | 功能未能确认；可见向文件流写入数据的操作。 | 未确认 | — |
| [0x104fa8](0x104fa8.c) | \`CdcIniParserInit\` | 功能未能确认；可见对 builtin\_strncpy、iniparser\_load 的调用。 | 未确认 | 调用约定未知 |
| [0x1050f4](0x1050f4.c) | \`CdcIniParserDestory\` | 功能未能确认；可见对 iniparser\_freedict 的调用。 | 未确认 | 调用约定未知 |
| [0x105138](0x105138.c) | \`CdcIniParserGetString\` | 功能未能确认；可见对 CdcIniParserInit、iniparser\_getstring 的调用。 | 未确认 | — |
| [0x105198](0x105198.c) | \`CdcIniParserGetInt\` | 功能未能确认；可见对 CdcIniParserInit、iniparser\_getint 的调用。 | 未确认 | — |
| [0x1051f8](0x1051f8.c) | \`CdcIniparserGetDouble\` | 功能未能确认；可见对 CdcIniParserInit、iniparser\_getdouble 的调用。 | 未确认 | — |
| [0x105258](0x105258.c) | \`CdcIniParserGetBoolean\` | 功能未能确认；可见对 CdcIniParserInit、iniparser\_getboolean 的调用。 | 未确认 | — |
| [0x1052b8](0x1052b8.c) | \`CdcIniParserFindEntry\` | 功能未能确认；可见对 CdcIniParserInit、iniparser\_find\_entry 的调用。 | 未确认 | — |
| [0x105310](0x105310.c) | \`CdcGetConfigParamterInt\` | 功能未能确认；可见对 sprintf、CdcIniParserGetInt 的调用。 | 未确认 | — |
| [0x105348](0x105348.c) | \`CdcGetConfigParamterString\` | 功能未能确认；可见对 sprintf、CdcIniParserGetString 的调用。 | 未确认 | — |
| [0x105380](0x105380.c) | \`CdcGetConfigParamterDouble\` | 功能未能确认；可见对 sprintf、CdcIniparserGetDouble 的调用。 | 未确认 | — |
| [0x1053b8](0x1053b8.c) | \`CdcGetConfigParamterBoolean\` | 功能未能确认；可见对 sprintf、CdcIniParserGetBoolean 的调用。 | 未确认 | — |
| [0x1053f0](0x1053f0.c) | \`strlwc\` | 功能未能确认；可见对 tolower 的调用。 | 未确认 | — |
| [0x1054b8](0x1054b8.c) | \`xstrdup\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10551c](0x10551c.c) | \`strstrip\` | 功能未能确认；可见对 strlen、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x105644](0x105644.c) | \`iniparser\_getnsec\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x1056f8](0x1056f8.c) | \`iniparser\_getsecname\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x105800](0x105800.c) | \`iniparser\_dump\` | 功能未能确认；可见对 fprintf 的调用。 | 未确认 | — |
| [0x105928](0x105928.c) | \`iniparser\_dump\_ini\` | 功能未能确认；可见对 iniparser\_getnsec、iniparser\_getsecname 的调用。 | 未确认 | — |
| [0x105a68](0x105a68.c) | \`iniparser\_dumpsection\_ini\` | 功能未能确认；可见对 iniparser\_find\_entry、strlen 的调用。 | 未确认 | — |
| [0x105c1c](0x105c1c.c) | \`iniparser\_getsecnkeys\` | 功能未能确认；可见对 iniparser\_find\_entry、strlen 的调用。 | 未确认 | — |
| [0x105d30](0x105d30.c) | \`iniparser\_getseckeys\` | 功能未能确认；可见对 iniparser\_find\_entry、strlen 的调用。 | 未确认 | — |
| [0x105e80](0x105e80.c) | \`iniparser\_getstring\` | 功能未能确认；可见对 strlwc、dictionary\_get 的调用。 | 未确认 | — |
| [0x105ef4](0x105ef4.c) | \`iniparser\_getint\` | 功能未能确认；可见对 iniparser\_getstring、strtol 的调用。 | 未确认 | — |
| [0x105f48](0x105f48.c) | \`iniparser\_getdouble\` | 功能未能确认；可见对 iniparser\_getstring、atof 的调用。 | 未确认 | — |
| [0x105f94](0x105f94.c) | \`iniparser\_getboolean\` | 功能未能确认；可见对 iniparser\_getstring 的调用。 | 未确认 | — |
| [0x106098](0x106098.c) | \`iniparser\_find\_entry\` | 功能未能确认；可见对 iniparser\_getstring 的调用。 | 未确认 | — |
| [0x1060d8](0x1060d8.c) | \`iniparser\_set\` | 功能未能确认；可见对 strlwc、dictionary\_set 的调用。 | 未确认 | — |
| [0x106120](0x106120.c) | \`iniparser\_unset\` | 功能未能确认；可见对 strlwc、dictionary\_unset 的调用。 | 未确认 | — |
| [0x106164](0x106164.c) | \`iniparser\_line\` | 功能未能确认；可见对 xstrdup、strstrip 的调用。 | 未确认 | — |
| [0x1063e8](0x1063e8.c) | \`iniparser\_load\` | 功能未能确认；可见对 fopen、dictionary\_new 的调用。 | 未确认 | 全局起始猜测 |
| [0x1067d8](0x1067d8.c) | \`iniparser\_freedict\` | 功能未能确认；可见对 dictionary\_del 的调用。 | 未确认 | — |
| [0x1067f8](0x1067f8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x119000](0x119000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119008](0x119008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119010](0x119010.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119018](0x119018.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119020](0x119020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119028](0x119028.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119030](0x119030.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119038](0x119038.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119048](0x119048.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119050](0x119050.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119058](0x119058.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119060](0x119060.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119068](0x119068.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119070](0x119070.c) | \`&lt;EXTERNAL&gt;::sem\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119078](0x119078.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119080](0x119080.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119088](0x119088.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119090](0x119090.c) | \`&lt;EXTERNAL&gt;::atof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119098](0x119098.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190a0](0x1190a0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190a8](0x1190a8.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190b0](0x1190b0.c) | \`&lt;EXTERNAL&gt;::sem\_getvalue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190b8](0x1190b8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190c0](0x1190c0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190c8](0x1190c8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190d0](0x1190d0.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190d8](0x1190d8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190e0](0x1190e0.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190e8](0x1190e8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190f0](0x1190f0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190f8](0x1190f8.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119100](0x119100.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119108](0x119108.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119110](0x119110.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119118](0x119118.c) | \`&lt;EXTERNAL&gt;::sem\_trywait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119120](0x119120.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119128](0x119128.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119130](0x119130.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119138](0x119138.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119140](0x119140.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119148](0x119148.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119150](0x119150.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119158](0x119158.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119160](0x119160.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119168](0x119168.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119170](0x119170.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119178](0x119178.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119180](0x119180.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119188](0x119188.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119190](0x119190.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119198](0x119198.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1191a0](0x1191a0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
