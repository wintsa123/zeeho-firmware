<!-- index_readmes.py -->

# output_alsa.so · AArch64 · 8d9c65066c2e 函数索引

[上级组件](../README.md)

正文 8 · 未确认 40 · 截断正文 37 · 无正文 1 · 外部符号 72 · 控制流预警 49

地址分段：[0x101008–0x114128](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101008](0x101008.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x101020](0x101020.c) | \`FUN\_00101020\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101040](0x101040.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101050](0x101050.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_any\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_any。 | 外部符号 | — |
| [0x101060](0x101060.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_sizeof。 | 外部符号 | — |
| [0x101070](0x101070.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101080](0x101080.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_channels\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_channels。 | 外部符号 | — |
| [0x101090](0x101090.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_rate\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_rate\_near。 | 外部符号 | — |
| [0x1010a0](0x1010a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drop\` | 将调用转发给外部函数 snd\_pcm\_drop。 | 外部符号 | — |
| [0x1010b0](0x1010b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_start\_threshold\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_set\_start\_threshold。 | 外部符号 | — |
| [0x1010c0](0x1010c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1010d0](0x1010d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_writei\` | 将调用转发给外部函数 snd\_pcm\_writei。 | 外部符号 | — |
| [0x1010e0](0x1010e0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1010f0](0x1010f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_frames\_to\_bytes\` | 将调用转发给外部函数 snd\_pcm\_frames\_to\_bytes。 | 外部符号 | — |
| [0x101100](0x101100.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 将调用转发给外部函数 snd\_pcm\_close。 | 外部符号 | — |
| [0x101110](0x101110.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101120](0x101120.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_buffer\_size\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_buffer\_size\_near。 | 外部符号 | — |
| [0x101130](0x101130.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 将调用转发给外部函数 snd\_pcm\_hw\_params。 | 外部符号 | — |
| [0x101140](0x101140.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x101150](0x101150.c) | \`&lt;EXTERNAL&gt;::snd\_lib\_error\_set\_handler\` | 将调用转发给外部函数 snd\_lib\_error\_set\_handler。 | 外部符号 | — |
| [0x101160](0x101160.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drain\` | 将调用转发给外部函数 snd\_pcm\_drain。 | 外部符号 | — |
| [0x101170](0x101170.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101180](0x101180.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_sizeof。 | 外部符号 | — |
| [0x101190](0x101190.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_current\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_current。 | 外部符号 | — |
| [0x1011a0](0x1011a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_recover\` | 将调用转发给外部函数 snd\_pcm\_recover。 | 外部符号 | — |
| [0x1011b0](0x1011b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_format\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_format。 | 外部符号 | — |
| [0x1011c0](0x1011c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_test\_format\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_test\_format。 | 外部符号 | — |
| [0x1011d0](0x1011d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_period\_size\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_period\_size\_near。 | 外部符号 | — |
| [0x1011e0](0x1011e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_avail\_min\` | 将调用转发给外部函数 snd\_pcm\_sw\_params\_set\_avail\_min。 | 外部符号 | — |
| [0x1011f0](0x1011f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_bytes\_to\_frames\` | 将调用转发给外部函数 snd\_pcm\_bytes\_to\_frames。 | 外部符号 | — |
| [0x101200](0x101200.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_access。 | 外部符号 | — |
| [0x101210](0x101210.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\` | 将调用转发给外部函数 snd\_pcm\_sw\_params。 | 外部符号 | — |
| [0x101220](0x101220.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 将调用转发给外部函数 snd\_pcm\_open。 | 外部符号 | — |
| [0x101230](0x101230.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101240](0x101240.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 将调用转发给外部函数 snd\_pcm\_prepare。 | 外部符号 | — |
| [0x101250](0x101250.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101260](0x101260.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_name\` | 将调用转发给外部函数 snd\_pcm\_format\_name。 | 外部符号 | — |
| [0x101270](0x101270.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101288](0x101288.c) | \`FUN\_00101288\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1012b8](0x1012b8.c) | \`FUN\_001012b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1012f0](0x1012f0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101288。 | 未确认 | — |
| [0x101338](0x101338.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1013b8](0x1013b8.c) | \`FUN\_001013b8\` | 功能未能确认；可见对 snd\_pcm\_bytes\_to\_frames、snd\_pcm\_writei 的调用。 | 未确认 | 全局起始猜测 |
| [0x101b40](0x101b40.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114000](0x114000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_any\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_channels\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_rate\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_start\_threshold\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114058](0x114058.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_writei\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114068](0x114068.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_frames\_to\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114070](0x114070.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114078](0x114078.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114080](0x114080.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_buffer\_size\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114088](0x114088.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114090](0x114090.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114098](0x114098.c) | \`&lt;EXTERNAL&gt;::snd\_lib\_error\_set\_handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140a0](0x1140a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_drain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140a8](0x1140a8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140b0](0x1140b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140b8](0x1140b8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_current\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140c0](0x1140c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_recover\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140c8](0x1140c8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_format\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140d0](0x1140d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_test\_format\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140d8](0x1140d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_period\_size\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140e0](0x1140e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\_set\_avail\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140e8](0x1140e8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_bytes\_to\_frames\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140f0](0x1140f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140f8](0x1140f8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_sw\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114100](0x114100.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114108](0x114108.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114110](0x114110.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114118](0x114118.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114120](0x114120.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114128](0x114128.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
