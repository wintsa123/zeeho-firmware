<!-- index_readmes.py -->

# aplay · AArch64 · 5bb2e77f6ed0 函数索引

[上级组件](../README.md)

正文 50 · 未确认 204 · 截断正文 162 · 无正文 1 · 外部符号 324 · 控制流预警 249

地址分段：[0x403560–0x420518](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x403560](0x403560.c) | \`\_init\` | 调用 FUN\_0040a038 并返回其结果。 | 已注释 | — |
| [0x403580](0x403580.c) | \`FUN\_00403580\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x4035a0](0x4035a0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x4035b0](0x4035b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_any\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_any。 | 外部符号 | — |
| [0x4035c0](0x4035c0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x4035d0](0x4035d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_sizeof。 | 外部符号 | — |
| [0x4035e0](0x4035e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x4035f0](0x4035f0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x403600](0x403600.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x403610](0x403610.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_physical\_width\` | 将调用转发给外部函数 snd\_pcm\_format\_physical\_width。 | 外部符号 | — |
| [0x403620](0x403620.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_channels\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_channels。 | 外部符号 | — |
| [0x403630](0x403630.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x403640](0x403640.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_rate\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_rate\_near。 | 外部符号 | — |
| [0x403650](0x403650.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_readn\` | 将调用转发给外部函数 snd\_pcm\_mmap\_readn。 | 外部符号 | — |
| [0x403660](0x403660.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_begin\` | 将调用转发给外部函数 snd\_pcm\_mmap\_begin。 | 外部符号 | — |
| [0x403670](0x403670.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_nonblock\` | 将调用转发给外部函数 snd\_pcm\_nonblock。 | 外部符号 | — |
| [0x403680](0x403680.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_access\_mask\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_access\_mask\_sizeof。 | 外部符号 | — |
| [0x403690](0x403690.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x4036a0](0x4036a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_set\_subdevice\` | 将调用转发给外部函数 snd\_pcm\_info\_set\_subdevice。 | 外部符号 | — |
| [0x4036b0](0x4036b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_description\` | 将调用转发给外部函数 snd\_pcm\_format\_description。 | 外部符号 | — |
| [0x4036c0](0x4036c0.c) | \`&lt;EXTERNAL&gt;::snd\_output\_stdio\_attach\` | 将调用转发给外部函数 snd\_output\_stdio\_attach。 | 外部符号 | — |
| [0x4036d0](0x4036d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_start\_threshold\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_set\_start\_threshold。 | 外部符号 | — |
| [0x4036e0](0x4036e0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x4036f0](0x4036f0.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x403700](0x403700.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x403710](0x403710.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x403720](0x403720.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_writei\` | 将调用转发给外部函数 snd\_pcm\_writei。 | 外部符号 | — |
| [0x403730](0x403730.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_status\_sizeof。 | 外部符号 | — |
| [0x403740](0x403740.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_little\_endian\` | 将调用转发给外部函数 snd\_pcm\_format\_little\_endian。 | 外部符号 | — |
| [0x403750](0x403750.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_avail\_delay\` | 将调用转发给外部函数 snd\_pcm\_avail\_delay。 | 外部符号 | — |
| [0x403760](0x403760.c) | \`&lt;EXTERNAL&gt;::snd\_output\_close\` | 将调用转发给外部函数 snd\_output\_close。 | 外部符号 | — |
| [0x403770](0x403770.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_access\_mask\_set\` | 将调用转发给外部函数 snd\_pcm\_access\_mask\_set。 | 外部符号 | — |
| [0x403780](0x403780.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x403790](0x403790.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_can\_pause\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_can\_pause。 | 外部符号 | — |
| [0x4037a0](0x4037a0.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 将调用转发给外部函数 tcgetattr。 | 外部符号 | 调用约定未知 |
| [0x4037b0](0x4037b0.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x4037c0](0x4037c0.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x4037d0](0x4037d0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x4037e0](0x4037e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_silence\_32\` | 将调用转发给外部函数 snd\_pcm\_format\_silence\_32。 | 外部符号 | — |
| [0x4037f0](0x4037f0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x403800](0x403800.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_access\_mask\_none\` | 将调用转发给外部函数 snd\_pcm\_access\_mask\_none。 | 外部符号 | — |
| [0x403810](0x403810.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x403820](0x403820.c) | \`&lt;EXTERNAL&gt;::snd\_device\_name\_get\_hint\` | 将调用转发给外部函数 snd\_device\_name\_get\_hint。 | 外部符号 | — |
| [0x403830](0x403830.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x403840](0x403840.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x403850](0x403850.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_get\_period\_size\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_get\_period\_size。 | 外部符号 | — |
| [0x403860](0x403860.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_set\_chmap\` | 将调用转发给外部函数 snd\_pcm\_set\_chmap。 | 外部符号 | — |
| [0x403870](0x403870.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_name\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_name。 | 外部符号 | — |
| [0x403880](0x403880.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_info\` | 将调用转发给外部函数 snd\_ctl\_pcm\_info。 | 外部符号 | — |
| [0x403890](0x403890.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 将调用转发给外部函数 snd\_pcm\_close。 | 外部符号 | — |
| [0x4038a0](0x4038a0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x4038b0](0x4038b0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x4038c0](0x4038c0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x4038d0](0x4038d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_subdevice\_name\` | 将调用转发给外部函数 snd\_pcm\_info\_get\_subdevice\_name。 | 外部符号 | — |
| [0x4038e0](0x4038e0.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x4038f0](0x4038f0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x403900](0x403900.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_buffer\_size\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_buffer\_size\_near。 | 外部符号 | — |
| [0x403910](0x403910.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x403920](0x403920.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_state\` | 将调用转发给外部函数 snd\_pcm\_state。 | 外部符号 | — |
| [0x403930](0x403930.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_get\_trigger\_htstamp\` | 将调用转发给外部函数 snd\_pcm\_status\_get\_trigger\_htstamp。 | 外部符号 | — |
| [0x403940](0x403940.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x403950](0x403950.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 将调用转发给外部函数 snd\_pcm\_hw\_params。 | 外部符号 | — |
| [0x403960](0x403960.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x403970](0x403970.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\_mask\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_access\_mask。 | 外部符号 | — |
| [0x403980](0x403980.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x403990](0x403990.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_width\` | 将调用转发给外部函数 snd\_pcm\_format\_width。 | 外部符号 | — |
| [0x4039a0](0x4039a0.c) | \`&lt;EXTERNAL&gt;::snd\_device\_name\_hint\` | 将调用转发给外部函数 snd\_device\_name\_hint。 | 外部符号 | — |
| [0x4039b0](0x4039b0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x4039c0](0x4039c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_stop\_threshold\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_set\_stop\_threshold。 | 外部符号 | — |
| [0x4039d0](0x4039d0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x4039e0](0x4039e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_sizeof\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_sizeof。 | 外部符号 | — |
| [0x4039f0](0x4039f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drain\` | 将调用转发给外部函数 snd\_pcm\_drain。 | 外部符号 | — |
| [0x403a00](0x403a00.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x403a10](0x403a10.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x403a20](0x403a20.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_writei\` | 将调用转发给外部函数 snd\_pcm\_mmap\_writei。 | 外部符号 | — |
| [0x403a30](0x403a30.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\_free\_global\` | 将调用转发给外部函数 snd\_config\_update\_free\_global。 | 外部符号 | — |
| [0x403a40](0x403a40.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x403a50](0x403a50.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_readn\` | 将调用转发给外部函数 snd\_pcm\_readn。 | 外部符号 | — |
| [0x403a60](0x403a60.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_sizeof。 | 外部符号 | — |
| [0x403a70](0x403a70.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_is\_monotonic\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_is\_monotonic。 | 外部符号 | — |
| [0x403a80](0x403a80.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_silence\_16\` | 将调用转发给外部函数 snd\_pcm\_format\_silence\_16。 | 外部符号 | — |
| [0x403a90](0x403a90.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x403aa0](0x403aa0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_period\_time\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_period\_time\_near。 | 外部符号 | — |
| [0x403ab0](0x403ab0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_current\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_current。 | 外部符号 | — |
| [0x403ac0](0x403ac0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_name\` | 将调用转发给外部函数 snd\_pcm\_info\_get\_name。 | 外部符号 | — |
| [0x403ad0](0x403ad0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_chmap\_print\` | 将调用转发给外部函数 snd\_pcm\_chmap\_print。 | 外部符号 | — |
| [0x403ae0](0x403ae0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x403af0](0x403af0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_id\` | 将调用转发给外部函数 snd\_pcm\_info\_get\_id。 | 外部符号 | — |
| [0x403b00](0x403b00.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 将调用转发给外部函数 \_IO\_putc。 | 外部符号 | 调用约定未知 |
| [0x403b10](0x403b10.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_get\_trigger\_tstamp\` | 将调用转发给外部函数 snd\_pcm\_status\_get\_trigger\_tstamp。 | 外部符号 | — |
| [0x403b20](0x403b20.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 将调用转发给外部函数 getopt\_long。 | 外部符号 | — |
| [0x403b30](0x403b30.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x403b40](0x403b40.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_get\_buffer\_time\_max\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_get\_buffer\_time\_max。 | 外部符号 | — |
| [0x403b50](0x403b50.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x403b60](0x403b60.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_readi\` | 将调用转发给外部函数 snd\_pcm\_mmap\_readi。 | 外部符号 | — |
| [0x403b70](0x403b70.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_value\` | 将调用转发给外部函数 snd\_pcm\_format\_value。 | 外部符号 | — |
| [0x403b80](0x403b80.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\` | 将调用转发给外部函数 snd\_ctl\_card\_info。 | 外部符号 | — |
| [0x403b90](0x403b90.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x403ba0](0x403ba0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_set\_device\` | 将调用转发给外部函数 snd\_pcm\_info\_set\_device。 | 外部符号 | — |
| [0x403bb0](0x403bb0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_id\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_id。 | 外部符号 | — |
| [0x403bc0](0x403bc0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x403bd0](0x403bd0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_subdevices\_avail\` | 将调用转发给外部函数 snd\_pcm\_info\_get\_subdevices\_avail。 | 外部符号 | — |
| [0x403be0](0x403be0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_format\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_format。 | 外部符号 | — |
| [0x403bf0](0x403bf0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x403c00](0x403c00.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_chmap\_parse\_string\` | 将调用转发给外部函数 snd\_pcm\_chmap\_parse\_string。 | 外部符号 | — |
| [0x403c10](0x403c10.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_writen\` | 将调用转发给外部函数 snd\_pcm\_writen。 | 外部符号 | — |
| [0x403c20](0x403c20.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_dump\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_dump。 | 外部符号 | — |
| [0x403c30](0x403c30.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\` | 将调用转发给外部函数 snd\_pcm\_status。 | 外部符号 | — |
| [0x403c40](0x403c40.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_open\` | 将调用转发给外部函数 snd\_ctl\_open。 | 外部符号 | — |
| [0x403c50](0x403c50.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x403c60](0x403c60.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_test\_format\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_test\_format。 | 外部符号 | — |
| [0x403c70](0x403c70.c) | \`&lt;EXTERNAL&gt;::snd\_card\_next\` | 将调用转发给外部函数 snd\_card\_next。 | 外部符号 | — |
| [0x403c80](0x403c80.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_dump\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_dump。 | 外部符号 | — |
| [0x403c90](0x403c90.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x403ca0](0x403ca0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x403cb0](0x403cb0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x403cc0](0x403cc0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_dump\` | 将调用转发给外部函数 snd\_pcm\_dump。 | 外部符号 | — |
| [0x403cd0](0x403cd0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_get\_buffer\_size\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_get\_buffer\_size。 | 外部符号 | — |
| [0x403ce0](0x403ce0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x403cf0](0x403cf0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_dump\` | 将调用转发给外部函数 snd\_pcm\_status\_dump。 | 外部符号 | — |
| [0x403d00](0x403d00.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_period\_size\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_period\_size\_near。 | 外部符号 | — |
| [0x403d10](0x403d10.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_silence\` | 将调用转发给外部函数 snd\_pcm\_format\_silence。 | 外部符号 | — |
| [0x403d20](0x403d20.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_avail\_min\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_set\_avail\_min。 | 外部符号 | — |
| [0x403d30](0x403d30.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x403d40](0x403d40.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\` | 将调用转发给外部函数 snd\_pcm\_info。 | 外部符号 | — |
| [0x403d50](0x403d50.c) | \`&lt;EXTERNAL&gt;::snd\_device\_name\_free\_hint\` | 将调用转发给外部函数 snd\_device\_name\_free\_hint。 | 外部符号 | — |
| [0x403d60](0x403d60.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x403d70](0x403d70.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_name\` | 将调用转发给外部函数 snd\_pcm\_name。 | 外部符号 | — |
| [0x403d80](0x403d80.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 将调用转发给外部函数 tcsetattr。 | 外部符号 | 调用约定未知 |
| [0x403d90](0x403d90.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x403da0](0x403da0.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 将调用转发给外部函数 snd\_strerror。 | 外部符号 | — |
| [0x403db0](0x403db0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_commit\` | 将调用转发给外部函数 snd\_pcm\_mmap\_commit。 | 外部符号 | — |
| [0x403dc0](0x403dc0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x403dd0](0x403dd0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_set\_stream\` | 将调用转发给外部函数 snd\_pcm\_info\_set\_stream。 | 外部符号 | — |
| [0x403de0](0x403de0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_get\_chmap\` | 将调用转发给外部函数 snd\_pcm\_get\_chmap。 | 外部符号 | — |
| [0x403df0](0x403df0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x403e00](0x403e00.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_access。 | 外部符号 | — |
| [0x403e10](0x403e10.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_writen\` | 将调用转发给外部函数 snd\_pcm\_mmap\_writen。 | 外部符号 | — |
| [0x403e20](0x403e20.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\` | 将调用转发给外部函数 snd\_pcm\_sw\_params。 | 外部符号 | — |
| [0x403e30](0x403e30.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_subdevices\_count\` | 将调用转发给外部函数 snd\_pcm\_info\_get\_subdevices\_count。 | 外部符号 | — |
| [0x403e40](0x403e40.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_wait\` | 将调用转发给外部函数 snd\_pcm\_wait。 | 外部符号 | — |
| [0x403e50](0x403e50.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x403e60](0x403e60.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 将调用转发给外部函数 strsignal。 | 外部符号 | 调用约定未知 |
| [0x403e70](0x403e70.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_next\_device\` | 将调用转发给外部函数 snd\_ctl\_pcm\_next\_device。 | 外部符号 | — |
| [0x403e80](0x403e80.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 将调用转发给外部函数 snd\_pcm\_open。 | 外部符号 | — |
| [0x403e90](0x403e90.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x403ea0](0x403ea0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x403eb0](0x403eb0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x403ec0](0x403ec0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_set\_silence\` | 将调用转发给外部函数 snd\_pcm\_format\_set\_silence。 | 外部符号 | — |
| [0x403ed0](0x403ed0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_resume\` | 将调用转发给外部函数 snd\_pcm\_resume。 | 外部符号 | — |
| [0x403ee0](0x403ee0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_readi\` | 将调用转发给外部函数 snd\_pcm\_readi。 | 外部符号 | — |
| [0x403ef0](0x403ef0.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x403f00](0x403f00.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 将调用转发给外部函数 snd\_pcm\_prepare。 | 外部符号 | — |
| [0x403f10](0x403f10.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_stream\_name\` | 将调用转发给外部函数 snd\_pcm\_stream\_name。 | 外部符号 | — |
| [0x403f20](0x403f20.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_pause\` | 将调用转发给外部函数 snd\_pcm\_pause。 | 外部符号 | — |
| [0x403f30](0x403f30.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_state\_name\` | 将调用转发给外部函数 snd\_pcm\_state\_name。 | 外部符号 | — |
| [0x403f40](0x403f40.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_info\_sizeof。 | 外部符号 | — |
| [0x403f50](0x403f50.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x403f60](0x403f60.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_close\` | 将调用转发给外部函数 snd\_ctl\_close。 | 外部符号 | — |
| [0x403f70](0x403f70.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x403f80](0x403f80.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_size\` | 将调用转发给外部函数 snd\_pcm\_format\_size。 | 外部符号 | — |
| [0x403f90](0x403f90.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_buffer\_time\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_buffer\_time\_near。 | 外部符号 | — |
| [0x403fa0](0x403fa0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_get\_state\` | 将调用转发给外部函数 snd\_pcm\_status\_get\_state。 | 外部符号 | — |
| [0x403fb0](0x403fb0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_name\` | 将调用转发给外部函数 snd\_pcm\_format\_name。 | 外部符号 | — |
| [0x403fc0](0x403fc0.c) | \`FUN\_00403fc0\` | 功能未能确认；可见对 snd\_ctl\_card\_info\_sizeof、snd\_pcm\_info\_sizeof 的调用。 | 未确认 | — |
| [0x404470](0x404470.c) | \`FUN\_00404470\` | 功能未能确认；可见对 snd\_device\_name\_hint、snd\_device\_name\_get\_hint 的调用。 | 未确认 | — |
| [0x4045c8](0x4045c8.c) | \`FUN\_004045c8\` | 功能未能确认；可见对 fileno、isatty 的调用。 | 未确认 | — |
| [0x4046ac](0x4046ac.c) | \`FUN\_004046ac\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x404730](0x404730.c) | \`FUN\_00404730\` | 功能未能确认；可见对 snd\_pcm\_format\_size 的调用。 | 未确认 | — |
| [0x4047ac](0x4047ac.c) | \`FUN\_004047ac\` | 功能未能确认；可见对 snd\_pcm\_avail\_delay、time 的调用。 | 未确认 | — |
| [0x4049a4](0x4049a4.c) | \`FUN\_004049a4\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_sizeof、snd\_pcm\_sw\_params\_sizeof 的调用。 | 未确认 | 子程序不返回 |
| [0x405570](0x405570.c) | \`FUN\_00405570\` | 功能未能确认；可见对 snd\_pcm\_status\_sizeof、snd\_pcm\_status 的调用。 | 未确认 | 子程序不返回 |
| [0x405958](0x405958.c) | \`FUN\_00405958\` | 功能未能确认；可见对 fputs、fflush 的调用。 | 未确认 | 子程序不返回 |
| [0x405a88](0x405a88.c) | \`FUN\_00405a88\` | 功能未能确认；可见对 snd\_pcm\_format\_description、fputs 的调用。 | 未确认 | — |
| [0x405bb0](0x405bb0.c) | \`FUN\_00405bb0\` | 功能未能确认；可见对 perror、fputs 的调用。 | 未确认 | 子程序不返回 |
| [0x405cb4](0x405cb4.c) | \`FUN\_00405cb4\` | 功能未能确认；可见对 fileno、read 的调用。 | 未确认 | — |
| [0x405edc](0x405edc.c) | \`FUN\_00405edc\` | 功能未能确认；可见对 \_IO\_putc 的调用。 | 未确认 | 子程序不返回 |
| [0x405f94](0x405f94.c) | \`FUN\_00405f94\` | 功能未能确认；可见对 snd\_pcm\_format\_little\_endian、snd\_pcm\_format\_silence\_16 的调用。 | 未确认 | 全局起始猜测 |
| [0x4065ac](0x4065ac.c) | \`FUN\_004065ac\` | 功能未能确认；可见对 snd\_pcm\_format\_set\_silence、fputs 的调用。 | 未确认 | 子程序不返回 |
| [0x406858](0x406858.c) | \`FUN\_00406858\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x406914](0x406914.c) | \`FUN\_00406914\` | 功能未能确认；可见对 memcmp、snd\_pcm\_format\_set\_silence 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x4071a0](0x4071a0.c) | \`FUN\_004071a0\` | 功能未能确认；可见对 memmove、perror 的调用。 | 未确认 | 子程序不返回 |
| [0x407354](0x407354.c) | \`FUN\_00407354\` | 功能未能确认；可见对 fputs、\_IO\_putc 的调用。 | 未确认 | 子程序不返回 |
| [0x407578](0x407578.c) | \`FUN\_00407578\` | 功能未能确认；可见对 realloc、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x407dc0](0x407dc0.c) | \`FUN\_00407dc0\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x4083e0](0x4083e0.c) | \`FUN\_004083e0\` | 功能未能确认；函数体调用了 FUN\_00404730、FUN\_004071a0。 | 未确认 | 全局起始猜测 |
| [0x408448](0x408448.c) | \`FUN\_00408448\` | 功能未能确认；可见对 strcmp、fileno 的调用。 | 未确认 | 子程序不返回 |
| [0x40858c](0x40858c.c) | \`FUN\_0040858c\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x408a10](0x408a10.c) | \`FUN\_00408a10\` | 功能未能确认；可见对 snd\_pcm\_format\_size、strcmp 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x409010](0x409010.c) | \`FUN\_00409010\` | 功能未能确认；可见对 snd\_pcm\_info\_sizeof、snd\_output\_stdio\_attach 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x409ff0](0x409ff0.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x40a038](0x40a038.c) | \`FUN\_0040a038\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x40a050](0x40a050.c) | \`FUN\_0040a050\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40a080](0x40a080.c) | \`FUN\_0040a080\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40a0b8](0x40a0b8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0040a050。 | 未确认 | — |
| [0x40a0e8](0x40a0e8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40a0fc](0x40a0fc.c) | \`FUN\_0040a0fc\` | 功能未能确认；可见对 snd\_pcm\_format\_name 的调用。 | 未确认 | — |
| [0x40a198](0x40a198.c) | \`FUN\_0040a198\` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 未确认 | — |
| [0x40a200](0x40a200.c) | \`FUN\_0040a200\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x40a25c](0x40a25c.c) | \`FUN\_0040a25c\` | 功能未能确认；可见对 lseek64、close 的调用。 | 未确认 | — |
| [0x40a2c8](0x40a2c8.c) | \`FUN\_0040a2c8\` | 功能未能确认；可见对 lseek64、close 的调用。 | 未确认 | — |
| [0x40a374](0x40a374.c) | \`FUN\_0040a374\` | 功能未能确认；可见对 fileno、tcgetattr 的调用。 | 未确认 | 子程序不返回 |
| [0x40a418](0x40a418.c) | \`FUN\_0040a418\` | 功能未能确认；可见对 snd\_pcm\_format\_name、fputs 的调用。 | 未确认 | 子程序不返回 |
| [0x40a558](0x40a558.c) | \`FUN\_0040a558\` | 功能未能确认；可见对 snd\_pcm\_format\_name、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | 子程序不返回 |
| [0x40a77c](0x40a77c.c) | \`FUN\_0040a77c\` | 功能未能确认；可见对 fputs、\_IO\_putc 的调用。 | 未确认 | 子程序不返回 |
| [0x40a980](0x40a980.c) | \`FUN\_0040a980\` | 功能未能确认；可见对 putchar、strsignal 的调用。 | 未确认 | 子程序不返回 |
| [0x40aa44](0x40aa44.c) | \`FUN\_0040aa44\` | 功能未能确认；可见对 fputs、\_IO\_putc 的调用。 | 未确认 | 子程序不返回 |
| [0x40ab44](0x40ab44.c) | \`FUN\_0040ab44\` | 功能未能确认；可见对 sprintf、strftime 的调用。 | 未确认 | — |
| [0x40acac](0x40acac.c) | \`FUN\_0040acac\` | 功能未能确认；可见对 strchr、strdup 的调用。 | 未确认 | — |
| [0x40ad78](0x40ad78.c) | \`FUN\_0040ad78\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x40ae00](0x40ae00.c) | \`FUN\_0040ae00\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x40ae10](0x40ae10.c) | \`FUN\_0040ae10\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x40ae20](0x40ae20.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x420000](0x420000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420008](0x420008.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_any\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420010](0x420010.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420018](0x420018.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420020](0x420020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420028](0x420028.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420030](0x420030.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420038](0x420038.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_physical\_width\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420040](0x420040.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_channels\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420048](0x420048.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420050](0x420050.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_rate\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420058](0x420058.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_readn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420060](0x420060.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_begin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420070](0x420070.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_nonblock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420078](0x420078.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_access\_mask\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420080](0x420080.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420088](0x420088.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_set\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420090](0x420090.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_description\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420098](0x420098.c) | \`&lt;EXTERNAL&gt;::snd\_output\_stdio\_attach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200a0](0x4200a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_start\_threshold\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200a8](0x4200a8.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4200b0](0x4200b0.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4200b8](0x4200b8.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4200c0](0x4200c0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4200c8](0x4200c8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_writei\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200d0](0x4200d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200d8](0x4200d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_little\_endian\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200e0](0x4200e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_avail\_delay\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200e8](0x4200e8.c) | \`&lt;EXTERNAL&gt;::snd\_output\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200f0](0x4200f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_access\_mask\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4200f8](0x4200f8.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420100](0x420100.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_can\_pause\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420108](0x420108.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420110](0x420110.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420118](0x420118.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420120](0x420120.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420128](0x420128.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_silence\_32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420130](0x420130.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420138](0x420138.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_access\_mask\_none\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420140](0x420140.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420148](0x420148.c) | \`&lt;EXTERNAL&gt;::snd\_device\_name\_get\_hint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420150](0x420150.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420158](0x420158.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420160](0x420160.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_get\_period\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420168](0x420168.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_set\_chmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420170](0x420170.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420178](0x420178.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420180](0x420180.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420188](0x420188.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420190](0x420190.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420198](0x420198.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4201a0](0x4201a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_subdevice\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4201a8](0x4201a8.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4201b0](0x4201b0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4201b8](0x4201b8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_buffer\_size\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4201c0](0x4201c0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4201c8](0x4201c8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4201d0](0x4201d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_get\_trigger\_htstamp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4201d8](0x4201d8.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4201e0](0x4201e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4201e8](0x4201e8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4201f0](0x4201f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\_mask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4201f8](0x4201f8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420200](0x420200.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_width\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420208](0x420208.c) | \`&lt;EXTERNAL&gt;::snd\_device\_name\_hint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420210](0x420210.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420218](0x420218.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_stop\_threshold\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420220](0x420220.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420228](0x420228.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420230](0x420230.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420238](0x420238.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420240](0x420240.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420248](0x420248.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_writei\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420250](0x420250.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\_free\_global\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420258](0x420258.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420260](0x420260.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_readn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420268](0x420268.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420270](0x420270.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_is\_monotonic\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420278](0x420278.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_silence\_16\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420280](0x420280.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420288](0x420288.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_period\_time\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420290](0x420290.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_current\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420298](0x420298.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202a0](0x4202a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_chmap\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202a8](0x4202a8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4202b0](0x4202b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202b8](0x4202b8.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4202c0](0x4202c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_get\_trigger\_tstamp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202c8](0x4202c8.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202d0](0x4202d0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4202d8](0x4202d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_get\_buffer\_time\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202e0](0x4202e0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4202e8](0x4202e8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_readi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202f0](0x4202f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4202f8](0x4202f8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420300](0x420300.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420308](0x420308.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_set\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420310](0x420310.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420318](0x420318.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420320](0x420320.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_subdevices\_avail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420328](0x420328.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_format\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420330](0x420330.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420338](0x420338.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_chmap\_parse\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420340](0x420340.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_writen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420348](0x420348.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420350](0x420350.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420358](0x420358.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420360](0x420360.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420368](0x420368.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_test\_format\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420370](0x420370.c) | \`&lt;EXTERNAL&gt;::snd\_card\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420378](0x420378.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420380](0x420380.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420388](0x420388.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420390](0x420390.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420398](0x420398.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203a0](0x4203a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_get\_buffer\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203a8](0x4203a8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4203b0](0x4203b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203b8](0x4203b8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_period\_size\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203c0](0x4203c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_silence\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203c8](0x4203c8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_avail\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203d0](0x4203d0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4203d8](0x4203d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203e0](0x4203e0.c) | \`&lt;EXTERNAL&gt;::snd\_device\_name\_free\_hint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203e8](0x4203e8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4203f0](0x4203f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4203f8](0x4203f8.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420400](0x420400.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420408](0x420408.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420410](0x420410.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_commit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420418](0x420418.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420420](0x420420.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_set\_stream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420428](0x420428.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_get\_chmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420430](0x420430.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420438](0x420438.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420440](0x420440.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_mmap\_writen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420448](0x420448.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420450](0x420450.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_get\_subdevices\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420458](0x420458.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420460](0x420460.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420468](0x420468.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420470](0x420470.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_pcm\_next\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420478](0x420478.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420488](0x420488.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420490](0x420490.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420498](0x420498.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4204a0](0x4204a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_set\_silence\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204a8](0x4204a8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204b0](0x4204b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_readi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204b8](0x4204b8.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4204c0](0x4204c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204c8](0x4204c8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_stream\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204d0](0x4204d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_pause\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204d8](0x4204d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_state\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204e0](0x4204e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_info\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204e8](0x4204e8.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4204f0](0x4204f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4204f8](0x4204f8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x420500](0x420500.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420508](0x420508.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_buffer\_time\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420510](0x420510.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_status\_get\_state\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x420518](0x420518.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
