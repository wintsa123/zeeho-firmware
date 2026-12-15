<!-- index_readmes.py -->

# libaw_oggdec.so · AArch64 · ff5b31cf51a1 函数索引

[上级组件](../README.md)

正文 311 · 未确认 210 · 截断正文 15 · 无正文 1 · 外部符号 27 · 控制流预警 30

地址分段：[0x103318–0x12e070](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103318](0x103318.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x103330](0x103330.c) | \`FUN\_00103330\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x103350](0x103350.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x103360](0x103360.c) | \`AudioOGGaw\_v\_block\_init\` | 将调用转交给 AudioOGGaw\_v\_block\_init，不传入参数。 | 已注释 | — |
| [0x103370](0x103370.c) | \`AudioOGG\_get\_prev\_page\` | 将调用转交给 AudioOGG\_get\_prev\_page，不传入参数。 | 已注释 | — |
| [0x103380](0x103380.c) | \`mdct\_backward\` | 将调用转交给 mdct\_backward，不传入参数。 | 已注释 | — |
| [0x103390](0x103390.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1033a0](0x1033a0.c) | \`alib\_calloc\` | 将调用转交给 alib\_calloc，不传入参数。 | 已注释 | — |
| [0x1033b0](0x1033b0.c) | \`AudioOGGov\_open\_callbacks\` | 将调用转交给 AudioOGGov\_open\_callbacks，不传入参数。 | 已注释 | — |
| [0x1033c0](0x1033c0.c) | \`ogg\_buffer\_release\` | 将调用转交给 ogg\_buffer\_release，不传入参数。 | 已注释 | — |
| [0x1033d0](0x1033d0.c) | \`AudioOGGov\_pcm\_seek\` | 将调用转交给 AudioOGGov\_pcm\_seek，不传入参数。 | 已注释 | — |
| [0x1033e0](0x1033e0.c) | \`OGGframeDec2\` | 将调用转交给 OGGframeDec2，不传入参数。 | 已注释 | — |
| [0x1033f0](0x1033f0.c) | \`AudioOGGov\_clear\` | 将调用转交给 AudioOGGov\_clear，不传入参数。 | 已注释 | — |
| [0x103400](0x103400.c) | \`AudioOGGaw\_v\_book\_decodev\_set\` | 将调用转交给 AudioOGGaw\_v\_book\_decodev\_set，不传入参数。 | 已注释 | — |
| [0x103410](0x103410.c) | \`\_vorbis\_unpack\_info\` | 将调用转交给 \_vorbis\_unpack\_info，不传入参数。 | 已注释 | — |
| [0x103420](0x103420.c) | \`AudioOGG\_get\_next\_page\` | 将调用转交给 AudioOGG\_get\_next\_page，不传入参数。 | 已注释 | — |
| [0x103430](0x103430.c) | \`vb\_alloca\_Free\` | 将调用转交给 vb\_alloca\_Free，不传入参数。 | 已注释 | — |
| [0x103440](0x103440.c) | \`AudioOGGaw\_v\_packet\_blocksize\` | 将调用转交给 AudioOGGaw\_v\_packet\_blocksize，不传入参数。 | 已注释 | — |
| [0x103450](0x103450.c) | \`AudioOGG\_page\_version\` | 将调用转交给 AudioOGG\_page\_version，不传入参数。 | 已注释 | — |
| [0x103460](0x103460.c) | \`memchr\_z\` | 将调用转交给 memchr\_z，不传入参数。 | 已注释 | — |
| [0x103470](0x103470.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103480](0x103480.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x103490](0x103490.c) | \`AudioOGGaw\_v\_synthesis\_headerin\` | 将调用转交给 AudioOGGaw\_v\_synthesis\_headerin，不传入参数。 | 已注释 | — |
| [0x1034a0](0x1034a0.c) | \`AudioOGG\_sync\_pageseek\` | 将调用转交给 AudioOGG\_sync\_pageseek，不传入参数。 | 已注释 | — |
| [0x1034b0](0x1034b0.c) | \`MULT32\` | 将调用转交给 MULT32，不传入参数。 | 已注释 | — |
| [0x1034c0](0x1034c0.c) | \`AudioOGGaw\_v\_info\_clear\` | 将调用转交给 AudioOGGaw\_v\_info\_clear，不传入参数。 | 已注释 | — |
| [0x1034d0](0x1034d0.c) | \`AudioOGGaw\_v\_comment\_clear\` | 将调用转交给 AudioOGGaw\_v\_comment\_clear，不传入参数。 | 已注释 | — |
| [0x1034e0](0x1034e0.c) | \`ogg\_buffer\_sub\` | 将调用转交给 ogg\_buffer\_sub，不传入参数。 | 已注释 | — |
| [0x1034f0](0x1034f0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103500](0x103500.c) | \`AudioOGGalloca\_Init\` | 将调用转交给 AudioOGGalloca\_Init，不传入参数。 | 已注释 | — |
| [0x103510](0x103510.c) | \`AudioOGGpack\_read\` | 将调用转交给 AudioOGGpack\_read，不传入参数。 | 已注释 | — |
| [0x103520](0x103520.c) | \`AudioOGGaw\_v\_synthesis\` | 将调用转交给 AudioOGGaw\_v\_synthesis，不传入参数。 | 已注释 | — |
| [0x103530](0x103530.c) | \`AudioOGGaw\_v\_info\_init\` | 将调用转交给 AudioOGGaw\_v\_info\_init，不传入参数。 | 已注释 | — |
| [0x103540](0x103540.c) | \`AudioOGG\_page\_continued\` | 将调用转交给 AudioOGG\_page\_continued，不传入参数。 | 已注释 | — |
| [0x103550](0x103550.c) | \`AudioOGGaw\_v\_window\` | 将调用转交给 AudioOGGaw\_v\_window，不传入参数。 | 已注释 | — |
| [0x103560](0x103560.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x103570](0x103570.c) | \`\_v\_readstring\` | 将调用转交给 \_v\_readstring，不传入参数。 | 已注释 | — |
| [0x103580](0x103580.c) | \`AudioOGGov\_info\` | 将调用转交给 AudioOGGov\_info，不传入参数。 | 已注释 | — |
| [0x103590](0x103590.c) | \`AudioOGG\_packet\_release\` | 将调用转交给 AudioOGG\_packet\_release，不传入参数。 | 已注释 | — |
| [0x1035a0](0x1035a0.c) | \`\_vorbis\_unpack\_books\` | 将调用转交给 \_vorbis\_unpack\_books，不传入参数。 | 已注释 | — |
| [0x1035b0](0x1035b0.c) | \`AudioOGGaw\_v\_book\_decodevv\_add\` | 将调用转交给 AudioOGGaw\_v\_book\_decodevv\_add，不传入参数。 | 已注释 | — |
| [0x1035c0](0x1035c0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1035d0](0x1035d0.c) | \`ov\_openinit\` | 将调用转交给 ov\_openinit，不传入参数。 | 已注释 | — |
| [0x1035e0](0x1035e0.c) | \`ov\_read2\` | 将调用转交给 ov\_read2，不传入参数。 | 已注释 | — |
| [0x1035f0](0x1035f0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x103600](0x103600.c) | \`AudioOGG\_page\_release\` | 将调用转交给 AudioOGG\_page\_release，不传入参数。 | 已注释 | — |
| [0x103610](0x103610.c) | \`AudioOGGaw\_v\_book\_clear\` | 将调用转交给 AudioOGGaw\_v\_book\_clear，不传入参数。 | 已注释 | — |
| [0x103620](0x103620.c) | \`AudioOGGpack\_readinit\` | 将调用转交给 AudioOGGpack\_readinit，不传入参数。 | 已注释 | — |
| [0x103630](0x103630.c) | \`AudioOGGaw\_v\_staticbook\_destroy\` | 将调用转交给 AudioOGGaw\_v\_staticbook\_destroy，不传入参数。 | 已注释 | — |
| [0x103640](0x103640.c) | \`AudioOGG\_buffer\_dup\` | 将调用转交给 AudioOGG\_buffer\_dup，不传入参数。 | 已注释 | — |
| [0x103650](0x103650.c) | \`AudioOGGov\_raw\_seek\` | 将调用转交给 AudioOGGov\_raw\_seek，不传入参数。 | 已注释 | — |
| [0x103660](0x103660.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103670](0x103670.c) | \`AudioOGGpack\_bytes\` | 将调用转交给 AudioOGGpack\_bytes，不传入参数。 | 已注释 | — |
| [0x103680](0x103680.c) | \`AudioOGGpack\_look\` | 将调用转交给 AudioOGGpack\_look，不传入参数。 | 已注释 | — |
| [0x103690](0x103690.c) | \`MULT31\_SHIFT15\` | 将调用转交给 MULT31\_SHIFT15，不传入参数。 | 已注释 | — |
| [0x1036a0](0x1036a0.c) | \`AudioOGGaw\_v\_staticbook\_unpack\` | 将调用转交给 AudioOGGaw\_v\_staticbook\_unpack，不传入参数。 | 已注释 | — |
| [0x1036b0](0x1036b0.c) | \`AudioOGGov\_test\_callbacks\` | 将调用转交给 AudioOGGov\_test\_callbacks，不传入参数。 | 已注释 | — |
| [0x1036c0](0x1036c0.c) | \`AudioOGG\_sync\_bufferin\` | 将调用转交给 AudioOGG\_sync\_bufferin，不传入参数。 | 已注释 | — |
| [0x1036d0](0x1036d0.c) | \`AudioOGGaw\_v\_synthesis\_restart\` | 将调用转交给 AudioOGGaw\_v\_synthesis\_restart，不传入参数。 | 已注释 | — |
| [0x1036e0](0x1036e0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1036f0](0x1036f0.c) | \`AudioOGGalloca\_Free\` | 将调用转交给 AudioOGGalloca\_Free，不传入参数。 | 已注释 | — |
| [0x103700](0x103700.c) | \`AudioOGGov\_read\` | 将调用转交给 AudioOGGov\_read，不传入参数。 | 已注释 | — |
| [0x103710](0x103710.c) | \`AudioOGGaw\_v\_book\_decode\` | 将调用转交给 AudioOGGaw\_v\_book\_decode，不传入参数。 | 已注释 | — |
| [0x103720](0x103720.c) | \`AudioOGGov\_raw\_total\` | 将调用转交给 AudioOGGov\_raw\_total，不传入参数。 | 已注释 | — |
| [0x103730](0x103730.c) | \`AudioOGGaw\_v\_block\_clear\` | 将调用转交给 AudioOGGaw\_v\_block\_clear，不传入参数。 | 已注释 | — |
| [0x103740](0x103740.c) | \`AudioOGGaw\_v\_dsp\_clear\` | 将调用转交给 AudioOGGaw\_v\_dsp\_clear，不传入参数。 | 已注释 | — |
| [0x103750](0x103750.c) | \`AudioOGG\_stream\_create\` | 将调用转交给 AudioOGG\_stream\_create，不传入参数。 | 已注释 | — |
| [0x103760](0x103760.c) | \`AudioOGGaw\_v\_book\_init\_decode\` | 将调用转交给 AudioOGGaw\_v\_book\_init\_decode，不传入参数。 | 已注释 | — |
| [0x103770](0x103770.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103780](0x103780.c) | \`AudioOGG\_stream\_reset\` | 将调用转交给 AudioOGG\_stream\_reset，不传入参数。 | 已注释 | — |
| [0x103790](0x103790.c) | \`AudioOGG\_page\_dup\` | 将调用转交给 AudioOGG\_page\_dup，不传入参数。 | 已注释 | — |
| [0x1037a0](0x1037a0.c) | \`AudioOGG\_page\_eos\` | 将调用转交给 AudioOGG\_page\_eos，不传入参数。 | 已注释 | — |
| [0x1037b0](0x1037b0.c) | \`AudioOGGaw\_v\_block\_ripcord\` | 将调用转交给 AudioOGGaw\_v\_block\_ripcord，不传入参数。 | 已注释 | — |
| [0x1037c0](0x1037c0.c) | \`AudioOGGaw\_v\_synthesis\_blockin\` | 将调用转交给 AudioOGGaw\_v\_synthesis\_blockin，不传入参数。 | 已注释 | — |
| [0x1037d0](0x1037d0.c) | \`AudioOGGaw\_v\_block\_alloc\` | 将调用转交给 AudioOGGaw\_v\_block\_alloc，不传入参数。 | 已注释 | — |
| [0x1037e0](0x1037e0.c) | \`AudioOGG\_book\_unquantize\` | 将调用转交给 AudioOGG\_book\_unquantize，不传入参数。 | 已注释 | — |
| [0x1037f0](0x1037f0.c) | \`AudioOGG\_page\_granulepos\` | 将调用转交给 AudioOGG\_page\_granulepos，不传入参数。 | 已注释 | — |
| [0x103800](0x103800.c) | \`AudioOGG\_sync\_destroy\` | 将调用转交给 AudioOGG\_sync\_destroy，不传入参数。 | 已注释 | — |
| [0x103810](0x103810.c) | \`AudioOGGaw\_v\_apply\_window\` | 将调用转交给 AudioOGGaw\_v\_apply\_window，不传入参数。 | 已注释 | — |
| [0x103820](0x103820.c) | \`AudioOGG\_page\_serialno\` | 将调用转交给 AudioOGG\_page\_serialno，不传入参数。 | 已注释 | — |
| [0x103830](0x103830.c) | \`lsp\_loop\_asm\` | 将调用转交给 lsp\_loop\_asm，不传入参数。 | 已注释 | — |
| [0x103840](0x103840.c) | \`AudioOGG\_stream\_packetpeek\` | 将调用转交给 AudioOGG\_stream\_packetpeek，不传入参数。 | 已注释 | — |
| [0x103850](0x103850.c) | \`AudioOGG\_sync\_reset\` | 将调用转交给 AudioOGG\_sync\_reset，不传入参数。 | 已注释 | — |
| [0x103860](0x103860.c) | \`AudioOGG\_stream\_pagein\` | 将调用转交给 AudioOGG\_stream\_pagein，不传入参数。 | 已注释 | — |
| [0x103870](0x103870.c) | \`AudioOGG\_sync\_create\` | 将调用转交给 AudioOGG\_sync\_create，不传入参数。 | 已注释 | — |
| [0x103880](0x103880.c) | \`AudioOGG\_stream\_reset\_serialno\` | 将调用转交给 AudioOGG\_stream\_reset\_serialno，不传入参数。 | 已注释 | — |
| [0x103890](0x103890.c) | \`AudioOGG\_book\_maptype1\_quantvals\` | 将调用转交给 AudioOGG\_book\_maptype1\_quantvals，不传入参数。 | 已注释 | — |
| [0x1038a0](0x1038a0.c) | \`AudioOGG\_ilog\` | 将调用转交给 AudioOGG\_ilog，不传入参数。 | 已注释 | — |
| [0x1038b0](0x1038b0.c) | \`AudioOGGov\_pcm\_total\` | 将调用转交给 AudioOGGov\_pcm\_total，不传入参数。 | 已注释 | — |
| [0x1038c0](0x1038c0.c) | \`AudioOGGaw\_v\_synthesis\_pcmout\` | 将调用转交给 AudioOGGaw\_v\_synthesis\_pcmout，不传入参数。 | 已注释 | — |
| [0x1038d0](0x1038d0.c) | \`AudioOGGaw\_v\_staticbook\_clear\` | 将调用转交给 AudioOGGaw\_v\_staticbook\_clear，不传入参数。 | 已注释 | — |
| [0x1038e0](0x1038e0.c) | \`AudioOGGaw\_v\_synthesis\_init\` | 将调用转交给 AudioOGGaw\_v\_synthesis\_init，不传入参数。 | 已注释 | — |
| [0x1038f0](0x1038f0.c) | \`AudioOGGpack\_adv\` | 将调用转交给 AudioOGGpack\_adv，不传入参数。 | 已注释 | — |
| [0x103900](0x103900.c) | \`AudioOGGaw\_v\_comment\_init\` | 将调用转交给 AudioOGGaw\_v\_comment\_init，不传入参数。 | 已注释 | — |
| [0x103910](0x103910.c) | \`lsp\_norm\_asm\` | 将调用转交给 lsp\_norm\_asm，不传入参数。 | 已注释 | — |
| [0x103920](0x103920.c) | \`AudioOGG\_page\_bos\` | 将调用转交给 AudioOGG\_page\_bos，不传入参数。 | 已注释 | — |
| [0x103930](0x103930.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x103940](0x103940.c) | \`AudioOGG\_make\_words\` | 将调用转交给 AudioOGG\_make\_words，不传入参数。 | 已注释 | — |
| [0x103950](0x103950.c) | \`AudioOGGov\_pcm\_seek\_page\` | 将调用转交给 AudioOGGov\_pcm\_seek\_page，不传入参数。 | 已注释 | — |
| [0x103960](0x103960.c) | \`AudioOGGaw\_v\_synthesis\_read\` | 将调用转交给 AudioOGGaw\_v\_synthesis\_read，不传入参数。 | 已注释 | — |
| [0x103970](0x103970.c) | \`AudioOGG\_stream\_destroy\` | 将调用转交给 AudioOGG\_stream\_destroy，不传入参数。 | 已注释 | — |
| [0x103980](0x103980.c) | \`AudioOGG\_stream\_packetout\` | 将调用转交给 AudioOGG\_stream\_packetout，不传入参数。 | 已注释 | — |
| [0x103990](0x103990.c) | \`AudioOGGres0\_free\_info\` | 将调用转交给 AudioOGGres0\_free\_info，不传入参数。 | 已注释 | — |
| [0x1039a0](0x1039a0.c) | \`AudioOGGov\_time\_total\` | 将调用转交给 AudioOGGov\_time\_total，不传入参数。 | 已注释 | — |
| [0x1039b0](0x1039b0.c) | \`AudioOGGaw\_v\_lsp\_to\_curve\` | 将调用转交给 AudioOGGaw\_v\_lsp\_to\_curve，不传入参数。 | 已注释 | — |
| [0x1039c0](0x1039c0.c) | \`AudioOGG\_page\_pageno\` | 将调用转交给 AudioOGG\_page\_pageno，不传入参数。 | 已注释 | — |
| [0x1039d0](0x1039d0.c) | \`AudioOGG\_sync\_wrote\` | 将调用转交给 AudioOGG\_sync\_wrote，不传入参数。 | 已注释 | — |
| [0x1039e0](0x1039e0.c) | \`AudioOGGaw\_v\_info\_blocksize\` | 将调用转交给 AudioOGGaw\_v\_info\_blocksize，不传入参数。 | 已注释 | — |
| [0x1039f0](0x1039f0.c) | \`AudioOGGfuntion\` | 将调用转交给 AudioOGGfuntion，不传入参数。 | 已注释 | — |
| [0x103a00](0x103a00.c) | \`AudioOGGov\_open\` | 将调用转交给 AudioOGGov\_open，不传入参数。 | 已注释 | — |
| [0x103a10](0x103a10.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103a28](0x103a28.c) | \`FUN\_00103a28\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103a60](0x103a60.c) | \`FUN\_00103a60\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103a9c](0x103a9c.c) | \`FUN\_00103a9c\` | 功能未能确认；函数体调用了 FUN\_00103a28。 | 未确认 | — |
| [0x103aa0](0x103aa0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103a28。 | 未确认 | — |
| [0x103ae8](0x103ae8.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x103b20](0x103b20.c) | \`AudioOGGDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x103b88](0x103b88.c) | \`AudioOGGDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x103bb8](0x103bb8.c) | \`OGGframeDec2\` | 功能未能确认；可见对 ov\_openinit、AudioOGGfuntion 的调用。 | 未确认 | — |
| [0x104200](0x104200.c) | \`OGGDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1042b0](0x1042b0.c) | \`OGGDecExit\` | 功能未能确认；可见对 AudioOGGalloca\_Free、AudioOGGov\_clear 的调用。 | 未确认 | — |
| [0x104304](0x104304.c) | \`FUN\_00104304\` | 功能未能确认；可见对 OGGframeDec2、AudioOGGov\_open 的调用。 | 未确认 | — |
| [0x104308](0x104308.c) | \`OGGframeDec\` | 功能未能确认；可见对 OGGframeDec2、AudioOGGov\_open 的调用。 | 未确认 | — |
| [0x104858](0x104858.c) | \`alib\_calloc\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x104868](0x104868.c) | \`memchr\_z\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1048bc](0x1048bc.c) | \`FUN\_001048bc\` | 功能未能确认；可见对 AudioOGG\_stream\_reset\_serialno 的调用。 | 未确认 | — |
| [0x1048c0](0x1048c0.c) | \`FUN\_001048c0\` | 功能未能确认；可见对 AudioOGG\_stream\_reset\_serialno 的调用。 | 未确认 | — |
| [0x104968](0x104968.c) | \`FUN\_00104968\` | 功能未能确认；可见对 AudioOGGaw\_v\_synthesis\_init、AudioOGGaw\_v\_block\_init 的调用。 | 未确认 | — |
| [0x1049d4](0x1049d4.c) | \`FUN\_001049d4\` | 功能未能确认；可见对 AudioOGG\_sync\_pageseek、AudioOGG\_sync\_bufferin 的调用。 | 未确认 | — |
| [0x1049d8](0x1049d8.c) | \`AudioOGG\_get\_next\_page\` | 功能未能确认；可见对 AudioOGG\_sync\_pageseek、AudioOGG\_sync\_bufferin 的调用。 | 未确认 | — |
| [0x104b0c](0x104b0c.c) | \`FUN\_00104b0c\` | 功能未能确认；可见对 AudioOGG\_get\_next\_page、AudioOGG\_page\_serialno 的调用。 | 未确认 | — |
| [0x104b10](0x104b10.c) | \`FUN\_00104b10\` | 功能未能确认；可见对 AudioOGG\_get\_next\_page、AudioOGG\_page\_serialno 的调用。 | 未确认 | — |
| [0x104d18](0x104d18.c) | \`FUN\_00104d18\` | 功能未能确认；可见对 AudioOGG\_stream\_packetout、AudioOGGaw\_v\_synthesis 的调用。 | 未确认 | — |
| [0x1050bc](0x1050bc.c) | \`FUN\_001050bc\` | 功能未能确认；可见对 AudioOGG\_sync\_reset、AudioOGG\_get\_next\_page 的调用。 | 未确认 | — |
| [0x1050c0](0x1050c0.c) | \`AudioOGG\_get\_prev\_page\` | 功能未能确认；可见对 AudioOGG\_sync\_reset、AudioOGG\_get\_next\_page 的调用。 | 未确认 | — |
| [0x1051b0](0x1051b0.c) | \`AudioOGGov\_clear\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_clear、AudioOGGaw\_v\_dsp\_clear 的调用。 | 未确认 | — |
| [0x1052a8](0x1052a8.c) | \`FUN\_001052a8\` | 功能未能确认；可见对 AudioOGG\_sync\_create、AudioOGG\_sync\_bufferin 的调用。 | 未确认 | — |
| [0x1053e0](0x1053e0.c) | \`AudioOGGov\_open\_callbacks\` | 功能未能确认；函数体调用了 FUN\_001052a8、FUN\_001048c0。 | 未确认 | — |
| [0x105438](0x105438.c) | \`AudioOGGov\_open\` | 将调用转交给 AudioOGGov\_open\_callbacks，不传入参数。 | 已注释 | — |
| [0x105470](0x105470.c) | \`AudioOGGov\_test\_callbacks\` | 功能未能确认；函数体调用了 FUN\_001052a8。 | 未确认 | — |
| [0x1054a4](0x1054a4.c) | \`FUN\_001054a4\` | 将调用转交给 AudioOGGov\_test\_callbacks，不传入参数。 | 已注释 | — |
| [0x1054a8](0x1054a8.c) | \`AudioOGGov\_test\` | 将调用转交给 AudioOGGov\_test\_callbacks，不传入参数。 | 已注释 | — |
| [0x1054e0](0x1054e0.c) | \`AudioOGGov\_test\_open\` | 功能未能确认；函数体调用了 FUN\_001048c0。 | 未确认 | — |
| [0x1054f8](0x1054f8.c) | \`AudioOGGov\_streams\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x105500](0x105500.c) | \`AudioOGGov\_seekable\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x105508](0x105508.c) | \`AudioOGGov\_bitrate\_instant\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x105560](0x105560.c) | \`AudioOGGov\_serialnumber\` | 功能未能确认。 | 未确认 | — |
| [0x1055a8](0x1055a8.c) | \`AudioOGGov\_raw\_total\` | 功能未能确认；可见对 AudioOGGov\_raw\_total 的调用。 | 未确认 | — |
| [0x105660](0x105660.c) | \`AudioOGGov\_pcm\_total\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total 的调用。 | 未确认 | — |
| [0x105708](0x105708.c) | \`AudioOGGov\_time\_total\` | 功能未能确认；可见对 AudioOGGov\_time\_total 的调用。 | 未确认 | — |
| [0x1057d8](0x1057d8.c) | \`AudioOGGov\_bitrate\` | 功能未能确认；可见对 AudioOGGov\_time\_total 的调用。 | 未确认 | — |
| [0x105928](0x105928.c) | \`AudioOGGov\_raw\_seek\` | 功能未能确认；可见对 AudioOGG\_stream\_reset\_serialno、AudioOGGaw\_v\_synthesis\_restart 的调用。 | 未确认 | — |
| [0x105cdc](0x105cdc.c) | \`FUN\_00105cdc\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total、AudioOGG\_sync\_reset 的调用。 | 未确认 | — |
| [0x105ce0](0x105ce0.c) | \`AudioOGGov\_pcm\_seek\_page\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total、AudioOGG\_sync\_reset 的调用。 | 未确认 | — |
| [0x106200](0x106200.c) | \`AudioOGGov\_pcm\_seek\` | 功能未能确认；可见对 AudioOGGov\_pcm\_seek\_page、AudioOGG\_stream\_packetpeek 的调用。 | 未确认 | — |
| [0x10657c](0x10657c.c) | \`FUN\_0010657c\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total、AudioOGGov\_time\_total 的调用。 | 未确认 | — |
| [0x106580](0x106580.c) | \`AudioOGGov\_time\_seek\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total、AudioOGGov\_time\_total 的调用。 | 未确认 | — |
| [0x10669c](0x10669c.c) | \`FUN\_0010669c\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total、AudioOGGov\_time\_total 的调用。 | 未确认 | — |
| [0x1066a0](0x1066a0.c) | \`AudioOGGov\_time\_seek\_page\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total、AudioOGGov\_time\_total 的调用。 | 未确认 | — |
| [0x1067c0](0x1067c0.c) | \`AudioOGGov\_raw\_tell\` | 功能未能确认。 | 未确认 | — |
| [0x1067e0](0x1067e0.c) | \`AudioOGGov\_pcm\_tell\` | 功能未能确认。 | 未确认 | — |
| [0x106800](0x106800.c) | \`AudioOGGov\_time\_tell\` | 功能未能确认；可见对 AudioOGGov\_pcm\_total、AudioOGGov\_time\_total 的调用。 | 未确认 | — |
| [0x106920](0x106920.c) | \`AudioOGGov\_info\` | 功能未能确认。 | 未确认 | — |
| [0x106978](0x106978.c) | \`AudioOGGov\_comment\` | 功能未能确认。 | 未确认 | — |
| [0x1069d0](0x1069d0.c) | \`AudioOGGov\_read\` | 功能未能确认；可见对 AudioOGGaw\_v\_synthesis\_pcmout、AudioOGGov\_info 的调用。 | 未确认 | — |
| [0x106b54](0x106b54.c) | \`FUN\_00106b54\` | 功能未能确认；可见对 AudioOGGaw\_v\_synthesis\_pcmout、AudioOGGov\_info 的调用。 | 未确认 | — |
| [0x106b58](0x106b58.c) | \`ov\_read2\` | 功能未能确认；可见对 AudioOGGaw\_v\_synthesis\_pcmout、AudioOGGov\_info 的调用。 | 未确认 | — |
| [0x106e0c](0x106e0c.c) | \`FUN\_00106e0c\` | 功能未能确认；可见对 AudioOGG\_sync\_create、alib\_calloc 的调用。 | 未确认 | — |
| [0x106e10](0x106e10.c) | \`ov\_openinit\` | 功能未能确认；可见对 AudioOGG\_sync\_create、alib\_calloc 的调用。 | 未确认 | — |
| [0x106ea0](0x106ea0.c) | \`FUN\_00106ea0\` | 功能未能确认；可见对 MULT31\_SHIFT15 的调用。 | 未确认 | — |
| [0x107130](0x107130.c) | \`FUN\_00107130\` | 功能未能确认；可见对 AudioOGGpack\_read、AudioOGGaw\_v\_block\_alloc 的调用。 | 未确认 | — |
| [0x107450](0x107450.c) | \`FUN\_00107450\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10745c](0x10745c.c) | \`FUN\_0010745c\` | 功能未能确认；可见对 alib\_calloc、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x107460](0x107460.c) | \`FUN\_00107460\` | 功能未能确认；可见对 alib\_calloc、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x1078f0](0x1078f0.c) | \`\_v\_readstring\` | 功能未能确认；可见对 AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x107948](0x107948.c) | \`AudioOGGaw\_v\_comment\_init\` | 功能未能确认。 | 未确认 | — |
| [0x107954](0x107954.c) | \`FUN\_00107954\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x107958](0x107958.c) | \`AudioOGGaw\_v\_comment\_query\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x107a7c](0x107a7c.c) | \`FUN\_00107a7c\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x107a80](0x107a80.c) | \`AudioOGGaw\_v\_comment\_query\_count\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x107ba0](0x107ba0.c) | \`AudioOGGaw\_v\_comment\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x107c40](0x107c40.c) | \`AudioOGGaw\_v\_info\_blocksize\` | 功能未能确认。 | 未确认 | — |
| [0x107c58](0x107c58.c) | \`AudioOGGaw\_v\_info\_init\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x107c90](0x107c90.c) | \`AudioOGGaw\_v\_info\_clear\` | 功能未能确认；可见对 AudioOGGaw\_v\_staticbook\_destroy、AudioOGGaw\_v\_book\_clear 的调用。 | 未确认 | — |
| [0x107e68](0x107e68.c) | \`\_vorbis\_unpack\_info\` | 功能未能确认；可见对 AudioOGGpack\_read、AudioOGGaw\_v\_info\_clear 的调用。 | 未确认 | — |
| [0x107fb8](0x107fb8.c) | \`\_vorbis\_unpack\_books\` | 功能未能确认；可见对 AudioOGGpack\_read、alib\_calloc 的调用。 | 未确认 | — |
| [0x108340](0x108340.c) | \`AudioOGGaw\_v\_synthesis\_headerin\` | 功能未能确认；可见对 AudioOGGpack\_readinit、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x108578](0x108578.c) | \`FUN\_00108578\` | 功能未能确认；可见调用方 AudioOGGaw\_v\_book\_init\_decode。 | 未确认 | — |
| [0x1085e0](0x1085e0.c) | \`AudioOGG\_ilog\` | 功能未能确认。 | 未确认 | — |
| [0x1085fc](0x1085fc.c) | \`FUN\_001085fc\` | 功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x108600](0x108600.c) | \`AudioOGG\_make\_words\` | 功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x108840](0x108840.c) | \`AudioOGG\_book\_maptype1\_quantvals\` | 功能未能确认；可见对 AudioOGG\_ilog 的调用。 | 未确认 | — |
| [0x1088e0](0x1088e0.c) | \`AudioOGG\_book\_unquantize\` | 功能未能确认；可见对 alib\_calloc、AudioOGG\_book\_maptype1\_quantvals 的调用。 | 未确认 | — |
| [0x109090](0x109090.c) | \`AudioOGGaw\_v\_staticbook\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1090d0](0x1090d0.c) | \`AudioOGGaw\_v\_staticbook\_destroy\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1090f4](0x1090f4.c) | \`FUN\_001090f4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1090f8](0x1090f8.c) | \`AudioOGGaw\_v\_book\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x109164](0x109164.c) | \`FUN\_00109164\` | 功能未能确认；可见对 AudioOGG\_make\_words、qsort 的调用。 | 未确认 | — |
| [0x109168](0x109168.c) | \`AudioOGGaw\_v\_book\_init\_decode\` | 功能未能确认；可见对 AudioOGG\_make\_words、qsort 的调用。 | 未确认 | — |
| [0x109600](0x109600.c) | \`AudioOGGaw\_v\_block\_init\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x109638](0x109638.c) | \`AudioOGGaw\_v\_block\_alloc\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x1096e0](0x1096e0.c) | \`AudioOGGaw\_v\_block\_ripcord\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x109754](0x109754.c) | \`FUN\_00109754\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_ripcord 的调用。 | 未确认 | — |
| [0x109758](0x109758.c) | \`AudioOGGaw\_v\_block\_clear\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_ripcord 的调用。 | 未确认 | — |
| [0x109798](0x109798.c) | \`AudioOGGaw\_v\_synthesis\_restart\` | 功能未能确认；可见将 0xffffffffffffffff 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x1097f0](0x1097f0.c) | \`AudioOGGaw\_v\_synthesis\_init\` | 功能未能确认；可见对 alib\_calloc、AudioOGGaw\_v\_window 的调用。 | 未确认 | — |
| [0x109a18](0x109a18.c) | \`AudioOGGaw\_v\_dsp\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x109b64](0x109b64.c) | \`FUN\_00109b64\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x109b68](0x109b68.c) | \`AudioOGGaw\_v\_synthesis\_blockin\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x10a020](0x10a020.c) | \`AudioOGGaw\_v\_synthesis\_pcmout\` | 功能未能确认。 | 未确认 | — |
| [0x10a0a0](0x10a0a0.c) | \`AudioOGGaw\_v\_synthesis\_read\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x10a0d0](0x10a0d0.c) | \`mdct\_backward\` | 功能未能确认；可见对 MULT32 的调用。 | 未确认 | — |
| [0x10c478](0x10c478.c) | \`AudioOGGres0\_free\_info\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10c484](0x10c484.c) | \`FUN\_0010c484\` | 功能未能确认；可见对 alib\_calloc、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x10c488](0x10c488.c) | \`AudioOGGres0\_unpack\` | 功能未能确认；可见对 alib\_calloc、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x10c664](0x10c664.c) | \`FUN\_0010c664\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x10c668](0x10c668.c) | \`AudioOGGres0\_look\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x10c8a4](0x10c8a4.c) | \`FUN\_0010c8a4\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_alloc、AudioOGGaw\_v\_book\_decode 的调用。 | 未确认 | — |
| [0x10c8a8](0x10c8a8.c) | \`FUN\_0010c8a8\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_alloc、AudioOGGaw\_v\_book\_decode 的调用。 | 未确认 | — |
| [0x10cbf0](0x10cbf0.c) | \`AudioOGGres0\_inverse\` | 功能未能确认；函数体调用了 FUN\_0010c8a8。 | 未确认 | — |
| [0x10cc40](0x10cc40.c) | \`AudioOGGres1\_inverse\` | 功能未能确认；函数体调用了 FUN\_0010c8a8。 | 未确认 | — |
| [0x10cc90](0x10cc90.c) | \`AudioOGGres2\_inverse\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_alloc、AudioOGGaw\_v\_book\_decode 的调用。 | 未确认 | — |
| [0x10ceb8](0x10ceb8.c) | \`AudioOGGres0\_free\_look\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10cf6c](0x10cf6c.c) | \`FUN\_0010cf6c\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_ripcord、AudioOGGpack\_readinit 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10cf70](0x10cf70.c) | \`AudioOGGaw\_v\_synthesis\` | 功能未能确认；可见对 AudioOGGaw\_v\_block\_ripcord、AudioOGGpack\_readinit 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10d140](0x10d140.c) | \`AudioOGGaw\_v\_packet\_blocksize\` | 功能未能确认；可见对 AudioOGGpack\_readinit、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x10d1d0](0x10d1d0.c) | \`FUN\_0010d1d0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10d218](0x10d218.c) | \`FUN\_0010d218\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10d224](0x10d224.c) | \`FUN\_0010d224\` | 功能未能确认；可见对 AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x10d228](0x10d228.c) | \`FUN\_0010d228\` | 功能未能确认；可见对 AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x10d344](0x10d344.c) | \`FUN\_0010d344\` | 功能未能确认；可见对 AudioOGGpack\_read、AudioOGG\_ilog 的调用。 | 未确认 | — |
| [0x10d348](0x10d348.c) | \`FUN\_0010d348\` | 功能未能确认；可见对 AudioOGGpack\_read、AudioOGG\_ilog 的调用。 | 未确认 | — |
| [0x10d50c](0x10d50c.c) | \`FUN\_0010d50c\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x10d754](0x10d754.c) | \`FUN\_0010d754\` | 功能未能确认；可见对 MULT32、lsp\_loop\_asm 的调用。 | 未确认 | — |
| [0x10d758](0x10d758.c) | \`AudioOGGaw\_v\_lsp\_to\_curve\` | 功能未能确认；可见对 MULT32、lsp\_loop\_asm 的调用。 | 未确认 | — |
| [0x10dab0](0x10dab0.c) | \`FUN\_0010dab0\` | 功能未能确认；可见对 AudioOGGaw\_v\_lsp\_to\_curve 的调用。 | 未确认 | — |
| [0x10db20](0x10db20.c) | \`FUN\_0010db20\` | 功能未能确认；可见调用方 AudioOGGaw\_v\_book\_decode。 | 未确认 | — |
| [0x10db64](0x10db64.c) | \`FUN\_0010db64\` | 功能未能确认；可见对 AudioOGGpack\_read、AudioOGG\_ilog 的调用。 | 未确认 | — |
| [0x10db68](0x10db68.c) | \`AudioOGGaw\_v\_staticbook\_unpack\` | 功能未能确认；可见对 AudioOGGpack\_read、AudioOGG\_ilog 的调用。 | 未确认 | — |
| [0x10dec0](0x10dec0.c) | \`AudioOGGaw\_v\_book\_decode\` | 功能未能确认；可见对 AudioOGGpack\_look、AudioOGGpack\_adv 的调用。 | 未确认 | — |
| [0x10e040](0x10e040.c) | \`AudioOGGaw\_v\_book\_decodevs\_add\` | 功能未能确认；可见对 AudioOGGpack\_look、AudioOGGpack\_adv 的调用。 | 未确认 | — |
| [0x10e450](0x10e450.c) | \`AudioOGGaw\_v\_book\_decodev\_add\` | 功能未能确认；可见对 AudioOGGpack\_look、AudioOGGpack\_adv 的调用。 | 未确认 | — |
| [0x10e7d0](0x10e7d0.c) | \`AudioOGGaw\_v\_book\_decodev\_set\` | 功能未能确认；可见对 AudioOGGpack\_look、AudioOGGpack\_adv 的调用。 | 未确认 | — |
| [0x10eb78](0x10eb78.c) | \`AudioOGGaw\_v\_book\_decodevv\_add\` | 功能未能确认；可见对 AudioOGGpack\_look、AudioOGGpack\_adv 的调用。 | 未确认 | — |
| [0x10ef10](0x10ef10.c) | \`AudioOGGfuntion\` | 功能未能确认；可见对 AudioOGG\_stream\_reset\_serialno、AudioOGGaw\_v\_synthesis\_restart 的调用。 | 未确认 | — |
| [0x10f3d0](0x10f3d0.c) | \`FUN\_0010f3d0\` | 功能未能确认；可见调用方 AudioOGG\_sync\_pageseek。 | 未确认 | — |
| [0x10f458](0x10f458.c) | \`FUN\_0010f458\` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x10f498](0x10f498.c) | \`FUN\_0010f498\` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x10f4c4](0x10f4c4.c) | \`FUN\_0010f4c4\` | 功能未能确认；函数体调用了 FUN\_0010f498。 | 未确认 | — |
| [0x10f4c8](0x10f4c8.c) | \`FUN\_0010f4c8\` | 功能未能确认；可见调用方 AudioOGG\_sync\_pageseek。 | 未确认 | — |
| [0x10f58c](0x10f58c.c) | \`FUN\_0010f58c\` | 功能未能确认；函数体调用了 FUN\_0010f498。 | 未确认 | — |
| [0x10f590](0x10f590.c) | \`FUN\_0010f590\` | 功能未能确认；可见调用方 AudioOGG\_page\_version。 | 未确认 | — |
| [0x10f61c](0x10f61c.c) | \`FUN\_0010f61c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x58 处的操作。 | 未确认 | — |
| [0x10f620](0x10f620.c) | \`FUN\_0010f620\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x58 处的操作。 | 未确认 | — |
| [0x10f698](0x10f698.c) | \`FUN\_0010f698\` | 功能未能确认；可见调用方 AudioOGG\_page\_serialno。 | 未确认 | — |
| [0x10f830](0x10f830.c) | \`FUN\_0010f830\` | 功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x10f85c](0x10f85c.c) | \`FUN\_0010f85c\` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x10f880](0x10f880.c) | \`FUN\_0010f880\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x10f9d4](0x10f9d4.c) | \`FUN\_0010f9d4\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x10f9d8](0x10f9d8.c) | \`FUN\_0010f9d8\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x10fa88](0x10fa88.c) | \`FUN\_0010fa88\` | 功能未能确认；可见调用方 AudioOGG\_sync\_destroy。 | 未确认 | — |
| [0x10fb18](0x10fb18.c) | \`FUN\_0010fb18\` | 功能未能确认；可见调用方 ogg\_buffer\_release。 | 未确认 | — |
| [0x10fb90](0x10fb90.c) | \`FUN\_0010fb90\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10fc10](0x10fc10.c) | \`ogg\_buffer\_sub\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x10fd34](0x10fd34.c) | \`FUN\_0010fd34\` | 功能未能确认；函数体调用了 FUN\_0010f830。 | 未确认 | — |
| [0x10fd38](0x10fd38.c) | \`AudioOGG\_buffer\_dup\` | 功能未能确认；函数体调用了 FUN\_0010f830。 | 未确认 | — |
| [0x10fde0](0x10fde0.c) | \`ogg\_buffer\_release\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10fe18](0x10fe18.c) | \`AudioOGG\_page\_version\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f590。 | 未确认 | — |
| [0x10fe48](0x10fe48.c) | \`AudioOGG\_page\_continued\` | 功能未能确认；可见返回表达式 uVar1 &amp; 1。 | 未确认 | — |
| [0x10fe78](0x10fe78.c) | \`AudioOGG\_page\_bos\` | 功能未能确认；可见返回表达式 uVar1 &amp; 2。 | 未确认 | — |
| [0x10fea8](0x10fea8.c) | \`AudioOGG\_page\_eos\` | 功能未能确认；可见返回表达式 uVar1 &amp; 4。 | 未确认 | — |
| [0x10fed8](0x10fed8.c) | \`AudioOGG\_page\_granulepos\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f498。 | 未确认 | — |
| [0x10fff4](0x10fff4.c) | \`FUN\_0010fff4\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f698。 | 未确认 | — |
| [0x10fff8](0x10fff8.c) | \`AudioOGG\_page\_serialno\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f698。 | 未确认 | — |
| [0x110024](0x110024.c) | \`FUN\_00110024\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f698。 | 未确认 | — |
| [0x110028](0x110028.c) | \`AudioOGG\_page\_pageno\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f698。 | 未确认 | — |
| [0x110054](0x110054.c) | \`FUN\_00110054\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f590。 | 未确认 | — |
| [0x110058](0x110058.c) | \`AudioOGG\_page\_packets\` | 功能未能确认；函数体调用了 FUN\_0010f458、FUN\_0010f590。 | 未确认 | — |
| [0x1100c8](0x1100c8.c) | \`AudioOGG\_sync\_create\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x110110](0x110110.c) | \`AudioOGG\_sync\_bufferin\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x1101f8](0x1101f8.c) | \`AudioOGG\_sync\_wrote\` | 功能未能确认。 | 未确认 | — |
| [0x110248](0x110248.c) | \`AudioOGG\_sync\_reset\` | 功能未能确认；可见对 ogg\_buffer\_release 的调用。 | 未确认 | — |
| [0x110280](0x110280.c) | \`AudioOGG\_sync\_destroy\` | 功能未能确认；可见对 AudioOGG\_sync\_reset 的调用。 | 未确认 | — |
| [0x1102d0](0x1102d0.c) | \`AudioOGG\_stream\_create\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x110300](0x110300.c) | \`AudioOGG\_stream\_destroy\` | 功能未能确认；可见对 ogg\_buffer\_release 的调用。 | 未确认 | — |
| [0x110348](0x110348.c) | \`AudioOGG\_stream\_reset\` | 功能未能确认；可见对 ogg\_buffer\_release 的调用。 | 未确认 | — |
| [0x1103a0](0x1103a0.c) | \`AudioOGG\_stream\_reset\_serialno\` | 功能未能确认；可见对 AudioOGG\_stream\_reset 的调用。 | 未确认 | — |
| [0x1103d0](0x1103d0.c) | \`AudioOGG\_packet\_release\` | 功能未能确认；可见对 ogg\_buffer\_release 的调用。 | 未确认 | — |
| [0x110410](0x110410.c) | \`FUN\_00110410\` | 功能未能确认；可见对 AudioOGG\_packet\_release、AudioOGG\_page\_pageno 的调用。 | 未确认 | — |
| [0x110800](0x110800.c) | \`AudioOGG\_stream\_packetout\` | 将调用转交给 FUN\_00110410。 | 已注释 | — |
| [0x110808](0x110808.c) | \`AudioOGG\_stream\_packetpeek\` | 将调用转交给 FUN\_00110410。 | 已注释 | — |
| [0x110810](0x110810.c) | \`AudioOGG\_page\_release\` | 功能未能确认；可见对 ogg\_buffer\_release 的调用。 | 未确认 | — |
| [0x110858](0x110858.c) | \`AudioOGG\_sync\_pageseek\` | 功能未能确认；可见对 AudioOGG\_page\_release、memchr\_z 的调用。 | 未确认 | — |
| [0x110b88](0x110b88.c) | \`AudioOGG\_sync\_pageout\` | 功能未能确认；可见对 AudioOGG\_sync\_pageseek 的调用。 | 未确认 | — |
| [0x110bf8](0x110bf8.c) | \`AudioOGG\_stream\_pagein\` | 功能未能确认；可见对 AudioOGG\_page\_serialno、AudioOGG\_page\_version 的调用。 | 未确认 | — |
| [0x110d68](0x110d68.c) | \`AudioOGG\_page\_dup\` | 功能未能确认；可见对 AudioOGG\_buffer\_dup 的调用。 | 未确认 | — |
| [0x110db0](0x110db0.c) | \`FUN\_00110db0\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x110f30](0x110f30.c) | \`FUN\_00110f30\` | 功能未能确认；通过 \*plVar1 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x110fe8](0x110fe8.c) | \`FUN\_00110fe8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x110ff4](0x110ff4.c) | \`FUN\_00110ff4\` | 功能未能确认；可见对 alib\_calloc、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x110ff8](0x110ff8.c) | \`FUN\_00110ff8\` | 功能未能确认；可见对 alib\_calloc、AudioOGGpack\_read 的调用。 | 未确认 | — |
| [0x111244](0x111244.c) | \`FUN\_00111244\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x111248](0x111248.c) | \`AudioOGGalloca\_Init\` | 功能未能确认；可见对 alib\_calloc 的调用。 | 未确认 | — |
| [0x111324](0x111324.c) | \`FUN\_00111324\` | 功能未能确认；可见对 AudioOGGalloca\_Init、mdct\_backward 的调用。 | 未确认 | — |
| [0x11171c](0x11171c.c) | \`FUN\_0011171c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x88 处的操作。 | 未确认 | — |
| [0x111720](0x111720.c) | \`vb\_alloca\_Free\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x88 处的操作。 | 未确认 | — |
| [0x111780](0x111780.c) | \`AudioOGGalloca\_Free\` | 将调用转交给 vb\_alloca\_Free。 | 已注释 | — |
| [0x111788](0x111788.c) | \`AudioOGGaw\_v\_window\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x111860](0x111860.c) | \`AudioOGGaw\_v\_apply\_window\` | 功能未能确认；可见对 MULT32 的调用。 | 未确认 | — |
| [0x111a00](0x111a00.c) | \`FUN\_00111a00\` | 功能未能确认；可见调用方 AudioOGGpack\_readinit。 | 未确认 | — |
| [0x111ac8](0x111ac8.c) | \`FUN\_00111ac8\` | 功能未能确认；可见调用方 AudioOGGpack\_read。 | 未确认 | — |
| [0x111b00](0x111b00.c) | \`AudioOGGpack\_readinit\` | 功能未能确认；函数体调用了 FUN\_00111a00。 | 未确认 | — |
| [0x111b30](0x111b30.c) | \`AudioOGGpack\_look\` | 功能未能确认。 | 未确认 | — |
| [0x111d88](0x111d88.c) | \`AudioOGGpack\_adv\` | 功能未能确认；函数体调用了 FUN\_00111a00。 | 未确认 | — |
| [0x111dd8](0x111dd8.c) | \`AudioOGGpack\_eop\` | 返回表达式 \*(int \*)(param\_1 + 0x10) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x111de8](0x111de8.c) | \`AudioOGGpack\_read\` | 功能未能确认；可见返回表达式 uVar9 &amp; uVar6。 | 未确认 | — |
| [0x112250](0x112250.c) | \`AudioOGGpack\_bytes\` | 功能未能确认。 | 未确认 | — |
| [0x112290](0x112290.c) | \`AudioOGGpack\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x1122c0](0x1122c0.c) | \`MULT32\` | 返回表达式 (long)param\_1 \* (long)param\_2 &gt;&gt; 0x20 的值。 | 已注释 | — |
| [0x1122cc](0x1122cc.c) | \`MULT31\_SHIFT15\` | 返回表达式 (ulong)((long)param\_1 \* (long)param\_2) &gt;&gt; 0xf 的值。 | 已注释 | — |
| [0x1122d8](0x1122d8.c) | \`CLIP\_TO\_15\` | 功能未能确认。 | 未确认 | — |
| [0x1122fc](0x1122fc.c) | \`lsp\_loop\_asm\` | 功能未能确认；检查 param\_6 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x112468](0x112468.c) | \`lsp\_norm\_asm\` | 功能未能确认；检查 uVar3 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x1124dc](0x1124dc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12e000](0x12e000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e008](0x12e008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e010](0x12e010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12e018](0x12e018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12e020](0x12e020.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e028](0x12e028.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e030](0x12e030.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e038](0x12e038.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e040](0x12e040.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e048](0x12e048.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12e050](0x12e050.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e058](0x12e058.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12e060](0x12e060.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12e068](0x12e068.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12e070](0x12e070.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
