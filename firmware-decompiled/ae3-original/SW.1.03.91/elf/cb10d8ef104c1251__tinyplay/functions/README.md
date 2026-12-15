<!-- index_readmes.py -->

# tinyplay · AArch64 · cb10d8ef104c 函数索引

[上级组件](../README.md)

正文 106 · 未确认 132 · 截断正文 35 · 无正文 1 · 外部符号 70 · 控制流预警 76

地址分段：[0x400c98–0x418128](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x400c98](0x400c98.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x400cb0](0x400cb0.c) | \`FUN\_00400cb0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x400cd0](0x400cd0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x400ce0](0x400ce0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x400cf0](0x400cf0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x400d00](0x400d00.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x400d10](0x400d10.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x400d20](0x400d20.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x400d30](0x400d30.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x400d40](0x400d40.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x400d50](0x400d50.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x400d60](0x400d60.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x400d70](0x400d70.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x400d80](0x400d80.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x400d90](0x400d90.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x400da0](0x400da0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x400db0](0x400db0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x400dc0](0x400dc0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x400dd0](0x400dd0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x400de0](0x400de0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x400df0](0x400df0.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x400e00](0x400e00.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x400e10](0x400e10.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x400e20](0x400e20.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x400e30](0x400e30.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x400e40](0x400e40.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x400e50](0x400e50.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x400e60](0x400e60.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x400e70](0x400e70.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x400e80](0x400e80.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x400e90](0x400e90.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x400ea0](0x400ea0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x400eb0](0x400eb0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x400ec0](0x400ec0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x400ed0](0x400ed0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x400ee0](0x400ee0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x400ef0](0x400ef0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x400f00](0x400f00.c) | \`\_start\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x400f48](0x400f48.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x400f60](0x400f60.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x400fa0](0x400fa0.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x400fe0](0x400fe0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x401010](0x401010.c) | \`frame\_dummy\` | 将调用转交给 register\_tm\_clones，不传入参数。 | 已注释 | 移除不可达块 |
| [0x401050](0x401050.c) | \`stream\_close\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |
| [0x401084](0x401084.c) | \`main\` | 功能未能确认；可见对 fopen、strcmp 的调用。 | 未确认 | — |
| [0x40170c](0x40170c.c) | \`check\_param\` | 检查 param。 | 已注释 | — |
| [0x4017ec](0x4017ec.c) | \`sample\_is\_playable\` | 功能未能确认；可见对 pcm\_params\_get、check\_param 的调用。 | 未确认 | — |
| [0x40197c](0x40197c.c) | \`play\_sample\` | 功能未能确认；可见对 sample\_is\_playable、pcm\_open 的调用。 | 未确认 | — |
| [0x401be8](0x401be8.c) | \`mixer\_close\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x401d40](0x401d40.c) | \`mixer\_open\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x402018](0x402018.c) | \`mixer\_ctl\_get\_elem\_info\` | 功能未能确认；可见对 ioctl、calloc 的调用。 | 未确认 | — |
| [0x4021d0](0x4021d0.c) | \`mixer\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x4021e8](0x4021e8.c) | \`mixer\_get\_num\_ctls\` | 功能未能确认。 | 未确认 | — |
| [0x402214](0x402214.c) | \`mixer\_get\_ctl\` | 功能未能确认；可见对 mixer\_ctl\_get\_elem\_info 的调用。 | 未确认 | — |
| [0x402294](0x402294.c) | \`mixer\_get\_ctl\_by\_name\` | 功能未能确认；可见对 strcmp、mixer\_get\_ctl 的调用。 | 未确认 | — |
| [0x402334](0x402334.c) | \`mixer\_ctl\_update\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x402374](0x402374.c) | \`mixer\_ctl\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x4023a4](0x4023a4.c) | \`mixer\_ctl\_get\_type\` | 功能未能确认；根据 ctl-&gt;info-&gt;type 分派处理分支。 | 未确认 | — |
| [0x40242c](0x40242c.c) | \`mixer\_ctl\_get\_type\_string\` | 功能未能确认；根据 ctl-&gt;info-&gt;type 分派处理分支。 | 未确认 | — |
| [0x4024d4](0x4024d4.c) | \`mixer\_ctl\_get\_num\_values\` | 功能未能确认。 | 未确认 | — |
| [0x402504](0x402504.c) | \`percent\_to\_int\` | 功能未能确认。 | 未确认 | — |
| [0x402594](0x402594.c) | \`int\_to\_percent\` | 功能未能确认。 | 未确认 | — |
| [0x4025fc](0x4025fc.c) | \`mixer\_ctl\_get\_percent\` | 功能未能确认；可见对 mixer\_ctl\_get\_value、int\_to\_percent 的调用。 | 未确认 | — |
| [0x402664](0x402664.c) | \`mixer\_ctl\_set\_percent\` | 功能未能确认；可见对 percent\_to\_int、mixer\_ctl\_set\_value 的调用。 | 未确认 | — |
| [0x4026c8](0x4026c8.c) | \`mixer\_ctl\_get\_value\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x402820](0x402820.c) | \`mixer\_ctl\_is\_access\_tlv\_rw\` | 功能未能确认。 | 未确认 | — |
| [0x402840](0x402840.c) | \`mixer\_ctl\_get\_array\` | 功能未能确认；可见对 mixer\_ctl\_is\_access\_tlv\_rw、ioctl 的调用。 | 未确认 | — |
| [0x402ae0](0x402ae0.c) | \`mixer\_ctl\_set\_value\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x402c7c](0x402c7c.c) | \`mixer\_ctl\_set\_array\` | 功能未能确认；可见对 mixer\_ctl\_is\_access\_tlv\_rw、calloc 的调用。 | 未确认 | — |
| [0x402ec0](0x402ec0.c) | \`mixer\_ctl\_get\_range\_min\` | 功能未能确认。 | 未确认 | — |
| [0x402f04](0x402f04.c) | \`mixer\_ctl\_get\_range\_max\` | 功能未能确认。 | 未确认 | — |
| [0x402f48](0x402f48.c) | \`mixer\_ctl\_get\_num\_enums\` | 功能未能确认。 | 未确认 | — |
| [0x402f78](0x402f78.c) | \`mixer\_ctl\_get\_enum\_string\` | 功能未能确认。 | 未确认 | — |
| [0x402fe4](0x402fe4.c) | \`mixer\_ctl\_set\_enum\_by\_string\` | 功能未能确认；可见对 strcmp、ioctl 的调用。 | 未确认 | — |
| [0x4030f8](0x4030f8.c) | \`mixer\_subscribe\_events\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x403140](0x403140.c) | \`mixer\_wait\_event\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4031f4](0x4031f4.c) | \`mixer\_consume\_event\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x403240](0x403240.c) | \`param\_is\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x403274](0x403274.c) | \`param\_is\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x4032a8](0x4032a8.c) | \`param\_to\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x4032e8](0x4032e8.c) | \`param\_to\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x403310](0x403310.c) | \`param\_set\_mask\` | 功能未能确认；可见对 param\_is\_mask、param\_to\_mask 的调用。 | 未确认 | — |
| [0x4033ac](0x4033ac.c) | \`param\_set\_min\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x4033f8](0x4033f8.c) | \`param\_get\_min\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x403440](0x403440.c) | \`param\_set\_max\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x40348c](0x40348c.c) | \`param\_get\_max\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x4034d4](0x4034d4.c) | \`param\_set\_int\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x40353c](0x40353c.c) | \`param\_get\_int\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x40359c](0x40359c.c) | \`param\_init\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x403674](0x403674.c) | \`pcm\_get\_buffer\_size\` | 功能未能确认。 | 未确认 | — |
| [0x40368c](0x40368c.c) | \`pcm\_get\_error\` | 功能未能确认。 | 未确认 | — |
| [0x4036a4](0x4036a4.c) | \`pcm\_get\_subdevice\` | 功能未能确认。 | 未确认 | — |
| [0x4036bc](0x4036bc.c) | \`oops\` | 功能未能确认；可见对 vsnprintf、strlen 的调用。 | 未确认 | — |
| [0x4037e0](0x4037e0.c) | \`pcm\_format\_to\_alsa\` | 功能未能确认；根据 format 分派处理分支。 | 未确认 | — |
| [0x40383c](0x40383c.c) | \`pcm\_format\_to\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x40387c](0x40387c.c) | \`pcm\_bytes\_to\_frames\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x4038c0](0x4038c0.c) | \`pcm\_frames\_to\_bytes\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x403904](0x403904.c) | \`pcm\_sync\_ptr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x403974](0x403974.c) | \`pcm\_hw\_mmap\_status\` | 功能未能确认；可见对 sysconf、mmap 的调用。 | 未确认 | — |
| [0x403b6c](0x403b6c.c) | \`pcm\_hw\_munmap\_status\` | 功能未能确认；可见对 sysconf、munmap 的调用。 | 未确认 | — |
| [0x403c08](0x403c08.c) | \`pcm\_areas\_copy\` | 功能未能确认；可见对 pcm\_frames\_to\_bytes、memcpy 的调用。 | 未确认 | — |
| [0x403cd8](0x403cd8.c) | \`pcm\_mmap\_transfer\_areas\` | 功能未能确认；可见对 pcm\_mmap\_begin、pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x403ddc](0x403ddc.c) | \`pcm\_get\_htimestamp\` | 功能未能确认；可见对 pcm\_is\_ready、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x403f68](0x403f68.c) | \`pcm\_mmap\_get\_hw\_ptr\` | 功能未能确认；可见对 oops、pcm\_is\_ready 的调用。 | 未确认 | — |
| [0x404130](0x404130.c) | \`pcm\_write\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_prepare 的调用。 | 未确认 | — |
| [0x4042e0](0x4042e0.c) | \`pcm\_read\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_start 的调用。 | 未确认 | — |
| [0x404440](0x404440.c) | \`pcm\_params\_get\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x40458c](0x40458c.c) | \`pcm\_params\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4045c0](0x4045c0.c) | \`pcm\_param\_to\_alsa\` | 功能未能确认；根据 param 分派处理分支。 | 未确认 | — |
| [0x404670](0x404670.c) | \`pcm\_params\_get\_mask\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_is\_mask 的调用。 | 未确认 | — |
| [0x4046e0](0x4046e0.c) | \`pcm\_params\_get\_min\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_get\_min 的调用。 | 未确认 | — |
| [0x404740](0x404740.c) | \`pcm\_params\_set\_min\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_set\_min 的调用。 | 未确认 | — |
| [0x4047a8](0x4047a8.c) | \`pcm\_params\_get\_max\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_get\_max 的调用。 | 未确认 | — |
| [0x404808](0x404808.c) | \`pcm\_params\_set\_max\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_set\_max 的调用。 | 未确认 | — |
| [0x404870](0x404870.c) | \`pcm\_mask\_test\` | 功能未能确认。 | 未确认 | — |
| [0x4048e4](0x4048e4.c) | \`pcm\_mask\_to\_string\` | 功能未能确认；可见对 snprintf、pcm\_mask\_test 的调用。 | 未确认 | 移除不可达块 |
| [0x404b28](0x404b28.c) | \`pcm\_params\_to\_string\` | 功能未能确认；可见对 pcm\_params\_get\_mask、pcm\_mask\_to\_string 的调用。 | 未确认 | — |
| [0x404f50](0x404f50.c) | \`pcm\_params\_format\_test\` | 功能未能确认；可见对 pcm\_format\_to\_alsa、pcm\_params\_get\_mask 的调用。 | 未确认 | — |
| [0x404fa8](0x404fa8.c) | \`pcm\_close\` | 功能未能确认；可见对 pcm\_hw\_munmap\_status、pcm\_stop 的调用。 | 未确认 | — |
| [0x40508c](0x40508c.c) | \`pcm\_open\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x4058b8](0x4058b8.c) | \`pcm\_is\_ready\` | 功能未能确认。 | 未确认 | — |
| [0x4058dc](0x4058dc.c) | \`pcm\_prepare\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x40595c](0x40595c.c) | \`pcm\_start\` | 功能未能确认；可见对 pcm\_prepare、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x4059fc](0x4059fc.c) | \`pcm\_stop\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x405a6c](0x405a6c.c) | \`pcm\_mmap\_playback\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x405b00](0x405b00.c) | \`pcm\_mmap\_capture\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x405b58](0x405b58.c) | \`pcm\_mmap\_avail\` | 功能未能确认；可见对 pcm\_sync\_ptr、pcm\_mmap\_playback\_avail 的调用。 | 未确认 | — |
| [0x405ba0](0x405ba0.c) | \`pcm\_mmap\_appl\_forward\` | 功能未能确认。 | 未确认 | — |
| [0x405c10](0x405c10.c) | \`pcm\_mmap\_begin\` | 功能未能确认；可见对 pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x405d00](0x405d00.c) | \`pcm\_mmap\_commit\` | 功能未能确认；可见对 pcm\_mmap\_appl\_forward、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x405d3c](0x405d3c.c) | \`pcm\_avail\_update\` | 功能未能确认；可见对 pcm\_sync\_ptr、pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x405d64](0x405d64.c) | \`pcm\_state\` | 功能未能确认；可见对 pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x405da8](0x405da8.c) | \`pcm\_set\_avail\_min\` | 功能未能确认。 | 未确认 | — |
| [0x405dec](0x405dec.c) | \`pcm\_wait\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x405eec](0x405eec.c) | \`pcm\_get\_poll\_fd\` | 功能未能确认。 | 未确认 | — |
| [0x405f04](0x405f04.c) | \`pcm\_mmap\_transfer\` | 功能未能确认；可见对 pcm\_bytes\_to\_frames、pcm\_avail\_update 的调用。 | 未确认 | — |
| [0x406268](0x406268.c) | \`pcm\_mmap\_write\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x4062c4](0x4062c4.c) | \`pcm\_mmap\_read\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x406318](0x406318.c) | \`pcm\_ioctl\` | 功能未能确认；可见对 pcm\_is\_ready、ioctl 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x406428](0x406428.c) | \`\_\_libc\_csu\_init\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x4064a0](0x4064a0.c) | \`\_\_libc\_csu\_fini\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x4064a8](0x4064a8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x418000](0x418000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418008](0x418008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418018](0x418018.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418020](0x418020.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418028](0x418028.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418030](0x418030.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418038](0x418038.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418040](0x418040.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418048](0x418048.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418050](0x418050.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418058](0x418058.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x418060](0x418060.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418068](0x418068.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418070](0x418070.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418078](0x418078.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418080](0x418080.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418088](0x418088.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418090](0x418090.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x418098](0x418098.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180a0](0x4180a0.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180a8](0x4180a8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180b0](0x4180b0.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180b8](0x4180b8.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180c0](0x4180c0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180c8](0x4180c8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180d0](0x4180d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180d8](0x4180d8.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180e0](0x4180e0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180e8](0x4180e8.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4180f8](0x4180f8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418100](0x418100.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418110](0x418110.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418118](0x418118.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418120](0x418120.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x418128](0x418128.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
