<!-- index_readmes.py -->

# libECusb.so · AArch64 · 649f4252805b 函数索引

[上级组件](../README.md)

正文 297 · 未确认 279 · 截断正文 74 · 无正文 1 · 外部符号 146 · 控制流预警 167

地址分段：[0x1044b8–0x127250](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1044b8](0x1044b8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1044d0](0x1044d0.c) | \`FUN\_001044d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1044f0](0x1044f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x104500](0x104500.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x104510](0x104510.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x104520](0x104520.c) | \`libusb\_handle\_events\_completed\` | 将调用转交给 libusb\_handle\_events\_completed，不传入参数。 | 已注释 | — |
| [0x104530](0x104530.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x104540](0x104540.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x104550](0x104550.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 将调用转发给外部函数 pthread\_mutexattr\_settype。 | 外部符号 | 调用约定未知 |
| [0x104560](0x104560.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x104570](0x104570.c) | \`libusb\_lock\_events\` | 将调用转交给 libusb\_lock\_events，不传入参数。 | 已注释 | — |
| [0x104580](0x104580.c) | \`usbi\_handle\_transfer\_completion\` | 将调用转交给 usbi\_handle\_transfer\_completion，不传入参数。 | 已注释 | — |
| [0x104590](0x104590.c) | \`libusb\_open\` | 将调用转交给 libusb\_open，不传入参数。 | 已注释 | — |
| [0x1045a0](0x1045a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 将调用转发给外部函数 pthread\_mutex\_trylock。 | 外部符号 | 调用约定未知 |
| [0x1045b0](0x1045b0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x1045c0](0x1045c0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x1045d0](0x1045d0.c) | \`usbi\_parse\_descriptor\` | 将调用转交给 usbi\_parse\_descriptor，不传入参数。 | 已注释 | — |
| [0x1045e0](0x1045e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 将调用转发给外部函数 pthread\_mutexattr\_init。 | 外部符号 | 调用约定未知 |
| [0x1045f0](0x1045f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x104600](0x104600.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x104610](0x104610.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x104620](0x104620.c) | \`usbi\_handle\_transfer\_cancellation\` | 将调用转交给 usbi\_handle\_transfer\_cancellation，不传入参数。 | 已注释 | — |
| [0x104630](0x104630.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x104640](0x104640.c) | \`usbi\_clear\_event\` | 将调用转交给 usbi\_clear\_event，不传入参数。 | 已注释 | — |
| [0x104650](0x104650.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x104660](0x104660.c) | \`&lt;EXTERNAL&gt;::lseek\` | 将调用转发给外部函数 lseek。 | 外部符号 | 调用约定未知 |
| [0x104670](0x104670.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_destroy\` | 将调用转发给外部函数 pthread\_mutexattr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x104680](0x104680.c) | \`&lt;EXTERNAL&gt;::\_\_strdup\` | 将调用转发给外部函数 \_\_strdup。 | 外部符号 | — |
| [0x104690](0x104690.c) | \`usbi\_hotplug\_deregister\_all\` | 将调用转交给 usbi\_hotplug\_deregister\_all，不传入参数。 | 已注释 | — |
| [0x1046a0](0x1046a0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x1046b0](0x1046b0.c) | \`usbi\_add\_pollfd\` | 将调用转交给 usbi\_add\_pollfd，不传入参数。 | 已注释 | — |
| [0x1046c0](0x1046c0.c) | \`usbi\_io\_exit\` | 将调用转交给 usbi\_io\_exit，不传入参数。 | 已注释 | — |
| [0x1046d0](0x1046d0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x1046e0](0x1046e0.c) | \`usbi\_alloc\_device\` | 将调用转交给 usbi\_alloc\_device，不传入参数。 | 已注释 | — |
| [0x1046f0](0x1046f0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x104700](0x104700.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x104710](0x104710.c) | \`libusb\_get\_active\_config\_descriptor\` | 将调用转交给 libusb\_get\_active\_config\_descriptor，不传入参数。 | 已注释 | — |
| [0x104720](0x104720.c) | \`discovered\_devs\_append\` | 将调用转交给 discovered\_devs\_append，不传入参数。 | 已注释 | — |
| [0x104730](0x104730.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x104740](0x104740.c) | \`usbi\_pipe\` | 将调用转交给 usbi\_pipe，不传入参数。 | 已注释 | — |
| [0x104750](0x104750.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x104760](0x104760.c) | \`linux\_hotplug\_enumerate\` | 将调用转交给 linux\_hotplug\_enumerate，不传入参数。 | 已注释 | — |
| [0x104770](0x104770.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_fscanf\` | 将调用转发给外部函数 \_\_isoc99\_fscanf。 | 外部符号 | — |
| [0x104780](0x104780.c) | \`usbi\_get\_tid\` | 将调用转交给 usbi\_get\_tid，不传入参数。 | 已注释 | — |
| [0x104790](0x104790.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x1047a0](0x1047a0.c) | \`usbi\_log\` | 将调用转交给 usbi\_log，不传入参数。 | 已注释 | — |
| [0x1047b0](0x1047b0.c) | \`libusb\_free\_config\_descriptor\` | 将调用转交给 libusb\_free\_config\_descriptor，不传入参数。 | 已注释 | — |
| [0x1047c0](0x1047c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1047d0](0x1047d0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x1047e0](0x1047e0.c) | \`libusb\_get\_config\_descriptor\` | 将调用转交给 libusb\_get\_config\_descriptor，不传入参数。 | 已注释 | — |
| [0x1047f0](0x1047f0.c) | \`usbi\_remove\_pollfd\` | 将调用转交给 usbi\_remove\_pollfd，不传入参数。 | 已注释 | — |
| [0x104800](0x104800.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x104810](0x104810.c) | \`libusb\_unlock\_event\_waiters\` | 将调用转交给 libusb\_unlock\_event\_waiters，不传入参数。 | 已注释 | — |
| [0x104820](0x104820.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x104830](0x104830.c) | \`libusb\_lock\_event\_waiters\` | 将调用转交给 libusb\_lock\_event\_waiters，不传入参数。 | 已注释 | — |
| [0x104840](0x104840.c) | \`linux\_netlink\_stop\_event\_monitor\` | 将调用转交给 linux\_netlink\_stop\_event\_monitor，不传入参数。 | 已注释 | — |
| [0x104850](0x104850.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x104860](0x104860.c) | \`&lt;EXTERNAL&gt;::readdir\` | 将调用转发给外部函数 readdir。 | 外部符号 | 调用约定未知 |
| [0x104870](0x104870.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x104880](0x104880.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x104890](0x104890.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x1048a0](0x1048a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x1048b0](0x1048b0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x1048c0](0x1048c0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x1048d0](0x1048d0.c) | \`linux\_netlink\_start\_event\_monitor\` | 将调用转交给 linux\_netlink\_start\_event\_monitor，不传入参数。 | 已注释 | — |
| [0x1048e0](0x1048e0.c) | \`libusb\_has\_capability\` | 将调用转交给 libusb\_has\_capability，不传入参数。 | 已注释 | — |
| [0x1048f0](0x1048f0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x104900](0x104900.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x104910](0x104910.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x104920](0x104920.c) | \`libusb\_hotplug\_deregister\_callback\` | 将调用转交给 libusb\_hotplug\_deregister\_callback，不传入参数。 | 已注释 | — |
| [0x104930](0x104930.c) | \`linux\_get\_device\_address\` | 将调用转交给 linux\_get\_device\_address，不传入参数。 | 已注释 | — |
| [0x104940](0x104940.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x104950](0x104950.c) | \`libusb\_get\_device\_list\` | 将调用转交给 libusb\_get\_device\_list，不传入参数。 | 已注释 | — |
| [0x104960](0x104960.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x104970](0x104970.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x104980](0x104980.c) | \`libusb\_alloc\_transfer\` | 将调用转交给 libusb\_alloc\_transfer，不传入参数。 | 已注释 | — |
| [0x104990](0x104990.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x1049a0](0x1049a0.c) | \`libusb\_error\_name\` | 将调用转交给 libusb\_error\_name，不传入参数。 | 已注释 | — |
| [0x1049b0](0x1049b0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1049c0](0x1049c0.c) | \`libusb\_wait\_for\_event\` | 将调用转交给 libusb\_wait\_for\_event，不传入参数。 | 已注释 | — |
| [0x1049d0](0x1049d0.c) | \`usbi\_log\_v\` | 将调用转交给 usbi\_log\_v，不传入参数。 | 已注释 | — |
| [0x1049e0](0x1049e0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x1049f0](0x1049f0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x104a00](0x104a00.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x104a10](0x104a10.c) | \`libusb\_event\_handler\_active\` | 将调用转交给 libusb\_event\_handler\_active，不传入参数。 | 已注释 | — |
| [0x104a20](0x104a20.c) | \`usbi\_handle\_disconnect\` | 将调用转交给 usbi\_handle\_disconnect，不传入参数。 | 已注释 | — |
| [0x104a30](0x104a30.c) | \`usbi\_mutex\_init\_recursive\` | 将调用转交给 usbi\_mutex\_init\_recursive，不传入参数。 | 已注释 | — |
| [0x104a40](0x104a40.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x104a50](0x104a50.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x104a60](0x104a60.c) | \`usbi\_disconnect\_device\` | 将调用转交给 usbi\_disconnect\_device，不传入参数。 | 已注释 | — |
| [0x104a70](0x104a70.c) | \`libusb\_handle\_events\_timeout\` | 将调用转交给 libusb\_handle\_events\_timeout，不传入参数。 | 已注释 | — |
| [0x104a80](0x104a80.c) | \`usbi\_connect\_device\` | 将调用转交给 usbi\_connect\_device，不传入参数。 | 已注释 | — |
| [0x104a90](0x104a90.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x104aa0](0x104aa0.c) | \`usbi\_get\_config\_index\_by\_value\` | 将调用转交给 usbi\_get\_config\_index\_by\_value，不传入参数。 | 已注释 | — |
| [0x104ab0](0x104ab0.c) | \`usbi\_hotplug\_match\` | 将调用转交给 usbi\_hotplug\_match，不传入参数。 | 已注释 | — |
| [0x104ac0](0x104ac0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x104ad0](0x104ad0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x104ae0](0x104ae0.c) | \`linux\_device\_disconnected\` | 将调用转交给 linux\_device\_disconnected，不传入参数。 | 已注释 | — |
| [0x104af0](0x104af0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x104b00](0x104b00.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x104b10](0x104b10.c) | \`libusb\_free\_transfer\` | 将调用转交给 libusb\_free\_transfer，不传入参数。 | 已注释 | — |
| [0x104b20](0x104b20.c) | \`libusb\_get\_device\_descriptor\` | 将调用转交给 libusb\_get\_device\_descriptor，不传入参数。 | 已注释 | — |
| [0x104b30](0x104b30.c) | \`libusb\_free\_device\_list\` | 将调用转交给 libusb\_free\_device\_list，不传入参数。 | 已注释 | — |
| [0x104b40](0x104b40.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x104b50](0x104b50.c) | \`usbi\_hotplug\_notification\` | 将调用转交给 usbi\_hotplug\_notification，不传入参数。 | 已注释 | — |
| [0x104b60](0x104b60.c) | \`linux\_netlink\_hotplug\_poll\` | 将调用转交给 linux\_netlink\_hotplug\_poll，不传入参数。 | 已注释 | — |
| [0x104b70](0x104b70.c) | \`libusb\_get\_port\_numbers\` | 将调用转交给 libusb\_get\_port\_numbers，不传入参数。 | 已注释 | — |
| [0x104b80](0x104b80.c) | \`usbi\_device\_cache\_descriptor\` | 将调用转交给 usbi\_device\_cache\_descriptor，不传入参数。 | 已注释 | — |
| [0x104b90](0x104b90.c) | \`libusb\_unlock\_events\` | 将调用转交给 libusb\_unlock\_events，不传入参数。 | 已注释 | — |
| [0x104ba0](0x104ba0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x104bb0](0x104bb0.c) | \`libusb\_control\_transfer\` | 将调用转交给 libusb\_control\_transfer，不传入参数。 | 已注释 | — |
| [0x104bc0](0x104bc0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x104bd0](0x104bd0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x104be0](0x104be0.c) | \`linux\_enumerate\_device\` | 将调用转交给 linux\_enumerate\_device，不传入参数。 | 已注释 | — |
| [0x104bf0](0x104bf0.c) | \`usbi\_io\_init\` | 将调用转交给 usbi\_io\_init，不传入参数。 | 已注释 | — |
| [0x104c00](0x104c00.c) | \`libusb\_submit\_transfer\` | 将调用转交给 libusb\_submit\_transfer，不传入参数。 | 已注释 | — |
| [0x104c10](0x104c10.c) | \`usbi\_get\_device\_by\_session\_id\` | 将调用转交给 usbi\_get\_device\_by\_session\_id，不传入参数。 | 已注释 | — |
| [0x104c20](0x104c20.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x104c30](0x104c30.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x104c40](0x104c40.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x104c50](0x104c50.c) | \`libusb\_handle\_events\_timeout\_completed\` | 将调用转交给 libusb\_handle\_events\_timeout\_completed，不传入参数。 | 已注释 | — |
| [0x104c60](0x104c60.c) | \`&lt;EXTERNAL&gt;::uname\` | 将调用转发给外部函数 uname。 | 外部符号 | 调用约定未知 |
| [0x104c70](0x104c70.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x104c80](0x104c80.c) | \`libusb\_try\_lock\_events\` | 将调用转交给 libusb\_try\_lock\_events，不传入参数。 | 已注释 | — |
| [0x104c90](0x104c90.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x104ca0](0x104ca0.c) | \`libusb\_ref\_device\` | 将调用转交给 libusb\_ref\_device，不传入参数。 | 已注释 | — |
| [0x104cb0](0x104cb0.c) | \`libusb\_unref\_device\` | 将调用转交给 libusb\_unref\_device，不传入参数。 | 已注释 | — |
| [0x104cc0](0x104cc0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x104cd0](0x104cd0.c) | \`usbi\_sanitize\_device\` | 将调用转交给 usbi\_sanitize\_device，不传入参数。 | 已注释 | — |
| [0x104ce0](0x104ce0.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x104cf0](0x104cf0.c) | \`libusb\_get\_next\_timeout\` | 将调用转交给 libusb\_get\_next\_timeout，不传入参数。 | 已注释 | — |
| [0x104d00](0x104d00.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x104d10](0x104d10.c) | \`libusb\_free\_bos\_descriptor\` | 将调用转交给 libusb\_free\_bos\_descriptor，不传入参数。 | 已注释 | — |
| [0x104d20](0x104d20.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x104d30](0x104d30.c) | \`libusb\_cancel\_transfer\` | 将调用转交给 libusb\_cancel\_transfer，不传入参数。 | 已注释 | — |
| [0x104d40](0x104d40.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x104d50](0x104d50.c) | \`usbi\_signal\_event\` | 将调用转交给 usbi\_signal\_event，不传入参数。 | 已注释 | — |
| [0x104d60](0x104d60.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x104d78](0x104d78.c) | \`FUN\_00104d78\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104da8](0x104da8.c) | \`FUN\_00104da8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104de0](0x104de0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00104d78。 | 未确认 | — |
| [0x104e28](0x104e28.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104e30](0x104e30.c) | \`FUN\_00104e30\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x104ed8](0x104ed8.c) | \`libusb\_get\_bus\_number\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x104ee0](0x104ee0.c) | \`libusb\_get\_port\_number\` | 读取并返回 param\_1 偏移 0x41 处的字段。 | 已注释 | — |
| [0x104ee8](0x104ee8.c) | \`libusb\_get\_parent\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x104ef0](0x104ef0.c) | \`libusb\_get\_device\_address\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x104ef8](0x104ef8.c) | \`libusb\_get\_device\_speed\` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x104f00](0x104f00.c) | \`libusb\_ref\_device\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x104f38](0x104f38.c) | \`usbi\_get\_device\_by\_session\_id\` | 功能未能确认；可见对 libusb\_ref\_device 的调用。 | 未确认 | — |
| [0x104fe0](0x104fe0.c) | \`libusb\_get\_device\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x104fe8](0x104fe8.c) | \`libusb\_get\_device2\` | 功能未能确认；函数体调用了 FUN\_0010fd88。 | 未确认 | 移除不可达块 |
| [0x105010](0x105010.c) | \`libusb\_set\_auto\_detach\_kernel\_driver\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | 移除不可达块 |
| [0x105038](0x105038.c) | \`libusb\_set\_debug\` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 未确认 | — |
| [0x105060](0x105060.c) | \`libusb\_has\_capability\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x1050d0](0x1050d0.c) | \`usbi\_connect\_device\` | 功能未能确认；可见对 libusb\_has\_capability、usbi\_hotplug\_notification 的调用。 | 未确认 | — |
| [0x105164](0x105164.c) | \`FUN\_00105164\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x105168](0x105168.c) | \`usbi\_alloc\_device\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x1051f4](0x1051f4.c) | \`FUN\_001051f4\` | 功能未能确认；可见对 libusb\_has\_capability、usbi\_hotplug\_notification 的调用。 | 未确认 | — |
| [0x1051f8](0x1051f8.c) | \`usbi\_disconnect\_device\` | 功能未能确认；可见对 libusb\_has\_capability、usbi\_hotplug\_notification 的调用。 | 未确认 | — |
| [0x105290](0x105290.c) | \`usbi\_log\_v\` | 功能未能确认；可见对 getenv、strtol 的调用。 | 未确认 | 全局起始猜测 |
| [0x10555c](0x10555c.c) | \`FUN\_0010555c\` | 将调用转交给 usbi\_log\_v，不传入参数。 | 已注释 | — |
| [0x105560](0x105560.c) | \`usbi\_log\` | 将调用转交给 usbi\_log\_v，不传入参数。 | 已注释 | — |
| [0x1055d0](0x1055d0.c) | \`discovered\_devs\_append\` | 功能未能确认；可见对 libusb\_ref\_device、usbi\_log 的调用。 | 未确认 | — |
| [0x1056bc](0x1056bc.c) | \`FUN\_001056bc\` | 功能未能确认；可见对 usbi\_device\_cache\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x1056c0](0x1056c0.c) | \`usbi\_sanitize\_device\` | 功能未能确认；可见对 usbi\_device\_cache\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x105754](0x105754.c) | \`FUN\_00105754\` | 功能未能确认；可见对 usbi\_log、memmove 的调用。 | 未确认 | — |
| [0x105758](0x105758.c) | \`libusb\_get\_port\_numbers\` | 功能未能确认；可见对 usbi\_log、memmove 的调用。 | 未确认 | — |
| [0x105818](0x105818.c) | \`libusb\_get\_port\_path\` | 将调用转交给 libusb\_get\_port\_numbers。 | 已注释 | — |
| [0x105828](0x105828.c) | \`libusb\_get\_max\_packet\_size\` | 功能未能确认；可见对 libusb\_get\_active\_config\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x1058a8](0x1058a8.c) | \`libusb\_get\_max\_iso\_packet\_size\` | 功能未能确认；可见对 libusb\_get\_active\_config\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x105940](0x105940.c) | \`libusb\_unref\_device\` | 功能未能确认；可见对 usbi\_log、libusb\_unref\_device 的调用。 | 未确认 | — |
| [0x1059f8](0x1059f8.c) | \`libusb\_free\_device\_list\` | 功能未能确认；可见对 libusb\_unref\_device 的调用。 | 未确认 | — |
| [0x105a44](0x105a44.c) | \`FUN\_00105a44\` | 功能未能确认；可见对 usbi\_log、libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x105a48](0x105a48.c) | \`libusb\_get\_device\_list\` | 功能未能确认；可见对 usbi\_log、libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x105c30](0x105c30.c) | \`usbi\_signal\_event\` | 功能未能确认；可见对 write、usbi\_log 的调用。 | 未确认 | — |
| [0x105c98](0x105c98.c) | \`usbi\_clear\_event\` | 功能未能确认；可见对 read、usbi\_log 的调用。 | 未确认 | — |
| [0x105cf8](0x105cf8.c) | \`libusb\_open\` | 功能未能确认；可见对 usbi\_log、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x105e90](0x105e90.c) | \`libusb\_open\_device\_with\_vid\_pid\` | 功能未能确认；可见对 libusb\_get\_device\_list、libusb\_get\_device\_descriptor 的调用。 | 未确认 | — |
| [0x105f54](0x105f54.c) | \`FUN\_00105f54\` | 功能未能确认；可见对 usbi\_log、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x105f58](0x105f58.c) | \`libusb\_open2\` | 功能未能确认；可见对 usbi\_log、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x1060e0](0x1060e0.c) | \`libusb\_close\` | 功能未能确认；可见对 usbi\_log、usbi\_signal\_event 的调用。 | 未确认 | — |
| [0x1063b0](0x1063b0.c) | \`libusb\_get\_configuration\` | 功能未能确认；可见对 usbi\_log、libusb\_control\_transfer 的调用。 | 未确认 | — |
| [0x106518](0x106518.c) | \`libusb\_set\_configuration\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x106570](0x106570.c) | \`libusb\_claim\_interface\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10664c](0x10664c.c) | \`FUN\_0010664c\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x106650](0x106650.c) | \`libusb\_release\_interface\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x106718](0x106718.c) | \`libusb\_set\_interface\_alt\_setting\` | 功能未能确认；可见对 usbi\_log、ioctl 的调用。 | 未确认 | — |
| [0x1067f0](0x1067f0.c) | \`libusb\_clear\_halt\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x106864](0x106864.c) | \`FUN\_00106864\` | 功能未能确认；可见对 usbi\_log、ioctl 的调用。 | 未确认 | — |
| [0x106868](0x106868.c) | \`libusb\_reset\_device\` | 功能未能确认；可见对 usbi\_log、ioctl 的调用。 | 未确认 | — |
| [0x1068d0](0x1068d0.c) | \`libusb\_alloc\_streams\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x106970](0x106970.c) | \`libusb\_free\_streams\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x106a04](0x106a04.c) | \`FUN\_00106a04\` | 功能未能确认；可见对 usbi\_log、ioctl 的调用。 | 未确认 | 移除不可达块 |
| [0x106a08](0x106a08.c) | \`libusb\_kernel\_driver\_active\` | 功能未能确认；可见对 usbi\_log、ioctl 的调用。 | 未确认 | 移除不可达块 |
| [0x106a88](0x106a88.c) | \`libusb\_detach\_kernel\_driver\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x106b08](0x106b08.c) | \`libusb\_attach\_kernel\_driver\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | 移除不可达块 |
| [0x106b88](0x106b88.c) | \`libusb\_init\` | 功能未能确认；可见对 getenv、gettimeofday 的调用。 | 未确认 | — |
| [0x106f78](0x106f78.c) | \`libusb\_exit\` | 功能未能确认；可见对 usbi\_log、libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x1071e8](0x1071e8.c) | \`libusb\_error\_name\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x107308](0x107308.c) | \`libusb\_get\_version\` | 返回表达式 &amp;DAT\_00125a80 的值。 | 已注释 | — |
| [0x108318](0x108318.c) | \`FUN\_00108318\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1083e4](0x1083e4.c) | \`FUN\_001083e4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1083e8](0x1083e8.c) | \`FUN\_001083e8\` | 功能未能确认；可见调用方 libusb\_free\_config\_descriptor。 | 未确认 | — |
| [0x108470](0x108470.c) | \`usbi\_parse\_descriptor\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x10852c](0x10852c.c) | \`FUN\_0010852c\` | 功能未能确认；可见对 usbi\_parse\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x108530](0x108530.c) | \`FUN\_00108530\` | 功能未能确认；可见对 usbi\_parse\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x108f54](0x108f54.c) | \`FUN\_00108f54\` | 功能未能确认；函数体调用了 FUN\_0010e2b0。 | 未确认 | 移除不可达块 |
| [0x108f58](0x108f58.c) | \`usbi\_device\_cache\_descriptor\` | 功能未能确认；函数体调用了 FUN\_0010e2b0。 | 未确认 | 移除不可达块 |
| [0x109010](0x109010.c) | \`libusb\_get\_device\_descriptor\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x109064](0x109064.c) | \`FUN\_00109064\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109068](0x109068.c) | \`libusb\_get\_active\_config\_descriptor\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109184](0x109184.c) | \`FUN\_00109184\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109188](0x109188.c) | \`libusb\_get\_config\_descriptor\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109328](0x109328.c) | \`usbi\_get\_config\_index\_by\_value\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x109448](0x109448.c) | \`libusb\_get\_config\_descriptor\_by\_value\` | 功能未能确认；函数体调用了 FUN\_0010f220、FUN\_00108530。 | 未确认 | 移除不可达块 |
| [0x1094f0](0x1094f0.c) | \`libusb\_free\_config\_descriptor\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10951c](0x10951c.c) | \`FUN\_0010951c\` | 功能未能确认；可见对 usbi\_parse\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x109520](0x109520.c) | \`libusb\_get\_ss\_endpoint\_companion\_descriptor\` | 功能未能确认；可见对 usbi\_parse\_descriptor、usbi\_log 的调用。 | 未确认 | — |
| [0x109658](0x109658.c) | \`libusb\_free\_ss\_endpoint\_companion\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x109660](0x109660.c) | \`libusb\_free\_bos\_descriptor\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1096b8](0x1096b8.c) | \`libusb\_get\_bos\_descriptor\` | 功能未能确认；可见对 libusb\_control\_transfer、usbi\_log 的调用。 | 未确认 | — |
| [0x109b20](0x109b20.c) | \`libusb\_get\_usb\_2\_0\_extension\_descriptor\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109bf8](0x109bf8.c) | \`libusb\_free\_usb\_2\_0\_extension\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x109bfc](0x109bfc.c) | \`FUN\_00109bfc\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109c00](0x109c00.c) | \`libusb\_get\_ss\_usb\_device\_capability\_descriptor\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109cd8](0x109cd8.c) | \`libusb\_free\_ss\_usb\_device\_capability\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x109cdc](0x109cdc.c) | \`FUN\_00109cdc\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109ce0](0x109ce0.c) | \`libusb\_get\_container\_id\_descriptor\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x109db8](0x109db8.c) | \`libusb\_free\_container\_id\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x109dbc](0x109dbc.c) | \`FUN\_00109dbc\` | 功能未能确认；可见对 libusb\_control\_transfer 的调用。 | 未确认 | — |
| [0x109dc0](0x109dc0.c) | \`libusb\_get\_string\_descriptor\_ascii\` | 功能未能确认；可见对 libusb\_control\_transfer 的调用。 | 未确认 | — |
| [0x109f28](0x109f28.c) | \`FUN\_00109f28\` | 功能未能确认；通过 param\_4 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x109fa8](0x109fa8.c) | \`usbi\_hotplug\_match\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x10a098](0x10a098.c) | \`usbi\_hotplug\_notification\` | 功能未能确认；可见对 calloc、usbi\_log 的调用。 | 未确认 | — |
| [0x10a1c4](0x10a1c4.c) | \`FUN\_0010a1c4\` | 功能未能确认；可见对 libusb\_has\_capability、usbi\_hotplug\_notification 的调用。 | 未确认 | — |
| [0x10a1c8](0x10a1c8.c) | \`libusb\_hotplug\_deregister\_callback\` | 功能未能确认；可见对 libusb\_has\_capability、usbi\_hotplug\_notification 的调用。 | 未确认 | — |
| [0x10a298](0x10a298.c) | \`libusb\_hotplug\_register\_callback\` | 功能未能确认；可见对 libusb\_has\_capability、calloc 的调用。 | 未确认 | — |
| [0x10a4a0](0x10a4a0.c) | \`usbi\_hotplug\_deregister\_all\` | 功能未能确认；可见对 pthread\_mutex\_lock、free 的调用。 | 未确认 | — |
| [0x10a528](0x10a528.c) | \`FUN\_0010a528\` | 功能未能确认；可见对 usbi\_signal\_event 的调用。 | 未确认 | — |
| [0x10a574](0x10a574.c) | \`FUN\_0010a574\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x10a578](0x10a578.c) | \`libusb\_alloc\_transfer\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x10a610](0x10a610.c) | \`libusb\_free\_transfer\` | 功能未能确认；可见对 usbi\_log、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x10a684](0x10a684.c) | \`FUN\_0010a684\` | 功能未能确认；可见对 usbi\_log、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a688](0x10a688.c) | \`libusb\_submit\_transfer\` | 功能未能确认；可见对 usbi\_log、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10aa08](0x10aa08.c) | \`libusb\_cancel\_transfer\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10ab38](0x10ab38.c) | \`FUN\_0010ab38\` | 功能未能确认；可见对 libusb\_cancel\_transfer、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10acdc](0x10acdc.c) | \`FUN\_0010acdc\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | 子程序不返回 |
| [0x10ace0](0x10ace0.c) | \`FUN\_0010ace0\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | 子程序不返回 |
| [0x10b280](0x10b280.c) | \`libusb\_transfer\_set\_stream\_id\` | 功能未能确认。 | 未确认 | — |
| [0x10b288](0x10b288.c) | \`libusb\_transfer\_get\_stream\_id\` | 返回表达式 \*(undefined4 \*)(param\_1 + -0x6c) 的值。 | 已注释 | — |
| [0x10b290](0x10b290.c) | \`usbi\_handle\_transfer\_completion\` | 功能未能确认；可见对 usbi\_log、libusb\_free\_transfer 的调用。 | 未确认 | — |
| [0x10b3d8](0x10b3d8.c) | \`usbi\_handle\_transfer\_cancellation\` | 功能未能确认；可见对 usbi\_handle\_transfer\_completion、usbi\_log 的调用。 | 未确认 | — |
| [0x10b42c](0x10b42c.c) | \`FUN\_0010b42c\` | 功能未能确认；可见对 usbi\_signal\_event 的调用。 | 未确认 | — |
| [0x10b430](0x10b430.c) | \`usbi\_signal\_transfer\_completion\` | 功能未能确认；可见对 usbi\_signal\_event 的调用。 | 未确认 | — |
| [0x10b528](0x10b528.c) | \`libusb\_try\_lock\_events\` | 功能未能确认；可见对 usbi\_log、pthread\_mutex\_trylock 的调用。 | 未确认 | — |
| [0x10b5d8](0x10b5d8.c) | \`libusb\_lock\_events\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x158 处的操作。 | 未确认 | — |
| [0x10b614](0x10b614.c) | \`FUN\_0010b614\` | 功能未能确认；可见对 pthread\_cond\_broadcast 的调用。 | 未确认 | — |
| [0x10b618](0x10b618.c) | \`libusb\_unlock\_events\` | 功能未能确认；可见对 pthread\_cond\_broadcast 的调用。 | 未确认 | — |
| [0x10b668](0x10b668.c) | \`libusb\_event\_handling\_ok\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10b6dc](0x10b6dc.c) | \`FUN\_0010b6dc\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10b6e0](0x10b6e0.c) | \`libusb\_event\_handler\_active\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10b788](0x10b788.c) | \`libusb\_lock\_event\_waiters\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10b7a0](0x10b7a0.c) | \`libusb\_unlock\_event\_waiters\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10b7b8](0x10b7b8.c) | \`libusb\_wait\_for\_event\` | 功能未能确认；可见对 pthread\_cond\_wait、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10b8d0](0x10b8d0.c) | \`libusb\_pollfds\_handle\_timeouts\` | 直接返回常量 0。 | 已注释 | — |
| [0x10b8d8](0x10b8d8.c) | \`libusb\_get\_next\_timeout\` | 功能未能确认；可见对 usbi\_log、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10bb3c](0x10bb3c.c) | \`FUN\_0010bb3c\` | 功能未能确认；可见对 libusb\_get\_next\_timeout 的调用。 | 未确认 | — |
| [0x10bb40](0x10bb40.c) | \`FUN\_0010bb40\` | 功能未能确认；可见对 libusb\_get\_next\_timeout 的调用。 | 未确认 | — |
| [0x10bbdc](0x10bbdc.c) | \`FUN\_0010bbdc\` | 功能未能确认；可见对 libusb\_try\_lock\_events、usbi\_log 的调用。 | 未确认 | — |
| [0x10bbe0](0x10bbe0.c) | \`libusb\_handle\_events\_timeout\_completed\` | 功能未能确认；可见对 libusb\_try\_lock\_events、usbi\_log 的调用。 | 未确认 | — |
| [0x10bdb8](0x10bdb8.c) | \`libusb\_handle\_events\_timeout\` | 将调用转交给 libusb\_handle\_events\_timeout\_completed。 | 已注释 | — |
| [0x10bdc0](0x10bdc0.c) | \`libusb\_handle\_events\` | 功能未能确认；可见对 libusb\_handle\_events\_timeout\_completed 的调用。 | 未确认 | — |
| [0x10bde4](0x10bde4.c) | \`FUN\_0010bde4\` | 功能未能确认；可见对 libusb\_handle\_events\_timeout\_completed 的调用。 | 未确认 | — |
| [0x10bde8](0x10bde8.c) | \`libusb\_handle\_events\_completed\` | 功能未能确认；可见对 libusb\_handle\_events\_timeout\_completed 的调用。 | 未确认 | — |
| [0x10be0c](0x10be0c.c) | \`FUN\_0010be0c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10be10](0x10be10.c) | \`libusb\_handle\_events\_locked\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10be78](0x10be78.c) | \`libusb\_set\_pollfd\_notifiers\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x110 处的操作。 | 未确认 | — |
| [0x10be94](0x10be94.c) | \`FUN\_0010be94\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10be98](0x10be98.c) | \`usbi\_add\_pollfd\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10bf88](0x10bf88.c) | \`usbi\_io\_init\` | 功能未能确认；可见对 pthread\_mutex\_init、usbi\_mutex\_init\_recursive 的调用。 | 未确认 | — |
| [0x10c0d0](0x10c0d0.c) | \`usbi\_remove\_pollfd\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10c204](0x10c204.c) | \`FUN\_0010c204\` | 功能未能确认；可见对 usbi\_remove\_pollfd、close 的调用。 | 未确认 | — |
| [0x10c208](0x10c208.c) | \`usbi\_io\_exit\` | 功能未能确认；可见对 usbi\_remove\_pollfd、close 的调用。 | 未确认 | — |
| [0x10c280](0x10c280.c) | \`libusb\_get\_pollfds\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10c320](0x10c320.c) | \`libusb\_free\_pollfds\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10c32c](0x10c32c.c) | \`FUN\_0010c32c\` | 功能未能确认；可见对 usbi\_log、usbi\_handle\_transfer\_completion 的调用。 | 未确认 | — |
| [0x10c330](0x10c330.c) | \`usbi\_handle\_disconnect\` | 功能未能确认；可见对 usbi\_log、usbi\_handle\_transfer\_completion 的调用。 | 未确认 | — |
| [0x10c498](0x10c498.c) | \`FUN\_0010c498\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x10c578](0x10c578.c) | \`FUN\_0010c578\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10c980](0x10c980.c) | \`FUN\_0010c980\` | 功能未能确认；可见对 poll、read 的调用。 | 未确认 | — |
| [0x10ca68](0x10ca68.c) | \`linux\_netlink\_start\_event\_monitor\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10cc18](0x10cc18.c) | \`linux\_netlink\_stop\_event\_monitor\` | 功能未能确认；可见对 write、usbi\_log 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ccc8](0x10ccc8.c) | \`linux\_netlink\_hotplug\_poll\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x10ccf8](0x10ccf8.c) | \`FUN\_0010ccf8\` | 功能未能确认；可见对 snprintf、fopen 的调用。 | 未确认 | — |
| [0x10ce68](0x10ce68.c) | \`FUN\_0010ce68\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x10cf14](0x10cf14.c) | \`FUN\_0010cf14\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10cf18](0x10cf18.c) | \`FUN\_0010cf18\` | 功能未能确认；可见调用方 libusb\_unref\_device。 | 未确认 | — |
| [0x10cf58](0x10cf58.c) | \`FUN\_0010cf58\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x10d150](0x10d150.c) | \`FUN\_0010d150\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d210](0x10d210.c) | \`FUN\_0010d210\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d398](0x10d398.c) | \`FUN\_0010d398\` | 功能未能确认；可见调用方 libusb\_cancel\_transfer。 | 未确认 | — |
| [0x10d430](0x10d430.c) | \`FUN\_0010d430\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d524](0x10d524.c) | \`FUN\_0010d524\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d528](0x10d528.c) | \`FUN\_0010d528\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d5b8](0x10d5b8.c) | \`FUN\_0010d5b8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d668](0x10d668.c) | \`FUN\_0010d668\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d70c](0x10d70c.c) | \`FUN\_0010d70c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d7b0](0x10d7b0.c) | \`FUN\_0010d7b0\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d88c](0x10d88c.c) | \`FUN\_0010d88c\` | 功能未能确认；可见对 ioctl、strcmp 的调用。 | 未确认 | — |
| [0x10d890](0x10d890.c) | \`FUN\_0010d890\` | 功能未能确认；可见对 ioctl、strcmp 的调用。 | 未确认 | — |
| [0x10d994](0x10d994.c) | \`FUN\_0010d994\` | 功能未能确认；可见对 ioctl、strcmp 的调用。 | 未确认 | — |
| [0x10da70](0x10da70.c) | \`FUN\_0010da70\` | 功能未能确认；可见对 read、close 的调用。 | 未确认 | — |
| [0x10dc30](0x10dc30.c) | \`FUN\_0010dc30\` | 功能未能确认；可见对 usbi\_remove\_pollfd、close 的调用。 | 未确认 | — |
| [0x10dc7c](0x10dc7c.c) | \`FUN\_0010dc7c\` | 功能未能确认；可见对 usbi\_log、calloc 的调用。 | 未确认 | — |
| [0x10dc80](0x10dc80.c) | \`FUN\_0010dc80\` | 功能未能确认；可见对 usbi\_log、calloc 的调用。 | 未确认 | — |
| [0x10e0f8](0x10e0f8.c) | \`FUN\_0010e0f8\` | 功能未能确认；可见对 memcpy、ioctl 的调用。 | 未确认 | — |
| [0x10e280](0x10e280.c) | \`FUN\_0010e280\` | 将调用转交给 FUN\_0010e0f8。 | 已注释 | — |
| [0x10e2b0](0x10e2b0.c) | \`FUN\_0010e2b0\` | 功能未能确认；可见调用方 usbi\_device\_cache\_descriptor。 | 未确认 | — |
| [0x10e2e0](0x10e2e0.c) | \`FUN\_0010e2e0\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10e3e0](0x10e3e0.c) | \`linux\_netlink\_hotplug\_poll\` | 将调用转交给 linux\_netlink\_hotplug\_poll，不传入参数。 | 已注释 | — |
| [0x10e3e4](0x10e3e4.c) | \`FUN\_0010e3e4\` | 功能未能确认；可见对 opendir、readdir 的调用。 | 未确认 | — |
| [0x10e3e8](0x10e3e8.c) | \`FUN\_0010e3e8\` | 功能未能确认；可见对 opendir、readdir 的调用。 | 未确认 | — |
| [0x10e458](0x10e458.c) | \`FUN\_0010e458\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10e4dc](0x10e4dc.c) | \`FUN\_0010e4dc\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10e4e0](0x10e4e0.c) | \`FUN\_0010e4e0\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10e588](0x10e588.c) | \`FUN\_0010e588\` | 功能未能确认；可见对 usbi\_log、calloc 的调用。 | 未确认 | — |
| [0x10eb3c](0x10eb3c.c) | \`FUN\_0010eb3c\` | 功能未能确认；函数体调用了 FUN\_0010d528、FUN\_0010d430。 | 未确认 | — |
| [0x10eb40](0x10eb40.c) | \`FUN\_0010eb40\` | 功能未能确认；可见调用方 libusb\_release\_interface。 | 未确认 | — |
| [0x10eba0](0x10eba0.c) | \`FUN\_0010eba0\` | 功能未能确认；可见对 usbi\_log 的调用。 | 未确认 | — |
| [0x10ec48](0x10ec48.c) | \`FUN\_0010ec48\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x10ec70](0x10ec70.c) | \`FUN\_0010ec70\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10ed4c](0x10ed4c.c) | \`FUN\_0010ed4c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10ef00](0x10ef00.c) | \`FUN\_0010ef00\` | 功能未能确认；可见调用方 libusb\_claim\_interface。 | 未确认 | — |
| [0x10ef10](0x10ef10.c) | \`FUN\_0010ef10\` | 功能未能确认；可见对 \_\_assert\_fail、linux\_netlink\_stop\_event\_monitor 的调用。 | 未确认 | 子程序不返回 |
| [0x10ef7c](0x10ef7c.c) | \`FUN\_0010ef7c\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x10ef80](0x10ef80.c) | \`FUN\_0010ef80\` | 功能未能确认；可见对 usbi\_log、usbi\_parse\_descriptor 的调用。 | 未确认 | — |
| [0x10f21c](0x10f21c.c) | \`FUN\_0010f21c\` | 功能未能确认；函数体调用了 FUN\_0010ef80。 | 未确认 | — |
| [0x10f220](0x10f220.c) | \`FUN\_0010f220\` | 功能未能确认；可见调用方 libusb\_get\_config\_descriptor\_by\_value。 | 未确认 | — |
| [0x10f2b0](0x10f2b0.c) | \`FUN\_0010f2b0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10f354](0x10f354.c) | \`FUN\_0010f354\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10f358](0x10f358.c) | \`FUN\_0010f358\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10f414](0x10f414.c) | \`FUN\_0010f414\` | 功能未能确认；可见对 uname、\_\_isoc99\_sscanf 的调用。 | 未确认 | — |
| [0x10f418](0x10f418.c) | \`FUN\_0010f418\` | 功能未能确认；可见对 uname、\_\_isoc99\_sscanf 的调用。 | 未确认 | — |
| [0x10f4c0](0x10f4c0.c) | \`linux\_get\_device\_address\` | 功能未能确认；可见对 usbi\_log、strncmp 的调用。 | 未确认 | — |
| [0x10f6a0](0x10f6a0.c) | \`linux\_enumerate\_device\` | 功能未能确认；可见对 usbi\_log、usbi\_get\_device\_by\_session\_id 的调用。 | 未确认 | — |
| [0x10fd34](0x10fd34.c) | \`FUN\_0010fd34\` | 功能未能确认；可见对 linux\_get\_device\_address、linux\_enumerate\_device 的调用。 | 未确认 | — |
| [0x10fd38](0x10fd38.c) | \`FUN\_0010fd38\` | 功能未能确认；可见对 linux\_get\_device\_address、linux\_enumerate\_device 的调用。 | 未确认 | — |
| [0x10fd88](0x10fd88.c) | \`FUN\_0010fd88\` | 功能未能确认；可见对 linux\_get\_device\_address、linux\_enumerate\_device 的调用。 | 未确认 | — |
| [0x10fe70](0x10fe70.c) | \`FUN\_0010fe70\` | 功能未能确认；可见对 snprintf、usbi\_log 的调用。 | 未确认 | — |
| [0x10fff4](0x10fff4.c) | \`FUN\_0010fff4\` | 功能未能确认；可见对 usbi\_log、opendir 的调用。 | 未确认 | — |
| [0x10fff8](0x10fff8.c) | \`FUN\_0010fff8\` | 功能未能确认；可见对 usbi\_log、opendir 的调用。 | 未确认 | — |
| [0x110730](0x110730.c) | \`linux\_hotplug\_enumerate\` | 功能未能确认；可见对 linux\_enumerate\_device 的调用。 | 未确认 | — |
| [0x1107b8](0x1107b8.c) | \`linux\_device\_disconnected\` | 功能未能确认；可见对 usbi\_get\_device\_by\_session\_id、usbi\_disconnect\_device 的调用。 | 未确认 | — |
| [0x110894](0x110894.c) | \`FUN\_00110894\` | 功能未能确认；可见对 usbi\_log、ioctl 的调用。 | 未确认 | — |
| [0x110898](0x110898.c) | \`FUN\_00110898\` | 功能未能确认；可见对 usbi\_log、ioctl 的调用。 | 未确认 | — |
| [0x1116ac](0x1116ac.c) | \`FUN\_001116ac\` | 功能未能确认；可见对 usbi\_log、linux\_device\_disconnected 的调用。 | 未确认 | — |
| [0x1116b0](0x1116b0.c) | \`FUN\_001116b0\` | 功能未能确认；可见对 usbi\_log、linux\_device\_disconnected 的调用。 | 未确认 | — |
| [0x111838](0x111838.c) | \`usbi\_pipe\` | 功能未能确认；可见对 pipe、fcntl 的调用。 | 未确认 | — |
| [0x111900](0x111900.c) | \`libusb\_setlocale\` | 功能未能确认；可见对 strlen、strncasecmp 的调用。 | 未确认 | — |
| [0x1119f0](0x1119f0.c) | \`libusb\_strerror\` | 功能未能确认。 | 未确认 | — |
| [0x111a60](0x111a60.c) | \`FUN\_00111a60\` | 功能未能确认；可见对 libusb\_handle\_events\_completed、libusb\_error\_name 的调用。 | 未确认 | — |
| [0x111b08](0x111b08.c) | \`FUN\_00111b08\` | 功能未能确认；可见对 pthread\_getspecific、libusb\_alloc\_transfer 的调用。 | 未确认 | — |
| [0x111c68](0x111c68.c) | \`libusb\_control\_transfer\` | 功能未能确认；可见对 pthread\_getspecific、libusb\_alloc\_transfer 的调用。 | 未确认 | — |
| [0x111ea8](0x111ea8.c) | \`libusb\_bulk\_transfer\` | 将调用转交给 FUN\_00111b08，不传入参数。 | 已注释 | — |
| [0x111eb0](0x111eb0.c) | \`libusb\_interrupt\_transfer\` | 将调用转交给 FUN\_00111b08，不传入参数。 | 已注释 | — |
| [0x111eb8](0x111eb8.c) | \`usbi\_mutex\_init\_recursive\` | 功能未能确认；可见对 pthread\_mutexattr\_init、pthread\_mutexattr\_settype 的调用。 | 未确认 | — |
| [0x111f74](0x111f74.c) | \`FUN\_00111f74\` | 将调用转交给 syscall。 | 已注释 | — |
| [0x111f78](0x111f78.c) | \`usbi\_get\_tid\` | 将调用转交给 syscall。 | 已注释 | — |
| [0x111f90](0x111f90.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x127000](0x127000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127008](0x127008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127010](0x127010.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127018](0x127018.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127020](0x127020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127028](0x127028.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127030](0x127030.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127038](0x127038.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x127040](0x127040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127048](0x127048.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127050](0x127050.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127058](0x127058.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127060](0x127060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x127068](0x127068.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127070](0x127070.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127078](0x127078.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127088](0x127088.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127090](0x127090.c) | \`&lt;EXTERNAL&gt;::lseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127098](0x127098.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270a0](0x1270a0.c) | \`&lt;EXTERNAL&gt;::\_\_strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1270a8](0x1270a8.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270b0](0x1270b0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270b8](0x1270b8.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270c0](0x1270c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270c8](0x1270c8.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270d0](0x1270d0.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270d8](0x1270d8.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1270e0](0x1270e0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270e8](0x1270e8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270f0](0x1270f0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1270f8](0x1270f8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127100](0x127100.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127108](0x127108.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127110](0x127110.c) | \`&lt;EXTERNAL&gt;::readdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127118](0x127118.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127120](0x127120.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127128](0x127128.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127130](0x127130.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127138](0x127138.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127140](0x127140.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127148](0x127148.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127150](0x127150.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x127158](0x127158.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127160](0x127160.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127168](0x127168.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127170](0x127170.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127178](0x127178.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127180](0x127180.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127188](0x127188.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127190](0x127190.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127198](0x127198.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271a0](0x1271a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271a8](0x1271a8.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271b0](0x1271b0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271b8](0x1271b8.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271c0](0x1271c0.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271c8](0x1271c8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271d0](0x1271d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271d8](0x1271d8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271e0](0x1271e0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271e8](0x1271e8.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1271f0](0x1271f0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1271f8](0x1271f8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x127200](0x127200.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127208](0x127208.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127210](0x127210.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127218](0x127218.c) | \`&lt;EXTERNAL&gt;::uname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127220](0x127220.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127228](0x127228.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127230](0x127230.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127238](0x127238.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127240](0x127240.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127248](0x127248.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x127250](0x127250.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
