<!-- index_readmes.py -->

# tinymix · AArch64 · f69e06cd2352 函数索引

[上级组件](../README.md)

正文 108 · 未确认 132 · 截断正文 33 · 无正文 1 · 外部符号 66 · 控制流预警 73

地址分段：[0x400c30–0x418118](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x400c30](0x400c30.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x400c50](0x400c50.c) | \`FUN\_00400c50\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x400c70](0x400c70.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x400c80](0x400c80.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x400c90](0x400c90.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x400ca0](0x400ca0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x400cb0](0x400cb0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x400cc0](0x400cc0.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x400cd0](0x400cd0.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x400ce0](0x400ce0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x400cf0](0x400cf0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x400d00](0x400d00.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x400d10](0x400d10.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x400d20](0x400d20.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x400d30](0x400d30.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x400d40](0x400d40.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x400d50](0x400d50.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x400d60](0x400d60.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x400d70](0x400d70.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x400d80](0x400d80.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x400d90](0x400d90.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x400da0](0x400da0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x400db0](0x400db0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x400dc0](0x400dc0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x400dd0](0x400dd0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x400de0](0x400de0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x400df0](0x400df0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x400e00](0x400e00.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x400e10](0x400e10.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x400e20](0x400e20.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x400e30](0x400e30.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x400e40](0x400e40.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x400e50](0x400e50.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x400e60](0x400e60.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x400e70](0x400e70.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x400e80](0x400e80.c) | \`\_start\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x400ec8](0x400ec8.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x400ee0](0x400ee0.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x400f20](0x400f20.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x400f60](0x400f60.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x400f90](0x400f90.c) | \`frame\_dummy\` | 将调用转交给 register\_tm\_clones，不传入参数。 | 已注释 | 移除不可达块 |
| [0x400fd0](0x400fd0.c) | \`main\` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 未确认 | — |
| [0x401168](0x401168.c) | \`tinymix\_list\_controls\` | 功能未能确认；可见对 mixer\_get\_num\_ctls、mixer\_get\_ctl 的调用。 | 未确认 | — |
| [0x401234](0x401234.c) | \`tinymix\_print\_enum\` | 功能未能确认；可见对 mixer\_ctl\_get\_num\_enums、mixer\_ctl\_get\_enum\_string 的调用。 | 未确认 | — |
| [0x401314](0x401314.c) | \`tinymix\_detail\_control\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、mixer\_get\_ctl\_by\_name 的调用。 | 未确认 | — |
| [0x4015f0](0x4015f0.c) | \`tinymix\_set\_byte\_ctl\` | 功能未能确认；可见对 calloc、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x401830](0x401830.c) | \`is\_int\` | 判断是否为 int。 | 已注释 | — |
| [0x4018bc](0x4018bc.c) | \`tinymix\_set\_value\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、mixer\_get\_ctl\_by\_name 的调用。 | 未确认 | — |
| [0x401b9c](0x401b9c.c) | \`mixer\_close\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x401cf4](0x401cf4.c) | \`mixer\_open\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x401fcc](0x401fcc.c) | \`mixer\_ctl\_get\_elem\_info\` | 功能未能确认；可见对 ioctl、calloc 的调用。 | 未确认 | — |
| [0x402184](0x402184.c) | \`mixer\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x40219c](0x40219c.c) | \`mixer\_get\_num\_ctls\` | 功能未能确认。 | 未确认 | — |
| [0x4021c8](0x4021c8.c) | \`mixer\_get\_ctl\` | 功能未能确认；可见对 mixer\_ctl\_get\_elem\_info 的调用。 | 未确认 | — |
| [0x402248](0x402248.c) | \`mixer\_get\_ctl\_by\_name\` | 功能未能确认；可见对 strcmp、mixer\_get\_ctl 的调用。 | 未确认 | — |
| [0x4022e8](0x4022e8.c) | \`mixer\_ctl\_update\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x402328](0x402328.c) | \`mixer\_ctl\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x402358](0x402358.c) | \`mixer\_ctl\_get\_type\` | 功能未能确认；根据 ctl-&gt;info-&gt;type 分派处理分支。 | 未确认 | — |
| [0x4023e0](0x4023e0.c) | \`mixer\_ctl\_get\_type\_string\` | 功能未能确认；根据 ctl-&gt;info-&gt;type 分派处理分支。 | 未确认 | — |
| [0x402488](0x402488.c) | \`mixer\_ctl\_get\_num\_values\` | 功能未能确认。 | 未确认 | — |
| [0x4024b8](0x4024b8.c) | \`percent\_to\_int\` | 功能未能确认。 | 未确认 | — |
| [0x402548](0x402548.c) | \`int\_to\_percent\` | 功能未能确认。 | 未确认 | — |
| [0x4025b0](0x4025b0.c) | \`mixer\_ctl\_get\_percent\` | 功能未能确认；可见对 mixer\_ctl\_get\_value、int\_to\_percent 的调用。 | 未确认 | — |
| [0x402618](0x402618.c) | \`mixer\_ctl\_set\_percent\` | 功能未能确认；可见对 percent\_to\_int、mixer\_ctl\_set\_value 的调用。 | 未确认 | — |
| [0x40267c](0x40267c.c) | \`mixer\_ctl\_get\_value\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x4027d4](0x4027d4.c) | \`mixer\_ctl\_is\_access\_tlv\_rw\` | 功能未能确认。 | 未确认 | — |
| [0x4027f4](0x4027f4.c) | \`mixer\_ctl\_get\_array\` | 功能未能确认；可见对 mixer\_ctl\_is\_access\_tlv\_rw、ioctl 的调用。 | 未确认 | — |
| [0x402a94](0x402a94.c) | \`mixer\_ctl\_set\_value\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x402c30](0x402c30.c) | \`mixer\_ctl\_set\_array\` | 功能未能确认；可见对 mixer\_ctl\_is\_access\_tlv\_rw、calloc 的调用。 | 未确认 | — |
| [0x402e74](0x402e74.c) | \`mixer\_ctl\_get\_range\_min\` | 功能未能确认。 | 未确认 | — |
| [0x402eb8](0x402eb8.c) | \`mixer\_ctl\_get\_range\_max\` | 功能未能确认。 | 未确认 | — |
| [0x402efc](0x402efc.c) | \`mixer\_ctl\_get\_num\_enums\` | 功能未能确认。 | 未确认 | — |
| [0x402f2c](0x402f2c.c) | \`mixer\_ctl\_get\_enum\_string\` | 功能未能确认。 | 未确认 | — |
| [0x402f98](0x402f98.c) | \`mixer\_ctl\_set\_enum\_by\_string\` | 功能未能确认；可见对 strcmp、ioctl 的调用。 | 未确认 | — |
| [0x4030ac](0x4030ac.c) | \`mixer\_subscribe\_events\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x4030f4](0x4030f4.c) | \`mixer\_wait\_event\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4031a8](0x4031a8.c) | \`mixer\_consume\_event\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4031f4](0x4031f4.c) | \`param\_is\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x403228](0x403228.c) | \`param\_is\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x40325c](0x40325c.c) | \`param\_to\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x40329c](0x40329c.c) | \`param\_to\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x4032c4](0x4032c4.c) | \`param\_set\_mask\` | 功能未能确认；可见对 param\_is\_mask、param\_to\_mask 的调用。 | 未确认 | — |
| [0x403360](0x403360.c) | \`param\_set\_min\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x4033ac](0x4033ac.c) | \`param\_get\_min\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x4033f4](0x4033f4.c) | \`param\_set\_max\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x403440](0x403440.c) | \`param\_get\_max\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x403488](0x403488.c) | \`param\_set\_int\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x4034f0](0x4034f0.c) | \`param\_get\_int\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x403550](0x403550.c) | \`param\_init\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x403628](0x403628.c) | \`pcm\_get\_buffer\_size\` | 功能未能确认。 | 未确认 | — |
| [0x403640](0x403640.c) | \`pcm\_get\_error\` | 功能未能确认。 | 未确认 | — |
| [0x403658](0x403658.c) | \`pcm\_get\_subdevice\` | 功能未能确认。 | 未确认 | — |
| [0x403670](0x403670.c) | \`oops\` | 功能未能确认；可见对 vsnprintf、strlen 的调用。 | 未确认 | — |
| [0x403794](0x403794.c) | \`pcm\_format\_to\_alsa\` | 功能未能确认；根据 format 分派处理分支。 | 未确认 | — |
| [0x4037f0](0x4037f0.c) | \`pcm\_format\_to\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x403830](0x403830.c) | \`pcm\_bytes\_to\_frames\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x403874](0x403874.c) | \`pcm\_frames\_to\_bytes\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x4038b8](0x4038b8.c) | \`pcm\_sync\_ptr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x403928](0x403928.c) | \`pcm\_hw\_mmap\_status\` | 功能未能确认；可见对 sysconf、mmap 的调用。 | 未确认 | — |
| [0x403b20](0x403b20.c) | \`pcm\_hw\_munmap\_status\` | 功能未能确认；可见对 sysconf、munmap 的调用。 | 未确认 | — |
| [0x403bbc](0x403bbc.c) | \`pcm\_areas\_copy\` | 功能未能确认；可见对 pcm\_frames\_to\_bytes、memcpy 的调用。 | 未确认 | — |
| [0x403c8c](0x403c8c.c) | \`pcm\_mmap\_transfer\_areas\` | 功能未能确认；可见对 pcm\_mmap\_begin、pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x403d90](0x403d90.c) | \`pcm\_get\_htimestamp\` | 功能未能确认；可见对 pcm\_is\_ready、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x403f1c](0x403f1c.c) | \`pcm\_mmap\_get\_hw\_ptr\` | 功能未能确认；可见对 oops、pcm\_is\_ready 的调用。 | 未确认 | — |
| [0x4040e4](0x4040e4.c) | \`pcm\_write\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_prepare 的调用。 | 未确认 | — |
| [0x404294](0x404294.c) | \`pcm\_read\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_start 的调用。 | 未确认 | — |
| [0x4043f4](0x4043f4.c) | \`pcm\_params\_get\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x404540](0x404540.c) | \`pcm\_params\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x404574](0x404574.c) | \`pcm\_param\_to\_alsa\` | 功能未能确认；根据 param 分派处理分支。 | 未确认 | — |
| [0x404624](0x404624.c) | \`pcm\_params\_get\_mask\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_is\_mask 的调用。 | 未确认 | — |
| [0x404694](0x404694.c) | \`pcm\_params\_get\_min\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_get\_min 的调用。 | 未确认 | — |
| [0x4046f4](0x4046f4.c) | \`pcm\_params\_set\_min\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_set\_min 的调用。 | 未确认 | — |
| [0x40475c](0x40475c.c) | \`pcm\_params\_get\_max\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_get\_max 的调用。 | 未确认 | — |
| [0x4047bc](0x4047bc.c) | \`pcm\_params\_set\_max\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_set\_max 的调用。 | 未确认 | — |
| [0x404824](0x404824.c) | \`pcm\_mask\_test\` | 功能未能确认。 | 未确认 | — |
| [0x404898](0x404898.c) | \`pcm\_mask\_to\_string\` | 功能未能确认；可见对 snprintf、pcm\_mask\_test 的调用。 | 未确认 | 移除不可达块 |
| [0x404adc](0x404adc.c) | \`pcm\_params\_to\_string\` | 功能未能确认；可见对 pcm\_params\_get\_mask、pcm\_mask\_to\_string 的调用。 | 未确认 | — |
| [0x404f04](0x404f04.c) | \`pcm\_params\_format\_test\` | 功能未能确认；可见对 pcm\_format\_to\_alsa、pcm\_params\_get\_mask 的调用。 | 未确认 | — |
| [0x404f5c](0x404f5c.c) | \`pcm\_close\` | 功能未能确认；可见对 pcm\_hw\_munmap\_status、pcm\_stop 的调用。 | 未确认 | — |
| [0x405040](0x405040.c) | \`pcm\_open\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x40586c](0x40586c.c) | \`pcm\_is\_ready\` | 功能未能确认。 | 未确认 | — |
| [0x405890](0x405890.c) | \`pcm\_prepare\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x405910](0x405910.c) | \`pcm\_start\` | 功能未能确认；可见对 pcm\_prepare、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x4059b0](0x4059b0.c) | \`pcm\_stop\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x405a20](0x405a20.c) | \`pcm\_mmap\_playback\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x405ab4](0x405ab4.c) | \`pcm\_mmap\_capture\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x405b0c](0x405b0c.c) | \`pcm\_mmap\_avail\` | 功能未能确认；可见对 pcm\_sync\_ptr、pcm\_mmap\_playback\_avail 的调用。 | 未确认 | — |
| [0x405b54](0x405b54.c) | \`pcm\_mmap\_appl\_forward\` | 功能未能确认。 | 未确认 | — |
| [0x405bc4](0x405bc4.c) | \`pcm\_mmap\_begin\` | 功能未能确认；可见对 pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x405cb4](0x405cb4.c) | \`pcm\_mmap\_commit\` | 功能未能确认；可见对 pcm\_mmap\_appl\_forward、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x405cf0](0x405cf0.c) | \`pcm\_avail\_update\` | 功能未能确认；可见对 pcm\_sync\_ptr、pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x405d18](0x405d18.c) | \`pcm\_state\` | 功能未能确认；可见对 pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x405d5c](0x405d5c.c) | \`pcm\_set\_avail\_min\` | 功能未能确认。 | 未确认 | — |
| [0x405da0](0x405da0.c) | \`pcm\_wait\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x405ea0](0x405ea0.c) | \`pcm\_get\_poll\_fd\` | 功能未能确认。 | 未确认 | — |
| [0x405eb8](0x405eb8.c) | \`pcm\_mmap\_transfer\` | 功能未能确认；可见对 pcm\_bytes\_to\_frames、pcm\_avail\_update 的调用。 | 未确认 | — |
| [0x40621c](0x40621c.c) | \`pcm\_mmap\_write\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x406278](0x406278.c) | \`pcm\_mmap\_read\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x4062cc](0x4062cc.c) | \`pcm\_ioctl\` | 功能未能确认；可见对 pcm\_is\_ready、ioctl 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x4063d8](0x4063d8.c) | \`\_\_libc\_csu\_init\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x406450](0x406450.c) | \`\_\_libc\_csu\_fini\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x406458](0x406458.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x418000](0x418000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418008](0x418008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418010](0x418010.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418020](0x418020.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418028](0x418028.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418030](0x418030.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418038](0x418038.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418040](0x418040.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x418048](0x418048.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418050](0x418050.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418058](0x418058.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418060](0x418060.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418068](0x418068.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418070](0x418070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x418078](0x418078.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418080](0x418080.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418088](0x418088.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418090](0x418090.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418098](0x418098.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180a0](0x4180a0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180a8](0x4180a8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180b0](0x4180b0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180b8](0x4180b8.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180c0](0x4180c0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180c8](0x4180c8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180d0](0x4180d0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180e0](0x4180e0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180e8](0x4180e8.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180f8](0x4180f8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418100](0x418100.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418108](0x418108.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418110](0x418110.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418118](0x418118.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
