<!-- index_readmes.py -->

# libsalsa.so · AArch64 · 1a6545987285 函数索引

[上级组件](../README.md)

正文 270 · 未确认 275 · 截断正文 40 · 无正文 1 · 外部符号 78 · 控制流预警 81

地址分段：[0x103a50–0x121138](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103a50](0x103a50.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x103a70](0x103a70.c) | \`FUN\_00103a70\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x103a90](0x103a90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x103aa0](0x103aa0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x103ab0](0x103ab0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x103ac0](0x103ac0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103ad0](0x103ad0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x103ae0](0x103ae0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x103af0](0x103af0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x103b00](0x103b00.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103b10](0x103b10.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x103b20](0x103b20.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x103b30](0x103b30.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x103b40](0x103b40.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x103b50](0x103b50.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x103b60](0x103b60.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x103b70](0x103b70.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x103b80](0x103b80.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x103b90](0x103b90.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x103ba0](0x103ba0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x103bb0](0x103bb0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103bc0](0x103bc0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x103bd0](0x103bd0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x103be0](0x103be0.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 将调用转发给外部函数 \_IO\_putc。 | 外部符号 | 调用约定未知 |
| [0x103bf0](0x103bf0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x103c00](0x103c00.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x103c10](0x103c10.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103c20](0x103c20.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x103c30](0x103c30.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x103c40](0x103c40.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x103c50](0x103c50.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x103c60](0x103c60.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x103c70](0x103c70.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x103c80](0x103c80.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x103c90](0x103c90.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x103ca0](0x103ca0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x103cb0](0x103cb0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x103cc0](0x103cc0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x103cd0](0x103cd0.c) | \`&lt;EXTERNAL&gt;::ffs\` | 将调用转发给外部函数 ffs。 | 外部符号 | 调用约定未知 |
| [0x103ce0](0x103ce0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x103cf0](0x103cf0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103d08](0x103d08.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103d38](0x103d38.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103d70](0x103d70.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x103db8](0x103db8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103dbc](0x103dbc.c) | \`snd\_ctl\_elem\_add\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x103e08](0x103e08.c) | \`snd\_ctl\_elem\_write\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x103e54](0x103e54.c) | \`snd\_ctl\_open\` | 功能未能确认；可见对 \_snd\_dev\_get\_device、snprintf 的调用。 | 未确认 | — |
| [0x104010](0x104010.c) | \`snd\_ctl\_close\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10403c](0x10403c.c) | \`snd\_ctl\_elem\_add\_integer\` | 功能未能确认；可见对 snd\_ctl\_elem\_add、snd\_ctl\_elem\_write 的调用。 | 未确认 | — |
| [0x104180](0x104180.c) | \`snd\_ctl\_elem\_add\_integer64\` | 功能未能确认；可见对 snd\_ctl\_elem\_add、snd\_ctl\_elem\_write 的调用。 | 未确认 | — |
| [0x1042bc](0x1042bc.c) | \`snd\_ctl\_elem\_add\_boolean\` | 功能未能确认；可见对 snd\_ctl\_elem\_add 的调用。 | 未确认 | — |
| [0x10433c](0x10433c.c) | \`snd\_ctl\_elem\_add\_iec958\` | 功能未能确认；可见对 snd\_ctl\_elem\_add 的调用。 | 未确认 | — |
| [0x1043ac](0x1043ac.c) | \`snd\_ctl\_elem\_add\_enumerated\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x104510](0x104510.c) | \`snd\_ctl\_wait\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1045bc](0x1045bc.c) | \`\_snd\_set\_nonblock\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104658](0x104658.c) | \`snd\_card\_load\` | 功能未能确认；可见对 sprintf、access 的调用。 | 未确认 | — |
| [0x104698](0x104698.c) | \`snd\_card\_next\` | 功能未能确认；可见对 snd\_card\_load 的调用。 | 未确认 | — |
| [0x104738](0x104738.c) | \`\_snd\_open\_subdev\` | 功能未能确认；可见对 sprintf、open 的调用。 | 未确认 | — |
| [0x104800](0x104800.c) | \`load\_card\_info\` | 加载 card\_info。 | 已注释 | — |
| [0x104894](0x104894.c) | \`snd\_card\_load2\` | 功能未能确认；可见对 load\_card\_info 的调用。 | 未确认 | — |
| [0x1048d4](0x1048d4.c) | \`get\_card\_info\` | 读取 card\_info。 | 已注释 | — |
| [0x10490c](0x10490c.c) | \`snd\_card\_get\_index\` | 功能未能确认；可见对 snd\_card\_load2、\_\_isoc99\_sscanf 的调用。 | 未确认 | — |
| [0x104a20](0x104a20.c) | \`snd\_card\_get\_name\` | 功能未能确认；可见对 get\_card\_info、strdup 的调用。 | 未确认 | — |
| [0x104a94](0x104a94.c) | \`snd\_card\_get\_longname\` | 功能未能确认；可见对 get\_card\_info、strdup 的调用。 | 未确认 | — |
| [0x104b08](0x104b08.c) | \`\_snd\_dev\_get\_device\` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 未确认 | — |
| [0x104cf8](0x104cf8.c) | \`snd\_output\_printf\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | — |
| [0x104db8](0x104db8.c) | \`\_snd\_pcm\_sync\_ptr\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104e30](0x104e30.c) | \`snd\_pcm\_state\` | 功能未能确认；可见对 \_snd\_pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x104e5c](0x104e5c.c) | \`snd\_pcm\_delay\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104ea8](0x104ea8.c) | \`snd\_pcm\_resume\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104ee8](0x104ee8.c) | \`snd\_pcm\_prepare\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104f30](0x104f30.c) | \`snd\_pcm\_drop\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x104f70](0x104f70.c) | \`snd\_pcm\_stream\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104f90](0x104f90.c) | \`snd\_pcm\_access\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104fb0](0x104fb0.c) | \`snd\_pcm\_format\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104fd0](0x104fd0.c) | \`snd\_pcm\_subformat\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104fe8](0x104fe8.c) | \`snd\_pcm\_tstamp\_mode\_name\` | 功能未能确认。 | 未确认 | — |
| [0x105008](0x105008.c) | \`snd\_pcm\_state\_name\` | 功能未能确认。 | 未确认 | — |
| [0x105028](0x105028.c) | \`snd\_pcm\_format\_physical\_width\` | 功能未能确认。 | 未确认 | — |
| [0x105054](0x105054.c) | \`get\_pcm\_subdev\` | 读取 pcm\_subdev。 | 已注释 | — |
| [0x1050a4](0x1050a4.c) | \`snd\_pcm\_open\` | 功能未能确认；可见对 \_snd\_dev\_get\_device、snprintf 的调用。 | 未确认 | — |
| [0x105384](0x105384.c) | \`snd\_pcm\_close\` | 功能未能确认；可见对 snd\_pcm\_drop、snd\_pcm\_hw\_free 的调用。 | 未确认 | — |
| [0x1053e8](0x1053e8.c) | \`correct\_pcm\_error\` | 功能未能确认；可见对 snd\_pcm\_state 的调用。 | 未确认 | — |
| [0x10543c](0x10543c.c) | \`snd\_pcm\_check\_error\` | 功能未能确认；可见对 correct\_pcm\_error 的调用。 | 未确认 | — |
| [0x105474](0x105474.c) | \`snd\_pcm\_writei\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1054f8](0x1054f8.c) | \`snd\_pcm\_writen\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10557c](0x10557c.c) | \`snd\_pcm\_readi\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105600](0x105600.c) | \`snd\_pcm\_readn\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105684](0x105684.c) | \`snd\_pcm\_format\_value\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x1057a8](0x1057a8.c) | \`snd\_pcm\_dump\_hw\_setup\` | 功能未能确认；可见对 snd\_pcm\_stream\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x105984](0x105984.c) | \`snd\_pcm\_dump\_sw\_setup\` | 功能未能确认；可见对 snd\_pcm\_tstamp\_mode\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x105aa8](0x105aa8.c) | \`snd\_pcm\_dump\_setup\` | 功能未能确认；可见对 snd\_pcm\_dump\_hw\_setup、snd\_pcm\_dump\_sw\_setup 的调用。 | 未确认 | — |
| [0x105adc](0x105adc.c) | \`snd\_pcm\_status\_dump\` | 功能未能确认；可见对 snd\_pcm\_state\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x105be0](0x105be0.c) | \`snd\_pcm\_dump\` | 功能未能确认；可见对 snd\_card\_get\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x105ca4](0x105ca4.c) | \`snd\_pcm\_channel\_area\_addr\` | 功能未能确认。 | 未确认 | — |
| [0x105cf0](0x105cf0.c) | \`area\_silence\_4bit\` | 功能未能确认；可见对 snd\_pcm\_channel\_area\_addr 的调用。 | 未确认 | — |
| [0x105de8](0x105de8.c) | \`snd\_pcm\_area\_silence\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、area\_silence\_4bit 的调用。 | 未确认 | — |
| [0x105ed8](0x105ed8.c) | \`snd\_pcm\_areas\_silence\` | 功能未能确认；可见对 snd\_pcm\_area\_silence 的调用。 | 未确认 | — |
| [0x105f40](0x105f40.c) | \`area\_copy\_4bit\` | 功能未能确认；可见对 snd\_pcm\_channel\_area\_addr 的调用。 | 未确认 | — |
| [0x106108](0x106108.c) | \`snd\_pcm\_area\_copy\` | 功能未能确认；可见对 snd\_pcm\_area\_silence、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | — |
| [0x1062cc](0x1062cc.c) | \`snd\_pcm\_areas\_copy\` | 功能未能确认；可见对 snd\_pcm\_area\_copy 的调用。 | 未确认 | — |
| [0x106374](0x106374.c) | \`page\_align\` | 功能未能确认；可见对 sysconf 的调用。 | 未确认 | — |
| [0x1063d4](0x1063d4.c) | \`\_snd\_pcm\_mmap\` | 功能未能确认；可见对 \_snd\_pcm\_munmap、calloc 的调用。 | 未确认 | — |
| [0x106784](0x106784.c) | \`\_snd\_pcm\_munmap\` | 功能未能确认；可见对 page\_align、munmap 的调用。 | 未确认 | — |
| [0x106990](0x106990.c) | \`snd\_pcm\_hw\_mmap\_status\` | 功能未能确认；可见对 page\_align、mmap 的调用。 | 未确认 | — |
| [0x106b40](0x106b40.c) | \`snd\_pcm\_hw\_munmap\_status\` | 功能未能确认；可见对 page\_align、munmap 的调用。 | 未确认 | — |
| [0x106bd0](0x106bd0.c) | \`snd\_pcm\_mmap\_playback\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x106c5c](0x106c5c.c) | \`snd\_pcm\_mmap\_capture\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x106cb0](0x106cb0.c) | \`snd\_pcm\_mmap\_avail\` | 功能未能确认；可见对 snd\_pcm\_mmap\_playback\_avail、snd\_pcm\_mmap\_capture\_avail 的调用。 | 未确认 | — |
| [0x106ce8](0x106ce8.c) | \`snd\_pcm\_avail\_update\` | 功能未能确认；可见对 \_snd\_pcm\_sync\_ptr、snd\_pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x106d88](0x106d88.c) | \`snd\_pcm\_avail\_delay\` | 功能未能确认；可见对 snd\_pcm\_delay、snd\_pcm\_avail\_update 的调用。 | 未确认 | — |
| [0x106df8](0x106df8.c) | \`snd\_pcm\_mmap\_begin\` | 功能未能确认；可见对 snd\_pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x106ee0](0x106ee0.c) | \`snd\_pcm\_mmap\_commit\` | 功能未能确认；可见对 \_snd\_pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x106f64](0x106f64.c) | \`snd\_pcm\_wait\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x107034](0x107034.c) | \`snd\_pcm\_recover\` | 功能未能确认；可见对 snd\_pcm\_prepare、snd\_pcm\_resume 的调用。 | 未确认 | — |
| [0x1070e0](0x1070e0.c) | \`snd\_output\_printf\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | — |
| [0x1071a0](0x1071a0.c) | \`snd\_output\_puts\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | — |
| [0x1071d8](0x1071d8.c) | \`snd\_output\_putc\` | 功能未能确认；可见对 \_IO\_putc 的调用。 | 未确认 | — |
| [0x107210](0x107210.c) | \`\_snd\_pcm\_sync\_ptr\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x107288](0x107288.c) | \`snd\_pcm\_prepare\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1072d0](0x1072d0.c) | \`snd\_pcm\_access\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1072f0](0x1072f0.c) | \`snd\_pcm\_format\_name\` | 功能未能确认。 | 未确认 | — |
| [0x107310](0x107310.c) | \`snd\_pcm\_subformat\_name\` | 功能未能确认。 | 未确认 | — |
| [0x107330](0x107330.c) | \`snd\_pcm\_tstamp\_mode\_name\` | 功能未能确认。 | 未确认 | — |
| [0x107350](0x107350.c) | \`snd\_pcm\_hw\_refine\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10739c](0x10739c.c) | \`\_snd\_mask\_none\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1073c4](0x1073c4.c) | \`\_snd\_mask\_any\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1073ec](0x1073ec.c) | \`\_snd\_mask\_reset\` | 功能未能确认。 | 未确认 | — |
| [0x107444](0x107444.c) | \`\_snd\_mask\_test\` | 功能未能确认。 | 未确认 | — |
| [0x107480](0x107480.c) | \`\_snd\_mask\_empty\` | 功能未能确认。 | 未确认 | — |
| [0x1074d0](0x1074d0.c) | \`\_\_snd\_pcm\_hw\_param\_get64\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x107520](0x107520.c) | \`snd\_pcm\_hw\_params\_get\_access\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x10754c](0x10754c.c) | \`snd\_pcm\_hw\_params\_get\_format\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x107578](0x107578.c) | \`snd\_pcm\_hw\_params\_get\_subformat\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x1075a4](0x1075a4.c) | \`snd\_pcm\_hw\_params\_get\_channels\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x1075d0](0x1075d0.c) | \`snd\_pcm\_hw\_params\_get\_rate\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x107600](0x107600.c) | \`snd\_pcm\_hw\_params\_get\_period\_time\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x107630](0x107630.c) | \`snd\_pcm\_hw\_params\_get\_period\_size\` | 功能未能确认；可见对 \_\_snd\_pcm\_hw\_param\_get64 的调用。 | 未确认 | — |
| [0x107660](0x107660.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_size\` | 功能未能确认；可见对 \_\_snd\_pcm\_hw\_param\_get64 的调用。 | 未确认 | — |
| [0x10768c](0x10768c.c) | \`snd\_pcm\_format\_physical\_width\` | 功能未能确认。 | 未确认 | — |
| [0x1076b8](0x1076b8.c) | \`mask\_is\_single\` | 功能未能确认。 | 未确认 | — |
| [0x10775c](0x10775c.c) | \`mask\_leave\_single\` | 功能未能确认；可见对 \_snd\_mask\_test、\_snd\_mask\_none 的调用。 | 未确认 | — |
| [0x1077a8](0x1077a8.c) | \`mask\_reset\_range\` | 功能未能确认；可见对 \_snd\_mask\_reset 的调用。 | 未确认 | — |
| [0x1077f4](0x1077f4.c) | \`ld2\` | 功能未能确认。 | 未确认 | — |
| [0x107868](0x107868.c) | \`mask\_get\_max\` | 功能未能确认；可见对 ld2 的调用。 | 未确认 | — |
| [0x1078dc](0x1078dc.c) | \`mask\_get\_min\` | 功能未能确认；可见对 ffs 的调用。 | 未确认 | — |
| [0x10794c](0x10794c.c) | \`mask\_is\_full\` | 功能未能确认。 | 未确认 | — |
| [0x10799c](0x10799c.c) | \`snd\_mask\_refine\` | 功能未能确认；可见对 \_snd\_mask\_empty、memcmp 的调用。 | 未确认 | — |
| [0x107a44](0x107a44.c) | \`snd\_mask\_refine\_first\` | 功能未能确认；可见对 \_snd\_mask\_empty、mask\_is\_single 的调用。 | 未确认 | — |
| [0x107aa0](0x107aa0.c) | \`snd\_mask\_refine\_last\` | 功能未能确认；可见对 \_snd\_mask\_empty、mask\_is\_single 的调用。 | 未确认 | — |
| [0x107afc](0x107afc.c) | \`snd\_mask\_refine\_min\` | 功能未能确认；可见对 \_snd\_mask\_empty、mask\_get\_min 的调用。 | 未确认 | — |
| [0x107b80](0x107b80.c) | \`snd\_mask\_refine\_max\` | 功能未能确认；可见对 \_snd\_mask\_empty、mask\_get\_max 的调用。 | 未确认 | — |
| [0x107c04](0x107c04.c) | \`snd\_mask\_refine\_set\` | 功能未能确认；可见对 \_snd\_mask\_empty、mask\_is\_single 的调用。 | 未确认 | — |
| [0x107c74](0x107c74.c) | \`interval\_set\_any\` | 功能未能确认。 | 未确认 | — |
| [0x107cdc](0x107cdc.c) | \`interval\_is\_full\` | 功能未能确认。 | 未确认 | — |
| [0x107d48](0x107d48.c) | \`interval\_is\_single\` | 功能未能确认。 | 未确认 | — |
| [0x107db0](0x107db0.c) | \`interval\_check\_empty\` | 功能未能确认。 | 未确认 | — |
| [0x107e3c](0x107e3c.c) | \`snd\_interval\_refine\_min\` | 功能未能确认；可见对 interval\_check\_empty 的调用。 | 未确认 | — |
| [0x107fc4](0x107fc4.c) | \`snd\_interval\_refine\_max\` | 功能未能确认；可见对 interval\_check\_empty 的调用。 | 未确认 | — |
| [0x10814c](0x10814c.c) | \`snd\_interval\_refine\` | 功能未能确认；可见对 snd\_interval\_refine\_min、snd\_interval\_refine\_max 的调用。 | 未确认 | — |
| [0x108290](0x108290.c) | \`snd\_interval\_refine\_first\` | 功能未能确认；可见对 interval\_is\_single 的调用。 | 未确认 | — |
| [0x10833c](0x10833c.c) | \`snd\_interval\_refine\_last\` | 功能未能确认；可见对 interval\_is\_single 的调用。 | 未确认 | — |
| [0x1083e8](0x1083e8.c) | \`snd\_interval\_refine\_set\` | 功能未能确认；可见对 snd\_interval\_refine 的调用。 | 未确认 | — |
| [0x10845c](0x10845c.c) | \`snd\_pcm\_sw\_params\_default\` | 功能未能确认。 | 未确认 | — |
| [0x108540](0x108540.c) | \`hw\_is\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x108574](0x108574.c) | \`hw\_is\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x1085a8](0x1085a8.c) | \`hw\_param\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x1085d0](0x1085d0.c) | \`hw\_param\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x108608](0x108608.c) | \`hw\_param\_mask\_c\` | 功能未能确认；可见对 hw\_param\_mask 的调用。 | 未确认 | — |
| [0x10862c](0x10862c.c) | \`hw\_param\_interval\_c\` | 功能未能确认；可见对 hw\_param\_interval 的调用。 | 未确认 | — |
| [0x108650](0x108650.c) | \`\_snd\_pcm\_hw\_param\_any\` | 功能未能确认；可见对 hw\_is\_mask、hw\_param\_interval 的调用。 | 未确认 | — |
| [0x1086e0](0x1086e0.c) | \`snd\_pcm\_hw\_param\_empty\` | 功能未能确认；可见对 hw\_is\_mask、hw\_param\_interval\_c 的调用。 | 未确认 | — |
| [0x108734](0x108734.c) | \`\_snd\_pcm\_hw\_params\_any\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1087ec](0x1087ec.c) | \`snd\_pcm\_hw\_params\_any\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、snd\_pcm\_hw\_refine 的调用。 | 未确认 | — |
| [0x108818](0x108818.c) | \`\_snd\_pcm\_hw\_param\_get\` | 功能未能确认；可见对 hw\_is\_mask、hw\_is\_interval 的调用。 | 未确认 | — |
| [0x10895c](0x10895c.c) | \`\_snd\_pcm\_hw\_param\_get\_min\` | 功能未能确认；可见对 hw\_is\_mask、hw\_is\_interval 的调用。 | 未确认 | — |
| [0x108a48](0x108a48.c) | \`\_snd\_pcm\_hw\_param\_get\_max\` | 功能未能确认；可见对 hw\_is\_mask、hw\_is\_interval 的调用。 | 未确认 | — |
| [0x108b34](0x108b34.c) | \`hw\_param\_set\_min\` | 功能未能确认；可见对 hw\_is\_mask、hw\_param\_interval 的调用。 | 未确认 | — |
| [0x108be0](0x108be0.c) | \`hw\_param\_update\_var\` | 功能未能确认；可见对 snd\_pcm\_hw\_refine、snd\_pcm\_hw\_param\_empty 的调用。 | 未确认 | — |
| [0x108cb4](0x108cb4.c) | \`\_snd\_pcm\_hw\_param\_set\_min\` | 功能未能确认；可见对 memcpy、hw\_param\_set\_min 的调用。 | 未确认 | — |
| [0x108d98](0x108d98.c) | \`hw\_param\_set\_max\` | 功能未能确认；可见对 hw\_is\_mask、hw\_param\_interval 的调用。 | 未确认 | — |
| [0x108e2c](0x108e2c.c) | \`\_snd\_pcm\_hw\_param\_set\_max\` | 功能未能确认；可见对 memcpy、hw\_param\_set\_max 的调用。 | 未确认 | — |
| [0x108f10](0x108f10.c) | \`hw\_param\_set\_minmax\` | 功能未能确认；可见对 hw\_param\_set\_min、hw\_param\_set\_max 的调用。 | 未确认 | — |
| [0x108fb4](0x108fb4.c) | \`\_snd\_pcm\_hw\_param\_set\_minmax\` | 功能未能确认；可见对 memcpy、hw\_param\_set\_minmax 的调用。 | 未确认 | — |
| [0x1090ec](0x1090ec.c) | \`hw\_param\_set\` | 功能未能确认；可见对 hw\_is\_mask、hw\_param\_interval 的调用。 | 未确认 | — |
| [0x109274](0x109274.c) | \`\_snd\_pcm\_hw\_param\_set\` | 功能未能确认；可见对 memcpy、hw\_param\_set 的调用。 | 未确认 | — |
| [0x10931c](0x10931c.c) | \`\_snd\_pcm\_hw\_param\_test\` | 功能未能确认；可见对 memcpy、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x1093c0](0x1093c0.c) | \`\_snd\_pcm\_hw\_param\_set\_integer\` | 功能未能确认；可见对 hw\_param\_interval、interval\_check\_empty 的调用。 | 未确认 | — |
| [0x1094a0](0x1094a0.c) | \`\_snd\_pcm\_hw\_param\_set\_mask\` | 功能未能确认；可见对 hw\_param\_mask、snd\_mask\_refine 的调用。 | 未确认 | — |
| [0x109540](0x109540.c) | \`hw\_param\_set\_first\` | 功能未能确认；可见对 hw\_is\_mask、hw\_param\_interval 的调用。 | 未确认 | — |
| [0x10958c](0x10958c.c) | \`hw\_param\_set\_last\` | 功能未能确认；可见对 hw\_is\_mask、hw\_param\_interval 的调用。 | 未确认 | — |
| [0x1095d8](0x1095d8.c) | \`\_snd\_pcm\_hw\_param\_set\_first\` | 功能未能确认；可见对 hw\_param\_set\_first、hw\_param\_update\_var 的调用。 | 未确认 | — |
| [0x10964c](0x10964c.c) | \`\_snd\_pcm\_hw\_param\_set\_last\` | 功能未能确认；可见对 hw\_param\_set\_last、hw\_param\_update\_var 的调用。 | 未确认 | — |
| [0x1096c0](0x1096c0.c) | \`boundary\_sub\` | 功能未能确认。 | 未确认 | — |
| [0x1097a4](0x1097a4.c) | \`boundary\_lt\` | 功能未能确认。 | 未确认 | — |
| [0x10986c](0x10986c.c) | \`boundary\_nearer\` | 功能未能确认；可见对 boundary\_sub、boundary\_lt 的调用。 | 未确认 | — |
| [0x109904](0x109904.c) | \`\_snd\_pcm\_hw\_param\_set\_near\` | 功能未能确认；可见对 memcpy、\_snd\_pcm\_hw\_param\_set\_min 的调用。 | 未确认 | — |
| [0x109bfc](0x109bfc.c) | \`\_snd\_pcm\_hw\_param\_get\_mask\` | 功能未能确认；可见对 hw\_param\_mask 的调用。 | 未确认 | — |
| [0x109c20](0x109c20.c) | \`snd\_pcm\_hw\_params\_choose\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_first、\_snd\_pcm\_hw\_param\_set\_last 的调用。 | 未确认 | — |
| [0x109cfc](0x109cfc.c) | \`\_snd\_pcm\_hw\_params\` | 功能未能确认；可见对 snd\_pcm\_hw\_refine、snd\_pcm\_hw\_params\_choose 的调用。 | 未确认 | — |
| [0x109f28](0x109f28.c) | \`snd\_pcm\_hw\_params\_get\_min\_align\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_get、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | — |
| [0x10a008](0x10a008.c) | \`snd\_pcm\_hw\_params\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params、snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x10a054](0x10a054.c) | \`snd\_pcm\_hw\_free\` | 功能未能确认；可见对 \_snd\_pcm\_munmap、ioctl 的调用。 | 未确认 | — |
| [0x10a0cc](0x10a0cc.c) | \`snd\_pcm\_sw\_params\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a174](0x10a174.c) | \`snd\_mask\_print\` | 功能未能确认；可见对 \_snd\_mask\_empty、mask\_is\_full 的调用。 | 未确认 | — |
| [0x10a284](0x10a284.c) | \`snd\_interval\_print\` | 功能未能确认；可见对 interval\_is\_full、interval\_is\_single 的调用。 | 未确认 | — |
| [0x10a3b8](0x10a3b8.c) | \`snd\_pcm\_hw\_param\_dump\` | 功能未能确认；可见对 hw\_is\_mask、hw\_is\_interval 的调用。 | 未确认 | — |
| [0x10a428](0x10a428.c) | \`dump\_one\_param\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_hw\_param\_dump 的调用。 | 未确认 | — |
| [0x10a490](0x10a490.c) | \`snd\_pcm\_hw\_params\_dump\` | 功能未能确认；可见对 dump\_one\_param 的调用。 | 未确认 | — |
| [0x10a510](0x10a510.c) | \`snd\_pcm\_sw\_params\_dump\` | 功能未能确认；可见对 snd\_pcm\_tstamp\_mode\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x10a634](0x10a634.c) | \`snd\_pcm\_format\_silence\_64\` | 功能未能确认。 | 未确认 | — |
| [0x10a70c](0x10a70c.c) | \`snd\_pcm\_format\_set\_silence\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10a858](0x10a858.c) | \`snd\_pcm\_build\_linear\_format\` | 功能未能确认。 | 未确认 | — |
| [0x10a9d4](0x10a9d4.c) | \`snd\_ctl\_subscribe\_events\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10aa24](0x10aa24.c) | \`snd\_ctl\_elem\_list\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10aa70](0x10aa70.c) | \`snd\_ctl\_read\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10aac0](0x10aac0.c) | \`snd\_ctl\_elem\_list\_alloc\_space\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10ab2c](0x10ab2c.c) | \`snd\_ctl\_elem\_list\_free\_space\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10ab60](0x10ab60.c) | \`snd\_hctl\_open\` | 功能未能确认；可见对 snd\_ctl\_open、snd\_hctl\_open\_ctl 的调用。 | 未确认 | — |
| [0x10abd0](0x10abd0.c) | \`snd\_hctl\_open\_ctl\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10ac28](0x10ac28.c) | \`snd\_hctl\_close\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10ac5c](0x10ac5c.c) | \`snd\_hctl\_throw\_event\` | 功能未能确认。 | 未确认 | — |
| [0x10aca8](0x10aca8.c) | \`snd\_hctl\_elem\_throw\_event\` | 功能未能确认。 | 未确认 | — |
| [0x10acec](0x10acec.c) | \`add\_elem\_list\` | 添加 elem\_list。 | 已注释 | — |
| [0x10ad6c](0x10ad6c.c) | \`del\_elem\_list\` | 功能未能确认。 | 未确认 | — |
| [0x10ae08](0x10ae08.c) | \`snd\_hctl\_elem\_add\` | 功能未能确认；可见对 snd\_hctl\_find\_elem、add\_elem\_list 的调用。 | 未确认 | — |
| [0x10ae5c](0x10ae5c.c) | \`snd\_hctl\_elem\_remove\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10ae98](0x10ae98.c) | \`snd\_hctl\_free\` | 功能未能确认；可见对 snd\_hctl\_elem\_remove 的调用。 | 未确认 | — |
| [0x10aed8](0x10aed8.c) | \`snd\_hctl\_compare\_fast\` | 功能未能确认。 | 未确认 | — |
| [0x10aef0](0x10aef0.c) | \`snd\_hctl\_find\_elem\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10af90](0x10af90.c) | \`snd\_hctl\_load\` | 功能未能确认；可见对 snd\_ctl\_elem\_list、snd\_ctl\_elem\_list\_alloc\_space 的调用。 | 未确认 | — |
| [0x10b144](0x10b144.c) | \`snd\_hctl\_handle\_event\` | 功能未能确认；可见对 snd\_hctl\_find\_elem、snd\_hctl\_elem\_remove 的调用。 | 未确认 | — |
| [0x10b2d0](0x10b2d0.c) | \`snd\_hctl\_handle\_events\` | 功能未能确认；可见对 snd\_ctl\_read、snd\_hctl\_handle\_event 的调用。 | 未确认 | — |
| [0x10b36c](0x10b36c.c) | \`snd\_ctl\_nonblock\` | 功能未能确认；可见对 \_snd\_set\_nonblock 的调用。 | 未确认 | — |
| [0x10b394](0x10b394.c) | \`snd\_ctl\_elem\_info\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10b3e0](0x10b3e0.c) | \`snd\_ctl\_elem\_read\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10b42c](0x10b42c.c) | \`snd\_ctl\_elem\_write\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10b478](0x10b478.c) | \`snd\_ctl\_elem\_info\_sizeof\` | 直接返回常量 0x110。 | 已注释 | 调用约定未知 |
| [0x10b480](0x10b480.c) | \`snd\_ctl\_elem\_info\_get\_type\` | 功能未能确认。 | 未确认 | — |
| [0x10b498](0x10b498.c) | \`snd\_ctl\_elem\_info\_set\_item\` | 功能未能确认。 | 未确认 | — |
| [0x10b4bc](0x10b4bc.c) | \`snd\_ctl\_elem\_info\_get\_item\_name\` | 功能未能确认。 | 未确认 | — |
| [0x10b4d4](0x10b4d4.c) | \`snd\_ctl\_elem\_info\_set\_numid\` | 功能未能确认。 | 未确认 | — |
| [0x10b4f8](0x10b4f8.c) | \`snd\_ctl\_elem\_value\_sizeof\` | 直接返回常量 0x4c8。 | 已注释 | 调用约定未知 |
| [0x10b500](0x10b500.c) | \`snd\_ctl\_elem\_value\_set\_numid\` | 功能未能确认。 | 未确认 | — |
| [0x10b524](0x10b524.c) | \`snd\_ctl\_elem\_value\_get\_boolean\` | 功能未能确认。 | 未确认 | — |
| [0x10b550](0x10b550.c) | \`snd\_ctl\_elem\_value\_get\_integer\` | 功能未能确认。 | 未确认 | — |
| [0x10b57c](0x10b57c.c) | \`snd\_ctl\_elem\_value\_get\_enumerated\` | 功能未能确认。 | 未确认 | — |
| [0x10b5a8](0x10b5a8.c) | \`snd\_ctl\_elem\_value\_set\_integer\` | 功能未能确认。 | 未确认 | — |
| [0x10b5e0](0x10b5e0.c) | \`snd\_ctl\_elem\_value\_set\_enumerated\` | 功能未能确认。 | 未确认 | — |
| [0x10b618](0x10b618.c) | \`snd\_hctl\_nonblock\` | 功能未能确认；可见对 snd\_ctl\_nonblock 的调用。 | 未确认 | — |
| [0x10b640](0x10b640.c) | \`snd\_hctl\_set\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x10b664](0x10b664.c) | \`snd\_hctl\_set\_callback\_private\` | 功能未能确认。 | 未确认 | — |
| [0x10b688](0x10b688.c) | \`snd\_hctl\_get\_callback\_private\` | 功能未能确认。 | 未确认 | — |
| [0x10b6a0](0x10b6a0.c) | \`snd\_hctl\_elem\_info\` | 功能未能确认；可见对 snd\_ctl\_elem\_info 的调用。 | 未确认 | — |
| [0x10b6f4](0x10b6f4.c) | \`snd\_hctl\_elem\_read\` | 功能未能确认；可见对 snd\_ctl\_elem\_read 的调用。 | 未确认 | — |
| [0x10b748](0x10b748.c) | \`snd\_hctl\_elem\_write\` | 功能未能确认；可见对 snd\_ctl\_elem\_write 的调用。 | 未确认 | — |
| [0x10b79c](0x10b79c.c) | \`snd\_hctl\_elem\_set\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x10b7c0](0x10b7c0.c) | \`snd\_mixer\_elem\_info\` | 功能未能确认；可见对 \_snd\_mixer\_elem\_throw\_event 的调用。 | 未确认 | — |
| [0x10b7e0](0x10b7e0.c) | \`snd\_mixer\_elem\_value\` | 功能未能确认；可见对 \_snd\_mixer\_elem\_throw\_event 的调用。 | 未确认 | — |
| [0x10b800](0x10b800.c) | \`snd\_mixer\_open\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10b84c](0x10b84c.c) | \`snd\_mixer\_attach\` | 功能未能确认；可见对 snd\_hctl\_open、snd\_mixer\_attach\_hctl 的调用。 | 未确认 | — |
| [0x10b89c](0x10b89c.c) | \`snd\_mixer\_attach\_hctl\` | 功能未能确认；可见对 snd\_hctl\_nonblock、snd\_hctl\_set\_callback 的调用。 | 未确认 | — |
| [0x10b930](0x10b930.c) | \`snd\_mixer\_detach\` | 功能未能确认；可见对 snd\_mixer\_detach\_hctl 的调用。 | 未确认 | — |
| [0x10b95c](0x10b95c.c) | \`snd\_mixer\_detach\_hctl\` | 功能未能确认；可见对 snd\_hctl\_close 的调用。 | 未确认 | — |
| [0x10b9a8](0x10b9a8.c) | \`snd\_mixer\_load\` | 功能未能确认；可见对 snd\_hctl\_load 的调用。 | 未确认 | — |
| [0x10b9e0](0x10b9e0.c) | \`snd\_mixer\_free\` | 功能未能确认；可见对 snd\_hctl\_free 的调用。 | 未确认 | — |
| [0x10ba14](0x10ba14.c) | \`snd\_mixer\_close\` | 功能未能确认；可见对 snd\_hctl\_close 的调用。 | 未确认 | — |
| [0x10ba5c](0x10ba5c.c) | \`snd\_mixer\_handle\_events\` | 功能未能确认；可见对 snd\_hctl\_handle\_events 的调用。 | 未确认 | — |
| [0x10babc](0x10babc.c) | \`snd\_mixer\_throw\_event\` | 功能未能确认。 | 未确认 | — |
| [0x10bb1c](0x10bb1c.c) | \`\_snd\_mixer\_elem\_throw\_event\` | 功能未能确认。 | 未确认 | — |
| [0x10bb74](0x10bb74.c) | \`snd\_mixer\_sort\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | — |
| [0x10bc10](0x10bc10.c) | \`add\_mixer\_elem\` | 添加 mixer\_elem。 | 已注释 | — |
| [0x10bcec](0x10bcec.c) | \`remove\_mixer\_elem\` | 移除 mixer\_elem。 | 已注释 | — |
| [0x10bdf4](0x10bdf4.c) | \`hctl\_elem\_event\_handler\` | 功能未能确认；可见对 \_snd\_mixer\_elem\_throw\_event、remove\_simple\_element 的调用。 | 未确认 | — |
| [0x10bf44](0x10bf44.c) | \`hctl\_event\_handler\` | 功能未能确认；可见对 snd\_hctl\_get\_callback\_private、snd\_hctl\_elem\_set\_callback 的调用。 | 未确认 | — |
| [0x10bfbc](0x10bfbc.c) | \`convert\_from\_user\` | 转换 from\_user。 | 已注释 | — |
| [0x10c098](0x10c098.c) | \`convert\_to\_user\` | 转换 to\_user。 | 已注释 | — |
| [0x10c174](0x10c174.c) | \`add\_cap\` | 添加 cap。 | 已注释 | — |
| [0x10c2bc](0x10c2bc.c) | \`new\_mixer\_elem\` | 功能未能确认；可见对 calloc、strncpy 的调用。 | 未确认 | — |
| [0x10c328](0x10c328.c) | \`new\_selem\_vol\_item\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_get\_integer 的调用。 | 未确认 | — |
| [0x10c45c](0x10c45c.c) | \`new\_selem\_sw\_item\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_get\_boolean 的调用。 | 未确认 | — |
| [0x10c500](0x10c500.c) | \`new\_selem\_enum\_item\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_get\_enumerated 的调用。 | 未确认 | — |
| [0x10c5b0](0x10c5b0.c) | \`new\_selem\_item\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_sizeof、snd\_hctl\_elem\_read 的调用。 | 未确认 | — |
| [0x10c718](0x10c718.c) | \`check\_elem\_alias\` | 检查 elem\_alias。 | 已注释 | — |
| [0x10c7a8](0x10c7a8.c) | \`remove\_suffix\` | 移除 suffix。 | 已注释 | — |
| [0x10c80c](0x10c80c.c) | \`add\_simple\_element\` | 添加 simple\_element。 | 已注释 | — |
| [0x10cb80](0x10cb80.c) | \`remove\_simple\_element\` | 移除 simple\_element。 | 已注释 | — |
| [0x10cd00](0x10cd00.c) | \`update\_selem\_vol\_item\` | 更新 selem\_vol\_item。 | 已注释 | — |
| [0x10ce40](0x10ce40.c) | \`update\_selem\_sw\_item\` | 更新 selem\_sw\_item。 | 已注释 | — |
| [0x10cee8](0x10cee8.c) | \`update\_selem\_enum\_item\` | 更新 selem\_enum\_item。 | 已注释 | — |
| [0x10cf9c](0x10cf9c.c) | \`update\_selem\_item\` | 更新 selem\_item。 | 已注释 | — |
| [0x10d0fc](0x10d0fc.c) | \`update\_simple\_element\` | 更新 simple\_element。 | 已注释 | — |
| [0x10d190](0x10d190.c) | \`snd\_mixer\_selem\_register\` | 功能未能确认；可见对 snd\_mixer\_attach 的调用。 | 未确认 | — |
| [0x10d228](0x10d228.c) | \`snd\_mixer\_find\_selem\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10d2bc](0x10d2bc.c) | \`\_snd\_selem\_update\_volume\` | 功能未能确认；可见对 convert\_from\_user、snd\_ctl\_elem\_value\_sizeof 的调用。 | 未确认 | — |
| [0x10d494](0x10d494.c) | \`\_snd\_selem\_update\_volume\_all\` | 功能未能确认；可见对 \_snd\_selem\_update\_volume 的调用。 | 未确认 | — |
| [0x10d514](0x10d514.c) | \`set\_volume\_range\` | 设置 volume\_range。 | 已注释 | — |
| [0x10d604](0x10d604.c) | \`snd\_mixer\_selem\_set\_playback\_volume\_range\` | 功能未能确认；可见对 set\_volume\_range 的调用。 | 未确认 | — |
| [0x10d634](0x10d634.c) | \`snd\_mixer\_selem\_set\_capture\_volume\_range\` | 功能未能确认；可见对 set\_volume\_range 的调用。 | 未确认 | — |
| [0x10d688](0x10d688.c) | \`update\_switch\` | 更新 switch。 | 已注释 | — |
| [0x10d820](0x10d820.c) | \`snd\_mixer\_selem\_set\_playback\_switch\` | 功能未能确认；可见对 update\_switch 的调用。 | 未确认 | — |
| [0x10d850](0x10d850.c) | \`update\_switch\_all\` | 更新 switch\_all。 | 已注释 | — |
| [0x10d8f4](0x10d8f4.c) | \`snd\_mixer\_selem\_set\_playback\_switch\_all\` | 功能未能确认；可见对 update\_switch\_all 的调用。 | 未确认 | — |
| [0x10d91c](0x10d91c.c) | \`snd\_mixer\_selem\_set\_capture\_switch\` | 功能未能确认；可见对 update\_switch 的调用。 | 未确认 | — |
| [0x10d974](0x10d974.c) | \`snd\_mixer\_selem\_set\_capture\_switch\_all\` | 功能未能确认；可见对 update\_switch\_all 的调用。 | 未确认 | — |
| [0x10d9c4](0x10d9c4.c) | \`snd\_mixer\_selem\_get\_enum\_item\_name\` | 功能未能确认；可见对 snd\_ctl\_elem\_info\_sizeof、snd\_ctl\_elem\_info\_set\_numid 的调用。 | 未确认 | — |
| [0x10daf4](0x10daf4.c) | \`snd\_mixer\_selem\_set\_enum\_item\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_sizeof、snd\_ctl\_elem\_value\_set\_numid 的调用。 | 未确认 | — |
| [0x10dc28](0x10dc28.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x121000](0x121000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121008](0x121008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121010](0x121010.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121018](0x121018.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121020](0x121020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121028](0x121028.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121030](0x121030.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121038](0x121038.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121040](0x121040.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121048](0x121048.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121050](0x121050.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121058](0x121058.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121060](0x121060.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121068](0x121068.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121070](0x121070.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121078](0x121078.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121080](0x121080.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121088](0x121088.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121090](0x121090.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121098](0x121098.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1210a0](0x1210a0.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210a8](0x1210a8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210b0](0x1210b0.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210b8](0x1210b8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210c0](0x1210c0.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210c8](0x1210c8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210d0](0x1210d0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210d8](0x1210d8.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210e0](0x1210e0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210e8](0x1210e8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210f0](0x1210f0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1210f8](0x1210f8.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121100](0x121100.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121108](0x121108.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121110](0x121110.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121118](0x121118.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x121120](0x121120.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121128](0x121128.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121130](0x121130.c) | \`&lt;EXTERNAL&gt;::ffs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x121138](0x121138.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
