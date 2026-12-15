<!-- index_readmes.py -->

# libasound.so.2.0.0 · AArch64 · 334be40ffc0d 函数索引

[上级组件](../README.md)

正文 3595 · 未确认 2604 · 截断正文 148 · 无正文 1 · 外部符号 293 · 控制流预警 1457

地址分段：[0x133c20–0x13a194](#range-0) · [0x13a1c4–0x15db48](#range-1) · [0x15db88–0x19572c](#range-2) · [0x195b0c–0x1de4a8](#range-3)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x133c20](0x133c20.c) | \`\_init\` | 调用 FUN\_00137f40 并返回其结果。 | 已注释 | — |
| [0x133c40](0x133c40.c) | \`FUN\_00133c40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x133c60](0x133c60.c) | \`parse\_string\` | 解析 string。 | 已注释 | — |
| [0x133c70](0x133c70.c) | \`snd\_mixer\_elem\_free\` | 将调用转交给 snd\_mixer\_elem\_free，不传入参数。 | 已注释 | — |
| [0x133c80](0x133c80.c) | \`snd\_pcm\_hook\_add\` | 将调用转交给 snd\_pcm\_hook\_add，不传入参数。 | 已注释 | — |
| [0x133c90](0x133c90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x133ca0](0x133ca0.c) | \`snd\_ctl\_elem\_info\_get\_count\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_count，不传入参数。 | 已注释 | — |
| [0x133cb0](0x133cb0.c) | \`snd1\_interval\_refine\_first\` | 将调用转交给 snd1\_interval\_refine\_first，不传入参数。 | 已注释 | — |
| [0x133cc0](0x133cc0.c) | \`tplg\_build\_data\` | 将调用转交给 tplg\_build\_data，不传入参数。 | 已注释 | — |
| [0x133cd0](0x133cd0.c) | \`snd\_pcm\_hw\_params\_any\` | 将调用转交给 snd\_pcm\_hw\_params\_any，不传入参数。 | 已注释 | — |
| [0x133ce0](0x133ce0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x133cf0](0x133cf0.c) | \`snd\_pcm\_dshare\_open\` | 将调用转交给 snd\_pcm\_dshare\_open，不传入参数。 | 已注释 | — |
| [0x133d00](0x133d00.c) | \`snd\_pcm\_areas\_silence\` | 将调用转交给 snd\_pcm\_areas\_silence，不传入参数。 | 已注释 | — |
| [0x133d10](0x133d10.c) | \`snd1\_pcm\_hw\_param\_set\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_max，不传入参数。 | 已注释 | — |
| [0x133d20](0x133d20.c) | \`snd\_hctl\_elem\_info\` | 将调用转交给 snd\_hctl\_elem\_info，不传入参数。 | 已注释 | — |
| [0x133d30](0x133d30.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x133d40](0x133d40.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x133d50](0x133d50.c) | \`snd\_config\_add\` | 将调用转交给 snd\_config\_add，不传入参数。 | 已注释 | — |
| [0x133d60](0x133d60.c) | \`snd\_ctl\_card\_info\_free\` | 将调用转交给 snd\_ctl\_card\_info\_free。 | 已注释 | 调用约定未知 |
| [0x133d70](0x133d70.c) | \`snd\_seq\_event\_input\_pending\` | 将调用转交给 snd\_seq\_event\_input\_pending，不传入参数。 | 已注释 | — |
| [0x133d80](0x133d80.c) | \`snd\_pcm\_hw\_params\_sizeof\` | 将调用转交给 snd\_pcm\_hw\_params\_sizeof，不传入参数。 | 已注释 | — |
| [0x133d90](0x133d90.c) | \`snd\_hctl\_elem\_get\_interface\` | 将调用转交给 snd\_hctl\_elem\_get\_interface，不传入参数。 | 已注释 | — |
| [0x133da0](0x133da0.c) | \`snd\_pcm\_forward\` | 将调用转交给 snd\_pcm\_forward，不传入参数。 | 已注释 | — |
| [0x133db0](0x133db0.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x133dc0](0x133dc0.c) | \`snd\_seq\_drop\_input\` | 将调用转交给 snd\_seq\_drop\_input，不传入参数。 | 已注释 | — |
| [0x133dd0](0x133dd0.c) | \`pcm\_prepare\` | 将调用转交给 pcm\_prepare，不传入参数。 | 已注释 | — |
| [0x133de0](0x133de0.c) | \`uc\_mgr\_free\_modifier\` | 将调用转交给 uc\_mgr\_free\_modifier，不传入参数。 | 已注释 | — |
| [0x133df0](0x133df0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x133e00](0x133e00.c) | \`snd\_config\_iterator\_next\` | 将调用转交给 snd\_config\_iterator\_next，不传入参数。 | 已注释 | — |
| [0x133e10](0x133e10.c) | \`snd1\_pcm\_write\_areas\` | 将调用转交给 snd1\_pcm\_write\_areas，不传入参数。 | 已注释 | — |
| [0x133e20](0x133e20.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x133e30](0x133e30.c) | \`snd\_pcm\_hw\_params\_set\_access\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_access\_last，不传入参数。 | 已注释 | — |
| [0x133e40](0x133e40.c) | \`snd\_mixer\_elem\_value\` | 将调用转交给 snd\_mixer\_elem\_value，不传入参数。 | 已注释 | — |
| [0x133e50](0x133e50.c) | \`snd\_timer\_read\` | 将调用转交给 snd\_timer\_read，不传入参数。 | 已注释 | — |
| [0x133e60](0x133e60.c) | \`snd\_config\_update\_ref\` | 将调用转交给 snd\_config\_update\_ref，不传入参数。 | 已注释 | — |
| [0x133e70](0x133e70.c) | \`snd\_pcm\_adpcm\_open\` | 将调用转交给 snd\_pcm\_adpcm\_open，不传入参数。 | 已注释 | — |
| [0x133e80](0x133e80.c) | \`snd\_ctl\_elem\_value\_get\_enumerated\` | 将调用转交给 snd\_ctl\_elem\_value\_get\_enumerated，不传入参数。 | 已注释 | — |
| [0x133e90](0x133e90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 将调用转发给外部函数 pthread\_mutexattr\_settype。 | 外部符号 | 调用约定未知 |
| [0x133ea0](0x133ea0.c) | \`snd\_pcm\_hw\_params\_test\_access\` | 将调用转交给 snd\_pcm\_hw\_params\_test\_access，不传入参数。 | 已注释 | — |
| [0x133eb0](0x133eb0.c) | \`snd\_config\_iterator\_entry\` | 将调用转交给 snd\_config\_iterator\_entry，不传入参数。 | 已注释 | — |
| [0x133ec0](0x133ec0.c) | \`snd1\_mixer\_simple\_basic\_register\` | 将调用转交给 snd1\_mixer\_simple\_basic\_register，不传入参数。 | 已注释 | — |
| [0x133ed0](0x133ed0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x133ee0](0x133ee0.c) | \`snd1\_pcm\_hw\_param\_get\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_min，不传入参数。 | 已注释 | — |
| [0x133ef0](0x133ef0.c) | \`snd\_config\_get\_type\` | 将调用转交给 snd\_config\_get\_type，不传入参数。 | 已注释 | — |
| [0x133f00](0x133f00.c) | \`tplg\_add\_graph\_object\` | 将调用转交给 tplg\_add\_graph\_object，不传入参数。 | 已注释 | — |
| [0x133f10](0x133f10.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_buffer\_size\_near，不传入参数。 | 已注释 | — |
| [0x133f20](0x133f20.c) | \`parse\_access\` | 解析 access。 | 已注释 | — |
| [0x133f30](0x133f30.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x133f40](0x133f40.c) | \`snd\_mixer\_selem\_id\_get\_name\` | 将调用转交给 snd\_mixer\_selem\_id\_get\_name，不传入参数。 | 已注释 | — |
| [0x133f50](0x133f50.c) | \`snd\_pcm\_mulaw\_open\` | 将调用转交给 snd\_pcm\_mulaw\_open，不传入参数。 | 已注释 | — |
| [0x133f60](0x133f60.c) | \`snd1\_pcm\_hw\_param\_set\_mask\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_mask，不传入参数。 | 已注释 | — |
| [0x133f70](0x133f70.c) | \`parse\_is\_name\_safe\` | 解析 is\_name\_safe。 | 已注释 | — |
| [0x133f80](0x133f80.c) | \`snd\_shm\_area\_destroy\` | 将调用转交给 snd\_shm\_area\_destroy，不传入参数。 | 已注释 | — |
| [0x133f90](0x133f90.c) | \`snd\_config\_imake\_string\` | 将调用转交给 snd\_config\_imake\_string，不传入参数。 | 已注释 | — |
| [0x133fa0](0x133fa0.c) | \`snd1\_pcm\_direct\_shm\_create\_or\_connect\` | 将调用转交给 snd1\_pcm\_direct\_shm\_create\_or\_connect，不传入参数。 | 已注释 | — |
| [0x133fb0](0x133fb0.c) | \`snd\_pcm\_chmap\_from\_string\` | 将调用转交给 snd\_pcm\_chmap\_from\_string，不传入参数。 | 已注释 | — |
| [0x133fc0](0x133fc0.c) | \`snd\_pcm\_format\_physical\_width\` | 将调用转交给 snd\_pcm\_format\_physical\_width，不传入参数。 | 已注释 | — |
| [0x133fd0](0x133fd0.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_period\_time\_last，不传入参数。 | 已注释 | — |
| [0x133fe0](0x133fe0.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 将调用转发给外部函数 dladdr。 | 外部符号 | — |
| [0x133ff0](0x133ff0.c) | \`snd\_mixer\_selem\_has\_playback\_switch\_joined\` | 将调用转交给 snd\_mixer\_selem\_has\_playback\_switch\_joined，不传入参数。 | 已注释 | — |
| [0x134000](0x134000.c) | \`snd\_pcm\_hw\_params\_set\_channels\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_channels，不传入参数。 | 已注释 | — |
| [0x134010](0x134010.c) | \`snd\_config\_set\_real\` | 将调用转交给 snd\_config\_set\_real，不传入参数。 | 已注释 | — |
| [0x134020](0x134020.c) | \`snd\_config\_imake\_safe\_string\` | 将调用转交给 snd\_config\_imake\_safe\_string，不传入参数。 | 已注释 | — |
| [0x134030](0x134030.c) | \`tplg\_ref\_add\` | 将调用转交给 tplg\_ref\_add，不传入参数。 | 已注释 | — |
| [0x134040](0x134040.c) | \`uc\_mgr\_free\_device\` | 将调用转交给 uc\_mgr\_free\_device，不传入参数。 | 已注释 | — |
| [0x134050](0x134050.c) | \`snd\_async\_add\_handler\` | 将调用转交给 snd\_async\_add\_handler，不传入参数。 | 已注释 | — |
| [0x134060](0x134060.c) | \`snd1\_config\_set\_hop\` | 将调用转交给 snd1\_config\_set\_hop，不传入参数。 | 已注释 | — |
| [0x134070](0x134070.c) | \`snd\_mixer\_selem\_set\_capture\_volume\` | 将调用转交给 snd\_mixer\_selem\_set\_capture\_volume，不传入参数。 | 已注释 | — |
| [0x134080](0x134080.c) | \`snd\_hctl\_find\_elem\` | 将调用转交给 snd\_hctl\_find\_elem，不传入参数。 | 已注释 | — |
| [0x134090](0x134090.c) | \`snd\_pcm\_mmap\_readn\` | 将调用转交给 snd\_pcm\_mmap\_readn，不传入参数。 | 已注释 | — |
| [0x1340a0](0x1340a0.c) | \`snd\_hctl\_elem\_write\` | 将调用转交给 snd\_hctl\_elem\_write，不传入参数。 | 已注释 | — |
| [0x1340b0](0x1340b0.c) | \`snd\_pcm\_mmap\_begin\` | 将调用转交给 snd\_pcm\_mmap\_begin，不传入参数。 | 已注释 | — |
| [0x1340c0](0x1340c0.c) | \`snd\_pcm\_hw\_params\_get\_periods\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_periods\_max，不传入参数。 | 已注释 | — |
| [0x1340d0](0x1340d0.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x1340e0](0x1340e0.c) | \`snd\_mixer\_class\_set\_private\` | 将调用转交给 snd\_mixer\_class\_set\_private，不传入参数。 | 已注释 | — |
| [0x1340f0](0x1340f0.c) | \`snd1\_pcm\_hw\_param\_get\_mask\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_mask，不传入参数。 | 已注释 | — |
| [0x134100](0x134100.c) | \`snd\_rawmidi\_info\_set\_device\` | 将调用转交给 snd\_rawmidi\_info\_set\_device，不传入参数。 | 已注释 | — |
| [0x134110](0x134110.c) | \`snd\_input\_close\` | 将调用转交给 snd\_input\_close，不传入参数。 | 已注释 | — |
| [0x134120](0x134120.c) | \`snd\_timer\_params\_set\_early\_event\` | 将调用转交给 snd\_timer\_params\_set\_early\_event，不传入参数。 | 已注释 | — |
| [0x134130](0x134130.c) | \`snd\_pcm\_nonblock\` | 将调用转交给 snd\_pcm\_nonblock，不传入参数。 | 已注释 | — |
| [0x134140](0x134140.c) | \`snd\_pcm\_null\_open\` | 将调用转交给 snd\_pcm\_null\_open，不传入参数。 | 已注释 | — |
| [0x134150](0x134150.c) | \`snd\_async\_handler\_get\_signo\` | 将调用转交给 snd\_async\_handler\_get\_signo，不传入参数。 | 已注释 | — |
| [0x134160](0x134160.c) | \`snd\_config\_update\_free\` | 将调用转交给 snd\_config\_update\_free，不传入参数。 | 已注释 | — |
| [0x134170](0x134170.c) | \`snd\_pcm\_area\_copy\` | 将调用转交给 snd\_pcm\_area\_copy，不传入参数。 | 已注释 | — |
| [0x134180](0x134180.c) | \`snd\_pcm\_hw\_params\_set\_periods\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_periods\_last，不传入参数。 | 已注释 | — |
| [0x134190](0x134190.c) | \`pcm\_params\_get\_max\` | 将调用转交给 pcm\_params\_get\_max，不传入参数。 | 已注释 | — |
| [0x1341a0](0x1341a0.c) | \`&lt;EXTERNAL&gt;::shmdt\` | 将调用转发给外部函数 shmdt。 | 外部符号 | 调用约定未知 |
| [0x1341b0](0x1341b0.c) | \`snd\_pcm\_drop\` | 将调用转交给 snd\_pcm\_drop，不传入参数。 | 已注释 | — |
| [0x1341c0](0x1341c0.c) | \`tplg\_add\_route\` | 将调用转交给 tplg\_add\_route，不传入参数。 | 已注释 | — |
| [0x1341d0](0x1341d0.c) | \`\_snd\_pcm\_choose\_fixed\_chmap\` | 将调用转交给 \_snd\_pcm\_choose\_fixed\_chmap，不传入参数。 | 已注释 | — |
| [0x1341e0](0x1341e0.c) | \`snd\_mixer\_selem\_has\_capture\_switch\_joined\` | 将调用转交给 snd\_mixer\_selem\_has\_capture\_switch\_joined，不传入参数。 | 已注释 | — |
| [0x1341f0](0x1341f0.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 将调用转发给外部函数 strnlen。 | 外部符号 | 调用约定未知 |
| [0x134200](0x134200.c) | \`snd\_ctl\_elem\_info\_get\_items\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_items，不传入参数。 | 已注释 | — |
| [0x134210](0x134210.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x134220](0x134220.c) | \`snd\_pcm\_hw\_params\_set\_format\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_format\_first，不传入参数。 | 已注释 | — |
| [0x134230](0x134230.c) | \`snd\_ctl\_elem\_info\_malloc\` | 将调用转交给 snd\_ctl\_elem\_info\_malloc，不传入参数。 | 已注释 | — |
| [0x134240](0x134240.c) | \`snd\_pcm\_ioplug\_avail\` | 将调用转交给 snd\_pcm\_ioplug\_avail，不传入参数。 | 已注释 | — |
| [0x134250](0x134250.c) | \`snd1\_interval\_mul\` | 将调用转交给 snd1\_interval\_mul，不传入参数。 | 已注释 | — |
| [0x134260](0x134260.c) | \`snd\_config\_get\_pointer\` | 将调用转交给 snd\_config\_get\_pointer，不传入参数。 | 已注释 | — |
| [0x134270](0x134270.c) | \`snd1\_pcm\_hw\_param\_set\_minmax\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_minmax，不传入参数。 | 已注释 | — |
| [0x134280](0x134280.c) | \`snd\_pcm\_sw\_params\_set\_tstamp\_mode\` | 将调用转交给 snd\_pcm\_sw\_params\_set\_tstamp\_mode，不传入参数。 | 已注释 | — |
| [0x134290](0x134290.c) | \`snd\_pcm\_sw\_params\_get\_sleep\_min\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_sleep\_min，不传入参数。 | 已注释 | — |
| [0x1342a0](0x1342a0.c) | \`tplg\_add\_bytes\_object\` | 将调用转交给 tplg\_add\_bytes\_object，不传入参数。 | 已注释 | — |
| [0x1342b0](0x1342b0.c) | \`&lt;EXTERNAL&gt;::semctl\` | 将调用转发给外部函数 semctl。 | 外部符号 | 调用约定未知 |
| [0x1342c0](0x1342c0.c) | \`\_snd\_pcm\_hw\_param\_set\` | 将调用转交给 \_snd\_pcm\_hw\_param\_set，不传入参数。 | 已注释 | — |
| [0x1342d0](0x1342d0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x1342e0](0x1342e0.c) | \`tplg\_ref\_free\_list\` | 将调用转交给 tplg\_ref\_free\_list，不传入参数。 | 已注释 | — |
| [0x1342f0](0x1342f0.c) | \`snd\_pcm\_info\_set\_subdevice\` | 将调用转交给 snd\_pcm\_info\_set\_subdevice，不传入参数。 | 已注释 | — |
| [0x134300](0x134300.c) | \`uc\_mgr\_free\_dev\_list\` | 将调用转交给 uc\_mgr\_free\_dev\_list，不传入参数。 | 已注释 | — |
| [0x134310](0x134310.c) | \`snd1\_pcm\_linear\_put\_index\` | 将调用转交给 snd1\_pcm\_linear\_put\_index，不传入参数。 | 已注释 | — |
| [0x134320](0x134320.c) | \`snd\_pcm\_hw\_params\_set\_subformat\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_subformat\_last，不传入参数。 | 已注释 | — |
| [0x134330](0x134330.c) | \`snd\_seq\_set\_bit\` | 将调用转交给 snd\_seq\_set\_bit，不传入参数。 | 已注释 | — |
| [0x134340](0x134340.c) | \`snd\_timer\_params\_set\_filter\` | 将调用转交给 snd\_timer\_params\_set\_filter，不传入参数。 | 已注释 | — |
| [0x134350](0x134350.c) | \`snd\_ctl\_elem\_info\_free\` | 将调用转交给 snd\_ctl\_elem\_info\_free。 | 已注释 | 调用约定未知 |
| [0x134360](0x134360.c) | \`snd\_mixer\_find\_selem\` | 将调用转交给 snd\_mixer\_find\_selem，不传入参数。 | 已注释 | — |
| [0x134370](0x134370.c) | \`snd\_sctl\_remove\` | 将调用转交给 snd\_sctl\_remove，不传入参数。 | 已注释 | — |
| [0x134380](0x134380.c) | \`snd\_pcm\_linear\_open\` | 将调用转交给 snd\_pcm\_linear\_open，不传入参数。 | 已注释 | — |
| [0x134390](0x134390.c) | \`snd\_ctl\_elem\_info\_get\_min\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_min，不传入参数。 | 已注释 | — |
| [0x1343a0](0x1343a0.c) | \`snd1\_pcm\_linear\_convert\` | 将调用转交给 snd1\_pcm\_linear\_convert，不传入参数。 | 已注释 | — |
| [0x1343b0](0x1343b0.c) | \`snd\_pcm\_ladspa\_open\` | 将调用转交给 snd\_pcm\_ladspa\_open，不传入参数。 | 已注释 | — |
| [0x1343c0](0x1343c0.c) | \`snd\_seq\_set\_client\_info\` | 将调用转交给 snd\_seq\_set\_client\_info，不传入参数。 | 已注释 | — |
| [0x1343d0](0x1343d0.c) | \`safe\_strtol\` | 将调用转交给 safe\_strtol，不传入参数。 | 已注释 | — |
| [0x1343e0](0x1343e0.c) | \`snd\_timer\_query\_hw\_open\` | 将调用转交给 snd\_timer\_query\_hw\_open，不传入参数。 | 已注释 | — |
| [0x1343f0](0x1343f0.c) | \`snd\_pcm\_hw\_params\_set\_channels\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_channels\_last，不传入参数。 | 已注释 | — |
| [0x134400](0x134400.c) | \`pcm\_params\_get\_mask\` | 将调用转交给 pcm\_params\_get\_mask，不传入参数。 | 已注释 | — |
| [0x134410](0x134410.c) | \`snd\_output\_stdio\_attach\` | 将调用转交给 snd\_output\_stdio\_attach，不传入参数。 | 已注释 | — |
| [0x134420](0x134420.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 将调用转发给外部函数 pthread\_mutex\_trylock。 | 外部符号 | 调用约定未知 |
| [0x134430](0x134430.c) | \`snd1\_pcm\_hw\_param\_get\_interval\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_interval，不传入参数。 | 已注释 | — |
| [0x134440](0x134440.c) | \`snd\_pcm\_meter\_open\` | 将调用转交给 snd\_pcm\_meter\_open，不传入参数。 | 已注释 | — |
| [0x134450](0x134450.c) | \`snd1\_interval\_print\` | 将调用转交给 snd1\_interval\_print，不传入参数。 | 已注释 | — |
| [0x134460](0x134460.c) | \`snd\_mixer\_elem\_info\` | 将调用转交给 snd\_mixer\_elem\_info，不传入参数。 | 已注释 | — |
| [0x134470](0x134470.c) | \`snd\_pcm\_hw\_params\_get\_format\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_format，不传入参数。 | 已注释 | — |
| [0x134480](0x134480.c) | \`snd\_ctl\_elem\_value\_set\_id\` | 将调用转交给 snd\_ctl\_elem\_value\_set\_id，不传入参数。 | 已注释 | — |
| [0x134490](0x134490.c) | \`snd\_pcm\_format\_mask\_set\` | 将调用转交给 snd\_pcm\_format\_mask\_set，不传入参数。 | 已注释 | — |
| [0x1344a0](0x1344a0.c) | \`snd\_tlv\_get\_dB\_range\` | 将调用转交给 snd\_tlv\_get\_dB\_range，不传入参数。 | 已注释 | — |
| [0x1344b0](0x1344b0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x1344c0](0x1344c0.c) | \`snd\_receive\_fd\` | 将调用转交给 snd\_receive\_fd，不传入参数。 | 已注释 | — |
| [0x1344d0](0x1344d0.c) | \`snd\_config\_delete\_compound\_members\` | 将调用转交给 snd\_config\_delete\_compound\_members，不传入参数。 | 已注释 | — |
| [0x1344e0](0x1344e0.c) | \`snd\_pcm\_sw\_params\_set\_start\_threshold\` | 将调用转交给 snd\_pcm\_sw\_params\_set\_start\_threshold，不传入参数。 | 已注释 | — |
| [0x1344f0](0x1344f0.c) | \`&lt;EXTERNAL&gt;::semget\` | 将调用转发给外部函数 semget。 | 外部符号 | 调用约定未知 |
| [0x134500](0x134500.c) | \`snd\_pcm\_hw\_params\_set\_access\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_access\_first，不传入参数。 | 已注释 | — |
| [0x134510](0x134510.c) | \`snd\_hctl\_poll\_descriptors\_revents\` | 将调用转交给 snd\_hctl\_poll\_descriptors\_revents，不传入参数。 | 已注释 | — |
| [0x134520](0x134520.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x134530](0x134530.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 将调用转发给外部函数 pthread\_mutexattr\_init。 | 外部符号 | 调用约定未知 |
| [0x134540](0x134540.c) | \`snd\_input\_getc\` | 将调用转交给 snd\_input\_getc，不传入参数。 | 已注释 | — |
| [0x134550](0x134550.c) | \`snd\_pcm\_softvol\_open\` | 将调用转交给 snd\_pcm\_softvol\_open，不传入参数。 | 已注释 | — |
| [0x134560](0x134560.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x134570](0x134570.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x134580](0x134580.c) | \`snd1\_pcm\_direct\_server\_create\` | 将调用转交给 snd1\_pcm\_direct\_server\_create，不传入参数。 | 已注释 | — |
| [0x134590](0x134590.c) | \`snd1\_pcm\_hw\_param\_get\` | 将调用转交给 snd1\_pcm\_hw\_param\_get，不传入参数。 | 已注释 | — |
| [0x1345a0](0x1345a0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1345b0](0x1345b0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x1345c0](0x1345c0.c) | \`snd\_ctl\_elem\_value\_get\_byte\` | 将调用转交给 snd\_ctl\_elem\_value\_get\_byte，不传入参数。 | 已注释 | — |
| [0x1345d0](0x1345d0.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x1345e0](0x1345e0.c) | \`pcm\_is\_ready\` | 将调用转交给 pcm\_is\_ready，不传入参数。 | 已注释 | — |
| [0x1345f0](0x1345f0.c) | \`tplg\_parse\_compound\` | 将调用转交给 tplg\_parse\_compound，不传入参数。 | 已注释 | — |
| [0x134600](0x134600.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x134610](0x134610.c) | \`snd\_pcm\_dump\_sw\_setup\` | 将调用转交给 snd\_pcm\_dump\_sw\_setup，不传入参数。 | 已注释 | — |
| [0x134620](0x134620.c) | \`snd\_config\_delete\` | 将调用转交给 snd\_config\_delete，不传入参数。 | 已注释 | — |
| [0x134630](0x134630.c) | \`snd1\_pcm\_hw\_param\_set\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first，不传入参数。 | 已注释 | — |
| [0x134640](0x134640.c) | \`\_\_snd\_ctl\_ascii\_elem\_id\_parse\` | 将调用转交给 \_\_snd\_ctl\_ascii\_elem\_id\_parse，不传入参数。 | 已注释 | — |
| [0x134650](0x134650.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x134660](0x134660.c) | \`snd\_pcm\_access\_mask\_any\` | 将调用转交给 snd\_pcm\_access\_mask\_any，不传入参数。 | 已注释 | — |
| [0x134670](0x134670.c) | \`snd\_mixer\_selem\_id\_set\_index\` | 将调用转交给 snd\_mixer\_selem\_id\_set\_index，不传入参数。 | 已注释 | — |
| [0x134680](0x134680.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x134690](0x134690.c) | \`snd\_seq\_event\_output\_buffer\` | 将调用转交给 snd\_seq\_event\_output\_buffer，不传入参数。 | 已注释 | — |
| [0x1346a0](0x1346a0.c) | \`snd\_async\_del\_handler\` | 将调用转交给 snd\_async\_del\_handler，不传入参数。 | 已注释 | — |
| [0x1346b0](0x1346b0.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x1346c0](0x1346c0.c) | \`snd1\_ctl\_new\` | 将调用转交给 snd1\_ctl\_new，不传入参数。 | 已注释 | — |
| [0x1346d0](0x1346d0.c) | \`snd\_pcm\_query\_chmaps\_from\_hw\` | 将调用转交给 snd\_pcm\_query\_chmaps\_from\_hw，不传入参数。 | 已注释 | — |
| [0x1346e0](0x1346e0.c) | \`snd\_pcm\_query\_chmaps\` | 将调用转交给 snd\_pcm\_query\_chmaps，不传入参数。 | 已注释 | — |
| [0x1346f0](0x1346f0.c) | \`snd\_seq\_get\_any\_port\_info\` | 将调用转交给 snd\_seq\_get\_any\_port\_info，不传入参数。 | 已注释 | — |
| [0x134700](0x134700.c) | \`snd1\_pcm\_mmap\_appl\_forward\` | 将调用转交给 snd1\_pcm\_mmap\_appl\_forward，不传入参数。 | 已注释 | — |
| [0x134710](0x134710.c) | \`snd\_mixer\_selem\_set\_playback\_dB\` | 将调用转交给 snd\_mixer\_selem\_set\_playback\_dB，不传入参数。 | 已注释 | — |
| [0x134720](0x134720.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 将调用转发给外部函数 getpwuid\_r。 | 外部符号 | 调用约定未知 |
| [0x134730](0x134730.c) | \`snd\_seq\_nonblock\` | 将调用转交给 snd\_seq\_nonblock，不传入参数。 | 已注释 | — |
| [0x134740](0x134740.c) | \`snd\_ctl\_elem\_info\_set\_id\` | 将调用转交给 snd\_ctl\_elem\_info\_set\_id，不传入参数。 | 已注释 | — |
| [0x134750](0x134750.c) | \`\_\_snd\_pcm\_mmap\_emul\_open\` | 将调用转交给 \_\_snd\_pcm\_mmap\_emul\_open，不传入参数。 | 已注释 | — |
| [0x134760](0x134760.c) | \`snd\_rawmidi\_params\` | 将调用转交给 snd\_rawmidi\_params，不传入参数。 | 已注释 | — |
| [0x134770](0x134770.c) | \`uc\_mgr\_import\_master\_config\` | 将调用转交给 uc\_mgr\_import\_master\_config，不传入参数。 | 已注释 | — |
| [0x134780](0x134780.c) | \`snd\_card\_load\` | 将调用转交给 snd\_card\_load，不传入参数。 | 已注释 | — |
| [0x134790](0x134790.c) | \`snd\_ctl\_add\_boolean\_elem\_set\` | 将调用转交给 snd\_ctl\_add\_boolean\_elem\_set，不传入参数。 | 已注释 | — |
| [0x1347a0](0x1347a0.c) | \`snd\_ctl\_elem\_id\_get\_numid\` | 将调用转交给 snd\_ctl\_elem\_id\_get\_numid，不传入参数。 | 已注释 | — |
| [0x1347b0](0x1347b0.c) | \`snd\_pcm\_sw\_params\_get\_tstamp\_mode\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_tstamp\_mode，不传入参数。 | 已注释 | — |
| [0x1347c0](0x1347c0.c) | \`snd\_mixer\_selem\_set\_capture\_dB\` | 将调用转交给 snd\_mixer\_selem\_set\_capture\_dB，不传入参数。 | 已注释 | — |
| [0x1347d0](0x1347d0.c) | \`snd\_pcm\_access\_mask\_copy\` | 将调用转交给 snd\_pcm\_access\_mask\_copy，不传入参数。 | 已注释 | — |
| [0x1347e0](0x1347e0.c) | \`snd\_config\_iterator\_first\` | 将调用转交给 snd\_config\_iterator\_first，不传入参数。 | 已注释 | — |
| [0x1347f0](0x1347f0.c) | \`snd\_pcm\_format\_little\_endian\` | 将调用转交给 snd\_pcm\_format\_little\_endian，不传入参数。 | 已注释 | — |
| [0x134800](0x134800.c) | \`snd\_pcm\_sw\_params\_get\_start\_threshold\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_start\_threshold，不传入参数。 | 已注释 | — |
| [0x134810](0x134810.c) | \`snd\_mixer\_class\_get\_private\` | 将调用转交给 snd\_mixer\_class\_get\_private，不传入参数。 | 已注释 | — |
| [0x134820](0x134820.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_destroy\` | 将调用转发给外部函数 pthread\_mutexattr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x134830](0x134830.c) | \`snd\_rawmidi\_hw\_open\` | 将调用转交给 snd\_rawmidi\_hw\_open，不传入参数。 | 已注释 | — |
| [0x134840](0x134840.c) | \`pcm\_wait\` | 将调用转交给 pcm\_wait，不传入参数。 | 已注释 | — |
| [0x134850](0x134850.c) | \`snd\_ctl\_elem\_value\_set\_enumerated\` | 将调用转交给 snd\_ctl\_elem\_value\_set\_enumerated，不传入参数。 | 已注释 | — |
| [0x134860](0x134860.c) | \`snd\_output\_close\` | 将调用转交给 snd\_output\_close，不传入参数。 | 已注释 | — |
| [0x134870](0x134870.c) | \`tplg\_build\_dais\` | 将调用转交给 tplg\_build\_dais，不传入参数。 | 已注释 | — |
| [0x134880](0x134880.c) | \`snd1\_interval\_refine\_last\` | 将调用转交给 snd1\_interval\_refine\_last，不传入参数。 | 已注释 | — |
| [0x134890](0x134890.c) | \`snd\_pcm\_hw\_params\_get\_periods\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_periods，不传入参数。 | 已注释 | — |
| [0x1348a0](0x1348a0.c) | \`snd\_config\_top\` | 将调用转交给 snd\_config\_top，不传入参数。 | 已注释 | — |
| [0x1348b0](0x1348b0.c) | \`snd\_pcm\_route\_open\` | 将调用转交给 snd\_pcm\_route\_open，不传入参数。 | 已注释 | — |
| [0x1348c0](0x1348c0.c) | \`snd\_ctl\_add\_integer\_elem\_set\` | 将调用转交给 snd\_ctl\_add\_integer\_elem\_set，不传入参数。 | 已注释 | — |
| [0x1348d0](0x1348d0.c) | \`snd\_mixer\_detach\_hctl\` | 将调用转交给 snd\_mixer\_detach\_hctl，不传入参数。 | 已注释 | — |
| [0x1348e0](0x1348e0.c) | \`snd\_ctl\_subscribe\_events\` | 将调用转交给 snd\_ctl\_subscribe\_events，不传入参数。 | 已注释 | — |
| [0x1348f0](0x1348f0.c) | \`snd\_pcm\_access\_mask\_set\` | 将调用转交给 snd\_pcm\_access\_mask\_set，不传入参数。 | 已注释 | — |
| [0x134900](0x134900.c) | \`snd\_pcm\_type\` | 将调用转交给 snd\_pcm\_type，不传入参数。 | 已注释 | — |
| [0x134910](0x134910.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x134920](0x134920.c) | \`snd\_seq\_client\_info\_event\_filter\_add\` | 将调用转交给 snd\_seq\_client\_info\_event\_filter\_add，不传入参数。 | 已注释 | — |
| [0x134930](0x134930.c) | \`snd1\_pcm\_rate\_get\_default\_converter\` | 将调用转交给 snd1\_pcm\_rate\_get\_default\_converter，不传入参数。 | 已注释 | — |
| [0x134940](0x134940.c) | \`uc\_mgr\_free\_sequence\` | 将调用转交给 uc\_mgr\_free\_sequence，不传入参数。 | 已注释 | — |
| [0x134950](0x134950.c) | \`snd1\_pcm\_generic\_rewind\` | 将调用转交给 snd1\_pcm\_generic\_rewind，不传入参数。 | 已注释 | — |
| [0x134960](0x134960.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x134970](0x134970.c) | \`&lt;EXTERNAL&gt;::log10\` | 将调用转发给外部函数 log10。 | 外部符号 | 调用约定未知 |
| [0x134980](0x134980.c) | \`snd\_midi\_event\_reset\_encode\` | 将调用转交给 snd\_midi\_event\_reset\_encode，不传入参数。 | 已注释 | — |
| [0x134990](0x134990.c) | \`snd\_pcm\_hw\_params\_get\_tick\_time\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_tick\_time，不传入参数。 | 已注释 | — |
| [0x1349a0](0x1349a0.c) | \`snd\_pcm\_format\_mask\_reset\` | 将调用转交给 snd\_pcm\_format\_mask\_reset，不传入参数。 | 已注释 | — |
| [0x1349b0](0x1349b0.c) | \`tplg\_add\_mixer\_object\` | 将调用转交给 tplg\_add\_mixer\_object，不传入参数。 | 已注释 | — |
| [0x1349c0](0x1349c0.c) | \`snd\_ctl\_elem\_list\` | 将调用转交给 snd\_ctl\_elem\_list，不传入参数。 | 已注释 | — |
| [0x1349d0](0x1349d0.c) | \`snd\_ctl\_elem\_id\_set\_numid\` | 将调用转交给 snd\_ctl\_elem\_id\_set\_numid，不传入参数。 | 已注释 | — |
| [0x1349e0](0x1349e0.c) | \`snd\_pcm\_ioplug\_reinit\_status\` | 将调用转交给 snd\_pcm\_ioplug\_reinit\_status，不传入参数。 | 已注释 | — |
| [0x1349f0](0x1349f0.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 将调用转发给外部函数 localeconv。 | 外部符号 | 调用约定未知 |
| [0x134a00](0x134a00.c) | \`pcm\_stop\` | 将调用转交给 pcm\_stop，不传入参数。 | 已注释 | — |
| [0x134a10](0x134a10.c) | \`snd\_pcm\_plug\_open\` | 将调用转交给 snd\_pcm\_plug\_open，不传入参数。 | 已注释 | — |
| [0x134a20](0x134a20.c) | \`snd\_pcm\_unlink\` | 将调用转交给 snd\_pcm\_unlink，不传入参数。 | 已注释 | — |
| [0x134a30](0x134a30.c) | \`snd\_sctl\_free\` | 将调用转交给 snd\_sctl\_free，不传入参数。 | 已注释 | — |
| [0x134a40](0x134a40.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x134a50](0x134a50.c) | \`snd\_pcm\_sw\_params\_get\_xfer\_align\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_xfer\_align，不传入参数。 | 已注释 | — |
| [0x134a60](0x134a60.c) | \`snd1\_pcm\_mmap\_hw\_forward\` | 将调用转交给 snd1\_pcm\_mmap\_hw\_forward，不传入参数。 | 已注释 | — |
| [0x134a70](0x134a70.c) | \`snd1\_pcm\_link\_hw\_ptr\` | 将调用转交给 snd1\_pcm\_link\_hw\_ptr，不传入参数。 | 已注释 | — |
| [0x134a80](0x134a80.c) | \`snd\_ctl\_elem\_info\_is\_inactive\` | 将调用转交给 snd\_ctl\_elem\_info\_is\_inactive，不传入参数。 | 已注释 | — |
| [0x134a90](0x134a90.c) | \`snd\_mixer\_elem\_add\` | 将调用转交给 snd\_mixer\_elem\_add，不传入参数。 | 已注释 | — |
| [0x134aa0](0x134aa0.c) | \`snd\_mixer\_elem\_get\_private\` | 将调用转交给 snd\_mixer\_elem\_get\_private，不传入参数。 | 已注释 | — |
| [0x134ab0](0x134ab0.c) | \`snd1\_pcm\_generic\_sw\_params\` | 将调用转交给 snd1\_pcm\_generic\_sw\_params，不传入参数。 | 已注释 | — |
| [0x134ac0](0x134ac0.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_period\_size\_first，不传入参数。 | 已注释 | — |
| [0x134ad0](0x134ad0.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 将调用转发给外部函数 sqrt。 | 外部符号 | 调用约定未知 |
| [0x134ae0](0x134ae0.c) | \`snd\_pcm\_format\_signed\` | 将调用转交给 snd\_pcm\_format\_signed，不传入参数。 | 已注释 | — |
| [0x134af0](0x134af0.c) | \`snd\_pcm\_lfloat\_put\_s32\_index\` | 将调用转交给 snd\_pcm\_lfloat\_put\_s32\_index，不传入参数。 | 已注释 | — |
| [0x134b00](0x134b00.c) | \`snd\_pcm\_dmix\_open\` | 将调用转交给 snd\_pcm\_dmix\_open，不传入参数。 | 已注释 | — |
| [0x134b10](0x134b10.c) | \`\_snd\_pcm\_copy\_chmap\` | 将调用转交给 \_snd\_pcm\_copy\_chmap，不传入参数。 | 已注释 | — |
| [0x134b20](0x134b20.c) | \`snd\_timer\_open\` | 将调用转交给 snd\_timer\_open，不传入参数。 | 已注释 | — |
| [0x134b30](0x134b30.c) | \`snd\_hctl\_name\` | 将调用转交给 snd\_hctl\_name，不传入参数。 | 已注释 | — |
| [0x134b40](0x134b40.c) | \`snd\_config\_imake\_integer\` | 将调用转交给 snd\_config\_imake\_integer，不传入参数。 | 已注释 | — |
| [0x134b50](0x134b50.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x134b60](0x134b60.c) | \`snd\_mixer\_elem\_empty\` | 将调用转交给 snd\_mixer\_elem\_empty，不传入参数。 | 已注释 | — |
| [0x134b70](0x134b70.c) | \`snd\_pcm\_tstamp\_mode\_name\` | 将调用转交给 snd\_pcm\_tstamp\_mode\_name，不传入参数。 | 已注释 | — |
| [0x134b80](0x134b80.c) | \`snd\_ctl\_elem\_value\_compare\` | 将调用转交给 snd\_ctl\_elem\_value\_compare，不传入参数。 | 已注释 | — |
| [0x134b90](0x134b90.c) | \`snd\_pcm\_access\_mask\_empty\` | 将调用转交给 snd\_pcm\_access\_mask\_empty，不传入参数。 | 已注释 | — |
| [0x134ba0](0x134ba0.c) | \`snd1\_config\_check\_hop\` | 将调用转交给 snd1\_config\_check\_hop，不传入参数。 | 已注释 | — |
| [0x134bb0](0x134bb0.c) | \`snd\_config\_imake\_pointer\` | 将调用转交给 snd\_config\_imake\_pointer，不传入参数。 | 已注释 | — |
| [0x134bc0](0x134bc0.c) | \`snd\_midi\_event\_reset\_decode\` | 将调用转交给 snd\_midi\_event\_reset\_decode，不传入参数。 | 已注释 | — |
| [0x134bd0](0x134bd0.c) | \`snd1\_pcm\_hw\_param\_never\_eq\` | 将调用转交给 snd1\_pcm\_hw\_param\_never\_eq，不传入参数。 | 已注释 | — |
| [0x134be0](0x134be0.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_period\_size\_last，不传入参数。 | 已注释 | — |
| [0x134bf0](0x134bf0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x134c00](0x134c00.c) | \`snd\_pcm\_dump\_setup\` | 将调用转交给 snd\_pcm\_dump\_setup，不传入参数。 | 已注释 | — |
| [0x134c10](0x134c10.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x134c20](0x134c20.c) | \`snd\_pcm\_hw\_open\` | 将调用转交给 snd\_pcm\_hw\_open，不传入参数。 | 已注释 | — |
| [0x134c30](0x134c30.c) | \`snd\_pcm\_sw\_params\_set\_silence\_size\` | 将调用转交给 snd\_pcm\_sw\_params\_set\_silence\_size，不传入参数。 | 已注释 | — |
| [0x134c40](0x134c40.c) | \`&lt;EXTERNAL&gt;::semop\` | 将调用转发给外部函数 semop。 | 外部符号 | 调用约定未知 |
| [0x134c50](0x134c50.c) | \`snd1\_pcm\_generic\_reset\` | 将调用转交给 snd1\_pcm\_generic\_reset，不传入参数。 | 已注释 | — |
| [0x134c60](0x134c60.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x134c70](0x134c70.c) | \`snd1\_pcm\_generic\_set\_chmap\` | 将调用转交给 snd1\_pcm\_generic\_set\_chmap，不传入参数。 | 已注释 | — |
| [0x134c80](0x134c80.c) | \`snd\_mixer\_elem\_new\` | 将调用转交给 snd\_mixer\_elem\_new，不传入参数。 | 已注释 | — |
| [0x134c90](0x134c90.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x134ca0](0x134ca0.c) | \`snd\_timer\_async\` | 将调用转交给 snd\_timer\_async，不传入参数。 | 已注释 | — |
| [0x134cb0](0x134cb0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x134cc0](0x134cc0.c) | \`snd\_rawmidi\_virtual\_open\` | 将调用转交给 snd\_rawmidi\_virtual\_open，不传入参数。 | 已注释 | — |
| [0x134cd0](0x134cd0.c) | \`snd\_ctl\_elem\_value\_malloc\` | 将调用转交给 snd\_ctl\_elem\_value\_malloc，不传入参数。 | 已注释 | — |
| [0x134ce0](0x134ce0.c) | \`snd\_pcm\_frames\_to\_bytes\` | 将调用转交给 snd\_pcm\_frames\_to\_bytes，不传入参数。 | 已注释 | — |
| [0x134cf0](0x134cf0.c) | \`snd1\_pcm\_direct\_shm\_discard\` | 将调用转交给 snd1\_pcm\_direct\_shm\_discard，不传入参数。 | 已注释 | — |
| [0x134d00](0x134d00.c) | \`uc\_mgr\_free\_transition\_element\` | 将调用转交给 uc\_mgr\_free\_transition\_element，不传入参数。 | 已注释 | — |
| [0x134d10](0x134d10.c) | \`snd\_ctl\_rawmidi\_info\` | 将调用转交给 snd\_ctl\_rawmidi\_info，不传入参数。 | 已注释 | — |
| [0x134d20](0x134d20.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x134d30](0x134d30.c) | \`bag\_new\` | 将调用转交给 bag\_new，不传入参数。 | 已注释 | — |
| [0x134d40](0x134d40.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x134d50](0x134d50.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x134d60](0x134d60.c) | \`&lt;EXTERNAL&gt;::sqrtf\` | 将调用转发给外部函数 sqrtf。 | 外部符号 | 调用约定未知 |
| [0x134d70](0x134d70.c) | \`snd\_pcm\_set\_chmap\` | 将调用转交给 snd\_pcm\_set\_chmap，不传入参数。 | 已注释 | — |
| [0x134d80](0x134d80.c) | \`snd\_seq\_event\_output\` | 将调用转交给 snd\_seq\_event\_output，不传入参数。 | 已注释 | — |
| [0x134d90](0x134d90.c) | \`snd\_ctl\_elem\_info\_get\_type\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_type，不传入参数。 | 已注释 | — |
| [0x134da0](0x134da0.c) | \`pcm\_params\_get\_min\` | 将调用转交给 pcm\_params\_get\_min，不传入参数。 | 已注释 | — |
| [0x134db0](0x134db0.c) | \`snd\_ctl\_card\_info\_get\_driver\` | 将调用转交给 snd\_ctl\_card\_info\_get\_driver，不传入参数。 | 已注释 | — |
| [0x134dc0](0x134dc0.c) | \`snd\_ctl\_card\_info\_get\_name\` | 将调用转交给 snd\_ctl\_card\_info\_get\_name，不传入参数。 | 已注释 | — |
| [0x134dd0](0x134dd0.c) | \`snd1\_pcm\_direct\_client\_connect\` | 将调用转交给 snd1\_pcm\_direct\_client\_connect，不传入参数。 | 已注释 | — |
| [0x134de0](0x134de0.c) | \`snd\_use\_case\_free\_list\` | 将调用转交给 snd\_use\_case\_free\_list，不传入参数。 | 已注释 | — |
| [0x134df0](0x134df0.c) | \`snd\_mixer\_class\_get\_mixer\` | 将调用转交给 snd\_mixer\_class\_get\_mixer，不传入参数。 | 已注释 | — |
| [0x134e00](0x134e00.c) | \`snd\_config\_searcha\` | 将调用转交给 snd\_config\_searcha，不传入参数。 | 已注释 | — |
| [0x134e10](0x134e10.c) | \`snd\_ctl\_pcm\_info\` | 将调用转交给 snd\_ctl\_pcm\_info，不传入参数。 | 已注释 | — |
| [0x134e20](0x134e20.c) | \`snd1\_ext\_parm\_set\_minmax\` | 将调用转交给 snd1\_ext\_parm\_set\_minmax，不传入参数。 | 已注释 | — |
| [0x134e30](0x134e30.c) | \`snd\_ctl\_elem\_unlock\` | 将调用转交给 snd\_ctl\_elem\_unlock，不传入参数。 | 已注释 | — |
| [0x134e40](0x134e40.c) | \`snd\_pcm\_close\` | 将调用转交给 snd\_pcm\_close，不传入参数。 | 已注释 | — |
| [0x134e50](0x134e50.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x134e60](0x134e60.c) | \`snd\_ctl\_poll\_descriptors\_revents\` | 将调用转交给 snd\_ctl\_poll\_descriptors\_revents，不传入参数。 | 已注释 | — |
| [0x134e70](0x134e70.c) | \`snd\_pcm\_rewindable\` | 将调用转交给 snd\_pcm\_rewindable，不传入参数。 | 已注释 | — |
| [0x134e80](0x134e80.c) | \`snd\_mixer\_selem\_has\_capture\_channel\` | 将调用转交给 snd\_mixer\_selem\_has\_capture\_channel，不传入参数。 | 已注释 | — |
| [0x134e90](0x134e90.c) | \`pcm\_mmap\_transfer\` | 将调用转交给 pcm\_mmap\_transfer，不传入参数。 | 已注释 | — |
| [0x134ea0](0x134ea0.c) | \`&lt;EXTERNAL&gt;::popen\` | 将调用转发给外部函数 popen。 | 外部符号 | 调用约定未知 |
| [0x134eb0](0x134eb0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x134ec0](0x134ec0.c) | \`snd\_timer\_params\` | 将调用转交给 snd\_timer\_params，不传入参数。 | 已注释 | — |
| [0x134ed0](0x134ed0.c) | \`snd\_timer\_stop\` | 将调用转交给 snd\_timer\_stop，不传入参数。 | 已注释 | — |
| [0x134ee0](0x134ee0.c) | \`snd1\_pcm\_direct\_parse\_open\_conf\` | 将调用转交给 snd1\_pcm\_direct\_parse\_open\_conf，不传入参数。 | 已注释 | — |
| [0x134ef0](0x134ef0.c) | \`snd\_ctl\_elem\_value\_get\_boolean\` | 将调用转交给 snd\_ctl\_elem\_value\_get\_boolean，不传入参数。 | 已注释 | — |
| [0x134f00](0x134f00.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_period\_size\_near，不传入参数。 | 已注释 | — |
| [0x134f10](0x134f10.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x134f20](0x134f20.c) | \`snd\_config\_make\` | 将调用转交给 snd\_config\_make，不传入参数。 | 已注释 | — |
| [0x134f30](0x134f30.c) | \`snd\_pcm\_poll\_descriptors\_count\` | 将调用转交给 snd\_pcm\_poll\_descriptors\_count，不传入参数。 | 已注释 | — |
| [0x134f40](0x134f40.c) | \`snd\_config\_get\_ascii\` | 将调用转交给 snd\_config\_get\_ascii，不传入参数。 | 已注释 | — |
| [0x134f50](0x134f50.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x134f60](0x134f60.c) | \`snd\_hctl\_elem\_tlv\_read\` | 将调用转交给 snd\_hctl\_elem\_tlv\_read，不传入参数。 | 已注释 | — |
| [0x134f70](0x134f70.c) | \`\_snd\_pcm\_hw\_params\_internal\` | 将调用转交给 \_snd\_pcm\_hw\_params\_internal，不传入参数。 | 已注释 | — |
| [0x134f80](0x134f80.c) | \`snd\_lib\_error\_set\_local\` | 将调用转交给 snd\_lib\_error\_set\_local，不传入参数。 | 已注释 | — |
| [0x134f90](0x134f90.c) | \`snd1\_pcm\_unlink\_hw\_ptr\` | 将调用转交给 snd1\_pcm\_unlink\_hw\_ptr，不传入参数。 | 已注释 | — |
| [0x134fa0](0x134fa0.c) | \`snd\_hctl\_close\` | 将调用转交给 snd\_hctl\_close，不传入参数。 | 已注释 | — |
| [0x134fb0](0x134fb0.c) | \`snd\_pcm\_hw\_params\_set\_subformat\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_subformat\_first，不传入参数。 | 已注释 | — |
| [0x134fc0](0x134fc0.c) | \`snd1\_pcm\_mmap\_appl\_backward\` | 将调用转交给 snd1\_pcm\_mmap\_appl\_backward，不传入参数。 | 已注释 | — |
| [0x134fd0](0x134fd0.c) | \`snd\_ctl\_elem\_value\_free\` | 将调用转交给 snd\_ctl\_elem\_value\_free。 | 已注释 | 调用约定未知 |
| [0x134fe0](0x134fe0.c) | \`snd1\_interval\_mulkdiv\` | 将调用转交给 snd1\_interval\_mulkdiv，不传入参数。 | 已注释 | — |
| [0x134ff0](0x134ff0.c) | \`page\_ptr\` | 将调用转交给 page\_ptr，不传入参数。 | 已注释 | — |
| [0x135000](0x135000.c) | \`snd\_pcm\_hw\_params\_set\_periods\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_periods\_near，不传入参数。 | 已注释 | — |
| [0x135010](0x135010.c) | \`snd\_pcm\_multi\_open\` | 将调用转交给 snd\_pcm\_multi\_open，不传入参数。 | 已注释 | — |
| [0x135020](0x135020.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x135030](0x135030.c) | \`snd\_tlv\_parse\_dB\_info\` | 将调用转交给 snd\_tlv\_parse\_dB\_info，不传入参数。 | 已注释 | — |
| [0x135040](0x135040.c) | \`snd\_mixer\_class\_register\` | 将调用转交给 snd\_mixer\_class\_register，不传入参数。 | 已注释 | — |
| [0x135050](0x135050.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_buffer\_time\_first，不传入参数。 | 已注释 | — |
| [0x135060](0x135060.c) | \`snd\_pcm\_hw\_params\_supports\_audio\_ts\_type\` | 将调用转交给 snd\_pcm\_hw\_params\_supports\_audio\_ts\_type，不传入参数。 | 已注释 | — |
| [0x135070](0x135070.c) | \`uc\_mgr\_free\_sequence\_element\` | 将调用转交给 uc\_mgr\_free\_sequence\_element，不传入参数。 | 已注释 | — |
| [0x135080](0x135080.c) | \`snd\_mixer\_selem\_set\_playback\_volume\` | 将调用转交给 snd\_mixer\_selem\_set\_playback\_volume，不传入参数。 | 已注释 | — |
| [0x135090](0x135090.c) | \`snd\_pcm\_format\_cpu\_endian\` | 将调用转交给 snd\_pcm\_format\_cpu\_endian，不传入参数。 | 已注释 | — |
| [0x1350a0](0x1350a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1350b0](0x1350b0.c) | \`snd\_ctl\_elem\_list\_alloc\_space\` | 将调用转交给 snd\_ctl\_elem\_list\_alloc\_space，不传入参数。 | 已注释 | — |
| [0x1350c0](0x1350c0.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x1350d0](0x1350d0.c) | \`snd1\_pcm\_unlink\_appl\_ptr\` | 将调用转交给 snd1\_pcm\_unlink\_appl\_ptr，不传入参数。 | 已注释 | — |
| [0x1350e0](0x1350e0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x1350f0](0x1350f0.c) | \`snd1\_pcm\_hw\_param\_set\` | 将调用转交给 snd1\_pcm\_hw\_param\_set，不传入参数。 | 已注释 | — |
| [0x135100](0x135100.c) | \`tplg\_add\_enum\` | 将调用转交给 tplg\_add\_enum，不传入参数。 | 已注释 | — |
| [0x135110](0x135110.c) | \`snd1\_interval\_refine\_set\` | 将调用转交给 snd1\_interval\_refine\_set，不传入参数。 | 已注释 | — |
| [0x135120](0x135120.c) | \`snd\_pcm\_info\_get\_class\` | 将调用转交给 snd\_pcm\_info\_get\_class，不传入参数。 | 已注释 | — |
| [0x135130](0x135130.c) | \`\_snd\_pcm\_hw\_param\_set\_minmax\` | 将调用转交给 \_snd\_pcm\_hw\_param\_set\_minmax，不传入参数。 | 已注释 | — |
| [0x135140](0x135140.c) | \`&lt;EXTERNAL&gt;::shmat\` | 将调用转发给外部函数 shmat。 | 外部符号 | 调用约定未知 |
| [0x135150](0x135150.c) | \`snd\_midi\_event\_encode\_byte\` | 将调用转交给 snd\_midi\_event\_encode\_byte，不传入参数。 | 已注释 | — |
| [0x135160](0x135160.c) | \`&lt;EXTERNAL&gt;::vfork\` | 将调用转发给外部函数 vfork。 | 外部符号 | 调用约定未知 |
| [0x135170](0x135170.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x135180](0x135180.c) | \`snd\_pcm\_hw\_params\_get\_period\_size\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_period\_size\_min，不传入参数。 | 已注释 | — |
| [0x135190](0x135190.c) | \`snd\_pcm\_format\_big\_endian\` | 将调用转交给 snd\_pcm\_format\_big\_endian，不传入参数。 | 已注释 | — |
| [0x1351a0](0x1351a0.c) | \`snd\_input\_stdio\_open\` | 将调用转交给 snd\_input\_stdio\_open，不传入参数。 | 已注释 | — |
| [0x1351b0](0x1351b0.c) | \`snd\_pcm\_format\_silence\_64\` | 将调用转交给 snd\_pcm\_format\_silence\_64，不传入参数。 | 已注释 | — |
| [0x1351c0](0x1351c0.c) | \`tplg\_add\_link\_object\` | 将调用转交给 tplg\_add\_link\_object，不传入参数。 | 已注释 | — |
| [0x1351d0](0x1351d0.c) | \`snd1\_pcm\_direct\_poll\_revents\` | 将调用转交给 snd1\_pcm\_direct\_poll\_revents，不传入参数。 | 已注释 | — |
| [0x1351e0](0x1351e0.c) | \`snd1\_pcm\_areas\_from\_bufs\` | 将调用转交给 snd1\_pcm\_areas\_from\_bufs，不传入参数。 | 已注释 | — |
| [0x1351f0](0x1351f0.c) | \`snd\_ctl\_elem\_info\` | 将调用转交给 snd\_ctl\_elem\_info，不传入参数。 | 已注释 | — |
| [0x135200](0x135200.c) | \`\_snd\_pcm\_hw\_params\_any\` | 将调用转交给 \_snd\_pcm\_hw\_params\_any，不传入参数。 | 已注释 | — |
| [0x135210](0x135210.c) | \`snd\_pcm\_hw\_params\_set\_rate\_resample\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_rate\_resample，不传入参数。 | 已注释 | — |
| [0x135220](0x135220.c) | \`tplg\_add\_bytes\` | 将调用转交给 tplg\_add\_bytes，不传入参数。 | 已注释 | — |
| [0x135230](0x135230.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x135240](0x135240.c) | \`snd\_seq\_query\_next\_client\` | 将调用转交给 snd\_seq\_query\_next\_client，不传入参数。 | 已注释 | — |
| [0x135250](0x135250.c) | \`snd\_ctl\_elem\_info\_is\_tlv\_writable\` | 将调用转交给 snd\_ctl\_elem\_info\_is\_tlv\_writable，不传入参数。 | 已注释 | — |
| [0x135260](0x135260.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 将调用转发给外部函数 \_IO\_getc。 | 外部符号 | 调用约定未知 |
| [0x135270](0x135270.c) | \`snd\_config\_search\` | 将调用转交给 snd\_config\_search，不传入参数。 | 已注释 | — |
| [0x135280](0x135280.c) | \`boundary\_sub\` | 将调用转交给 boundary\_sub，不传入参数。 | 已注释 | — |
| [0x135290](0x135290.c) | \`snd1\_pcm\_hw\_param\_empty\` | 将调用转交给 snd1\_pcm\_hw\_param\_empty，不传入参数。 | 已注释 | — |
| [0x1352a0](0x1352a0.c) | \`snd\_pcm\_sw\_params\_get\_boundary\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_boundary，不传入参数。 | 已注释 | — |
| [0x1352b0](0x1352b0.c) | \`snd\_ctl\_elem\_value\_set\_byte\` | 将调用转交给 snd\_ctl\_elem\_value\_set\_byte，不传入参数。 | 已注释 | — |
| [0x1352c0](0x1352c0.c) | \`snd\_seq\_subscribe\_port\` | 将调用转交给 snd\_seq\_subscribe\_port，不传入参数。 | 已注释 | — |
| [0x1352d0](0x1352d0.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x1352e0](0x1352e0.c) | \`snd\_midi\_event\_no\_status\` | 将调用转交给 snd\_midi\_event\_no\_status，不传入参数。 | 已注释 | — |
| [0x1352f0](0x1352f0.c) | \`\_snd\_pcm\_poll\_descriptor\` | 将调用转交给 \_snd\_pcm\_poll\_descriptor，不传入参数。 | 已注释 | — |
| [0x135300](0x135300.c) | \`snd\_mixer\_class\_free\` | 将调用转交给 snd\_mixer\_class\_free，不传入参数。 | 已注释 | — |
| [0x135310](0x135310.c) | \`snd\_seq\_get\_output\_buffer\_size\` | 将调用转交给 snd\_seq\_get\_output\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x135320](0x135320.c) | \`snd\_pcm\_hw\_refine\` | 将调用转交给 snd\_pcm\_hw\_refine，不传入参数。 | 已注释 | — |
| [0x135330](0x135330.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x135340](0x135340.c) | \`tplg\_ref\_add\_elem\` | 将调用转交给 tplg\_ref\_add\_elem，不传入参数。 | 已注释 | — |
| [0x135350](0x135350.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x135360](0x135360.c) | \`snd\_pcm\_state\` | 将调用转交给 snd\_pcm\_state，不传入参数。 | 已注释 | — |
| [0x135370](0x135370.c) | \`snd\_user\_file\` | 将调用转交给 snd\_user\_file，不传入参数。 | 已注释 | — |
| [0x135380](0x135380.c) | \`snd\_config\_substitute\` | 将调用转交给 snd\_config\_substitute，不传入参数。 | 已注释 | — |
| [0x135390](0x135390.c) | \`snd\_mixer\_selem\_id\_free\` | 将调用转交给 snd\_mixer\_selem\_id\_free。 | 已注释 | 调用约定未知 |
| [0x1353a0](0x1353a0.c) | \`snd\_seq\_delete\_port\` | 将调用转交给 snd\_seq\_delete\_port，不传入参数。 | 已注释 | — |
| [0x1353b0](0x1353b0.c) | \`snd\_pcm\_access\_mask\_test\` | 将调用转交给 snd\_pcm\_access\_mask\_test，不传入参数。 | 已注释 | — |
| [0x1353c0](0x1353c0.c) | \`snd\_seq\_get\_bit\` | 将调用转交给 snd\_seq\_get\_bit，不传入参数。 | 已注释 | — |
| [0x1353d0](0x1353d0.c) | \`snd\_hctl\_poll\_descriptors\_count\` | 将调用转交给 snd\_hctl\_poll\_descriptors\_count，不传入参数。 | 已注释 | — |
| [0x1353e0](0x1353e0.c) | \`snd1\_pcm\_mulaw\_decode\` | 将调用转交给 snd1\_pcm\_mulaw\_decode，不传入参数。 | 已注释 | — |
| [0x1353f0](0x1353f0.c) | \`snd\_hctl\_elem\_get\_subdevice\` | 将调用转交给 snd\_hctl\_elem\_get\_subdevice，不传入参数。 | 已注释 | — |
| [0x135400](0x135400.c) | \`snd\_config\_get\_integer64\` | 将调用转交给 snd\_config\_get\_integer64，不传入参数。 | 已注释 | — |
| [0x135410](0x135410.c) | \`snd\_config\_unref\` | 将调用转交给 snd\_config\_unref，不传入参数。 | 已注释 | — |
| [0x135420](0x135420.c) | \`snd\_pcm\_direct\_client\_chk\_xrun\` | 将调用转交给 snd\_pcm\_direct\_client\_chk\_xrun，不传入参数。 | 已注释 | — |
| [0x135430](0x135430.c) | \`bag\_del\` | 将调用转交给 bag\_del，不传入参数。 | 已注释 | — |
| [0x135440](0x135440.c) | \`tplg\_build\_controls\` | 将调用转交给 tplg\_build\_controls，不传入参数。 | 已注释 | — |
| [0x135450](0x135450.c) | \`snd\_config\_copy\` | 将调用转交给 snd\_config\_copy，不传入参数。 | 已注释 | — |
| [0x135460](0x135460.c) | \`snd1\_interval\_refine\_max\` | 将调用转交给 snd1\_interval\_refine\_max，不传入参数。 | 已注释 | — |
| [0x135470](0x135470.c) | \`snd\_ctl\_elem\_lock\` | 将调用转交给 snd\_ctl\_elem\_lock，不传入参数。 | 已注释 | — |
| [0x135480](0x135480.c) | \`snd\_input\_stdio\_attach\` | 将调用转交给 snd\_input\_stdio\_attach，不传入参数。 | 已注释 | — |
| [0x135490](0x135490.c) | \`snd\_pcm\_hw\_params\_set\_rate\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_rate\_near，不传入参数。 | 已注释 | — |
| [0x1354a0](0x1354a0.c) | \`snd1\_pcm\_direct\_timer\_stop\` | 将调用转交给 snd1\_pcm\_direct\_timer\_stop，不传入参数。 | 已注释 | — |
| [0x1354b0](0x1354b0.c) | \`snd1\_pcm\_hw\_refine\_slave\` | 将调用转交给 snd1\_pcm\_hw\_refine\_slave，不传入参数。 | 已注释 | — |
| [0x1354c0](0x1354c0.c) | \`boundary\_lt\` | 将调用转交给 boundary\_lt，不传入参数。 | 已注释 | — |
| [0x1354d0](0x1354d0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x1354e0](0x1354e0.c) | \`snd\_pcm\_hw\_params\` | 将调用转交给 snd\_pcm\_hw\_params，不传入参数。 | 已注释 | — |
| [0x1354f0](0x1354f0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x135500](0x135500.c) | \`snd\_pcm\_subformat\_name\` | 将调用转交给 snd\_pcm\_subformat\_name，不传入参数。 | 已注释 | — |
| [0x135510](0x135510.c) | \`tplg\_elem\_free\_list\` | 将调用转交给 tplg\_elem\_free\_list，不传入参数。 | 已注释 | — |
| [0x135520](0x135520.c) | \`snd\_sctl\_install\` | 将调用转交给 snd\_sctl\_install，不传入参数。 | 已注释 | — |
| [0x135530](0x135530.c) | \`snd\_config\_evaluate\` | 将调用转交给 snd\_config\_evaluate，不传入参数。 | 已注释 | — |
| [0x135540](0x135540.c) | \`snd1\_pcm\_direct\_parse\_bindings\` | 将调用转交给 snd1\_pcm\_direct\_parse\_bindings，不传入参数。 | 已注释 | — |
| [0x135550](0x135550.c) | \`snd\_pcm\_hw\_param\_dump\` | 将调用转交给 snd\_pcm\_hw\_param\_dump，不传入参数。 | 已注释 | — |
| [0x135560](0x135560.c) | \`snd1\_interval\_refine\_min\` | 将调用转交给 snd1\_interval\_refine\_min，不传入参数。 | 已注释 | — |
| [0x135570](0x135570.c) | \`snd\_ctl\_elem\_info\_get\_min64\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_min64，不传入参数。 | 已注释 | — |
| [0x135580](0x135580.c) | \`snd\_seq\_unset\_bit\` | 将调用转交给 snd\_seq\_unset\_bit，不传入参数。 | 已注释 | — |
| [0x135590](0x135590.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x1355a0](0x1355a0.c) | \`snd\_seq\_alloc\_named\_queue\` | 将调用转交给 snd\_seq\_alloc\_named\_queue，不传入参数。 | 已注释 | — |
| [0x1355b0](0x1355b0.c) | \`snd\_hctl\_elem\_get\_device\` | 将调用转交给 snd\_hctl\_elem\_get\_device，不传入参数。 | 已注释 | — |
| [0x1355c0](0x1355c0.c) | \`snd\_config\_set\_id\` | 将调用转交给 snd\_config\_set\_id，不传入参数。 | 已注释 | — |
| [0x1355d0](0x1355d0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1355e0](0x1355e0.c) | \`snd\_ctl\_poll\_descriptors\` | 将调用转交给 snd\_ctl\_poll\_descriptors，不传入参数。 | 已注释 | — |
| [0x1355f0](0x1355f0.c) | \`snd\_pcm\_format\_width\` | 将调用转交给 snd\_pcm\_format\_width，不传入参数。 | 已注释 | — |
| [0x135600](0x135600.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x135610](0x135610.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x135620](0x135620.c) | \`snd\_pcm\_sw\_params\_set\_stop\_threshold\` | 将调用转交给 snd\_pcm\_sw\_params\_set\_stop\_threshold，不传入参数。 | 已注释 | — |
| [0x135630](0x135630.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x135640](0x135640.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x135650](0x135650.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_buffer\_time\_near，不传入参数。 | 已注释 | — |
| [0x135660](0x135660.c) | \`snd\_config\_get\_integer\` | 将调用转交给 snd\_config\_get\_integer，不传入参数。 | 已注释 | — |
| [0x135670](0x135670.c) | \`snd\_seq\_hw\_open\` | 将调用转交给 snd\_seq\_hw\_open，不传入参数。 | 已注释 | — |
| [0x135680](0x135680.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x135690](0x135690.c) | \`snd\_ctl\_elem\_id\_set\_name\` | 将调用转交给 snd\_ctl\_elem\_id\_set\_name，不传入参数。 | 已注释 | — |
| [0x1356a0](0x1356a0.c) | \`modifier\_status\` | 将调用转交给 modifier\_status，不传入参数。 | 已注释 | — |
| [0x1356b0](0x1356b0.c) | \`snd\_pcm\_hw\_params\_get\_period\_time\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_period\_time，不传入参数。 | 已注释 | — |
| [0x1356c0](0x1356c0.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_buffer\_time\_last，不传入参数。 | 已注释 | — |
| [0x1356d0](0x1356d0.c) | \`snd\_pcm\_info\_get\_card\` | 将调用转交给 snd\_pcm\_info\_get\_card，不传入参数。 | 已注释 | — |
| [0x1356e0](0x1356e0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x1356f0](0x1356f0.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_period\_time\_near，不传入参数。 | 已注释 | — |
| [0x135700](0x135700.c) | \`snd\_pcm\_format\_mask\_copy\` | 将调用转交给 snd\_pcm\_format\_mask\_copy，不传入参数。 | 已注释 | — |
| [0x135710](0x135710.c) | \`snd\_ctl\_elem\_info\_is\_tlv\_readable\` | 将调用转交给 snd\_ctl\_elem\_info\_is\_tlv\_readable，不传入参数。 | 已注释 | — |
| [0x135720](0x135720.c) | \`snd\_seq\_unsubscribe\_port\` | 将调用转交给 snd\_seq\_unsubscribe\_port，不传入参数。 | 已注释 | — |
| [0x135730](0x135730.c) | \`snd1\_pcm\_direct\_open\_secondary\_client\` | 将调用转交给 snd1\_pcm\_direct\_open\_secondary\_client，不传入参数。 | 已注释 | — |
| [0x135740](0x135740.c) | \`snd\_ctl\_name\` | 将调用转交给 snd\_ctl\_name，不传入参数。 | 已注释 | — |
| [0x135750](0x135750.c) | \`snd\_ctl\_wait\` | 将调用转交给 snd\_ctl\_wait，不传入参数。 | 已注释 | — |
| [0x135760](0x135760.c) | \`snd\_ctl\_card\_info\_sizeof\` | 将调用转交给 snd\_ctl\_card\_info\_sizeof，不传入参数。 | 已注释 | — |
| [0x135770](0x135770.c) | \`pcm\_get\_error\` | 将调用转交给 pcm\_get\_error，不传入参数。 | 已注释 | — |
| [0x135780](0x135780.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_period\_time\_first，不传入参数。 | 已注释 | — |
| [0x135790](0x135790.c) | \`snd\_ctl\_elem\_value\_get\_integer\` | 将调用转交给 snd\_ctl\_elem\_value\_get\_integer，不传入参数。 | 已注释 | — |
| [0x1357a0](0x1357a0.c) | \`snd1\_pcm\_write\_mmap\` | 将调用转交给 snd1\_pcm\_write\_mmap，不传入参数。 | 已注释 | — |
| [0x1357b0](0x1357b0.c) | \`snd\_pcm\_drain\` | 将调用转交给 snd\_pcm\_drain，不传入参数。 | 已注释 | — |
| [0x1357c0](0x1357c0.c) | \`snd1\_pcm\_hw\_param\_refine\_multiple\` | 将调用转交给 snd1\_pcm\_hw\_param\_refine\_multiple，不传入参数。 | 已注释 | — |
| [0x1357d0](0x1357d0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x1357e0](0x1357e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1357f0](0x1357f0.c) | \`snd\_pcm\_link\` | 将调用转交给 snd\_pcm\_link，不传入参数。 | 已注释 | — |
| [0x135800](0x135800.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x135810](0x135810.c) | \`snd\_pcm\_hooks\_open\` | 将调用转交给 snd\_pcm\_hooks\_open，不传入参数。 | 已注释 | — |
| [0x135820](0x135820.c) | \`snd\_mixer\_class\_malloc\` | 将调用转交给 snd\_mixer\_class\_malloc，不传入参数。 | 已注释 | — |
| [0x135830](0x135830.c) | \`snd\_pcm\_mmap\_writei\` | 将调用转交给 snd\_pcm\_mmap\_writei，不传入参数。 | 已注释 | — |
| [0x135840](0x135840.c) | \`snd\_pcm\_rate\_open\` | 将调用转交给 snd\_pcm\_rate\_open，不传入参数。 | 已注释 | — |
| [0x135850](0x135850.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x135860](0x135860.c) | \`snd\_hctl\_set\_callback\_private\` | 将调用转交给 snd\_hctl\_set\_callback\_private，不传入参数。 | 已注释 | — |
| [0x135870](0x135870.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x135880](0x135880.c) | \`snd\_output\_printf\` | 将调用转交给 snd\_output\_printf，不传入参数。 | 已注释 | — |
| [0x135890](0x135890.c) | \`snd1\_pcm\_generic\_forward\` | 将调用转交给 snd1\_pcm\_generic\_forward，不传入参数。 | 已注释 | — |
| [0x1358a0](0x1358a0.c) | \`uc\_mgr\_config\_load\` | 将调用转交给 uc\_mgr\_config\_load，不传入参数。 | 已注释 | — |
| [0x1358b0](0x1358b0.c) | \`snd\_config\_test\_id\` | 将调用转交给 snd\_config\_test\_id，不传入参数。 | 已注释 | — |
| [0x1358c0](0x1358c0.c) | \`snd\_ctl\_ascii\_value\_parse\` | 将调用转交给 snd\_ctl\_ascii\_value\_parse，不传入参数。 | 已注释 | — |
| [0x1358d0](0x1358d0.c) | \`snd\_hctl\_elem\_read\` | 将调用转交给 snd\_hctl\_elem\_read，不传入参数。 | 已注释 | — |
| [0x1358e0](0x1358e0.c) | \`snd1\_interval\_div\` | 将调用转交给 snd1\_interval\_div，不传入参数。 | 已注释 | — |
| [0x1358f0](0x1358f0.c) | \`snd1\_ext\_parm\_clear\` | 将调用转交给 snd1\_ext\_parm\_clear，不传入参数。 | 已注释 | — |
| [0x135900](0x135900.c) | \`snd\_pcm\_hw\_params\_set\_rate\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_rate\_last，不传入参数。 | 已注释 | — |
| [0x135910](0x135910.c) | \`snd\_pcm\_sw\_params\_sizeof\` | 将调用转交给 snd\_pcm\_sw\_params\_sizeof，不传入参数。 | 已注释 | — |
| [0x135920](0x135920.c) | \`snd1\_pcm\_open\_named\_slave\` | 将调用转交给 snd1\_pcm\_open\_named\_slave，不传入参数。 | 已注释 | — |
| [0x135930](0x135930.c) | \`snd\_pcm\_hw\_params\_get\_access\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_access，不传入参数。 | 已注释 | — |
| [0x135940](0x135940.c) | \`snd\_mixer\_elem\_attach\` | 将调用转交给 snd\_mixer\_elem\_attach，不传入参数。 | 已注释 | — |
| [0x135950](0x135950.c) | \`snd\_pcm\_forwardable\` | 将调用转交给 snd\_pcm\_forwardable，不传入参数。 | 已注释 | — |
| [0x135960](0x135960.c) | \`snd\_seq\_set\_output\_buffer\_size\` | 将调用转交给 snd\_seq\_set\_output\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x135970](0x135970.c) | \`pcm\_bytes\_to\_frames\` | 将调用转交给 pcm\_bytes\_to\_frames，不传入参数。 | 已注释 | — |
| [0x135980](0x135980.c) | \`snd1\_pcm\_plugin\_init\` | 将调用转交给 snd1\_pcm\_plugin\_init，不传入参数。 | 已注释 | — |
| [0x135990](0x135990.c) | \`pcm\_state\` | 将调用转交给 pcm\_state，不传入参数。 | 已注释 | — |
| [0x1359a0](0x1359a0.c) | \`snd1\_pcm\_direct\_set\_timer\_params\` | 将调用转交给 snd1\_pcm\_direct\_set\_timer\_params，不传入参数。 | 已注释 | — |
| [0x1359b0](0x1359b0.c) | \`snd\_pcm\_hw\_fast\_tstamp\` | 将调用转交给 snd\_pcm\_hw\_fast\_tstamp，不传入参数。 | 已注释 | — |
| [0x1359c0](0x1359c0.c) | \`snd\_config\_set\_integer64\` | 将调用转交给 snd\_config\_set\_integer64，不传入参数。 | 已注释 | — |
| [0x1359d0](0x1359d0.c) | \`snd\_ctl\_elem\_value\_get\_id\` | 将调用转交给 snd\_ctl\_elem\_value\_get\_id，不传入参数。 | 已注释 | — |
| [0x1359e0](0x1359e0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x1359f0](0x1359f0.c) | \`snd\_timer\_params\_set\_auto\_start\` | 将调用转交给 snd\_timer\_params\_set\_auto\_start，不传入参数。 | 已注释 | — |
| [0x135a00](0x135a00.c) | \`snd\_pcm\_shm\_open\` | 将调用转交给 snd\_pcm\_shm\_open，不传入参数。 | 已注释 | — |
| [0x135a10](0x135a10.c) | \`tplg\_build\_manifest\_data\` | 将调用转交给 tplg\_build\_manifest\_data，不传入参数。 | 已注释 | — |
| [0x135a20](0x135a20.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_tick\_time\_last，不传入参数。 | 已注释 | — |
| [0x135a30](0x135a30.c) | \`snd\_ctl\_elem\_value\_set\_boolean\` | 将调用转交给 snd\_ctl\_elem\_value\_set\_boolean，不传入参数。 | 已注释 | — |
| [0x135a40](0x135a40.c) | \`snd\_ctl\_nonblock\` | 将调用转交给 snd\_ctl\_nonblock，不传入参数。 | 已注释 | — |
| [0x135a50](0x135a50.c) | \`snd\_seq\_create\_simple\_port\` | 将调用转交给 snd\_seq\_create\_simple\_port，不传入参数。 | 已注释 | — |
| [0x135a60](0x135a60.c) | \`pcm\_mmap\_avail\` | 将调用转交给 pcm\_mmap\_avail，不传入参数。 | 已注释 | — |
| [0x135a70](0x135a70.c) | \`pcm\_mmap\_begin\` | 将调用转交给 pcm\_mmap\_begin，不传入参数。 | 已注释 | — |
| [0x135a80](0x135a80.c) | \`snd\_seq\_create\_port\` | 将调用转交给 snd\_seq\_create\_port，不传入参数。 | 已注释 | — |
| [0x135a90](0x135a90.c) | \`snd1\_config\_search\_alias\_hooks\` | 将调用转交给 snd1\_config\_search\_alias\_hooks，不传入参数。 | 已注释 | — |
| [0x135aa0](0x135aa0.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_buffer\_size\_last，不传入参数。 | 已注释 | — |
| [0x135ab0](0x135ab0.c) | \`snd\_rawmidi\_info\_set\_stream\` | 将调用转交给 snd\_rawmidi\_info\_set\_stream，不传入参数。 | 已注释 | — |
| [0x135ac0](0x135ac0.c) | \`snd\_pcm\_sw\_params\_current\` | 将调用转交给 snd\_pcm\_sw\_params\_current，不传入参数。 | 已注释 | — |
| [0x135ad0](0x135ad0.c) | \`snd\_pcm\_iec958\_open\` | 将调用转交给 snd\_pcm\_iec958\_open，不传入参数。 | 已注释 | — |
| [0x135ae0](0x135ae0.c) | \`snd\_pcm\_info\_get\_name\` | 将调用转交给 snd\_pcm\_info\_get\_name，不传入参数。 | 已注释 | — |
| [0x135af0](0x135af0.c) | \`snd\_pcm\_hw\_params\_get\_period\_size\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_period\_size\_max，不传入参数。 | 已注释 | — |
| [0x135b00](0x135b00.c) | \`uc\_mgr\_free\_transition\` | 将调用转交给 uc\_mgr\_free\_transition，不传入参数。 | 已注释 | — |
| [0x135b10](0x135b10.c) | \`parse\_get\_safe\_id\` | 解析 get\_safe\_id。 | 已注释 | — |
| [0x135b20](0x135b20.c) | \`snd\_pcm\_hw\_params\_set\_channels\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_channels\_near，不传入参数。 | 已注释 | — |
| [0x135b30](0x135b30.c) | \`tplg\_elem\_new\` | 将调用转交给 tplg\_elem\_new，不传入参数。 | 已注释 | — |
| [0x135b40](0x135b40.c) | \`\_snd\_pcm\_hw\_param\_refine\` | 将调用转交给 \_snd\_pcm\_hw\_param\_refine，不传入参数。 | 已注释 | — |
| [0x135b50](0x135b50.c) | \`snd\_seq\_event\_input\` | 将调用转交给 snd\_seq\_event\_input，不传入参数。 | 已注释 | — |
| [0x135b60](0x135b60.c) | \`snd\_dlsym\` | 将调用转交给 snd\_dlsym，不传入参数。 | 已注释 | — |
| [0x135b70](0x135b70.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x135b80](0x135b80.c) | \`snd\_pcm\_info\_get\_id\` | 将调用转交给 snd\_pcm\_info\_get\_id，不传入参数。 | 已注释 | — |
| [0x135b90](0x135b90.c) | \`device\_status\` | 将调用转交给 device\_status，不传入参数。 | 已注释 | — |
| [0x135ba0](0x135ba0.c) | \`snd\_card\_get\_index\` | 将调用转交给 snd\_card\_get\_index，不传入参数。 | 已注释 | — |
| [0x135bb0](0x135bb0.c) | \`\_snd\_pcm\_make\_single\_query\_chmaps\` | 将调用转交给 \_snd\_pcm\_make\_single\_query\_chmaps，不传入参数。 | 已注释 | — |
| [0x135bc0](0x135bc0.c) | \`snd1\_pcm\_alaw\_decode\` | 将调用转交给 snd1\_pcm\_alaw\_decode，不传入参数。 | 已注释 | — |
| [0x135bd0](0x135bd0.c) | \`snd\_mixer\_selem\_id\_malloc\` | 将调用转交给 snd\_mixer\_selem\_id\_malloc，不传入参数。 | 已注释 | — |
| [0x135be0](0x135be0.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 将调用转发给外部函数 \_IO\_putc。 | 外部符号 | 调用约定未知 |
| [0x135bf0](0x135bf0.c) | \`&lt;EXTERNAL&gt;::pow\` | 将调用转发给外部函数 pow。 | 外部符号 | 调用约定未知 |
| [0x135c00](0x135c00.c) | \`snd\_pcm\_reset\` | 将调用转交给 snd\_pcm\_reset，不传入参数。 | 已注释 | — |
| [0x135c10](0x135c10.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x135c20](0x135c20.c) | \`snd\_pcm\_hook\_get\_private\` | 将调用转交给 snd\_pcm\_hook\_get\_private，不传入参数。 | 已注释 | — |
| [0x135c30](0x135c30.c) | \`snd\_ctl\_elem\_tlv\_command\` | 将调用转交给 snd\_ctl\_elem\_tlv\_command，不传入参数。 | 已注释 | — |
| [0x135c40](0x135c40.c) | \`snd\_pcm\_subformat\_mask\_copy\` | 将调用转交给 snd\_pcm\_subformat\_mask\_copy，不传入参数。 | 已注释 | — |
| [0x135c50](0x135c50.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x135c60](0x135c60.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 将调用转发给外部函数 shmctl。 | 外部符号 | 调用约定未知 |
| [0x135c70](0x135c70.c) | \`&lt;EXTERNAL&gt;::uselocale\` | 将调用转发给外部函数 uselocale。 | 外部符号 | 调用约定未知 |
| [0x135c80](0x135c80.c) | \`snd\_hctl\_elem\_get\_callback\_private\` | 将调用转交给 snd\_hctl\_elem\_get\_callback\_private，不传入参数。 | 已注释 | — |
| [0x135c90](0x135c90.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_time\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_buffer\_time\_min，不传入参数。 | 已注释 | — |
| [0x135ca0](0x135ca0.c) | \`snd\_pcm\_info\_get\_device\` | 将调用转交给 snd\_pcm\_info\_get\_device，不传入参数。 | 已注释 | — |
| [0x135cb0](0x135cb0.c) | \`&lt;EXTERNAL&gt;::freelocale\` | 将调用转发给外部函数 freelocale。 | 外部符号 | 调用约定未知 |
| [0x135cc0](0x135cc0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x135cd0](0x135cd0.c) | \`snd\_pcm\_mmap\_readi\` | 将调用转交给 snd\_pcm\_mmap\_readi，不传入参数。 | 已注释 | — |
| [0x135ce0](0x135ce0.c) | \`snd\_hctl\_open\` | 将调用转交给 snd\_hctl\_open，不传入参数。 | 已注释 | — |
| [0x135cf0](0x135cf0.c) | \`snd\_pcm\_share\_open\` | 将调用转交给 snd\_pcm\_share\_open，不传入参数。 | 已注释 | — |
| [0x135d00](0x135d00.c) | \`snd\_config\_get\_id\` | 将调用转交给 snd\_config\_get\_id，不传入参数。 | 已注释 | — |
| [0x135d10](0x135d10.c) | \`snd1\_ext\_parm\_interval\_refine\` | 将调用转交给 snd1\_ext\_parm\_interval\_refine，不传入参数。 | 已注释 | — |
| [0x135d20](0x135d20.c) | \`snd1\_pcm\_new\` | 将调用转交给 snd1\_pcm\_new，不传入参数。 | 已注释 | — |
| [0x135d30](0x135d30.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 将调用转发给外部函数 getgrnam\_r。 | 外部符号 | 调用约定未知 |
| [0x135d40](0x135d40.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_size\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x135d50](0x135d50.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x135d60](0x135d60.c) | \`snd1\_pcm\_generic\_query\_chmaps\` | 将调用转交给 snd1\_pcm\_generic\_query\_chmaps，不传入参数。 | 已注释 | — |
| [0x135d70](0x135d70.c) | \`snd\_pcm\_format\_value\` | 将调用转交给 snd\_pcm\_format\_value，不传入参数。 | 已注释 | — |
| [0x135d80](0x135d80.c) | \`snd\_pcm\_sw\_params\_set\_silence\_threshold\` | 将调用转交给 snd\_pcm\_sw\_params\_set\_silence\_threshold，不传入参数。 | 已注释 | — |
| [0x135d90](0x135d90.c) | \`snd\_seq\_close\` | 将调用转交给 snd\_seq\_close，不传入参数。 | 已注释 | — |
| [0x135da0](0x135da0.c) | \`pcm\_avail\_update\` | 将调用转交给 pcm\_avail\_update，不传入参数。 | 已注释 | — |
| [0x135db0](0x135db0.c) | \`snd1\_pcm\_direct\_server\_discard\` | 将调用转交给 snd1\_pcm\_direct\_server\_discard，不传入参数。 | 已注释 | — |
| [0x135dc0](0x135dc0.c) | \`tplg\_elem\_new\_common\` | 将调用转交给 tplg\_elem\_new\_common，不传入参数。 | 已注释 | — |
| [0x135dd0](0x135dd0.c) | \`snd1\_pcm\_set\_hw\_ptr\` | 将调用转交给 snd1\_pcm\_set\_hw\_ptr，不传入参数。 | 已注释 | — |
| [0x135de0](0x135de0.c) | \`snd1\_dlobj\_cache\_get\` | 将调用转交给 snd1\_dlobj\_cache\_get，不传入参数。 | 已注释 | — |
| [0x135df0](0x135df0.c) | \`snd\_ctl\_card\_info\` | 将调用转交给 snd\_ctl\_card\_info，不传入参数。 | 已注释 | — |
| [0x135e00](0x135e00.c) | \`snd\_pcm\_info\_set\_device\` | 将调用转交给 snd\_pcm\_info\_set\_device，不传入参数。 | 已注释 | — |
| [0x135e10](0x135e10.c) | \`snd\_mixer\_elem\_remove\` | 将调用转交给 snd\_mixer\_elem\_remove，不传入参数。 | 已注释 | — |
| [0x135e20](0x135e20.c) | \`snd\_ctl\_add\_enumerated\_elem\_set\` | 将调用转交给 snd\_ctl\_add\_enumerated\_elem\_set，不传入参数。 | 已注释 | — |
| [0x135e30](0x135e30.c) | \`snd\_ctl\_read\` | 将调用转交给 snd\_ctl\_read，不传入参数。 | 已注释 | — |
| [0x135e40](0x135e40.c) | \`snd\_config\_get\_real\` | 将调用转交给 snd\_config\_get\_real，不传入参数。 | 已注释 | — |
| [0x135e50](0x135e50.c) | \`snd1\_interval\_muldivk\` | 将调用转交给 snd1\_interval\_muldivk，不传入参数。 | 已注释 | — |
| [0x135e60](0x135e60.c) | \`snd\_hwdep\_info\_set\_device\` | 将调用转交给 snd\_hwdep\_info\_set\_device，不传入参数。 | 已注释 | — |
| [0x135e70](0x135e70.c) | \`uc\_mgr\_free\_value\` | 将调用转交给 uc\_mgr\_free\_value，不传入参数。 | 已注释 | — |
| [0x135e80](0x135e80.c) | \`snd\_ctl\_elem\_id\_get\_interface\` | 将调用转交给 snd\_ctl\_elem\_id\_get\_interface，不传入参数。 | 已注释 | — |
| [0x135e90](0x135e90.c) | \`snd\_seq\_client\_id\` | 将调用转交给 snd\_seq\_client\_id，不传入参数。 | 已注释 | — |
| [0x135ea0](0x135ea0.c) | \`snd\_mixer\_elem\_detach\` | 将调用转交给 snd\_mixer\_elem\_detach，不传入参数。 | 已注释 | — |
| [0x135eb0](0x135eb0.c) | \`snd\_ctl\_card\_info\_get\_id\` | 将调用转交给 snd\_ctl\_card\_info\_get\_id，不传入参数。 | 已注释 | — |
| [0x135ec0](0x135ec0.c) | \`snd\_ctl\_elem\_value\_set\_integer64\` | 将调用转交给 snd\_ctl\_elem\_value\_set\_integer64，不传入参数。 | 已注释 | — |
| [0x135ed0](0x135ed0.c) | \`snd\_config\_expand\` | 将调用转交给 snd\_config\_expand，不传入参数。 | 已注释 | — |
| [0x135ee0](0x135ee0.c) | \`snd\_pcm\_hw\_params\_get\_channels\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_channels，不传入参数。 | 已注释 | — |
| [0x135ef0](0x135ef0.c) | \`snd\_timer\_start\` | 将调用转交给 snd\_timer\_start，不传入参数。 | 已注释 | — |
| [0x135f00](0x135f00.c) | \`tplg\_add\_dai\_object\` | 将调用转交给 tplg\_add\_dai\_object，不传入参数。 | 已注释 | — |
| [0x135f10](0x135f10.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x135f20](0x135f20.c) | \`pcm\_close\` | 将调用转交给 pcm\_close，不传入参数。 | 已注释 | — |
| [0x135f30](0x135f30.c) | \`snd\_pcm\_lfloat\_open\` | 将调用转交给 snd\_pcm\_lfloat\_open，不传入参数。 | 已注释 | — |
| [0x135f40](0x135f40.c) | \`snd\_hctl\_load\` | 将调用转交给 snd\_hctl\_load，不传入参数。 | 已注释 | — |
| [0x135f50](0x135f50.c) | \`snd\_config\_hook\_load\` | 将调用转交给 snd\_config\_hook\_load，不传入参数。 | 已注释 | — |
| [0x135f60](0x135f60.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 将调用转发给外部函数 ungetc。 | 外部符号 | 调用约定未知 |
| [0x135f70](0x135f70.c) | \`snd\_seq\_set\_client\_pool\` | 将调用转交给 snd\_seq\_set\_client\_pool，不传入参数。 | 已注释 | — |
| [0x135f80](0x135f80.c) | \`snd\_pcm\_hw\_params\_get\_rate\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_rate，不传入参数。 | 已注释 | — |
| [0x135f90](0x135f90.c) | \`\_snd\_pcm\_hw\_param\_set\_max\` | 将调用转交给 \_snd\_pcm\_hw\_param\_set\_max，不传入参数。 | 已注释 | — |
| [0x135fa0](0x135fa0.c) | \`\_snd\_pcm\_hw\_param\_set\_min\` | 将调用转交给 \_snd\_pcm\_hw\_param\_set\_min，不传入参数。 | 已注释 | — |
| [0x135fb0](0x135fb0.c) | \`snd\_hctl\_open\_ctl\` | 将调用转交给 snd\_hctl\_open\_ctl，不传入参数。 | 已注释 | — |
| [0x135fc0](0x135fc0.c) | \`snd\_pcm\_format\_mask\_none\` | 将调用转交给 snd\_pcm\_format\_mask\_none，不传入参数。 | 已注释 | — |
| [0x135fd0](0x135fd0.c) | \`snd\_hctl\_elem\_set\_callback\_private\` | 将调用转交给 snd\_hctl\_elem\_set\_callback\_private，不传入参数。 | 已注释 | — |
| [0x135fe0](0x135fe0.c) | \`snd\_input\_buffer\_open\` | 将调用转交给 snd\_input\_buffer\_open，不传入参数。 | 已注释 | — |
| [0x135ff0](0x135ff0.c) | \`snd\_pcm\_hw\_params\_set\_format\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_format，不传入参数。 | 已注释 | — |
| [0x136000](0x136000.c) | \`snd1\_pcm\_generic\_may\_wait\_for\_avail\_min\` | 将调用转交给 snd1\_pcm\_generic\_may\_wait\_for\_avail\_min，不传入参数。 | 已注释 | — |
| [0x136010](0x136010.c) | \`snd\_card\_get\_name\` | 将调用转交给 snd\_card\_get\_name，不传入参数。 | 已注释 | — |
| [0x136020](0x136020.c) | \`snd\_hctl\_elem\_get\_name\` | 将调用转交给 snd\_hctl\_elem\_get\_name，不传入参数。 | 已注释 | — |
| [0x136030](0x136030.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x136040](0x136040.c) | \`snd\_hctl\_elem\_set\_callback\` | 将调用转交给 snd\_hctl\_elem\_set\_callback，不传入参数。 | 已注释 | — |
| [0x136050](0x136050.c) | \`snd\_pcm\_chmap\_parse\_string\` | 将调用转交给 snd\_pcm\_chmap\_parse\_string，不传入参数。 | 已注释 | — |
| [0x136060](0x136060.c) | \`snd\_ctl\_async\` | 将调用转交给 snd\_ctl\_async，不传入参数。 | 已注释 | — |
| [0x136070](0x136070.c) | \`&lt;EXTERNAL&gt;::shmget\` | 将调用转发给外部函数 shmget。 | 外部符号 | 调用约定未知 |
| [0x136080](0x136080.c) | \`snd1\_interval\_muldiv\` | 将调用转交给 snd1\_interval\_muldiv，不传入参数。 | 已注释 | — |
| [0x136090](0x136090.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x1360a0](0x1360a0.c) | \`snd\_ctl\_elem\_write\` | 将调用转交给 snd\_ctl\_elem\_write，不传入参数。 | 已注释 | — |
| [0x1360b0](0x1360b0.c) | \`snd\_pcm\_hw\_params\_set\_periods\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_periods\_first，不传入参数。 | 已注释 | — |
| [0x1360c0](0x1360c0.c) | \`snd\_hctl\_get\_callback\_private\` | 将调用转交给 snd\_hctl\_get\_callback\_private，不传入参数。 | 已注释 | — |
| [0x1360d0](0x1360d0.c) | \`boundary\_nearer\` | 将调用转交给 boundary\_nearer，不传入参数。 | 已注释 | — |
| [0x1360e0](0x1360e0.c) | \`snd\_output\_puts\` | 将调用转交给 snd\_output\_puts，不传入参数。 | 已注释 | — |
| [0x1360f0](0x1360f0.c) | \`tplg\_add\_pcm\_object\` | 将调用转交给 tplg\_add\_pcm\_object，不传入参数。 | 已注释 | — |
| [0x136100](0x136100.c) | \`snd\_pcm\_async\` | 将调用转交给 snd\_pcm\_async，不传入参数。 | 已注释 | — |
| [0x136110](0x136110.c) | \`snd\_pcm\_rewind\` | 将调用转交给 snd\_pcm\_rewind，不传入参数。 | 已注释 | — |
| [0x136120](0x136120.c) | \`snd\_hwdep\_info\_get\_name\` | 将调用转交给 snd\_hwdep\_info\_get\_name，不传入参数。 | 已注释 | — |
| [0x136130](0x136130.c) | \`snd\_pcm\_hw\_params\_set\_channels\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_channels\_first，不传入参数。 | 已注释 | — |
| [0x136140](0x136140.c) | \`snd\_pcm\_start\` | 将调用转交给 snd\_pcm\_start，不传入参数。 | 已注释 | — |
| [0x136150](0x136150.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x136160](0x136160.c) | \`snd\_pcm\_copy\_open\` | 将调用转交给 snd\_pcm\_copy\_open，不传入参数。 | 已注释 | — |
| [0x136170](0x136170.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x136180](0x136180.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x136190](0x136190.c) | \`snd\_tlv\_convert\_to\_dB\` | 将调用转交给 snd\_tlv\_convert\_to\_dB，不传入参数。 | 已注释 | — |
| [0x1361a0](0x1361a0.c) | \`bag\_empty\` | 将调用转交给 bag\_empty，不传入参数。 | 已注释 | — |
| [0x1361b0](0x1361b0.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x1361c0](0x1361c0.c) | \`snd\_pcm\_direct\_slave\_recover\` | 将调用转交给 snd\_pcm\_direct\_slave\_recover，不传入参数。 | 已注释 | — |
| [0x1361d0](0x1361d0.c) | \`snd\_pcm\_status\` | 将调用转交给 snd\_pcm\_status，不传入参数。 | 已注释 | — |
| [0x1361e0](0x1361e0.c) | \`snd\_pcm\_lfloat\_get\_s32\_index\` | 将调用转交给 snd\_pcm\_lfloat\_get\_s32\_index，不传入参数。 | 已注释 | — |
| [0x1361f0](0x1361f0.c) | \`snd1\_pcm\_linear\_get\_index\` | 将调用转交给 snd1\_pcm\_linear\_get\_index，不传入参数。 | 已注释 | — |
| [0x136200](0x136200.c) | \`\_\_snd\_pcm\_mmap\_commit\` | 将调用转交给 \_\_snd\_pcm\_mmap\_commit，不传入参数。 | 已注释 | — |
| [0x136210](0x136210.c) | \`snd\_config\_iterator\_end\` | 将调用转交给 snd\_config\_iterator\_end，不传入参数。 | 已注释 | — |
| [0x136220](0x136220.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x136230](0x136230.c) | \`&lt;EXTERNAL&gt;::strndup\` | 将调用转发给外部函数 strndup。 | 外部符号 | 调用约定未知 |
| [0x136240](0x136240.c) | \`snd\_timer\_hw\_open\` | 将调用转交给 snd\_timer\_hw\_open，不传入参数。 | 已注释 | — |
| [0x136250](0x136250.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_time\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_buffer\_time\_max，不传入参数。 | 已注释 | — |
| [0x136260](0x136260.c) | \`snd\_timer\_close\` | 将调用转交给 snd\_timer\_close，不传入参数。 | 已注释 | — |
| [0x136270](0x136270.c) | \`snd\_config\_update\_r\` | 将调用转交给 snd\_config\_update\_r，不传入参数。 | 已注释 | — |
| [0x136280](0x136280.c) | \`snd\_config\_topdir\` | 将调用转交给 snd\_config\_topdir，不传入参数。 | 已注释 | — |
| [0x136290](0x136290.c) | \`snd\_pcm\_hook\_remove\` | 将调用转交给 snd\_pcm\_hook\_remove，不传入参数。 | 已注释 | — |
| [0x1362a0](0x1362a0.c) | \`snd1\_pcm\_hw\_open\_fd\` | 将调用转交给 snd1\_pcm\_hw\_open\_fd，不传入参数。 | 已注释 | — |
| [0x1362b0](0x1362b0.c) | \`\_snd\_pcm\_hw\_param\_set\_interval\` | 将调用转交给 \_snd\_pcm\_hw\_param\_set\_interval，不传入参数。 | 已注释 | — |
| [0x1362c0](0x1362c0.c) | \`snd\_pcm\_format\_unsigned\` | 将调用转交给 snd\_pcm\_format\_unsigned，不传入参数。 | 已注释 | — |
| [0x1362d0](0x1362d0.c) | \`snd\_mixer\_class\_set\_private\_free\` | 将调用转交给 snd\_mixer\_class\_set\_private\_free，不传入参数。 | 已注释 | — |
| [0x1362e0](0x1362e0.c) | \`snd\_mixer\_selem\_id\_set\_name\` | 将调用转交给 snd\_mixer\_selem\_id\_set\_name，不传入参数。 | 已注释 | — |
| [0x1362f0](0x1362f0.c) | \`snd\_seq\_drop\_input\_buffer\` | 将调用转交给 snd\_seq\_drop\_input\_buffer，不传入参数。 | 已注释 | — |
| [0x136300](0x136300.c) | \`snd1\_pcm\_hw\_param\_set\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last，不传入参数。 | 已注释 | — |
| [0x136310](0x136310.c) | \`snd\_ctl\_open\` | 将调用转交给 snd\_ctl\_open，不传入参数。 | 已注释 | — |
| [0x136320](0x136320.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x136330](0x136330.c) | \`snd\_mixer\_class\_set\_event\` | 将调用转交给 snd\_mixer\_class\_set\_event，不传入参数。 | 已注释 | — |
| [0x136340](0x136340.c) | \`\_snd\_ctl\_poll\_descriptor\` | 将调用转交给 \_snd\_ctl\_poll\_descriptor，不传入参数。 | 已注释 | — |
| [0x136350](0x136350.c) | \`snd\_mixer\_selem\_has\_playback\_channel\` | 将调用转交给 snd\_mixer\_selem\_has\_playback\_channel，不传入参数。 | 已注释 | — |
| [0x136360](0x136360.c) | \`snd\_config\_searcha\_hooks\` | 将调用转交给 snd\_config\_searcha\_hooks，不传入参数。 | 已注释 | — |
| [0x136370](0x136370.c) | \`snd1\_ext\_parm\_set\_list\` | 将调用转交给 snd1\_ext\_parm\_set\_list，不传入参数。 | 已注释 | — |
| [0x136380](0x136380.c) | \`snd\_ctl\_elem\_id\_get\_index\` | 将调用转交给 snd\_ctl\_elem\_id\_get\_index，不传入参数。 | 已注释 | — |
| [0x136390](0x136390.c) | \`page\_align\` | 将调用转交给 page\_align，不传入参数。 | 已注释 | — |
| [0x1363a0](0x1363a0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_vfscanf\` | 将调用转发给外部函数 \_\_isoc99\_vfscanf。 | 外部符号 | — |
| [0x1363b0](0x1363b0.c) | \`snd\_card\_next\` | 将调用转交给 snd\_card\_next，不传入参数。 | 已注释 | — |
| [0x1363c0](0x1363c0.c) | \`snd1\_pcm\_direct\_semaphore\_create\_or\_connect\` | 将调用转交给 snd1\_pcm\_direct\_semaphore\_create\_or\_connect，不传入参数。 | 已注释 | — |
| [0x1363d0](0x1363d0.c) | \`snd\_pcm\_hw\_params\_dump\` | 将调用转交给 snd\_pcm\_hw\_params\_dump，不传入参数。 | 已注释 | — |
| [0x1363e0](0x1363e0.c) | \`snd\_config\_get\_bool\_ascii\` | 将调用转交给 snd\_config\_get\_bool\_ascii，不传入参数。 | 已注释 | — |
| [0x1363f0](0x1363f0.c) | \`snd\_ctl\_elem\_info\_get\_item\_name\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_item\_name，不传入参数。 | 已注释 | — |
| [0x136400](0x136400.c) | \`snd1\_pcm\_generic\_hw\_free\` | 将调用转交给 snd1\_pcm\_generic\_hw\_free，不传入参数。 | 已注释 | — |
| [0x136410](0x136410.c) | \`snd\_pcm\_hw\_params\_get\_tick\_time\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_tick\_time\_min，不传入参数。 | 已注释 | — |
| [0x136420](0x136420.c) | \`snd\_rawmidi\_info\_get\_name\` | 将调用转交给 snd\_rawmidi\_info\_get\_name，不传入参数。 | 已注释 | — |
| [0x136430](0x136430.c) | \`snd\_pcm\_tstamp\_type\_name\` | 将调用转交给 snd\_pcm\_tstamp\_type\_name，不传入参数。 | 已注释 | — |
| [0x136440](0x136440.c) | \`bag\_free\` | 将调用转交给 bag\_free，不传入参数。 | 已注释 | — |
| [0x136450](0x136450.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x136460](0x136460.c) | \`snd1\_pcm\_hw\_param\_set\_near\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_near，不传入参数。 | 已注释 | — |
| [0x136470](0x136470.c) | \`snd\_mixer\_attach\` | 将调用转交给 snd\_mixer\_attach，不传入参数。 | 已注释 | — |
| [0x136480](0x136480.c) | \`snd\_mixer\_selem\_has\_playback\_volume\_joined\` | 将调用转交给 snd\_mixer\_selem\_has\_playback\_volume\_joined，不传入参数。 | 已注释 | — |
| [0x136490](0x136490.c) | \`snd\_mixer\_selem\_id\_get\_index\` | 将调用转交给 snd\_mixer\_selem\_id\_get\_index，不传入参数。 | 已注释 | — |
| [0x1364a0](0x1364a0.c) | \`snd\_pcm\_munmap\` | 将调用转交给 snd\_pcm\_munmap，不传入参数。 | 已注释 | — |
| [0x1364b0](0x1364b0.c) | \`snd\_ctl\_elem\_info\_set\_item\` | 将调用转交给 snd\_ctl\_elem\_info\_set\_item，不传入参数。 | 已注释 | — |
| [0x1364c0](0x1364c0.c) | \`snd\_pcm\_free\_chmaps\` | 将调用转交给 snd\_pcm\_free\_chmaps，不传入参数。 | 已注释 | — |
| [0x1364d0](0x1364d0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x1364e0](0x1364e0.c) | \`snd\_ctl\_elem\_id\_malloc\` | 将调用转交给 snd\_ctl\_elem\_id\_malloc，不传入参数。 | 已注释 | — |
| [0x1364f0](0x1364f0.c) | \`snd\_pcm\_delay\` | 将调用转交给 snd\_pcm\_delay，不传入参数。 | 已注释 | — |
| [0x136500](0x136500.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x136510](0x136510.c) | \`snd\_pcm\_sw\_params\_get\_stop\_threshold\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_stop\_threshold，不传入参数。 | 已注释 | — |
| [0x136520](0x136520.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x136530](0x136530.c) | \`snd\_mixer\_elem\_get\_type\` | 将调用转交给 snd\_mixer\_elem\_get\_type，不传入参数。 | 已注释 | — |
| [0x136540](0x136540.c) | \`snd\_ctl\_add\_integer64\_elem\_set\` | 将调用转交给 snd\_ctl\_add\_integer64\_elem\_set，不传入参数。 | 已注释 | — |
| [0x136550](0x136550.c) | \`snd\_pcm\_format\_mask\_test\` | 将调用转交给 snd\_pcm\_format\_mask\_test，不传入参数。 | 已注释 | — |
| [0x136560](0x136560.c) | \`snd\_ctl\_elem\_iface\_name\` | 将调用转交给 snd\_ctl\_elem\_iface\_name，不传入参数。 | 已注释 | — |
| [0x136570](0x136570.c) | \`pcm\_fmode\_open\` | 将调用转交给 pcm\_fmode\_open，不传入参数。 | 已注释 | — |
| [0x136580](0x136580.c) | \`snd\_pcm\_dump\` | 将调用转交给 snd\_pcm\_dump，不传入参数。 | 已注释 | — |
| [0x136590](0x136590.c) | \`snd1\_pcm\_hw\_param\_refine\_near\` | 将调用转交给 snd1\_pcm\_hw\_param\_refine\_near，不传入参数。 | 已注释 | — |
| [0x1365a0](0x1365a0.c) | \`&lt;EXTERNAL&gt;::log\` | 将调用转发给外部函数 log。 | 外部符号 | 调用约定未知 |
| [0x1365b0](0x1365b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1365c0](0x1365c0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x1365d0](0x1365d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x1365e0](0x1365e0.c) | \`snd\_mixer\_selem\_set\_capture\_switch\` | 将调用转交给 snd\_mixer\_selem\_set\_capture\_switch，不传入参数。 | 已注释 | — |
| [0x1365f0](0x1365f0.c) | \`snd\_midi\_event\_encode\` | 将调用转交给 snd\_midi\_event\_encode，不传入参数。 | 已注释 | — |
| [0x136600](0x136600.c) | \`snd1\_pcm\_hw\_param\_set\_integer\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_integer，不传入参数。 | 已注释 | — |
| [0x136610](0x136610.c) | \`snd\_output\_putc\` | 将调用转交给 snd\_output\_putc，不传入参数。 | 已注释 | — |
| [0x136620](0x136620.c) | \`snd\_pcm\_sw\_params\_set\_avail\_min\` | 将调用转交给 snd\_pcm\_sw\_params\_set\_avail\_min，不传入参数。 | 已注释 | — |
| [0x136630](0x136630.c) | \`snd\_pcm\_access\_name\` | 将调用转交给 snd\_pcm\_access\_name，不传入参数。 | 已注释 | — |
| [0x136640](0x136640.c) | \`\_snd\_conf\_generic\_id\` | 将调用转交给 \_snd\_conf\_generic\_id，不传入参数。 | 已注释 | — |
| [0x136650](0x136650.c) | \`snd1\_pcm\_plugin\_rewind\` | 将调用转交给 snd1\_pcm\_plugin\_rewind，不传入参数。 | 已注释 | — |
| [0x136660](0x136660.c) | \`snd1\_pcm\_linear\_convert\_index\` | 将调用转交给 snd1\_pcm\_linear\_convert\_index，不传入参数。 | 已注释 | — |
| [0x136670](0x136670.c) | \`snd1\_pcm\_hw\_param\_get\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_max，不传入参数。 | 已注释 | — |
| [0x136680](0x136680.c) | \`snd\_pcm\_hook\_set\_private\` | 将调用转交给 snd\_pcm\_hook\_set\_private，不传入参数。 | 已注释 | — |
| [0x136690](0x136690.c) | \`snd1\_ext\_parm\_mask\_refine\` | 将调用转交给 snd1\_ext\_parm\_mask\_refine，不传入参数。 | 已注释 | — |
| [0x1366a0](0x1366a0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x1366b0](0x1366b0.c) | \`snd\_pcm\_bytes\_to\_frames\` | 将调用转交给 snd\_pcm\_bytes\_to\_frames，不传入参数。 | 已注释 | — |
| [0x1366c0](0x1366c0.c) | \`pcm\_format\_to\_bits\` | 将调用转交给 pcm\_format\_to\_bits，不传入参数。 | 已注释 | — |
| [0x1366d0](0x1366d0.c) | \`bag\_add\` | 将调用转交给 bag\_add，不传入参数。 | 已注释 | — |
| [0x1366e0](0x1366e0.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_time\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_buffer\_time，不传入参数。 | 已注释 | — |
| [0x1366f0](0x1366f0.c) | \`tplg\_elem\_lookup\` | 将调用转交给 tplg\_elem\_lookup，不传入参数。 | 已注释 | — |
| [0x136700](0x136700.c) | \`snd\_config\_make\_compound\` | 将调用转交给 snd\_config\_make\_compound，不传入参数。 | 已注释 | — |
| [0x136710](0x136710.c) | \`snd\_midi\_event\_free\` | 将调用转交给 snd\_midi\_event\_free，不传入参数。 | 已注释 | — |
| [0x136720](0x136720.c) | \`snd\_pcm\_info\` | 将调用转交给 snd\_pcm\_info，不传入参数。 | 已注释 | — |
| [0x136730](0x136730.c) | \`pcm\_start\` | 将调用转交给 pcm\_start，不传入参数。 | 已注释 | — |
| [0x136740](0x136740.c) | \`snd\_pcm\_htimestamp\` | 将调用转交给 snd\_pcm\_htimestamp，不传入参数。 | 已注释 | — |
| [0x136750](0x136750.c) | \`snd\_device\_name\_free\_hint\` | 将调用转交给 snd\_device\_name\_free\_hint，不传入参数。 | 已注释 | — |
| [0x136760](0x136760.c) | \`snd\_ctl\_card\_info\_get\_longname\` | 将调用转交给 snd\_ctl\_card\_info\_get\_longname，不传入参数。 | 已注释 | — |
| [0x136770](0x136770.c) | \`snd\_ctl\_elem\_id\_free\` | 将调用转交给 snd\_ctl\_elem\_id\_free。 | 已注释 | 调用约定未知 |
| [0x136780](0x136780.c) | \`snd\_pcm\_route\_determine\_ttable\` | 将调用转交给 snd\_pcm\_route\_determine\_ttable，不传入参数。 | 已注释 | — |
| [0x136790](0x136790.c) | \`snd1\_pcm\_mmap\_hw\_backward\` | 将调用转交给 snd1\_pcm\_mmap\_hw\_backward，不传入参数。 | 已注释 | — |
| [0x1367a0](0x1367a0.c) | \`&lt;EXTERNAL&gt;::mlock\` | 将调用转发给外部函数 mlock。 | 外部符号 | 调用约定未知 |
| [0x1367b0](0x1367b0.c) | \`snd\_pcm\_areas\_copy\` | 将调用转交给 snd\_pcm\_areas\_copy，不传入参数。 | 已注释 | — |
| [0x1367c0](0x1367c0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x1367d0](0x1367d0.c) | \`snd\_pcm\_hw\_params\_get\_tick\_time\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_tick\_time\_max，不传入参数。 | 已注释 | — |
| [0x1367e0](0x1367e0.c) | \`snd\_ctl\_hw\_open\` | 将调用转交给 snd\_ctl\_hw\_open，不传入参数。 | 已注释 | — |
| [0x1367f0](0x1367f0.c) | \`snd1\_pcm\_direct\_initialize\_slave\` | 将调用转交给 snd1\_pcm\_direct\_initialize\_slave，不传入参数。 | 已注释 | — |
| [0x136800](0x136800.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_buffer\_size\_first，不传入参数。 | 已注释 | — |
| [0x136810](0x136810.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x136820](0x136820.c) | \`snd\_hctl\_first\_elem\` | 将调用转交给 snd\_hctl\_first\_elem，不传入参数。 | 已注释 | — |
| [0x136830](0x136830.c) | \`snd\_hctl\_set\_callback\` | 将调用转交给 snd\_hctl\_set\_callback，不传入参数。 | 已注释 | — |
| [0x136840](0x136840.c) | \`snd\_ctl\_rawmidi\_prefer\_subdevice\` | 将调用转交给 snd\_ctl\_rawmidi\_prefer\_subdevice，不传入参数。 | 已注释 | — |
| [0x136850](0x136850.c) | \`snd\_mixer\_class\_unregister\` | 将调用转交给 snd\_mixer\_class\_unregister，不传入参数。 | 已注释 | — |
| [0x136860](0x136860.c) | \`snd\_sctl\_build\` | 将调用转交给 snd\_sctl\_build，不传入参数。 | 已注释 | — |
| [0x136870](0x136870.c) | \`snd\_strerror\` | 将调用转交给 snd\_strerror，不传入参数。 | 已注释 | — |
| [0x136880](0x136880.c) | \`snd1\_dlobj\_cache\_put\` | 将调用转交给 snd1\_dlobj\_cache\_put，不传入参数。 | 已注释 | — |
| [0x136890](0x136890.c) | \`snd\_pcm\_hw\_params\_get\_period\_time\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_period\_time\_min，不传入参数。 | 已注释 | — |
| [0x1368a0](0x1368a0.c) | \`snd\_ctl\_elem\_id\_set\_index\` | 将调用转交给 snd\_ctl\_elem\_id\_set\_index，不传入参数。 | 已注释 | — |
| [0x1368b0](0x1368b0.c) | \`snd\_pcm\_mmap\_commit\` | 将调用转交给 snd\_pcm\_mmap\_commit，不传入参数。 | 已注释 | — |
| [0x1368c0](0x1368c0.c) | \`snd\_ctl\_elem\_id\_get\_subdevice\` | 将调用转交给 snd\_ctl\_elem\_id\_get\_subdevice，不传入参数。 | 已注释 | — |
| [0x1368d0](0x1368d0.c) | \`snd\_seq\_create\_queue\` | 将调用转交给 snd\_seq\_create\_queue，不传入参数。 | 已注释 | — |
| [0x1368e0](0x1368e0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x1368f0](0x1368f0.c) | \`snd\_pcm\_poll\_descriptors\_revents\` | 将调用转交给 snd\_pcm\_poll\_descriptors\_revents，不传入参数。 | 已注释 | — |
| [0x136900](0x136900.c) | \`snd1\_pcm\_hw\_refine\_soft\` | 将调用转交给 snd1\_pcm\_hw\_refine\_soft，不传入参数。 | 已注释 | — |
| [0x136910](0x136910.c) | \`snd\_ctl\_elem\_info\_get\_max\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_max，不传入参数。 | 已注释 | — |
| [0x136920](0x136920.c) | \`\_snd\_pcm\_hw\_param\_set\_mask\` | 将调用转交给 \_snd\_pcm\_hw\_param\_set\_mask，不传入参数。 | 已注释 | — |
| [0x136930](0x136930.c) | \`snd\_ctl\_elem\_id\_get\_name\` | 将调用转交给 snd\_ctl\_elem\_id\_get\_name，不传入参数。 | 已注释 | — |
| [0x136940](0x136940.c) | \`snd\_config\_set\_string\` | 将调用转交给 snd\_config\_set\_string，不传入参数。 | 已注释 | — |
| [0x136950](0x136950.c) | \`snd\_hctl\_nonblock\` | 将调用转交给 snd\_hctl\_nonblock，不传入参数。 | 已注释 | — |
| [0x136960](0x136960.c) | \`snd\_seq\_sync\_output\_queue\` | 将调用转交给 snd\_seq\_sync\_output\_queue，不传入参数。 | 已注释 | — |
| [0x136970](0x136970.c) | \`snd\_midi\_event\_decode\` | 将调用转交给 snd\_midi\_event\_decode，不传入参数。 | 已注释 | — |
| [0x136980](0x136980.c) | \`snd\_pcm\_info\_set\_stream\` | 将调用转交给 snd\_pcm\_info\_set\_stream，不传入参数。 | 已注释 | — |
| [0x136990](0x136990.c) | \`snd\_pcm\_hw\_params\_current\` | 将调用转交给 snd\_pcm\_hw\_params\_current，不传入参数。 | 已注释 | — |
| [0x1369a0](0x1369a0.c) | \`snd\_tlv\_convert\_from\_dB\` | 将调用转交给 snd\_tlv\_convert\_from\_dB，不传入参数。 | 已注释 | — |
| [0x1369b0](0x1369b0.c) | \`snd1\_pcm\_direct\_initialize\_poll\_fd\` | 将调用转交给 snd1\_pcm\_direct\_initialize\_poll\_fd，不传入参数。 | 已注释 | — |
| [0x1369c0](0x1369c0.c) | \`snd\_ctl\_elem\_tlv\_write\` | 将调用转交给 snd\_ctl\_elem\_tlv\_write，不传入参数。 | 已注释 | — |
| [0x1369d0](0x1369d0.c) | \`snd\_pcm\_access\_mask\_reset\` | 将调用转交给 snd\_pcm\_access\_mask\_reset，不传入参数。 | 已注释 | — |
| [0x1369e0](0x1369e0.c) | \`snd\_ctl\_shm\_open\` | 将调用转交给 snd\_ctl\_shm\_open，不传入参数。 | 已注释 | — |
| [0x1369f0](0x1369f0.c) | \`snd1\_pcm\_generic\_prepare\` | 将调用转交给 snd1\_pcm\_generic\_prepare，不传入参数。 | 已注释 | — |
| [0x136a00](0x136a00.c) | \`snd\_config\_searchva\_hooks\` | 将调用转交给 snd\_config\_searchva\_hooks，不传入参数。 | 已注释 | — |
| [0x136a10](0x136a10.c) | \`get\_priv\_data\` | 将调用转交给 get\_priv\_data，不传入参数。 | 已注释 | — |
| [0x136a20](0x136a20.c) | \`snd1\_pcm\_read\_areas\` | 将调用转交给 snd1\_pcm\_read\_areas，不传入参数。 | 已注释 | — |
| [0x136a30](0x136a30.c) | \`snd\_config\_get\_ireal\` | 将调用转交给 snd\_config\_get\_ireal，不传入参数。 | 已注释 | — |
| [0x136a40](0x136a40.c) | \`snd1\_pcm\_link\_appl\_ptr\` | 将调用转交给 snd1\_pcm\_link\_appl\_ptr，不传入参数。 | 已注释 | — |
| [0x136a50](0x136a50.c) | \`snd1\_pcm\_generic\_close\` | 将调用转交给 snd1\_pcm\_generic\_close，不传入参数。 | 已注释 | — |
| [0x136a60](0x136a60.c) | \`snd\_pcm\_hw\_params\_get\_period\_size\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_period\_size，不传入参数。 | 已注释 | — |
| [0x136a70](0x136a70.c) | \`tplg\_copy\_data\` | 将调用转交给 tplg\_copy\_data，不传入参数。 | 已注释 | — |
| [0x136a80](0x136a80.c) | \`snd\_pcm\_mmap\` | 将调用转交给 snd\_pcm\_mmap，不传入参数。 | 已注释 | — |
| [0x136a90](0x136a90.c) | \`&lt;EXTERNAL&gt;::scandir64\` | 将调用转发给外部函数 scandir64。 | 外部符号 | 调用约定未知 |
| [0x136aa0](0x136aa0.c) | \`snd\_hctl\_handle\_events\` | 将调用转交给 snd\_hctl\_handle\_events，不传入参数。 | 已注释 | — |
| [0x136ab0](0x136ab0.c) | \`&lt;EXTERNAL&gt;::setsid\` | 将调用转发给外部函数 setsid。 | 外部符号 | 调用约定未知 |
| [0x136ac0](0x136ac0.c) | \`snd\_pcm\_get\_chmap\` | 将调用转交给 snd\_pcm\_get\_chmap，不传入参数。 | 已注释 | — |
| [0x136ad0](0x136ad0.c) | \`pcm\_mmap\_commit\` | 将调用转交给 pcm\_mmap\_commit，不传入参数。 | 已注释 | — |
| [0x136ae0](0x136ae0.c) | \`uc\_mgr\_free\` | 将调用转交给 uc\_mgr\_free，不传入参数。 | 已注释 | — |
| [0x136af0](0x136af0.c) | \`snd\_pcm\_hw\_params\_get\_period\_time\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_period\_time\_max，不传入参数。 | 已注释 | — |
| [0x136b00](0x136b00.c) | \`snd\_pcm\_hw\_free\` | 将调用转交给 snd\_pcm\_hw\_free，不传入参数。 | 已注释 | — |
| [0x136b10](0x136b10.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x136b20](0x136b20.c) | \`snd\_pcm\_format\_linear\` | 将调用转交给 snd\_pcm\_format\_linear，不传入参数。 | 已注释 | — |
| [0x136b30](0x136b30.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x136b40](0x136b40.c) | \`snd\_midi\_event\_new\` | 将调用转交给 snd\_midi\_event\_new，不传入参数。 | 已注释 | — |
| [0x136b50](0x136b50.c) | \`snd\_pcm\_hw\_params\_set\_access\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_access，不传入参数。 | 已注释 | — |
| [0x136b60](0x136b60.c) | \`snd\_pcm\_stream\` | 将调用转交给 snd\_pcm\_stream，不传入参数。 | 已注释 | — |
| [0x136b70](0x136b70.c) | \`snd\_seq\_drop\_output\` | 将调用转交给 snd\_seq\_drop\_output，不传入参数。 | 已注释 | — |
| [0x136b80](0x136b80.c) | \`snd1\_pcm\_hw\_params\_slave\` | 将调用转交给 snd1\_pcm\_hw\_params\_slave，不传入参数。 | 已注释 | — |
| [0x136b90](0x136b90.c) | \`uc\_mgr\_free\_verb\` | 将调用转交给 uc\_mgr\_free\_verb，不传入参数。 | 已注释 | — |
| [0x136ba0](0x136ba0.c) | \`snd\_shm\_area\_share\` | 将调用转交给 snd\_shm\_area\_share，不传入参数。 | 已注释 | — |
| [0x136bb0](0x136bb0.c) | \`snd\_config\_load\` | 将调用转交给 snd\_config\_load，不传入参数。 | 已注释 | — |
| [0x136bc0](0x136bc0.c) | \`snd\_pcm\_info\_get\_subdevice\` | 将调用转交给 snd\_pcm\_info\_get\_subdevice，不传入参数。 | 已注释 | — |
| [0x136bd0](0x136bd0.c) | \`snd\_pcm\_area\_silence\` | 将调用转交给 snd\_pcm\_area\_silence，不传入参数。 | 已注释 | — |
| [0x136be0](0x136be0.c) | \`tplg\_build\_pcms\` | 将调用转交给 tplg\_build\_pcms，不传入参数。 | 已注释 | — |
| [0x136bf0](0x136bf0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x136c00](0x136c00.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x136c10](0x136c10.c) | \`\_snd\_pcm\_parse\_config\_chmaps\` | 将调用转交给 \_snd\_pcm\_parse\_config\_chmaps，不传入参数。 | 已注释 | — |
| [0x136c20](0x136c20.c) | \`snd\_ctl\_poll\_descriptors\_count\` | 将调用转交给 snd\_ctl\_poll\_descriptors\_count，不传入参数。 | 已注释 | — |
| [0x136c30](0x136c30.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_period\_time，不传入参数。 | 已注释 | — |
| [0x136c40](0x136c40.c) | \`snd\_seq\_poll\_descriptors\` | 将调用转交给 snd\_seq\_poll\_descriptors，不传入参数。 | 已注释 | — |
| [0x136c50](0x136c50.c) | \`&lt;EXTERNAL&gt;::exp\` | 将调用转发给外部函数 exp。 | 外部符号 | 调用约定未知 |
| [0x136c60](0x136c60.c) | \`snd\_pcm\_file\_open\` | 将调用转交给 snd\_pcm\_file\_open，不传入参数。 | 已注释 | — |
| [0x136c70](0x136c70.c) | \`snd1\_pcm\_free\` | 将调用转交给 snd1\_pcm\_free，不传入参数。 | 已注释 | — |
| [0x136c80](0x136c80.c) | \`snd\_hwdep\_hw\_open\` | 将调用转交给 snd\_hwdep\_hw\_open，不传入参数。 | 已注释 | — |
| [0x136c90](0x136c90.c) | \`snd1\_pcm\_areas\_from\_buf\` | 将调用转交给 snd1\_pcm\_areas\_from\_buf，不传入参数。 | 已注释 | — |
| [0x136ca0](0x136ca0.c) | \`snd1\_pcm\_direct\_check\_interleave\` | 将调用转交给 snd1\_pcm\_direct\_check\_interleave，不传入参数。 | 已注释 | — |
| [0x136cb0](0x136cb0.c) | \`snd1\_pcm\_direct\_initialize\_secondary\_slave\` | 将调用转交给 snd1\_pcm\_direct\_initialize\_secondary\_slave，不传入参数。 | 已注释 | — |
| [0x136cc0](0x136cc0.c) | \`snd\_ctl\_elem\_id\_set\_device\` | 将调用转交给 snd\_ctl\_elem\_id\_set\_device，不传入参数。 | 已注释 | — |
| [0x136cd0](0x136cd0.c) | \`\_snd\_seq\_open\_lconf\` | 将调用转交给 \_snd\_seq\_open\_lconf，不传入参数。 | 已注释 | — |
| [0x136ce0](0x136ce0.c) | \`snd1\_interval\_refine\` | 将调用转交给 snd1\_interval\_refine，不传入参数。 | 已注释 | — |
| [0x136cf0](0x136cf0.c) | \`\_snd\_pcm\_hw\_params\_refine\` | 将调用转交给 \_snd\_pcm\_hw\_params\_refine，不传入参数。 | 已注释 | — |
| [0x136d00](0x136d00.c) | \`snd\_config\_imake\_real\` | 将调用转交给 snd\_config\_imake\_real，不传入参数。 | 已注释 | — |
| [0x136d10](0x136d10.c) | \`snd\_dlopen\` | 将调用转交给 snd\_dlopen，不传入参数。 | 已注释 | — |
| [0x136d20](0x136d20.c) | \`snd\_func\_getenv\` | 将调用转交给 snd\_func\_getenv，不传入参数。 | 已注释 | — |
| [0x136d30](0x136d30.c) | \`snd\_pcm\_hw\_params\_set\_format\_last\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_format\_last，不传入参数。 | 已注释 | — |
| [0x136d40](0x136d40.c) | \`tplg\_add\_mixer\` | 将调用转交给 tplg\_add\_mixer，不传入参数。 | 已注释 | — |
| [0x136d50](0x136d50.c) | \`tplg\_write\_data\` | 将调用转交给 tplg\_write\_data，不传入参数。 | 已注释 | — |
| [0x136d60](0x136d60.c) | \`snd\_ctl\_pcm\_prefer\_subdevice\` | 将调用转交给 snd\_ctl\_pcm\_prefer\_subdevice，不传入参数。 | 已注释 | — |
| [0x136d70](0x136d70.c) | \`snd\_config\_get\_bool\` | 将调用转交给 snd\_config\_get\_bool，不传入参数。 | 已注释 | — |
| [0x136d80](0x136d80.c) | \`snd\_pcm\_mmap\_writen\` | 将调用转交给 snd\_pcm\_mmap\_writen，不传入参数。 | 已注释 | — |
| [0x136d90](0x136d90.c) | \`snd\_pcm\_hw\_params\_get\_channels\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_channels\_min，不传入参数。 | 已注释 | — |
| [0x136da0](0x136da0.c) | \`&lt;EXTERNAL&gt;::socketpair\` | 将调用转发给外部函数 socketpair。 | 外部符号 | 调用约定未知 |
| [0x136db0](0x136db0.c) | \`snd\_config\_search\_alias\` | 将调用转交给 snd\_config\_search\_alias，不传入参数。 | 已注释 | — |
| [0x136dc0](0x136dc0.c) | \`snd\_pcm\_sw\_params\` | 将调用转交给 snd\_pcm\_sw\_params，不传入参数。 | 已注释 | — |
| [0x136dd0](0x136dd0.c) | \`snd\_config\_imake\_integer64\` | 将调用转交给 snd\_config\_imake\_integer64，不传入参数。 | 已注释 | — |
| [0x136de0](0x136de0.c) | \`snd\_seq\_drain\_output\` | 将调用转交给 snd\_seq\_drain\_output，不传入参数。 | 已注释 | — |
| [0x136df0](0x136df0.c) | \`snd\_pcm\_hw\_params\_get\_channels\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_channels\_max，不传入参数。 | 已注释 | — |
| [0x136e00](0x136e00.c) | \`tplg\_build\_routes\` | 将调用转交给 tplg\_build\_routes，不传入参数。 | 已注释 | — |
| [0x136e10](0x136e10.c) | \`snd\_pcm\_wait\` | 将调用转交给 snd\_pcm\_wait，不传入参数。 | 已注释 | — |
| [0x136e20](0x136e20.c) | \`\_\_snd\_pcm\_mmap\_begin\` | 将调用转交给 \_\_snd\_pcm\_mmap\_begin，不传入参数。 | 已注释 | — |
| [0x136e30](0x136e30.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x136e40](0x136e40.c) | \`\_\_snd\_pcm\_wait\_in\_lock\` | 将调用转交给 \_\_snd\_pcm\_wait\_in\_lock，不传入参数。 | 已注释 | — |
| [0x136e50](0x136e50.c) | \`tplg\_build\_widgets\` | 将调用转交给 tplg\_build\_widgets，不传入参数。 | 已注释 | — |
| [0x136e60](0x136e60.c) | \`snd\_ctl\_elem\_id\_set\_subdevice\` | 将调用转交给 snd\_ctl\_elem\_id\_set\_subdevice，不传入参数。 | 已注释 | — |
| [0x136e70](0x136e70.c) | \`snd\_ctl\_elem\_read\` | 将调用转交给 snd\_ctl\_elem\_read，不传入参数。 | 已注释 | — |
| [0x136e80](0x136e80.c) | \`snd\_ctl\_pcm\_next\_device\` | 将调用转交给 snd\_ctl\_pcm\_next\_device，不传入参数。 | 已注释 | — |
| [0x136e90](0x136e90.c) | \`snd\_pcm\_open\` | 将调用转交给 snd\_pcm\_open，不传入参数。 | 已注释 | — |
| [0x136ea0](0x136ea0.c) | \`snd\_pcm\_slave\_conf\` | 将调用转交给 snd\_pcm\_slave\_conf，不传入参数。 | 已注释 | — |
| [0x136eb0](0x136eb0.c) | \`snd1\_pcm\_hw\_param\_set\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_min，不传入参数。 | 已注释 | — |
| [0x136ec0](0x136ec0.c) | \`snd\_pcm\_dsnoop\_open\` | 将调用转交给 snd\_pcm\_dsnoop\_open，不传入参数。 | 已注释 | — |
| [0x136ed0](0x136ed0.c) | \`snd\_config\_remove\` | 将调用转交给 snd\_config\_remove，不传入参数。 | 已注释 | — |
| [0x136ee0](0x136ee0.c) | \`snd\_ctl\_elem\_id\_get\_device\` | 将调用转交给 snd\_ctl\_elem\_id\_get\_device，不传入参数。 | 已注释 | — |
| [0x136ef0](0x136ef0.c) | \`snd\_ctl\_elem\_info\_get\_id\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_id，不传入参数。 | 已注释 | — |
| [0x136f00](0x136f00.c) | \`snd\_pcm\_hw\_params\_set\_subformat\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_subformat，不传入参数。 | 已注释 | — |
| [0x136f10](0x136f10.c) | \`snd\_ctl\_elem\_value\_set\_integer\` | 将调用转交给 snd\_ctl\_elem\_value\_set\_integer，不传入参数。 | 已注释 | — |
| [0x136f20](0x136f20.c) | \`snd1\_mixer\_simple\_none\_register\` | 将调用转交给 snd1\_mixer\_simple\_none\_register，不传入参数。 | 已注释 | — |
| [0x136f30](0x136f30.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x136f40](0x136f40.c) | \`snd\_seq\_event\_length\` | 将调用转交给 snd\_seq\_event\_length，不传入参数。 | 已注释 | — |
| [0x136f50](0x136f50.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_near\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_tick\_time\_near，不传入参数。 | 已注释 | — |
| [0x136f60](0x136f60.c) | \`snd1\_pcm\_read\_mmap\` | 将调用转交给 snd1\_pcm\_read\_mmap，不传入参数。 | 已注释 | — |
| [0x136f70](0x136f70.c) | \`snd\_mixer\_poll\_descriptors\` | 将调用转交给 snd\_mixer\_poll\_descriptors，不传入参数。 | 已注释 | — |
| [0x136f80](0x136f80.c) | \`snd1\_pcm\_direct\_client\_discard\` | 将调用转交给 snd1\_pcm\_direct\_client\_discard，不传入参数。 | 已注释 | — |
| [0x136f90](0x136f90.c) | \`snd1\_pcm\_hw\_param\_always\_eq\` | 将调用转交给 snd1\_pcm\_hw\_param\_always\_eq，不传入参数。 | 已注释 | — |
| [0x136fa0](0x136fa0.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_tick\_time\_first，不传入参数。 | 已注释 | — |
| [0x136fb0](0x136fb0.c) | \`snd\_config\_search\_definition\` | 将调用转交给 snd\_config\_search\_definition，不传入参数。 | 已注释 | — |
| [0x136fc0](0x136fc0.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x136fd0](0x136fd0.c) | \`tplg\_build\_links\` | 将调用转交给 tplg\_build\_links，不传入参数。 | 已注释 | — |
| [0x136fe0](0x136fe0.c) | \`snd\_config\_searchva\` | 将调用转交给 snd\_config\_searchva，不传入参数。 | 已注释 | — |
| [0x136ff0](0x136ff0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x137000](0x137000.c) | \`tplg\_add\_widget\_object\` | 将调用转交给 tplg\_add\_widget\_object，不传入参数。 | 已注释 | — |
| [0x137010](0x137010.c) | \`snd\_ctl\_elem\_info\_get\_max64\` | 将调用转交给 snd\_ctl\_elem\_info\_get\_max64，不传入参数。 | 已注释 | — |
| [0x137020](0x137020.c) | \`snd\_pcm\_sw\_params\_get\_silence\_size\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_silence\_size，不传入参数。 | 已注释 | — |
| [0x137030](0x137030.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x137040](0x137040.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x137050](0x137050.c) | \`snd\_pcm\_hw\_params\_get\_periods\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_periods\_min，不传入参数。 | 已注释 | — |
| [0x137060](0x137060.c) | \`snd\_shm\_area\_create\` | 将调用转交给 snd\_shm\_area\_create，不传入参数。 | 已注释 | — |
| [0x137070](0x137070.c) | \`snd\_ctl\_hwdep\_info\` | 将调用转交给 snd\_ctl\_hwdep\_info，不传入参数。 | 已注释 | — |
| [0x137080](0x137080.c) | \`snd\_config\_get\_ctl\_iface\_ascii\` | 将调用转交给 snd\_config\_get\_ctl\_iface\_ascii，不传入参数。 | 已注释 | — |
| [0x137090](0x137090.c) | \`snd\_pcm\_resume\` | 将调用转交给 snd\_pcm\_resume，不传入参数。 | 已注释 | — |
| [0x1370a0](0x1370a0.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x1370b0](0x1370b0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x1370c0](0x1370c0.c) | \`snd1\_pcm\_direct\_clear\_timer\_queue\` | 将调用转交给 snd1\_pcm\_direct\_clear\_timer\_queue，不传入参数。 | 已注释 | — |
| [0x1370d0](0x1370d0.c) | \`snd\_pcm\_avail\_update\` | 将调用转交给 snd\_pcm\_avail\_update，不传入参数。 | 已注释 | — |
| [0x1370e0](0x1370e0.c) | \`snd\_pcm\_hw\_params\_get\_subformat\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_subformat，不传入参数。 | 已注释 | — |
| [0x1370f0](0x1370f0.c) | \`snd\_pcm\_prepare\` | 将调用转交给 snd\_pcm\_prepare，不传入参数。 | 已注释 | — |
| [0x137100](0x137100.c) | \`snd1\_pcm\_generic\_get\_chmap\` | 将调用转交给 snd1\_pcm\_generic\_get\_chmap，不传入参数。 | 已注释 | — |
| [0x137110](0x137110.c) | \`snd\_config\_load\_override\` | 将调用转交给 snd\_config\_load\_override，不传入参数。 | 已注释 | — |
| [0x137120](0x137120.c) | \`snd\_pcm\_sw\_params\_get\_silence\_threshold\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_silence\_threshold，不传入参数。 | 已注释 | — |
| [0x137130](0x137130.c) | \`snd1\_interval\_list\` | 将调用转交给 snd1\_interval\_list，不传入参数。 | 已注释 | — |
| [0x137140](0x137140.c) | \`snd\_config\_set\_integer\` | 将调用转交给 snd\_config\_set\_integer，不传入参数。 | 已注释 | — |
| [0x137150](0x137150.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_size\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_buffer\_size\_min，不传入参数。 | 已注释 | — |
| [0x137160](0x137160.c) | \`snd\_hctl\_elem\_get\_index\` | 将调用转交给 snd\_hctl\_elem\_get\_index，不传入参数。 | 已注释 | — |
| [0x137170](0x137170.c) | \`find\_component\_dev\` | 查找 component\_dev。 | 已注释 | — |
| [0x137180](0x137180.c) | \`&lt;EXTERNAL&gt;::chown\` | 将调用转发给外部函数 chown。 | 外部符号 | 调用约定未知 |
| [0x137190](0x137190.c) | \`page\_size\` | 将调用转交给 page\_size，不传入参数。 | 已注释 | — |
| [0x1371a0](0x1371a0.c) | \`snd\_ctl\_elem\_id\_set\_interface\` | 将调用转交给 snd\_ctl\_elem\_id\_set\_interface，不传入参数。 | 已注释 | — |
| [0x1371b0](0x1371b0.c) | \`snd\_timer\_poll\_descriptors\` | 将调用转交给 snd\_timer\_poll\_descriptors，不传入参数。 | 已注释 | — |
| [0x1371c0](0x1371c0.c) | \`snd\_func\_private\_card\_driver\` | 将调用转交给 snd\_func\_private\_card\_driver，不传入参数。 | 已注释 | — |
| [0x1371d0](0x1371d0.c) | \`snd\_seq\_set\_input\_buffer\_size\` | 将调用转交给 snd\_seq\_set\_input\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x1371e0](0x1371e0.c) | \`snd\_pcm\_stream\_name\` | 将调用转交给 snd\_pcm\_stream\_name，不传入参数。 | 已注释 | — |
| [0x1371f0](0x1371f0.c) | \`snd1\_pcm\_set\_appl\_ptr\` | 将调用转交给 snd1\_pcm\_set\_appl\_ptr，不传入参数。 | 已注释 | — |
| [0x137200](0x137200.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x137210](0x137210.c) | \`snd1\_dlobj\_cache\_cleanup\` | 将调用转交给 snd1\_dlobj\_cache\_cleanup，不传入参数。 | 已注释 | — |
| [0x137220](0x137220.c) | \`\_snd\_pcm\_copy\_chmap\_query\` | 将调用转交给 \_snd\_pcm\_copy\_chmap\_query，不传入参数。 | 已注释 | — |
| [0x137230](0x137230.c) | \`snd1\_pcm\_wait\_nocheck\` | 将调用转交给 snd1\_pcm\_wait\_nocheck，不传入参数。 | 已注释 | — |
| [0x137240](0x137240.c) | \`snd\_midi\_event\_init\` | 将调用转交给 snd\_midi\_event\_init，不传入参数。 | 已注释 | — |
| [0x137250](0x137250.c) | \`tplg\_elem\_new\_route\` | 将调用转交给 tplg\_elem\_new\_route，不传入参数。 | 已注释 | — |
| [0x137260](0x137260.c) | \`snd\_seq\_get\_client\_info\` | 将调用转交给 snd\_seq\_get\_client\_info，不传入参数。 | 已注释 | — |
| [0x137270](0x137270.c) | \`snd\_mixer\_selem\_set\_playback\_switch\` | 将调用转交给 snd\_mixer\_selem\_set\_playback\_switch，不传入参数。 | 已注释 | — |
| [0x137280](0x137280.c) | \`snd\_pcm\_build\_linear\_format\` | 将调用转交给 snd\_pcm\_build\_linear\_format，不传入参数。 | 已注释 | — |
| [0x137290](0x137290.c) | \`snd\_hctl\_poll\_descriptors\` | 将调用转交给 snd\_hctl\_poll\_descriptors，不传入参数。 | 已注释 | — |
| [0x1372a0](0x1372a0.c) | \`snd\_pcm\_pause\` | 将调用转交给 snd\_pcm\_pause，不传入参数。 | 已注释 | — |
| [0x1372b0](0x1372b0.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_size\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_buffer\_size\_max，不传入参数。 | 已注释 | — |
| [0x1372c0](0x1372c0.c) | \`snd\_pcm\_state\_name\` | 将调用转交给 snd\_pcm\_state\_name，不传入参数。 | 已注释 | — |
| [0x1372d0](0x1372d0.c) | \`snd\_seq\_get\_client\_pool\` | 将调用转交给 snd\_seq\_get\_client\_pool，不传入参数。 | 已注释 | — |
| [0x1372e0](0x1372e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1372f0](0x1372f0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x137300](0x137300.c) | \`snd\_pcm\_poll\_descriptors\` | 将调用转交给 snd\_pcm\_poll\_descriptors，不传入参数。 | 已注释 | — |
| [0x137310](0x137310.c) | \`snd\_dlclose\` | 将调用转交给 snd\_dlclose，不传入参数。 | 已注释 | — |
| [0x137320](0x137320.c) | \`snd\_pcm\_hw\_params\_set\_rate\_first\` | 将调用转交给 snd\_pcm\_hw\_params\_set\_rate\_first，不传入参数。 | 已注释 | — |
| [0x137330](0x137330.c) | \`snd1\_pcm\_channel\_info\_shm\` | 将调用转交给 snd1\_pcm\_channel\_info\_shm，不传入参数。 | 已注释 | — |
| [0x137340](0x137340.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x137350](0x137350.c) | \`snd\_pcm\_parse\_control\_id\` | 将调用转交给 snd\_pcm\_parse\_control\_id，不传入参数。 | 已注释 | — |
| [0x137360](0x137360.c) | \`tplg\_parse\_data\_refs\` | 将调用转交给 tplg\_parse\_data\_refs，不传入参数。 | 已注释 | — |
| [0x137370](0x137370.c) | \`snd\_pcm\_hwsync\` | 将调用转交给 snd\_pcm\_hwsync，不传入参数。 | 已注释 | — |
| [0x137380](0x137380.c) | \`snd\_seq\_get\_input\_buffer\_size\` | 将调用转交给 snd\_seq\_get\_input\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x137390](0x137390.c) | \`snd\_ctl\_elem\_tlv\_read\` | 将调用转交给 snd\_ctl\_elem\_tlv\_read，不传入参数。 | 已注释 | — |
| [0x1373a0](0x1373a0.c) | \`snd\_timer\_params\_set\_ticks\` | 将调用转交给 snd\_timer\_params\_set\_ticks，不传入参数。 | 已注释 | — |
| [0x1373b0](0x1373b0.c) | \`snd\_pcm\_format\_float\` | 将调用转交给 snd\_pcm\_format\_float，不传入参数。 | 已注释 | — |
| [0x1373c0](0x1373c0.c) | \`snd\_pcm\_format\_mask\_empty\` | 将调用转交给 snd\_pcm\_format\_mask\_empty，不传入参数。 | 已注释 | — |
| [0x1373d0](0x1373d0.c) | \`&lt;EXTERNAL&gt;::newlocale\` | 将调用转发给外部函数 newlocale。 | 外部符号 | 调用约定未知 |
| [0x1373e0](0x1373e0.c) | \`snd\_pcm\_alaw\_open\` | 将调用转交给 snd\_pcm\_alaw\_open，不传入参数。 | 已注释 | — |
| [0x1373f0](0x1373f0.c) | \`snd1\_pcm\_adpcm\_decode\` | 将调用转交给 snd1\_pcm\_adpcm\_decode，不传入参数。 | 已注释 | — |
| [0x137400](0x137400.c) | \`snd\_mixer\_selem\_has\_capture\_volume\_joined\` | 将调用转交给 snd\_mixer\_selem\_has\_capture\_volume\_joined，不传入参数。 | 已注释 | — |
| [0x137410](0x137410.c) | \`snd\_ctl\_close\` | 将调用转交给 snd\_ctl\_close，不传入参数。 | 已注释 | — |
| [0x137420](0x137420.c) | \`snd\_hctl\_free\` | 将调用转交给 snd\_hctl\_free，不传入参数。 | 已注释 | — |
| [0x137430](0x137430.c) | \`snd\_seq\_remove\_events\` | 将调用转交给 snd\_seq\_remove\_events，不传入参数。 | 已注释 | — |
| [0x137440](0x137440.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x137450](0x137450.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x137460](0x137460.c) | \`snd\_hctl\_elem\_next\` | 将调用转交给 snd\_hctl\_elem\_next，不传入参数。 | 已注释 | — |
| [0x137470](0x137470.c) | \`snd\_ctl\_elem\_remove\` | 将调用转交给 snd\_ctl\_elem\_remove，不传入参数。 | 已注释 | — |
| [0x137480](0x137480.c) | \`snd\_pcm\_dump\_hw\_setup\` | 将调用转交给 snd\_pcm\_dump\_hw\_setup，不传入参数。 | 已注释 | — |
| [0x137490](0x137490.c) | \`snd\_seq\_drop\_output\_buffer\` | 将调用转交给 snd\_seq\_drop\_output\_buffer，不传入参数。 | 已注释 | — |
| [0x1374a0](0x1374a0.c) | \`snd1\_pcm\_hw\_param\_name\` | 将调用转交给 snd1\_pcm\_hw\_param\_name，不传入参数。 | 已注释 | — |
| [0x1374b0](0x1374b0.c) | \`snd\_pcm\_route\_load\_ttable\` | 将调用转交给 snd\_pcm\_route\_load\_ttable，不传入参数。 | 已注释 | — |
| [0x1374c0](0x1374c0.c) | \`tplg\_elem\_free\` | 将调用转交给 tplg\_elem\_free，不传入参数。 | 已注释 | — |
| [0x1374d0](0x1374d0.c) | \`snd\_determine\_driver\` | 将调用转交给 snd\_determine\_driver，不传入参数。 | 已注释 | — |
| [0x1374e0](0x1374e0.c) | \`snd\_pcm\_sw\_params\_get\_avail\_min\` | 将调用转交给 snd\_pcm\_sw\_params\_get\_avail\_min，不传入参数。 | 已注释 | — |
| [0x1374f0](0x1374f0.c) | \`snd\_timer\_poll\_descriptors\_count\` | 将调用转交给 snd\_timer\_poll\_descriptors\_count，不传入参数。 | 已注释 | — |
| [0x137500](0x137500.c) | \`snd1\_pcm\_generic\_hw\_params\` | 将调用转交给 snd1\_pcm\_generic\_hw\_params，不传入参数。 | 已注释 | — |
| [0x137510](0x137510.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x137520](0x137520.c) | \`snd\_pcm\_format\_name\` | 将调用转交给 snd\_pcm\_format\_name，不传入参数。 | 已注释 | — |
| [0x137530](0x137530.c) | \`uc\_mgr\_scan\_master\_configs\` | 将调用转交给 uc\_mgr\_scan\_master\_configs，不传入参数。 | 已注释 | — |
| [0x137540](0x137540.c) | \`tplg\_add\_enum\_object\` | 将调用转交给 tplg\_add\_enum\_object，不传入参数。 | 已注释 | — |
| [0x137550](0x137550.c) | \`snd\_mixer\_attach\_hctl\` | 将调用转交给 snd\_mixer\_attach\_hctl，不传入参数。 | 已注释 | — |
| [0x137560](0x137560.c) | \`pcm\_frames\_to\_bytes\` | 将调用转交给 pcm\_frames\_to\_bytes，不传入参数。 | 已注释 | — |
| [0x137570](0x137570.c) | \`snd\_mixer\_class\_set\_compare\` | 将调用转交给 snd\_mixer\_class\_set\_compare，不传入参数。 | 已注释 | — |
| [0x137580](0x137580.c) | \`snd\_ctl\_elem\_id\_clear\` | 将调用转交给 snd\_ctl\_elem\_id\_clear，不传入参数。 | 已注释 | — |
| [0x137590](0x137590.c) | \`snd\_seq\_get\_any\_client\_info\` | 将调用转交给 snd\_seq\_get\_any\_client\_info，不传入参数。 | 已注释 | — |
| [0x1375a0](0x1375a0.c) | \`snd\_pcm\_hw\_params\_get\_rate\_max\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_rate\_max，不传入参数。 | 已注释 | — |
| [0x1375b0](0x1375b0.c) | \`snd\_config\_get\_string\` | 将调用转交给 snd\_config\_get\_string，不传入参数。 | 已注释 | — |
| [0x1375c0](0x1375c0.c) | \`snd\_pcm\_hw\_params\_get\_rate\_min\` | 将调用转交给 snd\_pcm\_hw\_params\_get\_rate\_min，不传入参数。 | 已注释 | — |
| [0x1375d0](0x1375d0.c) | \`snd1\_pcm\_linear\_getput\` | 将调用转交给 snd1\_pcm\_linear\_getput，不传入参数。 | 已注释 | — |
| [0x137600](0x137600.c) | \`entry\` | 功能未能确认；可见对 snd\_input\_stdio\_open、snd\_config\_load 的调用。 | 未确认 | — |
| [0x1376c8](0x1376c8.c) | \`FUN\_001376c8\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_get\_integer 的调用。 | 未确认 | — |
| [0x1377cc](0x1377cc.c) | \`FUN\_001377cc\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_get\_id、snd\_ctl\_elem\_info\_get\_count 的调用。 | 未确认 | — |
| [0x137c74](0x137c74.c) | \`FUN\_00137c74\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137ca0](0x137ca0.c) | \`FUN\_00137ca0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137ccc](0x137ccc.c) | \`FUN\_00137ccc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137cf8](0x137cf8.c) | \`FUN\_00137cf8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137d24](0x137d24.c) | \`FUN\_00137d24\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137d50](0x137d50.c) | \`FUN\_00137d50\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137d7c](0x137d7c.c) | \`FUN\_00137d7c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137da8](0x137da8.c) | \`FUN\_00137da8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137dd4](0x137dd4.c) | \`FUN\_00137dd4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137e00](0x137e00.c) | \`FUN\_00137e00\` | 功能未能确认；可见对 sendmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x137e78](0x137e78.c) | \`FUN\_00137e78\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x137ea4](0x137ea4.c) | \`FUN\_00137ea4\` | 功能未能确认；可见对 \_\_assert\_fail、page\_size 的调用。 | 未确认 | 子程序不返回 |
| [0x137f04](0x137f04.c) | \`snd\_shm\_area\_destructor\` | 功能未能确认；可见对 shmdt 的调用。 | 未确认 | — |
| [0x137f40](0x137f40.c) | \`FUN\_00137f40\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x137f58](0x137f58.c) | \`FUN\_00137f58\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x137f88](0x137f88.c) | \`FUN\_00137f88\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x137fc0](0x137fc0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00137f58。 | 未确认 | — |
| [0x138008](0x138008.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x13800c](0x13800c.c) | \`FUN\_0013800c\` | 功能未能确认。 | 未确认 | — |
| [0x138044](0x138044.c) | \`FUN\_00138044\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x138090](0x138090.c) | \`FUN\_00138090\` | 功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x138134](0x138134.c) | \`FUN\_00138134\` | 功能未能确认；可见对 \_\_errno\_location、sscanf 的调用。 | 未确认 | — |
| [0x1381ac](0x1381ac.c) | \`FUN\_001381ac\` | 功能未能确认；可见对 newlocale、uselocale 的调用。 | 未确认 | — |
| [0x138268](0x138268.c) | \`FUN\_00138268\` | 功能未能确认；可见对 snd\_output\_putc、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x138480](0x138480.c) | \`FUN\_00138480\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_output\_putc 的调用。 | 未确认 | 子程序不返回 |
| [0x1384ec](0x1384ec.c) | \`FUN\_001384ec\` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x138520](0x138520.c) | \`FUN\_00138520\` | 功能未能确认；可见对 pthread\_mutexattr\_init、pthread\_mutexattr\_settype 的调用。 | 未确认 | — |
| [0x13856c](0x13856c.c) | \`FUN\_0013856c\` | 释放互斥锁 并返回调用结果。 | 已注释 | — |
| [0x13857c](0x13857c.c) | \`FUN\_0013857c\` | 功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x1387ac](0x1387ac.c) | \`FUN\_001387ac\` | 功能未能确认。 | 未确认 | — |
| [0x138800](0x138800.c) | \`FUN\_00138800\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x138844](0x138844.c) | \`FUN\_00138844\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1388ec](0x1388ec.c) | \`FUN\_001388ec\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1389e0](0x1389e0.c) | \`FUN\_001389e0\` | 功能未能确认；可见对 snd\_input\_getc、snd\_input\_close 的调用。 | 未确认 | — |
| [0x138a9c](0x138a9c.c) | \`FUN\_00138a9c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x138b00](0x138b00.c) | \`FUN\_00138b00\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x138c98](0x138c98.c) | \`snd\_config\_topdir\` | 功能未能确认；可见对 getenv、strlen 的调用。 | 未确认 | — |
| [0x138d04](0x138d04.c) | \`FUN\_00138d04\` | 功能未能确认；可见对 snd\_config\_topdir、strlen 的调用。 | 未确认 | — |
| [0x138d6c](0x138d6c.c) | \`FUN\_00138d6c\` | 功能未能确认；可见对 snd\_input\_stdio\_open、snd\_config\_topdir 的调用。 | 未确认 | — |
| [0x138e60](0x138e60.c) | \`FUN\_00138e60\` | 功能未能确认；可见对 strncmp、opendir 的调用。 | 未确认 | — |
| [0x13910c](0x13910c.c) | \`FUN\_0013910c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x139314](0x139314.c) | \`FUN\_00139314\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x139558](0x139558.c) | \`safe\_strtol\` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 未确认 | — |
| [0x1395d8](0x1395d8.c) | \`snd\_config\_get\_type\_ascii\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1396b8](0x1396b8.c) | \`snd\_config\_get\_type\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1396c0](0x1396c0.c) | \`snd\_config\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139708](0x139708.c) | \`snd\_config\_top\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139744](0x139744.c) | \`snd\_config\_remove\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139798](0x139798.c) | \`snd\_config\_make\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x139810](0x139810.c) | \`snd\_config\_make\_integer\` | 将调用转交给 snd\_config\_make。 | 已注释 | — |
| [0x139818](0x139818.c) | \`snd\_config\_make\_integer64\` | 将调用转交给 snd\_config\_make。 | 已注释 | — |
| [0x139820](0x139820.c) | \`snd\_config\_make\_real\` | 将调用转交给 snd\_config\_make。 | 已注释 | — |
| [0x139828](0x139828.c) | \`snd\_config\_make\_string\` | 将调用转交给 snd\_config\_make。 | 已注释 | — |
| [0x139830](0x139830.c) | \`snd\_config\_make\_pointer\` | 将调用转交给 snd\_config\_make。 | 已注释 | — |
| [0x139838](0x139838.c) | \`snd\_config\_make\_compound\` | 功能未能确认；可见对 snd\_config\_make 的调用。 | 未确认 | — |
| [0x139870](0x139870.c) | \`snd\_config\_imake\_integer\` | 功能未能确认；可见对 snd\_config\_make 的调用。 | 未确认 | — |
| [0x1398a8](0x1398a8.c) | \`snd\_config\_imake\_integer64\` | 功能未能确认；可见对 snd\_config\_make 的调用。 | 未确认 | — |
| [0x1398e0](0x1398e0.c) | \`snd\_config\_imake\_real\` | 功能未能确认；可见对 snd\_config\_make 的调用。 | 未确认 | — |
| [0x139920](0x139920.c) | \`snd\_config\_imake\_pointer\` | 功能未能确认；可见对 snd\_config\_make 的调用。 | 未确认 | — |
| [0x139958](0x139958.c) | \`snd\_config\_set\_integer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1399a4](0x1399a4.c) | \`snd\_config\_set\_integer64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1399f4](0x1399f4.c) | \`snd\_config\_set\_real\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139a44](0x139a44.c) | \`snd\_config\_set\_string\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x139acc](0x139acc.c) | \`snd\_config\_set\_pointer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139b1c](0x139b1c.c) | \`snd\_config\_set\_ascii\` | 功能未能确认；可见对 \_\_assert\_fail、safe\_strtol 的调用。 | 未确认 | 子程序不返回 |
| [0x139bf8](0x139bf8.c) | \`snd\_config\_get\_integer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139c4c](0x139c4c.c) | \`snd\_config\_get\_integer64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139ca8](0x139ca8.c) | \`snd\_config\_get\_real\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139d04](0x139d04.c) | \`snd\_config\_get\_ireal\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139d78](0x139d78.c) | \`snd\_config\_get\_string\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139dd4](0x139dd4.c) | \`FUN\_00139dd4\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_make\_compound 的调用。 | 未确认 | 子程序不返回 |
| [0x139f6c](0x139f6c.c) | \`snd\_config\_get\_pointer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x139fc8](0x139fc8.c) | \`snd\_config\_get\_ascii\` | 功能未能确认；可见对 \_\_assert\_fail、snprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x13a148](0x13a148.c) | \`snd\_config\_test\_id\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x13a194](0x13a194.c) | \`snd\_config\_ref\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x13a1c4](0x13a1c4.c) | \`snd\_config\_update\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13a240](0x13a240.c) | \`snd\_config\_iterator\_first\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13a280](0x13a280.c) | \`snd\_config\_iterator\_next\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x13a288](0x13a288.c) | \`snd\_config\_iterator\_end\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13a2c8](0x13a2c8.c) | \`snd\_config\_iterator\_entry\` | 返回表达式 param\_1 + -0x28 的值。 | 已注释 | — |
| [0x13a2d0](0x13a2d0.c) | \`snd\_config\_set\_id\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x13a3bc](0x13a3bc.c) | \`FUN\_0013a3bc\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x13a490](0x13a490.c) | \`snd\_config\_search\` | 功能未能确认；可见对 \_\_assert\_fail、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x13a558](0x13a558.c) | \`snd\_config\_searchv\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_search 的调用。 | 未确认 | 子程序不返回 |
| [0x13a628](0x13a628.c) | \`snd\_config\_searcha\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_get\_string 的调用。 | 未确认 | 子程序不返回 |
| [0x13a72c](0x13a72c.c) | \`snd\_config\_searchva\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_searcha 的调用。 | 未确认 | 子程序不返回 |
| [0x13a80c](0x13a80c.c) | \`snd\_config\_search\_alias\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x13aa00](0x13aa00.c) | \`snd\_config\_add\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x13aae4](0x13aae4.c) | \`snd\_config\_delete\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_entry 的调用。 | 未确认 | 子程序不返回 |
| [0x13abc0](0x13abc0.c) | \`FUN\_0013abc0\` | 功能未能确认；可见对 snprintf、strdup 的调用。 | 未确认 | — |
| [0x13adc0](0x13adc0.c) | \`FUN\_0013adc0\` | 功能未能确认；可见对 snd\_config\_delete 的调用。 | 未确认 | — |
| [0x13b20c](0x13b20c.c) | \`FUN\_0013b20c\` | 功能未能确认；可见对 \_\_assert\_fail、strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x13b424](0x13b424.c) | \`snd\_config\_load\` | 将调用转交给 FUN\_0013b20c。 | 已注释 | — |
| [0x13b42c](0x13b42c.c) | \`snd\_config\_load\_override\` | 将调用转交给 FUN\_0013b20c。 | 已注释 | — |
| [0x13b434](0x13b434.c) | \`snd\_config\_imake\_string\` | 功能未能确认；可见对 snd\_config\_make、strdup 的调用。 | 未确认 | — |
| [0x13b4a0](0x13b4a0.c) | \`snd\_config\_imake\_safe\_string\` | 功能未能确认；可见对 snd\_config\_make、strdup 的调用。 | 未确认 | — |
| [0x13b55c](0x13b55c.c) | \`snd\_config\_unref\` | 功能未能确认；可见对 snd\_config\_delete 的调用。 | 未确认 | — |
| [0x13b588](0x13b588.c) | \`snd\_config\_update\_free\_global\` | 功能未能确认；可见对 snd\_config\_delete、snd\_config\_update\_free 的调用。 | 未确认 | — |
| [0x13b5f0](0x13b5f0.c) | \`snd\_config\_delete\_compound\_members\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_entry 的调用。 | 未确认 | 子程序不返回 |
| [0x13b674](0x13b674.c) | \`snd\_config\_substitute\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x13b778](0x13b778.c) | \`FUN\_0013b778\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x13b8b8](0x13b8b8.c) | \`FUN\_0013b8b8\` | 功能未能确认；可见对 snd\_output\_printf、snd\_output\_putc 的调用。 | 未确认 | — |
| [0x13ba08](0x13ba08.c) | \`snd\_config\_save\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13ba60](0x13ba60.c) | \`FUN\_0013ba60\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x13bbc4](0x13bbc4.c) | \`FUN\_0013bbc4\` | 功能未能确认；可见对 strlen、snd\_input\_buffer\_open 的调用。 | 未确认 | 子程序不返回 |
| [0x13c228](0x13c228.c) | \`snd\_config\_copy\` | 将调用转交给 FUN\_0013ba60。 | 已注释 | — |
| [0x13c248](0x13c248.c) | \`FUN\_0013c248\` | 功能未能确认；可见对 snd\_config\_get\_type、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x13c45c](0x13c45c.c) | \`snd\_config\_evaluate\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13c4a0](0x13c4a0.c) | \`snd\_config\_expand\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_copy 的调用。 | 未确认 | — |
| [0x13c888](0x13c888.c) | \`snd\_config\_hook\_load\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_search 的调用。 | 未确认 | 子程序不返回 |
| [0x13ce2c](0x13ce2c.c) | \`snd\_config\_hook\_load\_for\_all\_cards\` | 功能未能确认；可见对 snd\_card\_next、snd\_determine\_driver 的调用。 | 未确认 | 子程序不返回 |
| [0x13cfa8](0x13cfa8.c) | \`snd\_config\_search\_definition\` | 功能未能确认；可见对 strchr、memcpy 的调用。 | 未确认 | — |
| [0x13d084](0x13d084.c) | \`FUN\_0013d084\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_get\_string 的调用。 | 未确认 | 子程序不返回 |
| [0x13d530](0x13d530.c) | \`FUN\_0013d530\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_get\_string 的调用。 | 未确认 | 子程序不返回 |
| [0x13d9c8](0x13d9c8.c) | \`FUN\_0013d9c8\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_remove 的调用。 | 未确认 | — |
| [0x13db04](0x13db04.c) | \`snd\_config\_update\_r\` | 功能未能确认；可见对 \_\_assert\_fail、getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x13dfd0](0x13dfd0.c) | \`snd\_config\_update\` | 功能未能确认；可见对 snd\_config\_update\_r 的调用。 | 未确认 | — |
| [0x13e014](0x13e014.c) | \`snd\_config\_update\_ref\` | 功能未能确认；可见对 snd\_config\_update\_r 的调用。 | 未确认 | — |
| [0x13e098](0x13e098.c) | \`snd\_config\_searcha\_hooks\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_get\_string 的调用。 | 未确认 | 子程序不返回 |
| [0x13e1ac](0x13e1ac.c) | \`snd\_config\_searchva\_hooks\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_searcha\_hooks 的调用。 | 未确认 | 子程序不返回 |
| [0x13e28c](0x13e28c.c) | \`snd1\_config\_search\_alias\_hooks\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x13e480](0x13e480.c) | \`snd\_config\_search\_hooks\` | 功能未能确认；可见对 \_\_assert\_fail、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x13e554](0x13e554.c) | \`snd1\_config\_set\_hop\` | 将 param\_2 写入 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x13e55c](0x13e55c.c) | \`snd1\_config\_check\_hop\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x13e5cc](0x13e5cc.c) | \`page\_size\` | 功能未能确认；可见对 sysconf、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13e610](0x13e610.c) | \`page\_align\` | 功能未能确认；可见对 page\_size 的调用。 | 未确认 | — |
| [0x13e648](0x13e648.c) | \`page\_ptr\` | 功能未能确认；可见对 page\_size、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13e6fc](0x13e6fc.c) | \`FUN\_0013e6fc\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_evaluate 的调用。 | 未确认 | — |
| [0x13e92c](0x13e92c.c) | \`FUN\_0013e92c\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x13e978](0x13e978.c) | \`FUN\_0013e978\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_evaluate 的调用。 | 未确认 | — |
| [0x13ead0](0x13ead0.c) | \`snd\_config\_get\_bool\_ascii\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x13eb40](0x13eb40.c) | \`snd\_config\_get\_bool\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_get\_integer 的调用。 | 未确认 | — |
| [0x13ec14](0x13ec14.c) | \`snd\_config\_get\_ctl\_iface\_ascii\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、safe\_strtol 的调用。 | 未确认 | — |
| [0x13ec94](0x13ec94.c) | \`snd\_config\_get\_ctl\_iface\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_get\_integer 的调用。 | 未确认 | — |
| [0x13ed68](0x13ed68.c) | \`snd\_func\_getenv\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_evaluate 的调用。 | 未确认 | — |
| [0x13f0bc](0x13f0bc.c) | \`snd\_func\_igetenv\` | 功能未能确认；可见对 snd\_func\_getenv、snd\_config\_get\_string 的调用。 | 未确认 | — |
| [0x13f15c](0x13f15c.c) | \`snd\_func\_concat\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_evaluate 的调用。 | 未确认 | — |
| [0x13f438](0x13f438.c) | \`snd\_func\_iadd\` | 将调用转交给 FUN\_0013e6fc，不传入参数。 | 已注释 | — |
| [0x13f440](0x13f440.c) | \`snd\_func\_imul\` | 将调用转交给 FUN\_0013e6fc，不传入参数。 | 已注释 | — |
| [0x13f448](0x13f448.c) | \`snd\_func\_datadir\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_topdir 的调用。 | 未确认 | — |
| [0x13f48c](0x13f48c.c) | \`snd\_func\_private\_string\` | 功能未能确认；可见对 snd\_config\_copy、snd\_config\_test\_id 的调用。 | 未确认 | — |
| [0x13f58c](0x13f58c.c) | \`snd\_determine\_driver\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_card\_info 的调用。 | 未确认 | 子程序不返回 |
| [0x13f6cc](0x13f6cc.c) | \`snd\_func\_private\_card\_driver\` | 功能未能确认；可见对 snd\_config\_test\_id、snd\_config\_get\_integer 的调用。 | 未确认 | — |
| [0x13f7d8](0x13f7d8.c) | \`snd\_func\_card\_inum\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_imake\_integer 的调用。 | 未确认 | — |
| [0x13f840](0x13f840.c) | \`snd\_func\_card\_driver\` | 功能未能确认；可见对 snd\_config\_imake\_integer、snd\_func\_private\_card\_driver 的调用。 | 未确认 | — |
| [0x13f8c4](0x13f8c4.c) | \`snd\_func\_card\_id\` | 功能未能确认；可见对 snd\_ctl\_card\_info、snd\_strerror 的调用。 | 未确认 | — |
| [0x13fa18](0x13fa18.c) | \`snd\_func\_card\_name\` | 功能未能确认；可见对 snd\_ctl\_card\_info、snd\_strerror 的调用。 | 未确认 | — |
| [0x13fb6c](0x13fb6c.c) | \`snd\_func\_pcm\_id\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_evaluate 的调用。 | 未确认 | — |
| [0x13fe64](0x13fe64.c) | \`snd\_func\_pcm\_args\_by\_class\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_evaluate 的调用。 | 未确认 | — |
| [0x140224](0x140224.c) | \`snd\_func\_private\_pcm\_subdevice\` | 功能未能确认；可见对 snd\_config\_copy、snd\_config\_test\_id 的调用。 | 未确认 | — |
| [0x1403a0](0x1403a0.c) | \`snd\_func\_refer\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_evaluate 的调用。 | 未确认 | — |
| [0x1406f0](0x1406f0.c) | \`\_snd\_conf\_generic\_id\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1407dc](0x1407dc.c) | \`FUN\_001407dc\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x14080c](0x14080c.c) | \`FUN\_0014080c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14086c](0x14086c.c) | \`FUN\_0014086c\` | 功能未能确认；可见对 \_\_isoc99\_vfscanf 的调用。 | 未确认 | — |
| [0x14089c](0x14089c.c) | \`FUN\_0014089c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x140940](0x140940.c) | \`snd\_input\_close\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x140978](0x140978.c) | \`snd\_input\_scanf\` | 功能未能确认。 | 未确认 | — |
| [0x1409f4](0x1409f4.c) | \`snd\_input\_gets\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x140a00](0x140a00.c) | \`snd\_input\_getc\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x140a0c](0x140a0c.c) | \`snd\_input\_ungetc\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x140a18](0x140a18.c) | \`snd\_input\_stdio\_attach\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x140ac8](0x140ac8.c) | \`snd\_input\_stdio\_open\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x140b2c](0x140b2c.c) | \`snd\_input\_buffer\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x140c38](0x140c38.c) | \`FUN\_00140c38\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x140c9c](0x140c9c.c) | \`FUN\_00140c9c\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | — |
| [0x140ccc](0x140ccc.c) | \`FUN\_00140ccc\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x140d04](0x140d04.c) | \`FUN\_00140d04\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x140d7c](0x140d7c.c) | \`FUN\_00140d7c\` | 功能未能确认；函数体调用了 FUN\_00140d04。 | 未确认 | — |
| [0x140dc4](0x140dc4.c) | \`FUN\_00140dc4\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x140e30](0x140e30.c) | \`FUN\_00140e30\` | 功能未能确认；可见对 vsnprintf、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x140f64](0x140f64.c) | \`snd\_output\_close\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x140f9c](0x140f9c.c) | \`snd\_output\_printf\` | 功能未能确认。 | 未确认 | — |
| [0x141018](0x141018.c) | \`snd\_output\_vprintf\` | 功能未能确认。 | 未确认 | — |
| [0x141048](0x141048.c) | \`snd\_output\_puts\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x141054](0x141054.c) | \`snd\_output\_putc\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x141060](0x141060.c) | \`snd\_output\_flush\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x14106c](0x14106c.c) | \`snd\_output\_stdio\_attach\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x14111c](0x14111c.c) | \`snd\_output\_stdio\_open\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x141180](0x141180.c) | \`snd\_output\_buffer\_string\` | 功能未能确认。 | 未确认 | — |
| [0x141194](0x141194.c) | \`snd\_output\_buffer\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x141238](0x141238.c) | \`FUN\_00141238\` | 功能未能确认。 | 未确认 | — |
| [0x1412b4](0x1412b4.c) | \`snd\_async\_add\_handler\` | 功能未能确认；可见对 \_\_assert\_fail、sigemptyset 的调用。 | 未确认 | 子程序不返回 |
| [0x141420](0x141420.c) | \`snd\_async\_del\_handler\` | 功能未能确认；可见对 \_\_assert\_fail、sigaction 的调用。 | 未确认 | 子程序不返回 |
| [0x1415b4](0x1415b4.c) | \`snd\_async\_handler\_get\_signo\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1415ec](0x1415ec.c) | \`snd\_async\_handler\_get\_fd\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x141624](0x141624.c) | \`snd\_async\_handler\_get\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14165c](0x14165c.c) | \`snd\_strerror\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x14169c](0x14169c.c) | \`FUN\_0014169c\` | 功能未能确认；可见对 vfprintf、snd\_strerror 的调用。 | 未确认 | 全局起始猜测 |
| [0x1417d0](0x1417d0.c) | \`FUN\_001417d0\` | 功能未能确认；可见对 getenv、vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1418ec](0x1418ec.c) | \`snd\_lib\_error\_set\_local\` | 功能未能确认。 | 未确认 | — |
| [0x141920](0x141920.c) | \`snd\_lib\_error\_set\_handler\` | 功能未能确认。 | 未确认 | — |
| [0x141958](0x141958.c) | \`snd\_asoundlib\_version\` | 功能未能确认。 | 未确认 | — |
| [0x141964](0x141964.c) | \`FUN\_00141964\` | 释放互斥锁 并返回调用结果。 | 已注释 | — |
| [0x141970](0x141970.c) | \`snd\_dlopen\` | 功能未能确认；可见对 dladdr、strlen 的调用。 | 未确认 | — |
| [0x141aa4](0x141aa4.c) | \`\_\_snd\_dlopen\_old\` | 将调用转交给 snd\_dlopen。 | 已注释 | — |
| [0x141ab0](0x141ab0.c) | \`snd\_dlclose\` | 将调用转交给 dlclose，不传入参数。 | 已注释 | — |
| [0x141ab4](0x141ab4.c) | \`snd\_dlsym\` | 将调用转交给 dlsym，不传入参数。 | 已注释 | — |
| [0x141ab8](0x141ab8.c) | \`snd1\_dlobj\_cache\_get\` | 功能未能确认；可见对 snd\_dlopen、snd\_dlsym 的调用。 | 未确认 | — |
| [0x141ce4](0x141ce4.c) | \`snd1\_dlobj\_cache\_put\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x141d70](0x141d70.c) | \`snd1\_dlobj\_cache\_cleanup\` | 功能未能确认；可见对 snd\_dlclose 的调用。 | 未确认 | — |
| [0x141df8](0x141df8.c) | \`snd\_send\_fd\` | 功能未能确认；可见对 sendmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x141eac](0x141eac.c) | \`snd\_receive\_fd\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x141f78](0x141f78.c) | \`snd\_shm\_area\_create\` | 功能未能确认；可见将 1 写入 puVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x141fcc](0x141fcc.c) | \`snd\_shm\_area\_share\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x141fe0](0x141fe0.c) | \`snd\_shm\_area\_destroy\` | 功能未能确认；可见对 shmdt 的调用。 | 未确认 | — |
| [0x142044](0x142044.c) | \`snd\_user\_file\` | 功能未能确认；可见对 \_\_assert\_fail、getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x1421e8](0x1421e8.c) | \`snd\_names\_list\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1421f0](0x1421f0.c) | \`snd\_names\_list\_free\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1421f4](0x1421f4.c) | \`FUN\_001421f4\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x142278](0x142278.c) | \`FUN\_00142278\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x1422d8](0x1422d8.c) | \`snd\_card\_load\` | 功能未能确认；函数体调用了 FUN\_00142278。 | 未确认 | — |
| [0x1422f4](0x1422f4.c) | \`snd\_card\_next\` | 功能未能确认；可见对 snd\_card\_load 的调用。 | 未确认 | — |
| [0x142354](0x142354.c) | \`snd\_card\_get\_index\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、snd\_card\_load 的调用。 | 未确认 | — |
| [0x142494](0x142494.c) | \`snd\_card\_get\_name\` | 功能未能确认；可见对 snd\_ctl\_hw\_open、snd\_ctl\_card\_info 的调用。 | 未确认 | — |
| [0x142524](0x142524.c) | \`snd\_card\_get\_longname\` | 功能未能确认；可见对 snd\_ctl\_hw\_open、snd\_ctl\_card\_info 的调用。 | 未确认 | — |
| [0x1425b4](0x1425b4.c) | \`snd\_tlv\_parse\_dB\_info\` | 功能未能确认；可见对 snd\_tlv\_parse\_dB\_info 的调用。 | 未确认 | — |
| [0x1426fc](0x1426fc.c) | \`FUN\_001426fc\` | 功能未能确认；可见对 snd\_ctl\_elem\_info\_set\_id、snd\_ctl\_elem\_info 的调用。 | 未确认 | — |
| [0x1427c8](0x1427c8.c) | \`snd\_tlv\_get\_dB\_range\` | 功能未能确认；可见对 snd\_tlv\_get\_dB\_range 的调用。 | 未确认 | — |
| [0x14295c](0x14295c.c) | \`snd\_tlv\_convert\_to\_dB\` | 功能未能确认；可见对 log10、pow 的调用。 | 未确认 | — |
| [0x142b64](0x142b64.c) | \`snd\_tlv\_convert\_from\_dB\` | 功能未能确认；可见对 pow、snd\_tlv\_get\_dB\_range 的调用。 | 未确认 | — |
| [0x142e9c](0x142e9c.c) | \`snd\_ctl\_get\_dB\_range\` | 功能未能确认；可见对 snd\_tlv\_get\_dB\_range 的调用。 | 未确认 | — |
| [0x142eec](0x142eec.c) | \`snd\_ctl\_convert\_to\_dB\` | 功能未能确认；可见对 snd\_tlv\_convert\_to\_dB 的调用。 | 未确认 | — |
| [0x142f3c](0x142f3c.c) | \`snd\_ctl\_convert\_from\_dB\` | 功能未能确认；可见对 snd\_tlv\_convert\_from\_dB 的调用。 | 未确认 | — |
| [0x142fa0](0x142fa0.c) | \`FUN\_00142fa0\` | 功能未能确认；可见对 strlen、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x1430c0](0x1430c0.c) | \`FUN\_001430c0\` | 功能未能确认；可见对 snd\_pcm\_info\_set\_device、snd\_pcm\_info\_set\_stream 的调用。 | 未确认 | — |
| [0x143204](0x143204.c) | \`FUN\_00143204\` | 功能未能确认；可见对 snd\_card\_get\_name、sprintf 的调用。 | 未确认 | — |
| [0x1432a0](0x1432a0.c) | \`FUN\_001432a0\` | 功能未能确认；可见对 sprintf、snd\_config\_search 的调用。 | 未确认 | — |
| [0x143ba8](0x143ba8.c) | \`FUN\_00143ba8\` | 功能未能确认；可见对 snd\_config\_search、sprintf 的调用。 | 未确认 | — |
| [0x143dc8](0x143dc8.c) | \`snd\_device\_name\_free\_hint\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x143e14](0x143e14.c) | \`snd\_device\_name\_hint\` | 功能未能确认；可见对 snd\_config\_update\_r、snd\_config\_copy 的调用。 | 未确认 | — |
| [0x1441b4](0x1441b4.c) | \`snd\_device\_name\_get\_hint\` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 未确认 | — |
| [0x144288](0x144288.c) | \`FUN\_00144288\` | 功能未能确认；可见对 qsort、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14436c](0x14436c.c) | \`FUN\_0014436c\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x144410](0x144410.c) | \`FUN\_00144410\` | 功能未能确认；可见调用方 snd\_hctl\_load。 | 未确认 | — |
| [0x144530](0x144530.c) | \`FUN\_00144530\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144650](0x144650.c) | \`FUN\_00144650\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1446d4](0x1446d4.c) | \`FUN\_001446d4\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x14476c](0x14476c.c) | \`snd\_hctl\_open\_ctl\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1447e4](0x1447e4.c) | \`snd\_hctl\_open\` | 功能未能确认；可见对 snd\_ctl\_open、snd\_hctl\_open\_ctl 的调用。 | 未确认 | — |
| [0x144830](0x144830.c) | \`snd\_hctl\_name\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_name 的调用。 | 未确认 | 子程序不返回 |
| [0x144868](0x144868.c) | \`snd\_hctl\_nonblock\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_nonblock 的调用。 | 未确认 | 子程序不返回 |
| [0x1448a0](0x1448a0.c) | \`snd\_hctl\_async\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_async 的调用。 | 未确认 | 子程序不返回 |
| [0x1448d8](0x1448d8.c) | \`snd\_hctl\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_poll\_descriptors\_count 的调用。 | 未确认 | 子程序不返回 |
| [0x144910](0x144910.c) | \`snd\_hctl\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_poll\_descriptors 的调用。 | 未确认 | 子程序不返回 |
| [0x144948](0x144948.c) | \`snd\_hctl\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_poll\_descriptors\_revents 的调用。 | 未确认 | 子程序不返回 |
| [0x144980](0x144980.c) | \`snd\_hctl\_free\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1449d0](0x1449d0.c) | \`snd\_hctl\_close\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_close 的调用。 | 未确认 | 子程序不返回 |
| [0x144a34](0x144a34.c) | \`snd\_hctl\_set\_compare\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144a84](0x144a84.c) | \`snd\_hctl\_compare\_fast\` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x144a94](0x144a94.c) | \`snd\_hctl\_first\_elem\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144ad8](0x144ad8.c) | \`snd\_hctl\_last\_elem\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144b2c](0x144b2c.c) | \`snd\_hctl\_elem\_next\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144b78](0x144b78.c) | \`snd\_hctl\_elem\_prev\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144bc4](0x144bc4.c) | \`snd\_hctl\_find\_elem\` | 功能未能确认；函数体调用了 FUN\_00144530。 | 未确认 | — |
| [0x144c04](0x144c04.c) | \`snd\_hctl\_load\` | 功能未能确认；可见对 snd\_ctl\_elem\_list、snd\_ctl\_elem\_list\_alloc\_space 的调用。 | 未确认 | 子程序不返回 |
| [0x144e74](0x144e74.c) | \`snd\_hctl\_set\_callback\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144eac](0x144eac.c) | \`snd\_hctl\_set\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144ee4](0x144ee4.c) | \`snd\_hctl\_get\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x144f1c](0x144f1c.c) | \`snd\_hctl\_get\_count\` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x144f24](0x144f24.c) | \`snd\_hctl\_wait\` | 功能未能确认；可见对 snd\_hctl\_poll\_descriptors\_count、snd\_hctl\_poll\_descriptors 的调用。 | 未确认 | — |
| [0x1450d0](0x1450d0.c) | \`snd\_hctl\_ctl\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1450d8](0x1450d8.c) | \`snd\_hctl\_handle\_events\` | 功能未能确认；可见对 snd\_ctl\_read、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1453b8](0x1453b8.c) | \`snd\_hctl\_elem\_info\` | 功能未能确认；可见对 snd\_ctl\_elem\_info、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145468](0x145468.c) | \`snd\_hctl\_elem\_read\` | 功能未能确认；可见对 snd\_ctl\_elem\_read、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145518](0x145518.c) | \`snd\_hctl\_elem\_write\` | 功能未能确认；可见对 snd\_ctl\_elem\_write、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1455c8](0x1455c8.c) | \`snd\_hctl\_elem\_tlv\_read\` | 功能未能确认；可见对 snd\_ctl\_elem\_tlv\_read、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145668](0x145668.c) | \`snd\_hctl\_elem\_tlv\_write\` | 功能未能确认；可见对 snd\_ctl\_elem\_tlv\_write、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145708](0x145708.c) | \`snd\_hctl\_elem\_tlv\_command\` | 功能未能确认；可见对 snd\_ctl\_elem\_tlv\_command、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1457a8](0x1457a8.c) | \`snd\_hctl\_elem\_get\_hctl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1457e0](0x1457e0.c) | \`snd\_hctl\_elem\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14583c](0x14583c.c) | \`snd\_hctl\_elem\_get\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145874](0x145874.c) | \`snd\_hctl\_elem\_get\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1458ac](0x1458ac.c) | \`snd\_hctl\_elem\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1458e4](0x1458e4.c) | \`snd\_hctl\_elem\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14591c](0x14591c.c) | \`snd\_hctl\_elem\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145954](0x145954.c) | \`snd\_hctl\_elem\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14598c](0x14598c.c) | \`snd\_hctl\_elem\_set\_callback\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1459c4](0x1459c4.c) | \`snd\_hctl\_elem\_set\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1459fc](0x1459fc.c) | \`snd\_hctl\_elem\_get\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145a34](0x145a34.c) | \`FUN\_00145a34\` | 功能未能确认；可见对 snd\_config\_search\_definition、snd\_config\_get\_type 的调用。 | 未确认 | — |
| [0x145f48](0x145f48.c) | \`FUN\_00145f48\` | 功能未能确认；可见调用方 snd\_ctl\_add\_boolean\_elem\_set。 | 未确认 | — |
| [0x145fc4](0x145fc4.c) | \`snd\_ctl\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x145ffc](0x145ffc.c) | \`snd\_ctl\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x146034](0x146034.c) | \`snd\_ctl\_close\` | 功能未能确认；可见对 snd\_async\_del\_handler、snd1\_dlobj\_cache\_put 的调用。 | 未确认 | — |
| [0x14609c](0x14609c.c) | \`snd\_ctl\_nonblock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1460fc](0x1460fc.c) | \`snd1\_ctl\_new\` | 功能未能确认；可见分配清零的内存、复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x146168](0x146168.c) | \`snd\_ctl\_async\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1461d4](0x1461d4.c) | \`snd\_ctl\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146224](0x146224.c) | \`snd\_ctl\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146294](0x146294.c) | \`snd\_ctl\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146300](0x146300.c) | \`snd\_ctl\_subscribe\_events\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x14633c](0x14633c.c) | \`snd\_ctl\_card\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146380](0x146380.c) | \`snd\_ctl\_elem\_list\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1463fc](0x1463fc.c) | \`snd\_ctl\_elem\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146450](0x146450.c) | \`FUN\_00146450\` | 功能未能确认；可见对 calloc、snd\_ctl\_elem\_info 的调用。 | 未确认 | — |
| [0x146534](0x146534.c) | \`snd\_ctl\_add\_boolean\_elem\_set\` | 功能未能确认；可见将 0x2000003300000001 写入 param\_2 偏移 0x40 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1465b4](0x1465b4.c) | \`snd\_ctl\_add\_enumerated\_elem\_set\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x1466e8](0x1466e8.c) | \`snd\_ctl\_add\_bytes\_elem\_set\` | 功能未能确认；可见将 0x2000003300000004 写入 param\_2 偏移 0x40 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x14675c](0x14675c.c) | \`snd\_ctl\_elem\_add\_boolean\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_add\_boolean\_elem\_set 的调用。 | 未确认 | 子程序不返回 |
| [0x14680c](0x14680c.c) | \`snd\_ctl\_elem\_add\_enumerated\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_add\_enumerated\_elem\_set 的调用。 | 未确认 | 子程序不返回 |
| [0x1468d8](0x1468d8.c) | \`snd\_ctl\_elem\_add\_iec958\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14698c](0x14698c.c) | \`snd\_ctl\_elem\_remove\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1469e0](0x1469e0.c) | \`snd\_ctl\_elem\_read\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146a34](0x146a34.c) | \`snd\_ctl\_elem\_write\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146a88](0x146a88.c) | \`snd\_ctl\_elem\_tlv\_read\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x146b28](0x146b28.c) | \`snd\_ctl\_elem\_tlv\_write\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x146b8c](0x146b8c.c) | \`snd\_ctl\_elem\_tlv\_command\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x146bf0](0x146bf0.c) | \`snd\_ctl\_elem\_lock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146c34](0x146c34.c) | \`snd\_ctl\_elem\_unlock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146c78](0x146c78.c) | \`snd\_ctl\_hwdep\_next\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146cbc](0x146cbc.c) | \`snd\_ctl\_hwdep\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146d00](0x146d00.c) | \`snd\_ctl\_pcm\_next\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146d44](0x146d44.c) | \`snd\_ctl\_pcm\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146d88](0x146d88.c) | \`snd\_ctl\_pcm\_prefer\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146dc4](0x146dc4.c) | \`snd\_ctl\_rawmidi\_next\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146e08](0x146e08.c) | \`snd\_ctl\_rawmidi\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146e4c](0x146e4c.c) | \`snd\_ctl\_rawmidi\_prefer\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146e88](0x146e88.c) | \`snd\_ctl\_set\_power\_state\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146ed0](0x146ed0.c) | \`snd\_ctl\_get\_power\_state\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146f18](0x146f18.c) | \`snd\_ctl\_read\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x146f5c](0x146f5c.c) | \`snd\_ctl\_wait\` | 功能未能确认；可见对 snd\_ctl\_poll\_descriptors\_count、snd\_ctl\_poll\_descriptors 的调用。 | 未确认 | — |
| [0x1470b8](0x1470b8.c) | \`snd\_async\_handler\_get\_ctl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1470f8](0x1470f8.c) | \`snd\_ctl\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_update\_ref 的调用。 | 未确认 | 子程序不返回 |
| [0x147188](0x147188.c) | \`snd\_ctl\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1471d8](0x1471d8.c) | \`snd\_ctl\_open\_fallback\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x147270](0x147270.c) | \`snd\_ctl\_elem\_type\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1472b8](0x1472b8.c) | \`snd\_ctl\_elem\_iface\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147300](0x147300.c) | \`snd\_ctl\_event\_type\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14733c](0x14733c.c) | \`snd\_ctl\_elem\_list\_alloc\_space\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x14738c](0x14738c.c) | \`snd\_ctl\_elem\_list\_free\_space\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1473b8](0x1473b8.c) | \`snd\_ctl\_event\_elem\_get\_mask\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147420](0x147420.c) | \`snd\_ctl\_event\_elem\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1474ac](0x1474ac.c) | \`snd\_ctl\_event\_elem\_get\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147514](0x147514.c) | \`snd\_ctl\_event\_elem\_get\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14757c](0x14757c.c) | \`snd\_ctl\_event\_elem\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1475e4](0x1475e4.c) | \`snd\_ctl\_event\_elem\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14764c](0x14764c.c) | \`snd\_ctl\_event\_elem\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1476b4](0x1476b4.c) | \`snd\_ctl\_event\_elem\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14771c](0x14771c.c) | \`\_snd\_ctl\_poll\_descriptor\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147754](0x147754.c) | \`snd\_async\_add\_ctl\_handler\` | 功能未能确认；可见对 \_snd\_ctl\_poll\_descriptor、snd\_async\_add\_handler 的调用。 | 未确认 | — |
| [0x147818](0x147818.c) | \`snd\_ctl\_elem\_id\_sizeof\` | 直接返回常量 0x40。 | 已注释 | — |
| [0x147820](0x147820.c) | \`snd\_ctl\_elem\_id\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x147880](0x147880.c) | \`snd\_ctl\_elem\_id\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x147884](0x147884.c) | \`snd\_ctl\_elem\_id\_clear\` | 功能未能确认。 | 未确认 | — |
| [0x147898](0x147898.c) | \`snd\_ctl\_elem\_id\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1478f4](0x1478f4.c) | \`snd\_ctl\_elem\_id\_get\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14792c](0x14792c.c) | \`snd\_ctl\_elem\_id\_get\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147964](0x147964.c) | \`snd\_ctl\_elem\_id\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14799c](0x14799c.c) | \`snd\_ctl\_elem\_id\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1479d4](0x1479d4.c) | \`snd\_ctl\_elem\_id\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147a0c](0x147a0c.c) | \`snd\_ctl\_elem\_id\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147a44](0x147a44.c) | \`snd\_ctl\_elem\_id\_set\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147a7c](0x147a7c.c) | \`snd\_ctl\_add\_integer\_elem\_set\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_get\_numid、snd\_ctl\_elem\_id\_set\_numid 的调用。 | 未确认 | — |
| [0x147bc8](0x147bc8.c) | \`snd\_ctl\_elem\_add\_integer\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_add\_integer\_elem\_set 的调用。 | 未确认 | 子程序不返回 |
| [0x147c98](0x147c98.c) | \`snd\_ctl\_add\_integer64\_elem\_set\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_get\_numid、snd\_ctl\_elem\_id\_set\_numid 的调用。 | 未确认 | — |
| [0x147de4](0x147de4.c) | \`snd\_ctl\_elem\_add\_integer64\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_add\_integer64\_elem\_set 的调用。 | 未确认 | 子程序不返回 |
| [0x147eb4](0x147eb4.c) | \`snd\_ctl\_elem\_id\_set\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147eec](0x147eec.c) | \`snd\_ctl\_elem\_id\_set\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147f24](0x147f24.c) | \`snd\_ctl\_elem\_id\_set\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147f5c](0x147f5c.c) | \`snd\_ctl\_elem\_id\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x147f98](0x147f98.c) | \`snd\_ctl\_elem\_id\_set\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x147fd0](0x147fd0.c) | \`snd\_ctl\_card\_info\_sizeof\` | 直接返回常量 0x178。 | 已注释 | — |
| [0x147fd8](0x147fd8.c) | \`snd\_ctl\_card\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x148038](0x148038.c) | \`snd\_ctl\_card\_info\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x14803c](0x14803c.c) | \`snd\_ctl\_card\_info\_clear\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x148048](0x148048.c) | \`snd\_ctl\_card\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x148090](0x148090.c) | \`snd\_ctl\_card\_info\_get\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1480c8](0x1480c8.c) | \`snd\_ctl\_card\_info\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148100](0x148100.c) | \`snd\_ctl\_card\_info\_get\_driver\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148138](0x148138.c) | \`snd\_ctl\_card\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148170](0x148170.c) | \`snd\_ctl\_card\_info\_get\_longname\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1481a8](0x1481a8.c) | \`snd\_ctl\_card\_info\_get\_mixername\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1481e0](0x1481e0.c) | \`snd\_ctl\_card\_info\_get\_components\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148218](0x148218.c) | \`snd\_ctl\_event\_sizeof\` | 直接返回常量 0x48。 | 已注释 | — |
| [0x148220](0x148220.c) | \`snd\_ctl\_event\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x148280](0x148280.c) | \`snd\_ctl\_event\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x148284](0x148284.c) | \`snd\_ctl\_event\_clear\` | 功能未能确认。 | 未确认 | — |
| [0x14829c](0x14829c.c) | \`snd\_ctl\_event\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1482e4](0x1482e4.c) | \`snd\_ctl\_event\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14831c](0x14831c.c) | \`snd\_ctl\_elem\_list\_sizeof\` | 直接返回常量 0x50。 | 已注释 | — |
| [0x148324](0x148324.c) | \`snd\_ctl\_elem\_list\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x148384](0x148384.c) | \`snd\_ctl\_elem\_list\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x148388](0x148388.c) | \`snd\_ctl\_elem\_list\_clear\` | 功能未能确认。 | 未确认 | — |
| [0x1483a0](0x1483a0.c) | \`snd\_ctl\_elem\_list\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1483e8](0x1483e8.c) | \`snd\_ctl\_elem\_list\_set\_offset\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148420](0x148420.c) | \`snd\_ctl\_elem\_list\_get\_used\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148458](0x148458.c) | \`snd\_ctl\_elem\_list\_get\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148490](0x148490.c) | \`snd\_ctl\_elem\_list\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14852c](0x14852c.c) | \`snd\_ctl\_elem\_list\_get\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1485a0](0x1485a0.c) | \`snd\_ctl\_elem\_list\_get\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148618](0x148618.c) | \`snd\_ctl\_elem\_list\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148690](0x148690.c) | \`snd\_ctl\_elem\_list\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148708](0x148708.c) | \`snd\_ctl\_elem\_list\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148780](0x148780.c) | \`snd\_ctl\_elem\_list\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1487f8](0x1487f8.c) | \`snd\_ctl\_elem\_info\_sizeof\` | 直接返回常量 0x110。 | 已注释 | — |
| [0x148800](0x148800.c) | \`snd\_ctl\_elem\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x148860](0x148860.c) | \`snd\_ctl\_elem\_info\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x148864](0x148864.c) | \`snd\_ctl\_elem\_info\_clear\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x148870](0x148870.c) | \`snd\_ctl\_elem\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1488b8](0x1488b8.c) | \`snd\_ctl\_elem\_info\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1488f0](0x1488f0.c) | \`snd\_ctl\_elem\_info\_is\_readable\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14892c](0x14892c.c) | \`snd\_ctl\_elem\_info\_is\_writable\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148968](0x148968.c) | \`snd\_ctl\_elem\_info\_is\_volatile\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1489a4](0x1489a4.c) | \`snd\_ctl\_elem\_info\_is\_inactive\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1489e0](0x1489e0.c) | \`snd\_ctl\_elem\_info\_is\_locked\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148a1c](0x148a1c.c) | \`snd\_ctl\_elem\_info\_is\_owner\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148a58](0x148a58.c) | \`snd\_ctl\_elem\_info\_is\_user\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148a94](0x148a94.c) | \`snd\_ctl\_elem\_info\_is\_tlv\_readable\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148ad0](0x148ad0.c) | \`snd\_ctl\_elem\_info\_is\_tlv\_writable\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148b0c](0x148b0c.c) | \`snd\_ctl\_elem\_info\_is\_tlv\_commandable\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148b48](0x148b48.c) | \`snd\_ctl\_elem\_info\_is\_indirect\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148b80](0x148b80.c) | \`snd\_ctl\_elem\_info\_get\_owner\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148bb8](0x148bb8.c) | \`snd\_ctl\_elem\_info\_get\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148bf0](0x148bf0.c) | \`snd\_ctl\_elem\_info\_get\_min\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148c5c](0x148c5c.c) | \`snd\_ctl\_elem\_info\_get\_max\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148cc8](0x148cc8.c) | \`snd\_ctl\_elem\_info\_get\_step\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148d34](0x148d34.c) | \`snd\_ctl\_elem\_info\_get\_min64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148da0](0x148da0.c) | \`snd\_ctl\_elem\_info\_get\_max64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148e0c](0x148e0c.c) | \`snd\_ctl\_elem\_info\_get\_step64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148e78](0x148e78.c) | \`snd\_ctl\_elem\_info\_get\_items\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148ee4](0x148ee4.c) | \`snd\_ctl\_elem\_info\_set\_item\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148f1c](0x148f1c.c) | \`snd\_ctl\_elem\_info\_get\_item\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148f88](0x148f88.c) | \`snd\_ctl\_elem\_info\_get\_dimensions\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x148fe4](0x148fe4.c) | \`snd\_ctl\_elem\_info\_get\_dimension\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149030](0x149030.c) | \`snd\_ctl\_elem\_info\_set\_dimension\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x149068](0x149068.c) | \`snd\_ctl\_elem\_info\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1490c4](0x1490c4.c) | \`snd\_ctl\_elem\_info\_get\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1490fc](0x1490fc.c) | \`snd\_ctl\_elem\_info\_get\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149134](0x149134.c) | \`snd\_ctl\_elem\_info\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14916c](0x14916c.c) | \`snd\_ctl\_elem\_info\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1491a4](0x1491a4.c) | \`snd\_ctl\_elem\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1491dc](0x1491dc.c) | \`snd\_ctl\_elem\_info\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149214](0x149214.c) | \`snd\_ctl\_elem\_info\_set\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149270](0x149270.c) | \`snd\_ctl\_elem\_info\_set\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1492a8](0x1492a8.c) | \`snd\_ctl\_elem\_info\_set\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1492e0](0x1492e0.c) | \`snd\_ctl\_elem\_info\_set\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149318](0x149318.c) | \`snd\_ctl\_elem\_info\_set\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149350](0x149350.c) | \`snd\_ctl\_elem\_info\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x14938c](0x14938c.c) | \`snd\_ctl\_elem\_info\_set\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1493c4](0x1493c4.c) | \`snd\_ctl\_elem\_value\_sizeof\` | 直接返回常量 0x4c8。 | 已注释 | — |
| [0x1493cc](0x1493cc.c) | \`snd\_ctl\_elem\_value\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x14942c](0x14942c.c) | \`snd\_ctl\_elem\_value\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x149430](0x149430.c) | \`snd\_ctl\_elem\_value\_clear\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x14943c](0x14943c.c) | \`snd\_ctl\_elem\_value\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x149484](0x149484.c) | \`snd\_ctl\_elem\_value\_compare\` | 功能未能确认；可见对 \_\_assert\_fail、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1494c4](0x1494c4.c) | \`snd\_ctl\_elem\_value\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149520](0x149520.c) | \`snd\_ctl\_elem\_value\_get\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149558](0x149558.c) | \`snd\_ctl\_elem\_value\_get\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149590](0x149590.c) | \`snd\_ctl\_elem\_value\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1495c8](0x1495c8.c) | \`snd\_ctl\_elem\_value\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149600](0x149600.c) | \`snd\_ctl\_elem\_value\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149638](0x149638.c) | \`snd\_ctl\_elem\_value\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149670](0x149670.c) | \`snd\_ctl\_elem\_value\_set\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1496cc](0x1496cc.c) | \`snd\_ctl\_elem\_value\_set\_numid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149704](0x149704.c) | \`snd\_ctl\_elem\_value\_set\_interface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14973c](0x14973c.c) | \`snd\_ctl\_elem\_value\_set\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149774](0x149774.c) | \`snd\_ctl\_elem\_value\_set\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1497ac](0x1497ac.c) | \`snd\_ctl\_elem\_value\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1497e8](0x1497e8.c) | \`snd\_ctl\_elem\_value\_set\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149820](0x149820.c) | \`snd\_ctl\_elem\_value\_get\_boolean\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14988c](0x14988c.c) | \`snd\_ctl\_elem\_value\_get\_integer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1498f8](0x1498f8.c) | \`snd\_ctl\_elem\_value\_get\_integer64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149964](0x149964.c) | \`snd\_ctl\_elem\_value\_get\_enumerated\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1499d0](0x1499d0.c) | \`snd\_ctl\_elem\_value\_get\_byte\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149a3c](0x149a3c.c) | \`snd\_ctl\_elem\_value\_set\_boolean\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149aa8](0x149aa8.c) | \`snd\_ctl\_elem\_value\_set\_integer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149b14](0x149b14.c) | \`snd\_ctl\_elem\_value\_set\_integer64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149b80](0x149b80.c) | \`snd\_ctl\_elem\_value\_set\_enumerated\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149bec](0x149bec.c) | \`snd\_ctl\_elem\_value\_set\_byte\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149c5c](0x149c5c.c) | \`snd\_ctl\_elem\_set\_bytes\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149cc4](0x149cc4.c) | \`snd\_ctl\_elem\_value\_get\_bytes\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x149cfc](0x149cfc.c) | \`snd\_ctl\_elem\_value\_get\_iec958\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x149d48](0x149d48.c) | \`snd\_ctl\_elem\_value\_set\_iec958\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x149d8c](0x149d8c.c) | \`FUN\_00149d8c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x149e08](0x149e08.c) | \`FUN\_00149e08\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x149e8c](0x149e8c.c) | \`FUN\_00149e8c\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x149ed4](0x149ed4.c) | \`FUN\_00149ed4\` | 功能未能确认；可见对 memcpy、ioctl 的调用。 | 未确认 | — |
| [0x14a000](0x14a000.c) | \`FUN\_0014a000\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x14a17c](0x14a17c.c) | \`FUN\_0014a17c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x14a198](0x14a198.c) | \`FUN\_0014a198\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a1d0](0x14a1d0.c) | \`FUN\_0014a1d0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a20c](0x14a20c.c) | \`FUN\_0014a20c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a248](0x14a248.c) | \`FUN\_0014a248\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a280](0x14a280.c) | \`FUN\_0014a280\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a2b8](0x14a2b8.c) | \`FUN\_0014a2b8\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a2f4](0x14a2f4.c) | \`FUN\_0014a2f4\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a32c](0x14a32c.c) | \`FUN\_0014a32c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a364](0x14a364.c) | \`FUN\_0014a364\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a39c](0x14a39c.c) | \`FUN\_0014a39c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a3d4](0x14a3d4.c) | \`FUN\_0014a3d4\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a40c](0x14a40c.c) | \`FUN\_0014a40c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a444](0x14a444.c) | \`FUN\_0014a444\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a47c](0x14a47c.c) | \`FUN\_0014a47c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a4b4](0x14a4b4.c) | \`FUN\_0014a4b4\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a5ac](0x14a5ac.c) | \`FUN\_0014a5ac\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a5e4](0x14a5e4.c) | \`FUN\_0014a5e4\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x14a61c](0x14a61c.c) | \`FUN\_0014a61c\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x14a69c](0x14a69c.c) | \`FUN\_0014a69c\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x14a778](0x14a778.c) | \`snd\_ctl\_hw\_open\` | 功能未能确认；可见对 sprintf、open64 的调用。 | 未确认 | — |
| [0x14a954](0x14a954.c) | \`\_snd\_ctl\_hw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x14aa7c](0x14aa7c.c) | \`FUN\_0014aa7c\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_free、snd\_ctl\_elem\_info\_free 的调用。 | 未确认 | — |
| [0x14ab20](0x14ab20.c) | \`snd\_sctl\_install\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_elem\_lock 的调用。 | 未确认 | 子程序不返回 |
| [0x14ae30](0x14ae30.c) | \`snd\_sctl\_remove\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_elem\_unlock 的调用。 | 未确认 | 子程序不返回 |
| [0x14af54](0x14af54.c) | \`snd\_sctl\_build\` | 功能未能确认；可见对 snd\_config\_get\_type、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x14b7b4](0x14b7b4.c) | \`snd\_sctl\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14b7e8](0x14b7e8.c) | \`FUN\_0014b7e8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strtol 的调用。 | 未确认 | — |
| [0x14b918](0x14b918.c) | \`snd\_ctl\_ascii\_elem\_id\_get\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_get\_numid、snd\_ctl\_elem\_id\_get\_interface 的调用。 | 未确认 | — |
| [0x14ba9c](0x14ba9c.c) | \`\_\_snd\_ctl\_ascii\_elem\_id\_parse\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、snd\_ctl\_elem\_id\_set\_interface 的调用。 | 未确认 | 全局起始猜测 |
| [0x14be80](0x14be80.c) | \`snd\_ctl\_ascii\_elem\_id\_parse\` | 将调用转交给 \_\_snd\_ctl\_ascii\_elem\_id\_parse。 | 已注释 | — |
| [0x14be88](0x14be88.c) | \`snd\_ctl\_ascii\_value\_parse\` | 功能未能确认；可见对 snd\_ctl\_elem\_info\_get\_id、snd\_ctl\_elem\_info\_get\_type 的调用。 | 未确认 | — |
| [0x14c328](0x14c328.c) | \`FUN\_0014c328\` | 功能未能确认；可见对 strlen、socket 的调用。 | 未确认 | — |
| [0x14c3cc](0x14c3cc.c) | \`FUN\_0014c3cc\` | 功能未能确认；可见对 write、read 的调用。 | 未确认 | — |
| [0x14c470](0x14c470.c) | \`FUN\_0014c470\` | 功能未能确认；可见将 0x800455d1 写入 lVar2 偏移 4 处的操作。 | 未确认 | — |
| [0x14c4f0](0x14c4f0.c) | \`FUN\_0014c4f0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14c560](0x14c560.c) | \`FUN\_0014c560\` | 功能未能确认；可见将 0xc0045540 写入 lVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x14c5cc](0x14c5cc.c) | \`FUN\_0014c5cc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14c63c](0x14c63c.c) | \`FUN\_0014c63c\` | 功能未能确认；可见将 0x80045530 写入 lVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x14c688](0x14c688.c) | \`FUN\_0014c688\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14c6f8](0x14c6f8.c) | \`FUN\_0014c6f8\` | 功能未能确认；可见将 0xc0045520 写入 lVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x14c744](0x14c744.c) | \`FUN\_0014c744\` | 功能未能确认；可见将 0x40405515 写入 lVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x14c7c8](0x14c7c8.c) | \`FUN\_0014c7c8\` | 功能未能确认；可见将 0x40405514 写入 lVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x14c84c](0x14c84c.c) | \`FUN\_0014c84c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14c8bc](0x14c8bc.c) | \`FUN\_0014c8bc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14c92c](0x14c92c.c) | \`FUN\_0014c92c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14c99c](0x14c99c.c) | \`FUN\_0014c99c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14ca48](0x14ca48.c) | \`FUN\_0014ca48\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14cac0](0x14cac0.c) | \`FUN\_0014cac0\` | 功能未能确认；可见对 shmdt、close 的调用。 | 未确认 | — |
| [0x14cb18](0x14cb18.c) | \`FUN\_0014cb18\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | — |
| [0x14cb5c](0x14cb5c.c) | \`FUN\_0014cb5c\` | 功能未能确认；可见对 snd\_ctl\_wait、memcpy 的调用。 | 未确认 | — |
| [0x14cbe4](0x14cbe4.c) | \`snd\_ctl\_shm\_open\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x14cf48](0x14cf48.c) | \`\_snd\_ctl\_shm\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x14d3ec](0x14d3ec.c) | \`FUN\_0014d3ec\` | 功能未能确认。 | 未确认 | — |
| [0x14d44c](0x14d44c.c) | \`FUN\_0014d44c\` | 功能未能确认。 | 未确认 | — |
| [0x14d46c](0x14d46c.c) | \`FUN\_0014d46c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x14d4d0](0x14d4d0.c) | \`FUN\_0014d4d0\` | 功能未能确认；根据 local\_1c 分派处理分支。 | 未确认 | — |
| [0x14d64c](0x14d64c.c) | \`FUN\_0014d64c\` | 功能未能确认；根据 local\_c 分派处理分支。 | 未确认 | — |
| [0x14d75c](0x14d75c.c) | \`FUN\_0014d75c\` | 功能未能确认；根据 local\_c 分派处理分支。 | 未确认 | — |
| [0x14d958](0x14d958.c) | \`FUN\_0014d958\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_clear 的调用。 | 未确认 | — |
| [0x14da04](0x14da04.c) | \`FUN\_0014da04\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_clear、memcpy 的调用。 | 未确认 | — |
| [0x14db4c](0x14db4c.c) | \`FUN\_0014db4c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14dc14](0x14dc14.c) | \`snd\_ctl\_ext\_create\` | 功能未能确认；可见对 snd1\_ctl\_new 的调用。 | 未确认 | — |
| [0x14dcc0](0x14dcc0.c) | \`snd\_ctl\_ext\_delete\` | 将调用转交给 snd\_ctl\_close。 | 已注释 | — |
| [0x14dcc8](0x14dcc8.c) | \`bag\_new\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x14dd04](0x14dd04.c) | \`bag\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14dd3c](0x14dd3c.c) | \`bag\_empty\` | 返回表达式 (long \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x14dd4c](0x14dd4c.c) | \`bag\_add\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x14dd9c](0x14dd9c.c) | \`bag\_del\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x14ddf8](0x14ddf8.c) | \`bag\_del\_all\` | 功能未能确认。 | 未确认 | — |
| [0x14de1c](0x14de1c.c) | \`FUN\_0014de1c\` | 功能未能确认；可见调用方 snd\_mixer\_detach。 | 未确认 | — |
| [0x14de30](0x14de30.c) | \`FUN\_0014de30\` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x14de70](0x14de70.c) | \`FUN\_0014de70\` | 功能未能确认；可见对 snd\_hctl\_get\_callback\_private、bag\_new 的调用。 | 未确认 | — |
| [0x14df1c](0x14df1c.c) | \`FUN\_0014df1c\` | 功能未能确认；可见对 snd\_hctl\_elem\_get\_callback\_private、bag\_empty 的调用。 | 未确认 | 子程序不返回 |
| [0x14e028](0x14e028.c) | \`FUN\_0014e028\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x14e0d4](0x14e0d4.c) | \`FUN\_0014e0d4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14e1cc](0x14e1cc.c) | \`snd\_mixer\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x14e250](0x14e250.c) | \`snd\_mixer\_elem\_attach\` | 功能未能确认；可见对 snd\_hctl\_elem\_get\_callback\_private、bag\_add 的调用。 | 未确认 | — |
| [0x14e298](0x14e298.c) | \`snd\_mixer\_elem\_detach\` | 功能未能确认；可见对 snd\_hctl\_elem\_get\_callback\_private、bag\_del 的调用。 | 未确认 | 子程序不返回 |
| [0x14e318](0x14e318.c) | \`snd\_mixer\_elem\_empty\` | 将调用转交给 bag\_empty。 | 已注释 | — |
| [0x14e320](0x14e320.c) | \`snd\_mixer\_attach\_hctl\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x14e3f8](0x14e3f8.c) | \`snd\_mixer\_attach\` | 功能未能确认；可见对 snd\_hctl\_open、snd\_mixer\_attach\_hctl 的调用。 | 未确认 | — |
| [0x14e438](0x14e438.c) | \`snd\_mixer\_detach\` | 功能未能确认；可见对 snd\_hctl\_name、strcmp 的调用。 | 未确认 | — |
| [0x14e4c0](0x14e4c0.c) | \`snd\_mixer\_detach\_hctl\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x14e508](0x14e508.c) | \`snd\_mixer\_get\_hctl\` | 功能未能确认；可见对 snd\_hctl\_name、strcmp 的调用。 | 未确认 | — |
| [0x14e578](0x14e578.c) | \`snd\_mixer\_elem\_get\_private\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x14e580](0x14e580.c) | \`snd\_mixer\_elem\_new\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x14e5f0](0x14e5f0.c) | \`snd\_mixer\_elem\_add\` | 功能未能确认；可见对 realloc、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14e76c](0x14e76c.c) | \`snd\_mixer\_elem\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x14e798](0x14e798.c) | \`snd\_mixer\_elem\_remove\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_mixer\_elem\_detach 的调用。 | 未确认 | 子程序不返回 |
| [0x14e898](0x14e898.c) | \`snd\_mixer\_elem\_info\` | 将调用转交给 FUN\_0014de30。 | 已注释 | — |
| [0x14e8a0](0x14e8a0.c) | \`snd\_mixer\_elem\_value\` | 将调用转交给 FUN\_0014de30。 | 已注释 | — |
| [0x14e8a8](0x14e8a8.c) | \`snd\_mixer\_class\_register\` | 功能未能确认；可见对 snd\_hctl\_first\_elem、snd\_hctl\_elem\_next 的调用。 | 未确认 | — |
| [0x14e94c](0x14e94c.c) | \`snd\_mixer\_class\_unregister\` | 功能未能确认；可见对 snd\_mixer\_elem\_remove 的调用。 | 未确认 | — |
| [0x14e9c0](0x14e9c0.c) | \`snd\_mixer\_load\` | 功能未能确认；可见对 snd\_hctl\_load 的调用。 | 未确认 | — |
| [0x14ea00](0x14ea00.c) | \`snd\_mixer\_free\` | 功能未能确认；可见对 snd\_hctl\_free 的调用。 | 未确认 | — |
| [0x14ea38](0x14ea38.c) | \`snd\_mixer\_close\` | 功能未能确认；可见对 snd\_mixer\_class\_unregister、snd\_hctl\_close 的调用。 | 未确认 | 子程序不返回 |
| [0x14eb4c](0x14eb4c.c) | \`snd\_mixer\_set\_compare\` | 功能未能确认；可见对 \_\_assert\_fail、qsort 的调用。 | 未确认 | 子程序不返回 |
| [0x14ebf4](0x14ebf4.c) | \`snd\_mixer\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_hctl\_poll\_descriptors\_count 的调用。 | 未确认 | 子程序不返回 |
| [0x14ec6c](0x14ec6c.c) | \`snd\_mixer\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_hctl\_poll\_descriptors 的调用。 | 未确认 | 子程序不返回 |
| [0x14ed14](0x14ed14.c) | \`snd\_mixer\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14ed98](0x14ed98.c) | \`snd\_mixer\_wait\` | 功能未能确认；可见对 snd\_mixer\_poll\_descriptors、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14ee6c](0x14ee6c.c) | \`snd\_mixer\_first\_elem\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14eeb0](0x14eeb0.c) | \`snd\_mixer\_last\_elem\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14ef04](0x14ef04.c) | \`snd\_mixer\_elem\_next\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14ef54](0x14ef54.c) | \`snd\_mixer\_elem\_prev\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14efa0](0x14efa0.c) | \`snd\_mixer\_handle\_events\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_hctl\_handle\_events 的调用。 | 未确认 | 子程序不返回 |
| [0x14f00c](0x14f00c.c) | \`snd\_mixer\_set\_callback\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f044](0x14f044.c) | \`snd\_mixer\_set\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f07c](0x14f07c.c) | \`snd\_mixer\_get\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f0b4](0x14f0b4.c) | \`snd\_mixer\_get\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f0ec](0x14f0ec.c) | \`snd\_mixer\_elem\_set\_callback\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f124](0x14f124.c) | \`snd\_mixer\_elem\_set\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f15c](0x14f15c.c) | \`snd\_mixer\_elem\_get\_callback\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f194](0x14f194.c) | \`snd\_mixer\_elem\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f1cc](0x14f1cc.c) | \`snd\_mixer\_class\_sizeof\` | 直接返回常量 0x38。 | 已注释 | — |
| [0x14f1d4](0x14f1d4.c) | \`snd\_mixer\_class\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x14f234](0x14f234.c) | \`snd\_mixer\_class\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x14f260](0x14f260.c) | \`snd\_mixer\_class\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x14f2a8](0x14f2a8.c) | \`snd\_mixer\_class\_get\_mixer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f2e0](0x14f2e0.c) | \`snd\_mixer\_class\_get\_event\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f318](0x14f318.c) | \`snd\_mixer\_class\_get\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f350](0x14f350.c) | \`snd\_mixer\_class\_get\_compare\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f388](0x14f388.c) | \`snd\_mixer\_class\_set\_event\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f3c4](0x14f3c4.c) | \`snd\_mixer\_class\_set\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f400](0x14f400.c) | \`snd\_mixer\_class\_set\_private\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f43c](0x14f43c.c) | \`snd\_mixer\_class\_set\_compare\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f478](0x14f478.c) | \`snd\_mixer\_selem\_register\` | 功能未能确认；可见对 snd1\_mixer\_simple\_basic\_register、snd1\_mixer\_simple\_none\_register 的调用。 | 未确认 | — |
| [0x14f524](0x14f524.c) | \`snd\_mixer\_selem\_compare\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14f568](0x14f568.c) | \`snd\_mixer\_find\_selem\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14f5ec](0x14f5ec.c) | \`snd\_mixer\_selem\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f694](0x14f694.c) | \`snd\_mixer\_selem\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f700](0x14f700.c) | \`snd\_mixer\_selem\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f770](0x14f770.c) | \`snd\_mixer\_selem\_has\_common\_volume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f7e0](0x14f7e0.c) | \`snd\_mixer\_selem\_has\_common\_switch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f850](0x14f850.c) | \`snd\_mixer\_selem\_channel\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14f8a0](0x14f8a0.c) | \`snd\_mixer\_selem\_is\_active\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14f91c](0x14f91c.c) | \`snd\_mixer\_selem\_is\_playback\_mono\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14f998](0x14f998.c) | \`snd\_mixer\_selem\_has\_playback\_channel\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14fa14](0x14fa14.c) | \`snd\_mixer\_selem\_get\_playback\_volume\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14faa4](0x14faa4.c) | \`snd\_mixer\_selem\_get\_playback\_dB\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14fb34](0x14fb34.c) | \`snd\_mixer\_selem\_set\_playback\_volume\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14fbf0](0x14fbf0.c) | \`snd\_mixer\_selem\_has\_playback\_volume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14fc60](0x14fc60.c) | \`snd\_mixer\_selem\_has\_playback\_volume\_joined\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14fcd0](0x14fcd0.c) | \`snd\_mixer\_selem\_has\_playback\_switch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14fd40](0x14fd40.c) | \`snd\_mixer\_selem\_has\_playback\_switch\_joined\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14fdb0](0x14fdb0.c) | \`snd\_mixer\_selem\_ask\_playback\_vol\_dB\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14fe40](0x14fe40.c) | \`snd\_mixer\_selem\_ask\_playback\_dB\_vol\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14fed0](0x14fed0.c) | \`snd\_mixer\_selem\_get\_playback\_volume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14ff64](0x14ff64.c) | \`snd\_mixer\_selem\_get\_playback\_dB\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x14fff8](0x14fff8.c) | \`snd\_mixer\_selem\_get\_playback\_switch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x15008c](0x15008c.c) | \`snd\_mixer\_selem\_set\_playback\_volume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150120](0x150120.c) | \`snd\_mixer\_selem\_set\_playback\_dB\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1501b8](0x1501b8.c) | \`snd\_mixer\_selem\_set\_playback\_volume\_all\` | 功能未能确认；可见对 snd\_mixer\_selem\_has\_playback\_channel、snd\_mixer\_selem\_set\_playback\_volume 的调用。 | 未确认 | — |
| [0x15022c](0x15022c.c) | \`snd\_mixer\_selem\_set\_playback\_dB\_all\` | 功能未能确认；可见对 snd\_mixer\_selem\_has\_playback\_channel、snd\_mixer\_selem\_set\_playback\_dB 的调用。 | 未确认 | — |
| [0x1502a8](0x1502a8.c) | \`snd\_mixer\_selem\_set\_playback\_switch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x15033c](0x15033c.c) | \`snd\_mixer\_selem\_set\_playback\_switch\_all\` | 功能未能确认；可见对 snd\_mixer\_selem\_has\_playback\_channel、snd\_mixer\_selem\_set\_playback\_switch 的调用。 | 未确认 | 子程序不返回 |
| [0x150404](0x150404.c) | \`snd\_mixer\_selem\_is\_capture\_mono\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x15049c](0x15049c.c) | \`snd\_mixer\_selem\_has\_capture\_channel\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150534](0x150534.c) | \`snd\_mixer\_selem\_get\_capture\_volume\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1505c4](0x1505c4.c) | \`snd\_mixer\_selem\_get\_capture\_dB\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150654](0x150654.c) | \`snd\_mixer\_selem\_set\_capture\_volume\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150710](0x150710.c) | \`snd\_mixer\_selem\_has\_capture\_volume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x150780](0x150780.c) | \`snd\_mixer\_selem\_has\_capture\_volume\_joined\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1507f0](0x1507f0.c) | \`snd\_mixer\_selem\_has\_capture\_switch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x150860](0x150860.c) | \`snd\_mixer\_selem\_has\_capture\_switch\_joined\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1508d0](0x1508d0.c) | \`snd\_mixer\_selem\_has\_capture\_switch\_exclusive\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x150940](0x150940.c) | \`snd\_mixer\_selem\_get\_capture\_group\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1509bc](0x1509bc.c) | \`snd\_mixer\_selem\_ask\_capture\_vol\_dB\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150a4c](0x150a4c.c) | \`snd\_mixer\_selem\_ask\_capture\_dB\_vol\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150adc](0x150adc.c) | \`snd\_mixer\_selem\_get\_capture\_volume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150b70](0x150b70.c) | \`snd\_mixer\_selem\_get\_capture\_dB\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150c04](0x150c04.c) | \`snd\_mixer\_selem\_get\_capture\_switch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150c98](0x150c98.c) | \`snd\_mixer\_selem\_set\_capture\_volume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150d2c](0x150d2c.c) | \`snd\_mixer\_selem\_set\_capture\_dB\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150dc4](0x150dc4.c) | \`snd\_mixer\_selem\_set\_capture\_volume\_all\` | 功能未能确认；可见对 snd\_mixer\_selem\_has\_capture\_channel、snd\_mixer\_selem\_set\_capture\_volume 的调用。 | 未确认 | — |
| [0x150e38](0x150e38.c) | \`snd\_mixer\_selem\_set\_capture\_dB\_all\` | 功能未能确认；可见对 snd\_mixer\_selem\_has\_capture\_channel、snd\_mixer\_selem\_set\_capture\_dB 的调用。 | 未确认 | — |
| [0x150eb4](0x150eb4.c) | \`snd\_mixer\_selem\_set\_capture\_switch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x150f48](0x150f48.c) | \`snd\_mixer\_selem\_set\_capture\_switch\_all\` | 功能未能确认；可见对 snd\_mixer\_selem\_has\_capture\_channel、snd\_mixer\_selem\_set\_capture\_switch 的调用。 | 未确认 | — |
| [0x150fbc](0x150fbc.c) | \`snd\_mixer\_selem\_is\_enumerated\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x151038](0x151038.c) | \`snd\_mixer\_selem\_is\_enum\_playback\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1510b4](0x1510b4.c) | \`snd\_mixer\_selem\_is\_enum\_capture\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x151130](0x151130.c) | \`snd\_mixer\_selem\_get\_enum\_items\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1511c4](0x1511c4.c) | \`snd\_mixer\_selem\_get\_enum\_item\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x15124c](0x15124c.c) | \`snd\_mixer\_selem\_get\_enum\_item\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1512d4](0x1512d4.c) | \`snd\_mixer\_selem\_set\_enum\_item\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x15135c](0x15135c.c) | \`snd\_mixer\_selem\_id\_sizeof\` | 直接返回常量 0x40。 | 已注释 | — |
| [0x151364](0x151364.c) | \`snd\_mixer\_selem\_id\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1513c4](0x1513c4.c) | \`snd\_mixer\_selem\_id\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1513c8](0x1513c8.c) | \`snd\_mixer\_selem\_id\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x151424](0x151424.c) | \`snd\_mixer\_selem\_id\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x151458](0x151458.c) | \`snd\_mixer\_selem\_id\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x151490](0x151490.c) | \`snd\_mixer\_selem\_id\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1514e0](0x1514e0.c) | \`snd\_mixer\_selem\_id\_set\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x151518](0x151518.c) | \`FUN\_00151518\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x151560](0x151560.c) | \`FUN\_00151560\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private 的调用。 | 未确认 | — |
| [0x1515d8](0x1515d8.c) | \`FUN\_001515d8\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private 的调用。 | 未确认 | — |
| [0x151650](0x151650.c) | \`FUN\_00151650\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private 的调用。 | 未确认 | — |
| [0x15169c](0x15169c.c) | \`FUN\_0015169c\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private 的调用。 | 未确认 | — |
| [0x1517f0](0x1517f0.c) | \`FUN\_001517f0\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_type、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x151c0c](0x151c0c.c) | \`FUN\_00151c0c\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x151cb0](0x151cb0.c) | \`FUN\_00151cb0\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_set\_enumerated 的调用。 | 未确认 | — |
| [0x151d7c](0x151d7c.c) | \`FUN\_00151d7c\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_get\_enumerated 的调用。 | 未确认 | — |
| [0x151e48](0x151e48.c) | \`FUN\_00151e48\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_set\_integer 的调用。 | 未确认 | — |
| [0x151f3c](0x151f3c.c) | \`FUN\_00151f3c\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_set\_integer 的调用。 | 未确认 | — |
| [0x151ff8](0x151ff8.c) | \`FUN\_00151ff8\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_set\_integer 的调用。 | 未确认 | — |
| [0x1520e8](0x1520e8.c) | \`FUN\_001520e8\` | 功能未能确认；可见对 snd\_hctl\_elem\_info、snd\_ctl\_elem\_info\_is\_tlv\_readable 的调用。 | 未确认 | — |
| [0x1521e8](0x1521e8.c) | \`FUN\_001521e8\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、snd\_tlv\_convert\_to\_dB 的调用。 | 未确认 | — |
| [0x1522b8](0x1522b8.c) | \`FUN\_001522b8\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、snd\_tlv\_get\_dB\_range 的调用。 | 未确认 | — |
| [0x152358](0x152358.c) | \`FUN\_00152358\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_get\_integer 的调用。 | 未确认 | — |
| [0x152468](0x152468.c) | \`FUN\_00152468\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_get\_integer 的调用。 | 未确认 | — |
| [0x152534](0x152534.c) | \`FUN\_00152534\` | 功能未能确认；可见对 snd\_hctl\_elem\_read、snd\_ctl\_elem\_value\_get\_integer 的调用。 | 未确认 | — |
| [0x152604](0x152604.c) | \`FUN\_00152604\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_type、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1531d0](0x1531d0.c) | \`FUN\_001531d0\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private 的调用。 | 未确认 | — |
| [0x153230](0x153230.c) | \`FUN\_00153230\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1532f4](0x1532f4.c) | \`FUN\_001532f4\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、snd\_mixer\_elem\_get\_type 的调用。 | 未确认 | 子程序不返回 |
| [0x15351c](0x15351c.c) | \`FUN\_0015351c\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1536c0](0x1536c0.c) | \`FUN\_001536c0\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_type、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x153978](0x153978.c) | \`FUN\_00153978\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private 的调用。 | 未确认 | — |
| [0x153a68](0x153a68.c) | \`FUN\_00153a68\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、snd\_tlv\_convert\_to\_dB 的调用。 | 未确认 | — |
| [0x153af4](0x153af4.c) | \`FUN\_00153af4\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、snd\_tlv\_convert\_from\_dB 的调用。 | 未确认 | — |
| [0x153ba8](0x153ba8.c) | \`FUN\_00153ba8\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private 的调用。 | 未确认 | — |
| [0x153c74](0x153c74.c) | \`FUN\_00153c74\` | 功能未能确认；可见对 snd\_mixer\_elem\_get\_private、snd\_tlv\_convert\_from\_dB 的调用。 | 未确认 | — |
| [0x153d34](0x153d34.c) | \`snd1\_mixer\_simple\_none\_register\` | 功能未能确认；可见对 snd\_mixer\_class\_malloc、snd\_mixer\_class\_set\_event 的调用。 | 未确认 | — |
| [0x153dc4](0x153dc4.c) | \`FUN\_00153dc4\` | 功能未能确认；可见对 snd\_mixer\_class\_get\_private、snd\_dlclose 的调用。 | 未确认 | — |
| [0x153e54](0x153e54.c) | \`FUN\_00153e54\` | 功能未能确认；可见对 snd\_mixer\_class\_get\_private、getenv 的调用。 | 未确认 | — |
| [0x154060](0x154060.c) | \`FUN\_00154060\` | 功能未能确认；可见对 snd\_mixer\_class\_get\_private、getenv 的调用。 | 未确认 | — |
| [0x154268](0x154268.c) | \`snd1\_mixer\_simple\_basic\_register\` | 功能未能确认；可见对 calloc、snd\_mixer\_class\_malloc 的调用。 | 未确认 | — |
| [0x154528](0x154528.c) | \`snd\_mixer\_sbasic\_info\` | 功能未能确认；可见对 snd\_mixer\_class\_get\_private 的调用。 | 未确认 | — |
| [0x154580](0x154580.c) | \`snd\_mixer\_sbasic\_get\_private\` | 功能未能确认；可见对 snd\_mixer\_class\_get\_private 的调用。 | 未确认 | — |
| [0x1545b0](0x1545b0.c) | \`snd\_mixer\_sbasic\_set\_private\` | 功能未能确认；可见对 snd\_mixer\_class\_get\_private 的调用。 | 未确认 | — |
| [0x1545dc](0x1545dc.c) | \`snd\_mixer\_sbasic\_set\_private\_free\` | 功能未能确认；可见对 snd\_mixer\_class\_get\_private 的调用。 | 未确认 | — |
| [0x154608](0x154608.c) | \`FUN\_00154608\` | 功能未能确认；可见调用方 snd1\_interval\_refine\_min。 | 未确认 | — |
| [0x154638](0x154638.c) | \`FUN\_00154638\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15469c](0x15469c.c) | \`FUN\_0015469c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x154700](0x154700.c) | \`snd1\_interval\_refine\_min\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x1547ac](0x1547ac.c) | \`snd1\_interval\_refine\_max\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x154854](0x154854.c) | \`snd1\_interval\_refine\` | 功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x15499c](0x15499c.c) | \`snd1\_interval\_refine\_first\` | 功能未能确认；函数体调用了 FUN\_00154638。 | 未确认 | — |
| [0x154a10](0x154a10.c) | \`snd1\_interval\_refine\_last\` | 功能未能确认；函数体调用了 FUN\_00154638。 | 未确认 | — |
| [0x154a84](0x154a84.c) | \`snd1\_interval\_refine\_set\` | 功能未能确认；可见对 snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x154ab0](0x154ab0.c) | \`snd1\_interval\_add\` | 功能未能确认；检查 param\_1\[2\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x154b80](0x154b80.c) | \`snd1\_interval\_sub\` | 功能未能确认；检查 param\_1\[2\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x154c48](0x154c48.c) | \`snd1\_interval\_mul\` | 功能未能确认；检查 param\_1\[2\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x154d20](0x154d20.c) | \`snd1\_interval\_div\` | 功能未能确认。 | 未确认 | — |
| [0x154e04](0x154e04.c) | \`snd1\_interval\_muldiv\` | 功能未能确认；函数体调用了 FUN\_0015469c。 | 未确认 | — |
| [0x154f28](0x154f28.c) | \`snd1\_interval\_muldivk\` | 功能未能确认；函数体调用了 FUN\_0015469c。 | 未确认 | — |
| [0x155030](0x155030.c) | \`snd1\_interval\_mulkdiv\` | 功能未能确认；检查条件 \*param\_3 == 0。 | 未确认 | — |
| [0x15514c](0x15514c.c) | \`snd1\_interval\_print\` | 功能未能确认；可见对 snd\_output\_printf 的调用。 | 未确认 | — |
| [0x155228](0x155228.c) | \`boundary\_sub\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x155304](0x155304.c) | \`boundary\_lt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1553bc](0x1553bc.c) | \`boundary\_nearer\` | 功能未能确认；可见对 boundary\_sub、boundary\_lt 的调用。 | 未确认 | — |
| [0x155430](0x155430.c) | \`FUN\_00155430\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x155468](0x155468.c) | \`FUN\_00155468\` | 功能未能确认；可见对 vsnprintf、strlen 的调用。 | 未确认 | — |
| [0x15553c](0x15553c.c) | \`FUN\_0015553c\` | 功能未能确认；可见调用方 pcm\_params\_get。 | 未确认 | — |
| [0x155590](0x155590.c) | \`FUN\_00155590\` | 功能未能确认；可见对 sysconf、mmap64 的调用。 | 未确认 | — |
| [0x1556a0](0x1556a0.c) | \`FUN\_001556a0\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x1557f4](0x1557f4.c) | \`pcm\_get\_buffer\_size\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1557fc](0x1557fc.c) | \`pcm\_get\_error\` | 返回表达式 param\_1 + 0x18 的值。 | 已注释 | — |
| [0x155804](0x155804.c) | \`pcm\_get\_subdevice\` | 读取并返回 param\_1 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x15580c](0x15580c.c) | \`pcm\_format\_to\_bits\` | 功能未能确认；检查条件 param\_1 != 3。 | 未确认 | — |
| [0x15583c](0x15583c.c) | \`pcm\_bytes\_to\_frames\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x155870](0x155870.c) | \`pcm\_frames\_to\_bytes\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x1558a0](0x1558a0.c) | \`pcm\_params\_get\` | 功能未能确认；可见对 snprintf、open64 的调用。 | 未确认 | 全局起始猜测 |
| [0x15599c](0x15599c.c) | \`pcm\_params\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1559a8](0x1559a8.c) | \`pcm\_params\_get\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x1559e4](0x1559e4.c) | \`pcm\_params\_get\_min\` | 功能未能确认。 | 未确认 | — |
| [0x155a28](0x155a28.c) | \`pcm\_params\_set\_min\` | 功能未能确认。 | 未确认 | — |
| [0x155a64](0x155a64.c) | \`pcm\_params\_get\_max\` | 功能未能确认。 | 未确认 | — |
| [0x155aa8](0x155aa8.c) | \`pcm\_params\_set\_max\` | 功能未能确认。 | 未确认 | — |
| [0x155ae4](0x155ae4.c) | \`pcm\_params\_to\_string\` | 功能未能确认；可见对 pcm\_params\_get\_mask、pcm\_params\_get\_min 的调用。 | 未确认 | — |
| [0x155d04](0x155d04.c) | \`pcm\_params\_format\_test\` | 功能未能确认；可见对 pcm\_params\_get\_mask 的调用。 | 未确认 | — |
| [0x155d70](0x155d70.c) | \`pcm\_fmode\_open\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x1562b8](0x1562b8.c) | \`pcm\_open\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x1567f4](0x1567f4.c) | \`pcm\_is\_ready\` | 功能未能确认。 | 未确认 | — |
| [0x156804](0x156804.c) | \`pcm\_get\_htimestamp\` | 功能未能确认；可见对 pcm\_is\_ready 的调用。 | 未确认 | — |
| [0x1568c0](0x1568c0.c) | \`pcm\_mmap\_get\_hw\_ptr\` | 功能未能确认；可见对 pcm\_is\_ready、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1569f0](0x1569f0.c) | \`pcm\_prepare\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x156a5c](0x156a5c.c) | \`pcm\_write\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_prepare 的调用。 | 未确认 | — |
| [0x156b6c](0x156b6c.c) | \`pcm\_start\` | 功能未能确认；可见对 pcm\_prepare、ioctl 的调用。 | 未确认 | — |
| [0x156be8](0x156be8.c) | \`pcm\_read\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_start 的调用。 | 未确认 | 全局起始猜测 |
| [0x156cd8](0x156cd8.c) | \`pcm\_stop\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x156d34](0x156d34.c) | \`pcm\_close\` | 功能未能确认；可见对 sysconf、munmap 的调用。 | 未确认 | — |
| [0x156df0](0x156df0.c) | \`pcm\_mmap\_avail\` | 功能未能确认；可见返回表达式 iVar1 - iVar2。 | 未确认 | — |
| [0x156e64](0x156e64.c) | \`pcm\_mmap\_begin\` | 功能未能确认；可见对 pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x156ee4](0x156ee4.c) | \`pcm\_mmap\_commit\` | 功能未能确认；函数体调用了 FUN\_00155430。 | 未确认 | — |
| [0x156f2c](0x156f2c.c) | \`pcm\_avail\_update\` | 功能未能确认；可见对 pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x156f54](0x156f54.c) | \`pcm\_state\` | 功能未能确认；函数体调用了 FUN\_00155430。 | 未确认 | — |
| [0x156f84](0x156f84.c) | \`pcm\_set\_avail\_min\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xbc 处的操作。 | 未确认 | — |
| [0x156fa8](0x156fa8.c) | \`pcm\_wait\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x157084](0x157084.c) | \`pcm\_get\_poll\_fd\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x15708c](0x15708c.c) | \`pcm\_mmap\_transfer\` | 功能未能确认；可见对 pcm\_bytes\_to\_frames、pcm\_avail\_update 的调用。 | 未确认 | 全局起始猜测 |
| [0x157354](0x157354.c) | \`pcm\_mmap\_write\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x157368](0x157368.c) | \`pcm\_mmap\_read\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x157388](0x157388.c) | \`pcm\_ioctl\` | 功能未能确认；可见对 pcm\_is\_ready、ioctl 的调用。 | 未确认 | — |
| [0x1573e0](0x1573e0.c) | \`FUN\_001573e0\` | 通过表中偏移 0xb0 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1573f0](0x1573f0.c) | \`FUN\_001573f0\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x157400](0x157400.c) | \`FUN\_00157400\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x157410](0x157410.c) | \`FUN\_00157410\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x157420](0x157420.c) | \`FUN\_00157420\` | 功能未能确认；可见调用方 \_\_snd\_pcm\_wait\_in\_lock。 | 未确认 | — |
| [0x15747c](0x15747c.c) | \`FUN\_0015747c\` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 2 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1574d0](0x1574d0.c) | \`FUN\_001574d0\` | 功能未能确认；可见调用方 snd\_pcm\_sw\_params。 | 未确认 | — |
| [0x1574e4](0x1574e4.c) | \`FUN\_001574e4\` | 功能未能确认；可见调用方 snd\_pcm\_sw\_params。 | 未确认 | — |
| [0x1574f8](0x1574f8.c) | \`FUN\_001574f8\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_get\_id 的调用。 | 未确认 | — |
| [0x157a60](0x157a60.c) | \`FUN\_00157a60\` | 功能未能确认；可见对 snd\_config\_search\_definition、snd\_config\_get\_string 的调用。 | 未确认 | — |
| [0x157b68](0x157b68.c) | \`FUN\_00157b68\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x157bc8](0x157bc8.c) | \`FUN\_00157bc8\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x157c28](0x157c28.c) | \`FUN\_00157c28\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x157d08](0x157d08.c) | \`FUN\_00157d08\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strncasecmp 的调用。 | 未确认 | 子程序不返回 |
| [0x157e5c](0x157e5c.c) | \`FUN\_00157e5c\` | 功能未能确认；可见调用方 snd1\_pcm\_read\_areas。 | 未确认 | — |
| [0x157eb4](0x157eb4.c) | \`FUN\_00157eb4\` | 功能未能确认；可见调用方 snd\_pcm\_poll\_descriptors。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x157f4c](0x157f4c.c) | \`FUN\_00157f4c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x157fa4](0x157fa4.c) | \`FUN\_00157fa4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x157ff0](0x157ff0.c) | \`FUN\_00157ff0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158040](0x158040.c) | \`FUN\_00158040\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158098](0x158098.c) | \`FUN\_00158098\` | 功能未能确认；可见调用方 snd\_pcm\_status。 | 未确认 | — |
| [0x1580b4](0x1580b4.c) | \`FUN\_001580b4\` | 功能未能确认；可见调用方 snd\_pcm\_status。 | 未确认 | — |
| [0x1580d0](0x1580d0.c) | \`snd\_pcm\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158108](0x158108.c) | \`snd\_pcm\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158140](0x158140.c) | \`snd\_pcm\_stream\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158178](0x158178.c) | \`snd\_pcm\_nonblock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158214](0x158214.c) | \`snd\_pcm\_async\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x158284](0x158284.c) | \`snd\_pcm\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1582cc](0x1582cc.c) | \`snd\_pcm\_hw\_free\` | 功能未能确认；可见对 snd\_pcm\_munmap 的调用。 | 未确认 | — |
| [0x158330](0x158330.c) | \`snd\_pcm\_sw\_params\` | 功能未能确认；函数体调用了 FUN\_001574d0、FUN\_001574e4。 | 未确认 | — |
| [0x15846c](0x15846c.c) | \`snd\_pcm\_status\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1584e4](0x1584e4.c) | \`snd\_pcm\_state\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158544](0x158544.c) | \`FUN\_00158544\` | 功能未能确认；可见对 snd\_pcm\_state 的调用。 | 未确认 | — |
| [0x1585b4](0x1585b4.c) | \`snd\_pcm\_hwsync\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158658](0x158658.c) | \`snd\_pcm\_delay\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15870c](0x15870c.c) | \`snd\_pcm\_resume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x158798](0x158798.c) | \`snd\_pcm\_htimestamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15885c](0x15885c.c) | \`snd\_pcm\_prepare\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15891c](0x15891c.c) | \`snd\_pcm\_hw\_params\` | 功能未能确认；可见对 \_\_assert\_fail、\_snd\_pcm\_hw\_params\_internal 的调用。 | 未确认 | 子程序不返回 |
| [0x158980](0x158980.c) | \`snd\_pcm\_reset\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158a2c](0x158a2c.c) | \`snd\_pcm\_start\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158ae4](0x158ae4.c) | \`snd\_pcm\_drop\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158ba4](0x158ba4.c) | \`snd\_pcm\_drain\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x158c4c](0x158c4c.c) | \`snd\_pcm\_pause\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158d1c](0x158d1c.c) | \`snd\_pcm\_rewindable\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158de0](0x158de0.c) | \`snd\_pcm\_rewind\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158eb8](0x158eb8.c) | \`snd\_pcm\_forwardable\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x158f7c](0x158f7c.c) | \`snd\_pcm\_forward\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x159054](0x159054.c) | \`snd\_pcm\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1590cc](0x1590cc.c) | \`snd\_pcm\_unlink\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x159114](0x159114.c) | \`snd\_pcm\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x159188](0x159188.c) | \`snd\_pcm\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x159208](0x159208.c) | \`snd\_pcm\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1592c0](0x1592c0.c) | \`snd\_pcm\_stream\_name\` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 未确认 | — |
| [0x1592e4](0x1592e4.c) | \`snd\_pcm\_access\_name\` | 功能未能确认；检查条件 param\_1 &lt; 5。 | 未确认 | — |
| [0x159308](0x159308.c) | \`snd\_pcm\_writei\` | 功能未能确认；可见对 snd\_pcm\_access\_name、\_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x159458](0x159458.c) | \`snd\_pcm\_writen\` | 功能未能确认；可见对 snd\_pcm\_access\_name、\_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1595a8](0x1595a8.c) | \`snd\_pcm\_readi\` | 功能未能确认；可见对 snd\_pcm\_access\_name、\_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1596f8](0x1596f8.c) | \`snd\_pcm\_readn\` | 功能未能确认；可见对 snd\_pcm\_access\_name、\_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x159848](0x159848.c) | \`snd\_pcm\_format\_name\` | 功能未能确认；检查条件 param\_1 &lt; 0x35。 | 未确认 | — |
| [0x15986c](0x15986c.c) | \`snd\_pcm\_format\_description\` | 功能未能确认；检查条件 param\_1 &lt; 0x35。 | 未确认 | — |
| [0x159890](0x159890.c) | \`snd\_pcm\_format\_value\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x15994c](0x15994c.c) | \`snd\_pcm\_subformat\_name\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x159960](0x159960.c) | \`snd\_pcm\_subformat\_description\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x159974](0x159974.c) | \`snd\_pcm\_start\_mode\_name\` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 未确认 | — |
| [0x159998](0x159998.c) | \`snd\_pcm\_xrun\_mode\_name\` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 未确认 | — |
| [0x1599bc](0x1599bc.c) | \`snd\_pcm\_tstamp\_mode\_name\` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 未确认 | — |
| [0x1599e0](0x1599e0.c) | \`snd\_pcm\_tstamp\_type\_name\` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 未确认 | — |
| [0x159a04](0x159a04.c) | \`snd\_pcm\_state\_name\` | 功能未能确认；检查条件 param\_1 &lt; 9。 | 未确认 | — |
| [0x159a28](0x159a28.c) | \`snd\_pcm\_type\_name\` | 功能未能确认；检查条件 param\_1 &lt; 0x1f。 | 未确认 | — |
| [0x159a4c](0x159a4c.c) | \`snd\_pcm\_dump\_hw\_setup\` | 功能未能确认；可见对 snd\_pcm\_stream\_name、snd\_output\_printf 的调用。 | 未确认 | 子程序不返回 |
| [0x159c20](0x159c20.c) | \`snd\_pcm\_dump\_sw\_setup\` | 功能未能确认；可见对 snd\_pcm\_tstamp\_mode\_name、snd\_output\_printf 的调用。 | 未确认 | 子程序不返回 |
| [0x159db0](0x159db0.c) | \`snd\_pcm\_dump\_setup\` | 功能未能确认；可见对 snd\_pcm\_dump\_hw\_setup、snd\_pcm\_dump\_sw\_setup 的调用。 | 未确认 | — |
| [0x159de4](0x159de4.c) | \`snd\_pcm\_status\_dump\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_state\_name 的调用。 | 未确认 | 子程序不返回 |
| [0x159ec4](0x159ec4.c) | \`snd\_pcm\_dump\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x159f38](0x159f38.c) | \`snd\_pcm\_bytes\_to\_frames\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x159fc0](0x159fc0.c) | \`snd\_pcm\_frames\_to\_bytes\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15a04c](0x15a04c.c) | \`snd\_pcm\_bytes\_to\_samples\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15a0d4](0x15a0d4.c) | \`snd\_pcm\_samples\_to\_bytes\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15a160](0x15a160.c) | \`snd\_async\_handler\_get\_pcm\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x15a1bc](0x15a1bc.c) | \`snd\_pcm\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_update\_ref 的调用。 | 未确认 | 子程序不返回 |
| [0x15a260](0x15a260.c) | \`snd\_pcm\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15a2b8](0x15a2b8.c) | \`snd\_pcm\_open\_fallback\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x15a358](0x15a358.c) | \`snd1\_pcm\_new\` | 功能未能确认；可见对 calloc、strdup 的调用。 | 未确认 | — |
| [0x15a454](0x15a454.c) | \`snd1\_pcm\_free\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_dlobj\_cache\_put 的调用。 | 未确认 | 子程序不返回 |
| [0x15a4cc](0x15a4cc.c) | \`snd\_pcm\_close\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_drop 的调用。 | 未确认 | 子程序不返回 |
| [0x15a598](0x15a598.c) | \`snd1\_pcm\_open\_named\_slave\` | 功能未能确认；可见对 snd1\_config\_check\_hop、snd\_config\_get\_string 的调用。 | 未确认 | — |
| [0x15a644](0x15a644.c) | \`snd1\_pcm\_wait\_nocheck\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x15a84c](0x15a84c.c) | \`\_\_snd\_pcm\_wait\_in\_lock\` | 功能未能确认；可见对 snd1\_pcm\_wait\_nocheck 的调用。 | 未确认 | — |
| [0x15a8f0](0x15a8f0.c) | \`snd\_pcm\_wait\` | 功能未能确认；可见对 \_\_snd\_pcm\_wait\_in\_lock 的调用。 | 未确认 | — |
| [0x15a930](0x15a930.c) | \`snd\_pcm\_avail\_update\` | 功能未能确认；函数体调用了 FUN\_00158098、FUN\_001573e0。 | 未确认 | — |
| [0x15a968](0x15a968.c) | \`snd\_pcm\_avail\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15aa20](0x15aa20.c) | \`snd\_pcm\_avail\_delay\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15ab28](0x15ab28.c) | \`snd\_pcm\_area\_silence\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、snd\_pcm\_format\_silence\_64 的调用。 | 未确认 | — |
| [0x15ad40](0x15ad40.c) | \`snd\_pcm\_areas\_silence\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、snd\_pcm\_area\_silence 的调用。 | 未确认 | — |
| [0x15ae60](0x15ae60.c) | \`snd\_pcm\_area\_copy\` | 功能未能确认；可见对 snd\_pcm\_area\_silence、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | 子程序不返回 |
| [0x15b178](0x15b178.c) | \`snd\_pcm\_areas\_copy\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、snd\_pcm\_area\_copy 的调用。 | 未确认 | 子程序不返回 |
| [0x15b3e8](0x15b3e8.c) | \`snd\_pcm\_areas\_copy\_wrap\` | 功能未能确认；可见对 snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x15b4ac](0x15b4ac.c) | \`snd\_pcm\_hw\_params\_dump\` | 功能未能确认；函数体调用了 FUN\_00157bc8。 | 未确认 | — |
| [0x15b524](0x15b524.c) | \`snd\_pcm\_hw\_params\_can\_mmap\_sample\_resolution\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b5a8](0x15b5a8.c) | \`snd\_pcm\_hw\_params\_is\_double\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b62c](0x15b62c.c) | \`snd\_pcm\_hw\_params\_is\_batch\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b6b0](0x15b6b0.c) | \`snd\_pcm\_hw\_params\_is\_block\_transfer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b734](0x15b734.c) | \`snd\_pcm\_hw\_params\_is\_monotonic\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b7b8](0x15b7b8.c) | \`snd\_pcm\_hw\_params\_can\_overrange\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b83c](0x15b83c.c) | \`snd\_pcm\_hw\_params\_can\_pause\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b8c0](0x15b8c0.c) | \`snd\_pcm\_hw\_params\_can\_resume\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b944](0x15b944.c) | \`snd\_pcm\_hw\_params\_is\_half\_duplex\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15b9c8](0x15b9c8.c) | \`snd\_pcm\_hw\_params\_is\_joint\_duplex\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15ba4c](0x15ba4c.c) | \`snd\_pcm\_hw\_params\_can\_sync\_start\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bad0](0x15bad0.c) | \`snd\_pcm\_hw\_params\_can\_disable\_period\_wakeup\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bb54](0x15bb54.c) | \`snd\_pcm\_hw\_params\_supports\_audio\_ts\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bc14](0x15bc14.c) | \`snd\_pcm\_hw\_params\_supports\_audio\_wallclock\_ts\` | 将调用转交给 snd\_pcm\_hw\_params\_supports\_audio\_ts\_type。 | 已注释 | — |
| [0x15bc1c](0x15bc1c.c) | \`snd\_pcm\_hw\_params\_get\_rate\_numden\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bca4](0x15bca4.c) | \`snd\_pcm\_hw\_params\_get\_sbits\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bd1c](0x15bd1c.c) | \`snd\_pcm\_hw\_params\_get\_fifo\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bda0](0x15bda0.c) | \`snd\_pcm\_hw\_params\_any\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、snd\_pcm\_hw\_refine 的调用。 | 未确认 | — |
| [0x15bdd0](0x15bdd0.c) | \`snd\_pcm\_access\_mask\_sizeof\` | 直接返回常量 0x20。 | 已注释 | — |
| [0x15bdd8](0x15bdd8.c) | \`snd\_pcm\_access\_mask\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x15be38](0x15be38.c) | \`snd\_pcm\_access\_mask\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x15be3c](0x15be3c.c) | \`snd\_pcm\_access\_mask\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15be88](0x15be88.c) | \`snd\_pcm\_access\_mask\_none\` | 功能未能确认。 | 未确认 | — |
| [0x15be94](0x15be94.c) | \`snd\_pcm\_access\_mask\_any\` | 将 0xffffffffffffffff 写入 \*param\_1。 | 已注释 | — |
| [0x15bea0](0x15bea0.c) | \`snd\_pcm\_access\_mask\_test\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bea4](0x15bea4.c) | \`snd\_pcm\_access\_mask\_empty\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x15bec4](0x15bec4.c) | \`snd\_pcm\_access\_mask\_set\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bec8](0x15bec8.c) | \`snd\_pcm\_access\_mask\_reset\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15becc](0x15becc.c) | \`snd\_pcm\_format\_mask\_sizeof\` | 直接返回常量 0x20。 | 已注释 | — |
| [0x15bed4](0x15bed4.c) | \`snd\_pcm\_format\_mask\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x15bf34](0x15bf34.c) | \`snd\_pcm\_format\_mask\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x15bf38](0x15bf38.c) | \`snd\_pcm\_format\_mask\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bf84](0x15bf84.c) | \`snd\_pcm\_format\_mask\_none\` | 功能未能确认。 | 未确认 | — |
| [0x15bf90](0x15bf90.c) | \`snd\_pcm\_format\_mask\_any\` | 将 0xffffffffffffffff 写入 \*param\_1。 | 已注释 | — |
| [0x15bf9c](0x15bf9c.c) | \`snd\_pcm\_format\_mask\_test\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bfa0](0x15bfa0.c) | \`snd\_pcm\_format\_mask\_empty\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x15bfc0](0x15bfc0.c) | \`snd\_pcm\_format\_mask\_set\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bfc4](0x15bfc4.c) | \`snd\_pcm\_format\_mask\_reset\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15bfc8](0x15bfc8.c) | \`snd\_pcm\_subformat\_mask\_sizeof\` | 直接返回常量 0x20。 | 已注释 | — |
| [0x15bfd0](0x15bfd0.c) | \`snd\_pcm\_subformat\_mask\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x15c030](0x15c030.c) | \`snd\_pcm\_subformat\_mask\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x15c034](0x15c034.c) | \`snd\_pcm\_subformat\_mask\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15c080](0x15c080.c) | \`snd\_pcm\_subformat\_mask\_none\` | 功能未能确认。 | 未确认 | — |
| [0x15c08c](0x15c08c.c) | \`snd\_pcm\_subformat\_mask\_any\` | 将 0xffffffffffffffff 写入 \*param\_1。 | 已注释 | — |
| [0x15c098](0x15c098.c) | \`snd\_pcm\_subformat\_mask\_test\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15c09c](0x15c09c.c) | \`snd\_pcm\_subformat\_mask\_empty\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x15c0bc](0x15c0bc.c) | \`snd\_pcm\_subformat\_mask\_set\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15c0c0](0x15c0c0.c) | \`snd\_pcm\_subformat\_mask\_reset\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15c0c4](0x15c0c4.c) | \`snd\_pcm\_hw\_params\_sizeof\` | 直接返回常量 0x260。 | 已注释 | — |
| [0x15c0cc](0x15c0cc.c) | \`snd\_pcm\_hw\_params\_current\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_hw\_params\_sizeof 的调用。 | 未确认 | 子程序不返回 |
| [0x15c270](0x15c270.c) | \`snd\_pcm\_hw\_params\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x15c2d0](0x15c2d0.c) | \`snd\_pcm\_hw\_params\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x15c2d4](0x15c2d4.c) | \`snd\_pcm\_hw\_params\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x15c31c](0x15c31c.c) | \`snd\_pcm\_hw\_params\_get\_access\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x15c354](0x15c354.c) | \`snd\_pcm\_hw\_params\_test\_access\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c368](0x15c368.c) | \`snd\_pcm\_hw\_params\_set\_access\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c37c](0x15c37c.c) | \`snd\_pcm\_hw\_params\_set\_access\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15c38c](0x15c38c.c) | \`snd\_pcm\_hw\_params\_set\_access\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15c39c](0x15c39c.c) | \`snd\_pcm\_hw\_params\_set\_access\_mask\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_mask。 | 已注释 | — |
| [0x15c3ac](0x15c3ac.c) | \`snd\_pcm\_hw\_params\_get\_access\_mask\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_copy 的调用。 | 未确认 | — |
| [0x15c3f4](0x15c3f4.c) | \`snd\_pcm\_hw\_params\_get\_format\` | 将调用转交给 snd1\_pcm\_hw\_param\_get。 | 已注释 | — |
| [0x15c404](0x15c404.c) | \`snd\_pcm\_hw\_params\_test\_format\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c418](0x15c418.c) | \`snd\_pcm\_hw\_params\_set\_format\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c42c](0x15c42c.c) | \`snd\_pcm\_hw\_params\_set\_format\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15c43c](0x15c43c.c) | \`snd\_pcm\_hw\_params\_set\_format\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15c44c](0x15c44c.c) | \`snd\_pcm\_hw\_params\_set\_format\_mask\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_mask。 | 已注释 | — |
| [0x15c45c](0x15c45c.c) | \`snd\_pcm\_hw\_params\_get\_format\_mask\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_format\_mask\_copy 的调用。 | 未确认 | — |
| [0x15c488](0x15c488.c) | \`snd\_pcm\_hw\_params\_get\_subformat\` | 将调用转交给 snd1\_pcm\_hw\_param\_get。 | 已注释 | — |
| [0x15c498](0x15c498.c) | \`snd\_pcm\_hw\_params\_test\_subformat\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c4ac](0x15c4ac.c) | \`snd\_pcm\_hw\_params\_set\_subformat\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c4c0](0x15c4c0.c) | \`snd\_pcm\_hw\_params\_set\_subformat\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15c4d0](0x15c4d0.c) | \`snd\_pcm\_hw\_params\_set\_subformat\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15c4e0](0x15c4e0.c) | \`snd\_pcm\_hw\_params\_set\_subformat\_mask\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_mask。 | 已注释 | — |
| [0x15c4f0](0x15c4f0.c) | \`snd\_pcm\_hw\_params\_get\_subformat\_mask\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_subformat\_mask\_copy 的调用。 | 未确认 | — |
| [0x15c51c](0x15c51c.c) | \`snd\_pcm\_hw\_params\_get\_channels\` | 将调用转交给 snd1\_pcm\_hw\_param\_get。 | 已注释 | — |
| [0x15c52c](0x15c52c.c) | \`snd\_pcm\_hw\_params\_get\_channels\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_min。 | 已注释 | — |
| [0x15c53c](0x15c53c.c) | \`snd\_pcm\_hw\_params\_get\_channels\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_max。 | 已注释 | — |
| [0x15c54c](0x15c54c.c) | \`snd\_pcm\_hw\_params\_test\_channels\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c560](0x15c560.c) | \`snd\_pcm\_hw\_params\_set\_channels\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c574](0x15c574.c) | \`snd\_pcm\_hw\_params\_set\_channels\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_min。 | 已注释 | — |
| [0x15c588](0x15c588.c) | \`snd\_pcm\_hw\_params\_set\_channels\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_max。 | 已注释 | — |
| [0x15c59c](0x15c59c.c) | \`snd\_pcm\_hw\_params\_set\_channels\_minmax\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_minmax。 | 已注释 | — |
| [0x15c5b8](0x15c5b8.c) | \`snd\_pcm\_hw\_params\_set\_channels\_near\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_near。 | 已注释 | — |
| [0x15c5c8](0x15c5c8.c) | \`snd\_pcm\_hw\_params\_set\_channels\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15c5d8](0x15c5d8.c) | \`snd\_pcm\_hw\_params\_set\_channels\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15c5e8](0x15c5e8.c) | \`snd\_pcm\_hw\_params\_get\_rate\` | 将调用转交给 snd1\_pcm\_hw\_param\_get。 | 已注释 | — |
| [0x15c5f8](0x15c5f8.c) | \`snd\_pcm\_hw\_params\_get\_rate\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_min。 | 已注释 | — |
| [0x15c608](0x15c608.c) | \`snd\_pcm\_hw\_params\_get\_rate\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_max。 | 已注释 | — |
| [0x15c618](0x15c618.c) | \`snd\_pcm\_hw\_params\_test\_rate\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c62c](0x15c62c.c) | \`snd\_pcm\_hw\_params\_set\_rate\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c640](0x15c640.c) | \`snd\_pcm\_hw\_params\_set\_rate\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_min。 | 已注释 | — |
| [0x15c654](0x15c654.c) | \`snd\_pcm\_hw\_params\_set\_rate\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_max。 | 已注释 | — |
| [0x15c668](0x15c668.c) | \`snd\_pcm\_hw\_params\_set\_rate\_minmax\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_minmax。 | 已注释 | — |
| [0x15c684](0x15c684.c) | \`snd\_pcm\_hw\_params\_set\_rate\_near\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_near。 | 已注释 | — |
| [0x15c694](0x15c694.c) | \`snd\_pcm\_hw\_params\_set\_rate\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15c6a4](0x15c6a4.c) | \`snd\_pcm\_hw\_params\_set\_rate\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15c6b4](0x15c6b4.c) | \`snd\_pcm\_hw\_params\_set\_rate\_resample\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_hw\_refine 的调用。 | 未确认 | 子程序不返回 |
| [0x15c710](0x15c710.c) | \`snd\_pcm\_hw\_params\_get\_rate\_resample\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15c764](0x15c764.c) | \`snd\_pcm\_hw\_params\_set\_export\_buffer\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_hw\_refine 的调用。 | 未确认 | 子程序不返回 |
| [0x15c7c0](0x15c7c0.c) | \`snd\_pcm\_hw\_params\_get\_export\_buffer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15c810](0x15c810.c) | \`snd\_pcm\_hw\_params\_set\_period\_wakeup\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_hw\_refine 的调用。 | 未确认 | 子程序不返回 |
| [0x15c880](0x15c880.c) | \`snd\_pcm\_hw\_params\_get\_period\_wakeup\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15c8d4](0x15c8d4.c) | \`snd\_pcm\_hw\_params\_get\_period\_time\` | 将调用转交给 snd1\_pcm\_hw\_param\_get。 | 已注释 | — |
| [0x15c8e4](0x15c8e4.c) | \`snd\_pcm\_hw\_params\_get\_period\_time\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_min。 | 已注释 | — |
| [0x15c8f4](0x15c8f4.c) | \`snd\_pcm\_hw\_params\_get\_period\_time\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_max。 | 已注释 | — |
| [0x15c904](0x15c904.c) | \`snd\_pcm\_hw\_params\_test\_period\_time\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c918](0x15c918.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15c92c](0x15c92c.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_min。 | 已注释 | — |
| [0x15c940](0x15c940.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_max。 | 已注释 | — |
| [0x15c954](0x15c954.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_minmax\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_minmax。 | 已注释 | — |
| [0x15c970](0x15c970.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_near\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_near。 | 已注释 | — |
| [0x15c980](0x15c980.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15c990](0x15c990.c) | \`snd\_pcm\_hw\_params\_set\_period\_time\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15c9a0](0x15c9a0.c) | \`snd\_pcm\_hw\_params\_get\_period\_size\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x15c9d8](0x15c9d8.c) | \`snd\_pcm\_hw\_params\_get\_period\_size\_min\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_min 的调用。 | 未确认 | — |
| [0x15ca1c](0x15ca1c.c) | \`snd\_pcm\_hw\_params\_get\_period\_size\_max\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_max 的调用。 | 未确认 | — |
| [0x15ca60](0x15ca60.c) | \`snd\_pcm\_hw\_params\_test\_period\_size\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15ca74](0x15ca74.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15ca88](0x15ca88.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_min\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_min 的调用。 | 未确认 | — |
| [0x15cacc](0x15cacc.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_max\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_max 的调用。 | 未确认 | — |
| [0x15cb10](0x15cb10.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_minmax\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_minmax 的调用。 | 未确认 | — |
| [0x15cb6c](0x15cb6c.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_near\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_near 的调用。 | 未确认 | — |
| [0x15cbb0](0x15cbb0.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_first\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_first 的调用。 | 未确认 | — |
| [0x15cbe8](0x15cbe8.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_last\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_last 的调用。 | 未确认 | — |
| [0x15cc20](0x15cc20.c) | \`snd\_pcm\_hw\_params\_set\_period\_size\_integer\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_integer。 | 已注释 | — |
| [0x15cc2c](0x15cc2c.c) | \`snd\_pcm\_hw\_params\_get\_periods\` | 将调用转交给 snd1\_pcm\_hw\_param\_get。 | 已注释 | — |
| [0x15cc3c](0x15cc3c.c) | \`snd\_pcm\_hw\_params\_get\_periods\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_min。 | 已注释 | — |
| [0x15cc4c](0x15cc4c.c) | \`snd\_pcm\_hw\_params\_get\_periods\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_max。 | 已注释 | — |
| [0x15cc5c](0x15cc5c.c) | \`snd\_pcm\_hw\_params\_test\_periods\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15cc70](0x15cc70.c) | \`snd\_pcm\_hw\_params\_set\_periods\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15cc84](0x15cc84.c) | \`snd\_pcm\_hw\_params\_set\_periods\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_min。 | 已注释 | — |
| [0x15cc98](0x15cc98.c) | \`snd\_pcm\_hw\_params\_set\_periods\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_max。 | 已注释 | — |
| [0x15ccac](0x15ccac.c) | \`snd\_pcm\_hw\_params\_set\_periods\_minmax\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_minmax。 | 已注释 | — |
| [0x15ccc8](0x15ccc8.c) | \`snd\_pcm\_hw\_params\_set\_periods\_near\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_near。 | 已注释 | — |
| [0x15ccd8](0x15ccd8.c) | \`snd\_pcm\_hw\_params\_set\_periods\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15cce8](0x15cce8.c) | \`snd\_pcm\_hw\_params\_set\_periods\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15ccf8](0x15ccf8.c) | \`snd\_pcm\_hw\_params\_set\_periods\_integer\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_integer。 | 已注释 | — |
| [0x15cd04](0x15cd04.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_time\` | 将调用转交给 snd1\_pcm\_hw\_param\_get。 | 已注释 | — |
| [0x15cd14](0x15cd14.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_time\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_min。 | 已注释 | — |
| [0x15cd24](0x15cd24.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_time\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_get\_max。 | 已注释 | — |
| [0x15cd34](0x15cd34.c) | \`snd\_pcm\_hw\_params\_test\_buffer\_time\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15cd48](0x15cd48.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15cd5c](0x15cd5c.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_min\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_min。 | 已注释 | — |
| [0x15cd70](0x15cd70.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_max\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_max。 | 已注释 | — |
| [0x15cd84](0x15cd84.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_minmax\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_minmax。 | 已注释 | — |
| [0x15cda0](0x15cda0.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_near\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_near。 | 已注释 | — |
| [0x15cdb0](0x15cdb0.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_first\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_first。 | 已注释 | — |
| [0x15cdc0](0x15cdc0.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_time\_last\` | 将调用转交给 snd1\_pcm\_hw\_param\_set\_last。 | 已注释 | — |
| [0x15cdd0](0x15cdd0.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_size\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get 的调用。 | 未确认 | — |
| [0x15ce08](0x15ce08.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_size\_min\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_min 的调用。 | 未确认 | — |
| [0x15ce40](0x15ce40.c) | \`snd\_pcm\_hw\_params\_get\_buffer\_size\_max\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_max 的调用。 | 未确认 | — |
| [0x15ce78](0x15ce78.c) | \`snd\_pcm\_hw\_params\_test\_buffer\_size\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15ce8c](0x15ce8c.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\` | 将调用转交给 snd1\_pcm\_hw\_param\_set。 | 已注释 | — |
| [0x15cea0](0x15cea0.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_min\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_min 的调用。 | 未确认 | — |
| [0x15cee4](0x15cee4.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_max\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_max 的调用。 | 未确认 | — |
| [0x15cf28](0x15cf28.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_minmax\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_minmax 的调用。 | 未确认 | — |
| [0x15cf84](0x15cf84.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_near\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_near 的调用。 | 未确认 | — |
| [0x15cfc4](0x15cfc4.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_first\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_first 的调用。 | 未确认 | — |
| [0x15cffc](0x15cffc.c) | \`snd\_pcm\_hw\_params\_set\_buffer\_size\_last\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set\_last 的调用。 | 未确认 | — |
| [0x15d034](0x15d034.c) | \`snd\_pcm\_hw\_params\_get\_tick\_time\` | 功能未能确认。 | 未确认 | — |
| [0x15d040](0x15d040.c) | \`snd\_pcm\_hw\_params\_get\_tick\_time\_min\` | 功能未能确认。 | 未确认 | — |
| [0x15d04c](0x15d04c.c) | \`snd\_pcm\_hw\_params\_get\_tick\_time\_max\` | 功能未能确认。 | 未确认 | — |
| [0x15d058](0x15d058.c) | \`snd\_pcm\_hw\_params\_test\_tick\_time\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x15d068](0x15d068.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d070](0x15d070.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_min\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d078](0x15d078.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_max\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d080](0x15d080.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_minmax\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d088](0x15d088.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_near\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d090](0x15d090.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_first\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d098](0x15d098.c) | \`snd\_pcm\_hw\_params\_set\_tick\_time\_last\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d0a0](0x15d0a0.c) | \`snd\_pcm\_hw\_params\_get\_min\_align\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | — |
| [0x15d120](0x15d120.c) | \`snd\_pcm\_sw\_params\_current\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d228](0x15d228.c) | \`snd\_pcm\_sw\_params\_dump\` | 功能未能确认；可见对 snd\_pcm\_tstamp\_mode\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x15d310](0x15d310.c) | \`snd\_pcm\_sw\_params\_sizeof\` | 直接返回常量 0x88。 | 已注释 | — |
| [0x15d318](0x15d318.c) | \`snd\_pcm\_sw\_params\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x15d378](0x15d378.c) | \`snd\_pcm\_sw\_params\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x15d37c](0x15d37c.c) | \`snd\_pcm\_sw\_params\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x15d3c4](0x15d3c4.c) | \`snd\_pcm\_sw\_params\_get\_boundary\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d404](0x15d404.c) | \`snd\_pcm\_sw\_params\_set\_start\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d4a4](0x15d4a4.c) | \`snd\_pcm\_sw\_params\_get\_start\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d4e4](0x15d4e4.c) | \`snd\_pcm\_sw\_params\_set\_xrun\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d584](0x15d584.c) | \`snd\_pcm\_sw\_params\_get\_xrun\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d5c4](0x15d5c4.c) | \`snd\_pcm\_sw\_params\_set\_tstamp\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d654](0x15d654.c) | \`snd\_pcm\_sw\_params\_get\_tstamp\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d69c](0x15d69c.c) | \`snd\_pcm\_sw\_params\_set\_tstamp\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d72c](0x15d72c.c) | \`snd\_pcm\_sw\_params\_get\_tstamp\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d774](0x15d774.c) | \`snd\_pcm\_sw\_params\_set\_sleep\_min\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d77c](0x15d77c.c) | \`snd\_pcm\_sw\_params\_get\_sleep\_min\` | 功能未能确认。 | 未确认 | — |
| [0x15d788](0x15d788.c) | \`snd\_pcm\_sw\_params\_set\_avail\_min\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d7d8](0x15d7d8.c) | \`snd\_pcm\_sw\_params\_get\_avail\_min\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d820](0x15d820.c) | \`snd\_pcm\_sw\_params\_set\_period\_event\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d864](0x15d864.c) | \`snd\_pcm\_sw\_params\_get\_period\_event\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d8ac](0x15d8ac.c) | \`snd\_pcm\_sw\_params\_set\_xfer\_align\` | 直接返回常量 0。 | 已注释 | — |
| [0x15d8b4](0x15d8b4.c) | \`snd\_pcm\_sw\_params\_get\_xfer\_align\` | 功能未能确认。 | 未确认 | — |
| [0x15d8c4](0x15d8c4.c) | \`snd\_pcm\_sw\_params\_set\_start\_threshold\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d908](0x15d908.c) | \`snd\_pcm\_sw\_params\_get\_start\_threshold\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d948](0x15d948.c) | \`snd\_pcm\_sw\_params\_set\_stop\_threshold\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d98c](0x15d98c.c) | \`snd\_pcm\_sw\_params\_get\_stop\_threshold\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15d9cc](0x15d9cc.c) | \`snd\_pcm\_sw\_params\_set\_silence\_threshold\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15da60](0x15da60.c) | \`snd\_pcm\_sw\_params\_get\_silence\_threshold\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15daa8](0x15daa8.c) | \`snd\_pcm\_sw\_params\_set\_silence\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15db48](0x15db48.c) | \`snd\_pcm\_sw\_params\_get\_silence\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15db88](0x15db88.c) | \`snd\_pcm\_status\_sizeof\` | 直接返回常量 0x98。 | 已注释 | — |
| [0x15db90](0x15db90.c) | \`snd\_pcm\_status\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x15dbf0](0x15dbf0.c) | \`snd\_pcm\_status\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x15dbf4](0x15dbf4.c) | \`snd\_pcm\_status\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x15dc3c](0x15dc3c.c) | \`snd\_pcm\_status\_get\_state\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15dc74](0x15dc74.c) | \`snd\_pcm\_status\_get\_trigger\_tstamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15dcc4](0x15dcc4.c) | \`snd\_pcm\_status\_get\_trigger\_htstamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15dd08](0x15dd08.c) | \`snd\_pcm\_status\_get\_tstamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15dd58](0x15dd58.c) | \`snd\_pcm\_status\_get\_htstamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15dd9c](0x15dd9c.c) | \`snd\_pcm\_status\_get\_audio\_htstamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15dde0](0x15dde0.c) | \`snd\_pcm\_status\_get\_driver\_htstamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15de24](0x15de24.c) | \`snd\_pcm\_status\_get\_audio\_htstamp\_report\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15de8c](0x15de8c.c) | \`snd\_pcm\_status\_set\_audio\_htstamp\_config\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15ded4](0x15ded4.c) | \`snd\_pcm\_status\_get\_delay\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15df0c](0x15df0c.c) | \`snd\_pcm\_status\_get\_avail\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15df44](0x15df44.c) | \`snd\_pcm\_status\_get\_avail\_max\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15df7c](0x15df7c.c) | \`snd\_pcm\_status\_get\_overrange\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15dfb4](0x15dfb4.c) | \`snd\_pcm\_info\_sizeof\` | 直接返回常量 0x120。 | 已注释 | — |
| [0x15dfbc](0x15dfbc.c) | \`snd\_pcm\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x15e01c](0x15e01c.c) | \`snd\_pcm\_info\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x15e020](0x15e020.c) | \`snd\_pcm\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x15e068](0x15e068.c) | \`snd\_pcm\_info\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e0a0](0x15e0a0.c) | \`snd\_pcm\_info\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e0d8](0x15e0d8.c) | \`snd\_pcm\_info\_get\_stream\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e110](0x15e110.c) | \`snd\_pcm\_info\_get\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e148](0x15e148.c) | \`snd\_pcm\_info\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e180](0x15e180.c) | \`snd\_pcm\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e1b8](0x15e1b8.c) | \`snd\_pcm\_info\_get\_subdevice\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e1f0](0x15e1f0.c) | \`snd\_pcm\_info\_get\_class\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e228](0x15e228.c) | \`snd\_pcm\_info\_get\_subclass\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e260](0x15e260.c) | \`snd\_pcm\_info\_get\_subdevices\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e298](0x15e298.c) | \`snd\_pcm\_info\_get\_subdevices\_avail\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e2d0](0x15e2d0.c) | \`snd\_pcm\_info\_get\_sync\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e308](0x15e308.c) | \`snd\_pcm\_info\_set\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e340](0x15e340.c) | \`snd\_pcm\_info\_set\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e378](0x15e378.c) | \`snd\_pcm\_info\_set\_stream\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e3b0](0x15e3b0.c) | \`\_\_snd\_pcm\_mmap\_begin\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e49c](0x15e49c.c) | \`snd\_pcm\_mmap\_begin\` | 功能未能确认；可见对 \_\_snd\_pcm\_mmap\_begin 的调用。 | 未确认 | — |
| [0x15e514](0x15e514.c) | \`\_\_snd\_pcm\_mmap\_commit\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x15e61c](0x15e61c.c) | \`snd\_pcm\_mmap\_commit\` | 功能未能确认；可见对 \_\_snd\_pcm\_mmap\_commit 的调用。 | 未确认 | — |
| [0x15e684](0x15e684.c) | \`\_snd\_pcm\_poll\_descriptor\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15e6bc](0x15e6bc.c) | \`snd\_async\_add\_pcm\_handler\` | 功能未能确认；可见对 \_snd\_pcm\_poll\_descriptor、snd\_async\_add\_handler 的调用。 | 未确认 | — |
| [0x15e780](0x15e780.c) | \`snd1\_pcm\_areas\_from\_buf\` | 功能未能确认；函数体调用了 FUN\_00158098、FUN\_001580b4。 | 未确认 | — |
| [0x15e7e8](0x15e7e8.c) | \`snd1\_pcm\_areas\_from\_bufs\` | 功能未能确认；可见将 0 写入 param\_2 偏移 1 处的操作。 | 未确认 | — |
| [0x15e84c](0x15e84c.c) | \`snd1\_pcm\_read\_areas\` | 功能未能确认；可见对 \_\_snd\_pcm\_wait\_in\_lock 的调用。 | 未确认 | — |
| [0x15e9d8](0x15e9d8.c) | \`snd1\_pcm\_write\_areas\` | 功能未能确认；可见对 snd1\_pcm\_wait\_nocheck 的调用。 | 未确认 | — |
| [0x15ebd0](0x15ebd0.c) | \`\_snd\_pcm\_mmap\_hw\_ptr\` | 返回表达式 \*\*(undefined8 \*\*)(param\_1 + 0x130) 的值。 | 已注释 | — |
| [0x15ebdc](0x15ebdc.c) | \`\_snd\_pcm\_boundary\` | 读取并返回 param\_1 偏移 0xa0 处的字段。 | 已注释 | — |
| [0x15ebe4](0x15ebe4.c) | \`snd\_pcm\_slave\_conf\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_get\_string 的调用。 | 未确认 | 子程序不返回 |
| [0x15f234](0x15f234.c) | \`snd1\_pcm\_set\_hw\_ptr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x15f2b4](0x15f2b4.c) | \`snd1\_pcm\_set\_appl\_ptr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x15f334](0x15f334.c) | \`snd1\_pcm\_link\_hw\_ptr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15f3a0](0x15f3a0.c) | \`snd1\_pcm\_link\_appl\_ptr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15f40c](0x15f40c.c) | \`snd1\_pcm\_unlink\_hw\_ptr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15f478](0x15f478.c) | \`snd1\_pcm\_unlink\_appl\_ptr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15f4e4](0x15f4e4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_access\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_access 的调用。 | 未确认 | — |
| [0x15f508](0x15f508.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_format\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x15f52c](0x15f52c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_subformat\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_subformat 的调用。 | 未确认 | — |
| [0x15f550](0x15f550.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_channels\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_channels 的调用。 | 未确认 | — |
| [0x15f574](0x15f574.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_rate\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_rate 的调用。 | 未确认 | — |
| [0x15f59c](0x15f59c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_period\_time\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_period\_time 的调用。 | 未确认 | — |
| [0x15f5c4](0x15f5c4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_period\_size\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_period\_size 的调用。 | 未确认 | — |
| [0x15f5ec](0x15f5ec.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_periods\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_periods 的调用。 | 未确认 | — |
| [0x15f614](0x15f614.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_buffer\_time\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_buffer\_time 的调用。 | 未确认 | — |
| [0x15f63c](0x15f63c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_buffer\_size\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_buffer\_size 的调用。 | 未确认 | — |
| [0x15f660](0x15f660.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_tick\_time\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_tick\_time 的调用。 | 未确认 | — |
| [0x15f688](0x15f688.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_channels\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_channels\_min 的调用。 | 未确认 | — |
| [0x15f6ac](0x15f6ac.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_rate\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_rate\_min 的调用。 | 未确认 | — |
| [0x15f6d4](0x15f6d4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_period\_time\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_period\_time\_min 的调用。 | 未确认 | — |
| [0x15f6fc](0x15f6fc.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_period\_size\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_period\_size\_min 的调用。 | 未确认 | — |
| [0x15f724](0x15f724.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_periods\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_periods\_min 的调用。 | 未确认 | — |
| [0x15f74c](0x15f74c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_buffer\_time\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_buffer\_time\_min 的调用。 | 未确认 | — |
| [0x15f774](0x15f774.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_buffer\_size\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_buffer\_size\_min 的调用。 | 未确认 | — |
| [0x15f798](0x15f798.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_tick\_time\_min\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_tick\_time\_min 的调用。 | 未确认 | — |
| [0x15f7c0](0x15f7c0.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_channels\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_channels\_max 的调用。 | 未确认 | — |
| [0x15f7e4](0x15f7e4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_rate\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_rate\_max 的调用。 | 未确认 | — |
| [0x15f80c](0x15f80c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_period\_time\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_period\_time\_max 的调用。 | 未确认 | — |
| [0x15f834](0x15f834.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_period\_size\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_period\_size\_max 的调用。 | 未确认 | — |
| [0x15f85c](0x15f85c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_periods\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_periods\_max 的调用。 | 未确认 | — |
| [0x15f884](0x15f884.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_buffer\_time\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_buffer\_time\_max 的调用。 | 未确认 | — |
| [0x15f8ac](0x15f8ac.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_buffer\_size\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_buffer\_size\_max 的调用。 | 未确认 | — |
| [0x15f8d0](0x15f8d0.c) | \`\_\_old\_snd\_pcm\_hw\_params\_get\_tick\_time\_max\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_tick\_time\_max 的调用。 | 未确认 | — |
| [0x15f8f8](0x15f8f8.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_channels\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_channels\_near 的调用。 | 未确认 | — |
| [0x15f924](0x15f924.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_rate\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_rate\_near 的调用。 | 未确认 | — |
| [0x15f950](0x15f950.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_period\_time\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_period\_time\_near 的调用。 | 未确认 | — |
| [0x15f97c](0x15f97c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_period\_size\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_period\_size\_near 的调用。 | 未确认 | — |
| [0x15f9a8](0x15f9a8.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_periods\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_periods\_near 的调用。 | 未确认 | — |
| [0x15f9d4](0x15f9d4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_buffer\_time\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_buffer\_time\_near 的调用。 | 未确认 | — |
| [0x15fa00](0x15fa00.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_buffer\_size\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_buffer\_size\_near 的调用。 | 未确认 | — |
| [0x15fa2c](0x15fa2c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_tick\_time\_near\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_tick\_time\_near 的调用。 | 未确认 | — |
| [0x15fa58](0x15fa58.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_access\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_access\_first 的调用。 | 未确认 | — |
| [0x15fa7c](0x15fa7c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_format\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_format\_first 的调用。 | 未确认 | — |
| [0x15faa0](0x15faa0.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_subformat\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_subformat\_first 的调用。 | 未确认 | — |
| [0x15fac4](0x15fac4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_channels\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_channels\_first 的调用。 | 未确认 | — |
| [0x15fae8](0x15fae8.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_rate\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_rate\_first 的调用。 | 未确认 | — |
| [0x15fb10](0x15fb10.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_period\_time\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_period\_time\_first 的调用。 | 未确认 | — |
| [0x15fb38](0x15fb38.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_period\_size\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_period\_size\_first 的调用。 | 未确认 | — |
| [0x15fb60](0x15fb60.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_periods\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_periods\_first 的调用。 | 未确认 | — |
| [0x15fb88](0x15fb88.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_buffer\_time\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_buffer\_time\_first 的调用。 | 未确认 | — |
| [0x15fbb0](0x15fbb0.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_buffer\_size\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_buffer\_size\_first 的调用。 | 未确认 | — |
| [0x15fbd4](0x15fbd4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_tick\_time\_first\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_tick\_time\_first 的调用。 | 未确认 | — |
| [0x15fbfc](0x15fbfc.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_access\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_access\_last 的调用。 | 未确认 | — |
| [0x15fc20](0x15fc20.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_format\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_format\_last 的调用。 | 未确认 | — |
| [0x15fc44](0x15fc44.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_subformat\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_subformat\_last 的调用。 | 未确认 | — |
| [0x15fc68](0x15fc68.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_channels\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_channels\_last 的调用。 | 未确认 | — |
| [0x15fc8c](0x15fc8c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_rate\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_rate\_last 的调用。 | 未确认 | — |
| [0x15fcb4](0x15fcb4.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_period\_time\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_period\_time\_last 的调用。 | 未确认 | — |
| [0x15fcdc](0x15fcdc.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_period\_size\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_period\_size\_last 的调用。 | 未确认 | — |
| [0x15fd04](0x15fd04.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_periods\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_periods\_last 的调用。 | 未确认 | — |
| [0x15fd2c](0x15fd2c.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_buffer\_time\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_buffer\_time\_last 的调用。 | 未确认 | — |
| [0x15fd54](0x15fd54.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_buffer\_size\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_buffer\_size\_last 的调用。 | 未确认 | — |
| [0x15fd78](0x15fd78.c) | \`\_\_old\_snd\_pcm\_hw\_params\_set\_tick\_time\_last\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_set\_tick\_time\_last 的调用。 | 未确认 | — |
| [0x15fda0](0x15fda0.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_tstamp\_mode\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_tstamp\_mode 的调用。 | 未确认 | — |
| [0x15fdc4](0x15fdc4.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_sleep\_min\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_sleep\_min 的调用。 | 未确认 | — |
| [0x15fde8](0x15fde8.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_avail\_min\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_avail\_min 的调用。 | 未确认 | — |
| [0x15fe0c](0x15fe0c.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_xfer\_align\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_xfer\_align 的调用。 | 未确认 | — |
| [0x15fe30](0x15fe30.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_start\_threshold\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_start\_threshold 的调用。 | 未确认 | — |
| [0x15fe54](0x15fe54.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_stop\_threshold\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_stop\_threshold 的调用。 | 未确认 | — |
| [0x15fe78](0x15fe78.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_silence\_threshold\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_silence\_threshold 的调用。 | 未确认 | — |
| [0x15fe9c](0x15fe9c.c) | \`\_\_old\_snd\_pcm\_sw\_params\_get\_silence\_size\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_get\_silence\_size 的调用。 | 未确认 | — |
| [0x15fec0](0x15fec0.c) | \`snd\_pcm\_query\_chmaps\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x15fed8](0x15fed8.c) | \`snd\_pcm\_free\_chmaps\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x15ff18](0x15ff18.c) | \`snd\_pcm\_get\_chmap\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x15ff30](0x15ff30.c) | \`snd\_pcm\_set\_chmap\` | 功能未能确认；可见对 snd\_pcm\_get\_chmap、memcmp 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x15ffa0](0x15ffa0.c) | \`snd\_pcm\_chmap\_type\_name\` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 未确认 | — |
| [0x15ffc4](0x15ffc4.c) | \`snd\_pcm\_chmap\_name\` | 功能未能确认；检查条件 param\_1 &lt; 0x25。 | 未确认 | — |
| [0x15ffe8](0x15ffe8.c) | \`snd\_pcm\_chmap\_long\_name\` | 功能未能确认；检查条件 param\_1 &lt; 0x25。 | 未确认 | — |
| [0x16000c](0x16000c.c) | \`snd\_pcm\_chmap\_print\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x160140](0x160140.c) | \`snd\_pcm\_chmap\_from\_string\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x160168](0x160168.c) | \`snd\_pcm\_chmap\_parse\_string\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strncmp 的调用。 | 未确认 | — |
| [0x160294](0x160294.c) | \`\_snd\_pcm\_make\_single\_query\_chmaps\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1602e0](0x1602e0.c) | \`\_snd\_pcm\_copy\_chmap\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x16032c](0x16032c.c) | \`\_snd\_pcm\_copy\_chmap\_query\` | 功能未能确认；可见对 calloc、snd\_pcm\_free\_chmaps 的调用。 | 未确认 | — |
| [0x1603d4](0x1603d4.c) | \`\_snd\_pcm\_choose\_fixed\_chmap\` | 功能未能确认；可见对 \_snd\_pcm\_copy\_chmap 的调用。 | 未确认 | — |
| [0x160404](0x160404.c) | \`\_snd\_pcm\_parse\_config\_chmaps\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x160528](0x160528.c) | \`snd\_pcm\_recover\` | 功能未能确认；可见对 snd\_pcm\_stream、snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x16069c](0x16069c.c) | \`snd\_pcm\_set\_params\` | 功能未能确认；可见对 snd\_pcm\_stream、snd\_pcm\_stream\_name 的调用。 | 未确认 | 子程序不返回 |
| [0x160e5c](0x160e5c.c) | \`snd\_pcm\_get\_params\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_hw\_params\_current 的调用。 | 未确认 | 子程序不返回 |
| [0x160efc](0x160efc.c) | \`FUN\_00160efc\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x160f1c](0x160f1c.c) | \`FUN\_00160f1c\` | 功能未能确认；可见调用方 \_snd\_pcm\_hw\_param\_set\_empty。 | 未确认 | — |
| [0x160f28](0x160f28.c) | \`FUN\_00160f28\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x160fac](0x160fac.c) | \`FUN\_00160fac\` | 功能未能确认；可见对 snd1\_interval\_muldivk、snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x161028](0x161028.c) | \`FUN\_00161028\` | 功能未能确认；可见对 snd1\_interval\_mulkdiv、snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x1610a4](0x1610a4.c) | \`FUN\_001610a4\` | 功能未能确认；可见对 snd1\_interval\_mul、snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x16111c](0x16111c.c) | \`FUN\_0016111c\` | 功能未能确认；可见对 snd1\_interval\_div、snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x161194](0x161194.c) | \`FUN\_00161194\` | 功能未能确认；可见对 snd\_pcm\_format\_mask\_test、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | — |
| [0x161270](0x161270.c) | \`FUN\_00161270\` | 功能未能确认；可见对 snd\_pcm\_format\_mask\_test、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | — |
| [0x161350](0x161350.c) | \`FUN\_00161350\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1613cc](0x1613cc.c) | \`FUN\_001613cc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161434](0x161434.c) | \`FUN\_00161434\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161480](0x161480.c) | \`FUN\_00161480\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161530](0x161530.c) | \`FUN\_00161530\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161598](0x161598.c) | \`FUN\_00161598\` | 功能未能确认；可见调用方 \_snd\_pcm\_hw\_param\_set\_max。 | 未确认 | — |
| [0x16160c](0x16160c.c) | \`FUN\_0016160c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1616ac](0x1616ac.c) | \`FUN\_001616ac\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16170c](0x16170c.c) | \`FUN\_0016170c\` | 功能未能确认；可见对 \_\_assert\_fail、LZCOUNT 的调用。 | 未确认 | 子程序不返回 |
| [0x161778](0x161778.c) | \`FUN\_00161778\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1617bc](0x1617bc.c) | \`FUN\_001617bc\` | 功能未能确认；可见调用方 \_snd\_pcm\_hw\_param\_set\_min。 | 未确认 | — |
| [0x161830](0x161830.c) | \`\_snd\_pcm\_hw\_params\_any\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x1618a8](0x1618a8.c) | \`snd1\_pcm\_hw\_param\_get\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1619a8](0x1619a8.c) | \`snd1\_pcm\_hw\_param\_get\_min\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161ac0](0x161ac0.c) | \`snd1\_pcm\_hw\_param\_get\_max\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161bf0](0x161bf0.c) | \`snd1\_pcm\_hw\_param\_get\_mask\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161c34](0x161c34.c) | \`snd1\_pcm\_hw\_param\_get\_interval\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161c7c](0x161c7c.c) | \`\_snd\_pcm\_hw\_param\_set\_interval\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine 的调用。 | 未确认 | 子程序不返回 |
| [0x161d04](0x161d04.c) | \`\_snd\_pcm\_hw\_param\_set\_empty\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x161d9c](0x161d9c.c) | \`\_snd\_pcm\_hw\_param\_set\_min\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine\_min 的调用。 | 未确认 | 子程序不返回 |
| [0x161e68](0x161e68.c) | \`\_snd\_pcm\_hw\_param\_set\_max\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine\_max 的调用。 | 未确认 | 子程序不返回 |
| [0x161f50](0x161f50.c) | \`\_snd\_pcm\_hw\_param\_set\_minmax\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine\_min 的调用。 | 未确认 | 子程序不返回 |
| [0x1620e0](0x1620e0.c) | \`\_snd\_pcm\_hw\_param\_set\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine\_set 的调用。 | 未确认 | 子程序不返回 |
| [0x162270](0x162270.c) | \`\_snd\_pcm\_hw\_param\_set\_mask\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1622f4](0x1622f4.c) | \`snd1\_pcm\_hw\_param\_empty\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16235c](0x16235c.c) | \`snd1\_pcm\_hw\_param\_always\_eq\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x162448](0x162448.c) | \`snd1\_pcm\_hw\_param\_never\_eq\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x162534](0x162534.c) | \`\_snd\_pcm\_hw\_param\_refine\` | 功能未能确认；可见对 snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x1625c8](0x1625c8.c) | \`snd\_pcm\_hw\_param\_dump\` | 功能未能确认；可见对 snd1\_interval\_print、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16276c](0x16276c.c) | \`snd1\_pcm\_hw\_param\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1627b0](0x1627b0.c) | \`FUN\_001627b0\` | 功能未能确认；可见对 getenv、atoi 的调用。 | 未确认 | 全局起始猜测 |
| [0x162900](0x162900.c) | \`snd1\_pcm\_hw\_refine\_soft\` | 功能未能确认；可见对 snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x162b34](0x162b34.c) | \`\_snd\_pcm\_hw\_params\_refine\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_refine 的调用。 | 未确认 | — |
| [0x162bc0](0x162bc0.c) | \`snd1\_pcm\_hw\_refine\_slave\` | 功能未能确认；可见对 snd1\_pcm\_hw\_refine\_soft 的调用。 | 未确认 | — |
| [0x162cfc](0x162cfc.c) | \`snd1\_pcm\_hw\_params\_slave\` | 功能未能确认。 | 未确认 | — |
| [0x162d9c](0x162d9c.c) | \`snd\_pcm\_hw\_refine\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x162de4](0x162de4.c) | \`snd1\_pcm\_hw\_param\_any\` | 功能未能确认；可见对 snd\_pcm\_hw\_refine 的调用。 | 未确认 | — |
| [0x162e18](0x162e18.c) | \`snd1\_pcm\_hw\_param\_set\_integer\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x162f90](0x162f90.c) | \`snd1\_pcm\_hw\_param\_set\_last\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine\_last 的调用。 | 未确认 | 子程序不返回 |
| [0x1630c0](0x1630c0.c) | \`snd1\_pcm\_hw\_param\_set\_min\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x163224](0x163224.c) | \`snd1\_pcm\_hw\_param\_set\_max\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x163388](0x163388.c) | \`snd1\_pcm\_hw\_param\_set\_minmax\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x163518](0x163518.c) | \`snd1\_pcm\_hw\_param\_set\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x163640](0x163640.c) | \`snd1\_pcm\_hw\_param\_set\_mask\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x163738](0x163738.c) | \`snd1\_pcm\_hw\_param\_set\_first\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x163868](0x163868.c) | \`snd1\_pcm\_hw\_param\_set\_near\` | 功能未能确认；可见对 memcpy、snd1\_pcm\_hw\_param\_set\_min 的调用。 | 未确认 | — |
| [0x163a98](0x163a98.c) | \`FUN\_00163a98\` | 功能未能确认；可见对 boundary\_lt、snd1\_pcm\_hw\_param\_set\_near 的调用。 | 未确认 | — |
| [0x163bd0](0x163bd0.c) | \`snd1\_pcm\_hw\_param\_refine\_near\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_min、snd1\_pcm\_hw\_param\_get\_max 的调用。 | 未确认 | — |
| [0x163c64](0x163c64.c) | \`snd1\_pcm\_hw\_param\_refine\_multiple\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_set、snd1\_pcm\_hw\_param\_refine\_near 的调用。 | 未确认 | — |
| [0x163d74](0x163d74.c) | \`\_snd\_pcm\_hw\_params\_internal\` | 功能未能确认；可见对 snd\_pcm\_hw\_refine、snd1\_pcm\_hw\_param\_set\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x164178](0x164178.c) | \`FUN\_00164178\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_any、snd\_pcm\_hw\_params\_set\_access 的调用。 | 未确认 | — |
| [0x1642ec](0x1642ec.c) | \`FUN\_001642ec\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_current、snd\_pcm\_sw\_params\_set\_start\_threshold 的调用。 | 未确认 | — |
| [0x164398](0x164398.c) | \`snd\_spcm\_init\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x164528](0x164528.c) | \`snd\_spcm\_init\_duplex\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16477c](0x16477c.c) | \`snd\_spcm\_init\_get\_params\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1647e8](0x1647e8.c) | \`FUN\_001647e8\` | 功能未能确认。 | 未确认 | — |
| [0x164890](0x164890.c) | \`FUN\_00164890\` | 功能未能确认；函数体调用了 FUN\_001647e8。 | 未确认 | — |
| [0x1648bc](0x1648bc.c) | \`FUN\_001648bc\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_set\_interface、snd\_ctl\_elem\_id\_set\_name 的调用。 | 未确认 | — |
| [0x164928](0x164928.c) | \`FUN\_00164928\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1649a4](0x1649a4.c) | \`FUN\_001649a4\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164a20](0x164a20.c) | \`FUN\_00164a20\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164a98](0x164a98.c) | \`FUN\_00164a98\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164b18](0x164b18.c) | \`FUN\_00164b18\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164b98](0x164b98.c) | \`FUN\_00164b98\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164c10](0x164c10.c) | \`FUN\_00164c10\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164c88](0x164c88.c) | \`FUN\_00164c88\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164d94](0x164d94.c) | \`FUN\_00164d94\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164e54](0x164e54.c) | \`FUN\_00164e54\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x164ed4](0x164ed4.c) | \`FUN\_00164ed4\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x16505c](0x16505c.c) | \`FUN\_0016505c\` | 功能未能确认；可见对 snd\_card\_get\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x165148](0x165148.c) | \`FUN\_00165148\` | 功能未能确认；可见对 snd\_timer\_read、poll 的调用。 | 未确认 | — |
| [0x165220](0x165220.c) | \`FUN\_00165220\` | 功能未能确认。 | 未确认 | — |
| [0x165278](0x165278.c) | \`FUN\_00165278\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x165304](0x165304.c) | \`FUN\_00165304\` | 功能未能确认；函数体调用了 FUN\_00164928。 | 未确认 | — |
| [0x16531c](0x16531c.c) | \`FUN\_0016531c\` | 功能未能确认；函数体调用了 FUN\_00165304。 | 未确认 | — |
| [0x16534c](0x16534c.c) | \`FUN\_0016534c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1653d8](0x1653d8.c) | \`FUN\_001653d8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x165458](0x165458.c) | \`FUN\_00165458\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x165508](0x165508.c) | \`FUN\_00165508\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1655d8](0x1655d8.c) | \`FUN\_001655d8\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1656b8](0x1656b8.c) | \`FUN\_001656b8\` | 功能未能确认；可见对 snd\_timer\_close 的调用。 | 未确认 | — |
| [0x1656ec](0x1656ec.c) | \`FUN\_001656ec\` | 功能未能确认；可见对 \_\_errno\_location、ioctl 的调用。 | 未确认 | 移除不可达块 |
| [0x165b4c](0x165b4c.c) | \`FUN\_00165b4c\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x165cb0](0x165cb0.c) | \`FUN\_00165cb0\` | 功能未能确认；可见对 memcpy、ioctl 的调用。 | 未确认 | — |
| [0x165e80](0x165e80.c) | \`FUN\_00165e80\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x165f5c](0x165f5c.c) | \`FUN\_00165f5c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set、\_snd\_pcm\_hw\_param\_set\_minmax 的调用。 | 未确认 | — |
| [0x166078](0x166078.c) | \`FUN\_00166078\` | 功能未能确认；函数体调用了 FUN\_00164928。 | 未确认 | — |
| [0x166090](0x166090.c) | \`FUN\_00166090\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x16610c](0x16610c.c) | \`FUN\_0016610c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1661a4](0x1661a4.c) | \`FUN\_001661a4\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x166224](0x166224.c) | \`FUN\_00166224\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1662a4](0x1662a4.c) | \`FUN\_001662a4\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward、ioctl 的调用。 | 未确认 | — |
| [0x1663c8](0x1663c8.c) | \`FUN\_001663c8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x16646c](0x16646c.c) | \`FUN\_0016646c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1664e8](0x1664e8.c) | \`FUN\_001664e8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x166564](0x166564.c) | \`FUN\_00166564\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1665e0](0x1665e0.c) | \`FUN\_001665e0\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x166620](0x166620.c) | \`FUN\_00166620\` | 功能未能确认；可见对 snd\_ctl\_hw\_open、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x166aa4](0x166aa4.c) | \`snd\_pcm\_hw\_fast\_tstamp\` | 功能未能确认。 | 未确认 | — |
| [0x166ad8](0x166ad8.c) | \`FUN\_00166ad8\` | 功能未能确认；可见对 snd\_pcm\_hw\_fast\_tstamp 的调用。 | 未确认 | — |
| [0x166b40](0x166b40.c) | \`snd\_pcm\_query\_chmaps\_from\_hw\` | 功能未能确认；可见对 snd\_ctl\_hw\_open、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x166db0](0x166db0.c) | \`FUN\_00166db0\` | 功能未能确认；可见对 \_snd\_pcm\_copy\_chmap\_query、snd\_pcm\_query\_chmaps\_from\_hw 的调用。 | 未确认 | — |
| [0x166e18](0x166e18.c) | \`snd1\_pcm\_hw\_open\_fd\` | 功能未能确认；可见对 \_\_assert\_fail、ioctl 的调用。 | 未确认 | 子程序不返回 |
| [0x16733c](0x16733c.c) | \`snd\_pcm\_hw\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_ctl\_hw\_open 的调用。 | 未确认 | 子程序不返回 |
| [0x1675bc](0x1675bc.c) | \`\_snd\_pcm\_hw\_open\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_get\_bool 的调用。 | 未确认 | — |
| [0x167e4c](0x167e4c.c) | \`snd\_pcm\_format\_signed\` | 功能未能确认；检查 uVar2 与掩码 0x1f0ccc18003332 按位与的结果是否为零。 | 未确认 | — |
| [0x167ea0](0x167ea0.c) | \`snd\_pcm\_format\_unsigned\` | 功能未能确认；可见对 snd\_pcm\_format\_signed 的调用。 | 未确认 | — |
| [0x167ec0](0x167ec0.c) | \`snd\_pcm\_format\_linear\` | 功能未能确认；可见对 snd\_pcm\_format\_signed 的调用。 | 未确认 | — |
| [0x167edc](0x167edc.c) | \`snd\_pcm\_format\_float\` | 返回表达式 param\_1 - 0xeU &lt; 4 的值。 | 已注释 | — |
| [0x167eec](0x167eec.c) | \`snd\_pcm\_format\_little\_endian\` | 功能未能确认；检查 uVar2 与掩码 0x605550a055554 按位与的结果是否为零。 | 未确认 | — |
| [0x167f44](0x167f44.c) | \`snd\_pcm\_format\_big\_endian\` | 功能未能确认；可见对 snd\_pcm\_format\_little\_endian 的调用。 | 未确认 | — |
| [0x167f64](0x167f64.c) | \`snd\_pcm\_format\_cpu\_endian\` | 将调用转交给 snd\_pcm\_format\_little\_endian，不传入参数。 | 已注释 | — |
| [0x167f68](0x167f68.c) | \`snd\_pcm\_format\_width\` | 功能未能确认；检查条件 param\_1 &lt; 0x35。 | 未确认 | — |
| [0x167f88](0x167f88.c) | \`snd\_pcm\_format\_physical\_width\` | 功能未能确认；检查条件 param\_1 &lt; 0x35。 | 未确认 | — |
| [0x167fac](0x167fac.c) | \`snd\_pcm\_format\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x168034](0x168034.c) | \`snd\_pcm\_format\_silence\_64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x168144](0x168144.c) | \`snd\_pcm\_format\_silence\_32\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x168198](0x168198.c) | \`snd\_pcm\_format\_silence\_16\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1681ec](0x1681ec.c) | \`snd\_pcm\_format\_silence\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x168240](0x168240.c) | \`snd\_pcm\_format\_set\_silence\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width、snd\_pcm\_format\_silence\_64 的调用。 | 未确认 | 子程序不返回 |
| [0x1683ec](0x1683ec.c) | \`snd\_pcm\_build\_linear\_format\` | 功能未能确认；检查条件 param\_2 == 0x18。 | 未确认 | — |
| [0x1684cc](0x1684cc.c) | \`snd\_pcm\_parse\_control\_id\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x168aa8](0x168aa8.c) | \`FUN\_00168aa8\` | 功能未能确认。 | 未确认 | — |
| [0x168ae4](0x168ae4.c) | \`FUN\_00168ae4\` | 功能未能确认；可见调用方 snd1\_pcm\_write\_mmap。 | 未确认 | — |
| [0x168b2c](0x168b2c.c) | \`FUN\_00168b2c\` | 功能未能确认；可见对 \_\_snd\_pcm\_mmap\_begin、snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x168c38](0x168c38.c) | \`FUN\_00168c38\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x168c84](0x168c84.c) | \`FUN\_00168c84\` | 功能未能确认；可见调用方 snd1\_pcm\_write\_mmap。 | 未确认 | — |
| [0x168ca0](0x168ca0.c) | \`FUN\_00168ca0\` | 功能未能确认；可见调用方 snd1\_pcm\_write\_mmap。 | 未确认 | — |
| [0x168cbc](0x168cbc.c) | \`FUN\_00168cbc\` | 功能未能确认；可见对 \_\_snd\_pcm\_mmap\_begin、snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x168df4](0x168df4.c) | \`snd1\_pcm\_mmap\_appl\_backward\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x168e14](0x168e14.c) | \`snd1\_pcm\_mmap\_appl\_forward\` | 功能未能确认。 | 未确认 | — |
| [0x168e38](0x168e38.c) | \`snd1\_pcm\_mmap\_hw\_backward\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x168e58](0x168e58.c) | \`snd1\_pcm\_mmap\_hw\_forward\` | 功能未能确认。 | 未确认 | — |
| [0x168e7c](0x168e7c.c) | \`snd\_pcm\_mmap\_writei\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_buf、snd1\_pcm\_write\_areas 的调用。 | 未确认 | — |
| [0x168ee8](0x168ee8.c) | \`snd\_pcm\_mmap\_writen\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs、snd1\_pcm\_write\_areas 的调用。 | 未确认 | — |
| [0x168f54](0x168f54.c) | \`snd\_pcm\_mmap\_readi\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_buf、snd1\_pcm\_read\_areas 的调用。 | 未确认 | — |
| [0x168fc0](0x168fc0.c) | \`snd\_pcm\_mmap\_readn\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs、snd1\_pcm\_read\_areas 的调用。 | 未确认 | — |
| [0x16902c](0x16902c.c) | \`snd1\_pcm\_channel\_info\_shm\` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x34) 分派处理分支。 | 未确认 | — |
| [0x1690e8](0x1690e8.c) | \`snd\_pcm\_mmap\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x169738](0x169738.c) | \`snd\_pcm\_munmap\` | 功能未能确认；可见对 \_\_assert\_fail、page\_align 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1699dc](0x1699dc.c) | \`snd1\_pcm\_write\_mmap\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x169b94](0x169b94.c) | \`snd1\_pcm\_read\_mmap\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x169d50](0x169d50.c) | \`snd1\_pcm\_generic\_close\` | 功能未能确认；可见对 snd\_pcm\_close 的调用。 | 未确认 | — |
| [0x169d8c](0x169d8c.c) | \`snd1\_pcm\_generic\_nonblock\` | 将调用转交给 snd\_pcm\_nonblock。 | 已注释 | — |
| [0x169d98](0x169d98.c) | \`snd1\_pcm\_generic\_async\` | 将调用转交给 snd\_pcm\_async。 | 已注释 | — |
| [0x169da4](0x169da4.c) | \`snd1\_pcm\_generic\_poll\_descriptors\_count\` | 将调用转交给 snd\_pcm\_poll\_descriptors\_count。 | 已注释 | — |
| [0x169db0](0x169db0.c) | \`snd1\_pcm\_generic\_poll\_descriptors\` | 将调用转交给 snd\_pcm\_poll\_descriptors。 | 已注释 | — |
| [0x169dbc](0x169dbc.c) | \`snd1\_pcm\_generic\_poll\_revents\` | 将调用转交给 snd\_pcm\_poll\_descriptors\_revents。 | 已注释 | — |
| [0x169dc8](0x169dc8.c) | \`snd1\_pcm\_generic\_info\` | 将调用转交给 snd\_pcm\_info。 | 已注释 | — |
| [0x169dd4](0x169dd4.c) | \`snd1\_pcm\_generic\_hw\_free\` | 将调用转交给 snd\_pcm\_hw\_free。 | 已注释 | — |
| [0x169de0](0x169de0.c) | \`snd1\_pcm\_generic\_sw\_params\` | 将调用转交给 snd\_pcm\_sw\_params。 | 已注释 | — |
| [0x169dec](0x169dec.c) | \`snd1\_pcm\_generic\_hw\_refine\` | 将调用转交给 snd\_pcm\_hw\_refine。 | 已注释 | — |
| [0x169df8](0x169df8.c) | \`snd1\_pcm\_generic\_hw\_params\` | 将调用转交给 \_snd\_pcm\_hw\_params\_internal。 | 已注释 | — |
| [0x169e04](0x169e04.c) | \`snd1\_pcm\_generic\_prepare\` | 将调用转交给 snd\_pcm\_prepare。 | 已注释 | — |
| [0x169e10](0x169e10.c) | \`snd1\_pcm\_generic\_channel\_info\` | 功能未能确认；可见对 snd1\_pcm\_channel\_info\_shm 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169e34](0x169e34.c) | \`snd1\_pcm\_generic\_status\` | 将调用转交给 snd\_pcm\_status。 | 已注释 | — |
| [0x169e40](0x169e40.c) | \`snd1\_pcm\_generic\_state\` | 将调用转交给 snd\_pcm\_state。 | 已注释 | — |
| [0x169e4c](0x169e4c.c) | \`snd1\_pcm\_generic\_hwsync\` | 将调用转交给 snd\_pcm\_hwsync。 | 已注释 | — |
| [0x169e58](0x169e58.c) | \`snd1\_pcm\_generic\_reset\` | 将调用转交给 snd\_pcm\_reset。 | 已注释 | — |
| [0x169e64](0x169e64.c) | \`snd1\_pcm\_generic\_start\` | 将调用转交给 snd\_pcm\_start。 | 已注释 | — |
| [0x169e70](0x169e70.c) | \`snd1\_pcm\_generic\_drop\` | 将调用转交给 snd\_pcm\_drop。 | 已注释 | — |
| [0x169e7c](0x169e7c.c) | \`snd1\_pcm\_generic\_drain\` | 将调用转交给 snd\_pcm\_drain。 | 已注释 | — |
| [0x169e88](0x169e88.c) | \`snd1\_pcm\_generic\_pause\` | 将调用转交给 snd\_pcm\_pause。 | 已注释 | — |
| [0x169e94](0x169e94.c) | \`snd1\_pcm\_generic\_resume\` | 将调用转交给 snd\_pcm\_resume。 | 已注释 | — |
| [0x169ea0](0x169ea0.c) | \`snd1\_pcm\_generic\_delay\` | 将调用转交给 snd\_pcm\_delay。 | 已注释 | — |
| [0x169eac](0x169eac.c) | \`snd1\_pcm\_generic\_forwardable\` | 将调用转交给 snd\_pcm\_forwardable。 | 已注释 | — |
| [0x169eb8](0x169eb8.c) | \`snd1\_pcm\_generic\_forward\` | 将调用转交给 snd\_pcm\_forward。 | 已注释 | — |
| [0x169ec4](0x169ec4.c) | \`snd1\_pcm\_generic\_rewindable\` | 将调用转交给 snd\_pcm\_rewindable。 | 已注释 | — |
| [0x169ed0](0x169ed0.c) | \`snd1\_pcm\_generic\_rewind\` | 将调用转交给 snd\_pcm\_rewind。 | 已注释 | — |
| [0x169edc](0x169edc.c) | \`snd1\_pcm\_generic\_link\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169f00](0x169f00.c) | \`snd1\_pcm\_generic\_link\_slaves\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169f24](0x169f24.c) | \`snd1\_pcm\_generic\_unlink\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169f48](0x169f48.c) | \`snd1\_pcm\_generic\_writei\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169f60](0x169f60.c) | \`snd1\_pcm\_generic\_writen\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169f78](0x169f78.c) | \`snd1\_pcm\_generic\_readi\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169f90](0x169f90.c) | \`snd1\_pcm\_generic\_readn\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x169fa8](0x169fa8.c) | \`snd1\_pcm\_generic\_mmap\_commit\` | 将调用转交给 snd\_pcm\_mmap\_commit。 | 已注释 | — |
| [0x169fb4](0x169fb4.c) | \`snd1\_pcm\_generic\_avail\_update\` | 将调用转交给 snd\_pcm\_avail\_update。 | 已注释 | — |
| [0x169fc0](0x169fc0.c) | \`snd\_pcm\_generic\_htimestamp\` | 将调用转交给 snd\_pcm\_htimestamp。 | 已注释 | — |
| [0x169fcc](0x169fcc.c) | \`snd\_pcm\_generic\_real\_htimestamp\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x16a050](0x16a050.c) | \`snd1\_pcm\_generic\_mmap\` | 功能未能确认。 | 未确认 | — |
| [0x16a078](0x16a078.c) | \`snd1\_pcm\_generic\_munmap\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x178 处的操作。 | 未确认 | — |
| [0x16a090](0x16a090.c) | \`snd1\_pcm\_generic\_query\_chmaps\` | 将调用转交给 snd\_pcm\_query\_chmaps。 | 已注释 | — |
| [0x16a09c](0x16a09c.c) | \`snd1\_pcm\_generic\_get\_chmap\` | 将调用转交给 snd\_pcm\_get\_chmap。 | 已注释 | — |
| [0x16a0a8](0x16a0a8.c) | \`snd1\_pcm\_generic\_set\_chmap\` | 将调用转交给 snd\_pcm\_set\_chmap。 | 已注释 | — |
| [0x16a0b4](0x16a0b4.c) | \`snd1\_pcm\_generic\_may\_wait\_for\_avail\_min\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16a13c](0x16a13c.c) | \`FUN\_0016a13c\` | 功能未能确认。 | 未确认 | — |
| [0x16a164](0x16a164.c) | \`FUN\_0016a164\` | 功能未能确认；可见调用方 snd1\_pcm\_plugin\_rewind。 | 未确认 | — |
| [0x16a1c0](0x16a1c0.c) | \`FUN\_0016a1c0\` | 功能未能确认。 | 未确认 | — |
| [0x16a214](0x16a214.c) | \`snd1\_pcm\_plugin\_rewind\` | 功能未能确认；可见对 snd\_pcm\_rewind、snd1\_pcm\_mmap\_appl\_backward 的调用。 | 未确认 | — |
| [0x16a27c](0x16a27c.c) | \`snd1\_pcm\_plugin\_forward\` | 功能未能确认；可见对 snd\_pcm\_forward、snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x16a2e8](0x16a2e8.c) | \`snd1\_pcm\_plugin\_may\_wait\_for\_avail\_min\` | 功能未能确认；可见对 snd\_pcm\_avail\_update、snd\_pcm\_sw\_params\_sizeof 的调用。 | 未确认 | — |
| [0x16a3c0](0x16a3c0.c) | \`FUN\_0016a3c0\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward、snd\_pcm\_avail\_update 的调用。 | 未确认 | — |
| [0x16a584](0x16a584.c) | \`FUN\_0016a584\` | 功能未能确认；可见对 snd\_pcm\_avail\_update、snd\_pcm\_mmap\_begin 的调用。 | 未确认 | — |
| [0x16a738](0x16a738.c) | \`FUN\_0016a738\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs、snd1\_pcm\_read\_areas 的调用。 | 未确认 | — |
| [0x16a7a4](0x16a7a4.c) | \`FUN\_0016a7a4\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_buf、snd1\_pcm\_read\_areas 的调用。 | 未确认 | — |
| [0x16a810](0x16a810.c) | \`FUN\_0016a810\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs、snd1\_pcm\_write\_areas 的调用。 | 未确认 | — |
| [0x16a87c](0x16a87c.c) | \`FUN\_0016a87c\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_buf、snd1\_pcm\_write\_areas 的调用。 | 未确认 | — |
| [0x16a8e8](0x16a8e8.c) | \`FUN\_0016a8e8\` | 功能未能确认；可见对 snd\_pcm\_delay 的调用。 | 未确认 | — |
| [0x16a958](0x16a958.c) | \`FUN\_0016a958\` | 功能未能确认；可见对 snd\_pcm\_reset 的调用。 | 未确认 | — |
| [0x16a9b4](0x16a9b4.c) | \`FUN\_0016a9b4\` | 功能未能确认；可见对 snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x16aa10](0x16aa10.c) | \`FUN\_0016aa10\` | 功能未能确认；可见对 snd\_pcm\_status 的调用。 | 未确认 | — |
| [0x16aa74](0x16aa74.c) | \`FUN\_0016aa74\` | 功能未能确认；函数体调用了 FUN\_0016a164。 | 未确认 | — |
| [0x16aa94](0x16aa94.c) | \`FUN\_0016aa94\` | 功能未能确认。 | 未确认 | — |
| [0x16aad0](0x16aad0.c) | \`FUN\_0016aad0\` | 功能未能确认；可见对 snd\_pcm\_mmap\_begin、snd\_pcm\_mmap\_commit 的调用。 | 未确认 | — |
| [0x16ac54](0x16ac54.c) | \`FUN\_0016ac54\` | 功能未能确认；可见对 snd\_pcm\_mmap\_begin、snd\_pcm\_mmap\_commit 的调用。 | 未确认 | — |
| [0x16add4](0x16add4.c) | \`snd1\_pcm\_plugin\_undo\_read\_generic\` | 功能未能确认。 | 未确认 | — |
| [0x16addc](0x16addc.c) | \`snd1\_pcm\_plugin\_undo\_write\_generic\` | 功能未能确认。 | 未确认 | — |
| [0x16ade4](0x16ade4.c) | \`snd1\_pcm\_plugin\_init\` | 功能未能确认。 | 未确认 | — |
| [0x16ae10](0x16ae10.c) | \`FUN\_0016ae10\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x16aeac](0x16aeac.c) | \`FUN\_0016aeac\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16aed4](0x16aed4.c) | \`FUN\_0016aed4\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16aef8](0x16aef8.c) | \`FUN\_0016aef8\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x16af4c](0x16af4c.c) | \`FUN\_0016af4c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x16afd0](0x16afd0.c) | \`FUN\_0016afd0\` | 功能未能确认；可见对 snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x16b028](0x16b028.c) | \`FUN\_0016b028\` | 功能未能确认；可见对 snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x16b080](0x16b080.c) | \`snd\_pcm\_copy\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x16b1d0](0x16b1d0.c) | \`\_snd\_pcm\_copy\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x16b394](0x16b394.c) | \`FUN\_0016b394\` | 功能未能确认；检查 param\_1 与掩码 0x800000 按位与的结果是否为零。 | 未确认 | — |
| [0x16b3a8](0x16b3a8.c) | \`FUN\_0016b3a8\` | 功能未能确认；检查 param\_1 与掩码 0x8000 按位与的结果是否为零。 | 未确认 | — |
| [0x16b3bc](0x16b3bc.c) | \`FUN\_0016b3bc\` | 功能未能确认；可见对 snd\_pcm\_format\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x16b440](0x16b440.c) | \`FUN\_0016b440\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16b46c](0x16b46c.c) | \`FUN\_0016b46c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16b4c0](0x16b4c0.c) | \`FUN\_0016b4c0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16b508](0x16b508.c) | \`FUN\_0016b508\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x16b590](0x16b590.c) | \`FUN\_0016b590\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x16b62c](0x16b62c.c) | \`snd1\_pcm\_linear\_convert\_index\` | 功能未能确认；可见对 snd\_pcm\_format\_signed、snd\_pcm\_format\_big\_endian 的调用。 | 未确认 | — |
| [0x16b6d8](0x16b6d8.c) | \`snd1\_pcm\_linear\_get\_index\` | 功能未能确认；可见对 snd\_pcm\_format\_signed、snd\_pcm\_format\_big\_endian 的调用。 | 未确认 | — |
| [0x16b790](0x16b790.c) | \`snd1\_pcm\_linear\_put\_index\` | 功能未能确认；可见对 snd\_pcm\_format\_signed、snd\_pcm\_format\_big\_endian 的调用。 | 未确认 | — |
| [0x16b844](0x16b844.c) | \`FUN\_0016b844\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x16b964](0x16b964.c) | \`snd1\_pcm\_linear\_convert\` | 功能未能确认；检查 \*puVar2 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16be1c](0x16be1c.c) | \`snd1\_pcm\_linear\_getput\` | 功能未能确认；检查 \*puVar2 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16c314](0x16c314.c) | \`FUN\_0016c314\` | 功能未能确认；可见对 snd1\_pcm\_linear\_convert、snd1\_pcm\_linear\_getput 的调用。 | 未确认 | — |
| [0x16c390](0x16c390.c) | \`FUN\_0016c390\` | 功能未能确认；可见对 snd1\_pcm\_linear\_convert、snd1\_pcm\_linear\_getput 的调用。 | 未确认 | — |
| [0x16c404](0x16c404.c) | \`snd\_pcm\_linear\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x16c578](0x16c578.c) | \`\_snd\_pcm\_linear\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x16c798](0x16c798.c) | \`FUN\_0016c798\` | 功能未能确认。 | 未确认 | — |
| [0x16c7a4](0x16c7a4.c) | \`FUN\_0016c7a4\` | 功能未能确认；检查 param\_1 与掩码 0x800000 按位与的结果是否为零。 | 未确认 | — |
| [0x16c7b8](0x16c7b8.c) | \`FUN\_0016c7b8\` | 功能未能确认；检查 param\_1 与掩码 0x8000 按位与的结果是否为零。 | 未确认 | — |
| [0x16c7cc](0x16c7cc.c) | \`FUN\_0016c7cc\` | 功能未能确认；可见对 snd1\_pcm\_generic\_get\_chmap、calloc 的调用。 | 未确认 | — |
| [0x16c8cc](0x16c8cc.c) | \`FUN\_0016c8cc\` | 功能未能确认；可见对 \_snd\_pcm\_make\_single\_query\_chmaps 的调用。 | 未确认 | — |
| [0x16c90c](0x16c90c.c) | \`FUN\_0016c90c\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_format\_name 的调用。 | 未确认 | — |
| [0x16cab0](0x16cab0.c) | \`FUN\_0016cab0\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x16cbec](0x16cbec.c) | \`FUN\_0016cbec\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16cc40](0x16cc40.c) | \`FUN\_0016cc40\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16ccb8](0x16ccb8.c) | \`FUN\_0016ccb8\` | 功能未能确认；可见对 snd1\_pcm\_generic\_close 的调用。 | 未确认 | — |
| [0x16cd38](0x16cd38.c) | \`FUN\_0016cd38\` | 功能未能确认；可见对 snd\_pcm\_get\_chmap、memcmp 的调用。 | 未确认 | — |
| [0x16cdf8](0x16cdf8.c) | \`FUN\_0016cdf8\` | 功能未能确认；可见对 snd\_pcm\_area\_silence 的调用。 | 未确认 | — |
| [0x16cec0](0x16cec0.c) | \`FUN\_0016cec0\` | 功能未能确认；函数体调用了 FUN\_0016cdf8。 | 未确认 | — |
| [0x16cf24](0x16cf24.c) | \`FUN\_0016cf24\` | 功能未能确认；函数体调用了 FUN\_0016cdf8。 | 未确认 | — |
| [0x16cf88](0x16cf88.c) | \`FUN\_0016cf88\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16cfd0](0x16cfd0.c) | \`FUN\_0016cfd0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16d00c](0x16d00c.c) | \`FUN\_0016d00c\` | 功能未能确认；可见对 snd\_pcm\_area\_silence 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16d53c](0x16d53c.c) | \`FUN\_0016d53c\` | 功能未能确认；可见对 snd\_pcm\_area\_silence 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16da74](0x16da74.c) | \`FUN\_0016da74\` | 功能未能确认；可见对 snd\_pcm\_area\_silence 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16e294](0x16e294.c) | \`FUN\_0016e294\` | 功能未能确认；可见对 snd\_pcm\_chmap\_from\_string 的调用。 | 未确认 | — |
| [0x16e32c](0x16e32c.c) | \`FUN\_0016e32c\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x16e670](0x16e670.c) | \`FUN\_0016e670\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x16e724](0x16e724.c) | \`FUN\_0016e724\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x16e7cc](0x16e7cc.c) | \`FUN\_0016e7cc\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_iterator\_first 的调用。 | 未确认 | 子程序不返回 |
| [0x16ea24](0x16ea24.c) | \`snd\_pcm\_route\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x16ed3c](0x16ed3c.c) | \`snd\_pcm\_route\_determine\_ttable\` | 将调用转交给 FUN\_0016e7cc，不传入参数。 | 已注释 | — |
| [0x16ed44](0x16ed44.c) | \`snd\_pcm\_route\_load\_ttable\` | 将调用转交给 FUN\_0016e32c，不传入参数。 | 已注释 | — |
| [0x16ed4c](0x16ed4c.c) | \`\_snd\_pcm\_route\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x16f384](0x16f384.c) | \`FUN\_0016f384\` | 功能未能确认。 | 未确认 | — |
| [0x16f3e4](0x16f3e4.c) | \`FUN\_0016f3e4\` | 功能未能确认。 | 未确认 | — |
| [0x16f444](0x16f444.c) | \`FUN\_0016f444\` | 功能未能确认；可见对 snd\_pcm\_format\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x16f4c8](0x16f4c8.c) | \`FUN\_0016f4c8\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x16f590](0x16f590.c) | \`FUN\_0016f590\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16f5bc](0x16f5bc.c) | \`FUN\_0016f5bc\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x16f610](0x16f610.c) | \`FUN\_0016f610\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x16f658](0x16f658.c) | \`FUN\_0016f658\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x16f718](0x16f718.c) | \`snd1\_pcm\_mulaw\_encode\` | 功能未能确认；检查 \*puVar3 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16fa3c](0x16fa3c.c) | \`FUN\_0016fa3c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x16fac4](0x16fac4.c) | \`snd1\_pcm\_mulaw\_decode\` | 功能未能确认；检查 \*puVar8 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x16fdb8](0x16fdb8.c) | \`snd\_pcm\_mulaw\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x16ff34](0x16ff34.c) | \`\_snd\_pcm\_mulaw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x17015c](0x17015c.c) | \`FUN\_0017015c\` | 功能未能确认。 | 未确认 | — |
| [0x1701bc](0x1701bc.c) | \`FUN\_001701bc\` | 功能未能确认。 | 未确认 | — |
| [0x17021c](0x17021c.c) | \`FUN\_0017021c\` | 功能未能确认；可见对 snd\_pcm\_format\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x1702a0](0x1702a0.c) | \`FUN\_001702a0\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x170368](0x170368.c) | \`FUN\_00170368\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x170394](0x170394.c) | \`FUN\_00170394\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x1703e8](0x1703e8.c) | \`FUN\_001703e8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x170430](0x170430.c) | \`FUN\_00170430\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x1704f4](0x1704f4.c) | \`snd1\_pcm\_alaw\_encode\` | 功能未能确认；检查 \*puVar3 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x170828](0x170828.c) | \`FUN\_00170828\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x1708b0](0x1708b0.c) | \`snd1\_pcm\_alaw\_decode\` | 功能未能确认；检查 \*puVar7 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x170bb0](0x170bb0.c) | \`snd\_pcm\_alaw\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x170d2c](0x170d2c.c) | \`\_snd\_pcm\_alaw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x170f80](0x170f80.c) | \`FUN\_00170f80\` | 功能未能确认。 | 未确认 | — |
| [0x170fe4](0x170fe4.c) | \`FUN\_00170fe4\` | 功能未能确认。 | 未确认 | — |
| [0x171048](0x171048.c) | \`FUN\_00171048\` | 功能未能确认；可见对 snd\_pcm\_format\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x1710cc](0x1710cc.c) | \`FUN\_001710cc\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1710f8](0x1710f8.c) | \`FUN\_001710f8\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | 子程序不返回 |
| [0x171204](0x171204.c) | \`FUN\_00171204\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x171230](0x171230.c) | \`FUN\_00171230\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x171284](0x171284.c) | \`snd1\_pcm\_adpcm\_encode\` | 功能未能确认；检查 uVar3 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x171670](0x171670.c) | \`FUN\_00171670\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x171734](0x171734.c) | \`FUN\_00171734\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x1717bc](0x1717bc.c) | \`snd1\_pcm\_adpcm\_decode\` | 功能未能确认；检查 uVar13 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x171b70](0x171b70.c) | \`snd\_pcm\_adpcm\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x171ce0](0x171ce0.c) | \`\_snd\_pcm\_adpcm\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x171f08](0x171f08.c) | \`FUN\_00171f08\` | 功能未能确认。 | 未确认 | — |
| [0x171f34](0x171f34.c) | \`FUN\_00171f34\` | 功能未能确认。 | 未确认 | — |
| [0x171f5c](0x171f5c.c) | \`FUN\_00171f5c\` | 功能未能确认。 | 未确认 | — |
| [0x171fa4](0x171fa4.c) | \`FUN\_00171fa4\` | 功能未能确认。 | 未确认 | — |
| [0x172038](0x172038.c) | \`FUN\_00172038\` | 功能未能确认。 | 未确认 | — |
| [0x172114](0x172114.c) | \`FUN\_00172114\` | 功能未能确认；可见对 snd\_pcm\_avail\_update、snd\_pcm\_htimestamp 的调用。 | 未确认 | — |
| [0x1721b0](0x1721b0.c) | \`FUN\_001721b0\` | 功能未能确认；可见对 snd\_pcm\_status 的调用。 | 未确认 | — |
| [0x1722e0](0x1722e0.c) | \`FUN\_001722e0\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_format\_name 的调用。 | 未确认 | — |
| [0x1723b0](0x1723b0.c) | \`FUN\_001723b0\` | 功能未能确认；可见对 snd\_pcm\_sw\_params\_current、memcpy 的调用。 | 未确认 | — |
| [0x172530](0x172530.c) | \`FUN\_00172530\` | 功能未能确认；可见对 snd\_pcm\_hw\_free 的调用。 | 未确认 | — |
| [0x172590](0x172590.c) | \`FUN\_00172590\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x172870](0x172870.c) | \`FUN\_00172870\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_interval、snd1\_interval\_muldiv 的调用。 | 未确认 | — |
| [0x172964](0x172964.c) | \`FUN\_00172964\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_interval、snd1\_interval\_muldiv 的调用。 | 未确认 | 子程序不返回 |
| [0x172b68](0x172b68.c) | \`FUN\_00172b68\` | 功能未能确认；可见对 snd1\_dlobj\_cache\_put、snd1\_pcm\_generic\_close 的调用。 | 未确认 | — |
| [0x172ba8](0x172ba8.c) | \`FUN\_00172ba8\` | 功能未能确认；可见对 snprintf、strcmp 的调用。 | 未确认 | — |
| [0x172d90](0x172d90.c) | \`FUN\_00172d90\` | 功能未能确认；可见对 snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x172df0](0x172df0.c) | \`FUN\_00172df0\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x172edc](0x172edc.c) | \`FUN\_00172edc\` | 功能未能确认；可见对 snd\_pcm\_start、snd\_pcm\_state 的调用。 | 未确认 | — |
| [0x172f94](0x172f94.c) | \`FUN\_00172f94\` | 功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x17325c](0x17325c.c) | \`FUN\_0017325c\` | 功能未能确认；可见对 snd\_pcm\_hwsync 的调用。 | 未确认 | — |
| [0x1732a4](0x1732a4.c) | \`FUN\_001732a4\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x173350](0x173350.c) | \`FUN\_00173350\` | 功能未能确认；检查 uVar1 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x17361c](0x17361c.c) | \`FUN\_0017361c\` | 功能未能确认；通过 param\_8 + 0x150 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x173740](0x173740.c) | \`FUN\_00173740\` | 将调用转交给 FUN\_0017361c。 | 已注释 | — |
| [0x173770](0x173770.c) | \`FUN\_00173770\` | 功能未能确认；可见对 snd\_pcm\_areas\_copy、snd\_pcm\_mmap\_begin 的调用。 | 未确认 | — |
| [0x1739a4](0x1739a4.c) | \`FUN\_001739a4\` | 功能未能确认；可见对 snd\_pcm\_avail\_update 的调用。 | 未确认 | — |
| [0x173a8c](0x173a8c.c) | \`FUN\_00173a8c\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x173aec](0x173aec.c) | \`FUN\_00173aec\` | 功能未能确认；可见对 snd\_pcm\_poll\_descriptors\_revents 的调用。 | 未确认 | — |
| [0x173b50](0x173b50.c) | \`FUN\_00173b50\` | 功能未能确认；可见对 memcpy、snd\_pcm\_sw\_params 的调用。 | 未确认 | — |
| [0x173c80](0x173c80.c) | \`FUN\_00173c80\` | 功能未能确认；函数体调用了 FUN\_0017361c。 | 未确认 | — |
| [0x173ca4](0x173ca4.c) | \`FUN\_00173ca4\` | 功能未能确认；可见对 snd\_pcm\_avail\_update、snd\_pcm\_mmap\_begin 的调用。 | 未确认 | — |
| [0x174000](0x174000.c) | \`FUN\_00174000\` | 功能未能确认；可见对 snd\_pcm\_reset 的调用。 | 未确认 | — |
| [0x174060](0x174060.c) | \`FUN\_00174060\` | 功能未能确认；可见对 snd\_pcm\_delay 的调用。 | 未确认 | — |
| [0x17410c](0x17410c.c) | \`snd1\_pcm\_rate\_get\_default\_converter\` | 功能未能确认；可见对 snd\_config\_search 的调用。 | 未确认 | — |
| [0x174138](0x174138.c) | \`snd\_pcm\_rate\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x1745ac](0x1745ac.c) | \`\_snd\_pcm\_rate\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x174820](0x174820.c) | \`FUN\_00174820\` | 功能未能确认；检查 param\_1 与掩码 0x80000 按位与的结果是否为零。 | 未确认 | — |
| [0x174888](0x174888.c) | \`FUN\_00174888\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1748b4](0x1748b4.c) | \`FUN\_001748b4\` | 功能未能确认；可见对 snd1\_pcm\_linear\_get\_index、snd1\_pcm\_linear\_put\_index 的调用。 | 未确认 | — |
| [0x17499c](0x17499c.c) | \`FUN\_0017499c\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x1749f8](0x1749f8.c) | \`FUN\_001749f8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x174ae0](0x174ae0.c) | \`FUN\_00174ae0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x174b2c](0x174b2c.c) | \`FUN\_00174b2c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x174b68](0x174b68.c) | \`FUN\_00174b68\` | 功能未能确认；函数体调用了 FUN\_00174ae0、FUN\_00174b2c。 | 未确认 | — |
| [0x174cfc](0x174cfc.c) | \`FUN\_00174cfc\` | 功能未能确认；函数体调用了 FUN\_00174ae0、FUN\_00174b2c。 | 未确认 | — |
| [0x174eb0](0x174eb0.c) | \`FUN\_00174eb0\` | 功能未能确认；函数体调用了 FUN\_00174ae0、FUN\_00174b2c。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x175414](0x175414.c) | \`FUN\_00175414\` | 功能未能确认；检查条件 param\_8 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x175958](0x175958.c) | \`\_snd\_pcm\_rate\_linear\_open\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x175a24](0x175a24.c) | \`FUN\_00175a24\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x175a44](0x175a44.c) | \`FUN\_00175a44\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump 的调用。 | 未确认 | — |
| [0x175a7c](0x175a7c.c) | \`FUN\_00175a7c\` | 功能未能确认；可见对 snd1\_pcm\_unlink\_hw\_ptr、snd1\_pcm\_unlink\_appl\_ptr 的调用。 | 未确认 | — |
| [0x175ae0](0x175ae0.c) | \`FUN\_00175ae0\` | 功能未能确认；可见对 snd\_pcm\_hw\_free 的调用。 | 未确认 | — |
| [0x175b90](0x175b90.c) | \`FUN\_00175b90\` | 功能未能确认；可见对 snd\_pcm\_format\_linear、snd\_pcm\_format\_float 的调用。 | 未确认 | — |
| [0x175d98](0x175d98.c) | \`FUN\_00175d98\` | 功能未能确认；可见对 snd\_pcm\_format\_linear、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1760c8](0x1760c8.c) | \`FUN\_001760c8\` | 功能未能确认；可见对 snd\_pcm\_info 的调用。 | 未确认 | — |
| [0x1760ec](0x1760ec.c) | \`FUN\_001760ec\` | 功能未能确认；可见对 snd\_pcm\_build\_linear\_format、snd\_pcm\_format\_mask\_test 的调用。 | 未确认 | — |
| [0x1762b0](0x1762b0.c) | \`FUN\_001762b0\` | 功能未能确认；可见对 \_\_snd\_pcm\_mmap\_emul\_open 的调用。 | 未确认 | — |
| [0x17633c](0x17633c.c) | \`FUN\_0017633c\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_min、\_snd\_pcm\_hw\_param\_set\_min 的调用。 | 未确认 | — |
| [0x1763f8](0x1763f8.c) | \`FUN\_001763f8\` | 功能未能确认；可见对 snd\_config\_delete、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1764a4](0x1764a4.c) | \`FUN\_001764a4\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x17654c](0x17654c.c) | \`FUN\_0017654c\` | 功能未能确认；可见对 snd\_pcm\_format\_mask\_test、snd\_pcm\_format\_float 的调用。 | 未确认 | — |
| [0x1767e4](0x1767e4.c) | \`FUN\_001767e4\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_min、\_snd\_pcm\_hw\_param\_set\_min 的调用。 | 未确认 | — |
| [0x176b6c](0x176b6c.c) | \`FUN\_00176b6c\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_refine\_multiple、snd1\_pcm\_hw\_param\_refine\_near 的调用。 | 未确认 | — |
| [0x1772a8](0x1772a8.c) | \`snd\_pcm\_plug\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x177444](0x177444.c) | \`\_snd\_pcm\_plug\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x1778a0](0x1778a0.c) | \`FUN\_001778a0\` | 功能未能确认。 | 未确认 | — |
| [0x1779c4](0x1779c4.c) | \`FUN\_001779c4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1779f8](0x1779f8.c) | \`FUN\_001779f8\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x177b2c](0x177b2c.c) | \`FUN\_00177b2c\` | 功能未能确认；可见对 snd\_pcm\_poll\_descriptors 的调用。 | 未确认 | — |
| [0x177c0c](0x177c0c.c) | \`FUN\_00177c0c\` | 功能未能确认；可见对 snd\_pcm\_mmap\_commit 的调用。 | 未确认 | — |
| [0x177c8c](0x177c8c.c) | \`FUN\_00177c8c\` | 功能未能确认；可见对 snd\_pcm\_avail\_update 的调用。 | 未确认 | — |
| [0x177cf0](0x177cf0.c) | \`FUN\_00177cf0\` | 功能未能确认；可见对 snd\_pcm\_forward、snd\_pcm\_rewind 的调用。 | 未确认 | — |
| [0x177dd8](0x177dd8.c) | \`FUN\_00177dd8\` | 功能未能确认；可见对 snd\_pcm\_rewind、snd\_pcm\_forward 的调用。 | 未确认 | — |
| [0x177ec0](0x177ec0.c) | \`FUN\_00177ec0\` | 功能未能确认；可见对 snd\_pcm\_forwardable 的调用。 | 未确认 | — |
| [0x177f28](0x177f28.c) | \`FUN\_00177f28\` | 功能未能确认；可见对 snd\_pcm\_rewindable 的调用。 | 未确认 | — |
| [0x177f90](0x177f90.c) | \`FUN\_00177f90\` | 功能未能确认；可见对 snd\_pcm\_unlink 的调用。 | 未确认 | — |
| [0x177ff0](0x177ff0.c) | \`FUN\_00177ff0\` | 功能未能确认；可见对 snd\_pcm\_unlink、snd\_pcm\_link 的调用。 | 未确认 | — |
| [0x178074](0x178074.c) | \`FUN\_00178074\` | 功能未能确认；可见对 snd\_pcm\_unlink、snd\_pcm\_link 的调用。 | 未确认 | — |
| [0x178110](0x178110.c) | \`FUN\_00178110\` | 功能未能确认；可见对 snd\_pcm\_resume 的调用。 | 未确认 | — |
| [0x1781e4](0x1781e4.c) | \`FUN\_001781e4\` | 功能未能确认；可见对 snd\_pcm\_pause 的调用。 | 未确认 | — |
| [0x17826c](0x17826c.c) | \`FUN\_0017826c\` | 功能未能确认；可见对 snd\_pcm\_drain 的调用。 | 未确认 | — |
| [0x1782ec](0x1782ec.c) | \`FUN\_001782ec\` | 功能未能确认；可见对 snd\_pcm\_drop 的调用。 | 未确认 | — |
| [0x17836c](0x17836c.c) | \`FUN\_0017836c\` | 功能未能确认；可见对 snd\_pcm\_start 的调用。 | 未确认 | — |
| [0x1783ec](0x1783ec.c) | \`FUN\_001783ec\` | 功能未能确认；可见对 snd\_pcm\_reset 的调用。 | 未确认 | — |
| [0x17844c](0x17844c.c) | \`FUN\_0017844c\` | 功能未能确认；可见对 snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x1784c8](0x1784c8.c) | \`FUN\_001784c8\` | 功能未能确认；可见对 calloc、snd\_pcm\_set\_chmap 的调用。 | 未确认 | — |
| [0x178628](0x178628.c) | \`FUN\_00178628\` | 功能未能确认；可见对 calloc、snd\_pcm\_get\_chmap 的调用。 | 未确认 | — |
| [0x17874c](0x17874c.c) | \`FUN\_0017874c\` | 功能未能确认；可见对 calloc、snd\_pcm\_query\_chmaps 的调用。 | 未确认 | — |
| [0x1788c0](0x1788c0.c) | \`FUN\_001788c0\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x1789c8](0x1789c8.c) | \`FUN\_001789c8\` | 功能未能确认；可见对 snd\_pcm\_sw\_params 的调用。 | 未确认 | — |
| [0x178a28](0x178a28.c) | \`FUN\_00178a28\` | 功能未能确认；可见对 snd\_pcm\_hw\_free、snd\_pcm\_unlink 的调用。 | 未确认 | — |
| [0x178adc](0x178adc.c) | \`FUN\_00178adc\` | 功能未能确认；可见对 snd\_pcm\_close 的调用。 | 未确认 | — |
| [0x178b5c](0x178b5c.c) | \`FUN\_00178b5c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x178bd8](0x178bd8.c) | \`FUN\_00178bd8\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_test 的调用。 | 未确认 | — |
| [0x178c80](0x178c80.c) | \`FUN\_00178c80\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_any 的调用。 | 未确认 | — |
| [0x178d58](0x178d58.c) | \`FUN\_00178d58\` | 功能未能确认；可见对 snd\_pcm\_hw\_params、snd\_pcm\_areas\_silence 的调用。 | 未确认 | 子程序不返回 |
| [0x178ebc](0x178ebc.c) | \`FUN\_00178ebc\` | 功能未能确认；可见对 snd\_pcm\_access\_mask\_any、snd\_pcm\_access\_mask\_reset 的调用。 | 未确认 | — |
| [0x179090](0x179090.c) | \`FUN\_00179090\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_info 的调用。 | 未确认 | 子程序不返回 |
| [0x17910c](0x17910c.c) | \`snd\_pcm\_multi\_open\` | 功能未能确认；可见对 calloc、snd1\_pcm\_new 的调用。 | 未确认 | 子程序不返回 |
| [0x179430](0x179430.c) | \`\_snd\_pcm\_multi\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x179ddc](0x179ddc.c) | \`FUN\_00179ddc\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_test 的调用。 | 未确认 | — |
| [0x179e60](0x179e60.c) | \`FUN\_00179e60\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x179ee0](0x179ee0.c) | \`FUN\_00179ee0\` | 功能未能确认；可见对 strlen、socket 的调用。 | 未确认 | — |
| [0x179fe4](0x179fe4.c) | \`FUN\_00179fe4\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x17a0f8](0x17a0f8.c) | \`FUN\_0017a0f8\` | 功能未能确认；可见对 snd1\_pcm\_set\_hw\_ptr、snd1\_pcm\_set\_appl\_ptr 的调用。 | 未确认 | — |
| [0x17a2a8](0x17a2a8.c) | \`FUN\_0017a2a8\` | 功能未能确认；可见对 write、read 的调用。 | 未确认 | — |
| [0x17a3d4](0x17a3d4.c) | \`FUN\_0017a3d4\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a430](0x17a430.c) | \`FUN\_0017a430\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a454](0x17a454.c) | \`FUN\_0017a454\` | 功能未能确认；可见将 0x80084121 写入 lVar2 偏移 8 处的操作。 | 未确认 | — |
| [0x17a494](0x17a494.c) | \`FUN\_0017a494\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a4b8](0x17a4b8.c) | \`FUN\_0017a4b8\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a4dc](0x17a4dc.c) | \`FUN\_0017a4dc\` | 功能未能确认；可见将 0x40044145 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x17a508](0x17a508.c) | \`FUN\_0017a508\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a52c](0x17a52c.c) | \`FUN\_0017a52c\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a550](0x17a550.c) | \`FUN\_0017a550\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a574](0x17a574.c) | \`FUN\_0017a574\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a598](0x17a598.c) | \`FUN\_0017a598\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x17a5f0](0x17a5f0.c) | \`FUN\_0017a5f0\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x17a660](0x17a660.c) | \`FUN\_0017a660\` | 功能未能确认；函数体调用了 FUN\_0017a2a8。 | 未确认 | — |
| [0x17a684](0x17a684.c) | \`FUN\_0017a684\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x17a700](0x17a700.c) | \`FUN\_0017a700\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x17a778](0x17a778.c) | \`FUN\_0017a778\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x17a7d0](0x17a7d0.c) | \`FUN\_0017a7d0\` | 功能未能确认；可见将 0x41f6 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x17a7fc](0x17a7fc.c) | \`FUN\_0017a7fc\` | 功能未能确认；可见对 shmdt、close 的调用。 | 未确认 | — |
| [0x17a85c](0x17a85c.c) | \`FUN\_0017a85c\` | 功能未能确认；可见对 write、snd\_receive\_fd 的调用。 | 未确认 | — |
| [0x17a978](0x17a978.c) | \`FUN\_0017a978\` | 功能未能确认；可见对 usleep、snd\_pcm\_wait 的调用。 | 未确认 | — |
| [0x17a9e8](0x17a9e8.c) | \`FUN\_0017a9e8\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x17aa44](0x17aa44.c) | \`FUN\_0017aa44\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17aaf8](0x17aaf8.c) | \`FUN\_0017aaf8\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_set 的调用。 | 未确认 | — |
| [0x17ab8c](0x17ab8c.c) | \`snd\_pcm\_shm\_open\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x17af20](0x17af20.c) | \`\_snd\_pcm\_shm\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x17b3a8](0x17b3a8.c) | \`FUN\_0017b3a8\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_width 的调用。 | 未确认 | 子程序不返回 |
| [0x17b584](0x17b584.c) | \`FUN\_0017b584\` | 功能未能确认；可见对 snd\_pcm\_bytes\_to\_frames、snd\_pcm\_areas\_copy 的调用。 | 未确认 | 子程序不返回 |
| [0x17b69c](0x17b69c.c) | \`FUN\_0017b69c\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs 的调用。 | 未确认 | — |
| [0x17b770](0x17b770.c) | \`FUN\_0017b770\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x17b784](0x17b784.c) | \`FUN\_0017b784\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x17b798](0x17b798.c) | \`FUN\_0017b798\` | 功能未能确认；可见对 read、snd1\_pcm\_areas\_from\_buf 的调用。 | 未确认 | — |
| [0x17b874](0x17b874.c) | \`FUN\_0017b874\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs 的调用。 | 未确认 | — |
| [0x17b914](0x17b914.c) | \`FUN\_0017b914\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_buf 的调用。 | 未确认 | — |
| [0x17b9b4](0x17b9b4.c) | \`FUN\_0017b9b4\` | 功能未能确认；可见对 snd\_pcm\_frames\_to\_bytes、snd\_pcm\_bytes\_to\_frames 的调用。 | 未确认 | — |
| [0x17ba50](0x17ba50.c) | \`FUN\_0017ba50\` | 功能未能确认；可见对 snd\_pcm\_forwardable、snd\_pcm\_bytes\_to\_frames 的调用。 | 未确认 | — |
| [0x17ba9c](0x17ba9c.c) | \`FUN\_0017ba9c\` | 功能未能确认；可见对 snd\_pcm\_frames\_to\_bytes、snd\_pcm\_bytes\_to\_frames 的调用。 | 未确认 | — |
| [0x17bb34](0x17bb34.c) | \`FUN\_0017bb34\` | 功能未能确认；可见对 snd\_pcm\_rewindable、snd\_pcm\_bytes\_to\_frames 的调用。 | 未确认 | — |
| [0x17bb7c](0x17bb7c.c) | \`FUN\_0017bb7c\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x17bc2c](0x17bc2c.c) | \`FUN\_0017bc2c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x17bc70](0x17bc70.c) | \`FUN\_0017bc70\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x17bd14](0x17bd14.c) | \`FUN\_0017bd14\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_internal、snd\_pcm\_frames\_to\_bytes 的调用。 | 未确认 | 子程序不返回 |
| [0x17c148](0x17c148.c) | \`FUN\_0017c148\` | 功能未能确认；可见对 snd\_pcm\_mmap\_begin、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17c208](0x17c208.c) | \`FUN\_0017c208\` | 功能未能确认；可见对 snd\_pcm\_drain、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17c28c](0x17c28c.c) | \`FUN\_0017c28c\` | 功能未能确认；可见对 snd\_pcm\_drop、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17c300](0x17c300.c) | \`FUN\_0017c300\` | 功能未能确认；可见对 snd\_pcm\_reset、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17c374](0x17c374.c) | \`FUN\_0017c374\` | 功能未能确认；可见对 lseek64、write 的调用。 | 未确认 | — |
| [0x17c45c](0x17c45c.c) | \`snd\_pcm\_file\_open\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x17c6e8](0x17c6e8.c) | \`\_snd\_pcm\_file\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x17cba0](0x17cba0.c) | \`FUN\_0017cba0\` | 功能未能确认。 | 未确认 | — |
| [0x17cccc](0x17cccc.c) | \`FUN\_0017cccc\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x17cd18](0x17cd18.c) | \`FUN\_0017cd18\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward、snd1\_pcm\_mmap\_hw\_forward 的调用。 | 未确认 | — |
| [0x17cd50](0x17cd50.c) | \`FUN\_0017cd50\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_hw\_forward、snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x17cdc8](0x17cdc8.c) | \`FUN\_0017cdc8\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_hw\_backward、snd1\_pcm\_mmap\_appl\_backward 的调用。 | 未确认 | — |
| [0x17ce1c](0x17ce1c.c) | \`FUN\_0017ce1c\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x17ced0](0x17ced0.c) | \`FUN\_0017ced0\` | 功能未能确认；可见对 snd1\_pcm\_hw\_refine\_soft 的调用。 | 未确认 | — |
| [0x17cf00](0x17cf00.c) | \`FUN\_0017cf00\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x17d084](0x17d084.c) | \`FUN\_0017d084\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x17d0f8](0x17d0f8.c) | \`snd\_pcm\_null\_open\` | 功能未能确认；可见对 \_\_assert\_fail、open64 的调用。 | 未确认 | 子程序不返回 |
| [0x17d2cc](0x17d2cc.c) | \`\_snd\_pcm\_null\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x17d474](0x17d474.c) | \`\_snd\_pcm\_empty\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x17d608](0x17d608.c) | \`FUN\_0017d608\` | 功能未能确认。 | 未确认 | — |
| [0x17d634](0x17d634.c) | \`FUN\_0017d634\` | 功能未能确认；函数体调用了 FUN\_0017d608。 | 未确认 | — |
| [0x17d668](0x17d668.c) | \`FUN\_0017d668\` | 功能未能确认。 | 未确认 | — |
| [0x17d6e0](0x17d6e0.c) | \`FUN\_0017d6e0\` | 功能未能确认。 | 未确认 | — |
| [0x17d730](0x17d730.c) | \`FUN\_0017d730\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x17d78c](0x17d78c.c) | \`FUN\_0017d78c\` | 功能未能确认；可见对 snd\_pcm\_avail\_update 的调用。 | 未确认 | — |
| [0x17d82c](0x17d82c.c) | \`FUN\_0017d82c\` | 功能未能确认；可见对 snd\_pcm\_areas\_silence 的调用。 | 未确认 | — |
| [0x17d898](0x17d898.c) | \`FUN\_0017d898\` | 功能未能确认；可见对 snd\_pcm\_delay 的调用。 | 未确认 | — |
| [0x17d92c](0x17d92c.c) | \`FUN\_0017d92c\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x17d970](0x17d970.c) | \`FUN\_0017d970\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x17d9b4](0x17d9b4.c) | \`FUN\_0017d9b4\` | 功能未能确认；可见对 snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x17da5c](0x17da5c.c) | \`FUN\_0017da5c\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x17db28](0x17db28.c) | \`FUN\_0017db28\` | 功能未能确认；可见对 snd\_pcm\_hw\_free 的调用。 | 未确认 | — |
| [0x17dba0](0x17dba0.c) | \`FUN\_0017dba0\` | 功能未能确认；可见对 snd\_pcm\_access\_mask\_any、snd\_pcm\_access\_mask\_reset 的调用。 | 未确认 | — |
| [0x17dc98](0x17dc98.c) | \`FUN\_0017dc98\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_test 的调用。 | 未确认 | — |
| [0x17dd44](0x17dd44.c) | \`FUN\_0017dd44\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_any 的调用。 | 未确认 | — |
| [0x17de0c](0x17de0c.c) | \`FUN\_0017de0c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x17ded0](0x17ded0.c) | \`FUN\_0017ded0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17df14](0x17df14.c) | \`FUN\_0017df14\` | 功能未能确认；可见对 snd\_pcm\_hwsync 的调用。 | 未确认 | — |
| [0x17df80](0x17df80.c) | \`FUN\_0017df80\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x17e0b0](0x17e0b0.c) | \`FUN\_0017e0b0\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_sw\_params\_current 的调用。 | 未确认 | — |
| [0x17e280](0x17e280.c) | \`FUN\_0017e280\` | 功能未能确认；可见对 clock\_gettime、snd\_pcm\_areas\_copy 的调用。 | 未确认 | 子程序不返回 |
| [0x17e398](0x17e398.c) | \`FUN\_0017e398\` | 功能未能确认；可见对 snd\_pcm\_mmap\_commit、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x17e6f4](0x17e6f4.c) | \`FUN\_0017e6f4\` | 功能未能确认；可见对 snd\_pcm\_avail\_update、pthread\_cond\_signal 的调用。 | 未确认 | — |
| [0x17e838](0x17e838.c) | \`FUN\_0017e838\` | 功能未能确认；可见对 snd\_pcm\_rewind、snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x17ea78](0x17ea78.c) | \`FUN\_0017ea78\` | 功能未能确认；可见对 snd\_pcm\_forward、snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x17eb60](0x17eb60.c) | \`FUN\_0017eb60\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_rewind 的调用。 | 未确认 | 子程序不返回 |
| [0x17ec70](0x17ec70.c) | \`FUN\_0017ec70\` | 功能未能确认；可见对 snd\_pcm\_delay、snd\_pcm\_rewind 的调用。 | 未确认 | 子程序不返回 |
| [0x17ee9c](0x17ee9c.c) | \`FUN\_0017ee9c\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x17f104](0x17f104.c) | \`FUN\_0017f104\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17f1d0](0x17f1d0.c) | \`FUN\_0017f1d0\` | 功能未能确认；可见对 snd\_pcm\_wait、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x17f328](0x17f328.c) | \`FUN\_0017f328\` | 功能未能确认；可见对 snd\_pcm\_delay 的调用。 | 未确认 | — |
| [0x17f41c](0x17f41c.c) | \`snd\_pcm\_share\_open\` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x17f9e8](0x17f9e8.c) | \`\_snd\_pcm\_share\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | 子程序不返回 |
| [0x17ff58](0x17ff58.c) | \`FUN\_0017ff58\` | 功能未能确认。 | 未确认 | — |
| [0x17ffc4](0x17ffc4.c) | \`FUN\_0017ffc4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x180004](0x180004.c) | \`FUN\_00180004\` | 功能未能确认；可见对 snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x1800a0](0x1800a0.c) | \`FUN\_001800a0\` | 功能未能确认；可见对 snd\_pcm\_mmap\_commit 的调用。 | 未确认 | — |
| [0x180118](0x180118.c) | \`FUN\_00180118\` | 功能未能确认；可见对 snd\_pcm\_forward 的调用。 | 未确认 | — |
| [0x18015c](0x18015c.c) | \`FUN\_0018015c\` | 功能未能确认；可见对 snd\_pcm\_rewind 的调用。 | 未确认 | — |
| [0x1801a0](0x1801a0.c) | \`FUN\_001801a0\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1801f4](0x1801f4.c) | \`FUN\_001801f4\` | 功能未能确认；可见对 snd\_pcm\_reset 的调用。 | 未确认 | — |
| [0x180234](0x180234.c) | \`FUN\_00180234\` | 功能未能确认；可见对 snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x180290](0x180290.c) | \`FUN\_00180290\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x180308](0x180308.c) | \`FUN\_00180308\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_frames\_to\_bytes 的调用。 | 未确认 | 子程序不返回 |
| [0x180468](0x180468.c) | \`FUN\_00180468\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | 子程序不返回 |
| [0x1807bc](0x1807bc.c) | \`FUN\_001807bc\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x1807e4](0x1807e4.c) | \`FUN\_001807e4\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x180808](0x180808.c) | \`FUN\_00180808\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x18085c](0x18085c.c) | \`FUN\_0018085c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x1808ec](0x1808ec.c) | \`FUN\_001808ec\` | 功能未能确认；可见对 pthread\_mutex\_destroy、pthread\_cond\_destroy 的调用。 | 未确认 | — |
| [0x1809ac](0x1809ac.c) | \`FUN\_001809ac\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_search 的调用。 | 未确认 | — |
| [0x180de8](0x180de8.c) | \`FUN\_00180de8\` | 功能未能确认；可见对 snd1\_pcm\_alaw\_decode、snd1\_pcm\_adpcm\_decode 的调用。 | 未确认 | — |
| [0x180ef8](0x180ef8.c) | \`FUN\_00180ef8\` | 功能未能确认；可见对 snd1\_pcm\_linear\_put\_index、snd1\_pcm\_linear\_convert\_index 的调用。 | 未确认 | — |
| [0x181030](0x181030.c) | \`FUN\_00181030\` | 功能未能确认；可见对 snd\_pcm\_avail\_update、pthread\_mutex\_trylock 的调用。 | 未确认 | 子程序不返回 |
| [0x181110](0x181110.c) | \`FUN\_00181110\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x1811a4](0x1811a4.c) | \`snd\_pcm\_meter\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1812f4](0x1812f4.c) | \`\_snd\_pcm\_meter\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x1816a0](0x1816a0.c) | \`snd\_pcm\_meter\_add\_scope\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x181700](0x181700.c) | \`snd\_pcm\_meter\_search\_scope\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x181790](0x181790.c) | \`snd\_pcm\_meter\_get\_bufsize\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x181808](0x181808.c) | \`snd\_pcm\_meter\_get\_channels\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x181880](0x181880.c) | \`snd\_pcm\_meter\_get\_rate\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1818f8](0x1818f8.c) | \`snd\_pcm\_meter\_get\_now\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x181970](0x181970.c) | \`snd\_pcm\_meter\_get\_boundary\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1819e8](0x1819e8.c) | \`snd\_pcm\_scope\_set\_name\` | 调用 strdup 复制字符串并分配存储空间。 | 已注释 | — |
| [0x181a10](0x181a10.c) | \`snd\_pcm\_scope\_get\_name\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x181a18](0x181a18.c) | \`snd\_pcm\_scope\_set\_ops\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x181a20](0x181a20.c) | \`snd\_pcm\_scope\_get\_callback\_private\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x181a28](0x181a28.c) | \`snd\_pcm\_scope\_set\_callback\_private\` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x181a30](0x181a30.c) | \`snd\_pcm\_scope\_s16\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x181b14](0x181b14.c) | \`snd\_pcm\_scope\_s16\_get\_channel\_buffer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x181bfc](0x181bfc.c) | \`snd\_pcm\_scope\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x181c5c](0x181c5c.c) | \`FUN\_00181c5c\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x181cd4](0x181cd4.c) | \`FUN\_00181cd4\` | 功能未能确认；可见对 snd1\_pcm\_generic\_hw\_free 的调用。 | 未确认 | — |
| [0x181d24](0x181d24.c) | \`FUN\_00181d24\` | 功能未能确认；可见对 snd1\_pcm\_generic\_hw\_params 的调用。 | 未确认 | — |
| [0x181d74](0x181d74.c) | \`FUN\_00181d74\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x18238c](0x18238c.c) | \`snd\_pcm\_hooks\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1824c4](0x1824c4.c) | \`\_snd\_pcm\_hooks\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x1827f8](0x1827f8.c) | \`snd\_pcm\_hook\_get\_pcm\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x182830](0x182830.c) | \`snd\_pcm\_hook\_get\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x182868](0x182868.c) | \`FUN\_00182868\` | 功能未能确认；可见对 snd\_pcm\_hook\_get\_private、snd\_sctl\_remove 的调用。 | 未确认 | — |
| [0x18287c](0x18287c.c) | \`FUN\_0018287c\` | 功能未能确认；可见对 snd\_pcm\_hook\_get\_private、snd\_sctl\_install 的调用。 | 未确认 | — |
| [0x182890](0x182890.c) | \`snd\_pcm\_hook\_set\_private\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1828c8](0x1828c8.c) | \`FUN\_001828c8\` | 功能未能确认；可见对 snd\_pcm\_hook\_get\_private、snd\_sctl\_free 的调用。 | 未确认 | — |
| [0x182900](0x182900.c) | \`snd\_pcm\_hook\_add\` | 功能未能确认；可见对 snd\_pcm\_type、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1829f0](0x1829f0.c) | \`snd\_pcm\_hook\_remove\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x182a40](0x182a40.c) | \`FUN\_00182a40\` | 功能未能确认；可见对 snd\_pcm\_hook\_remove、snd\_dlclose 的调用。 | 未确认 | — |
| [0x182b14](0x182b14.c) | \`\_snd\_pcm\_hook\_ctl\_elems\_install\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_pcm\_info 的调用。 | 未确认 | 子程序不返回 |
| [0x182d78](0x182d78.c) | \`FUN\_00182d78\` | 功能未能确认。 | 未确认 | — |
| [0x182dd8](0x182dd8.c) | \`FUN\_00182dd8\` | 功能未能确认。 | 未确认 | — |
| [0x182e38](0x182e38.c) | \`FUN\_00182e38\` | 功能未能确认；可见对 snd\_pcm\_format\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x182ebc](0x182ebc.c) | \`FUN\_00182ebc\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x182ee8](0x182ee8.c) | \`FUN\_00182ee8\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x182f3c](0x182f3c.c) | \`FUN\_00182f3c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x182f84](0x182f84.c) | \`FUN\_00182f84\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x18300c](0x18300c.c) | \`FUN\_0018300c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、snd\_pcm\_format\_linear 的调用。 | 未确认 | — |
| [0x1830d8](0x1830d8.c) | \`snd\_pcm\_lfloat\_convert\_integer\_float\` | 功能未能确认；检查 \*puVar4 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x183430](0x183430.c) | \`snd\_pcm\_lfloat\_convert\_float\_integer\` | 功能未能确认；检查 \*puVar3 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x183790](0x183790.c) | \`snd\_pcm\_lfloat\_get\_s32\_index\` | 功能未能确认；可见对 snd\_pcm\_format\_big\_endian 的调用。 | 未确认 | — |
| [0x1837f0](0x1837f0.c) | \`snd\_pcm\_lfloat\_put\_s32\_index\` | 将调用转交给 snd\_pcm\_lfloat\_get\_s32\_index，不传入参数。 | 已注释 | — |
| [0x1837f4](0x1837f4.c) | \`FUN\_001837f4\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x1838f8](0x1838f8.c) | \`snd\_pcm\_lfloat\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x183a78](0x183a78.c) | \`\_snd\_pcm\_lfloat\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x183ca4](0x183ca4.c) | \`FUN\_00183ca4\` | 功能未能确认；通过 puVar5\[2\] + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x183e84](0x183e84.c) | \`FUN\_00183e84\` | 功能未能确认；通过 puVar5\[2\] + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x184064](0x184064.c) | \`FUN\_00184064\` | 功能未能确认；可见对 snd\_output\_putc、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x184138](0x184138.c) | \`FUN\_00184138\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave 的调用。 | 未确认 | — |
| [0x184174](0x184174.c) | \`FUN\_00184174\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x1841a0](0x1841a0.c) | \`FUN\_001841a0\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x1841f4](0x1841f4.c) | \`FUN\_001841f4\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x184284](0x184284.c) | \`FUN\_00184284\` | 功能未能确认；可见对 \_\_assert\_fail、dlopen 的调用。 | 未确认 | 子程序不返回 |
| [0x1843f4](0x1843f4.c) | \`FUN\_001843f4\` | 功能未能确认。 | 未确认 | — |
| [0x18442c](0x18442c.c) | \`FUN\_0018442c\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x184470](0x184470.c) | \`FUN\_00184470\` | 功能未能确认；检查 \*param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1845ac](0x1845ac.c) | \`FUN\_001845ac\` | 功能未能确认；可见对 snd\_output\_printf 的调用。 | 未确认 | — |
| [0x18470c](0x18470c.c) | \`FUN\_0018470c\` | 功能未能确认；可见对 snd\_output\_printf 的调用。 | 未确认 | — |
| [0x1848d8](0x1848d8.c) | \`FUN\_001848d8\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x184988](0x184988.c) | \`FUN\_00184988\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x184a08](0x184a08.c) | \`FUN\_00184a08\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x184c14](0x184c14.c) | \`FUN\_00184c14\` | 功能未能确认；可见对 log、exp 的调用。 | 未确认 | — |
| [0x184e68](0x184e68.c) | \`FUN\_00184e68\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x184ee8](0x184ee8.c) | \`FUN\_00184ee8\` | 功能未能确认；可见对 calloc、snd\_config\_get\_type 的调用。 | 未确认 | 子程序不返回 |
| [0x1855dc](0x1855dc.c) | \`FUN\_001855dc\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x185cb0](0x185cb0.c) | \`FUN\_00185cb0\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x185d70](0x185d70.c) | \`FUN\_00185d70\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x185ee8](0x185ee8.c) | \`FUN\_00185ee8\` | 功能未能确认；可见对 snd1\_pcm\_generic\_hw\_free 的调用。 | 未确认 | — |
| [0x185f14](0x185f14.c) | \`FUN\_00185f14\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x185fcc](0x185fcc.c) | \`FUN\_00185fcc\` | 功能未能确认；可见对 dlclose 的调用。 | 未确认 | — |
| [0x18604c](0x18604c.c) | \`FUN\_0018604c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x186094](0x186094.c) | \`FUN\_00186094\` | 功能未能确认；可见对 snd1\_pcm\_generic\_close 的调用。 | 未确认 | — |
| [0x1860bc](0x1860bc.c) | \`FUN\_001860bc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x186328](0x186328.c) | \`FUN\_00186328\` | 功能未能确认；可见对 calloc、realloc 的调用。 | 未确认 | 子程序不返回 |
| [0x186b1c](0x186b1c.c) | \`snd\_pcm\_ladspa\_open\` | 功能未能确认；可见对 \_\_assert\_fail、getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x186d24](0x186d24.c) | \`\_snd\_pcm\_ladspa\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x18700c](0x18700c.c) | \`FUN\_0018700c\` | 功能未能确认。 | 未确认 | — |
| [0x1874ec](0x1874ec.c) | \`FUN\_001874ec\` | 功能未能确认。 | 未确认 | — |
| [0x187528](0x187528.c) | \`FUN\_00187528\` | 功能未能确认；函数体调用了 FUN\_001874ec。 | 未确认 | — |
| [0x18756c](0x18756c.c) | \`FUN\_0018756c\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x1875dc](0x1875dc.c) | \`FUN\_001875dc\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x18765c](0x18765c.c) | \`FUN\_0018765c\` | 功能未能确认；可见对 snd1\_pcm\_direct\_timer\_stop 的调用。 | 未确认 | — |
| [0x187690](0x187690.c) | \`FUN\_00187690\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x1877fc](0x1877fc.c) | \`FUN\_001877fc\` | 功能未能确认；可见对 shmdt、shmctl 的调用。 | 未确认 | — |
| [0x187898](0x187898.c) | \`FUN\_00187898\` | 功能未能确认；可见对 shmget、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1879e0](0x1879e0.c) | \`FUN\_001879e0\` | 功能未能确认；函数体调用了 FUN\_00187898、FUN\_001877fc。 | 未确认 | — |
| [0x187a04](0x187a04.c) | \`FUN\_00187a04\` | 功能未能确认；可见对 semctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x187a6c](0x187a6c.c) | \`FUN\_00187a6c\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x187ad0](0x187ad0.c) | \`FUN\_00187ad0\` | 功能未能确认；可见调用方 snd\_pcm\_dmix\_open。 | 未确认 | — |
| [0x187b28](0x187b28.c) | \`FUN\_00187b28\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x187b8c](0x187b8c.c) | \`FUN\_00187b8c\` | 功能未能确认；可见对 snd\_timer\_close、snd\_pcm\_close 的调用。 | 未确认 | — |
| [0x187c28](0x187c28.c) | \`FUN\_00187c28\` | 功能未能确认；函数体调用了 FUN\_0018700c、FUN\_00187b28。 | 未确认 | — |
| [0x187f70](0x187f70.c) | \`FUN\_00187f70\` | 功能未能确认；可见对 snd1\_pcm\_direct\_poll\_revents 的调用。 | 未确认 | — |
| [0x187fc4](0x187fc4.c) | \`FUN\_00187fc4\` | 功能未能确认。 | 未确认 | — |
| [0x188000](0x188000.c) | \`FUN\_00188000\` | 功能未能确认；可见返回表达式 lVar2 - lVar1。 | 未确认 | — |
| [0x18801c](0x18801c.c) | \`FUN\_0018801c\` | 功能未能确认；函数体调用了 FUN\_00188000。 | 未确认 | — |
| [0x188038](0x188038.c) | \`FUN\_00188038\` | 功能未能确认；可见对 snd\_timer\_stop、clock\_gettime 的调用。 | 未确认 | — |
| [0x188128](0x188128.c) | \`FUN\_00188128\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x1881b8](0x1881b8.c) | \`FUN\_001881b8\` | 功能未能确认；函数体调用了 FUN\_00188128、FUN\_00188000。 | 未确认 | — |
| [0x188250](0x188250.c) | \`FUN\_00188250\` | 功能未能确认；函数体调用了 FUN\_00188128。 | 未确认 | — |
| [0x1882b4](0x1882b4.c) | \`FUN\_001882b4\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_backward 的调用。 | 未确认 | — |
| [0x1885f8](0x1885f8.c) | \`FUN\_001885f8\` | 功能未能确认；函数体调用了 FUN\_00188128、FUN\_00187fc4。 | 未确认 | — |
| [0x188658](0x188658.c) | \`FUN\_00188658\` | 功能未能确认；可见对 snd\_pcm\_hw\_fast\_tstamp 的调用。 | 未确认 | — |
| [0x1886e0](0x1886e0.c) | \`FUN\_001886e0\` | 功能未能确认；可见对 snd\_pcm\_status 的调用。 | 未确认 | — |
| [0x1887a0](0x1887a0.c) | \`FUN\_001887a0\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x188914](0x188914.c) | \`FUN\_00188914\` | 功能未能确认；可见对 snd\_pcm\_hwsync、snd\_timer\_start 的调用。 | 未确认 | — |
| [0x1889b8](0x1889b8.c) | \`FUN\_001889b8\` | 功能未能确认；可见对 snd\_pcm\_state、snd1\_pcm\_wait\_nocheck 的调用。 | 未确认 | — |
| [0x188b20](0x188b20.c) | \`snd\_pcm\_dmix\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x189240](0x189240.c) | \`\_snd\_pcm\_dmix\_open\` | 功能未能确认；可见对 snd1\_pcm\_direct\_parse\_open\_conf、snd\_pcm\_slave\_conf 的调用。 | 未确认 | — |
| [0x189454](0x189454.c) | \`FUN\_00189454\` | 功能未能确认。 | 未确认 | — |
| [0x189490](0x189490.c) | \`FUN\_00189490\` | 功能未能确认；可见返回表达式 lVar2 - lVar1。 | 未确认 | — |
| [0x1894ac](0x1894ac.c) | \`FUN\_001894ac\` | 功能未能确认。 | 未确认 | — |
| [0x18953c](0x18953c.c) | \`FUN\_0018953c\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x1895ac](0x1895ac.c) | \`FUN\_001895ac\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x1895e8](0x1895e8.c) | \`FUN\_001895e8\` | 功能未能确认；可见对 snd\_pcm\_area\_copy、snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | — |
| [0x1897cc](0x1897cc.c) | \`FUN\_001897cc\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_backward 的调用。 | 未确认 | — |
| [0x189810](0x189810.c) | \`FUN\_00189810\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x18988c](0x18988c.c) | \`FUN\_0018988c\` | 功能未能确认；可见对 snd\_pcm\_area\_silence 的调用。 | 未确认 | — |
| [0x189910](0x189910.c) | \`FUN\_00189910\` | 功能未能确认；可见对 snd\_timer\_stop、clock\_gettime 的调用。 | 未确认 | — |
| [0x189a08](0x189a08.c) | \`FUN\_00189a08\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x189a98](0x189a98.c) | \`FUN\_00189a98\` | 功能未能确认；函数体调用了 FUN\_00189a08、FUN\_00189454。 | 未确认 | — |
| [0x189af8](0x189af8.c) | \`FUN\_00189af8\` | 功能未能确认；函数体调用了 FUN\_00189a08、FUN\_00189490。 | 未确认 | — |
| [0x189be0](0x189be0.c) | \`FUN\_00189be0\` | 功能未能确认；可见对 snd\_pcm\_hw\_fast\_tstamp 的调用。 | 未确认 | — |
| [0x189c68](0x189c68.c) | \`FUN\_00189c68\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x189d84](0x189d84.c) | \`FUN\_00189d84\` | 功能未能确认；可见对 snd\_pcm\_status 的调用。 | 未确认 | — |
| [0x189e44](0x189e44.c) | \`FUN\_00189e44\` | 功能未能确认；可见对 snd1\_pcm\_direct\_timer\_stop 的调用。 | 未确认 | — |
| [0x189e90](0x189e90.c) | \`FUN\_00189e90\` | 功能未能确认；可见对 semctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x189ef8](0x189ef8.c) | \`FUN\_00189ef8\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x189f5c](0x189f5c.c) | \`FUN\_00189f5c\` | 功能未能确认；可见调用方 snd\_pcm\_dshare\_open。 | 未确认 | — |
| [0x189fb4](0x189fb4.c) | \`FUN\_00189fb4\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18a018](0x18a018.c) | \`FUN\_0018a018\` | 功能未能确认；可见对 snd\_timer\_close、snd\_pcm\_close 的调用。 | 未确认 | — |
| [0x18a0c8](0x18a0c8.c) | \`FUN\_0018a0c8\` | 功能未能确认；函数体调用了 FUN\_00189490。 | 未确认 | — |
| [0x18a0e4](0x18a0e4.c) | \`FUN\_0018a0e4\` | 功能未能确认；可见对 snd\_pcm\_hwsync、snd\_timer\_start 的调用。 | 未确认 | — |
| [0x18a18c](0x18a18c.c) | \`FUN\_0018a18c\` | 功能未能确认；可见对 snd\_pcm\_state、snd1\_pcm\_wait\_nocheck 的调用。 | 未确认 | — |
| [0x18a2d8](0x18a2d8.c) | \`snd\_pcm\_dshare\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x18a9c4](0x18a9c4.c) | \`\_snd\_pcm\_dshare\_open\` | 功能未能确认；可见对 snd1\_pcm\_direct\_parse\_open\_conf、snd\_pcm\_slave\_conf 的调用。 | 未确认 | — |
| [0x18ab84](0x18ab84.c) | \`FUN\_0018ab84\` | 功能未能确认。 | 未确认 | — |
| [0x18abac](0x18abac.c) | \`FUN\_0018abac\` | 功能未能确认；可见返回表达式 lVar2 - lVar1。 | 未确认 | — |
| [0x18abc8](0x18abc8.c) | \`FUN\_0018abc8\` | 功能未能确认。 | 未确认 | — |
| [0x18ac54](0x18ac54.c) | \`FUN\_0018ac54\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x18acb8](0x18acb8.c) | \`FUN\_0018acb8\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x18acf4](0x18acf4.c) | \`FUN\_0018acf4\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_backward 的调用。 | 未确认 | — |
| [0x18ad30](0x18ad30.c) | \`FUN\_0018ad30\` | 功能未能确认；可见对 snd\_timer\_stop 的调用。 | 未确认 | — |
| [0x18ad68](0x18ad68.c) | \`FUN\_0018ad68\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x18ade4](0x18ade4.c) | \`FUN\_0018ade4\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x18b09c](0x18b09c.c) | \`FUN\_0018b09c\` | 功能未能确认；可见对 snd\_pcm\_hw\_fast\_tstamp 的调用。 | 未确认 | — |
| [0x18b124](0x18b124.c) | \`FUN\_0018b124\` | 功能未能确认；函数体调用了 FUN\_0018ade4、FUN\_0018ab84。 | 未确认 | — |
| [0x18b258](0x18b258.c) | \`FUN\_0018b258\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_direct\_slave\_recover 的调用。 | 未确认 | — |
| [0x18b314](0x18b314.c) | \`FUN\_0018b314\` | 功能未能确认；可见对 \_\_snd\_pcm\_wait\_in\_lock 的调用。 | 未确认 | — |
| [0x18b3dc](0x18b3dc.c) | \`FUN\_0018b3dc\` | 功能未能确认；可见对 snd\_pcm\_status、snd\_pcm\_state 的调用。 | 未确认 | — |
| [0x18b48c](0x18b48c.c) | \`FUN\_0018b48c\` | 功能未能确认；可见对 semctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18b4f4](0x18b4f4.c) | \`FUN\_0018b4f4\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18b558](0x18b558.c) | \`FUN\_0018b558\` | 功能未能确认；可见调用方 snd\_pcm\_dsnoop\_open。 | 未确认 | — |
| [0x18b5b0](0x18b5b0.c) | \`FUN\_0018b5b0\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18b614](0x18b614.c) | \`FUN\_0018b614\` | 功能未能确认；可见对 snd\_timer\_close、snd\_pcm\_close 的调用。 | 未确认 | — |
| [0x18b6a8](0x18b6a8.c) | \`FUN\_0018b6a8\` | 功能未能确认；可见对 snd\_pcm\_hwsync、snd\_pcm\_hw\_fast\_tstamp 的调用。 | 未确认 | — |
| [0x18b744](0x18b744.c) | \`snd\_pcm\_dsnoop\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x18bd6c](0x18bd6c.c) | \`\_snd\_pcm\_dsnoop\_open\` | 功能未能确认；可见对 snd1\_pcm\_direct\_parse\_open\_conf、snd\_pcm\_slave\_conf 的调用。 | 未确认 | — |
| [0x18bf2c](0x18bf2c.c) | \`FUN\_0018bf2c\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x18bf4c](0x18bf4c.c) | \`FUN\_0018bf4c\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x18bf5c](0x18bf5c.c) | \`FUN\_0018bf5c\` | 功能未能确认；可见调用方 snd\_pcm\_direct\_slave\_recover。 | 未确认 | — |
| [0x18bf98](0x18bf98.c) | \`FUN\_0018bf98\` | 功能未能确认；可见对 shmdt、shmctl 的调用。 | 未确认 | — |
| [0x18c034](0x18c034.c) | \`FUN\_0018c034\` | 功能未能确认；可见对 strlen、socket 的调用。 | 未确认 | — |
| [0x18c230](0x18c230.c) | \`FUN\_0018c230\` | 功能未能确认；可见对 snd\_config\_get\_string、snd\_config\_search 的调用。 | 未确认 | — |
| [0x18c6b4](0x18c6b4.c) | \`FUN\_0018c6b4\` | 功能未能确认；可见对 semctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18c714](0x18c714.c) | \`FUN\_0018c714\` | 功能未能确认；可见对 close、unlink 的调用。 | 未确认 | — |
| [0x18c768](0x18c768.c) | \`FUN\_0018c768\` | 功能未能确认；可见对 snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x18c81c](0x18c81c.c) | \`FUN\_0018c81c\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18c880](0x18c880.c) | \`FUN\_0018c880\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x18c8ac](0x18c8ac.c) | \`FUN\_0018c8ac\` | 功能未能确认；可见对 semop、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18c910](0x18c910.c) | \`snd1\_pcm\_direct\_semaphore\_create\_or\_connect\` | 功能未能确认；可见对 semget、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18c9b8](0x18c9b8.c) | \`snd1\_pcm\_direct\_shm\_discard\` | 功能未能确认；可见对 shmdt、shmctl 的调用。 | 未确认 | — |
| [0x18c9bc](0x18c9bc.c) | \`snd1\_pcm\_direct\_shm\_create\_or\_connect\` | 功能未能确认；可见对 shmget、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18cb68](0x18cb68.c) | \`snd1\_pcm\_direct\_server\_create\` | 功能未能确认；可见对 gettimeofday、getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x18cec8](0x18cec8.c) | \`snd1\_pcm\_direct\_server\_discard\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x18cf14](0x18cf14.c) | \`snd1\_pcm\_direct\_client\_connect\` | 功能未能确认；可见对 snd\_receive\_fd、close 的调用。 | 未确认 | — |
| [0x18cfa0](0x18cfa0.c) | \`snd1\_pcm\_direct\_client\_discard\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x18cfe0](0x18cfe0.c) | \`snd1\_pcm\_direct\_nonblock\` | 直接返回常量 0。 | 已注释 | — |
| [0x18cfe8](0x18cfe8.c) | \`snd1\_pcm\_direct\_async\` | 将调用转交给 snd\_timer\_async。 | 已注释 | — |
| [0x18cff4](0x18cff4.c) | \`snd1\_pcm\_direct\_clear\_timer\_queue\` | 功能未能确认；可见对 snd\_timer\_read、poll 的调用。 | 未确认 | — |
| [0x18d0c4](0x18d0c4.c) | \`snd1\_pcm\_direct\_timer\_stop\` | 功能未能确认；可见对 snd\_timer\_stop 的调用。 | 未确认 | — |
| [0x18d0e0](0x18d0e0.c) | \`snd\_pcm\_direct\_slave\_recover\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_prepare 的调用。 | 未确认 | — |
| [0x18d32c](0x18d32c.c) | \`snd\_pcm\_direct\_client\_chk\_xrun\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x18d3a8](0x18d3a8.c) | \`snd\_pcm\_direct\_poll\_descriptors\` | 功能未能确认；函数体调用了 FUN\_0018bf4c。 | 未确认 | — |
| [0x18d434](0x18d434.c) | \`snd1\_pcm\_direct\_poll\_revents\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_state 的调用。 | 未确认 | 子程序不返回 |
| [0x18d5b4](0x18d5b4.c) | \`snd1\_pcm\_direct\_info\` | 功能未能确认；可见对 snd\_pcm\_info、strncpy 的调用。 | 未确认 | — |
| [0x18d658](0x18d658.c) | \`snd1\_pcm\_direct\_hw\_refine\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_interval\_refine\_set 的调用。 | 未确认 | 子程序不返回 |
| [0x18db14](0x18db14.c) | \`snd1\_pcm\_direct\_hw\_params\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x214 处的操作。 | 未确认 | — |
| [0x18db48](0x18db48.c) | \`snd1\_pcm\_direct\_hw\_free\` | 直接返回常量 0。 | 已注释 | — |
| [0x18db50](0x18db50.c) | \`snd1\_pcm\_direct\_sw\_params\` | 直接返回常量 0。 | 已注释 | — |
| [0x18db58](0x18db58.c) | \`snd1\_pcm\_direct\_channel\_info\` | 将调用转交给 snd1\_pcm\_channel\_info\_shm。 | 已注释 | — |
| [0x18db60](0x18db60.c) | \`snd1\_pcm\_direct\_mmap\` | 直接返回常量 0。 | 已注释 | — |
| [0x18db68](0x18db68.c) | \`snd1\_pcm\_direct\_munmap\` | 直接返回常量 0。 | 已注释 | — |
| [0x18db70](0x18db70.c) | \`snd1\_pcm\_direct\_query\_chmaps\` | 将调用转交给 snd\_pcm\_query\_chmaps。 | 已注释 | — |
| [0x18db7c](0x18db7c.c) | \`snd1\_pcm\_direct\_get\_chmap\` | 将调用转交给 snd\_pcm\_get\_chmap。 | 已注释 | — |
| [0x18db88](0x18db88.c) | \`snd1\_pcm\_direct\_set\_chmap\` | 将调用转交给 snd\_pcm\_set\_chmap。 | 已注释 | — |
| [0x18db94](0x18db94.c) | \`snd1\_pcm\_direct\_resume\` | 功能未能确认；可见对 snd\_pcm\_state、snd\_pcm\_resume 的调用。 | 未确认 | — |
| [0x18dc2c](0x18dc2c.c) | \`snd1\_pcm\_direct\_initialize\_slave\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_any、snd\_pcm\_hw\_params\_set\_access 的调用。 | 未确认 | 子程序不返回 |
| [0x18e5e8](0x18e5e8.c) | \`snd1\_pcm\_direct\_initialize\_poll\_fd\` | 功能未能确认；可见对 snd\_pcm\_info、snd\_pcm\_info\_get\_card 的调用。 | 未确认 | — |
| [0x18e838](0x18e838.c) | \`snd1\_pcm\_direct\_open\_secondary\_client\` | 功能未能确认；可见对 snd1\_pcm\_hw\_open\_fd、snd\_pcm\_mmap 的调用。 | 未确认 | — |
| [0x18ea34](0x18ea34.c) | \`snd1\_pcm\_direct\_initialize\_secondary\_slave\` | 功能未能确认；可见对 snd\_pcm\_mmap 的调用。 | 未确认 | — |
| [0x18ebd0](0x18ebd0.c) | \`snd1\_pcm\_direct\_set\_timer\_params\` | 功能未能确认；可见对 snd\_timer\_params\_set\_auto\_start、snd\_timer\_params\_set\_early\_event 的调用。 | 未确认 | — |
| [0x18eca0](0x18eca0.c) | \`snd1\_pcm\_direct\_check\_interleave\` | 功能未能确认；可见对 snd\_pcm\_format\_physical\_width 的调用。 | 未确认 | — |
| [0x18edcc](0x18edcc.c) | \`snd1\_pcm\_direct\_prepare\` | 功能未能确认；可见对 snd\_pcm\_state、snd1\_pcm\_direct\_check\_interleave 的调用。 | 未确认 | — |
| [0x18ee60](0x18ee60.c) | \`snd1\_pcm\_direct\_parse\_bindings\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x18f1c4](0x18f1c4.c) | \`snd1\_pcm\_direct\_parse\_open\_conf\` | 功能未能确认；可见对 snd\_config\_search、snd\_config\_get\_integer 的调用。 | 未确认 | — |
| [0x18f780](0x18f780.c) | \`\_snd\_pcm\_asym\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x18f948](0x18f948.c) | \`FUN\_0018f948\` | 功能未能确认。 | 未确认 | — |
| [0x18f9a0](0x18f9a0.c) | \`FUN\_0018f9a0\` | 功能未能确认。 | 未确认 | — |
| [0x18fa00](0x18fa00.c) | \`FUN\_0018fa00\` | 功能未能确认；可见对 snd1\_pcm\_plugin\_rewind 的调用。 | 未确认 | — |
| [0x18fa48](0x18fa48.c) | \`FUN\_0018fa48\` | 功能未能确认；可见对 snd1\_pcm\_plugin\_rewind 的调用。 | 未确认 | — |
| [0x18fa94](0x18fa94.c) | \`FUN\_0018fa94\` | 功能未能确认；可见对 snd\_pcm\_format\_name、snd\_output\_printf 的调用。 | 未确认 | — |
| [0x18fb18](0x18fb18.c) | \`FUN\_0018fb18\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x18fc28](0x18fc28.c) | \`FUN\_0018fc28\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x18fc54](0x18fc54.c) | \`FUN\_0018fc54\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x18fca8](0x18fca8.c) | \`FUN\_0018fca8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x18fcf0](0x18fcf0.c) | \`FUN\_0018fcf0\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x18fd78](0x18fd78.c) | \`FUN\_0018fd78\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask、\_snd\_pcm\_hw\_param\_set 的调用。 | 未确认 | — |
| [0x18fe44](0x18fe44.c) | \`FUN\_0018fe44\` | 功能未能确认；函数体调用了 FUN\_0018fca8、FUN\_00137e78。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1901e4](0x1901e4.c) | \`FUN\_001901e4\` | 功能未能确认；检查 \*puVar6 与掩码 7 按位与的结果是否为零。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190474](0x190474.c) | \`snd\_pcm\_iec958\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_pcm\_format\_linear 的调用。 | 未确认 | 子程序不返回 |
| [0x19067c](0x19067c.c) | \`\_snd\_pcm\_iec958\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x190bf4](0x190bf4.c) | \`FUN\_00190bf4\` | 功能未能确认；检查 param\_2 与掩码 0xffff0000 按位与的结果是否为零。 | 未确认 | — |
| [0x190c5c](0x190c5c.c) | \`FUN\_00190c5c\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x190d48](0x190d48.c) | \`FUN\_00190d48\` | 功能未能确认；可见对 snd1\_pcm\_hw\_param\_get\_mask、snd\_pcm\_access\_mask\_test 的调用。 | 未确认 | — |
| [0x190e50](0x190e50.c) | \`FUN\_00190e50\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x190ebc](0x190ebc.c) | \`FUN\_00190ebc\` | 功能未能确认；可见对 snd\_ctl\_elem\_tlv\_write 的调用。 | 未确认 | — |
| [0x190f1c](0x190f1c.c) | \`FUN\_00190f1c\` | 功能未能确认；可见对 snd\_pcm\_close、snd\_ctl\_close 的调用。 | 未确认 | — |
| [0x190f74](0x190f74.c) | \`FUN\_00190f74\` | 功能未能确认；函数体调用了 FUN\_00190f1c。 | 未确认 | — |
| [0x190f90](0x190f90.c) | \`FUN\_00190f90\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x190fdc](0x190fdc.c) | \`FUN\_00190fdc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x191018](0x191018.c) | \`FUN\_00191018\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave 的调用。 | 未确认 | — |
| [0x1910c0](0x1910c0.c) | \`FUN\_001910c0\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x191124](0x191124.c) | \`FUN\_00191124\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x191184](0x191184.c) | \`FUN\_00191184\` | 功能未能确认；可见对 snd\_ctl\_elem\_read 的调用。 | 未确认 | — |
| [0x1911ec](0x1911ec.c) | \`FUN\_001911ec\` | 功能未能确认；可见对 snd\_ctl\_add\_boolean\_elem\_set、snd\_ctl\_add\_integer\_elem\_set 的调用。 | 未确认 | — |
| [0x1912ac](0x1912ac.c) | \`FUN\_001912ac\` | 功能未能确认；可见对 snd\_pcm\_info、snd\_pcm\_info\_get\_card 的调用。 | 未确认 | — |
| [0x191734](0x191734.c) | \`FUN\_00191734\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x1917c4](0x1917c4.c) | \`FUN\_001917c4\` | 功能未能确认。 | 未确认 | — |
| [0x191808](0x191808.c) | \`FUN\_00191808\` | 功能未能确认；可见对 snd\_pcm\_areas\_silence、snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x191d30](0x191d30.c) | \`FUN\_00191d30\` | 功能未能确认；可见对 snd\_pcm\_areas\_silence、snd\_pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x192408](0x192408.c) | \`FUN\_00192408\` | 功能未能确认；函数体调用了 FUN\_00191184、FUN\_00191808。 | 未确认 | — |
| [0x1924a4](0x1924a4.c) | \`FUN\_001924a4\` | 功能未能确认；函数体调用了 FUN\_00191184、FUN\_00191808。 | 未确认 | — |
| [0x192540](0x192540.c) | \`FUN\_00192540\` | 功能未能确认；可见对 snd\_pcm\_format\_mask\_none、snd\_pcm\_format\_mask\_set 的调用。 | 未确认 | — |
| [0x192620](0x192620.c) | \`snd\_pcm\_softvol\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x192830](0x192830.c) | \`\_snd\_pcm\_softvol\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x192d70](0x192d70.c) | \`FUN\_00192d70\` | 功能未能确认。 | 未确认 | — |
| [0x192da0](0x192da0.c) | \`FUN\_00192da0\` | 功能未能确认。 | 未确认 | — |
| [0x192df4](0x192df4.c) | \`FUN\_00192df4\` | 功能未能确认。 | 未确认 | — |
| [0x192eec](0x192eec.c) | \`FUN\_00192eec\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x192f98](0x192f98.c) | \`FUN\_00192f98\` | 功能未能确认；可见对 snd\_pcm\_hw\_free 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x192fdc](0x192fdc.c) | \`FUN\_00192fdc\` | 功能未能确认；可见对 snd1\_pcm\_hw\_params\_slave、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x1930a8](0x1930a8.c) | \`FUN\_001930a8\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x1930d8](0x1930d8.c) | \`FUN\_001930d8\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_refine 的调用。 | 未确认 | — |
| [0x193134](0x193134.c) | \`snd1\_ext\_parm\_set\_minmax\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x193184](0x193184.c) | \`snd1\_ext\_parm\_set\_list\` | 功能未能确认；可见对 memcpy、qsort 的调用。 | 未确认 | — |
| [0x193218](0x193218.c) | \`snd1\_ext\_parm\_clear\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x193244](0x193244.c) | \`FUN\_00193244\` | 功能未能确认；可见对 snd\_pcm\_close、snd1\_ext\_parm\_clear 的调用。 | 未确认 | — |
| [0x1932ac](0x1932ac.c) | \`snd1\_interval\_list\` | 功能未能确认。 | 未确认 | — |
| [0x193364](0x193364.c) | \`snd1\_ext\_parm\_interval\_refine\` | 功能未能确认；可见对 snd1\_interval\_refine、snd1\_interval\_list 的调用。 | 未确认 | — |
| [0x1933f4](0x1933f4.c) | \`snd1\_ext\_parm\_mask\_refine\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1934c4](0x1934c4.c) | \`FUN\_001934c4\` | 功能未能确认；可见对 snd1\_ext\_parm\_mask\_refine、snd1\_ext\_parm\_interval\_refine 的调用。 | 未确认 | — |
| [0x193520](0x193520.c) | \`FUN\_00193520\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_params\_any、\_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x19358c](0x19358c.c) | \`FUN\_0019358c\` | 功能未能确认；可见对 \_snd\_pcm\_hw\_param\_set\_mask 的调用。 | 未确认 | — |
| [0x1935f8](0x1935f8.c) | \`snd\_pcm\_extplug\_create\` | 功能未能确认；可见对 snd\_pcm\_slave\_conf、snd1\_pcm\_open\_named\_slave 的调用。 | 未确认 | 子程序不返回 |
| [0x193884](0x193884.c) | \`snd\_pcm\_extplug\_delete\` | 将调用转交给 snd\_pcm\_close。 | 已注释 | — |
| [0x19388c](0x19388c.c) | \`snd\_pcm\_extplug\_params\_reset\` | 功能未能确认；可见对 snd1\_ext\_parm\_clear 的调用。 | 未确认 | — |
| [0x1938c8](0x1938c8.c) | \`snd\_pcm\_extplug\_set\_slave\_param\_list\` | 功能未能确认；可见对 snd1\_ext\_parm\_set\_list 的调用。 | 未确认 | — |
| [0x193940](0x193940.c) | \`snd\_pcm\_extplug\_set\_slave\_param\_minmax\` | 功能未能确认；可见对 snd1\_ext\_parm\_set\_minmax 的调用。 | 未确认 | — |
| [0x1939f8](0x1939f8.c) | \`snd\_pcm\_extplug\_set\_param\_list\` | 功能未能确认；可见对 snd1\_ext\_parm\_set\_list 的调用。 | 未确认 | — |
| [0x193a70](0x193a70.c) | \`snd\_pcm\_extplug\_set\_param\_minmax\` | 功能未能确认；可见对 snd1\_ext\_parm\_set\_minmax 的调用。 | 未确认 | — |
| [0x193b28](0x193b28.c) | \`FUN\_00193b28\` | 功能未能确认。 | 未确认 | — |
| [0x193b94](0x193b94.c) | \`FUN\_00193b94\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x40 处的操作。 | 未确认 | — |
| [0x193bd0](0x193bd0.c) | \`FUN\_00193bd0\` | 功能未能确认。 | 未确认 | — |
| [0x193c74](0x193c74.c) | \`FUN\_00193c74\` | 功能未能确认。 | 未确认 | — |
| [0x193d48](0x193d48.c) | \`FUN\_00193d48\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x193da8](0x193da8.c) | \`FUN\_00193da8\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x193dcc](0x193dcc.c) | \`FUN\_00193dcc\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_backward 的调用。 | 未确认 | — |
| [0x193df0](0x193df0.c) | \`FUN\_00193df0\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x193e74](0x193e74.c) | \`FUN\_00193e74\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_get\_access、snd\_pcm\_hw\_params\_get\_format 的调用。 | 未确认 | — |
| [0x193f84](0x193f84.c) | \`FUN\_00193f84\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x194004](0x194004.c) | \`FUN\_00194004\` | 功能未能确认；可见对 snd1\_ext\_parm\_clear 的调用。 | 未确认 | — |
| [0x194064](0x194064.c) | \`FUN\_00194064\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x194080](0x194080.c) | \`FUN\_00194080\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x19409c](0x19409c.c) | \`FUN\_0019409c\` | 功能未能确认；函数体调用了 FUN\_00194064、FUN\_00194080。 | 未确认 | — |
| [0x194128](0x194128.c) | \`FUN\_00194128\` | 功能未能确认；函数体调用了 FUN\_00194064、FUN\_00194080。 | 未确认 | — |
| [0x194184](0x194184.c) | \`FUN\_00194184\` | 功能未能确认；函数体调用了 FUN\_00193b94、FUN\_00194064。 | 未确认 | — |
| [0x194200](0x194200.c) | \`FUN\_00194200\` | 功能未能确认；函数体调用了 FUN\_00194064、FUN\_00194080。 | 未确认 | — |
| [0x19426c](0x19426c.c) | \`FUN\_0019426c\` | 功能未能确认；函数体调用了 FUN\_00194064、FUN\_00194080。 | 未确认 | — |
| [0x194318](0x194318.c) | \`FUN\_00194318\` | 功能未能确认；可见对 \_\_snd\_pcm\_mmap\_begin、snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x1943ac](0x1943ac.c) | \`FUN\_001943ac\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs、snd1\_pcm\_read\_areas 的调用。 | 未确认 | — |
| [0x194430](0x194430.c) | \`FUN\_00194430\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_buf、snd1\_pcm\_read\_areas 的调用。 | 未确认 | — |
| [0x1944b4](0x1944b4.c) | \`FUN\_001944b4\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_bufs、snd1\_pcm\_write\_areas 的调用。 | 未确认 | — |
| [0x194538](0x194538.c) | \`FUN\_00194538\` | 功能未能确认；可见对 snd1\_pcm\_areas\_from\_buf、snd1\_pcm\_write\_areas 的调用。 | 未确认 | — |
| [0x1945bc](0x1945bc.c) | \`FUN\_001945bc\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x19465c](0x19465c.c) | \`FUN\_0019465c\` | 功能未能确认；函数体调用了 FUN\_00193b28。 | 未确认 | — |
| [0x19467c](0x19467c.c) | \`FUN\_0019467c\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x1946f0](0x1946f0.c) | \`FUN\_001946f0\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_hw\_forward 的调用。 | 未确认 | — |
| [0x1947c0](0x1947c0.c) | \`FUN\_001947c0\` | 功能未能确认；可见对 \_\_snd\_pcm\_mmap\_begin 的调用。 | 未确认 | — |
| [0x1948b4](0x1948b4.c) | \`FUN\_001948b4\` | 功能未能确认；函数体调用了 FUN\_001946f0、FUN\_00193b28。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x194920](0x194920.c) | \`FUN\_00194920\` | 功能未能确认；函数体调用了 FUN\_001946f0。 | 未确认 | — |
| [0x194938](0x194938.c) | \`FUN\_00194938\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1949a8](0x1949a8.c) | \`FUN\_001949a8\` | 功能未能确认；可见对 snd1\_pcm\_wait\_nocheck 的调用。 | 未确认 | — |
| [0x194b04](0x194b04.c) | \`FUN\_00194b04\` | 功能未能确认；可见对 snd1\_interval\_mulkdiv、snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x194bb0](0x194bb0.c) | \`FUN\_00194bb0\` | 功能未能确认；可见对 snd1\_interval\_muldivk、snd1\_interval\_refine 的调用。 | 未确认 | — |
| [0x194c70](0x194c70.c) | \`FUN\_00194c70\` | 功能未能确认；可见对 snd1\_ext\_parm\_mask\_refine、snd1\_ext\_parm\_interval\_refine 的调用。 | 未确认 | — |
| [0x194fbc](0x194fbc.c) | \`snd\_pcm\_ioplug\_delete\` | 将调用转交给 snd\_pcm\_close。 | 已注释 | — |
| [0x194fc4](0x194fc4.c) | \`snd\_pcm\_ioplug\_params\_reset\` | 功能未能确认；可见对 snd1\_ext\_parm\_clear 的调用。 | 未确认 | — |
| [0x195000](0x195000.c) | \`snd\_pcm\_ioplug\_set\_param\_list\` | 功能未能确认；可见对 snd1\_ext\_parm\_set\_list 的调用。 | 未确认 | — |
| [0x195080](0x195080.c) | \`snd\_pcm\_ioplug\_set\_param\_minmax\` | 功能未能确认；可见对 snd1\_ext\_parm\_set\_minmax 的调用。 | 未确认 | — |
| [0x195144](0x195144.c) | \`snd\_pcm\_ioplug\_reinit\_status\` | 功能未能确认。 | 未确认 | — |
| [0x19517c](0x19517c.c) | \`snd\_pcm\_ioplug\_create\` | 功能未能确认；可见对 calloc、snd1\_pcm\_new 的调用。 | 未确认 | 子程序不返回 |
| [0x195314](0x195314.c) | \`snd\_pcm\_ioplug\_mmap\_areas\` | 功能未能确认。 | 未确认 | — |
| [0x19536c](0x19536c.c) | \`snd\_pcm\_ioplug\_set\_state\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x195378](0x195378.c) | \`snd\_pcm\_ioplug\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x1953c0](0x1953c0.c) | \`snd\_pcm\_ioplug\_hw\_avail\` | 功能未能确认；可见对 snd\_pcm\_ioplug\_avail 的调用。 | 未确认 | — |
| [0x1953f0](0x1953f0.c) | \`FUN\_001953f0\` | 功能未能确认；可见对 snd1\_pcm\_mmap\_appl\_forward、snd\_pcm\_mmap\_commit 的调用。 | 未确认 | — |
| [0x1954b4](0x1954b4.c) | \`FUN\_001954b4\` | 功能未能确认；可见对 snd1\_pcm\_read\_mmap、snd1\_pcm\_mmap\_hw\_forward 的调用。 | 未确认 | — |
| [0x1955a0](0x1955a0.c) | \`FUN\_001955a0\` | 功能未能确认；可见对 snd1\_pcm\_generic\_forward、snd1\_pcm\_mmap\_appl\_forward 的调用。 | 未确认 | — |
| [0x1955d8](0x1955d8.c) | \`FUN\_001955d8\` | 功能未能确认；可见对 snd1\_pcm\_generic\_rewind、snd1\_pcm\_mmap\_appl\_backward 的调用。 | 未确认 | — |
| [0x195610](0x195610.c) | \`FUN\_00195610\` | 功能未能确认；可见对 snd1\_pcm\_generic\_reset 的调用。 | 未确认 | — |
| [0x195638](0x195638.c) | \`FUN\_00195638\` | 功能未能确认；可见对 snd1\_pcm\_generic\_prepare 的调用。 | 未确认 | — |
| [0x195660](0x195660.c) | \`FUN\_00195660\` | 功能未能确认；可见对 snd\_output\_printf、snd\_pcm\_dump\_setup 的调用。 | 未确认 | — |
| [0x1956d8](0x1956d8.c) | \`FUN\_001956d8\` | 功能未能确认；可见对 snd1\_pcm\_generic\_sw\_params 的调用。 | 未确认 | — |
| [0x19572c](0x19572c.c) | \`FUN\_0019572c\` | 功能未能确认；可见对 memcpy、\_snd\_pcm\_hw\_params\_internal 的调用。 | 未确认 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x195b0c](0x195b0c.c) | \`\_\_snd\_pcm\_mmap\_emul\_open\` | 功能未能确认；可见对 calloc、snd1\_pcm\_new 的调用。 | 未确认 | — |
| [0x195bf8](0x195bf8.c) | \`\_snd\_pcm\_mmap\_emul\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x195db4](0x195db4.c) | \`FUN\_00195db4\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_search 的调用。 | 未确认 | — |
| [0x196254](0x196254.c) | \`FUN\_00196254\` | 功能未能确认；可见对 snd\_config\_search\_definition、snd\_config\_delete 的调用。 | 未确认 | — |
| [0x19630c](0x19630c.c) | \`snd\_timer\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_update\_ref 的调用。 | 未确认 | 子程序不返回 |
| [0x19639c](0x19639c.c) | \`snd\_timer\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1963ec](0x1963ec.c) | \`snd\_timer\_close\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_async\_del\_handler 的调用。 | 未确认 | 子程序不返回 |
| [0x196480](0x196480.c) | \`snd\_timer\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1964b8](0x1964b8.c) | \`snd\_timer\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1964f0](0x1964f0.c) | \`snd\_async\_handler\_get\_timer\` | 功能未能确认；检查条件 \*param\_1 == 3。 | 未确认 | — |
| [0x19654c](0x19654c.c) | \`snd\_timer\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196584](0x196584.c) | \`snd\_timer\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196610](0x196610.c) | \`snd\_timer\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19666c](0x19666c.c) | \`snd\_timer\_nonblock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1966e0](0x1966e0.c) | \`snd\_timer\_async\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19674c](0x19674c.c) | \`snd\_async\_add\_timer\_handler\` | 功能未能确认；可见对 snd\_async\_add\_handler、snd\_async\_handler\_get\_signo 的调用。 | 未确认 | — |
| [0x1967f8](0x1967f8.c) | \`snd\_timer\_info\_sizeof\` | 直接返回常量 0xe8。 | 已注释 | — |
| [0x196800](0x196800.c) | \`snd\_timer\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x196860](0x196860.c) | \`snd\_timer\_info\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196894](0x196894.c) | \`snd\_timer\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1968dc](0x1968dc.c) | \`snd\_timer\_info\_is\_slave\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196918](0x196918.c) | \`snd\_timer\_info\_get\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196950](0x196950.c) | \`snd\_timer\_info\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196988](0x196988.c) | \`snd\_timer\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1969c0](0x1969c0.c) | \`snd\_timer\_info\_get\_resolution\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1969f8](0x1969f8.c) | \`snd\_timer\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x196a60](0x196a60.c) | \`snd\_timer\_params\_sizeof\` | 直接返回常量 0x50。 | 已注释 | — |
| [0x196a68](0x196a68.c) | \`snd\_timer\_params\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x196ac8](0x196ac8.c) | \`snd\_timer\_params\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196afc](0x196afc.c) | \`snd\_timer\_params\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x196b44](0x196b44.c) | \`snd\_timer\_params\_set\_auto\_start\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196b94](0x196b94.c) | \`snd\_timer\_params\_get\_auto\_start\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196bd0](0x196bd0.c) | \`snd\_timer\_params\_set\_exclusive\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196c20](0x196c20.c) | \`snd\_timer\_params\_get\_exclusive\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196c5c](0x196c5c.c) | \`snd\_timer\_params\_set\_early\_event\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196cac](0x196cac.c) | \`snd\_timer\_params\_get\_early\_event\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196ce8](0x196ce8.c) | \`snd\_timer\_params\_set\_ticks\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196d20](0x196d20.c) | \`snd\_timer\_params\_get\_ticks\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196d58](0x196d58.c) | \`snd\_timer\_params\_set\_queue\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196d90](0x196d90.c) | \`snd\_timer\_params\_get\_queue\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196dc8](0x196dc8.c) | \`snd\_timer\_params\_set\_filter\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196e00](0x196e00.c) | \`snd\_timer\_params\_get\_filter\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196e38](0x196e38.c) | \`snd\_timer\_params\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x196ea0](0x196ea0.c) | \`snd\_timer\_status\_sizeof\` | 直接返回常量 0x60。 | 已注释 | — |
| [0x196ea8](0x196ea8.c) | \`snd\_timer\_status\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x196f08](0x196f08.c) | \`snd\_timer\_status\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196f3c](0x196f3c.c) | \`snd\_timer\_status\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x196f84](0x196f84.c) | \`snd\_timer\_status\_get\_timestamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196fbc](0x196fbc.c) | \`snd\_timer\_status\_get\_resolution\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x196ff4](0x196ff4.c) | \`snd\_timer\_status\_get\_lost\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19702c](0x19702c.c) | \`snd\_timer\_status\_get\_overrun\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x197064](0x197064.c) | \`snd\_timer\_status\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19709c](0x19709c.c) | \`snd\_timer\_status\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x197104](0x197104.c) | \`snd\_timer\_start\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x197140](0x197140.c) | \`snd\_timer\_stop\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19717c](0x19717c.c) | \`snd\_timer\_continue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1971b8](0x1971b8.c) | \`snd\_timer\_read\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x197254](0x197254.c) | \`snd\_timer\_info\_get\_ticks\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19728c](0x19728c.c) | \`FUN\_0019728c\` | 功能未能确认；可见对 \_\_assert\_fail、fcntl 的调用。 | 未确认 | 子程序不返回 |
| [0x197428](0x197428.c) | \`FUN\_00197428\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x197444](0x197444.c) | \`FUN\_00197444\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x197494](0x197494.c) | \`FUN\_00197494\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1974e4](0x1974e4.c) | \`FUN\_001974e4\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x197624](0x197624.c) | \`FUN\_00197624\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x197628](0x197628.c) | \`FUN\_00197628\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x197668](0x197668.c) | \`FUN\_00197668\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19769c](0x19769c.c) | \`FUN\_0019769c\` | 功能未能确认；可见对 \_\_assert\_fail、fcntl 的调用。 | 未确认 | 子程序不返回 |
| [0x197730](0x197730.c) | \`snd\_timer\_hw\_open\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19793c](0x19793c.c) | \`\_snd\_timer\_hw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x197b2c](0x197b2c.c) | \`FUN\_00197b2c\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_search 的调用。 | 未确认 | — |
| [0x197fe0](0x197fe0.c) | \`FUN\_00197fe0\` | 功能未能确认；可见对 snd\_config\_search\_definition、snd\_config\_delete 的调用。 | 未确认 | — |
| [0x198098](0x198098.c) | \`snd\_timer\_query\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_update\_ref 的调用。 | 未确认 | 子程序不返回 |
| [0x198128](0x198128.c) | \`snd\_timer\_query\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198178](0x198178.c) | \`snd\_timer\_query\_close\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_dlclose 的调用。 | 未确认 | 子程序不返回 |
| [0x1981ec](0x1981ec.c) | \`snd\_timer\_query\_next\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x198254](0x198254.c) | \`snd\_timer\_ginfo\_sizeof\` | 直接返回常量 0xf8。 | 已注释 | — |
| [0x19825c](0x19825c.c) | \`snd\_timer\_ginfo\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1982bc](0x1982bc.c) | \`snd\_timer\_ginfo\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1982f0](0x1982f0.c) | \`snd\_timer\_ginfo\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x198338](0x198338.c) | \`snd\_timer\_ginfo\_set\_tid\` | 功能未能确认。 | 未确认 | — |
| [0x198350](0x198350.c) | \`snd\_timer\_ginfo\_get\_tid\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x198354](0x198354.c) | \`snd\_timer\_ginfo\_get\_flags\` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x19835c](0x19835c.c) | \`snd\_timer\_ginfo\_get\_card\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x198364](0x198364.c) | \`snd\_timer\_ginfo\_get\_id\` | 返回表达式 param\_1 + 0x1c 的值。 | 已注释 | — |
| [0x19836c](0x19836c.c) | \`snd\_timer\_ginfo\_get\_name\` | 返回表达式 param\_1 + 0x5c 的值。 | 已注释 | — |
| [0x198374](0x198374.c) | \`snd\_timer\_ginfo\_get\_resolution\` | 读取并返回 param\_1 偏移 0xb8 处的字段。 | 已注释 | — |
| [0x19837c](0x19837c.c) | \`snd\_timer\_ginfo\_get\_resolution\_min\` | 读取并返回 param\_1 偏移 0xc0 处的字段。 | 已注释 | — |
| [0x198384](0x198384.c) | \`snd\_timer\_ginfo\_get\_resolution\_max\` | 读取并返回 param\_1 偏移 200 处的字段。 | 已注释 | — |
| [0x19838c](0x19838c.c) | \`snd\_timer\_ginfo\_get\_clients\` | 读取并返回 param\_1 偏移 0xd0 处的字段。 | 已注释 | — |
| [0x198394](0x198394.c) | \`snd\_timer\_query\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1983fc](0x1983fc.c) | \`snd\_timer\_query\_params\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x198464](0x198464.c) | \`snd\_timer\_query\_status\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x1984cc](0x1984cc.c) | \`snd\_timer\_id\_sizeof\` | 直接返回常量 0x14。 | 已注释 | — |
| [0x1984d4](0x1984d4.c) | \`snd\_timer\_id\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x198534](0x198534.c) | \`snd\_timer\_id\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198568](0x198568.c) | \`snd\_timer\_id\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1985b4](0x1985b4.c) | \`snd\_timer\_id\_set\_class\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1985ec](0x1985ec.c) | \`snd\_timer\_id\_get\_class\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198624](0x198624.c) | \`snd\_timer\_id\_set\_sclass\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19865c](0x19865c.c) | \`snd\_timer\_id\_get\_sclass\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198694](0x198694.c) | \`snd\_timer\_id\_set\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1986cc](0x1986cc.c) | \`snd\_timer\_id\_get\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198704](0x198704.c) | \`snd\_timer\_id\_set\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19873c](0x19873c.c) | \`snd\_timer\_id\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198774](0x198774.c) | \`snd\_timer\_id\_set\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1987ac](0x1987ac.c) | \`snd\_timer\_id\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1987e4](0x1987e4.c) | \`FUN\_001987e4\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x198920](0x198920.c) | \`FUN\_00198920\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x198924](0x198924.c) | \`FUN\_00198924\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x198954](0x198954.c) | \`snd\_timer\_query\_hw\_open\` | 功能未能确认；可见对 open64、fcntl 的调用。 | 未确认 | — |
| [0x198a60](0x198a60.c) | \`\_snd\_timer\_query\_hw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x198b48](0x198b48.c) | \`snd\_rawmidi\_close\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_dlclose 的调用。 | 未确认 | 子程序不返回 |
| [0x198bbc](0x198bbc.c) | \`snd\_rawmidi\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198bf4](0x198bf4.c) | \`snd\_rawmidi\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198c2c](0x198c2c.c) | \`snd\_rawmidi\_stream\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198c64](0x198c64.c) | \`snd\_rawmidi\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198c9c](0x198c9c.c) | \`snd\_rawmidi\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198d00](0x198d00.c) | \`snd\_rawmidi\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198d5c](0x198d5c.c) | \`snd\_rawmidi\_nonblock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198dfc](0x198dfc.c) | \`snd\_rawmidi\_info\_sizeof\` | 直接返回常量 0x10c。 | 已注释 | — |
| [0x198e04](0x198e04.c) | \`snd\_rawmidi\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x198e64](0x198e64.c) | \`snd\_rawmidi\_info\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198e98](0x198e98.c) | \`snd\_rawmidi\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x198ee0](0x198ee0.c) | \`snd\_rawmidi\_info\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198f18](0x198f18.c) | \`snd\_rawmidi\_info\_get\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198f50](0x198f50.c) | \`snd\_rawmidi\_info\_get\_stream\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198f88](0x198f88.c) | \`snd\_rawmidi\_info\_get\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198fc0](0x198fc0.c) | \`snd\_rawmidi\_info\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x198ff8](0x198ff8.c) | \`snd\_rawmidi\_info\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199030](0x199030.c) | \`snd\_rawmidi\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199068](0x199068.c) | \`snd\_rawmidi\_info\_get\_subdevice\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1990a0](0x1990a0.c) | \`snd\_rawmidi\_info\_get\_subdevices\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1990d8](0x1990d8.c) | \`snd\_rawmidi\_info\_get\_subdevices\_avail\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199110](0x199110.c) | \`snd\_rawmidi\_info\_set\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199148](0x199148.c) | \`snd\_rawmidi\_info\_set\_subdevice\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199180](0x199180.c) | \`snd\_rawmidi\_info\_set\_stream\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1991b8](0x1991b8.c) | \`snd\_rawmidi\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x199220](0x199220.c) | \`snd\_rawmidi\_params\_sizeof\` | 直接返回常量 0x30。 | 已注释 | — |
| [0x199228](0x199228.c) | \`snd\_rawmidi\_params\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x199288](0x199288.c) | \`snd\_rawmidi\_params\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1992bc](0x1992bc.c) | \`snd\_rawmidi\_params\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199310](0x199310.c) | \`snd\_rawmidi\_params\_set\_buffer\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199388](0x199388.c) | \`snd\_rawmidi\_params\_get\_buffer\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1993c0](0x1993c0.c) | \`snd\_rawmidi\_params\_set\_avail\_min\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199438](0x199438.c) | \`snd\_rawmidi\_params\_get\_avail\_min\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199470](0x199470.c) | \`snd\_rawmidi\_params\_set\_no\_active\_sensing\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1994bc](0x1994bc.c) | \`snd\_rawmidi\_params\_get\_no\_active\_sensing\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1994f8](0x1994f8.c) | \`snd\_rawmidi\_params\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19959c](0x19959c.c) | \`FUN\_0019959c\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_search 的调用。 | 未确认 | 子程序不返回 |
| [0x199b18](0x199b18.c) | \`FUN\_00199b18\` | 功能未能确认；可见对 snd\_config\_search\_definition、snd\_config\_delete 的调用。 | 未确认 | — |
| [0x199bdc](0x199bdc.c) | \`snd\_rawmidi\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_update\_ref 的调用。 | 未确认 | 子程序不返回 |
| [0x199c80](0x199c80.c) | \`snd\_rawmidi\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199cd8](0x199cd8.c) | \`snd\_rawmidi\_params\_current\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199d5c](0x199d5c.c) | \`snd\_rawmidi\_status\_sizeof\` | 直接返回常量 0x38。 | 已注释 | — |
| [0x199d64](0x199d64.c) | \`snd\_rawmidi\_status\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x199dc4](0x199dc4.c) | \`snd\_rawmidi\_status\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199df8](0x199df8.c) | \`snd\_rawmidi\_status\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x199e40](0x199e40.c) | \`snd\_rawmidi\_status\_get\_tstamp\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199e84](0x199e84.c) | \`snd\_rawmidi\_status\_get\_avail\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199ebc](0x199ebc.c) | \`snd\_rawmidi\_status\_get\_xruns\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x199ef4](0x199ef4.c) | \`snd\_rawmidi\_status\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x199f5c](0x199f5c.c) | \`snd\_rawmidi\_drop\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x199f98](0x199f98.c) | \`snd\_rawmidi\_drain\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x199fd4](0x199fd4.c) | \`snd\_rawmidi\_write\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x19a070](0x19a070.c) | \`snd\_rawmidi\_read\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x19a110](0x19a110.c) | \`FUN\_0019a110\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a194](0x19a194.c) | \`FUN\_0019a194\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a21c](0x19a21c.c) | \`FUN\_0019a21c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a2a4](0x19a2a4.c) | \`FUN\_0019a2a4\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a32c](0x19a32c.c) | \`FUN\_0019a32c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a3b4](0x19a3b4.c) | \`FUN\_0019a3b4\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a440](0x19a440.c) | \`FUN\_0019a440\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a470](0x19a470.c) | \`FUN\_0019a470\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a548](0x19a548.c) | \`FUN\_0019a548\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19a578](0x19a578.c) | \`snd\_rawmidi\_hw\_open\` | 功能未能确认；可见对 snd\_ctl\_hw\_open、sprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x19a9ac](0x19a9ac.c) | \`\_snd\_rawmidi\_hw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x19ab30](0x19ab30.c) | \`FUN\_0019ab30\` | 功能未能确认；可见对 snd\_seq\_close、snd\_midi\_event\_free 的调用。 | 未确认 | — |
| [0x19ab7c](0x19ab7c.c) | \`FUN\_0019ab7c\` | 功能未能确认；可见对 snd\_seq\_event\_input\_pending、snd\_seq\_event\_input 的调用。 | 未确认 | — |
| [0x19acac](0x19acac.c) | \`FUN\_0019acac\` | 功能未能确认；可见对 snd\_seq\_event\_output、snd\_midi\_event\_encode 的调用。 | 未确认 | — |
| [0x19ad9c](0x19ad9c.c) | \`FUN\_0019ad9c\` | 功能未能确认；可见对 snd\_seq\_drop\_output、snd\_midi\_event\_reset\_encode 的调用。 | 未确认 | — |
| [0x19adec](0x19adec.c) | \`FUN\_0019adec\` | 功能未能确认；可见对 snd\_seq\_event\_output、snd\_seq\_drain\_output 的调用。 | 未确认 | — |
| [0x19ae70](0x19ae70.c) | \`FUN\_0019ae70\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x19aee4](0x19aee4.c) | \`FUN\_0019aee4\` | 功能未能确认；可见对 snd\_seq\_get\_input\_buffer\_size、snd\_seq\_set\_input\_buffer\_size 的调用。 | 未确认 | — |
| [0x19afa4](0x19afa4.c) | \`snd\_rawmidi\_virtual\_open\` | 功能未能确认；可见对 calloc、snd\_seq\_close 的调用。 | 未确认 | — |
| [0x19b190](0x19b190.c) | \`\_snd\_rawmidi\_virtual\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x19b380](0x19b380.c) | \`FUN\_0019b380\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_search 的调用。 | 未确认 | — |
| [0x19b834](0x19b834.c) | \`FUN\_0019b834\` | 功能未能确认；可见对 snd\_config\_search\_definition、snd\_config\_delete 的调用。 | 未确认 | — |
| [0x19b8ec](0x19b8ec.c) | \`snd\_hwdep\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_update\_ref 的调用。 | 未确认 | 子程序不返回 |
| [0x19b97c](0x19b97c.c) | \`snd\_hwdep\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19b9cc](0x19b9cc.c) | \`snd\_hwdep\_close\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_dlclose 的调用。 | 未确认 | 子程序不返回 |
| [0x19ba40](0x19ba40.c) | \`snd\_hwdep\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ba78](0x19ba78.c) | \`snd\_hwdep\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bab0](0x19bab0.c) | \`snd\_hwdep\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bae8](0x19bae8.c) | \`snd\_hwdep\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bb74](0x19bb74.c) | \`snd\_hwdep\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bbd0](0x19bbd0.c) | \`snd\_hwdep\_nonblock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bc44](0x19bc44.c) | \`snd\_hwdep\_info\_sizeof\` | 直接返回常量 0xdc。 | 已注释 | — |
| [0x19bc4c](0x19bc4c.c) | \`snd\_hwdep\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19bcac](0x19bcac.c) | \`snd\_hwdep\_info\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bce0](0x19bce0.c) | \`snd\_hwdep\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19bd28](0x19bd28.c) | \`snd\_hwdep\_info\_get\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bd60](0x19bd60.c) | \`snd\_hwdep\_info\_get\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bd98](0x19bd98.c) | \`snd\_hwdep\_info\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19bdd0](0x19bdd0.c) | \`snd\_hwdep\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19be08](0x19be08.c) | \`snd\_hwdep\_info\_get\_iface\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19be40](0x19be40.c) | \`snd\_hwdep\_info\_set\_device\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19be78](0x19be78.c) | \`snd\_hwdep\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x19bee0](0x19bee0.c) | \`snd\_hwdep\_ioctl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19bf1c](0x19bf1c.c) | \`snd\_hwdep\_write\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x19bfc4](0x19bfc4.c) | \`snd\_hwdep\_read\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x19c060](0x19c060.c) | \`snd\_hwdep\_dsp\_status\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x19c0d4](0x19c0d4.c) | \`snd\_hwdep\_dsp\_load\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x19c148](0x19c148.c) | \`snd\_hwdep\_dsp\_status\_sizeof\` | 直接返回常量 0x40。 | 已注释 | — |
| [0x19c150](0x19c150.c) | \`snd\_hwdep\_dsp\_status\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19c1b0](0x19c1b0.c) | \`snd\_hwdep\_dsp\_status\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c1e4](0x19c1e4.c) | \`snd\_hwdep\_dsp\_status\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c240](0x19c240.c) | \`snd\_hwdep\_dsp\_status\_get\_version\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c278](0x19c278.c) | \`snd\_hwdep\_dsp\_status\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c2b0](0x19c2b0.c) | \`snd\_hwdep\_dsp\_status\_get\_num\_dsps\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c2e8](0x19c2e8.c) | \`snd\_hwdep\_dsp\_status\_get\_dsp\_loaded\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c320](0x19c320.c) | \`snd\_hwdep\_dsp\_status\_get\_chip\_ready\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c358](0x19c358.c) | \`snd\_hwdep\_dsp\_image\_sizeof\` | 直接返回常量 0x60。 | 已注释 | — |
| [0x19c360](0x19c360.c) | \`snd\_hwdep\_dsp\_image\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19c3c0](0x19c3c0.c) | \`snd\_hwdep\_dsp\_image\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c3f4](0x19c3f4.c) | \`snd\_hwdep\_dsp\_image\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19c43c](0x19c43c.c) | \`snd\_hwdep\_dsp\_image\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c474](0x19c474.c) | \`snd\_hwdep\_dsp\_image\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c4ac](0x19c4ac.c) | \`snd\_hwdep\_dsp\_image\_get\_length\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c4e4](0x19c4e4.c) | \`snd\_hwdep\_dsp\_image\_get\_image\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c51c](0x19c51c.c) | \`snd\_hwdep\_dsp\_image\_set\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c554](0x19c554.c) | \`snd\_hwdep\_dsp\_image\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19c5b0](0x19c5b0.c) | \`snd\_hwdep\_dsp\_image\_set\_length\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c5e8](0x19c5e8.c) | \`snd\_hwdep\_dsp\_image\_set\_image\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19c620](0x19c620.c) | \`FUN\_0019c620\` | 功能未能确认；可见对 \_\_assert\_fail、ioctl 的调用。 | 未确认 | 子程序不返回 |
| [0x19c678](0x19c678.c) | \`FUN\_0019c678\` | 功能未能确认；可见对 \_\_assert\_fail、ioctl 的调用。 | 未确认 | 子程序不返回 |
| [0x19c6e4](0x19c6e4.c) | \`FUN\_0019c6e4\` | 功能未能确认；可见对 \_\_assert\_fail、close 的调用。 | 未确认 | 子程序不返回 |
| [0x19c73c](0x19c73c.c) | \`FUN\_0019c73c\` | 功能未能确认；可见对 \_\_assert\_fail、read 的调用。 | 未确认 | 子程序不返回 |
| [0x19c79c](0x19c79c.c) | \`FUN\_0019c79c\` | 功能未能确认；可见对 \_\_assert\_fail、write 的调用。 | 未确认 | 子程序不返回 |
| [0x19c7fc](0x19c7fc.c) | \`FUN\_0019c7fc\` | 功能未能确认；可见对 \_\_assert\_fail、fcntl 的调用。 | 未确认 | 子程序不返回 |
| [0x19c890](0x19c890.c) | \`snd\_hwdep\_hw\_open\` | 功能未能确认；可见对 \_\_assert\_fail、sprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x19ca18](0x19ca18.c) | \`\_snd\_hwdep\_hw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x19cba0](0x19cba0.c) | \`FUN\_0019cba0\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19cc1c](0x19cc1c.c) | \`FUN\_0019cc1c\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19cc94](0x19cc94.c) | \`FUN\_0019cc94\` | 功能未能确认；可见对 open64、fcntl 的调用。 | 未确认 | — |
| [0x19cccc](0x19cccc.c) | \`FUN\_0019cccc\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x19cce8](0x19cce8.c) | \`FUN\_0019cce8\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cd20](0x19cd20.c) | \`FUN\_0019cd20\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cd80](0x19cd80.c) | \`FUN\_0019cd80\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cdb8](0x19cdb8.c) | \`FUN\_0019cdb8\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cdf0](0x19cdf0.c) | \`FUN\_0019cdf0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19ce28](0x19ce28.c) | \`FUN\_0019ce28\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19ce60](0x19ce60.c) | \`FUN\_0019ce60\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19ce98](0x19ce98.c) | \`FUN\_0019ce98\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19ced0](0x19ced0.c) | \`FUN\_0019ced0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cf08](0x19cf08.c) | \`FUN\_0019cf08\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cf40](0x19cf40.c) | \`FUN\_0019cf40\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cf78](0x19cf78.c) | \`FUN\_0019cf78\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cfb0](0x19cfb0.c) | \`FUN\_0019cfb0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19cfe8](0x19cfe8.c) | \`FUN\_0019cfe8\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d020](0x19d020.c) | \`FUN\_0019d020\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d058](0x19d058.c) | \`FUN\_0019d058\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d090](0x19d090.c) | \`FUN\_0019d090\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d0c8](0x19d0c8.c) | \`FUN\_0019d0c8\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d100](0x19d100.c) | \`FUN\_0019d100\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d138](0x19d138.c) | \`FUN\_0019d138\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d170](0x19d170.c) | \`FUN\_0019d170\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d1a8](0x19d1a8.c) | \`FUN\_0019d1a8\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d1e0](0x19d1e0.c) | \`FUN\_0019d1e0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d218](0x19d218.c) | \`FUN\_0019d218\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d250](0x19d250.c) | \`FUN\_0019d250\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d288](0x19d288.c) | \`FUN\_0019d288\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d2c0](0x19d2c0.c) | \`FUN\_0019d2c0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x19d320](0x19d320.c) | \`FUN\_0019d320\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19d350](0x19d350.c) | \`FUN\_0019d350\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19d428](0x19d428.c) | \`FUN\_0019d428\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x19d458](0x19d458.c) | \`snd\_seq\_hw\_open\` | 功能未能确认；可见对 \_\_assert\_fail、close 的调用。 | 未确认 | 子程序不返回 |
| [0x19d78c](0x19d78c.c) | \`\_snd\_seq\_hw\_open\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x19d848](0x19d848.c) | \`FUN\_0019d848\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x19d88c](0x19d88c.c) | \`FUN\_0019d88c\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_search 的调用。 | 未确认 | — |
| [0x19dd38](0x19dd38.c) | \`FUN\_0019dd38\` | 功能未能确认；可见对 snd\_config\_search\_definition、snd1\_config\_set\_hop 的调用。 | 未确认 | — |
| [0x19de10](0x19de10.c) | \`FUN\_0019de10\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x19de8c](0x19de8c.c) | \`snd\_seq\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19dec4](0x19dec4.c) | \`snd\_seq\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19defc](0x19defc.c) | \`snd\_seq\_open\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_config\_update\_ref 的调用。 | 未确认 | 子程序不返回 |
| [0x19dfa0](0x19dfa0.c) | \`snd\_seq\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19dff8](0x19dff8.c) | \`\_snd\_seq\_open\_lconf\` | 功能未能确认；可见对 \_\_assert\_fail、snd1\_config\_check\_hop 的调用。 | 未确认 | 子程序不返回 |
| [0x19e0a0](0x19e0a0.c) | \`snd\_seq\_close\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_dlclose 的调用。 | 未确认 | 子程序不返回 |
| [0x19e12c](0x19e12c.c) | \`snd\_seq\_poll\_descriptors\_count\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e1e0](0x19e1e0.c) | \`snd\_seq\_poll\_descriptors\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e2b4](0x19e2b4.c) | \`snd\_seq\_poll\_descriptors\_revents\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e310](0x19e310.c) | \`snd\_seq\_nonblock\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e384](0x19e384.c) | \`snd\_seq\_client\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e3bc](0x19e3bc.c) | \`snd\_seq\_get\_output\_buffer\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e404](0x19e404.c) | \`snd\_seq\_get\_input\_buffer\_size\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e454](0x19e454.c) | \`snd\_seq\_system\_info\_sizeof\` | 直接返回常量 0x30。 | 已注释 | — |
| [0x19e45c](0x19e45c.c) | \`snd\_seq\_system\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19e4bc](0x19e4bc.c) | \`snd\_seq\_system\_info\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x19e4c0](0x19e4c0.c) | \`snd\_seq\_system\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e514](0x19e514.c) | \`snd\_seq\_system\_info\_get\_queues\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e54c](0x19e54c.c) | \`snd\_seq\_system\_info\_get\_clients\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e584](0x19e584.c) | \`snd\_seq\_system\_info\_get\_ports\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e5bc](0x19e5bc.c) | \`snd\_seq\_system\_info\_get\_channels\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e5f4](0x19e5f4.c) | \`snd\_seq\_system\_info\_get\_cur\_clients\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e62c](0x19e62c.c) | \`snd\_seq\_system\_info\_get\_cur\_queues\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e664](0x19e664.c) | \`snd\_seq\_system\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19e6a8](0x19e6a8.c) | \`snd\_seq\_client\_info\_sizeof\` | 直接返回常量 0xbc。 | 已注释 | — |
| [0x19e6b0](0x19e6b0.c) | \`snd\_seq\_client\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19e710](0x19e710.c) | \`snd\_seq\_client\_info\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x19e714](0x19e714.c) | \`snd\_seq\_client\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19e75c](0x19e75c.c) | \`snd\_seq\_client\_info\_get\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e794](0x19e794.c) | \`snd\_seq\_client\_info\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e7cc](0x19e7cc.c) | \`snd\_seq\_client\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e804](0x19e804.c) | \`snd\_seq\_client\_info\_get\_broadcast\_filter\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e840](0x19e840.c) | \`snd\_seq\_client\_info\_get\_error\_bounce\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e87c](0x19e87c.c) | \`snd\_seq\_client\_info\_get\_card\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e8b4](0x19e8b4.c) | \`snd\_seq\_client\_info\_get\_pid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e8ec](0x19e8ec.c) | \`snd\_seq\_client\_info\_get\_event\_filter\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e930](0x19e930.c) | \`snd\_seq\_client\_info\_event\_filter\_clear\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e97c](0x19e97c.c) | \`snd\_seq\_client\_info\_get\_num\_ports\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e9b4](0x19e9b4.c) | \`snd\_seq\_client\_info\_get\_event\_lost\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19e9ec](0x19e9ec.c) | \`snd\_seq\_client\_info\_set\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ea24](0x19ea24.c) | \`snd\_seq\_client\_info\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19ea68](0x19ea68.c) | \`snd\_seq\_client\_info\_set\_broadcast\_filter\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19eab4](0x19eab4.c) | \`snd\_seq\_client\_info\_set\_error\_bounce\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19eb00](0x19eb00.c) | \`snd\_seq\_client\_info\_set\_event\_filter\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19eb64](0x19eb64.c) | \`snd\_seq\_get\_any\_client\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19ebe8](0x19ebe8.c) | \`snd\_seq\_get\_client\_info\` | 将调用转交给 snd\_seq\_get\_any\_client\_info。 | 已注释 | — |
| [0x19ebf4](0x19ebf4.c) | \`snd\_seq\_set\_client\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19ec48](0x19ec48.c) | \`snd\_seq\_query\_next\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19ec8c](0x19ec8c.c) | \`snd\_seq\_port\_info\_sizeof\` | 直接返回常量 0xa8。 | 已注释 | — |
| [0x19ec94](0x19ec94.c) | \`snd\_seq\_port\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19ecf4](0x19ecf4.c) | \`snd\_seq\_port\_info\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x19ecf8](0x19ecf8.c) | \`snd\_seq\_port\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19ed40](0x19ed40.c) | \`snd\_seq\_port\_info\_get\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ed78](0x19ed78.c) | \`snd\_seq\_port\_info\_get\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19edb0](0x19edb0.c) | \`snd\_seq\_port\_info\_get\_addr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ede4](0x19ede4.c) | \`snd\_seq\_port\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ee1c](0x19ee1c.c) | \`snd\_seq\_port\_info\_get\_capability\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ee54](0x19ee54.c) | \`snd\_seq\_port\_info\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ee8c](0x19ee8c.c) | \`snd\_seq\_port\_info\_get\_read\_use\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19eec4](0x19eec4.c) | \`snd\_seq\_port\_info\_get\_write\_use\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19eefc](0x19eefc.c) | \`snd\_seq\_port\_info\_get\_midi\_channels\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ef34](0x19ef34.c) | \`snd\_seq\_port\_info\_get\_midi\_voices\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ef6c](0x19ef6c.c) | \`snd\_seq\_port\_info\_get\_synth\_voices\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19efa4](0x19efa4.c) | \`snd\_seq\_port\_info\_get\_port\_specified\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19efe0](0x19efe0.c) | \`snd\_seq\_port\_info\_get\_timestamping\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f01c](0x19f01c.c) | \`snd\_seq\_port\_info\_get\_timestamp\_real\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f058](0x19f058.c) | \`snd\_seq\_port\_info\_get\_timestamp\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f090](0x19f090.c) | \`snd\_seq\_port\_info\_set\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f0c8](0x19f0c8.c) | \`snd\_seq\_port\_info\_set\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f100](0x19f100.c) | \`snd\_seq\_port\_info\_set\_addr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f13c](0x19f13c.c) | \`snd\_seq\_port\_info\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19f180](0x19f180.c) | \`snd\_seq\_port\_info\_set\_capability\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f1b8](0x19f1b8.c) | \`snd\_seq\_port\_info\_set\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f1f0](0x19f1f0.c) | \`snd\_seq\_port\_info\_set\_midi\_channels\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f228](0x19f228.c) | \`snd\_seq\_port\_info\_set\_midi\_voices\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f260](0x19f260.c) | \`snd\_seq\_port\_info\_set\_synth\_voices\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f298](0x19f298.c) | \`snd\_seq\_port\_info\_set\_port\_specified\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f2e4](0x19f2e4.c) | \`snd\_seq\_port\_info\_set\_timestamping\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f330](0x19f330.c) | \`snd\_seq\_port\_info\_set\_timestamp\_real\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f37c](0x19f37c.c) | \`snd\_seq\_port\_info\_set\_timestamp\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f3b4](0x19f3b4.c) | \`snd\_seq\_create\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19f400](0x19f400.c) | \`snd\_seq\_delete\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f484](0x19f484.c) | \`snd\_seq\_get\_any\_port\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19f518](0x19f518.c) | \`snd\_seq\_get\_port\_info\` | 将调用转交给 snd\_seq\_get\_any\_port\_info。 | 已注释 | — |
| [0x19f528](0x19f528.c) | \`snd\_seq\_set\_port\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19f580](0x19f580.c) | \`snd\_seq\_query\_next\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19f5c4](0x19f5c4.c) | \`snd\_seq\_port\_subscribe\_sizeof\` | 直接返回常量 0x50。 | 已注释 | — |
| [0x19f5cc](0x19f5cc.c) | \`snd\_seq\_port\_subscribe\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19f62c](0x19f62c.c) | \`snd\_seq\_port\_subscribe\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x19f630](0x19f630.c) | \`snd\_seq\_port\_subscribe\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19f678](0x19f678.c) | \`snd\_seq\_port\_subscribe\_get\_sender\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f6ac](0x19f6ac.c) | \`snd\_seq\_port\_subscribe\_get\_dest\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f6e4](0x19f6e4.c) | \`snd\_seq\_port\_subscribe\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f71c](0x19f71c.c) | \`snd\_seq\_port\_subscribe\_get\_exclusive\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f758](0x19f758.c) | \`snd\_seq\_port\_subscribe\_get\_time\_update\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f794](0x19f794.c) | \`snd\_seq\_port\_subscribe\_get\_time\_real\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f7d0](0x19f7d0.c) | \`snd\_seq\_port\_subscribe\_set\_sender\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f80c](0x19f80c.c) | \`snd\_seq\_port\_subscribe\_set\_dest\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f848](0x19f848.c) | \`snd\_seq\_port\_subscribe\_set\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f880](0x19f880.c) | \`snd\_seq\_port\_subscribe\_set\_exclusive\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f8cc](0x19f8cc.c) | \`snd\_seq\_port\_subscribe\_set\_time\_update\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f918](0x19f918.c) | \`snd\_seq\_port\_subscribe\_set\_time\_real\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19f964](0x19f964.c) | \`snd\_seq\_get\_port\_subscription\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19f9a8](0x19f9a8.c) | \`snd\_seq\_subscribe\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19f9ec](0x19f9ec.c) | \`snd\_seq\_unsubscribe\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19fa30](0x19fa30.c) | \`snd\_seq\_query\_subscribe\_sizeof\` | 直接返回常量 0x58。 | 已注释 | — |
| [0x19fa38](0x19fa38.c) | \`snd\_seq\_query\_subscribe\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19fa98](0x19fa98.c) | \`snd\_seq\_query\_subscribe\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x19fa9c](0x19fa9c.c) | \`snd\_seq\_query\_subscribe\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19fae4](0x19fae4.c) | \`snd\_seq\_query\_subscribe\_get\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fb1c](0x19fb1c.c) | \`snd\_seq\_query\_subscribe\_get\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fb54](0x19fb54.c) | \`snd\_seq\_query\_subscribe\_get\_root\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fb88](0x19fb88.c) | \`snd\_seq\_query\_subscribe\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fbc0](0x19fbc0.c) | \`snd\_seq\_query\_subscribe\_get\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fbf8](0x19fbf8.c) | \`snd\_seq\_query\_subscribe\_get\_num\_subs\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fc30](0x19fc30.c) | \`snd\_seq\_query\_subscribe\_get\_addr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fc68](0x19fc68.c) | \`snd\_seq\_query\_subscribe\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fca0](0x19fca0.c) | \`snd\_seq\_query\_subscribe\_get\_exclusive\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fcdc](0x19fcdc.c) | \`snd\_seq\_query\_subscribe\_get\_time\_update\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fd18](0x19fd18.c) | \`snd\_seq\_query\_subscribe\_get\_time\_real\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fd54](0x19fd54.c) | \`snd\_seq\_query\_subscribe\_set\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fd8c](0x19fd8c.c) | \`snd\_seq\_query\_subscribe\_set\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fdc4](0x19fdc4.c) | \`snd\_seq\_query\_subscribe\_set\_root\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fe00](0x19fe00.c) | \`snd\_seq\_query\_subscribe\_set\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fe38](0x19fe38.c) | \`snd\_seq\_query\_subscribe\_set\_index\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19fe70](0x19fe70.c) | \`snd\_seq\_query\_port\_subscribers\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x19feb4](0x19feb4.c) | \`snd\_seq\_queue\_info\_sizeof\` | 直接返回常量 0x8c。 | 已注释 | — |
| [0x19febc](0x19febc.c) | \`snd\_seq\_queue\_info\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x19ff1c](0x19ff1c.c) | \`snd\_seq\_queue\_info\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x19ff20](0x19ff20.c) | \`snd\_seq\_queue\_info\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x19ff68](0x19ff68.c) | \`snd\_seq\_queue\_info\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ffa0](0x19ffa0.c) | \`snd\_seq\_queue\_info\_get\_name\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x19ffd8](0x19ffd8.c) | \`snd\_seq\_queue\_info\_get\_owner\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0010](0x1a0010.c) | \`snd\_seq\_queue\_info\_get\_locked\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a004c](0x1a004c.c) | \`snd\_seq\_queue\_info\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0084](0x1a0084.c) | \`snd\_seq\_queue\_info\_set\_name\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1a00c8](0x1a00c8.c) | \`snd\_seq\_queue\_info\_set\_owner\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0100](0x1a0100.c) | \`snd\_seq\_queue\_info\_set\_locked\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0140](0x1a0140.c) | \`snd\_seq\_queue\_info\_set\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0178](0x1a0178.c) | \`snd\_seq\_create\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a01e0](0x1a01e0.c) | \`snd\_seq\_alloc\_named\_queue\` | 功能未能确认；可见对 strncpy、snd\_seq\_create\_queue 的调用。 | 未确认 | — |
| [0x1a0244](0x1a0244.c) | \`snd\_seq\_alloc\_queue\` | 将调用转交给 snd\_seq\_alloc\_named\_queue。 | 已注释 | — |
| [0x1a024c](0x1a024c.c) | \`snd\_seq\_free\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a02c8](0x1a02c8.c) | \`snd\_seq\_get\_queue\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a0314](0x1a0314.c) | \`snd\_seq\_set\_queue\_info\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a0360](0x1a0360.c) | \`snd\_seq\_query\_named\_queue\` | 功能未能确认；可见对 \_\_assert\_fail、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1a03d8](0x1a03d8.c) | \`snd\_seq\_get\_queue\_usage\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0448](0x1a0448.c) | \`snd\_seq\_set\_queue\_usage\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a04bc](0x1a04bc.c) | \`snd\_seq\_queue\_status\_sizeof\` | 直接返回常量 0x5c。 | 已注释 | — |
| [0x1a04c4](0x1a04c4.c) | \`snd\_seq\_queue\_status\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0524](0x1a0524.c) | \`snd\_seq\_queue\_status\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1a0528](0x1a0528.c) | \`snd\_seq\_queue\_status\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0570](0x1a0570.c) | \`snd\_seq\_queue\_status\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a05a8](0x1a05a8.c) | \`snd\_seq\_queue\_status\_get\_events\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a05e0](0x1a05e0.c) | \`snd\_seq\_queue\_status\_get\_tick\_time\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0618](0x1a0618.c) | \`snd\_seq\_queue\_status\_get\_real\_time\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0650](0x1a0650.c) | \`snd\_seq\_queue\_status\_get\_status\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0688](0x1a0688.c) | \`snd\_seq\_get\_queue\_status\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a06f0](0x1a06f0.c) | \`snd\_seq\_queue\_tempo\_sizeof\` | 直接返回常量 0x2c。 | 已注释 | — |
| [0x1a06f8](0x1a06f8.c) | \`snd\_seq\_queue\_tempo\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0758](0x1a0758.c) | \`snd\_seq\_queue\_tempo\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1a075c](0x1a075c.c) | \`snd\_seq\_queue\_tempo\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a07b8](0x1a07b8.c) | \`snd\_seq\_queue\_tempo\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a07f0](0x1a07f0.c) | \`snd\_seq\_queue\_tempo\_get\_tempo\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0828](0x1a0828.c) | \`snd\_seq\_queue\_tempo\_get\_ppq\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0860](0x1a0860.c) | \`snd\_seq\_queue\_tempo\_get\_skew\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0898](0x1a0898.c) | \`snd\_seq\_queue\_tempo\_get\_skew\_base\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a08d0](0x1a08d0.c) | \`snd\_seq\_queue\_tempo\_set\_tempo\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0908](0x1a0908.c) | \`snd\_seq\_queue\_tempo\_set\_ppq\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0940](0x1a0940.c) | \`snd\_seq\_queue\_tempo\_set\_skew\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0978](0x1a0978.c) | \`snd\_seq\_queue\_tempo\_set\_skew\_base\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a09b0](0x1a09b0.c) | \`snd\_seq\_get\_queue\_tempo\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a0a0c](0x1a0a0c.c) | \`snd\_seq\_set\_queue\_tempo\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a0a58](0x1a0a58.c) | \`snd\_seq\_queue\_timer\_sizeof\` | 直接返回常量 0x60。 | 已注释 | — |
| [0x1a0a60](0x1a0a60.c) | \`snd\_seq\_queue\_timer\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0ac0](0x1a0ac0.c) | \`snd\_seq\_queue\_timer\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1a0ac4](0x1a0ac4.c) | \`snd\_seq\_queue\_timer\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0b0c](0x1a0b0c.c) | \`snd\_seq\_queue\_timer\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0b44](0x1a0b44.c) | \`snd\_seq\_queue\_timer\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0b7c](0x1a0b7c.c) | \`snd\_seq\_queue\_timer\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0bb4](0x1a0bb4.c) | \`snd\_seq\_queue\_timer\_get\_resolution\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0bec](0x1a0bec.c) | \`snd\_seq\_queue\_timer\_set\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0c24](0x1a0c24.c) | \`snd\_seq\_queue\_timer\_set\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0c70](0x1a0c70.c) | \`snd\_seq\_queue\_timer\_set\_resolution\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0ca8](0x1a0ca8.c) | \`snd\_seq\_get\_queue\_timer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a0d14](0x1a0d14.c) | \`snd\_seq\_set\_queue\_timer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a0d60](0x1a0d60.c) | \`snd\_seq\_create\_event\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x1a0d6c](0x1a0d6c.c) | \`snd\_seq\_free\_event\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a0d74](0x1a0d74.c) | \`snd\_seq\_event\_length\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0dc8](0x1a0dc8.c) | \`snd\_seq\_event\_output\_buffer\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_event\_length 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0eb8](0x1a0eb8.c) | \`snd\_seq\_event\_output\_direct\` | 功能未能确认；可见对 snd\_seq\_event\_length、memcpy 的调用。 | 未确认 | — |
| [0x1a0f5c](0x1a0f5c.c) | \`snd\_seq\_event\_output\_pending\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0f94](0x1a0f94.c) | \`snd\_seq\_drain\_output\` | 功能未能确认；可见对 \_\_assert\_fail、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1030](0x1a1030.c) | \`snd\_seq\_event\_output\` | 功能未能确认；可见对 snd\_seq\_event\_output\_buffer、snd\_seq\_drain\_output 的调用。 | 未确认 | — |
| [0x1a107c](0x1a107c.c) | \`snd\_seq\_extract\_output\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_event\_length 的调用。 | 未确认 | 子程序不返回 |
| [0x1a115c](0x1a115c.c) | \`snd\_seq\_event\_input\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a122c](0x1a122c.c) | \`snd\_seq\_event\_input\_pending\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1a12dc](0x1a12dc.c) | \`snd\_seq\_drop\_output\_buffer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1318](0x1a1318.c) | \`snd\_seq\_drop\_input\_buffer\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1354](0x1a1354.c) | \`snd\_seq\_remove\_events\_sizeof\` | 直接返回常量 0x40。 | 已注释 | — |
| [0x1a135c](0x1a135c.c) | \`snd\_seq\_remove\_events\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1a13bc](0x1a13bc.c) | \`snd\_seq\_remove\_events\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1a13c0](0x1a13c0.c) | \`snd\_seq\_remove\_events\_copy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a141c](0x1a141c.c) | \`snd\_seq\_remove\_events\_get\_condition\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1454](0x1a1454.c) | \`snd\_seq\_remove\_events\_get\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a148c](0x1a148c.c) | \`snd\_seq\_remove\_events\_get\_time\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a14c4](0x1a14c4.c) | \`snd\_seq\_remove\_events\_get\_dest\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a14fc](0x1a14fc.c) | \`snd\_seq\_remove\_events\_get\_channel\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1534](0x1a1534.c) | \`snd\_seq\_remove\_events\_get\_event\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a156c](0x1a156c.c) | \`snd\_seq\_remove\_events\_get\_tag\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a15a4](0x1a15a4.c) | \`snd\_seq\_remove\_events\_set\_condition\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a15dc](0x1a15dc.c) | \`snd\_seq\_remove\_events\_set\_queue\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1614](0x1a1614.c) | \`snd\_seq\_remove\_events\_set\_time\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1650](0x1a1650.c) | \`snd\_seq\_remove\_events\_set\_dest\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a168c](0x1a168c.c) | \`snd\_seq\_remove\_events\_set\_channel\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a16c4](0x1a16c4.c) | \`snd\_seq\_remove\_events\_set\_event\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a16fc](0x1a16fc.c) | \`snd\_seq\_remove\_events\_set\_tag\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1734](0x1a1734.c) | \`snd\_seq\_remove\_events\` | 功能未能确认；可见对 snd\_seq\_drop\_input\_buffer、snd\_seq\_drop\_output\_buffer 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a18c0](0x1a18c0.c) | \`snd\_seq\_drop\_output\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_remove\_events 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1920](0x1a1920.c) | \`snd\_seq\_set\_output\_buffer\_size\` | 功能未能确认；可见对 snd\_seq\_drop\_output、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1a19e0](0x1a19e0.c) | \`snd\_seq\_drop\_input\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_remove\_events 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1a40](0x1a1a40.c) | \`snd\_seq\_set\_input\_buffer\_size\` | 功能未能确认；可见对 snd\_seq\_drop\_input、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1b0c](0x1a1b0c.c) | \`snd\_seq\_client\_pool\_sizeof\` | 直接返回常量 0x58。 | 已注释 | — |
| [0x1a1b14](0x1a1b14.c) | \`snd\_seq\_client\_pool\_malloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1b74](0x1a1b74.c) | \`snd\_seq\_client\_pool\_free\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1a1b78](0x1a1b78.c) | \`snd\_seq\_client\_pool\_copy\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1bc0](0x1a1bc0.c) | \`snd\_seq\_client\_pool\_get\_client\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1bf8](0x1a1bf8.c) | \`snd\_seq\_client\_pool\_get\_output\_pool\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1c30](0x1a1c30.c) | \`snd\_seq\_client\_pool\_get\_input\_pool\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1c68](0x1a1c68.c) | \`snd\_seq\_client\_pool\_get\_output\_room\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1ca0](0x1a1ca0.c) | \`snd\_seq\_client\_pool\_get\_output\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1cd8](0x1a1cd8.c) | \`snd\_seq\_client\_pool\_get\_input\_free\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1d10](0x1a1d10.c) | \`snd\_seq\_client\_pool\_set\_output\_pool\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1d48](0x1a1d48.c) | \`snd\_seq\_client\_pool\_set\_input\_pool\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1d80](0x1a1d80.c) | \`snd\_seq\_client\_pool\_set\_output\_room\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1db8](0x1a1db8.c) | \`snd\_seq\_get\_client\_pool\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a1e04](0x1a1e04.c) | \`snd\_seq\_set\_client\_pool\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1a1e50](0x1a1e50.c) | \`snd\_seq\_set\_bit\` | 功能未能确认。 | 未确认 | — |
| [0x1a1e74](0x1a1e74.c) | \`snd\_seq\_client\_info\_event\_filter\_add\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_set\_bit 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1ec0](0x1a1ec0.c) | \`snd\_seq\_unset\_bit\` | 功能未能确认。 | 未确认 | — |
| [0x1a1ee4](0x1a1ee4.c) | \`snd\_seq\_client\_info\_event\_filter\_del\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_unset\_bit 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1f24](0x1a1f24.c) | \`snd\_seq\_change\_bit\` | 功能未能确认。 | 未确认 | — |
| [0x1a1f54](0x1a1f54.c) | \`snd\_seq\_get\_bit\` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x1a1f6c](0x1a1f6c.c) | \`snd\_seq\_client\_info\_event\_filter\_check\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_get\_bit 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1fac](0x1a1fac.c) | \`snd\_seq\_control\_queue\` | 功能未能确认；可见对 snd\_seq\_event\_output 的调用。 | 未确认 | — |
| [0x1a1ff0](0x1a1ff0.c) | \`snd\_seq\_create\_simple\_port\` | 功能未能确认；可见对 strncpy、snd\_seq\_create\_port 的调用。 | 未确认 | — |
| [0x1a2074](0x1a2074.c) | \`snd\_seq\_delete\_simple\_port\` | 将调用转交给 snd\_seq\_delete\_port，不传入参数。 | 已注释 | — |
| [0x1a2078](0x1a2078.c) | \`snd\_seq\_connect\_from\` | 功能未能确认；可见对 snd\_seq\_client\_id、snd\_seq\_subscribe\_port 的调用。 | 未确认 | — |
| [0x1a20e4](0x1a20e4.c) | \`snd\_seq\_connect\_to\` | 功能未能确认；可见对 snd\_seq\_client\_id、SUB84 的调用。 | 未确认 | — |
| [0x1a2148](0x1a2148.c) | \`snd\_seq\_disconnect\_from\` | 功能未能确认；可见对 snd\_seq\_client\_id、snd\_seq\_unsubscribe\_port 的调用。 | 未确认 | — |
| [0x1a21b4](0x1a21b4.c) | \`snd\_seq\_disconnect\_to\` | 功能未能确认；可见对 snd\_seq\_client\_id、SUB84 的调用。 | 未确认 | — |
| [0x1a2218](0x1a2218.c) | \`snd\_seq\_set\_client\_name\` | 功能未能确认；可见对 snd\_seq\_get\_client\_info、strncpy 的调用。 | 未确认 | — |
| [0x1a226c](0x1a226c.c) | \`snd\_seq\_set\_client\_event\_filter\` | 功能未能确认；可见对 snd\_seq\_get\_client\_info、snd\_seq\_client\_info\_event\_filter\_add 的调用。 | 未确认 | — |
| [0x1a22bc](0x1a22bc.c) | \`snd\_seq\_set\_client\_pool\_output\` | 功能未能确认；可见对 snd\_seq\_get\_client\_pool、snd\_seq\_set\_client\_pool 的调用。 | 未确认 | — |
| [0x1a2304](0x1a2304.c) | \`snd\_seq\_set\_client\_pool\_output\_room\` | 功能未能确认；可见对 snd\_seq\_get\_client\_pool、snd\_seq\_set\_client\_pool 的调用。 | 未确认 | — |
| [0x1a234c](0x1a234c.c) | \`snd\_seq\_set\_client\_pool\_input\` | 功能未能确认；可见对 snd\_seq\_get\_client\_pool、snd\_seq\_set\_client\_pool 的调用。 | 未确认 | — |
| [0x1a2394](0x1a2394.c) | \`snd\_seq\_reset\_pool\_output\` | 将调用转交给 snd\_seq\_drop\_output，不传入参数。 | 已注释 | — |
| [0x1a2398](0x1a2398.c) | \`snd\_seq\_reset\_pool\_input\` | 将调用转交给 snd\_seq\_drop\_input，不传入参数。 | 已注释 | — |
| [0x1a239c](0x1a239c.c) | \`snd\_seq\_sync\_output\_queue\` | 功能未能确认；可见对 \_\_assert\_fail、snd\_seq\_get\_client\_pool 的调用。 | 未确认 | 子程序不返回 |
| [0x1a2450](0x1a2450.c) | \`snd\_seq\_parse\_address\` | 功能未能确认；可见对 \_\_assert\_fail、strpbrk 的调用。 | 未确认 | 子程序不返回 |
| [0x1a26e8](0x1a26e8.c) | \`FUN\_001a26e8\` | 功能未能确认；检查条件 param\_3 == 4。 | 未确认 | — |
| [0x1a27e4](0x1a27e4.c) | \`FUN\_001a27e4\` | 功能未能确认；检查条件 param\_3 == 8。 | 未确认 | — |
| [0x1a28d8](0x1a28d8.c) | \`snd\_midi\_event\_new\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1a2958](0x1a2958.c) | \`snd\_midi\_event\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1a2988](0x1a2988.c) | \`snd\_midi\_event\_no\_status\` | 功能未能确认。 | 未确认 | — |
| [0x1a2998](0x1a2998.c) | \`snd\_midi\_event\_reset\_encode\` | 功能未能确认；可见将 7 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1a29a8](0x1a29a8.c) | \`snd\_midi\_event\_reset\_decode\` | 将 0xff 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1a29b4](0x1a29b4.c) | \`snd\_midi\_event\_init\` | 功能未能确认；可见对 snd\_midi\_event\_reset\_encode、snd\_midi\_event\_reset\_decode 的调用。 | 未确认 | — |
| [0x1a29d8](0x1a29d8.c) | \`snd\_midi\_event\_resize\_buffer\` | 功能未能确认；可见将 7 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1a2a40](0x1a2a40.c) | \`snd\_midi\_event\_encode\_byte\` | 功能未能确认；可见将 7 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1a2c3c](0x1a2c3c.c) | \`snd\_midi\_event\_encode\` | 功能未能确认；可见对 snd\_midi\_event\_encode\_byte 的调用。 | 未确认 | — |
| [0x1a2cb8](0x1a2cb8.c) | \`snd\_midi\_event\_decode\` | 功能未能确认；可见对 snd\_midi\_event\_reset\_decode、memcpy 的调用。 | 未确认 | — |
| [0x1a2eb8](0x1a2eb8.c) | \`snd\_instr\_header\_sizeof\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2ec0](0x1a2ec0.c) | \`snd\_instr\_header\_malloc\` | 直接返回常量 0xfffffff4。 | 已注释 | — |
| [0x1a2ec8](0x1a2ec8.c) | \`snd\_instr\_header\_free\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2ecc](0x1a2ecc.c) | \`snd\_instr\_header\_copy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2ed0](0x1a2ed0.c) | \`snd\_instr\_header\_get\_id\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2ed8](0x1a2ed8.c) | \`snd\_instr\_header\_get\_cluster\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2ee0](0x1a2ee0.c) | \`snd\_instr\_header\_get\_cmd\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2ee8](0x1a2ee8.c) | \`snd\_instr\_header\_get\_len\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2ef0](0x1a2ef0.c) | \`snd\_instr\_header\_get\_name\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2ef8](0x1a2ef8.c) | \`snd\_instr\_header\_get\_type\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f00](0x1a2f00.c) | \`snd\_instr\_header\_get\_format\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f08](0x1a2f08.c) | \`snd\_instr\_header\_get\_alias\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f10](0x1a2f10.c) | \`snd\_instr\_header\_get\_data\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f18](0x1a2f18.c) | \`snd\_instr\_header\_get\_follow\_alias\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f20](0x1a2f20.c) | \`snd\_instr\_header\_set\_id\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f24](0x1a2f24.c) | \`snd\_instr\_header\_set\_cluster\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f28](0x1a2f28.c) | \`snd\_instr\_header\_set\_cmd\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f2c](0x1a2f2c.c) | \`snd\_instr\_header\_set\_len\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f30](0x1a2f30.c) | \`snd\_instr\_header\_set\_name\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f34](0x1a2f34.c) | \`snd\_instr\_header\_set\_type\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f38](0x1a2f38.c) | \`snd\_instr\_header\_set\_format\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f3c](0x1a2f3c.c) | \`snd\_instr\_header\_set\_alias\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f40](0x1a2f40.c) | \`snd\_instr\_header\_set\_follow\_alias\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2f44](0x1a2f44.c) | \`snd\_instr\_fm\_free\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f4c](0x1a2f4c.c) | \`snd\_instr\_fm\_convert\_to\_stream\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f54](0x1a2f54.c) | \`snd\_instr\_fm\_convert\_from\_stream\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f5c](0x1a2f5c.c) | \`snd\_instr\_iwffff\_open\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f64](0x1a2f64.c) | \`snd\_instr\_iwffff\_open\_rom\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f6c](0x1a2f6c.c) | \`snd\_instr\_iwffff\_open\_rom\_file\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f74](0x1a2f74.c) | \`snd\_instr\_iwffff\_close\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f7c](0x1a2f7c.c) | \`snd\_instr\_iwffff\_free\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2f84](0x1a2f84.c) | \`snd\_instr\_iwffff\_load\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f8c](0x1a2f8c.c) | \`snd\_instr\_iwffff\_convert\_to\_stream\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f94](0x1a2f94.c) | \`snd\_instr\_iwffff\_convert\_from\_stream\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2f9c](0x1a2f9c.c) | \`snd\_instr\_simple\_free\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2fa4](0x1a2fa4.c) | \`snd\_instr\_simple\_convert\_to\_stream\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2fac](0x1a2fac.c) | \`snd\_instr\_simple\_convert\_from\_stream\` | 直接返回常量 0xfffffffa。 | 已注释 | — |
| [0x1a2fb4](0x1a2fb4.c) | \`FUN\_001a2fb4\` | 功能未能确认；可见调用方 uc\_mgr\_free\_value。 | 未确认 | — |
| [0x1a2fc8](0x1a2fc8.c) | \`uc\_mgr\_error\` | 功能未能确认；可见对 fputs、vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1a306c](0x1a306c.c) | \`uc\_mgr\_stdout\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1a30f4](0x1a30f4.c) | \`uc\_mgr\_config\_load\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1a3208](0x1a3208.c) | \`uc\_mgr\_free\_value\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1a3264](0x1a3264.c) | \`uc\_mgr\_free\_dev\_list\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1a32b8](0x1a32b8.c) | \`uc\_mgr\_free\_sequence\_element\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1a32fc](0x1a32fc.c) | \`uc\_mgr\_free\_sequence\` | 功能未能确认；可见对 uc\_mgr\_free\_sequence\_element 的调用。 | 未确认 | — |
| [0x1a3340](0x1a3340.c) | \`uc\_mgr\_free\_transition\_element\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1a3370](0x1a3370.c) | \`uc\_mgr\_free\_transition\` | 功能未能确认；可见对 uc\_mgr\_free\_transition\_element 的调用。 | 未确认 | — |
| [0x1a33b4](0x1a33b4.c) | \`uc\_mgr\_free\_modifier\` | 功能未能确认；可见对 uc\_mgr\_free\_sequence、uc\_mgr\_free\_transition 的调用。 | 未确认 | — |
| [0x1a3438](0x1a3438.c) | \`uc\_mgr\_free\_device\` | 功能未能确认；可见对 uc\_mgr\_free\_sequence、uc\_mgr\_free\_transition 的调用。 | 未确认 | — |
| [0x1a34bc](0x1a34bc.c) | \`uc\_mgr\_free\_verb\` | 功能未能确认；可见对 uc\_mgr\_free\_sequence、uc\_mgr\_free\_transition 的调用。 | 未确认 | — |
| [0x1a35a0](0x1a35a0.c) | \`uc\_mgr\_free\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1a35cc](0x1a35cc.c) | \`FUN\_001a35cc\` | 功能未能确认；可见对 snd\_ctl\_card\_info\_sizeof、snd\_card\_next 的调用。 | 未确认 | — |
| [0x1a37f0](0x1a37f0.c) | \`FUN\_001a37f0\` | 功能未能确认；可见对 getenv、strnlen 的调用。 | 未确认 | — |
| [0x1a3920](0x1a3920.c) | \`FUN\_001a3920\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_get\_type 的调用。 | 未确认 | — |
| [0x1a3a7c](0x1a3a7c.c) | \`FUN\_001a3a7c\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1a3bdc](0x1a3bdc.c) | \`parse\_string\` | 解析 string。 | 已注释 | — |
| [0x1a3c18](0x1a3c18.c) | \`FUN\_001a3c18\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_get\_type 的调用。 | 未确认 | — |
| [0x1a3e28](0x1a3e28.c) | \`FUN\_001a3e28\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1a409c](0x1a409c.c) | \`parse\_is\_name\_safe\` | 解析 is\_name\_safe。 | 已注释 | — |
| [0x1a4104](0x1a4104.c) | \`parse\_get\_safe\_id\` | 解析 get\_safe\_id。 | 已注释 | — |
| [0x1a413c](0x1a413c.c) | \`find\_component\_dev\` | 查找 component\_dev。 | 已注释 | — |
| [0x1a420c](0x1a420c.c) | \`FUN\_001a420c\` | 功能未能确认；可见对 snd\_config\_get\_string、find\_component\_dev 的调用。 | 未确认 | — |
| [0x1a42a4](0x1a42a4.c) | \`FUN\_001a42a4\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1a47ac](0x1a47ac.c) | \`FUN\_001a47ac\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_get\_type 的调用。 | 未确认 | — |
| [0x1a4918](0x1a4918.c) | \`FUN\_001a4918\` | 功能未能确认；可见对 parse\_get\_safe\_id、parse\_is\_name\_safe 的调用。 | 未确认 | — |
| [0x1a4cd4](0x1a4cd4.c) | \`FUN\_001a4cd4\` | 功能未能确认；可见对 parse\_get\_safe\_id、parse\_is\_name\_safe 的调用。 | 未确认 | — |
| [0x1a5090](0x1a5090.c) | \`FUN\_001a5090\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_get\_type 的调用。 | 未确认 | — |
| [0x1a57c0](0x1a57c0.c) | \`uc\_mgr\_import\_master\_config\` | 功能未能确认；可见对 strcpy、strncpy 的调用。 | 未确认 | — |
| [0x1a5acc](0x1a5acc.c) | \`uc\_mgr\_scan\_master\_configs\` | 功能未能确认；可见对 getenv、snd\_config\_topdir 的调用。 | 未确认 | — |
| [0x1a5dc0](0x1a5dc0.c) | \`FUN\_001a5dc0\` | 功能未能确认；可见调用方 snd\_use\_case\_get\_list。 | 未确认 | — |
| [0x1a5dd4](0x1a5dd4.c) | \`FUN\_001a5dd4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a5e6c](0x1a5e6c.c) | \`FUN\_001a5e6c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a5ee4](0x1a5ee4.c) | \`FUN\_001a5ee4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a5f5c](0x1a5f5c.c) | \`FUN\_001a5f5c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1a5fc4](0x1a5fc4.c) | \`FUN\_001a5fc4\` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x1a6030](0x1a6030.c) | \`FUN\_001a6030\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x1a60ac](0x1a60ac.c) | \`FUN\_001a60ac\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a6158](0x1a6158.c) | \`FUN\_001a6158\` | 功能未能确认；函数体调用了 FUN\_001a6030。 | 未确认 | — |
| [0x1a61d0](0x1a61d0.c) | \`FUN\_001a61d0\` | 功能未能确认；可见对 strdup、strcmp 的调用。 | 未确认 | 不返回 |
| [0x1a69ec](0x1a69ec.c) | \`FUN\_001a69ec\` | 功能未能确认；可见调用方 snd\_use\_case\_mgr\_open。 | 未确认 | — |
| [0x1a6a54](0x1a6a54.c) | \`FUN\_001a6a54\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a6aa8](0x1a6aa8.c) | \`snd\_use\_case\_identifier\` | 功能未能确认；可见对 strlen、vsnprintf 的调用。 | 未确认 | — |
| [0x1a6b80](0x1a6b80.c) | \`snd\_use\_case\_free\_list\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1a6bdc](0x1a6bdc.c) | \`FUN\_001a6bdc\` | 功能未能确认；可见对 strdup、snd\_use\_case\_free\_list 的调用。 | 未确认 | — |
| [0x1a6c8c](0x1a6c8c.c) | \`FUN\_001a6c8c\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x1a6d6c](0x1a6d6c.c) | \`FUN\_001a6d6c\` | 功能未能确认；可见对 strdup、snd\_use\_case\_free\_list 的调用。 | 未确认 | — |
| [0x1a6e3c](0x1a6e3c.c) | \`device\_status\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a6e94](0x1a6e94.c) | \`FUN\_001a6e94\` | 功能未能确认；可见对 device\_status 的调用。 | 未确认 | — |
| [0x1a6f40](0x1a6f40.c) | \`FUN\_001a6f40\` | 功能未能确认；可见调用方 snd\_use\_case\_set。 | 未确认 | — |
| [0x1a6fa0](0x1a6fa0.c) | \`modifier\_status\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a6ff8](0x1a6ff8.c) | \`FUN\_001a6ff8\` | 功能未能确认；可见对 modifier\_status 的调用。 | 未确认 | — |
| [0x1a70a4](0x1a70a4.c) | \`FUN\_001a70a4\` | 功能未能确认；可见调用方 snd\_use\_case\_set。 | 未确认 | — |
| [0x1a7104](0x1a7104.c) | \`snd\_use\_case\_mgr\_open\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x1a7208](0x1a7208.c) | \`snd\_use\_case\_mgr\_reload\` | 功能未能确认；可见对 uc\_mgr\_free\_verb、uc\_mgr\_import\_master\_config 的调用。 | 未确认 | — |
| [0x1a72a4](0x1a72a4.c) | \`snd\_use\_case\_mgr\_close\` | 功能未能确认；可见对 uc\_mgr\_free 的调用。 | 未确认 | — |
| [0x1a72bc](0x1a72bc.c) | \`snd\_use\_case\_mgr\_reset\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x1a7328](0x1a7328.c) | \`snd\_use\_case\_get\_list\` | 功能未能确认；可见对 uc\_mgr\_scan\_master\_configs、strcmp 的调用。 | 未确认 | — |
| [0x1a76a8](0x1a76a8.c) | \`snd\_use\_case\_get\` | 功能未能确认；可见对 strdup、strcmp 的调用。 | 未确认 | — |
| [0x1a7950](0x1a7950.c) | \`snd\_use\_case\_geti\` | 功能未能确认；可见对 strchr、strdup 的调用。 | 未确认 | — |
| [0x1a7a40](0x1a7a40.c) | \`snd\_use\_case\_set\` | 功能未能确认；可见对 strcmp、strchr 的调用。 | 未确认 | — |
| [0x1a8124](0x1a8124.c) | \`FUN\_001a8124\` | 功能未能确认；可见对 tplg\_build\_data、tplg\_build\_manifest\_data 的调用。 | 未确认 | — |
| [0x1a81bc](0x1a81bc.c) | \`tplg\_parse\_compound\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_get\_type 的调用。 | 未确认 | — |
| [0x1a8314](0x1a8314.c) | \`snd\_tplg\_build\_file\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1a8968](0x1a8968.c) | \`snd\_tplg\_add\_object\` | 功能未能确认；可见对 tplg\_add\_mixer\_object、tplg\_add\_enum\_object 的调用。 | 未确认 | — |
| [0x1a89f8](0x1a89f8.c) | \`snd\_tplg\_build\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1a8b1c](0x1a8b1c.c) | \`snd\_tplg\_set\_manifest\_data\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1a8b84](0x1a8b84.c) | \`snd\_tplg\_set\_version\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1a8b90](0x1a8b90.c) | \`snd\_tplg\_verbose\` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1a8b98](0x1a8b98.c) | \`snd\_tplg\_new\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1a8c50](0x1a8c50.c) | \`snd\_tplg\_free\` | 功能未能确认；可见对 tplg\_elem\_free\_list 的调用。 | 未确认 | — |
| [0x1a8d0c](0x1a8d0c.c) | \`FUN\_001a8d0c\` | 功能未能确认；可见对 lseek64、vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1a8dcc](0x1a8dcc.c) | \`FUN\_001a8dcc\` | 功能未能确认；可见对 lseek64、write 的调用。 | 未确认 | 子程序不返回 |
| [0x1a9190](0x1a9190.c) | \`FUN\_001a9190\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x1a92e0](0x1a92e0.c) | \`tplg\_write\_data\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x1a971c](0x1a971c.c) | \`FUN\_001a971c\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1a9754](0x1a9754.c) | \`FUN\_001a9754\` | 功能未能确认；检查条件 param\_2\[4\] == 0。 | 未确认 | — |
| [0x1a9878](0x1a9878.c) | \`parse\_access\` | 解析 access。 | 已注释 | — |
| [0x1a99bc](0x1a99bc.c) | \`tplg\_build\_controls\` | 功能未能确认；可见对 tplg\_elem\_lookup、memcpy 的调用。 | 未确认 | — |
| [0x1a9c54](0x1a9c54.c) | \`tplg\_parse\_tlv\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1a9ed4](0x1a9ed4.c) | \`tplg\_parse\_control\_bytes\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1aa1c8](0x1aa1c8.c) | \`tplg\_parse\_control\_enum\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1aa448](0x1aa448.c) | \`tplg\_parse\_control\_mixer\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1aa780](0x1aa780.c) | \`tplg\_add\_mixer\` | 功能未能确认；可见对 tplg\_elem\_new\_common、tplg\_elem\_free 的调用。 | 未确认 | — |
| [0x1aa944](0x1aa944.c) | \`tplg\_add\_enum\` | 功能未能确认；可见对 tplg\_elem\_new\_common、tplg\_elem\_free 的调用。 | 未确认 | — |
| [0x1aab34](0x1aab34.c) | \`tplg\_add\_bytes\` | 功能未能确认；可见对 tplg\_elem\_new\_common、tplg\_elem\_free 的调用。 | 未确认 | — |
| [0x1aacf0](0x1aacf0.c) | \`tplg\_add\_mixer\_object\` | 将调用转交给 tplg\_add\_mixer。 | 已注释 | — |
| [0x1aacfc](0x1aacfc.c) | \`tplg\_add\_enum\_object\` | 将调用转交给 tplg\_add\_enum。 | 已注释 | — |
| [0x1aad08](0x1aad08.c) | \`tplg\_add\_bytes\_object\` | 将调用转交给 tplg\_add\_bytes。 | 已注释 | — |
| [0x1aad14](0x1aad14.c) | \`FUN\_001aad14\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1aada4](0x1aada4.c) | \`FUN\_001aada4\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1aade4](0x1aade4.c) | \`FUN\_001aade4\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x1aaf44](0x1aaf44.c) | \`tplg\_build\_widgets\` | 功能未能确认；可见对 tplg\_copy\_data、tplg\_elem\_lookup 的调用。 | 未确认 | — |
| [0x1ab130](0x1ab130.c) | \`tplg\_build\_routes\` | 功能未能确认；可见对 tplg\_elem\_lookup 的调用。 | 未确认 | — |
| [0x1ab374](0x1ab374.c) | \`tplg\_elem\_new\_route\` | 功能未能确认；可见对 tplg\_elem\_new、strcpy 的调用。 | 未确认 | — |
| [0x1ab3fc](0x1ab3fc.c) | \`tplg\_parse\_dapm\_graph\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_get\_id 的调用。 | 未确认 | — |
| [0x1ab634](0x1ab634.c) | \`tplg\_parse\_dapm\_widget\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1abb14](0x1abb14.c) | \`tplg\_add\_route\` | 功能未能确认；可见对 tplg\_elem\_new\_route 的调用。 | 未确认 | — |
| [0x1abb94](0x1abb94.c) | \`tplg\_add\_graph\_object\` | 功能未能确认；可见对 tplg\_add\_route 的调用。 | 未确认 | — |
| [0x1abbf0](0x1abbf0.c) | \`tplg\_add\_widget\_object\` | 功能未能确认；可见对 tplg\_elem\_new\_common、realloc 的调用。 | 未确认 | — |
| [0x1abe08](0x1abe08.c) | \`FUN\_001abe08\` | 功能未能确认；可见对 snd\_config\_get\_bool 的调用。 | 未确认 | — |
| [0x1abe6c](0x1abe6c.c) | \`FUN\_001abe6c\` | 功能未能确认；可见对 tplg\_elem\_lookup、memcpy 的调用。 | 未确认 | — |
| [0x1abed4](0x1abed4.c) | \`FUN\_001abed4\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1abf0c](0x1abf0c.c) | \`FUN\_001abf0c\` | 功能未能确认；可见对 snd\_config\_get\_id、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1ac064](0x1ac064.c) | \`FUN\_001ac064\` | 功能未能确认；可见对 snd\_config\_get\_id、strcmp 的调用。 | 未确认 | — |
| [0x1ac1c8](0x1ac1c8.c) | \`lookup\_pcm\_dai\_stream\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1ac238](0x1ac238.c) | \`tplg\_build\_pcms\` | 功能未能确认；可见对 tplg\_copy\_data 的调用。 | 未确认 | — |
| [0x1ac388](0x1ac388.c) | \`tplg\_build\_dais\` | 功能未能确认；可见对 tplg\_copy\_data 的调用。 | 未确认 | — |
| [0x1ac48c](0x1ac48c.c) | \`tplg\_build\_links\` | 功能未能确认；可见对 tplg\_elem\_lookup、memcpy 的调用。 | 未确认 | — |
| [0x1ac648](0x1ac648.c) | \`tplg\_parse\_stream\_caps\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1aca98](0x1aca98.c) | \`tplg\_parse\_pcm\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1accdc](0x1accdc.c) | \`tplg\_parse\_dai\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1acf58](0x1acf58.c) | \`tplg\_parse\_link\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1ad2e0](0x1ad2e0.c) | \`tplg\_parse\_cc\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1ad3f8](0x1ad3f8.c) | \`tplg\_parse\_hw\_config\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1adbb0](0x1adbb0.c) | \`tplg\_add\_pcm\_object\` | 功能未能确认；可见对 tplg\_elem\_new\_common、realloc 的调用。 | 未确认 | — |
| [0x1addcc](0x1addcc.c) | \`tplg\_add\_link\_object\` | 功能未能确认；可见对 tplg\_elem\_new\_common、realloc 的调用。 | 未确认 | — |
| [0x1ae084](0x1ae084.c) | \`tplg\_add\_dai\_object\` | 功能未能确认；可见对 tplg\_elem\_new\_common、realloc 的调用。 | 未确认 | — |
| [0x1ae1fc](0x1ae1fc.c) | \`FUN\_001ae1fc\` | 功能未能确认；可见对 getenv、snd\_config\_get\_string 的调用。 | 未确认 | — |
| [0x1ae3e4](0x1ae3e4.c) | \`FUN\_001ae3e4\` | 功能未能确认；可见对 snd\_config\_get\_string、strlen 的调用。 | 未确认 | — |
| [0x1ae684](0x1ae684.c) | \`FUN\_001ae684\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1ae6bc](0x1ae6bc.c) | \`get\_priv\_data\` | 读取 priv\_data。 | 已注释 | — |
| [0x1ae784](0x1ae784.c) | \`tplg\_parse\_data\_refs\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_get\_string 的调用。 | 未确认 | — |
| [0x1ae890](0x1ae890.c) | \`tplg\_parse\_tokens\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1ae9f4](0x1ae9f4.c) | \`tplg\_parse\_tuples\` | 功能未能确认；可见对 tplg\_elem\_new\_common、calloc 的调用。 | 未确认 | — |
| [0x1af114](0x1af114.c) | \`tplg\_free\_tuples\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1af164](0x1af164.c) | \`tplg\_parse\_manifest\_data\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1af2b8](0x1af2b8.c) | \`tplg\_parse\_data\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1af610](0x1af610.c) | \`tplg\_copy\_data\` | 功能未能确认；可见对 tplg\_elem\_lookup、get\_priv\_data 的调用。 | 未确认 | — |
| [0x1af738](0x1af738.c) | \`tplg\_build\_manifest\_data\` | 功能未能确认；可见对 tplg\_copy\_data、memcpy 的调用。 | 未确认 | — |
| [0x1af7fc](0x1af7fc.c) | \`tplg\_build\_data\` | 功能未能确认；可见对 tplg\_elem\_lookup、calloc 的调用。 | 未确认 | — |
| [0x1afbf0](0x1afbf0.c) | \`tplg\_parse\_text\` | 功能未能确认；可见对 tplg\_elem\_new\_common、snd\_config\_iterator\_first 的调用。 | 未确认 | — |
| [0x1afd8c](0x1afd8c.c) | \`tplg\_parse\_channel\` | 功能未能确认；可见对 snd\_config\_get\_id、strcasecmp 的调用。 | 未确认 | — |
| [0x1aff50](0x1aff50.c) | \`FUN\_001aff50\` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 未确认 | — |
| [0x1affc4](0x1affc4.c) | \`tplg\_parse\_ops\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x1b00e0](0x1b00e0.c) | \`tplg\_parse\_ext\_ops\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x1b01f4](0x1b01f4.c) | \`FUN\_001b01f4\` | 功能未能确认；可见调用方 tplg\_elem\_new\_common。 | 未确认 | — |
| [0x1b0238](0x1b0238.c) | \`FUN\_001b0238\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x1b0268](0x1b0268.c) | \`tplg\_ref\_add\` | 功能未能确认；可见对 calloc、strncpy 的调用。 | 未确认 | — |
| [0x1b02e8](0x1b02e8.c) | \`tplg\_ref\_add\_elem\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1b0364](0x1b0364.c) | \`tplg\_ref\_free\_list\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1b03ac](0x1b03ac.c) | \`tplg\_elem\_new\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1b03d4](0x1b03d4.c) | \`tplg\_elem\_free\` | 功能未能确认；可见对 tplg\_ref\_free\_list 的调用。 | 未确认 | — |
| [0x1b0418](0x1b0418.c) | \`tplg\_elem\_free\_list\` | 功能未能确认；可见对 tplg\_elem\_free 的调用。 | 未确认 | — |
| [0x1b0460](0x1b0460.c) | \`tplg\_elem\_lookup\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1b04fc](0x1b04fc.c) | \`tplg\_elem\_new\_common\` | 功能未能确认；可见对 tplg\_elem\_new、snd\_config\_get\_id 的调用。 | 未确认 | — |
| [0x1b07b0](0x1b07b0.c) | \`FUN\_001b07b0\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x1b07c0](0x1b07c0.c) | \`FUN\_001b07c0\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x1b07d0](0x1b07d0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1de000](0x1de000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de008](0x1de008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de010](0x1de010.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de018](0x1de018.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de020](0x1de020.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de028](0x1de028.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de030](0x1de030.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de038](0x1de038.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de040](0x1de040.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de048](0x1de048.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de050](0x1de050.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de058](0x1de058.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de060](0x1de060.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de068](0x1de068.c) | \`&lt;EXTERNAL&gt;::shmdt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de070](0x1de070.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de078](0x1de078.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de080](0x1de080.c) | \`&lt;EXTERNAL&gt;::semctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de088](0x1de088.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de090](0x1de090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de098](0x1de098.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0a0](0x1de0a0.c) | \`&lt;EXTERNAL&gt;::semget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0a8](0x1de0a8.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0b0](0x1de0b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0b8](0x1de0b8.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0c0](0x1de0c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de0c8](0x1de0c8.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0d0](0x1de0d0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0d8](0x1de0d8.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0e0](0x1de0e0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0e8](0x1de0e8.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de0f8](0x1de0f8.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de100](0x1de100.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de108](0x1de108.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de110](0x1de110.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de118](0x1de118.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de120](0x1de120.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de128](0x1de128.c) | \`&lt;EXTERNAL&gt;::log10\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de130](0x1de130.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de138](0x1de138.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de140](0x1de140.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de148](0x1de148.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de150](0x1de150.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de158](0x1de158.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de160](0x1de160.c) | \`&lt;EXTERNAL&gt;::semop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de168](0x1de168.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de170](0x1de170.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de178](0x1de178.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de180](0x1de180.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de188](0x1de188.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de190](0x1de190.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de198](0x1de198.c) | \`&lt;EXTERNAL&gt;::sqrtf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1a0](0x1de1a0.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1a8](0x1de1a8.c) | \`&lt;EXTERNAL&gt;::popen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1b0](0x1de1b0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1b8](0x1de1b8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1c0](0x1de1c0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1d0](0x1de1d0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1d8](0x1de1d8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1e0](0x1de1e0.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1e8](0x1de1e8.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1f0](0x1de1f0.c) | \`&lt;EXTERNAL&gt;::shmat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de1f8](0x1de1f8.c) | \`&lt;EXTERNAL&gt;::vfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de200](0x1de200.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de208](0x1de208.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de210](0x1de210.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de218](0x1de218.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de220](0x1de220.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de228](0x1de228.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de230](0x1de230.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de238](0x1de238.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de240](0x1de240.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de248](0x1de248.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de250](0x1de250.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de258](0x1de258.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de260](0x1de260.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de268](0x1de268.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de270](0x1de270.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de278](0x1de278.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de280](0x1de280.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de288](0x1de288.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de290](0x1de290.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de298](0x1de298.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2a0](0x1de2a0.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2a8](0x1de2a8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2b0](0x1de2b0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2b8](0x1de2b8.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2c0](0x1de2c0.c) | \`&lt;EXTERNAL&gt;::pow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2c8](0x1de2c8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2d0](0x1de2d0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2d8](0x1de2d8.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2e0](0x1de2e0.c) | \`&lt;EXTERNAL&gt;::uselocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2e8](0x1de2e8.c) | \`&lt;EXTERNAL&gt;::freelocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2f0](0x1de2f0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de2f8](0x1de2f8.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de300](0x1de300.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de308](0x1de308.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de310](0x1de310.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de318](0x1de318.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de320](0x1de320.c) | \`&lt;EXTERNAL&gt;::shmget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de328](0x1de328.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de330](0x1de330.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de338](0x1de338.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de340](0x1de340.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de348](0x1de348.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de350](0x1de350.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de358](0x1de358.c) | \`&lt;EXTERNAL&gt;::strndup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de360](0x1de360.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de368](0x1de368.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_vfscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de370](0x1de370.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de378](0x1de378.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de380](0x1de380.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de388](0x1de388.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de390](0x1de390.c) | \`&lt;EXTERNAL&gt;::log\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de398](0x1de398.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3a0](0x1de3a0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3a8](0x1de3a8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3b0](0x1de3b0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3b8](0x1de3b8.c) | \`&lt;EXTERNAL&gt;::mlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3c0](0x1de3c0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3c8](0x1de3c8.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3d0](0x1de3d0.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3d8](0x1de3d8.c) | \`&lt;EXTERNAL&gt;::scandir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3e0](0x1de3e0.c) | \`&lt;EXTERNAL&gt;::setsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3e8](0x1de3e8.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3f0](0x1de3f0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de3f8](0x1de3f8.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de400](0x1de400.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de408](0x1de408.c) | \`&lt;EXTERNAL&gt;::exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de410](0x1de410.c) | \`&lt;EXTERNAL&gt;::socketpair\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de418](0x1de418.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de420](0x1de420.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1de428](0x1de428.c) | \`&lt;EXTERNAL&gt;::versionsort64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de430](0x1de430.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de438](0x1de438.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de440](0x1de440.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de448](0x1de448.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de450](0x1de450.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de458](0x1de458.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de460](0x1de460.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de468](0x1de468.c) | \`&lt;EXTERNAL&gt;::chown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de470](0x1de470.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de478](0x1de478.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de480](0x1de480.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de488](0x1de488.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de490](0x1de490.c) | \`&lt;EXTERNAL&gt;::newlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de498](0x1de498.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de4a0](0x1de4a0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1de4a8](0x1de4a8.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
