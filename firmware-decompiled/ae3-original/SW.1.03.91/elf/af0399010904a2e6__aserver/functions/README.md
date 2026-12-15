<!-- index_readmes.py -->

# aserver · AArch64 · af0399010904 函数索引

[上级组件](../README.md)

正文 30 · 未确认 123 · 截断正文 99 · 无正文 1 · 外部符号 198 · 控制流预警 141

地址分段：[0x4022b0–0x417320](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4022b0](0x4022b0.c) | \`\_init\` | 调用 FUN\_00403358 并返回其结果。 | 已注释 | — |
| [0x4022d0](0x4022d0.c) | \`FUN\_004022d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x4022f0](0x4022f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x402300](0x402300.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x402310](0x402310.c) | \`&lt;EXTERNAL&gt;::snd\_send\_fd\` | 将调用转发给外部函数 snd\_send\_fd。 | 外部符号 | — |
| [0x402320](0x402320.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_forward\` | 将调用转发给外部函数 snd\_pcm\_forward。 | 外部符号 | — |
| [0x402330](0x402330.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_next\` | 将调用转发给外部函数 snd\_config\_iterator\_next。 | 外部符号 | — |
| [0x402340](0x402340.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x402350](0x402350.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_entry\` | 将调用转发给外部函数 snd\_config\_iterator\_entry。 | 外部符号 | — |
| [0x402360](0x402360.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x402370](0x402370.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_type\` | 将调用转发给外部函数 snd\_config\_get\_type。 | 外部符号 | — |
| [0x402380](0x402380.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x402390](0x402390.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x4023a0](0x4023a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_get\_power\_state\` | 将调用转发给外部函数 snd\_ctl\_get\_power\_state。 | 外部符号 | — |
| [0x4023b0](0x4023b0.c) | \`&lt;EXTERNAL&gt;::shmdt\` | 将调用转发给外部函数 shmdt。 | 外部符号 | 调用约定未知 |
| [0x4023c0](0x4023c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drop\` | 将调用转发给外部函数 snd\_pcm\_drop。 | 外部符号 | — |
| [0x4023d0](0x4023d0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x4023e0](0x4023e0.c) | \`&lt;EXTERNAL&gt;::snd\_async\_del\_handler\` | 将调用转发给外部函数 snd\_async\_del\_handler。 | 外部符号 | — |
| [0x4023f0](0x4023f0.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x402400](0x402400.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_first\` | 将调用转发给外部函数 snd\_config\_iterator\_first。 | 外部符号 | — |
| [0x402410](0x402410.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_subscribe\_events\` | 将调用转发给外部函数 snd\_ctl\_subscribe\_events。 | 外部符号 | — |
| [0x402420](0x402420.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\` | 将调用转发给外部函数 snd\_ctl\_elem\_list。 | 外部符号 | — |
| [0x402430](0x402430.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_unlink\` | 将调用转发给外部函数 snd\_pcm\_unlink。 | 外部符号 | — |
| [0x402440](0x402440.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_rawmidi\_info\` | 将调用转发给外部函数 snd\_ctl\_rawmidi\_info。 | 外部符号 | — |
| [0x402450](0x402450.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_info\` | 将调用转发给外部函数 snd\_ctl\_pcm\_info。 | 外部符号 | — |
| [0x402460](0x402460.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_unlock\` | 将调用转发给外部函数 snd\_ctl\_elem\_unlock。 | 外部符号 | — |
| [0x402470](0x402470.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 将调用转发给外部函数 snd\_pcm\_close。 | 外部符号 | — |
| [0x402480](0x402480.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x402490](0x402490.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x4024a0](0x4024a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_hwdep\_next\_device\` | 将调用转发给外部函数 snd\_ctl\_hwdep\_next\_device。 | 外部符号 | — |
| [0x4024b0](0x4024b0.c) | \`&lt;EXTERNAL&gt;::shmat\` | 将调用转发给外部函数 shmat。 | 外部符号 | 调用约定未知 |
| [0x4024c0](0x4024c0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\` | 将调用转发给外部函数 snd\_ctl\_elem\_info。 | 外部符号 | — |
| [0x4024d0](0x4024d0.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x4024e0](0x4024e0.c) | \`&lt;EXTERNAL&gt;::\_snd\_pcm\_poll\_descriptor\` | 将调用转发给外部函数 \_snd\_pcm\_poll\_descriptor。 | 外部符号 | — |
| [0x4024f0](0x4024f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_refine\` | 将调用转发给外部函数 snd\_pcm\_hw\_refine。 | 外部符号 | — |
| [0x402500](0x402500.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x402510](0x402510.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_state\` | 将调用转发给外部函数 snd\_pcm\_state。 | 外部符号 | — |
| [0x402520](0x402520.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_lock\` | 将调用转发给外部函数 snd\_ctl\_elem\_lock。 | 外部符号 | — |
| [0x402530](0x402530.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 将调用转发给外部函数 snd\_pcm\_hw\_params。 | 外部符号 | — |
| [0x402540](0x402540.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x402550](0x402550.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x402560](0x402560.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_integer\` | 将调用转发给外部函数 snd\_config\_get\_integer。 | 外部符号 | — |
| [0x402570](0x402570.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drain\` | 将调用转发给外部函数 snd\_pcm\_drain。 | 外部符号 | — |
| [0x402580](0x402580.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x402590](0x402590.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x4025a0](0x4025a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_set\_power\_state\` | 将调用转发给外部函数 snd\_ctl\_set\_power\_state。 | 外部符号 | — |
| [0x4025b0](0x4025b0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x4025c0](0x4025c0.c) | \`&lt;EXTERNAL&gt;::snd\_async\_handler\_get\_callback\_private\` | 将调用转发给外部函数 snd\_async\_handler\_get\_callback\_private。 | 外部符号 | — |
| [0x4025d0](0x4025d0.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 将调用转发给外部函数 \_IO\_putc。 | 外部符号 | 调用约定未知 |
| [0x4025e0](0x4025e0.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 将调用转发给外部函数 getopt\_long。 | 外部符号 | — |
| [0x4025f0](0x4025f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_reset\` | 将调用转发给外部函数 snd\_pcm\_reset。 | 外部符号 | — |
| [0x402600](0x402600.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x402610](0x402610.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 将调用转发给外部函数 shmctl。 | 外部符号 | 调用约定未知 |
| [0x402620](0x402620.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_id\` | 将调用转发给外部函数 snd\_config\_get\_id。 | 外部符号 | — |
| [0x402630](0x402630.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\` | 将调用转发给外部函数 snd\_ctl\_card\_info。 | 外部符号 | — |
| [0x402640](0x402640.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_read\` | 将调用转发给外部函数 snd\_ctl\_read。 | 外部符号 | — |
| [0x402650](0x402650.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x402660](0x402660.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_async\` | 将调用转发给外部函数 snd\_ctl\_async。 | 外部符号 | — |
| [0x402670](0x402670.c) | \`&lt;EXTERNAL&gt;::shmget\` | 将调用转发给外部函数 shmget。 | 外部符号 | 调用约定未知 |
| [0x402680](0x402680.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_write\` | 将调用转发给外部函数 snd\_ctl\_elem\_write。 | 外部符号 | — |
| [0x402690](0x402690.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_async\` | 将调用转发给外部函数 snd\_pcm\_async。 | 外部符号 | — |
| [0x4026a0](0x4026a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_rewind\` | 将调用转发给外部函数 snd\_pcm\_rewind。 | 外部符号 | — |
| [0x4026b0](0x4026b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_start\` | 将调用转发给外部函数 snd\_pcm\_start。 | 外部符号 | — |
| [0x4026c0](0x4026c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\` | 将调用转发给外部函数 snd\_pcm\_status。 | 外部符号 | — |
| [0x4026d0](0x4026d0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_end\` | 将调用转发给外部函数 snd\_config\_iterator\_end。 | 外部符号 | — |
| [0x4026e0](0x4026e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_open\` | 将调用转发给外部函数 snd\_ctl\_open。 | 外部符号 | — |
| [0x4026f0](0x4026f0.c) | \`&lt;EXTERNAL&gt;::\_snd\_ctl\_poll\_descriptor\` | 将调用转发给外部函数 \_snd\_ctl\_poll\_descriptor。 | 外部符号 | — |
| [0x402700](0x402700.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x402710](0x402710.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_munmap\` | 将调用转发给外部函数 snd\_pcm\_munmap。 | 外部符号 | — |
| [0x402720](0x402720.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x402730](0x402730.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_delay\` | 将调用转发给外部函数 snd\_pcm\_delay。 | 外部符号 | — |
| [0x402740](0x402740.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x402750](0x402750.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\` | 将调用转发给外部函数 snd\_pcm\_info。 | 外部符号 | — |
| [0x402760](0x402760.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x402770](0x402770.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x402780](0x402780.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_rawmidi\_prefer\_subdevice\` | 将调用转发给外部函数 snd\_ctl\_rawmidi\_prefer\_subdevice。 | 外部符号 | — |
| [0x402790](0x402790.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_commit\` | 将调用转发给外部函数 snd\_pcm\_mmap\_commit。 | 外部符号 | — |
| [0x4027a0](0x4027a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\` | 将调用转发给外部函数 snd\_pcm\_mmap。 | 外部符号 | — |
| [0x4027b0](0x4027b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_free\` | 将调用转发给外部函数 snd\_pcm\_hw\_free。 | 外部符号 | — |
| [0x4027c0](0x4027c0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\` | 将调用转发给外部函数 snd\_config\_update。 | 外部符号 | — |
| [0x4027d0](0x4027d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_prefer\_subdevice\` | 将调用转发给外部函数 snd\_ctl\_pcm\_prefer\_subdevice。 | 外部符号 | — |
| [0x4027e0](0x4027e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\` | 将调用转发给外部函数 snd\_pcm\_sw\_params。 | 外部符号 | — |
| [0x4027f0](0x4027f0.c) | \`&lt;EXTERNAL&gt;::snd\_async\_add\_pcm\_handler\` | 将调用转发给外部函数 snd\_async\_add\_pcm\_handler。 | 外部符号 | — |
| [0x402800](0x402800.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_read\` | 将调用转发给外部函数 snd\_ctl\_elem\_read。 | 外部符号 | — |
| [0x402810](0x402810.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_next\_device\` | 将调用转发给外部函数 snd\_ctl\_pcm\_next\_device。 | 外部符号 | — |
| [0x402820](0x402820.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 将调用转发给外部函数 snd\_pcm\_open。 | 外部符号 | — |
| [0x402830](0x402830.c) | \`&lt;EXTERNAL&gt;::snd\_config\_search\_definition\` | 将调用转发给外部函数 snd\_config\_search\_definition。 | 外部符号 | — |
| [0x402840](0x402840.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x402850](0x402850.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x402860](0x402860.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_hwdep\_info\` | 将调用转发给外部函数 snd\_ctl\_hwdep\_info。 | 外部符号 | — |
| [0x402870](0x402870.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_resume\` | 将调用转发给外部函数 snd\_pcm\_resume。 | 外部符号 | — |
| [0x402880](0x402880.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_avail\_update\` | 将调用转发给外部函数 snd\_pcm\_avail\_update。 | 外部符号 | — |
| [0x402890](0x402890.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 将调用转发给外部函数 snd\_pcm\_prepare。 | 外部符号 | — |
| [0x4028a0](0x4028a0.c) | \`&lt;EXTERNAL&gt;::snd\_async\_add\_ctl\_handler\` | 将调用转发给外部函数 snd\_async\_add\_ctl\_handler。 | 外部符号 | — |
| [0x4028b0](0x4028b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_rawmidi\_next\_device\` | 将调用转发给外部函数 snd\_ctl\_rawmidi\_next\_device。 | 外部符号 | — |
| [0x4028c0](0x4028c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_pause\` | 将调用转发给外部函数 snd\_pcm\_pause。 | 外部符号 | — |
| [0x4028d0](0x4028d0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x4028e0](0x4028e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hwsync\` | 将调用转发给外部函数 snd\_pcm\_hwsync。 | 外部符号 | — |
| [0x4028f0](0x4028f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_close\` | 将调用转发给外部函数 snd\_ctl\_close。 | 外部符号 | — |
| [0x402900](0x402900.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x402910](0x402910.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_string\` | 将调用转发给外部函数 snd\_config\_get\_string。 | 外部符号 | — |
| [0x402920](0x402920.c) | \`FUN\_00402920\` | 功能未能确认；可见对 strlen、socket 的调用。 | 未确认 | — |
| [0x402a8c](0x402a8c.c) | \`FUN\_00402a8c\` | 功能未能确认；可见对 getopt\_long、fputs 的调用。 | 未确认 | — |
| [0x403310](0x403310.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x403358](0x403358.c) | \`FUN\_00403358\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x403370](0x403370.c) | \`FUN\_00403370\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4033a0](0x4033a0.c) | \`FUN\_004033a0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4033d8](0x4033d8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00403370。 | 未确认 | — |
| [0x403408](0x403408.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40340c](0x40340c.c) | \`FUN\_0040340c\` | 功能未能确认。 | 未确认 | — |
| [0x4034e0](0x4034e0.c) | \`FUN\_004034e0\` | 功能未能确认；可见对 memmove、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x4035a0](0x4035a0.c) | \`FUN\_004035a0\` | 功能未能确认；可见对 snd\_pcm\_close、fputs 的调用。 | 未确认 | — |
| [0x403738](0x403738.c) | \`FUN\_00403738\` | 功能未能确认；可见对 snd\_async\_handler\_get\_callback\_private、kill 的调用。 | 未确认 | — |
| [0x403754](0x403754.c) | \`FUN\_00403754\` | 功能未能确认；可见对 snd\_pcm\_open、\_snd\_pcm\_poll\_descriptor 的调用。 | 未确认 | — |
| [0x4038f8](0x4038f8.c) | \`FUN\_004038f8\` | 功能未能确认；可见对 snd\_ctl\_close、fputs 的调用。 | 未确认 | — |
| [0x403a8c](0x403a8c.c) | \`FUN\_00403a8c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x403af4](0x403af4.c) | \`FUN\_00403af4\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x403cf4](0x403cf4.c) | \`FUN\_00403cf4\` | 功能未能确认；可见对 close 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x403d80](0x403d80.c) | \`FUN\_00403d80\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x403e04](0x403e04.c) | \`FUN\_00403e04\` | 功能未能确认；可见对 snd\_ctl\_open、\_snd\_ctl\_poll\_descriptor 的调用。 | 未确认 | — |
| [0x403fa0](0x403fa0.c) | \`FUN\_00403fa0\` | 功能未能确认；可见对 read、write 的调用。 | 未确认 | — |
| [0x4040fc](0x4040fc.c) | \`FUN\_004040fc\` | 功能未能确认；可见对 poll、snd\_send\_fd 的调用。 | 未确认 | — |
| [0x40416c](0x40416c.c) | \`FUN\_0040416c\` | 功能未能确认；可见对 poll、write 的调用。 | 未确认 | — |
| [0x4041d4](0x4041d4.c) | \`FUN\_004041d4\` | 功能未能确认；可见对 read、snd\_ctl\_rawmidi\_info 的调用。 | 未确认 | 子程序不返回 |
| [0x404628](0x404628.c) | \`FUN\_00404628\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4046f4](0x4046f4.c) | \`FUN\_004046f4\` | 功能未能确认；可见对 accept、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4047f4](0x4047f4.c) | \`FUN\_004047f4\` | 功能未能确认；可见对 accept、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4048fc](0x4048fc.c) | \`FUN\_004048fc\` | 功能未能确认；可见对 read、snd\_pcm\_resume 的调用。 | 未确认 | 子程序不返回 |
| [0x404db8](0x404db8.c) | \`FUN\_00404db8\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x404e3c](0x404e3c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x417000](0x417000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417008](0x417008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417010](0x417010.c) | \`&lt;EXTERNAL&gt;::snd\_send\_fd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417018](0x417018.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_forward\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417020](0x417020.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417028](0x417028.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417030](0x417030.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_entry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417038](0x417038.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417040](0x417040.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417048](0x417048.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417050](0x417050.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417060](0x417060.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_get\_power\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417068](0x417068.c) | \`&lt;EXTERNAL&gt;::shmdt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417070](0x417070.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417078](0x417078.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417080](0x417080.c) | \`&lt;EXTERNAL&gt;::snd\_async\_del\_handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417088](0x417088.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417090](0x417090.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_first\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417098](0x417098.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_subscribe\_events\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170a0](0x4170a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170a8](0x4170a8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170b0](0x4170b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_rawmidi\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170b8](0x4170b8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170c0](0x4170c0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170c8](0x4170c8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170d0](0x4170d0.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170d8](0x4170d8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170e0](0x4170e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_hwdep\_next\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170e8](0x4170e8.c) | \`&lt;EXTERNAL&gt;::shmat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4170f0](0x4170f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4170f8](0x4170f8.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417100](0x417100.c) | \`&lt;EXTERNAL&gt;::\_snd\_pcm\_poll\_descriptor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417108](0x417108.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_refine\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417110](0x417110.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417118](0x417118.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417120](0x417120.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417128](0x417128.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417130](0x417130.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417138](0x417138.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417140](0x417140.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_integer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417148](0x417148.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417150](0x417150.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417158](0x417158.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417160](0x417160.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_set\_power\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417168](0x417168.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417170](0x417170.c) | \`&lt;EXTERNAL&gt;::snd\_async\_handler\_get\_callback\_private\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417178](0x417178.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417180](0x417180.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417188](0x417188.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_reset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417190](0x417190.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417198](0x417198.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171a0](0x4171a0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171a8](0x4171a8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171b0](0x4171b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171b8](0x4171b8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171c0](0x4171c0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_async\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171c8](0x4171c8.c) | \`&lt;EXTERNAL&gt;::shmget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4171d0](0x4171d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171d8](0x4171d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_async\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171e0](0x4171e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_rewind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171e8](0x4171e8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171f0](0x4171f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4171f8](0x4171f8.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417200](0x417200.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417208](0x417208.c) | \`&lt;EXTERNAL&gt;::\_snd\_ctl\_poll\_descriptor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417210](0x417210.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417218](0x417218.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417220](0x417220.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417228](0x417228.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_delay\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417230](0x417230.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417238](0x417238.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417240](0x417240.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417248](0x417248.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417250](0x417250.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_rawmidi\_prefer\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417258](0x417258.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_commit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417260](0x417260.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417268](0x417268.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417270](0x417270.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417278](0x417278.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_prefer\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417280](0x417280.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417288](0x417288.c) | \`&lt;EXTERNAL&gt;::snd\_async\_add\_pcm\_handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417290](0x417290.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417298](0x417298.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_next\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172a0](0x4172a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172b0](0x4172b0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_search\_definition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172b8](0x4172b8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4172c0](0x4172c0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4172c8](0x4172c8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_hwdep\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172d0](0x4172d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172d8](0x4172d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_avail\_update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172e0](0x4172e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172e8](0x4172e8.c) | \`&lt;EXTERNAL&gt;::snd\_async\_add\_ctl\_handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172f0](0x4172f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_rawmidi\_next\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4172f8](0x4172f8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_pause\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417300](0x417300.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417308](0x417308.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hwsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417310](0x417310.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x417318](0x417318.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x417320](0x417320.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
