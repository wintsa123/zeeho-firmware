<!-- index_readmes.py -->

# libreadline.so.8.0 · AArch64 · e12925857d1e 函数索引

[上级组件](../README.md)

正文 906 · 未确认 627 · 截断正文 101 · 无正文 1 · 外部符号 200 · 控制流预警 223

地址分段：[0x1152f0–0x139ab0](#range-0) · [0x139ab4–0x155350](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1152f0](0x1152f0.c) | \`\_init\` | 调用 FUN\_00116c4c 并返回其结果。 | 已注释 | — |
| [0x115310](0x115310.c) | \`FUN\_00115310\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x115330](0x115330.c) | \`\_rl\_set\_normal\_color\` | 将调用转交给 \_rl\_set\_normal\_color，不传入参数。 | 已注释 | — |
| [0x115340](0x115340.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 将调用转发给外部函数 mbrtowc。 | 外部符号 | 调用约定未知 |
| [0x115350](0x115350.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x115360](0x115360.c) | \`\_rl\_start\_using\_history\` | 将调用转交给 \_rl\_start\_using\_history，不传入参数。 | 已注释 | — |
| [0x115370](0x115370.c) | \`sh\_get\_env\_value\` | 调用 sh\_get\_env\_value 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x115380](0x115380.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x115390](0x115390.c) | \`rl\_discard\_keymap\` | 将调用转交给 rl\_discard\_keymap，不传入参数。 | 已注释 | — |
| [0x1153a0](0x1153a0.c) | \`rl\_vi\_domove\` | 将调用转交给 rl\_vi\_domove，不传入参数。 | 已注释 | — |
| [0x1153b0](0x1153b0.c) | \`rl\_digit\_argument\` | 将调用转交给 rl\_digit\_argument，不传入参数。 | 已注释 | — |
| [0x1153c0](0x1153c0.c) | \`\_rl\_isearch\_dispatch\` | 将调用转交给 \_rl\_isearch\_dispatch，不传入参数。 | 已注释 | — |
| [0x1153d0](0x1153d0.c) | \`\_rl\_block\_sigint\` | 将调用转交给 \_rl\_block\_sigint，不传入参数。 | 已注释 | — |
| [0x1153e0](0x1153e0.c) | \`rl\_bind\_key\` | 将调用转交给 rl\_bind\_key，不传入参数。 | 已注释 | — |
| [0x1153f0](0x1153f0.c) | \`rl\_begin\_undo\_group\` | 将调用转交给 rl\_begin\_undo\_group，不传入参数。 | 已注释 | — |
| [0x115400](0x115400.c) | \`\_rl\_clean\_up\_for\_exit\` | 将调用转交给 \_rl\_clean\_up\_for\_exit，不传入参数。 | 已注释 | — |
| [0x115410](0x115410.c) | \`\_hs\_history\_patsearch\` | 将调用转交给 \_hs\_history\_patsearch，不传入参数。 | 已注释 | — |
| [0x115420](0x115420.c) | \`rl\_insert\_text\` | 将调用转交给 rl\_insert\_text，不传入参数。 | 已注释 | — |
| [0x115430](0x115430.c) | \`rl\_replace\_from\_history\` | 将调用转交给 rl\_replace\_from\_history，不传入参数。 | 已注释 | — |
| [0x115440](0x115440.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x115450](0x115450.c) | \`stifle\_history\` | 将调用转交给 stifle\_history，不传入参数。 | 已注释 | — |
| [0x115460](0x115460.c) | \`\_rl\_input\_available\` | 将调用转交给 \_rl\_input\_available，不传入参数。 | 已注释 | — |
| [0x115470](0x115470.c) | \`rl\_tilde\_expand\` | 将调用转交给 rl\_tilde\_expand，不传入参数。 | 已注释 | — |
| [0x115480](0x115480.c) | \`rl\_tty\_set\_default\_bindings\` | 将调用转交给 rl\_tty\_set\_default\_bindings，不传入参数。 | 已注释 | — |
| [0x115490](0x115490.c) | \`\_rl\_free\_match\_list\` | 将调用转交给 \_rl\_free\_match\_list，不传入参数。 | 已注释 | — |
| [0x1154a0](0x1154a0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x1154b0](0x1154b0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1154c0](0x1154c0.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 将调用转发给外部函数 \_setjmp。 | 外部符号 | 调用约定未知 |
| [0x1154d0](0x1154d0.c) | \`rl\_vi\_end\_word\` | 将调用转交给 rl\_vi\_end\_word，不传入参数。 | 已注释 | — |
| [0x1154e0](0x1154e0.c) | \`rl\_reset\_after\_signal\` | 将调用转交给 rl\_reset\_after\_signal，不传入参数。 | 已注释 | — |
| [0x1154f0](0x1154f0.c) | \`\_rl\_push\_executing\_macro\` | 将调用转交给 \_rl\_push\_executing\_macro，不传入参数。 | 已注释 | — |
| [0x115500](0x115500.c) | \`\_rl\_free\_undo\_list\` | 将调用转交给 \_rl\_free\_undo\_list，不传入参数。 | 已注释 | — |
| [0x115510](0x115510.c) | \`\_rl\_init\_terminal\_io\` | 将调用转交给 \_rl\_init\_terminal\_io，不传入参数。 | 已注释 | — |
| [0x115520](0x115520.c) | \`rl\_forced\_update\_display\` | 将调用转交给 rl\_forced\_update\_display，不传入参数。 | 已注释 | — |
| [0x115530](0x115530.c) | \`\_rl\_backspace\` | 将调用转交给 \_rl\_backspace，不传入参数。 | 已注释 | — |
| [0x115540](0x115540.c) | \`add\_history\_time\` | 添加 history\_time。 | 已注释 | — |
| [0x115550](0x115550.c) | \`\_rl\_move\_cursor\_relative\` | 将调用转交给 \_rl\_move\_cursor\_relative，不传入参数。 | 已注释 | — |
| [0x115560](0x115560.c) | \`rl\_unix\_line\_discard\` | 将调用转交给 rl\_unix\_line\_discard，不传入参数。 | 已注释 | — |
| [0x115570](0x115570.c) | \`\_rl\_current\_display\_line\` | 将调用转交给 \_rl\_current\_display\_line，不传入参数。 | 已注释 | — |
| [0x115580](0x115580.c) | \`rl\_backward\_kill\_word\` | 将调用转交给 rl\_backward\_kill\_word，不传入参数。 | 已注释 | — |
| [0x115590](0x115590.c) | \`rl\_forward\_byte\` | 将调用转交给 rl\_forward\_byte，不传入参数。 | 已注释 | — |
| [0x1155a0](0x1155a0.c) | \`rl\_noninc\_forward\_search\` | 将调用转交给 rl\_noninc\_forward\_search，不传入参数。 | 已注释 | — |
| [0x1155b0](0x1155b0.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x1155c0](0x1155c0.c) | \`rl\_bind\_keyseq\_if\_unbound\` | 将调用转交给 rl\_bind\_keyseq\_if\_unbound，不传入参数。 | 已注释 | — |
| [0x1155d0](0x1155d0.c) | \`rl\_bind\_keyseq\` | 将调用转交给 rl\_bind\_keyseq，不传入参数。 | 已注释 | — |
| [0x1155e0](0x1155e0.c) | \`rltty\_set\_default\_bindings\` | 将调用转交给 rltty\_set\_default\_bindings，不传入参数。 | 已注释 | — |
| [0x1155f0](0x1155f0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x115600](0x115600.c) | \`&lt;EXTERNAL&gt;::tputs\` | 将调用转发给外部函数 tputs。 | 外部符号 | — |
| [0x115610](0x115610.c) | \`where\_history\` | 将调用转交给 where\_history，不传入参数。 | 已注释 | — |
| [0x115620](0x115620.c) | \`rl\_alphabetic\` | 将调用转交给 rl\_alphabetic，不传入参数。 | 已注释 | — |
| [0x115630](0x115630.c) | \`\_rl\_internal\_char\_cleanup\` | 将调用转交给 \_rl\_internal\_char\_cleanup，不传入参数。 | 已注释 | — |
| [0x115640](0x115640.c) | \`rl\_reset\_line\_state\` | 将调用转交给 rl\_reset\_line\_state，不传入参数。 | 已注释 | — |
| [0x115650](0x115650.c) | \`rl\_forward\_word\` | 将调用转交给 rl\_forward\_word，不传入参数。 | 已注释 | — |
| [0x115660](0x115660.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x115670](0x115670.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x115680](0x115680.c) | \`rl\_complete\_internal\` | 将调用转交给 rl\_complete\_internal，不传入参数。 | 已注释 | — |
| [0x115690](0x115690.c) | \`rl\_variable\_bind\` | 将调用转交给 rl\_variable\_bind，不传入参数。 | 已注释 | — |
| [0x1156a0](0x1156a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1156b0](0x1156b0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1156c0](0x1156c0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x1156d0](0x1156d0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x1156e0](0x1156e0.c) | \`rl\_completion\_matches\` | 将调用转交给 rl\_completion\_matches，不传入参数。 | 已注释 | — |
| [0x1156f0](0x1156f0.c) | \`\_rl\_kill\_kbd\_macro\` | 将调用转交给 \_rl\_kill\_kbd\_macro，不传入参数。 | 已注释 | — |
| [0x115700](0x115700.c) | \`rl\_free\_line\_state\` | 将调用转交给 rl\_free\_line\_state，不传入参数。 | 已注释 | — |
| [0x115710](0x115710.c) | \`add\_history\` | 添加 history。 | 已注释 | — |
| [0x115720](0x115720.c) | \`\_rl\_strip\_prompt\` | 将调用转交给 \_rl\_strip\_prompt，不传入参数。 | 已注释 | — |
| [0x115730](0x115730.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x115740](0x115740.c) | \`rl\_read\_init\_file\` | 将调用转交给 rl\_read\_init\_file，不传入参数。 | 已注释 | — |
| [0x115750](0x115750.c) | \`rl\_macro\_bind\` | 将调用转交给 rl\_macro\_bind，不传入参数。 | 已注释 | — |
| [0x115760](0x115760.c) | \`rl\_funmap\_names\` | 将调用转交给 rl\_funmap\_names，不传入参数。 | 已注释 | — |
| [0x115770](0x115770.c) | \`\_rl\_read\_mbstring\` | 将调用转交给 \_rl\_read\_mbstring，不传入参数。 | 已注释 | — |
| [0x115780](0x115780.c) | \`rl\_parse\_and\_bind\` | 将调用转交给 rl\_parse\_and\_bind，不传入参数。 | 已注释 | — |
| [0x115790](0x115790.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x1157a0](0x1157a0.c) | \`rl\_vi\_put\` | 将调用转交给 rl\_vi\_put，不传入参数。 | 已注释 | — |
| [0x1157b0](0x1157b0.c) | \`\_rl\_nsearch\_cleanup\` | 将调用转交给 \_rl\_nsearch\_cleanup，不传入参数。 | 已注释 | — |
| [0x1157c0](0x1157c0.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x1157d0](0x1157d0.c) | \`rl\_vi\_bracktype\` | 将调用转交给 rl\_vi\_bracktype，不传入参数。 | 已注释 | — |
| [0x1157e0](0x1157e0.c) | \`\_rl\_parse\_colors\` | 将调用转交给 \_rl\_parse\_colors，不传入参数。 | 已注释 | — |
| [0x1157f0](0x1157f0.c) | \`history\_is\_stifled\` | 将调用转交给 history\_is\_stifled，不传入参数。 | 已注释 | — |
| [0x115800](0x115800.c) | \`rl\_forward\_char\` | 将调用转交给 rl\_forward\_char，不传入参数。 | 已注释 | — |
| [0x115810](0x115810.c) | \`readline\_internal\_teardown\` | 将调用转交给 readline\_internal\_teardown，不传入参数。 | 已注释 | — |
| [0x115820](0x115820.c) | \`\_rl\_isearch\_cleanup\` | 将调用转交给 \_rl\_isearch\_cleanup，不传入参数。 | 已注释 | — |
| [0x115830](0x115830.c) | \`\_rl\_set\_screen\_size\` | 将调用转交给 \_rl\_set\_screen\_size，不传入参数。 | 已注释 | — |
| [0x115840](0x115840.c) | \`rl\_echo\_signal\_char\` | 将调用转交给 rl\_echo\_signal\_char，不传入参数。 | 已注释 | — |
| [0x115850](0x115850.c) | \`rl\_set\_keymap\` | 将调用转交给 rl\_set\_keymap，不传入参数。 | 已注释 | — |
| [0x115860](0x115860.c) | \`\_rl\_add\_macro\_char\` | 将调用转交给 \_rl\_add\_macro\_char，不传入参数。 | 已注释 | — |
| [0x115870](0x115870.c) | \`\_rl\_keyseq\_chain\_dispose\` | 将调用转交给 \_rl\_keyseq\_chain\_dispose，不传入参数。 | 已注释 | — |
| [0x115880](0x115880.c) | \`&lt;EXTERNAL&gt;::tgoto\` | 将调用转发给外部函数 tgoto。 | 外部符号 | — |
| [0x115890](0x115890.c) | \`rl\_complete\` | 将调用转交给 rl\_complete，不传入参数。 | 已注释 | — |
| [0x1158a0](0x1158a0.c) | \`get\_history\_event\` | 将调用转交给 get\_history\_event，不传入参数。 | 已注释 | — |
| [0x1158b0](0x1158b0.c) | \`\_rl\_set\_insert\_mode\` | 将调用转交给 \_rl\_set\_insert\_mode，不传入参数。 | 已注释 | — |
| [0x1158c0](0x1158c0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x1158d0](0x1158d0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x1158e0](0x1158e0.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 将调用转发给外部函数 tcgetattr。 | 外部符号 | 调用约定未知 |
| [0x1158f0](0x1158f0.c) | \`\_rl\_fix\_point\` | 将调用转交给 \_rl\_fix\_point，不传入参数。 | 已注释 | — |
| [0x115900](0x115900.c) | \`rl\_vi\_eWord\` | 将调用转交给 rl\_vi\_eWord，不传入参数。 | 已注释 | — |
| [0x115910](0x115910.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x115920](0x115920.c) | \`rl\_vi\_eword\` | 将调用转交给 rl\_vi\_eword，不传入参数。 | 已注释 | — |
| [0x115930](0x115930.c) | \`\_rl\_arg\_getchar\` | 将调用转交给 \_rl\_arg\_getchar，不传入参数。 | 已注释 | — |
| [0x115940](0x115940.c) | \`\_rl\_next\_macro\_key\` | 将调用转交给 \_rl\_next\_macro\_key，不传入参数。 | 已注释 | — |
| [0x115950](0x115950.c) | \`rl\_generic\_bind\` | 将调用转交给 rl\_generic\_bind，不传入参数。 | 已注释 | — |
| [0x115960](0x115960.c) | \`rl\_clear\_pending\_input\` | 将调用转交给 rl\_clear\_pending\_input，不传入参数。 | 已注释 | — |
| [0x115970](0x115970.c) | \`rl\_add\_undo\` | 将调用转交给 rl\_add\_undo，不传入参数。 | 已注释 | — |
| [0x115980](0x115980.c) | \`\_rl\_scxt\_alloc\` | 将调用转交给 \_rl\_scxt\_alloc，不传入参数。 | 已注释 | — |
| [0x115990](0x115990.c) | \`\_rl\_char\_search\_internal\` | 将调用转交给 \_rl\_char\_search\_internal，不传入参数。 | 已注释 | — |
| [0x1159a0](0x1159a0.c) | \`rl\_vi\_start\_inserting\` | 将调用转交给 rl\_vi\_start\_inserting，不传入参数。 | 已注释 | — |
| [0x1159b0](0x1159b0.c) | \`\_rl\_untranslate\_macro\_value\` | 将调用转交给 \_rl\_untranslate\_macro\_value，不传入参数。 | 已注释 | — |
| [0x1159c0](0x1159c0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x1159d0](0x1159d0.c) | \`rl\_callback\_sigcleanup\` | 将调用转交给 rl\_callback\_sigcleanup，不传入参数。 | 已注释 | — |
| [0x1159e0](0x1159e0.c) | \`\_rl\_free\_history\_entry\` | 将调用转交给 \_rl\_free\_history\_entry，不传入参数。 | 已注释 | — |
| [0x1159f0](0x1159f0.c) | \`rl\_filename\_completion\_function\` | 将调用转交给 rl\_filename\_completion\_function，不传入参数。 | 已注释 | — |
| [0x115a00](0x115a00.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x115a10](0x115a10.c) | \`&lt;EXTERNAL&gt;::nl\_langinfo\` | 将调用转发给外部函数 nl\_langinfo。 | 外部符号 | 调用约定未知 |
| [0x115a20](0x115a20.c) | \`tilde\_expand\_word\` | 将调用转交给 tilde\_expand\_word，不传入参数。 | 已注释 | — |
| [0x115a30](0x115a30.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x115a40](0x115a40.c) | \`rl\_initialize\_funmap\` | 将调用转交给 rl\_initialize\_funmap，不传入参数。 | 已注释 | — |
| [0x115a50](0x115a50.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x115a60](0x115a60.c) | \`rl\_vi\_bword\` | 将调用转交给 rl\_vi\_bword，不传入参数。 | 已注释 | — |
| [0x115a70](0x115a70.c) | \`&lt;EXTERNAL&gt;::wcwidth\` | 将调用转发给外部函数 wcwidth。 | 外部符号 | 调用约定未知 |
| [0x115a80](0x115a80.c) | \`alloc\_history\_entry\` | 将调用转交给 alloc\_history\_entry，不传入参数。 | 已注释 | — |
| [0x115a90](0x115a90.c) | \`rl\_revert\_line\` | 将调用转交给 rl\_revert\_line，不传入参数。 | 已注释 | — |
| [0x115aa0](0x115aa0.c) | \`\_rl\_make\_prompt\_for\_search\` | 将调用转交给 \_rl\_make\_prompt\_for\_search，不传入参数。 | 已注释 | — |
| [0x115ab0](0x115ab0.c) | \`\_rl\_erase\_entire\_line\` | 将调用转交给 \_rl\_erase\_entire\_line，不传入参数。 | 已注释 | — |
| [0x115ac0](0x115ac0.c) | \`\_rl\_unget\_char\` | 将调用转交给 \_rl\_unget\_char，不传入参数。 | 已注释 | — |
| [0x115ad0](0x115ad0.c) | \`xfree\` | 将调用转交给 xfree，不传入参数。 | 已注释 | — |
| [0x115ae0](0x115ae0.c) | \`rl\_copy\_backward\_word\` | 将调用转交给 rl\_copy\_backward\_word，不传入参数。 | 已注释 | — |
| [0x115af0](0x115af0.c) | \`read\_history\_range\` | 读取 history\_range。 | 已注释 | — |
| [0x115b00](0x115b00.c) | \`rl\_vi\_check\` | 将调用转交给 rl\_vi\_check，不传入参数。 | 已注释 | — |
| [0x115b10](0x115b10.c) | \`\_rl\_clear\_screen\` | 将调用转交给 \_rl\_clear\_screen，不传入参数。 | 已注释 | — |
| [0x115b20](0x115b20.c) | \`xrealloc\` | 将调用转交给 xrealloc，不传入参数。 | 已注释 | — |
| [0x115b30](0x115b30.c) | \`current\_history\` | 将调用转交给 current\_history，不传入参数。 | 已注释 | — |
| [0x115b40](0x115b40.c) | \`rl\_variable\_dumper\` | 将调用转交给 rl\_variable\_dumper，不传入参数。 | 已注释 | — |
| [0x115b50](0x115b50.c) | \`\_rl\_erase\_at\_end\_of\_line\` | 将调用转交给 \_rl\_erase\_at\_end\_of\_line，不传入参数。 | 已注释 | — |
| [0x115b60](0x115b60.c) | \`\_rl\_prev\_macro\_key\` | 将调用转交给 \_rl\_prev\_macro\_key，不传入参数。 | 已注释 | — |
| [0x115b70](0x115b70.c) | \`rl\_noninc\_forward\_search\_again\` | 将调用转交给 rl\_noninc\_forward\_search\_again，不传入参数。 | 已注释 | — |
| [0x115b80](0x115b80.c) | \`\_rl\_insert\_typein\` | 将调用转交给 \_rl\_insert\_typein，不传入参数。 | 已注释 | — |
| [0x115b90](0x115b90.c) | \`rl\_backward\_kill\_line\` | 将调用转交给 rl\_backward\_kill\_line，不传入参数。 | 已注释 | — |
| [0x115ba0](0x115ba0.c) | \`\_rl\_output\_character\_function\` | 将调用转交给 \_rl\_output\_character\_function，不传入参数。 | 已注释 | — |
| [0x115bb0](0x115bb0.c) | \`rl\_backward\_word\` | 将调用转交给 rl\_backward\_word，不传入参数。 | 已注释 | — |
| [0x115bc0](0x115bc0.c) | \`rl\_newline\` | 将调用转交给 rl\_newline，不传入参数。 | 已注释 | — |
| [0x115bd0](0x115bd0.c) | \`rl\_delete\` | 将调用转交给 rl\_delete，不传入参数。 | 已注释 | — |
| [0x115be0](0x115be0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x115bf0](0x115bf0.c) | \`\_rl\_prep\_non\_filename\_text\` | 将调用转交给 \_rl\_prep\_non\_filename\_text，不传入参数。 | 已注释 | — |
| [0x115c00](0x115c00.c) | \`rl\_vi\_fword\` | 将调用转交给 rl\_vi\_fword，不传入参数。 | 已注释 | — |
| [0x115c10](0x115c10.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x115c20](0x115c20.c) | \`rl\_refresh\_line\` | 将调用转交给 rl\_refresh\_line，不传入参数。 | 已注释 | — |
| [0x115c30](0x115c30.c) | \`rl\_tty\_unset\_default\_bindings\` | 将调用转交给 rl\_tty\_unset\_default\_bindings，不传入参数。 | 已注释 | — |
| [0x115c40](0x115c40.c) | \`free\_history\_entry\` | 将调用转交给 free\_history\_entry，不传入参数。 | 已注释 | — |
| [0x115c50](0x115c50.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x115c60](0x115c60.c) | \`rl\_noninc\_reverse\_search\_again\` | 将调用转交给 rl\_noninc\_reverse\_search\_again，不传入参数。 | 已注释 | — |
| [0x115c70](0x115c70.c) | \`\_rl\_nsearch\_callback\` | 将调用转交给 \_rl\_nsearch\_callback，不传入参数。 | 已注释 | — |
| [0x115c80](0x115c80.c) | \`\_rl\_arg\_overflow\` | 将调用转交给 \_rl\_arg\_overflow，不传入参数。 | 已注释 | — |
| [0x115c90](0x115c90.c) | \`rl\_execute\_next\` | 将调用转交给 rl\_execute\_next，不传入参数。 | 已注释 | — |
| [0x115ca0](0x115ca0.c) | \`&lt;EXTERNAL&gt;::tgetflag\` | 将调用转发给外部函数 tgetflag。 | 外部符号 | — |
| [0x115cb0](0x115cb0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x115cc0](0x115cc0.c) | \`\_rl\_is\_mbchar\_matched\` | 将调用转交给 \_rl\_is\_mbchar\_matched，不传入参数。 | 已注释 | — |
| [0x115cd0](0x115cd0.c) | \`\_rl\_arg\_callback\` | 将调用转交给 \_rl\_arg\_callback，不传入参数。 | 已注释 | — |
| [0x115ce0](0x115ce0.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x115cf0](0x115cf0.c) | \`xmalloc\` | 将调用转交给 xmalloc，不传入参数。 | 已注释 | — |
| [0x115d00](0x115d00.c) | \`\_rl\_find\_next\_mbchar\` | 将调用转交给 \_rl\_find\_next\_mbchar，不传入参数。 | 已注释 | — |
| [0x115d10](0x115d10.c) | \`&lt;EXTERNAL&gt;::getpwnam\` | 将调用转发给外部函数 getpwnam。 | 外部符号 | 调用约定未知 |
| [0x115d20](0x115d20.c) | \`\_rl\_find\_prev\_mbchar\` | 将调用转交给 \_rl\_find\_prev\_mbchar，不传入参数。 | 已注释 | — |
| [0x115d30](0x115d30.c) | \`\_rl\_dispatch\` | 将调用转交给 \_rl\_dispatch，不传入参数。 | 已注释 | — |
| [0x115d40](0x115d40.c) | \`\_rl\_revert\_all\_lines\` | 将调用转交给 \_rl\_revert\_all\_lines，不传入参数。 | 已注释 | — |
| [0x115d50](0x115d50.c) | \`\_rl\_set\_the\_line\` | 将调用转交给 \_rl\_set\_the\_line，不传入参数。 | 已注释 | — |
| [0x115d60](0x115d60.c) | \`rl\_vi\_prev\_word\` | 将调用转交给 rl\_vi\_prev\_word，不传入参数。 | 已注释 | — |
| [0x115d70](0x115d70.c) | \`rl\_yank\` | 将调用转交给 rl\_yank，不传入参数。 | 已注释 | — |
| [0x115d80](0x115d80.c) | \`&lt;EXTERNAL&gt;::tgetent\` | 将调用转发给外部函数 tgetent。 | 外部符号 | — |
| [0x115d90](0x115d90.c) | \`\_rl\_find\_prev\_mbchar\_internal\` | 将调用转交给 \_rl\_find\_prev\_mbchar\_internal，不传入参数。 | 已注释 | — |
| [0x115da0](0x115da0.c) | \`\_rl\_vi\_domove\_callback\` | 将调用转交给 \_rl\_vi\_domove\_callback，不传入参数。 | 已注释 | — |
| [0x115db0](0x115db0.c) | \`rl\_kill\_text\` | 将调用转交给 rl\_kill\_text，不传入参数。 | 已注释 | — |
| [0x115dc0](0x115dc0.c) | \`history\_get\` | 将调用转交给 history\_get，不传入参数。 | 已注释 | — |
| [0x115dd0](0x115dd0.c) | \`\_rl\_input\_queued\` | 将调用转交给 \_rl\_input\_queued，不传入参数。 | 已注释 | — |
| [0x115de0](0x115de0.c) | \`rl\_macro\_dumper\` | 将调用转交给 rl\_macro\_dumper，不传入参数。 | 已注释 | — |
| [0x115df0](0x115df0.c) | \`&lt;EXTERNAL&gt;::pselect\` | 将调用转发给外部函数 pselect。 | 外部符号 | 调用约定未知 |
| [0x115e00](0x115e00.c) | \`\_rl\_read\_mbchar\` | 将调用转交给 \_rl\_read\_mbchar，不传入参数。 | 已注释 | — |
| [0x115e10](0x115e10.c) | \`previous\_history\` | 将调用转交给 previous\_history，不传入参数。 | 已注释 | — |
| [0x115e20](0x115e20.c) | \`\_rl\_output\_some\_chars\` | 将调用转交给 \_rl\_output\_some\_chars，不传入参数。 | 已注释 | — |
| [0x115e30](0x115e30.c) | \`\_rl\_control\_keypad\` | 将调用转交给 \_rl\_control\_keypad，不传入参数。 | 已注释 | — |
| [0x115e40](0x115e40.c) | \`\_rl\_keyseq\_cxt\_dispose\` | 将调用转交给 \_rl\_keyseq\_cxt\_dispose，不传入参数。 | 已注释 | — |
| [0x115e50](0x115e50.c) | \`\_rl\_walphabetic\` | 将调用转交给 \_rl\_walphabetic，不传入参数。 | 已注释 | — |
| [0x115e60](0x115e60.c) | \`\_rl\_insert\_char\` | 将调用转交给 \_rl\_insert\_char，不传入参数。 | 已注释 | — |
| [0x115e70](0x115e70.c) | \`&lt;EXTERNAL&gt;::tgetnum\` | 将调用转发给外部函数 tgetnum。 | 外部符号 | — |
| [0x115e80](0x115e80.c) | \`\_rl\_with\_macro\_input\` | 将调用转交给 \_rl\_with\_macro\_input，不传入参数。 | 已注释 | — |
| [0x115e90](0x115e90.c) | \`rl\_kill\_line\` | 将调用转交给 rl\_kill\_line，不传入参数。 | 已注释 | — |
| [0x115ea0](0x115ea0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x115eb0](0x115eb0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x115ec0](0x115ec0.c) | \`rl\_expand\_prompt\` | 将调用转交给 rl\_expand\_prompt，不传入参数。 | 已注释 | — |
| [0x115ed0](0x115ed0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 将调用转发给外部函数 \_\_ctype\_toupper\_loc。 | 外部符号 | 调用约定未知 |
| [0x115ee0](0x115ee0.c) | \`rl\_maybe\_unsave\_line\` | 将调用转交给 rl\_maybe\_unsave\_line，不传入参数。 | 已注释 | — |
| [0x115ef0](0x115ef0.c) | \`\_hs\_replace\_history\_data\` | 将调用转交给 \_hs\_replace\_history\_data，不传入参数。 | 已注释 | — |
| [0x115f00](0x115f00.c) | \`rl\_undo\_command\` | 将调用转交给 rl\_undo\_command，不传入参数。 | 已注释 | — |
| [0x115f10](0x115f10.c) | \`&lt;EXTERNAL&gt;::setpwent\` | 将调用转发给外部函数 setpwent。 | 外部符号 | 调用约定未知 |
| [0x115f20](0x115f20.c) | \`\_rl\_vi\_domove\_motion\_cleanup\` | 将调用转交给 \_rl\_vi\_domove\_motion\_cleanup，不传入参数。 | 已注释 | — |
| [0x115f30](0x115f30.c) | \`rl\_call\_last\_kbd\_macro\` | 将调用转交给 rl\_call\_last\_kbd\_macro，不传入参数。 | 已注释 | — |
| [0x115f40](0x115f40.c) | \`rl\_extend\_line\_buffer\` | 将调用转交给 rl\_extend\_line\_buffer，不传入参数。 | 已注释 | — |
| [0x115f50](0x115f50.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x115f60](0x115f60.c) | \`rl\_backward\_byte\` | 将调用转交给 rl\_backward\_byte，不传入参数。 | 已注释 | — |
| [0x115f70](0x115f70.c) | \`rl\_message\` | 将调用转交给 rl\_message，不传入参数。 | 已注释 | — |
| [0x115f80](0x115f80.c) | \`rl\_read\_key\` | 将调用转交给 rl\_read\_key，不传入参数。 | 已注释 | — |
| [0x115f90](0x115f90.c) | \`rl\_set\_signals\` | 将调用转交给 rl\_set\_signals，不传入参数。 | 已注释 | — |
| [0x115fa0](0x115fa0.c) | \`sh\_set\_lines\_and\_columns\` | 将调用转交给 sh\_set\_lines\_and\_columns，不传入参数。 | 已注释 | — |
| [0x115fb0](0x115fb0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x115fc0](0x115fc0.c) | \`rl\_unix\_word\_rubout\` | 将调用转交给 rl\_unix\_word\_rubout，不传入参数。 | 已注释 | — |
| [0x115fd0](0x115fd0.c) | \`rl\_vi\_append\_mode\` | 将调用转交给 rl\_vi\_append\_mode，不传入参数。 | 已注释 | — |
| [0x115fe0](0x115fe0.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x115ff0](0x115ff0.c) | \`\_rl\_overwrite\_char\` | 将调用转交给 \_rl\_overwrite\_char，不传入参数。 | 已注释 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x116010](0x116010.c) | \`\_rl\_update\_final\` | 将调用转交给 \_rl\_update\_final，不传入参数。 | 已注释 | — |
| [0x116020](0x116020.c) | \`\_rl\_scxt\_dispose\` | 将调用转交给 \_rl\_scxt\_dispose，不传入参数。 | 已注释 | — |
| [0x116030](0x116030.c) | \`\_rl\_print\_color\_indicator\` | 将调用转交给 \_rl\_print\_color\_indicator，不传入参数。 | 已注释 | — |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x116060](0x116060.c) | \`rl\_menu\_complete\` | 将调用转交给 rl\_menu\_complete，不传入参数。 | 已注释 | — |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x116080](0x116080.c) | \`rl\_named\_function\` | 将调用转交给 rl\_named\_function，不传入参数。 | 已注释 | — |
| [0x116090](0x116090.c) | \`history\_search\_prefix\` | 将调用转交给 history\_search\_prefix，不传入参数。 | 已注释 | — |
| [0x1160a0](0x1160a0.c) | \`rl\_backward\_char\` | 将调用转交给 rl\_backward\_char，不传入参数。 | 已注释 | — |
| [0x1160b0](0x1160b0.c) | \`\_rl\_pop\_executing\_macro\` | 将调用转交给 \_rl\_pop\_executing\_macro，不传入参数。 | 已注释 | — |
| [0x1160c0](0x1160c0.c) | \`rl\_do\_undo\` | 将调用转交给 rl\_do\_undo，不传入参数。 | 已注释 | — |
| [0x1160d0](0x1160d0.c) | \`\_rl\_peek\_macro\_key\` | 将调用转交给 \_rl\_peek\_macro\_key，不传入参数。 | 已注释 | — |
| [0x1160e0](0x1160e0.c) | \`history\_list\` | 将调用转交给 history\_list，不传入参数。 | 已注释 | — |
| [0x1160f0](0x1160f0.c) | \`\_rl\_bracketed\_text\` | 将调用转交给 \_rl\_bracketed\_text，不传入参数。 | 已注释 | — |
| [0x116100](0x116100.c) | \`rl\_restart\_output\` | 将调用转交给 rl\_restart\_output，不传入参数。 | 已注释 | — |
| [0x116110](0x116110.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x116120](0x116120.c) | \`sh\_single\_quote\` | 将调用转交给 sh\_single\_quote，不传入参数。 | 已注释 | — |
| [0x116130](0x116130.c) | \`\_rl\_init\_eightbit\` | 将调用转交给 \_rl\_init\_eightbit，不传入参数。 | 已注释 | — |
| [0x116140](0x116140.c) | \`\_rl\_get\_screen\_size\` | 将调用转交给 \_rl\_get\_screen\_size，不传入参数。 | 已注释 | — |
| [0x116150](0x116150.c) | \`rl\_get\_previous\_history\` | 将调用转交给 rl\_get\_previous\_history，不传入参数。 | 已注释 | — |
| [0x116160](0x116160.c) | \`history\_search\` | 将调用转交给 history\_search，不传入参数。 | 已注释 | — |
| [0x116170](0x116170.c) | \`rl\_translate\_keyseq\` | 将调用转交给 rl\_translate\_keyseq，不传入参数。 | 已注释 | — |
| [0x116180](0x116180.c) | \`rl\_set\_prompt\` | 将调用转交给 rl\_set\_prompt，不传入参数。 | 已注释 | — |
| [0x116190](0x116190.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1161a0](0x1161a0.c) | \`rl\_bind\_keyseq\_if\_unbound\_in\_map\` | 将调用转交给 rl\_bind\_keyseq\_if\_unbound\_in\_map，不传入参数。 | 已注释 | — |
| [0x1161b0](0x1161b0.c) | \`\_hs\_append\_history\_line\` | 将调用转交给 \_hs\_append\_history\_line，不传入参数。 | 已注释 | — |
| [0x1161c0](0x1161c0.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 将调用转发给外部函数 \_IO\_putc。 | 外部符号 | 调用约定未知 |
| [0x1161d0](0x1161d0.c) | \`\_rl\_overwrite\_rubout\` | 将调用转交给 \_rl\_overwrite\_rubout，不传入参数。 | 已注释 | — |
| [0x1161e0](0x1161e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1161f0](0x1161f0.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x116200](0x116200.c) | \`using\_history\` | 将调用转交给 using\_history，不传入参数。 | 已注释 | — |
| [0x116210](0x116210.c) | \`rl\_end\_of\_line\` | 将调用转交给 rl\_end\_of\_line，不传入参数。 | 已注释 | — |
| [0x116220](0x116220.c) | \`rl\_vi\_insert\_mode\` | 将调用转交给 rl\_vi\_insert\_mode，不传入参数。 | 已注释 | — |
| [0x116230](0x116230.c) | \`readline\_internal\_char\` | 将调用转交给 readline\_internal\_char，不传入参数。 | 已注释 | — |
| [0x116240](0x116240.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x116250](0x116250.c) | \`\_rl\_keyseq\_cxt\_alloc\` | 将调用转交给 \_rl\_keyseq\_cxt\_alloc，不传入参数。 | 已注释 | — |
| [0x116260](0x116260.c) | \`rl\_bind\_key\_in\_map\` | 将调用转交给 rl\_bind\_key\_in\_map，不传入参数。 | 已注释 | — |
| [0x116270](0x116270.c) | \`\_rl\_print\_prefix\_color\` | 将调用转交给 \_rl\_print\_prefix\_color，不传入参数。 | 已注释 | — |
| [0x116280](0x116280.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x116290](0x116290.c) | \`rl\_empty\_keymap\` | 将调用转交给 rl\_empty\_keymap，不传入参数。 | 已注释 | — |
| [0x1162a0](0x1162a0.c) | \`\_rl\_strindex\` | 将调用转交给 \_rl\_strindex，不传入参数。 | 已注释 | — |
| [0x1162b0](0x1162b0.c) | \`rl\_add\_funmap\_entry\` | 将调用转交给 rl\_add\_funmap\_entry，不传入参数。 | 已注释 | — |
| [0x1162c0](0x1162c0.c) | \`\_rl\_adjust\_point\` | 将调用转交给 \_rl\_adjust\_point，不传入参数。 | 已注释 | — |
| [0x1162d0](0x1162d0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x1162e0](0x1162e0.c) | \`readline\_internal\_setup\` | 将调用转交给 readline\_internal\_setup，不传入参数。 | 已注释 | — |
| [0x1162f0](0x1162f0.c) | \`\_rl\_vi\_set\_last\` | 将调用转交给 \_rl\_vi\_set\_last，不传入参数。 | 已注释 | — |
| [0x116300](0x116300.c) | \`rl\_function\_of\_keyseq\_len\` | 将调用转交给 rl\_function\_of\_keyseq\_len，不传入参数。 | 已注释 | — |
| [0x116310](0x116310.c) | \`rl\_vi\_bWord\` | 将调用转交给 rl\_vi\_bWord，不传入参数。 | 已注释 | — |
| [0x116320](0x116320.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x116330](0x116330.c) | \`rl\_delete\_text\` | 将调用转交给 rl\_delete\_text，不传入参数。 | 已注释 | — |
| [0x116340](0x116340.c) | \`rl\_modifying\` | 将调用转交给 rl\_modifying，不传入参数。 | 已注释 | — |
| [0x116350](0x116350.c) | \`rl\_crlf\` | 将调用转交给 rl\_crlf，不传入参数。 | 已注释 | — |
| [0x116360](0x116360.c) | \`\_rl\_arg\_init\` | 将调用转交给 \_rl\_arg\_init，不传入参数。 | 已注释 | — |
| [0x116370](0x116370.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 将调用转发给外部函数 \_\_ctype\_get\_mb\_cur\_max。 | 外部符号 | 调用约定未知 |
| [0x116380](0x116380.c) | \`\_rl\_ttymsg\` | 将调用转交给 \_rl\_ttymsg，不传入参数。 | 已注释 | — |
| [0x116390](0x116390.c) | \`\_rl\_init\_locale\` | 将调用转交给 \_rl\_init\_locale，不传入参数。 | 已注释 | — |
| [0x1163a0](0x1163a0.c) | \`rl\_stuff\_char\` | 将调用转交给 rl\_stuff\_char，不传入参数。 | 已注释 | — |
| [0x1163b0](0x1163b0.c) | \`rl\_yank\_nth\_arg\` | 将调用转交给 rl\_yank\_nth\_arg，不传入参数。 | 已注释 | — |
| [0x1163c0](0x1163c0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x1163d0](0x1163d0.c) | \`\_rl\_release\_sigint\` | 将调用转交给 \_rl\_release\_sigint，不传入参数。 | 已注释 | — |
| [0x1163e0](0x1163e0.c) | \`\_rl\_backward\_char\_internal\` | 将调用转交给 \_rl\_backward\_char\_internal，不传入参数。 | 已注释 | — |
| [0x1163f0](0x1163f0.c) | \`sh\_get\_home\_dir\` | 将调用转交给 sh\_get\_home\_dir，不传入参数。 | 已注释 | — |
| [0x116400](0x116400.c) | \`rl\_untranslate\_keyseq\` | 将调用转交给 rl\_untranslate\_keyseq，不传入参数。 | 已注释 | — |
| [0x116410](0x116410.c) | \`rl\_username\_completion\_function\` | 将调用转交给 rl\_username\_completion\_function，不传入参数。 | 已注释 | — |
| [0x116420](0x116420.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x116430](0x116430.c) | \`\_rl\_pushed\_input\_available\` | 将调用转交给 \_rl\_pushed\_input\_available，不传入参数。 | 已注释 | — |
| [0x116440](0x116440.c) | \`rl\_on\_new\_line\` | 将调用转交给 rl\_on\_new\_line，不传入参数。 | 已注释 | — |
| [0x116450](0x116450.c) | \`rl\_vi\_fWord\` | 将调用转交给 rl\_vi\_fWord，不传入参数。 | 已注释 | — |
| [0x116460](0x116460.c) | \`rl\_character\_len\` | 将调用转交给 rl\_character\_len，不传入参数。 | 已注释 | — |
| [0x116470](0x116470.c) | \`rl\_unbind\_function\_in\_map\` | 将调用转交给 rl\_unbind\_function\_in\_map，不传入参数。 | 已注释 | — |
| [0x116480](0x116480.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x116490](0x116490.c) | \`rl\_vi\_change\_to\` | 将调用转交给 rl\_vi\_change\_to，不传入参数。 | 已注释 | — |
| [0x1164a0](0x1164a0.c) | \`rl\_cleanup\_after\_signal\` | 将调用转交给 rl\_cleanup\_after\_signal，不传入参数。 | 已注释 | — |
| [0x1164b0](0x1164b0.c) | \`\_rl\_redisplay\_after\_sigwinch\` | 将调用转交给 \_rl\_redisplay\_after\_sigwinch，不传入参数。 | 已注释 | — |
| [0x1164c0](0x1164c0.c) | \`rl\_function\_dumper\` | 将调用转交给 rl\_function\_dumper，不传入参数。 | 已注释 | — |
| [0x1164d0](0x1164d0.c) | \`rl\_set\_keymap\_from\_edit\_mode\` | 将调用转交给 rl\_set\_keymap\_from\_edit\_mode，不传入参数。 | 已注释 | — |
| [0x1164e0](0x1164e0.c) | \`rl\_get\_next\_history\` | 将调用转交给 rl\_get\_next\_history，不传入参数。 | 已注释 | — |
| [0x1164f0](0x1164f0.c) | \`\_rl\_enable\_meta\_key\` | 将调用转交给 \_rl\_enable\_meta\_key，不传入参数。 | 已注释 | — |
| [0x116500](0x116500.c) | \`rl\_on\_new\_line\_with\_prompt\` | 将调用转交给 rl\_on\_new\_line\_with\_prompt，不传入参数。 | 已注释 | — |
| [0x116510](0x116510.c) | \`\_rl\_compare\_chars\` | 将调用转交给 \_rl\_compare\_chars，不传入参数。 | 已注释 | — |
| [0x116520](0x116520.c) | \`rl\_initialize\` | 将调用转交给 rl\_initialize，不传入参数。 | 已注释 | — |
| [0x116530](0x116530.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x116540](0x116540.c) | \`rl\_ding\` | 将调用转交给 rl\_ding，不传入参数。 | 已注释 | — |
| [0x116550](0x116550.c) | \`history\_set\_pos\` | 将调用转交给 history\_set\_pos，不传入参数。 | 已注释 | — |
| [0x116560](0x116560.c) | \`\_rl\_init\_line\_state\` | 将调用转交给 \_rl\_init\_line\_state，不传入参数。 | 已注释 | — |
| [0x116570](0x116570.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x116580](0x116580.c) | \`\_rl\_find\_completion\_word\` | 将调用转交给 \_rl\_find\_completion\_word，不传入参数。 | 已注释 | — |
| [0x116590](0x116590.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x1165a0](0x1165a0.c) | \`rl\_restore\_prompt\` | 将调用转交给 rl\_restore\_prompt，不传入参数。 | 已注释 | — |
| [0x1165b0](0x1165b0.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 将调用转发给外部函数 fnmatch。 | 外部符号 | 调用约定未知 |
| [0x1165c0](0x1165c0.c) | \`rl\_get\_keymap\_name\` | 将调用转交给 rl\_get\_keymap\_name，不传入参数。 | 已注释 | — |
| [0x1165d0](0x1165d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x1165e0](0x1165e0.c) | \`rl\_clear\_message\` | 将调用转交给 rl\_clear\_message，不传入参数。 | 已注释 | — |
| [0x1165f0](0x1165f0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x116600](0x116600.c) | \`\_rl\_dispatch\_subseq\` | 将调用转交给 \_rl\_dispatch\_subseq，不传入参数。 | 已注释 | — |
| [0x116610](0x116610.c) | \`rl\_make\_bare\_keymap\` | 将调用转交给 rl\_make\_bare\_keymap，不传入参数。 | 已注释 | — |
| [0x116620](0x116620.c) | \`\_rl\_signal\_handler\` | 将调用转交给 \_rl\_signal\_handler，不传入参数。 | 已注释 | — |
| [0x116630](0x116630.c) | \`\_rl\_disable\_tty\_signals\` | 将调用转交给 \_rl\_disable\_tty\_signals，不传入参数。 | 已注释 | — |
| [0x116640](0x116640.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x116650](0x116650.c) | \`\_rl\_vi\_initialize\_line\` | 将调用转交给 \_rl\_vi\_initialize\_line，不传入参数。 | 已注释 | — |
| [0x116660](0x116660.c) | \`rl\_variable\_value\` | 将调用转交给 rl\_variable\_value，不传入参数。 | 已注释 | — |
| [0x116670](0x116670.c) | \`\_rl\_abort\_internal\` | 将调用转交给 \_rl\_abort\_internal，不传入参数。 | 已注释 | — |
| [0x116680](0x116680.c) | \`\_rl\_get\_char\_len\` | 将调用转交给 \_rl\_get\_char\_len，不传入参数。 | 已注释 | — |
| [0x116690](0x116690.c) | \`&lt;EXTERNAL&gt;::endpwent\` | 将调用转发给外部函数 endpwent。 | 外部符号 | 调用约定未知 |
| [0x1166a0](0x1166a0.c) | \`rl\_set\_keyboard\_input\_timeout\` | 将调用转交给 rl\_set\_keyboard\_input\_timeout，不传入参数。 | 已注释 | — |
| [0x1166b0](0x1166b0.c) | \`\_rl\_search\_getchar\` | 将调用转交给 \_rl\_search\_getchar，不传入参数。 | 已注释 | — |
| [0x1166c0](0x1166c0.c) | \`\_rl\_isearch\_callback\` | 将调用转交给 \_rl\_isearch\_callback，不传入参数。 | 已注释 | — |
| [0x1166d0](0x1166d0.c) | \`\_rl\_reset\_argument\` | 将调用转交给 \_rl\_reset\_argument，不传入参数。 | 已注释 | — |
| [0x1166e0](0x1166e0.c) | \`rl\_redraw\_prompt\_last\_line\` | 将调用转交给 rl\_redraw\_prompt\_last\_line，不传入参数。 | 已注释 | — |
| [0x1166f0](0x1166f0.c) | \`rl\_vi\_next\_word\` | 将调用转交给 rl\_vi\_next\_word，不传入参数。 | 已注释 | — |
| [0x116700](0x116700.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x116710](0x116710.c) | \`rl\_vi\_rubout\` | 将调用转交给 rl\_vi\_rubout，不传入参数。 | 已注释 | — |
| [0x116720](0x116720.c) | \`rl\_free\_undo\_list\` | 将调用转交给 rl\_free\_undo\_list，不传入参数。 | 已注释 | — |
| [0x116730](0x116730.c) | \`\_rl\_disable\_meta\_key\` | 将调用转交给 \_rl\_disable\_meta\_key，不传入参数。 | 已注释 | — |
| [0x116740](0x116740.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 将调用转发给外部函数 tcsetattr。 | 外部符号 | 调用约定未知 |
| [0x116750](0x116750.c) | \`rl\_get\_keymap\_by\_name\` | 将调用转交给 rl\_get\_keymap\_by\_name，不传入参数。 | 已注释 | — |
| [0x116760](0x116760.c) | \`&lt;EXTERNAL&gt;::iswupper\` | 将调用转发给外部函数 iswupper。 | 外部符号 | 调用约定未知 |
| [0x116770](0x116770.c) | \`\_rl\_put\_indicator\` | 将调用转交给 \_rl\_put\_indicator，不传入参数。 | 已注释 | — |
| [0x116780](0x116780.c) | \`\_rl\_char\_value\` | 将调用转交给 \_rl\_char\_value，不传入参数。 | 已注释 | — |
| [0x116790](0x116790.c) | \`rl\_beg\_of\_line\` | 将调用转交给 rl\_beg\_of\_line，不传入参数。 | 已注释 | — |
| [0x1167a0](0x1167a0.c) | \`&lt;EXTERNAL&gt;::getpwent\` | 将调用转发给外部函数 getpwent。 | 外部符号 | 调用约定未知 |
| [0x1167b0](0x1167b0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x1167c0](0x1167c0.c) | \`\_rl\_replace\_text\` | 将调用转交给 \_rl\_replace\_text，不传入参数。 | 已注释 | — |
| [0x1167d0](0x1167d0.c) | \`rl\_clear\_signals\` | 将调用转交给 rl\_clear\_signals，不传入参数。 | 已注释 | — |
| [0x1167e0](0x1167e0.c) | \`&lt;EXTERNAL&gt;::mbrlen\` | 将调用转发给外部函数 mbrlen。 | 外部符号 | 调用约定未知 |
| [0x1167f0](0x1167f0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x116800](0x116800.c) | \`\_rl\_callback\_data\_dispose\` | 将调用转交给 \_rl\_callback\_data\_dispose，不传入参数。 | 已注释 | — |
| [0x116810](0x116810.c) | \`rl\_replace\_line\` | 将调用转交给 rl\_replace\_line，不传入参数。 | 已注释 | — |
| [0x116820](0x116820.c) | \`&lt;EXTERNAL&gt;::tgetstr\` | 将调用转发给外部函数 tgetstr。 | 外部符号 | — |
| [0x116830](0x116830.c) | \`rl\_vi\_delete\` | 将调用转交给 rl\_vi\_delete，不传入参数。 | 已注释 | — |
| [0x116840](0x116840.c) | \`&lt;EXTERNAL&gt;::iswalnum\` | 将调用转发给外部函数 iswalnum。 | 外部符号 | 调用约定未知 |
| [0x116850](0x116850.c) | \`\_rl\_reset\_prompt\` | 将调用转交给 \_rl\_reset\_prompt，不传入参数。 | 已注释 | — |
| [0x116860](0x116860.c) | \`rl\_vi\_back\_to\_indent\` | 将调用转交给 rl\_vi\_back\_to\_indent，不传入参数。 | 已注释 | — |
| [0x116870](0x116870.c) | \`rl\_vi\_insertion\_mode\` | 将调用转交给 rl\_vi\_insertion\_mode，不传入参数。 | 已注释 | — |
| [0x116880](0x116880.c) | \`\_rl\_rubout\_char\` | 将调用转交给 \_rl\_rubout\_char，不传入参数。 | 已注释 | — |
| [0x116890](0x116890.c) | \`history\_arg\_extract\` | 将调用转交给 history\_arg\_extract，不传入参数。 | 已注释 | — |
| [0x1168a0](0x1168a0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x1168b0](0x1168b0.c) | \`\_rl\_restore\_tty\_signals\` | 将调用转交给 \_rl\_restore\_tty\_signals，不传入参数。 | 已注释 | — |
| [0x1168c0](0x1168c0.c) | \`rl\_possible\_completions\` | 将调用转交给 rl\_possible\_completions，不传入参数。 | 已注释 | — |
| [0x1168d0](0x1168d0.c) | \`\_rl\_errmsg\` | 将调用转交给 \_rl\_errmsg，不传入参数。 | 已注释 | — |
| [0x1168e0](0x1168e0.c) | \`\_rl\_move\_vert\` | 将调用转交给 \_rl\_move\_vert，不传入参数。 | 已注释 | — |
| [0x1168f0](0x1168f0.c) | \`tilde\_expand\` | 将调用转交给 tilde\_expand，不传入参数。 | 已注释 | — |
| [0x116900](0x116900.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 将调用转发给外部函数 longjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x116910](0x116910.c) | \`\_rl\_callback\_data\_alloc\` | 将调用转交给 \_rl\_callback\_data\_alloc，不传入参数。 | 已注释 | — |
| [0x116920](0x116920.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 将调用转发给外部函数 sigdelset。 | 外部符号 | 调用约定未知 |
| [0x116930](0x116930.c) | \`rl\_beginning\_of\_history\` | 将调用转交给 rl\_beginning\_of\_history，不传入参数。 | 已注释 | — |
| [0x116940](0x116940.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x116950](0x116950.c) | \`sh\_unset\_nodelay\_mode\` | 将调用转交给 sh\_unset\_nodelay\_mode，不传入参数。 | 已注释 | — |
| [0x116960](0x116960.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x116970](0x116970.c) | \`history\_tokenize\` | 将调用转交给 history\_tokenize，不传入参数。 | 已注释 | — |
| [0x116980](0x116980.c) | \`\_rl\_vi\_done\_inserting\` | 将调用转交给 \_rl\_vi\_done\_inserting，不传入参数。 | 已注释 | — |
| [0x116990](0x116990.c) | \`&lt;EXTERNAL&gt;::towupper\` | 将调用转发给外部函数 towupper。 | 外部符号 | 调用约定未知 |
| [0x1169a0](0x1169a0.c) | \`rl\_save\_prompt\` | 将调用转交给 rl\_save\_prompt，不传入参数。 | 已注释 | — |
| [0x1169b0](0x1169b0.c) | \`\_rl\_copy\_undo\_entry\` | 将调用转交给 \_rl\_copy\_undo\_entry，不传入参数。 | 已注释 | — |
| [0x1169c0](0x1169c0.c) | \`unstifle\_history\` | 将调用转交给 unstifle\_history，不传入参数。 | 已注释 | — |
| [0x1169d0](0x1169d0.c) | \`\_rl\_set\_mark\_at\_pos\` | 将调用转交给 \_rl\_set\_mark\_at\_pos，不传入参数。 | 已注释 | — |
| [0x1169e0](0x1169e0.c) | \`rl\_kill\_word\` | 将调用转交给 rl\_kill\_word，不传入参数。 | 已注释 | — |
| [0x1169f0](0x1169f0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x116a00](0x116a00.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x116a10](0x116a10.c) | \`rl\_copy\_forward\_word\` | 将调用转交给 rl\_copy\_forward\_word，不传入参数。 | 已注释 | — |
| [0x116a20](0x116a20.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x116a30](0x116a30.c) | \`\_rl\_free\_saved\_history\_line\` | 将调用转交给 \_rl\_free\_saved\_history\_line，不传入参数。 | 已注释 | — |
| [0x116a40](0x116a40.c) | \`\_rl\_arg\_dispatch\` | 将调用转交给 \_rl\_arg\_dispatch，不传入参数。 | 已注释 | — |
| [0x116a50](0x116a50.c) | \`rl\_bind\_keyseq\_in\_map\` | 将调用转交给 rl\_bind\_keyseq\_in\_map，不传入参数。 | 已注释 | — |
| [0x116a60](0x116a60.c) | \`rl\_end\_undo\_group\` | 将调用转交给 rl\_end\_undo\_group，不传入参数。 | 已注释 | — |
| [0x116a70](0x116a70.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x116a80](0x116a80.c) | \`rl\_callback\_read\_char\` | 将调用转交给 rl\_callback\_read\_char，不传入参数。 | 已注释 | — |
| [0x116a90](0x116a90.c) | \`\_rl\_vi\_textmod\_command\` | 将调用转交给 \_rl\_vi\_textmod\_command，不传入参数。 | 已注释 | — |
| [0x116aa0](0x116aa0.c) | \`rl\_invoking\_keyseqs\_in\_map\` | 将调用转交给 rl\_invoking\_keyseqs\_in\_map，不传入参数。 | 已注释 | — |
| [0x116ab0](0x116ab0.c) | \`rl\_display\_match\_list\` | 将调用转交给 rl\_display\_match\_list，不传入参数。 | 已注释 | — |
| [0x116ac0](0x116ac0.c) | \`rl\_noninc\_reverse\_search\` | 将调用转交给 rl\_noninc\_reverse\_search，不传入参数。 | 已注释 | — |
| [0x116ad0](0x116ad0.c) | \`\_rl\_reset\_completion\_state\` | 将调用转交给 \_rl\_reset\_completion\_state，不传入参数。 | 已注释 | — |
| [0x116ae0](0x116ae0.c) | \`rl\_maybe\_save\_line\` | 将调用转交给 rl\_maybe\_save\_line，不传入参数。 | 已注释 | — |
| [0x116af0](0x116af0.c) | \`rl\_copy\_text\` | 将调用转交给 rl\_copy\_text，不传入参数。 | 已注释 | — |
| [0x116b00](0x116b00.c) | \`rl\_get\_keymap\_name\_from\_edit\_mode\` | 将调用转交给 rl\_get\_keymap\_name\_from\_edit\_mode，不传入参数。 | 已注释 | — |
| [0x116b10](0x116b10.c) | \`\_rl\_forward\_char\_internal\` | 将调用转交给 \_rl\_forward\_char\_internal，不传入参数。 | 已注释 | — |
| [0x116b20](0x116b20.c) | \`\_rl\_dispatch\_callback\` | 将调用转交给 \_rl\_dispatch\_callback，不传入参数。 | 已注释 | — |
| [0x116b30](0x116b30.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x116b40](0x116b40.c) | \`replace\_history\_entry\` | 将调用转交给 replace\_history\_entry，不传入参数。 | 已注释 | — |
| [0x116b50](0x116b50.c) | \`\_rl\_enable\_paren\_matching\` | 将调用转交给 \_rl\_enable\_paren\_matching，不传入参数。 | 已注释 | — |
| [0x116b60](0x116b60.c) | \`&lt;EXTERNAL&gt;::towlower\` | 将调用转发给外部函数 towlower。 | 外部符号 | 调用约定未知 |
| [0x116b70](0x116b70.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x116b80](0x116b80.c) | \`rl\_maybe\_replace\_line\` | 将调用转交给 rl\_maybe\_replace\_line，不传入参数。 | 已注释 | — |
| [0x116b90](0x116b90.c) | \`\_rl\_vi\_reset\_last\` | 将调用转交给 \_rl\_vi\_reset\_last，不传入参数。 | 已注释 | — |
| [0x116ba0](0x116ba0.c) | \`&lt;EXTERNAL&gt;::tcflow\` | 将调用转发给外部函数 tcflow。 | 外部符号 | 调用约定未知 |
| [0x116bb0](0x116bb0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x116bc0](0x116bc0.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x116bd0](0x116bd0.c) | \`rl\_resize\_terminal\` | 将调用转交给 rl\_resize\_terminal，不传入参数。 | 已注释 | — |
| [0x116be0](0x116be0.c) | \`\_rl\_clear\_to\_eol\` | 将调用转交给 \_rl\_clear\_to\_eol，不传入参数。 | 已注释 | — |
| [0x116bf0](0x116bf0.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 将调用转发给外部函数 wcrtomb。 | 外部符号 | 调用约定未知 |
| [0x116c00](0x116c00.c) | \`next\_history\` | 将调用转交给 next\_history，不传入参数。 | 已注释 | — |
| [0x116c10](0x116c10.c) | \`&lt;EXTERNAL&gt;::iswlower\` | 将调用转发给外部函数 iswlower。 | 外部符号 | 调用约定未知 |
| [0x116c20](0x116c20.c) | \`entry\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x116c4c](0x116c4c.c) | \`FUN\_00116c4c\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x116c60](0x116c60.c) | \`FUN\_00116c60\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x116c90](0x116c90.c) | \`FUN\_00116c90\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x116cc8](0x116cc8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00116c60。 | 未确认 | — |
| [0x116d10](0x116d10.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x116d14](0x116d14.c) | \`FUN\_00116d14\` | 功能未能确认；可见对 rl\_read\_key 的调用。 | 未确认 | — |
| [0x116d7c](0x116d7c.c) | \`FUN\_00116d7c\` | 功能未能确认；可见对 rl\_bind\_keyseq\_if\_unbound 的调用。 | 未确认 | — |
| [0x116f14](0x116f14.c) | \`rl\_set\_prompt\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x116fa8](0x116fa8.c) | \`readline\_internal\_setup\` | 功能未能确认；可见对 \_rl\_enable\_meta\_key、rl\_vi\_insertion\_mode 的调用。 | 未确认 | — |
| [0x117144](0x117144.c) | \`readline\_internal\_teardown\` | 功能未能确认；可见对 \_rl\_signal\_handler、current\_history 的调用。 | 未确认 | — |
| [0x117250](0x117250.c) | \`\_rl\_internal\_char\_cleanup\` | 功能未能确认；可见对 rl\_vi\_check、rl\_newline 的调用。 | 未确认 | — |
| [0x117378](0x117378.c) | \`\_rl\_init\_line\_state\` | 功能未能确认。 | 未确认 | — |
| [0x1173b8](0x1173b8.c) | \`\_rl\_set\_the\_line\` | 将 rl\_line\_buffer 写入 DAT\_00153060。 | 已注释 | — |
| [0x1173d0](0x1173d0.c) | \`\_rl\_keyseq\_cxt\_alloc\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x117404](0x117404.c) | \`\_rl\_keyseq\_cxt\_dispose\` | 将调用转交给 xfree，不传入参数。 | 已注释 | — |
| [0x117408](0x117408.c) | \`\_rl\_keyseq\_chain\_dispose\` | 功能未能确认；可见对 \_rl\_keyseq\_cxt\_dispose 的调用。 | 未确认 | — |
| [0x117440](0x117440.c) | \`\_rl\_dispatch\_subseq\` | 功能未能确认；可见对 rl\_ding、\_rl\_add\_macro\_char 的调用。 | 未确认 | — |
| [0x117ad0](0x117ad0.c) | \`\_rl\_dispatch\` | 功能未能确认；可见对 \_rl\_dispatch\_subseq 的调用。 | 未确认 | — |
| [0x117ae4](0x117ae4.c) | \`readline\_internal\_char\` | 功能未能确认；可见对 \_setjmp、\_rl\_reset\_argument 的调用。 | 未确认 | — |
| [0x117d40](0x117d40.c) | \`FUN\_00117d40\` | 功能未能确认；可见对 \_rl\_dispatch\_subseq、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x117e28](0x117e28.c) | \`FUN\_00117e28\` | 功能未能确认；可见对 \_rl\_unget\_char、\_rl\_prev\_macro\_key 的调用。 | 未确认 | — |
| [0x117edc](0x117edc.c) | \`\_rl\_dispatch\_callback\` | 功能未能确认；可见对 \_rl\_abort\_internal、\_rl\_dispatch\_subseq 的调用。 | 未确认 | — |
| [0x117fe8](0x117fe8.c) | \`rl\_initialize\` | 功能未能确认；可见对 xmalloc、sh\_get\_env\_value 的调用。 | 未确认 | 全局起始猜测 |
| [0x118318](0x118318.c) | \`readline\` | 功能未能确认；可见对 rl\_clear\_pending\_input、rl\_set\_prompt 的调用。 | 未确认 | — |
| [0x1183cc](0x1183cc.c) | \`rl\_save\_state\` | 功能未能确认。 | 未确认 | — |
| [0x118580](0x118580.c) | \`rl\_restore\_state\` | 功能未能确认。 | 未确认 | — |
| [0x11873c](0x11873c.c) | \`FUN\_0011873c\` | 功能未能确认；可见对 rl\_begin\_undo\_group、rl\_insert\_text 的调用。 | 未确认 | — |
| [0x118778](0x118778.c) | \`FUN\_00118778\` | 功能未能确认；可见对 xrealloc、strncpy 的调用。 | 未确认 | — |
| [0x118810](0x118810.c) | \`FUN\_00118810\` | 功能未能确认；可见对 rl\_read\_key、rl\_ding 的调用。 | 未确认 | — |
| [0x1188a4](0x1188a4.c) | \`FUN\_001188a4\` | 功能未能确认；可见对 rl\_read\_key、rl\_ding 的调用。 | 未确认 | — |
| [0x118958](0x118958.c) | \`FUN\_00118958\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x1189bc](0x1189bc.c) | \`FUN\_001189bc\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_rl\_forward\_char\_internal 的调用。 | 未确认 | — |
| [0x118a6c](0x118a6c.c) | \`FUN\_00118a6c\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_rl\_find\_prev\_mbchar 的调用。 | 未确认 | — |
| [0x118ad0](0x118ad0.c) | \`FUN\_00118ad0\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_rl\_backward\_char\_internal 的调用。 | 未确认 | — |
| [0x118b54](0x118b54.c) | \`FUN\_00118b54\` | 功能未能确认；可见将 0 写入 \*DAT\_00153128 的操作。 | 未确认 | — |
| [0x118b98](0x118b98.c) | \`rl\_vi\_overstrike\_delete\` | 功能未能确认；可见对 rl\_end\_undo\_group、rl\_do\_undo 的调用。 | 未确认 | — |
| [0x118c58](0x118c58.c) | \`FUN\_00118c58\` | 功能未能确认；可见对 rl\_read\_key 的调用。 | 未确认 | — |
| [0x118c94](0x118c94.c) | \`FUN\_00118c94\` | 功能未能确认；可见对 rl\_clear\_message、rl\_stuff\_char 的调用。 | 未确认 | — |
| [0x118d58](0x118d58.c) | \`FUN\_00118d58\` | 功能未能确认；可见对 \_rl\_read\_mbchar、\_rl\_char\_search\_internal 的调用。 | 未确认 | — |
| [0x118e04](0x118e04.c) | \`rl\_vi\_overstrike\` | 功能未能确认；可见对 rl\_begin\_undo\_group、\_rl\_overwrite\_char 的调用。 | 未确认 | — |
| [0x118e74](0x118e74.c) | \`FUN\_00118e74\` | 功能未能确认；可见对 rl\_read\_key、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x118f04](0x118f04.c) | \`\_rl\_vi\_initialize\_line\` | 功能未能确认。 | 未确认 | — |
| [0x118f40](0x118f40.c) | \`\_rl\_vi\_reset\_last\` | 功能未能确认；可见将 1 写入 DAT\_0014dcc0 的操作。 | 未确认 | — |
| [0x118f70](0x118f70.c) | \`\_rl\_vi\_set\_last\` | 功能未能确认；可见将 param\_2 写入 DAT\_0014dcc0 的操作。 | 未确认 | — |
| [0x118f90](0x118f90.c) | \`\_rl\_vi\_textmod\_command\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x118fc0](0x118fc0.c) | \`\_rl\_vi\_motion\_command\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x118ff0](0x118ff0.c) | \`rl\_vi\_redo\` | 功能未能确认；可见对 \_rl\_dispatch、strlen 的调用。 | 未确认 | — |
| [0x1191b0](0x1191b0.c) | \`rl\_vi\_undo\` | 将调用转交给 rl\_undo\_command，不传入参数。 | 已注释 | — |
| [0x1191b4](0x1191b4.c) | \`rl\_vi\_yank\_arg\` | 功能未能确认；可见对 rl\_yank\_nth\_arg 的调用。 | 未确认 | — |
| [0x1191f0](0x1191f0.c) | \`rl\_vi\_fetch\_history\` | 功能未能确认；可见对 where\_history、rl\_get\_previous\_history 的调用。 | 未确认 | — |
| [0x119264](0x119264.c) | \`rl\_vi\_search\_again\` | 功能未能确认；可见对 rl\_noninc\_forward\_search\_again、rl\_noninc\_reverse\_search\_again 的调用。 | 未确认 | — |
| [0x119294](0x119294.c) | \`rl\_vi\_search\` | 功能未能确认；可见对 \_rl\_free\_saved\_history\_line、rl\_noninc\_reverse\_search 的调用。 | 未确认 | — |
| [0x1192f4](0x1192f4.c) | \`rl\_vi\_fWord\` | 功能未能确认；函数体调用了 FUN\_001189bc。 | 未确认 | — |
| [0x1193dc](0x1193dc.c) | \`rl\_vi\_bWord\` | 功能未能确认；函数体调用了 FUN\_00118ad0。 | 未确认 | — |
| [0x1194e8](0x1194e8.c) | \`rl\_vi\_eWord\` | 功能未能确认；函数体调用了 FUN\_001189bc。 | 未确认 | — |
| [0x119630](0x119630.c) | \`rl\_vi\_fword\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11979c](0x11979c.c) | \`rl\_vi\_bword\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1199a0](0x1199a0.c) | \`rl\_vi\_prev\_word\` | 功能未能确认；可见对 rl\_vi\_next\_word、rl\_ding 的调用。 | 未确认 | — |
| [0x119a1c](0x119a1c.c) | \`rl\_vi\_next\_word\` | 功能未能确认；可见对 rl\_vi\_prev\_word、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x119aac](0x119aac.c) | \`rl\_vi\_eword\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x119c30](0x119c30.c) | \`rl\_vi\_end\_word\` | 功能未能确认；可见对 rl\_ding、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x119c98](0x119c98.c) | \`rl\_vi\_eof\_maybe\` | 将调用转交给 rl\_newline。 | 已注释 | — |
| [0x119ca4](0x119ca4.c) | \`rl\_vi\_insertion\_mode\` | 功能未能确认；可见对 \_rl\_reset\_prompt 的调用。 | 未确认 | — |
| [0x119cf0](0x119cf0.c) | \`rl\_vi\_start\_inserting\` | 功能未能确认；可见对 \_rl\_vi\_set\_last、rl\_begin\_undo\_group 的调用。 | 未确认 | — |
| [0x119d1c](0x119d1c.c) | \`rl\_vi\_complete\` | 功能未能确认；可见对 rl\_vi\_end\_word、rl\_complete 的调用。 | 未确认 | — |
| [0x119e08](0x119e08.c) | \`rl\_vi\_tilde\_expand\` | 功能未能确认；可见对 rl\_tilde\_expand、rl\_vi\_start\_inserting 的调用。 | 未确认 | — |
| [0x119e48](0x119e48.c) | \`rl\_vi\_append\_mode\` | 功能未能确认；可见对 rl\_vi\_start\_inserting 的调用。 | 未确认 | — |
| [0x119e84](0x119e84.c) | \`rl\_vi\_append\_eol\` | 功能未能确认；可见对 rl\_end\_of\_line、rl\_vi\_append\_mode 的调用。 | 未确认 | — |
| [0x119eb8](0x119eb8.c) | \`FUN\_00119eb8\` | 功能未能确认；可见对 strchr、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x11a260](0x11a260.c) | \`rl\_vi\_insert\_mode\` | 功能未能确认；可见对 rl\_vi\_start\_inserting 的调用。 | 未确认 | — |
| [0x11a28c](0x11a28c.c) | \`rl\_vi\_insert\_beg\` | 功能未能确认；可见对 rl\_beg\_of\_line、rl\_vi\_insert\_mode 的调用。 | 未确认 | — |
| [0x11a2c0](0x11a2c0.c) | \`\_rl\_vi\_done\_inserting\` | 功能未能确认；可见对 rl\_end\_undo\_group 的调用。 | 未确认 | — |
| [0x11a3d0](0x11a3d0.c) | \`rl\_vi\_movement\_mode\` | 功能未能确认；可见对 rl\_backward\_char、\_rl\_vi\_done\_inserting 的调用。 | 未确认 | — |
| [0x11a45c](0x11a45c.c) | \`rl\_vi\_arg\_digit\` | 功能未能确认；可见对 rl\_beg\_of\_line、rl\_digit\_argument 的调用。 | 未确认 | — |
| [0x11a49c](0x11a49c.c) | \`rl\_vi\_put\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_rl\_find\_next\_mbchar 的调用。 | 未确认 | — |
| [0x11a53c](0x11a53c.c) | \`rl\_vi\_check\` | 功能未能确认；函数体调用了 FUN\_00118a6c。 | 未确认 | — |
| [0x11a580](0x11a580.c) | \`rl\_vi\_column\` | 功能未能确认；可见对 rl\_end\_of\_line、\_rl\_forward\_char\_internal 的调用。 | 未确认 | — |
| [0x11a5d4](0x11a5d4.c) | \`\_rl\_vi\_domove\_motion\_cleanup\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x11a828](0x11a828.c) | \`FUN\_0011a828\` | 功能未能确认；可见对 \_rl\_dispatch、\_rl\_vi\_domove\_motion\_cleanup 的调用。 | 未确认 | — |
| [0x11a8c4](0x11a8c4.c) | \`FUN\_0011a8c4\` | 功能未能确认；可见对 strchr、rl\_beg\_of\_line 的调用。 | 未确认 | — |
| [0x11aa8c](0x11aa8c.c) | \`\_rl\_vi\_domove\_callback\` | 功能未能确认；函数体调用了 FUN\_00118c58、FUN\_0011a8c4。 | 未确认 | — |
| [0x11aacc](0x11aacc.c) | \`rl\_vi\_domove\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x11ab20](0x11ab20.c) | \`rl\_vi\_delete\_to\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、rl\_vi\_domove 的调用。 | 未确认 | — |
| [0x11ac64](0x11ac64.c) | \`rl\_vi\_change\_to\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、rl\_vi\_domove 的调用。 | 未确认 | — |
| [0x11ada8](0x11ada8.c) | \`rl\_vi\_yank\_to\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、rl\_vi\_domove 的调用。 | 未确认 | — |
| [0x11aeec](0x11aeec.c) | \`rl\_vi\_delete\` | 功能未能确认；可见对 rl\_vi\_rubout、rl\_ding 的调用。 | 未确认 | — |
| [0x11afd0](0x11afd0.c) | \`rl\_vi\_change\_case\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11b234](0x11b234.c) | \`rl\_vi\_rubout\` | 功能未能确认；可见对 rl\_vi\_delete、rl\_ding 的调用。 | 未确认 | — |
| [0x11b32c](0x11b32c.c) | \`FUN\_0011b32c\` | 功能未能确认；可见对 rl\_vi\_delete、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x11b3ec](0x11b3ec.c) | \`FUN\_0011b3ec\` | 功能未能确认；可见对 strncpy、rl\_begin\_undo\_group 的调用。 | 未确认 | — |
| [0x11b48c](0x11b48c.c) | \`rl\_vi\_unix\_word\_rubout\` | 功能未能确认；可见对 rl\_ding、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11b698](0x11b698.c) | \`rl\_vi\_back\_to\_indent\` | 功能未能确认；可见对 rl\_beg\_of\_line 的调用。 | 未确认 | — |
| [0x11b6fc](0x11b6fc.c) | \`rl\_vi\_first\_print\` | 将调用转交给 rl\_vi\_back\_to\_indent。 | 已注释 | — |
| [0x11b704](0x11b704.c) | \`rl\_vi\_char\_search\` | 功能未能确认；可见对 \_rl\_char\_search\_internal、\_rl\_read\_mbchar 的调用。 | 未确认 | — |
| [0x11b888](0x11b888.c) | \`rl\_vi\_bracktype\` | 功能未能确认；检查条件 param\_1 == 0x5b。 | 未确认 | — |
| [0x11b8f4](0x11b8f4.c) | \`rl\_vi\_match\` | 功能未能确认；可见对 rl\_vi\_bracktype、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x11bb38](0x11bb38.c) | \`rl\_vi\_change\_char\` | 功能未能确认；可见对 \_rl\_callback\_data\_alloc、strncpy 的调用。 | 未确认 | — |
| [0x11bc28](0x11bc28.c) | \`rl\_vi\_subst\` | 功能未能确认；可见对 rl\_stuff\_char、rl\_vi\_change\_to 的调用。 | 未确认 | — |
| [0x11bc70](0x11bc70.c) | \`rl\_vi\_replace\` | 功能未能确认；可见对 rl\_make\_bare\_keymap、rl\_vi\_start\_inserting 的调用。 | 未确认 | — |
| [0x11bd8c](0x11bd8c.c) | \`rl\_vi\_set\_mark\` | 功能未能确认；函数体调用了 FUN\_00118810。 | 未确认 | — |
| [0x11bdc8](0x11bdc8.c) | \`rl\_vi\_goto\_mark\` | 功能未能确认；函数体调用了 FUN\_001188a4。 | 未确认 | — |
| [0x11ce04](0x11ce04.c) | \`rl\_add\_funmap\_entry\` | 功能未能确认；可见对 xrealloc、xmalloc 的调用。 | 未确认 | — |
| [0x11ceb4](0x11ceb4.c) | \`rl\_initialize\_funmap\` | 功能未能确认；可见对 rl\_add\_funmap\_entry 的调用。 | 未确认 | — |
| [0x11cf24](0x11cf24.c) | \`rl\_funmap\_names\` | 功能未能确认；可见对 rl\_initialize\_funmap、xrealloc 的调用。 | 未确认 | — |
| [0x11cfd4](0x11cfd4.c) | \`rl\_make\_bare\_keymap\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x11d00c](0x11d00c.c) | \`rl\_empty\_keymap\` | 功能未能确认。 | 未确认 | — |
| [0x11d040](0x11d040.c) | \`rl\_copy\_keymap\` | 功能未能确认；可见对 rl\_make\_bare\_keymap 的调用。 | 未确认 | — |
| [0x11d08c](0x11d08c.c) | \`rl\_make\_keymap\` | 功能未能确认；可见对 rl\_make\_bare\_keymap 的调用。 | 未确认 | — |
| [0x11d0f0](0x11d0f0.c) | \`rl\_discard\_keymap\` | 功能未能确认；可见对 rl\_discard\_keymap、xfree 的调用。 | 未确认 | — |
| [0x11d168](0x11d168.c) | \`rl\_free\_keymap\` | 功能未能确认；可见对 rl\_discard\_keymap、xfree 的调用。 | 未确认 | — |
| [0x11d18c](0x11d18c.c) | \`rl\_insert\_close\` | 功能未能确认；可见对 \_rl\_insert\_char、fileno 的调用。 | 未确认 | — |
| [0x11d3ac](0x11d3ac.c) | \`\_rl\_enable\_paren\_matching\` | 功能未能确认；可见对 rl\_bind\_key\_in\_map 的调用。 | 未确认 | — |
| [0x11d450](0x11d450.c) | \`rl\_set\_paren\_blink\_timeout\` | 功能未能确认；可见将 param\_1 写入 DAT\_00152d20 的操作。 | 未确认 | — |
| [0x11d46c](0x11d46c.c) | \`FUN\_0011d46c\` | 功能未能确认；可见对 rl\_maybe\_unsave\_line、rl\_clear\_message 的调用。 | 未确认 | — |
| [0x11d4c8](0x11d4c8.c) | \`FUN\_0011d4c8\` | 功能未能确认；可见对 rl\_unix\_line\_discard、rl\_unix\_word\_rubout 的调用。 | 未确认 | — |
| [0x11d5d4](0x11d5d4.c) | \`FUN\_0011d5d4\` | 功能未能确认；可见对 where\_history、history\_set\_pos 的调用。 | 未确认 | — |
| [0x11d6cc](0x11d6cc.c) | \`FUN\_0011d6cc\` | 功能未能确认；可见对 where\_history、xrealloc 的调用。 | 未确认 | — |
| [0x11d780](0x11d780.c) | \`FUN\_0011d780\` | 功能未能确认；可见对 \_rl\_replace\_text、\_rl\_fix\_point 的调用。 | 未确认 | — |
| [0x11d7e8](0x11d7e8.c) | \`FUN\_0011d7e8\` | 功能未能确认；可见对 where\_history、history\_set\_pos 的调用。 | 未确认 | — |
| [0x11d8c8](0x11d8c8.c) | \`FUN\_0011d8c8\` | 功能未能确认；可见对 rl\_ding、rl\_restore\_prompt 的调用。 | 未确认 | — |
| [0x11d9a0](0x11d9a0.c) | \`FUN\_0011d9a0\` | 功能未能确认；可见对 rl\_maybe\_save\_line、\_rl\_signal\_handler 的调用。 | 未确认 | — |
| [0x11db14](0x11db14.c) | \`rl\_history\_substr\_search\_forward\` | 功能未能确认；可见对 rl\_get\_next\_history 的调用。 | 未确认 | — |
| [0x11dba0](0x11dba0.c) | \`rl\_history\_search\_backward\` | 功能未能确认；可见对 rl\_get\_previous\_history 的调用。 | 未确认 | — |
| [0x11dc2c](0x11dc2c.c) | \`rl\_history\_substr\_search\_backward\` | 功能未能确认；可见对 rl\_get\_previous\_history 的调用。 | 未确认 | — |
| [0x11dcb8](0x11dcb8.c) | \`rl\_history\_search\_forward\` | 功能未能确认；可见对 rl\_get\_next\_history 的调用。 | 未确认 | — |
| [0x11dd44](0x11dd44.c) | \`\_rl\_nsearch\_cleanup\` | 功能未能确认；可见对 \_rl\_scxt\_dispose 的调用。 | 未确认 | — |
| [0x11dd90](0x11dd90.c) | \`FUN\_0011dd90\` | 功能未能确认；可见对 \_rl\_scxt\_alloc、rl\_maybe\_save\_line 的调用。 | 未确认 | — |
| [0x11df14](0x11df14.c) | \`rl\_noninc\_forward\_search\` | 功能未能确认；检查条件 param\_2 != 0x3f。 | 未确认 | — |
| [0x11df24](0x11df24.c) | \`rl\_noninc\_reverse\_search\` | 功能未能确认；检查条件 param\_2 != 0x2f。 | 未确认 | — |
| [0x11df34](0x11df34.c) | \`rl\_noninc\_forward\_search\_again\` | 功能未能确认；可见对 rl\_ding 的调用。 | 未确认 | — |
| [0x11dfac](0x11dfac.c) | \`rl\_noninc\_reverse\_search\_again\` | 功能未能确认；可见对 rl\_ding 的调用。 | 未确认 | — |
| [0x11e024](0x11e024.c) | \`\_rl\_nsearch\_callback\` | 功能未能确认；可见对 \_rl\_search\_getchar、\_rl\_nsearch\_cleanup 的调用。 | 未确认 | — |
| [0x11e08c](0x11e08c.c) | \`FUN\_0011e08c\` | 功能未能确认。 | 未确认 | — |
| [0x11e0b0](0x11e0b0.c) | \`FUN\_0011e0b0\` | 功能未能确认；可见调用方 rltty\_set\_default\_bindings。 | 未确认 | — |
| [0x11e13c](0x11e13c.c) | \`FUN\_0011e13c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x11e17c](0x11e17c.c) | \`FUN\_0011e17c\` | 功能未能确认；可见对 tcsetattr、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11e1d4](0x11e1d4.c) | \`FUN\_0011e1d4\` | 功能未能确认；可见对 tcgetattr、\_rl\_errmsg 的调用。 | 未确认 | — |
| [0x11e240](0x11e240.c) | \`rl\_deprep\_terminal\` | 功能未能确认；可见对 \_rl\_block\_sigint、fileno 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e338](0x11e338.c) | \`rl\_tty\_set\_echoing\` | 功能未能确认。 | 未确认 | — |
| [0x11e350](0x11e350.c) | \`rl\_restart\_output\` | 功能未能确认；可见对 fileno、tcflow 的调用。 | 未确认 | — |
| [0x11e37c](0x11e37c.c) | \`rl\_stop\_output\` | 功能未能确认；可见对 fileno、tcflow 的调用。 | 未确认 | — |
| [0x11e3a8](0x11e3a8.c) | \`rltty\_set\_default\_bindings\` | 功能未能确认；可见对 fileno、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11e420](0x11e420.c) | \`rl\_tty\_set\_default\_bindings\` | 将调用转交给 rltty\_set\_default\_bindings，不传入参数。 | 已注释 | — |
| [0x11e424](0x11e424.c) | \`rl\_tty\_unset\_default\_bindings\` | 功能未能确认。 | 未确认 | — |
| [0x11e4dc](0x11e4dc.c) | \`rl\_prep\_terminal\` | 功能未能确认；可见对 \_rl\_block\_sigint、fileno 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e850](0x11e850.c) | \`\_rl\_disable\_tty\_signals\` | 功能未能确认；可见对 fileno、memcpy 的调用。 | 未确认 | — |
| [0x11e924](0x11e924.c) | \`\_rl\_restore\_tty\_signals\` | 功能未能确认；可见对 fileno 的调用。 | 未确认 | — |
| [0x11e96c](0x11e96c.c) | \`FUN\_0011e96c\` | 功能未能确认；可见将 0 写入 DAT\_00153310 的操作。 | 未确认 | — |
| [0x11e9e0](0x11e9e0.c) | \`FUN\_0011e9e0\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x11ea4c](0x11ea4c.c) | \`FUN\_0011ea4c\` | 功能未能确认；可见对 wcwidth 的调用。 | 未确认 | — |
| [0x11ea90](0x11ea90.c) | \`FUN\_0011ea90\` | 功能未能确认；可见对 strlen、mbrtowc 的调用。 | 未确认 | — |
| [0x11eb5c](0x11eb5c.c) | \`FUN\_0011eb5c\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x11ec70](0x11ec70.c) | \`FUN\_0011ec70\` | 功能未能确认；函数体调用了 FUN\_00139ac0。 | 未确认 | — |
| [0x11eca4](0x11eca4.c) | \`FUN\_0011eca4\` | 功能未能确认；可见对 rl\_insert\_text、tilde\_expand 的调用。 | 未确认 | — |
| [0x11eed4](0x11eed4.c) | \`rl\_filename\_completion\_function\` | 功能未能确认；可见对 closedir、strlen 的调用。 | 未确认 | — |
| [0x11f74c](0x11f74c.c) | \`FUN\_0011f74c\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x11f7c8](0x11f7c8.c) | \`FUN\_0011f7c8\` | 功能未能确认；可见对 rl\_read\_key、\_rl\_abort\_internal 的调用。 | 未确认 | — |
| [0x11f87c](0x11f87c.c) | \`FUN\_0011f87c\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_rl\_compare\_chars 的调用。 | 未确认 | — |
| [0x11fcb0](0x11fcb0.c) | \`FUN\_0011fcb0\` | 功能未能确认；可见对 qsort、strlen 的调用。 | 未确认 | — |
| [0x11fedc](0x11fedc.c) | \`FUN\_0011fedc\` | 功能未能确认；可见对 strchr、strpbrk 的调用。 | 未确认 | — |
| [0x11ff98](0x11ff98.c) | \`FUN\_0011ff98\` | 功能未能确认；可见对 strlen、\_rl\_replace\_text 的调用。 | 未确认 | — |
| [0x120198](0x120198.c) | \`FUN\_00120198\` | 功能未能确认；可见对 fputs、fflush 的调用。 | 未确认 | — |
| [0x120218](0x120218.c) | \`FUN\_00120218\` | 功能未能确认；可见对 strlen、\_rl\_set\_normal\_color 的调用。 | 未确认 | — |
| [0x1204e8](0x1204e8.c) | \`FUN\_001204e8\` | 功能未能确认；可见对 tilde\_expand、strlen 的调用。 | 未确认 | — |
| [0x1207e4](0x1207e4.c) | \`rl\_completion\_mode\` | 功能未能确认。 | 未确认 | — |
| [0x120844](0x120844.c) | \`\_rl\_reset\_completion\_state\` | 功能未能确认。 | 未确认 | — |
| [0x120860](0x120860.c) | \`\_rl\_find\_completion\_word\` | 功能未能确认；可见对 strchr、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x120b90](0x120b90.c) | \`rl\_display\_match\_list\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | — |
| [0x1210a0](0x1210a0.c) | \`FUN\_001210a0\` | 功能未能确认；可见对 \_rl\_move\_vert、rl\_crlf 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x121210](0x121210.c) | \`\_rl\_free\_match\_list\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x12127c](0x12127c.c) | \`rl\_completion\_matches\` | 功能未能确认；可见对 xmalloc、xfree 的调用。 | 未确认 | — |
| [0x1213c4](0x1213c4.c) | \`FUN\_001213c4\` | 功能未能确认；可见对 rl\_completion\_matches、\_rl\_free\_match\_list 的调用。 | 未确认 | — |
| [0x1214a8](0x1214a8.c) | \`rl\_complete\_internal\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x121954](0x121954.c) | \`rl\_complete\` | 功能未能确认；可见对 \_rl\_insert\_char、rl\_complete\_internal 的调用。 | 未确认 | — |
| [0x1219dc](0x1219dc.c) | \`rl\_possible\_completions\` | 功能未能确认；可见对 rl\_complete\_internal 的调用。 | 未确认 | — |
| [0x1219f0](0x1219f0.c) | \`rl\_insert\_completions\` | 功能未能确认；可见对 rl\_complete\_internal 的调用。 | 未确认 | — |
| [0x121a04](0x121a04.c) | \`rl\_old\_menu\_complete\` | 功能未能确认；可见对 \_rl\_free\_match\_list、\_rl\_find\_completion\_word 的调用。 | 未确认 | — |
| [0x121cfc](0x121cfc.c) | \`rl\_menu\_complete\` | 功能未能确认；可见对 rl\_ding、strcmp 的调用。 | 未确认 | — |
| [0x122168](0x122168.c) | \`rl\_backward\_menu\_complete\` | 将调用转交给 rl\_menu\_complete。 | 已注释 | — |
| [0x122170](0x122170.c) | \`rl\_username\_completion\_function\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x122294](0x122294.c) | \`FUN\_00122294\` | 功能未能确认；可见调用方 rl\_function\_of\_keyseq。 | 未确认 | — |
| [0x122348](0x122348.c) | \`FUN\_00122348\` | 功能未能确认。 | 未确认 | — |
| [0x122430](0x122430.c) | \`FUN\_00122430\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x122474](0x122474.c) | \`FUN\_00122474\` | 功能未能确认；可见调用方 rl\_get\_keymap\_name。 | 未确认 | — |
| [0x1224ac](0x1224ac.c) | \`FUN\_001224ac\` | 功能未能确认；可见对 xmalloc、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x122664](0x122664.c) | \`FUN\_00122664\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x1226cc](0x1226cc.c) | \`FUN\_001226cc\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x122734](0x122734.c) | \`FUN\_00122734\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x12279c](0x12279c.c) | \`FUN\_0012279c\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | — |
| [0x1227ec](0x1227ec.c) | \`FUN\_001227ec\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | — |
| [0x12283c](0x12283c.c) | \`FUN\_0012283c\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | — |
| [0x12288c](0x12288c.c) | \`FUN\_0012288c\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | — |
| [0x1228c8](0x1228c8.c) | \`FUN\_001228c8\` | 功能未能确认；可见对 atoi、unstifle\_history 的调用。 | 未确认 | — |
| [0x122900](0x122900.c) | \`FUN\_00122900\` | 功能未能确认；可见对 fputs、vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x122a20](0x122a20.c) | \`FUN\_00122a20\` | 功能未能确认；函数体调用了 FUN\_00122900。 | 未确认 | — |
| [0x122a40](0x122a40.c) | \`FUN\_00122a40\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x122b8c](0x122b8c.c) | \`FUN\_00122b8c\` | 功能未能确认；可见对 strncasecmp 的调用。 | 未确认 | — |
| [0x122c60](0x122c60.c) | \`FUN\_00122c60\` | 功能未能确认；函数体调用了 FUN\_00122900。 | 未确认 | — |
| [0x122c9c](0x122c9c.c) | \`rl\_unbind\_function\_in\_map\` | 功能未能确认。 | 未确认 | — |
| [0x122cdc](0x122cdc.c) | \`rl\_translate\_keyseq\` | 功能未能确认；可见对 strncmp、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1230b0](0x1230b0.c) | \`rl\_generic\_bind\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x123344](0x123344.c) | \`rl\_bind\_keyseq\` | 将调用转交给 rl\_generic\_bind。 | 已注释 | — |
| [0x123360](0x123360.c) | \`rl\_bind\_key\` | 功能未能确认；可见对 rl\_bind\_keyseq 的调用。 | 未确认 | — |
| [0x123438](0x123438.c) | \`rl\_add\_defun\` | 功能未能确认；可见对 rl\_bind\_key、rl\_add\_funmap\_entry 的调用。 | 未确认 | — |
| [0x123478](0x123478.c) | \`rl\_bind\_key\_in\_map\` | 功能未能确认；可见对 rl\_bind\_key 的调用。 | 未确认 | — |
| [0x1234a8](0x1234a8.c) | \`rl\_unbind\_key\_in\_map\` | 将调用转交给 rl\_bind\_key\_in\_map。 | 已注释 | — |
| [0x1234b4](0x1234b4.c) | \`rl\_unbind\_key\` | 将调用转交给 rl\_bind\_key。 | 已注释 | — |
| [0x1234bc](0x1234bc.c) | \`rl\_bind\_keyseq\_in\_map\` | 将调用转交给 rl\_generic\_bind。 | 已注释 | — |
| [0x1234d0](0x1234d0.c) | \`rl\_set\_key\` | 将调用转交给 rl\_generic\_bind。 | 已注释 | — |
| [0x1234d4](0x1234d4.c) | \`rl\_macro\_bind\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x123558](0x123558.c) | \`FUN\_00123558\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x123624](0x123624.c) | \`FUN\_00123624\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x1236f0](0x1236f0.c) | \`FUN\_001236f0\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x123808](0x123808.c) | \`FUN\_00123808\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x1238d4](0x1238d4.c) | \`rl\_untranslate\_keyseq\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x123ab4](0x123ab4.c) | \`\_rl\_untranslate\_macro\_value\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x123d60](0x123d60.c) | \`FUN\_00123d60\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x123f38](0x123f38.c) | \`rl\_named\_function\` | 功能未能确认；可见对 rl\_initialize\_funmap、strcasecmp 的调用。 | 未确认 | — |
| [0x123f94](0x123f94.c) | \`rl\_unbind\_command\_in\_map\` | 功能未能确认；可见对 rl\_named\_function、rl\_unbind\_function\_in\_map 的调用。 | 未确认 | — |
| [0x123fcc](0x123fcc.c) | \`rl\_function\_of\_keyseq\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x12400c](0x12400c.c) | \`rl\_function\_of\_keyseq\_len\` | 功能未能确认。 | 未确认 | — |
| [0x124010](0x124010.c) | \`rl\_bind\_keyseq\_if\_unbound\_in\_map\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x1240e4](0x1240e4.c) | \`rl\_bind\_key\_if\_unbound\_in\_map\` | 功能未能确认；可见对 rl\_untranslate\_keyseq、rl\_bind\_keyseq\_if\_unbound\_in\_map 的调用。 | 未确认 | — |
| [0x124114](0x124114.c) | \`rl\_bind\_key\_if\_unbound\` | 功能未能确认；可见对 rl\_untranslate\_keyseq、rl\_bind\_keyseq\_if\_unbound\_in\_map 的调用。 | 未确认 | — |
| [0x124148](0x124148.c) | \`rl\_bind\_keyseq\_if\_unbound\` | 将调用转交给 rl\_bind\_keyseq\_if\_unbound\_in\_map。 | 已注释 | — |
| [0x124158](0x124158.c) | \`rl\_variable\_bind\` | 功能未能确认；可见对 strcasecmp、\_rl\_enable\_paren\_matching 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1242e4](0x1242e4.c) | \`rl\_parse\_and\_bind\` | 功能未能确认；可见对 strcasecmp、strlen 的调用。 | 未确认 | 类型传播不收敛 |
| [0x12493c](0x12493c.c) | \`FUN\_0012493c\` | 功能未能确认；可见对 tilde\_expand、open64 的调用。 | 未确认 | — |
| [0x124b54](0x124b54.c) | \`rl\_read\_init\_file\` | 功能未能确认；可见对 sh\_get\_env\_value 的调用。 | 未确认 | — |
| [0x124c3c](0x124c3c.c) | \`rl\_get\_keymap\_by\_name\` | 功能未能确认；函数体调用了 FUN\_00122734。 | 未确认 | — |
| [0x124c6c](0x124c6c.c) | \`rl\_get\_keymap\_name\` | 功能未能确认；函数体调用了 FUN\_00122474。 | 未确认 | — |
| [0x124c9c](0x124c9c.c) | \`rl\_set\_keymap\_name\` | 功能未能确认；可见对 xfree、strlen 的调用。 | 未确认 | — |
| [0x124df0](0x124df0.c) | \`rl\_set\_keymap\` | 功能未能确认。 | 未确认 | — |
| [0x124e04](0x124e04.c) | \`FUN\_00124e04\` | 功能未能确认；可见对 rl\_get\_keymap\_by\_name、rl\_set\_keymap 的调用。 | 未确认 | — |
| [0x124e2c](0x124e2c.c) | \`rl\_get\_keymap\` | 功能未能确认。 | 未确认 | — |
| [0x124e3c](0x124e3c.c) | \`rl\_set\_keymap\_from\_edit\_mode\` | 功能未能确认。 | 未确认 | — |
| [0x124e80](0x124e80.c) | \`rl\_re\_read\_init\_file\` | 功能未能确认；可见对 rl\_read\_init\_file、rl\_set\_keymap\_from\_edit\_mode 的调用。 | 未确认 | — |
| [0x124eac](0x124eac.c) | \`rl\_get\_keymap\_name\_from\_edit\_mode\` | 功能未能确认。 | 未确认 | — |
| [0x124ee8](0x124ee8.c) | \`FUN\_00124ee8\` | 功能未能确认；可见对 strcasecmp、rl\_get\_keymap\_name\_from\_edit\_mode 的调用。 | 未确认 | — |
| [0x1251d0](0x1251d0.c) | \`rl\_variable\_value\` | 功能未能确认；函数体调用了 FUN\_00122664、FUN\_001226cc。 | 未确认 | — |
| [0x125260](0x125260.c) | \`FUN\_00125260\` | 功能未能确认；可见对 xmalloc、xrealloc 的调用。 | 未确认 | — |
| [0x125974](0x125974.c) | \`rl\_list\_funmap\_names\` | 功能未能确认；可见对 rl\_funmap\_names、xfree 的调用。 | 未确认 | — |
| [0x1259e0](0x1259e0.c) | \`rl\_invoking\_keyseqs\_in\_map\` | 功能未能确认；可见对 rl\_invoking\_keyseqs\_in\_map、strlen 的调用。 | 未确认 | — |
| [0x125d0c](0x125d0c.c) | \`rl\_invoking\_keyseqs\` | 将调用转交给 rl\_invoking\_keyseqs\_in\_map。 | 已注释 | — |
| [0x125d1c](0x125d1c.c) | \`rl\_function\_dumper\` | 功能未能确认；可见对 rl\_funmap\_names、fputc 的调用。 | 未确认 | — |
| [0x125eac](0x125eac.c) | \`rl\_dump\_functions\` | 功能未能确认；可见对 fputs、rl\_function\_dumper 的调用。 | 未确认 | — |
| [0x125efc](0x125efc.c) | \`rl\_macro\_dumper\` | 将调用转交给 FUN\_00123d60。 | 已注释 | — |
| [0x125f10](0x125f10.c) | \`rl\_dump\_macros\` | 功能未能确认；可见对 fputs、rl\_macro\_dumper 的调用。 | 未确认 | — |
| [0x125f60](0x125f60.c) | \`rl\_variable\_dumper\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x126054](0x126054.c) | \`rl\_dump\_variables\` | 功能未能确认；可见对 fputs、rl\_variable\_dumper 的调用。 | 未确认 | — |
| [0x1260a4](0x1260a4.c) | \`FUN\_001260a4\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12619c](0x12619c.c) | \`\_rl\_scxt\_alloc\` | 功能未能确认；可见对 xmalloc、where\_history 的调用。 | 未确认 | — |
| [0x12622c](0x12622c.c) | \`\_rl\_scxt\_dispose\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x126270](0x126270.c) | \`\_rl\_search\_getchar\` | 功能未能确认；可见对 rl\_read\_key、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x126310](0x126310.c) | \`\_rl\_isearch\_dispatch\` | 功能未能确认；可见对 strchr、\_rl\_pushed\_input\_available 的调用。 | 未确认 | — |
| [0x126dd0](0x126dd0.c) | \`\_rl\_isearch\_cleanup\` | 功能未能确认；可见对 rl\_replace\_line、rl\_restore\_prompt 的调用。 | 未确认 | — |
| [0x126ef4](0x126ef4.c) | \`FUN\_00126ef4\` | 功能未能确认；可见对 \_rl\_scxt\_alloc、history\_list 的调用。 | 未确认 | — |
| [0x1270ec](0x1270ec.c) | \`rl\_reverse\_search\_history\` | 将调用转交给 FUN\_00126ef4。 | 已注释 | — |
| [0x1270f4](0x1270f4.c) | \`rl\_forward\_search\_history\` | 功能未能确认；可见对 \_rl\_scxt\_alloc、history\_list 的调用。 | 未确认 | — |
| [0x1270f8](0x1270f8.c) | \`\_rl\_isearch\_callback\` | 功能未能确认；可见对 \_rl\_search\_getchar、\_rl\_isearch\_dispatch 的调用。 | 未确认 | — |
| [0x127144](0x127144.c) | \`FUN\_00127144\` | 功能未能确认；可见对 xmalloc、xrealloc 的调用。 | 未确认 | — |
| [0x1272c4](0x1272c4.c) | \`FUN\_001272c4\` | 功能未能确认；可见对 wcwidth 的调用。 | 未确认 | — |
| [0x127308](0x127308.c) | \`FUN\_00127308\` | 功能未能确认；可见对 tputs 的调用。 | 未确认 | — |
| [0x127348](0x127348.c) | \`FUN\_00127348\` | 功能未能确认；可见对 \_IO\_putc 的调用。 | 未确认 | — |
| [0x1273a8](0x1273a8.c) | \`FUN\_001273a8\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mbrlen 的调用。 | 未确认 | — |
| [0x1275cc](0x1275cc.c) | \`FUN\_001275cc\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x127b4c](0x127b4c.c) | \`\_rl\_strip\_prompt\` | 将调用转交给 FUN\_001275cc。 | 已注释 | — |
| [0x127b64](0x127b64.c) | \`rl\_expand\_prompt\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | — |
| [0x127c98](0x127c98.c) | \`\_rl\_reset\_prompt\` | 功能未能确认；可见对 rl\_expand\_prompt 的调用。 | 未确认 | — |
| [0x127cc4](0x127cc4.c) | \`rl\_on\_new\_line\` | 功能未能确认；可见将 0 写入 DAT\_00153550 的操作。 | 未确认 | — |
| [0x127d24](0x127d24.c) | \`rl\_on\_new\_line\_with\_prompt\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | — |
| [0x127edc](0x127edc.c) | \`rl\_forced\_update\_display\` | 功能未能确认；可见对 rl\_on\_new\_line 的调用。 | 未确认 | — |
| [0x127f38](0x127f38.c) | \`\_rl\_move\_cursor\_relative\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、memcmp 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x128310](0x128310.c) | \`\_rl\_move\_vert\` | 功能未能确认；可见对 tputs、\_IO\_putc 的调用。 | 未确认 | — |
| [0x128414](0x128414.c) | \`rl\_show\_char\` | 功能未能确认；可见对 fputs、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12852c](0x12852c.c) | \`rl\_character\_len\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1285b8](0x1285b8.c) | \`rl\_reset\_line\_state\` | 功能未能确认；可见对 rl\_on\_new\_line 的调用。 | 未确认 | — |
| [0x128600](0x128600.c) | \`rl\_save\_prompt\` | 功能未能确认；可见将 0 写入 DAT\_0015351c 的操作。 | 未确认 | — |
| [0x128678](0x128678.c) | \`rl\_message\` | 功能未能确认；可见对 xmalloc、vsnprintf 的调用。 | 未确认 | — |
| [0x128858](0x128858.c) | \`rl\_restore\_prompt\` | 功能未能确认；可见将 0 写入 DAT\_00153570 的操作。 | 未确认 | — |
| [0x128914](0x128914.c) | \`FUN\_00128914\` | 功能未能确认；可见对 rl\_save\_prompt、strlen 的调用。 | 未确认 | — |
| [0x1289a4](0x1289a4.c) | \`rl\_redraw\_prompt\_last\_line\` | 功能未能确认；可见对 strrchr、rl\_forced\_update\_display 的调用。 | 未确认 | — |
| [0x1289d8](0x1289d8.c) | \`rl\_clear\_message\` | 功能未能确认；可见对 rl\_restore\_prompt 的调用。 | 未确认 | — |
| [0x128a34](0x128a34.c) | \`\_rl\_make\_prompt\_for\_search\` | 功能未能确认；可见对 rl\_save\_prompt、strrchr 的调用。 | 未确认 | — |
| [0x128b14](0x128b14.c) | \`\_rl\_erase\_at\_end\_of\_line\` | 功能未能确认；可见对 \_rl\_backspace、\_IO\_putc 的调用。 | 未确认 | — |
| [0x128bb8](0x128bb8.c) | \`\_rl\_clear\_to\_eol\` | 功能未能确认；可见对 tputs 的调用。 | 未确认 | — |
| [0x128be8](0x128be8.c) | \`FUN\_00128be8\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_IO\_putc 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x12a164](0x12a164.c) | \`rl\_redisplay\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_rl\_block\_sigint 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x12b840](0x12b840.c) | \`rl\_clear\_visible\_line\` | 功能未能确认；可见对 tputs、\_rl\_move\_vert 的调用。 | 未确认 | — |
| [0x12b8bc](0x12b8bc.c) | \`\_rl\_clear\_screen\` | 功能未能确认；可见对 rl\_crlf、tputs 的调用。 | 未确认 | — |
| [0x12b8e0](0x12b8e0.c) | \`\_rl\_update\_final\` | 功能未能确认；可见对 \_rl\_move\_vert、\_rl\_move\_cursor\_relative 的调用。 | 未确认 | — |
| [0x12ba68](0x12ba68.c) | \`\_rl\_redisplay\_after\_sigwinch\` | 功能未能确认；可见对 rl\_crlf、\_rl\_move\_vert 的调用。 | 未确认 | — |
| [0x12bb4c](0x12bb4c.c) | \`\_rl\_clean\_up\_for\_exit\` | 功能未能确认；可见对 \_rl\_move\_vert、fflush 的调用。 | 未确认 | — |
| [0x12bbb4](0x12bbb4.c) | \`\_rl\_erase\_entire\_line\` | 调用 fflush 刷新流缓冲区。 | 已注释 | — |
| [0x12bbe0](0x12bbe0.c) | \`\_rl\_ttyflush\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x12bbf0](0x12bbf0.c) | \`\_rl\_current\_display\_line\` | 功能未能确认。 | 未确认 | — |
| [0x12bc58](0x12bc58.c) | \`FUN\_0012bc58\` | 功能未能确认。 | 未确认 | — |
| [0x12bcb8](0x12bcb8.c) | \`FUN\_0012bcb8\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x12bd0c](0x12bd0c.c) | \`FUN\_0012bd0c\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x12bdac](0x12bdac.c) | \`FUN\_0012bdac\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x12be10](0x12be10.c) | \`rl\_set\_signals\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x12c054](0x12c054.c) | \`rl\_clear\_signals\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x12c13c](0x12c13c.c) | \`rl\_cleanup\_after\_signal\` | 功能未能确认；可见对 \_rl\_clean\_up\_for\_exit、rl\_clear\_pending\_input 的调用。 | 未确认 | — |
| [0x12c168](0x12c168.c) | \`rl\_reset\_after\_signal\` | 功能未能确认；可见对 rl\_set\_signals 的调用。 | 未确认 | — |
| [0x12c198](0x12c198.c) | \`rl\_free\_line\_state\` | 功能未能确认；可见对 rl\_free\_undo\_list、current\_history 的调用。 | 未确认 | — |
| [0x12c1c0](0x12c1c0.c) | \`rl\_pending\_signal\` | 功能未能确认。 | 未确认 | — |
| [0x12c1d0](0x12c1d0.c) | \`\_rl\_block\_sigint\` | 功能未能确认；可见将 1 写入 DAT\_00153c14 的操作。 | 未确认 | — |
| [0x12c1ec](0x12c1ec.c) | \`\_rl\_block\_sigwinch\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x12c258](0x12c258.c) | \`\_rl\_release\_sigwinch\` | 功能未能确认；可见对 sigprocmask 的调用。 | 未确认 | — |
| [0x12c294](0x12c294.c) | \`rl\_echo\_signal\_char\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x12c394](0x12c394.c) | \`FUN\_0012c394\` | 功能未能确认；可见对 \_rl\_reset\_completion\_state、rl\_free\_line\_state 的调用。 | 未确认 | — |
| [0x12c4d8](0x12c4d8.c) | \`\_rl\_signal\_handler\` | 功能未能确认；可见对 rl\_resize\_terminal 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12c51c](0x12c51c.c) | \`rl\_check\_signals\` | 功能未能确认；可见对 \_rl\_signal\_handler 的调用。 | 未确认 | — |
| [0x12c538](0x12c538.c) | \`\_rl\_release\_sigint\` | 功能未能确认；可见对 \_rl\_signal\_handler 的调用。 | 未确认 | — |
| [0x12c594](0x12c594.c) | \`rl\_alphabetic\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strchr 的调用。 | 未确认 | — |
| [0x12c5f8](0x12c5f8.c) | \`\_rl\_walphabetic\` | 功能未能确认；可见对 iswalnum、strchr 的调用。 | 未确认 | — |
| [0x12c64c](0x12c64c.c) | \`\_rl\_abort\_internal\` | 功能未能确认；可见对 rl\_ding、rl\_clear\_message 的调用。 | 未确认 | 子程序不返回 |
| [0x12c6c4](0x12c6c4.c) | \`rl\_abort\` | 将调用转交给 \_rl\_abort\_internal，不传入参数。 | 已注释 | — |
| [0x12c6c8](0x12c6c8.c) | \`\_rl\_null\_function\` | 直接返回常量 0。 | 已注释 | — |
| [0x12c6d0](0x12c6d0.c) | \`rl\_tty\_status\` | 功能未能确认；可见对 rl\_ding 的调用。 | 未确认 | — |
| [0x12c6e8](0x12c6e8.c) | \`rl\_copy\_text\` | 功能未能确认；可见对 xmalloc、strncpy 的调用。 | 未确认 | — |
| [0x12c744](0x12c744.c) | \`rl\_extend\_line\_buffer\` | 功能未能确认；可见对 xrealloc、\_rl\_set\_the\_line 的调用。 | 未确认 | — |
| [0x12c7a0](0x12c7a0.c) | \`rl\_tilde\_expand\` | 功能未能确认；可见对 tilde\_expand、\_rl\_replace\_text 的调用。 | 未确认 | — |
| [0x12c910](0x12c910.c) | \`\_rl\_ttymsg\` | 功能未能确认；可见对 fputs、vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x12c9cc](0x12c9cc.c) | \`\_rl\_errmsg\` | 功能未能确认；可见对 fputs、vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ca84](0x12ca84.c) | \`\_rl\_strindex\` | 功能未能确认；可见对 strlen、strncasecmp 的调用。 | 未确认 | — |
| [0x12cb04](0x12cb04.c) | \`\_rl\_qsort\_string\_compare\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12cb28](0x12cb28.c) | \`\_rl\_digit\_p\` | 返回表达式 param\_1 - 0x30U &lt; 10 的值。 | 已注释 | — |
| [0x12cb38](0x12cb38.c) | \`\_rl\_digit\_value\` | 返回表达式 param\_1 + -0x30 的值。 | 已注释 | — |
| [0x12cb40](0x12cb40.c) | \`\_rl\_lowercase\_p\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12cb7c](0x12cb7c.c) | \`\_rl\_pure\_alphabetic\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12cbb8](0x12cbb8.c) | \`\_rl\_to\_lower\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x12cc00](0x12cc00.c) | \`\_rl\_to\_upper\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x12cc48](0x12cc48.c) | \`\_rl\_uppercase\_p\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12cc84](0x12cc84.c) | \`rl\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x12cc90](0x12cc90.c) | \`\_rl\_savestring\` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x12ccc0](0x12ccc0.c) | \`FUN\_0012ccc0\` | 功能未能确认；可见对 xfree、xrealloc 的调用。 | 未确认 | — |
| [0x12ce50](0x12ce50.c) | \`FUN\_0012ce50\` | 功能未能确认；可见对 rl\_copy\_text、rl\_delete\_text 的调用。 | 未确认 | — |
| [0x12cef4](0x12cef4.c) | \`rl\_yank\` | 功能未能确认；可见对 \_rl\_set\_mark\_at\_pos、rl\_insert\_text 的调用。 | 未确认 | — |
| [0x12cf4c](0x12cf4c.c) | \`rl\_yank\_pop\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x12d064](0x12d064.c) | \`rl\_vi\_yank\_pop\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x12d17c](0x12d17c.c) | \`FUN\_0012d17c\` | 功能未能确认；可见对 where\_history、previous\_history 的调用。 | 未确认 | — |
| [0x12d280](0x12d280.c) | \`rl\_yank\_last\_arg\` | 功能未能确认；可见对 rl\_do\_undo 的调用。 | 未确认 | — |
| [0x12d364](0x12d364.c) | \`rl\_set\_retained\_kills\` | 直接返回常量 0。 | 已注释 | — |
| [0x12d36c](0x12d36c.c) | \`rl\_kill\_text\` | 功能未能确认；可见对 rl\_copy\_text、rl\_delete\_text 的调用。 | 未确认 | — |
| [0x12d3dc](0x12d3dc.c) | \`rl\_backward\_kill\_word\` | 功能未能确认；可见对 rl\_kill\_word、rl\_backward\_word 的调用。 | 未确认 | — |
| [0x12d458](0x12d458.c) | \`rl\_kill\_word\` | 功能未能确认；可见对 rl\_backward\_kill\_word、rl\_forward\_word 的调用。 | 未确认 | — |
| [0x12d4d4](0x12d4d4.c) | \`rl\_backward\_kill\_line\` | 功能未能确认；可见对 rl\_kill\_line、rl\_ding 的调用。 | 未确认 | — |
| [0x12d564](0x12d564.c) | \`rl\_kill\_line\` | 功能未能确认；可见对 rl\_backward\_kill\_line、rl\_end\_of\_line 的调用。 | 未确认 | — |
| [0x12d5e4](0x12d5e4.c) | \`rl\_kill\_full\_line\` | 功能未能确认；可见对 rl\_begin\_undo\_group、rl\_kill\_text 的调用。 | 未确认 | — |
| [0x12d62c](0x12d62c.c) | \`rl\_unix\_word\_rubout\` | 功能未能确认；可见对 rl\_ding、rl\_kill\_text 的调用。 | 未确认 | — |
| [0x12d704](0x12d704.c) | \`rl\_unix\_filename\_rubout\` | 功能未能确认；可见对 rl\_ding、rl\_kill\_text 的调用。 | 未确认 | — |
| [0x12d7fc](0x12d7fc.c) | \`rl\_unix\_line\_discard\` | 功能未能确认；可见对 rl\_ding、rl\_kill\_text 的调用。 | 未确认 | — |
| [0x12d85c](0x12d85c.c) | \`rl\_copy\_region\_to\_kill\` | 将调用转交给 FUN\_0012ce50。 | 已注释 | — |
| [0x12d864](0x12d864.c) | \`rl\_kill\_region\` | 功能未能确认；可见对 \_rl\_fix\_point 的调用。 | 未确认 | — |
| [0x12d8c0](0x12d8c0.c) | \`rl\_copy\_backward\_word\` | 功能未能确认；可见对 rl\_copy\_forward\_word、rl\_backward\_word 的调用。 | 未确认 | — |
| [0x12d94c](0x12d94c.c) | \`rl\_copy\_forward\_word\` | 功能未能确认；可见对 rl\_copy\_backward\_word、rl\_forward\_word 的调用。 | 未确认 | — |
| [0x12d9d8](0x12d9d8.c) | \`rl\_yank\_nth\_arg\` | 将调用转交给 FUN\_0012d17c。 | 已注释 | — |
| [0x12d9e0](0x12d9e0.c) | \`\_rl\_bracketed\_text\` | 功能未能确认；可见对 xmalloc、rl\_read\_key 的调用。 | 未确认 | — |
| [0x12db34](0x12db34.c) | \`rl\_bracketed\_paste\_begin\` | 功能未能确认；可见对 \_rl\_bracketed\_text、rl\_insert\_text 的调用。 | 未确认 | — |
| [0x12db74](0x12db74.c) | \`rl\_add\_undo\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x12dbcc](0x12dbcc.c) | \`\_rl\_free\_undo\_list\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x12dc10](0x12dc10.c) | \`rl\_free\_undo\_list\` | 功能未能确认；可见对 \_rl\_free\_undo\_list、\_hs\_replace\_history\_data 的调用。 | 未确认 | — |
| [0x12dc4c](0x12dc4c.c) | \`\_rl\_copy\_undo\_entry\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x12dcc0](0x12dcc0.c) | \`\_rl\_copy\_undo\_list\` | 功能未能确认；可见对 \_rl\_copy\_undo\_entry 的调用。 | 未确认 | — |
| [0x12dd1c](0x12dd1c.c) | \`rl\_do\_undo\` | 功能未能确认；可见对 rl\_insert\_text、xfree 的调用。 | 未确认 | — |
| [0x12df68](0x12df68.c) | \`\_rl\_fix\_last\_undo\_of\_type\` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x12df98](0x12df98.c) | \`rl\_begin\_undo\_group\` | 功能未能确认；可见对 rl\_add\_undo 的调用。 | 未确认 | — |
| [0x12dfd4](0x12dfd4.c) | \`rl\_end\_undo\_group\` | 功能未能确认；可见对 rl\_add\_undo 的调用。 | 未确认 | — |
| [0x12e010](0x12e010.c) | \`rl\_modifying\` | 功能未能确认；可见对 rl\_copy\_text、rl\_begin\_undo\_group 的调用。 | 未确认 | — |
| [0x12e094](0x12e094.c) | \`rl\_revert\_line\` | 功能未能确认；可见对 rl\_ding、rl\_do\_undo 的调用。 | 未确认 | — |
| [0x12e104](0x12e104.c) | \`rl\_undo\_command\` | 功能未能确认；可见对 rl\_do\_undo、rl\_ding 的调用。 | 未确认 | — |
| [0x12e14c](0x12e14c.c) | \`\_rl\_peek\_macro\_key\` | 功能未能确认。 | 未确认 | — |
| [0x12e190](0x12e190.c) | \`\_rl\_prev\_macro\_key\` | 功能未能确认。 | 未确认 | — |
| [0x12e1c4](0x12e1c4.c) | \`\_rl\_push\_executing\_macro\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x12e214](0x12e214.c) | \`\_rl\_with\_macro\_input\` | 功能未能确认；可见对 \_rl\_push\_executing\_macro、\_rl\_errmsg 的调用。 | 未确认 | — |
| [0x12e284](0x12e284.c) | \`\_rl\_pop\_executing\_macro\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x12e31c](0x12e31c.c) | \`\_rl\_next\_macro\_key\` | 功能未能确认；可见对 \_rl\_pop\_executing\_macro 的调用。 | 未确认 | — |
| [0x12e3a4](0x12e3a4.c) | \`\_rl\_add\_macro\_char\` | 功能未能确认；可见对 xmalloc、xrealloc 的调用。 | 未确认 | — |
| [0x12e430](0x12e430.c) | \`\_rl\_kill\_kbd\_macro\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x12e4a0](0x12e4a0.c) | \`rl\_start\_kbd\_macro\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x12e52c](0x12e52c.c) | \`rl\_call\_last\_kbd\_macro\` | 功能未能确认；可见对 \_rl\_abort\_internal、strlen 的调用。 | 未确认 | — |
| [0x12e5bc](0x12e5bc.c) | \`rl\_end\_kbd\_macro\` | 功能未能确认；可见对 \_rl\_abort\_internal、rl\_call\_last\_kbd\_macro 的调用。 | 未确认 | — |
| [0x12e624](0x12e624.c) | \`rl\_print\_last\_kbd\_macro\` | 功能未能确认；可见对 rl\_ding、\_rl\_untranslate\_macro\_value 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e6a8](0x12e6a8.c) | \`rl\_push\_macro\_input\` | 将调用转交给 \_rl\_with\_macro\_input，不传入参数。 | 已注释 | — |
| [0x12e6ac](0x12e6ac.c) | \`FUN\_0012e6ac\` | 功能未能确认；可见调用方 \_rl\_unget\_char。 | 未确认 | — |
| [0x12e6d8](0x12e6d8.c) | \`FUN\_0012e6d8\` | 功能未能确认；可见将 0 写入 DAT\_00153da0 的操作。 | 未确认 | — |
| [0x12e720](0x12e720.c) | \`rl\_getc\` | 功能未能确认；可见对 \_rl\_signal\_handler、fileno 的调用。 | 未确认 | — |
| [0x12e8f8](0x12e8f8.c) | \`FUN\_0012e8f8\` | 功能未能确认；可见对 fileno、select 的调用。 | 未确认 | — |
| [0x12e9a8](0x12e9a8.c) | \`\_rl\_any\_typein\` | 返回表达式 DAT\_00153da4 != DAT\_00153da0 的值。 | 已注释 | — |
| [0x12e9c4](0x12e9c4.c) | \`\_rl\_pushed\_input\_available\` | 返回表达式 DAT\_00153da4 != DAT\_00153da0 的值。 | 已注释 | — |
| [0x12e9c8](0x12e9c8.c) | \`\_rl\_unget\_char\` | 功能未能确认；可见将 0x1ff 写入 DAT\_00153da0 的操作。 | 未确认 | — |
| [0x12ea0c](0x12ea0c.c) | \`rl\_set\_keyboard\_input\_timeout\` | 功能未能确认；可见将 param\_1 写入 DAT\_00152e50 的操作。 | 未确认 | — |
| [0x12ea24](0x12ea24.c) | \`\_rl\_input\_available\` | 功能未能确认；函数体调用了 FUN\_0012e8f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12ea3c](0x12ea3c.c) | \`\_rl\_input\_queued\` | 功能未能确认；可见对 rl\_set\_keyboard\_input\_timeout、\_rl\_input\_available 的调用。 | 未确认 | — |
| [0x12ea70](0x12ea70.c) | \`\_rl\_insert\_typein\` | 功能未能确认；可见对 xmalloc、rl\_insert\_text 的调用。 | 未确认 | — |
| [0x12eb10](0x12eb10.c) | \`rl\_stuff\_char\` | 功能未能确认；可见将 0 写入 DAT\_00153da4 的操作。 | 未确认 | — |
| [0x12eb84](0x12eb84.c) | \`FUN\_0012eb84\` | 功能未能确认；可见对 fileno、select 的调用。 | 未确认 | — |
| [0x12eddc](0x12eddc.c) | \`rl\_execute\_next\` | 功能未能确认。 | 未确认 | — |
| [0x12ee04](0x12ee04.c) | \`rl\_clear\_pending\_input\` | 功能未能确认。 | 未确认 | — |
| [0x12ee2c](0x12ee2c.c) | \`rl\_read\_key\` | 功能未能确认；可见对 \_rl\_next\_macro\_key、\_rl\_signal\_handler 的调用。 | 未确认 | — |
| [0x12ef80](0x12ef80.c) | \`\_rl\_read\_mbchar\` | 功能未能确认；可见对 rl\_read\_key、mbrtowc 的调用。 | 未确认 | — |
| [0x12f048](0x12f048.c) | \`\_rl\_read\_mbstring\` | 功能未能确认；可见对 SBORROW4、\_rl\_get\_char\_len 的调用。 | 未确认 | — |
| [0x12f0f0](0x12f0f0.c) | \`FUN\_0012f0f0\` | 功能未能确认；可见对 rl\_initialize、rl\_set\_signals 的调用。 | 未确认 | — |
| [0x12f16c](0x12f16c.c) | \`rl\_callback\_handler\_install\` | 功能未能确认；可见对 rl\_set\_prompt 的调用。 | 未确认 | — |
| [0x12f1ac](0x12f1ac.c) | \`rl\_callback\_handler\_remove\` | 功能未能确认；可见对 \_rl\_signal\_handler、rl\_clear\_signals 的调用。 | 未确认 | — |
| [0x12f220](0x12f220.c) | \`\_rl\_callback\_data\_alloc\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x12f24c](0x12f24c.c) | \`\_rl\_callback\_data\_dispose\` | 将调用转交给 xfree，不传入参数。 | 已注释 | — |
| [0x12f250](0x12f250.c) | \`rl\_callback\_read\_char\` | 功能未能确认；可见对 \_rl\_errmsg、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x12f630](0x12f630.c) | \`rl\_callback\_sigcleanup\` | 功能未能确认；可见对 \_rl\_nsearch\_cleanup、\_rl\_isearch\_cleanup 的调用。 | 未确认 | — |
| [0x12f6e0](0x12f6e0.c) | \`FUN\_0012f6e0\` | 功能未能确认；可见对 rl\_bind\_keyseq\_if\_unbound 的调用。 | 未确认 | — |
| [0x12f79c](0x12f79c.c) | \`\_rl\_output\_character\_function\` | 调用 \_IO\_putc 并返回其结果。 | 已注释 | — |
| [0x12f7ac](0x12f7ac.c) | \`\_rl\_get\_screen\_size\` | 功能未能确认；可见对 ioctl、sh\_get\_env\_value 的调用。 | 未确认 | — |
| [0x12f9b4](0x12f9b4.c) | \`rl\_get\_screen\_size\` | 功能未能确认。 | 未确认 | — |
| [0x12f9e0](0x12f9e0.c) | \`rl\_reset\_screen\_size\` | 功能未能确认；可见对 fileno、\_rl\_get\_screen\_size 的调用。 | 未确认 | — |
| [0x12fa04](0x12fa04.c) | \`\_rl\_sigwinch\_resize\_terminal\` | 功能未能确认；可见对 fileno、\_rl\_get\_screen\_size 的调用。 | 未确认 | — |
| [0x12fa28](0x12fa28.c) | \`rl\_resize\_terminal\` | 功能未能确认；可见对 fileno、\_rl\_get\_screen\_size 的调用。 | 未确认 | — |
| [0x12fa9c](0x12fa9c.c) | \`\_rl\_init\_terminal\_io\` | 功能未能确认；可见对 sh\_get\_env\_value、fileno 的调用。 | 未确认 | 全局起始猜测 |
| [0x12fef8](0x12fef8.c) | \`\_rl\_set\_screen\_size\` | 功能未能确认；可见对 \_rl\_init\_terminal\_io 的调用。 | 未确认 | — |
| [0x12ffb8](0x12ffb8.c) | \`rl\_set\_screen\_size\` | 将调用转交给 \_rl\_set\_screen\_size，不传入参数。 | 已注释 | — |
| [0x12ffbc](0x12ffbc.c) | \`rl\_get\_termcap\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x13004c](0x13004c.c) | \`rl\_reset\_terminal\` | 功能未能确认；可见对 \_rl\_init\_terminal\_io 的调用。 | 未确认 | — |
| [0x13007c](0x13007c.c) | \`\_rl\_output\_some\_chars\` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x130094](0x130094.c) | \`\_rl\_backspace\` | 功能未能确认；可见对 \_IO\_putc、tputs 的调用。 | 未确认 | — |
| [0x130124](0x130124.c) | \`rl\_crlf\` | 功能未能确认；可见对 \_IO\_putc 的调用。 | 未确认 | — |
| [0x13014c](0x13014c.c) | \`rl\_ding\` | 功能未能确认；可见对 tputs、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1301d8](0x1301d8.c) | \`\_rl\_enable\_meta\_key\` | 功能未能确认；可见对 tputs 的调用。 | 未确认 | — |
| [0x130220](0x130220.c) | \`\_rl\_disable\_meta\_key\` | 功能未能确认；可见对 tputs 的调用。 | 未确认 | — |
| [0x13026c](0x13026c.c) | \`\_rl\_control\_keypad\` | 功能未能确认；可见对 tputs 的调用。 | 未确认 | — |
| [0x13029c](0x13029c.c) | \`\_rl\_set\_cursor\` | 功能未能确认；可见对 tputs 的调用。 | 未确认 | — |
| [0x1302f0](0x1302f0.c) | \`rl\_insert\_text\` | 功能未能确认；可见对 strlen、rl\_extend\_line\_buffer 的调用。 | 未确认 | — |
| [0x130468](0x130468.c) | \`rl\_delete\_text\` | 功能未能确认；可见对 rl\_copy\_text、rl\_add\_undo 的调用。 | 未确认 | — |
| [0x130570](0x130570.c) | \`\_rl\_fix\_point\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x1305cc](0x1305cc.c) | \`\_rl\_replace\_text\` | 功能未能确认；可见对 rl\_begin\_undo\_group、rl\_delete\_text 的调用。 | 未确认 | — |
| [0x130640](0x130640.c) | \`rl\_replace\_line\` | 功能未能确认；可见对 strlen、rl\_extend\_line\_buffer 的调用。 | 未确认 | — |
| [0x1306b8](0x1306b8.c) | \`\_rl\_forward\_char\_internal\` | 功能未能确认；可见对 \_rl\_find\_next\_mbchar、\_rl\_find\_prev\_mbchar 的调用。 | 未确认 | — |
| [0x130760](0x130760.c) | \`\_rl\_backward\_char\_internal\` | 功能未能确认；可见对 \_rl\_find\_prev\_mbchar 的调用。 | 未确认 | — |
| [0x1307d0](0x1307d0.c) | \`rl\_backward\_byte\` | 功能未能确认；可见对 rl\_forward\_byte、rl\_ding 的调用。 | 未确认 | — |
| [0x130838](0x130838.c) | \`rl\_forward\_byte\` | 功能未能确认；可见对 rl\_backward\_byte、rl\_ding 的调用。 | 未确认 | — |
| [0x1308f0](0x1308f0.c) | \`rl\_backward\_char\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、rl\_backward\_byte 的调用。 | 未确认 | — |
| [0x1309c4](0x1309c4.c) | \`rl\_forward\_char\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、rl\_forward\_byte 的调用。 | 未确认 | — |
| [0x130a9c](0x130a9c.c) | \`rl\_forward\` | 将调用转交给 rl\_forward\_char，不传入参数。 | 已注释 | — |
| [0x130aa0](0x130aa0.c) | \`rl\_backward\` | 将调用转交给 rl\_backward\_char，不传入参数。 | 已注释 | — |
| [0x130aa4](0x130aa4.c) | \`rl\_beg\_of\_line\` | 功能未能确认。 | 未确认 | — |
| [0x130ab8](0x130ab8.c) | \`rl\_end\_of\_line\` | 功能未能确认。 | 未确认 | — |
| [0x130ad8](0x130ad8.c) | \`rl\_backward\_word\` | 功能未能确认；可见对 rl\_forward\_word、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x130ca4](0x130ca4.c) | \`rl\_forward\_word\` | 功能未能确认；可见对 rl\_backward\_word、\_rl\_char\_value 的调用。 | 未确认 | — |
| [0x130ee4](0x130ee4.c) | \`FUN\_00130ee4\` | 功能未能确认；可见对 rl\_forward\_word、rl\_modifying 的调用。 | 未确认 | — |
| [0x131250](0x131250.c) | \`rl\_refresh\_line\` | 功能未能确认；可见对 \_rl\_current\_display\_line、\_rl\_move\_vert 的调用。 | 未确认 | — |
| [0x13129c](0x13129c.c) | \`rl\_clear\_screen\` | 功能未能确认；可见对 \_rl\_clear\_screen、rl\_forced\_update\_display 的调用。 | 未确认 | — |
| [0x1312e0](0x1312e0.c) | \`rl\_previous\_screen\_line\` | 功能未能确认；可见对 rl\_backward\_char 的调用。 | 未确认 | — |
| [0x131304](0x131304.c) | \`rl\_next\_screen\_line\` | 功能未能确认；可见对 rl\_forward\_char 的调用。 | 未确认 | — |
| [0x131328](0x131328.c) | \`rl\_skip\_csi\_sequence\` | 功能未能确认；可见对 rl\_read\_key 的调用。 | 未确认 | — |
| [0x13137c](0x13137c.c) | \`rl\_arrow\_keys\` | 功能未能确认；可见对 rl\_read\_key、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1314c4](0x1314c4.c) | \`\_rl\_insert\_char\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mbrtowc 的调用。 | 未确认 | — |
| [0x1317d8](0x1317d8.c) | \`FUN\_001317d8\` | 功能未能确认；可见对 rl\_read\_key、\_rl\_add\_macro\_char 的调用。 | 未确认 | — |
| [0x13185c](0x13185c.c) | \`FUN\_0013185c\` | 功能未能确认；函数体调用了 FUN\_001317d8。 | 未确认 | — |
| [0x1318e4](0x1318e4.c) | \`rl\_quoted\_insert\` | 功能未能确认；可见对 \_rl\_disable\_tty\_signals、\_rl\_callback\_data\_alloc 的调用。 | 未确认 | — |
| [0x131988](0x131988.c) | \`rl\_tab\_insert\` | 将调用转交给 \_rl\_insert\_char。 | 已注释 | — |
| [0x131990](0x131990.c) | \`rl\_newline\` | 功能未能确认；可见对 \_rl\_vi\_done\_inserting、\_rl\_vi\_textmod\_command 的调用。 | 未确认 | — |
| [0x131a74](0x131a74.c) | \`rl\_do\_lowercase\_version\` | 直接返回常量 0。 | 已注释 | — |
| [0x131a7c](0x131a7c.c) | \`\_rl\_overwrite\_rubout\` | 功能未能确认；可见对 rl\_ding、rl\_backward\_char 的调用。 | 未确认 | — |
| [0x131b80](0x131b80.c) | \`rl\_delete\` | 功能未能确认；可见对 \_rl\_rubout\_char、rl\_ding 的调用。 | 未确认 | — |
| [0x131cac](0x131cac.c) | \`\_rl\_overwrite\_char\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、\_rl\_read\_mbstring 的调用。 | 未确认 | — |
| [0x131d94](0x131d94.c) | \`rl\_insert\` | 功能未能确认；可见对 \_rl\_insert\_char、\_rl\_overwrite\_char 的调用。 | 未确认 | — |
| [0x131f10](0x131f10.c) | \`\_rl\_rubout\_char\` | 功能未能确认；可见对 rl\_delete、rl\_ding 的调用。 | 未确认 | — |
| [0x132040](0x132040.c) | \`rl\_rubout\` | 功能未能确认；可见对 rl\_delete、rl\_ding 的调用。 | 未确认 | — |
| [0x13208c](0x13208c.c) | \`rl\_rubout\_or\_delete\` | 功能未能确认；可见对 rl\_delete、\_rl\_rubout\_char 的调用。 | 未确认 | — |
| [0x1320c8](0x1320c8.c) | \`rl\_delete\_horizontal\_space\` | 功能未能确认；可见对 rl\_delete\_text 的调用。 | 未确认 | — |
| [0x132180](0x132180.c) | \`rl\_delete\_or\_show\_completions\` | 功能未能确认；可见对 rl\_delete、rl\_possible\_completions 的调用。 | 未确认 | — |
| [0x1321bc](0x1321bc.c) | \`rl\_insert\_comment\` | 功能未能确认；可见对 rl\_beg\_of\_line、strlen 的调用。 | 未确认 | — |
| [0x132280](0x132280.c) | \`rl\_upcase\_word\` | 将调用转交给 FUN\_00130ee4。 | 已注释 | — |
| [0x132288](0x132288.c) | \`rl\_downcase\_word\` | 将调用转交给 FUN\_00130ee4。 | 已注释 | — |
| [0x132290](0x132290.c) | \`rl\_capitalize\_word\` | 将调用转交给 FUN\_00130ee4。 | 已注释 | — |
| [0x132298](0x132298.c) | \`rl\_transpose\_words\` | 功能未能确认；可见对 rl\_forward\_word、rl\_backward\_word 的调用。 | 未确认 | — |
| [0x1323a8](0x1323a8.c) | \`rl\_transpose\_chars\` | 功能未能确认；可见对 rl\_begin\_undo\_group、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x132558](0x132558.c) | \`\_rl\_char\_search\_internal\` | 功能未能确认；可见对 rl\_ding、\_rl\_find\_next\_mbchar 的调用。 | 未确认 | — |
| [0x1326e8](0x1326e8.c) | \`FUN\_001326e8\` | 功能未能确认；可见对 \_rl\_read\_mbchar、\_rl\_char\_search\_internal 的调用。 | 未确认 | — |
| [0x132780](0x132780.c) | \`rl\_char\_search\` | 功能未能确认；可见对 \_rl\_callback\_data\_alloc 的调用。 | 未确认 | — |
| [0x1327e0](0x1327e0.c) | \`rl\_backward\_char\_search\` | 功能未能确认；可见对 \_rl\_callback\_data\_alloc 的调用。 | 未确认 | — |
| [0x132840](0x132840.c) | \`\_rl\_set\_mark\_at\_pos\` | 功能未能确认。 | 未确认 | — |
| [0x132874](0x132874.c) | \`rl\_set\_mark\` | 功能未能确认；可见对 \_rl\_set\_mark\_at\_pos 的调用。 | 未确认 | — |
| [0x132894](0x132894.c) | \`rl\_exchange\_point\_and\_mark\` | 功能未能确认；可见对 rl\_ding 的调用。 | 未确认 | — |
| [0x133908](0x133908.c) | \`\_rl\_init\_locale\` | 功能未能确认；可见对 sh\_get\_env\_value、setlocale 的调用。 | 未确认 | — |
| [0x133a00](0x133a00.c) | \`\_rl\_init\_eightbit\` | 功能未能确认；可见对 \_rl\_init\_locale、strcmp 的调用。 | 未确认 | — |
| [0x133a78](0x133a78.c) | \`FUN\_00133a78\` | 功能未能确认；可见调用方 rl\_get\_previous\_history。 | 未确认 | — |
| [0x133b28](0x133b28.c) | \`\_rl\_arg\_overflow\` | 功能未能确认；可见对 rl\_ding、rl\_restore\_prompt 的调用。 | 未确认 | — |
| [0x133b9c](0x133b9c.c) | \`\_rl\_arg\_init\` | 功能未能确认；可见对 rl\_save\_prompt 的调用。 | 未确认 | — |
| [0x133bd0](0x133bd0.c) | \`\_rl\_arg\_getchar\` | 功能未能确认；可见对 rl\_message、rl\_read\_key 的调用。 | 未确认 | — |
| [0x133c34](0x133c34.c) | \`\_rl\_arg\_dispatch\` | 功能未能确认；可见对 rl\_restore\_prompt、rl\_clear\_message 的调用。 | 未确认 | — |
| [0x133e60](0x133e60.c) | \`FUN\_00133e60\` | 功能未能确认；可见对 \_rl\_arg\_overflow、\_rl\_arg\_getchar 的调用。 | 未确认 | — |
| [0x133ec8](0x133ec8.c) | \`rl\_universal\_argument\` | 功能未能确认；可见对 \_rl\_arg\_init 的调用。 | 未确认 | — |
| [0x133f0c](0x133f0c.c) | \`\_rl\_reset\_argument\` | 功能未能确认。 | 未确认 | — |
| [0x133f44](0x133f44.c) | \`rl\_digit\_argument\` | 功能未能确认；可见对 \_rl\_arg\_init、rl\_execute\_next 的调用。 | 未确认 | — |
| [0x133fc8](0x133fc8.c) | \`\_rl\_arg\_callback\` | 功能未能确认；可见对 \_rl\_arg\_getchar、\_rl\_arg\_dispatch 的调用。 | 未确认 | — |
| [0x134084](0x134084.c) | \`rl\_discard\_argument\` | 功能未能确认；可见对 rl\_ding、rl\_clear\_message 的调用。 | 未确认 | — |
| [0x1340a4](0x1340a4.c) | \`\_rl\_free\_history\_entry\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x1340e4](0x1340e4.c) | \`\_rl\_start\_using\_history\` | 功能未能确认；可见对 using\_history、\_rl\_free\_history\_entry 的调用。 | 未确认 | — |
| [0x134120](0x134120.c) | \`rl\_maybe\_replace\_line\` | 功能未能确认；可见对 current\_history、where\_history 的调用。 | 未确认 | — |
| [0x134194](0x134194.c) | \`rl\_maybe\_unsave\_line\` | 功能未能确认；可见对 rl\_ding、rl\_replace\_line 的调用。 | 未确认 | — |
| [0x134208](0x134208.c) | \`rl\_maybe\_save\_line\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x134284](0x134284.c) | \`\_rl\_free\_saved\_history\_line\` | 功能未能确认；可见对 \_rl\_free\_history\_entry 的调用。 | 未确认 | — |
| [0x1342b8](0x1342b8.c) | \`rl\_replace\_from\_history\` | 功能未能确认；可见对 rl\_replace\_line 的调用。 | 未确认 | — |
| [0x13432c](0x13432c.c) | \`\_rl\_revert\_all\_lines\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x13444c](0x13444c.c) | \`rl\_clear\_history\` | 功能未能确认；可见对 history\_list、\_rl\_free\_undo\_list 的调用。 | 未确认 | — |
| [0x1344e4](0x1344e4.c) | \`rl\_end\_of\_history\` | 功能未能确认；可见对 rl\_maybe\_replace\_line、using\_history 的调用。 | 未确认 | — |
| [0x134504](0x134504.c) | \`rl\_get\_previous\_history\` | 功能未能确认；可见对 rl\_get\_next\_history、history\_list 的调用。 | 未确认 | — |
| [0x1345dc](0x1345dc.c) | \`rl\_beginning\_of\_history\` | 功能未能确认；可见对 where\_history、rl\_get\_previous\_history 的调用。 | 未确认 | — |
| [0x134604](0x134604.c) | \`rl\_get\_next\_history\` | 功能未能确认；可见对 rl\_get\_previous\_history、rl\_maybe\_replace\_line 的调用。 | 未确认 | — |
| [0x1346b0](0x1346b0.c) | \`\_rl\_set\_insert\_mode\` | 功能未能确认。 | 未确认 | — |
| [0x1346c0](0x1346c0.c) | \`rl\_vi\_editing\_mode\` | 功能未能确认；可见对 \_rl\_set\_insert\_mode、rl\_vi\_insert\_mode 的调用。 | 未确认 | — |
| [0x134704](0x134704.c) | \`rl\_emacs\_editing\_mode\` | 功能未能确认；可见对 \_rl\_set\_insert\_mode、\_rl\_reset\_prompt 的调用。 | 未确认 | — |
| [0x134758](0x134758.c) | \`rl\_overwrite\_mode\` | 功能未能确认；可见对 \_rl\_set\_insert\_mode 的调用。 | 未确认 | — |
| [0x1347ac](0x1347ac.c) | \`history\_get\_history\_state\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x134810](0x134810.c) | \`history\_set\_history\_state\` | 功能未能确认；可见将 1 写入 DAT\_001541fc 的操作。 | 未确认 | — |
| [0x134858](0x134858.c) | \`using\_history\` | 功能未能确认。 | 未确认 | — |
| [0x134874](0x134874.c) | \`history\_total\_bytes\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1348dc](0x1348dc.c) | \`where\_history\` | 功能未能确认。 | 未确认 | — |
| [0x1348ec](0x1348ec.c) | \`history\_set\_pos\` | 功能未能确认。 | 未确认 | — |
| [0x13492c](0x13492c.c) | \`history\_list\` | 返回全局数据 DAT\_001541f0。 | 已注释 | — |
| [0x134938](0x134938.c) | \`current\_history\` | 功能未能确认。 | 未确认 | — |
| [0x134974](0x134974.c) | \`previous\_history\` | 功能未能确认。 | 未确认 | — |
| [0x1349a4](0x1349a4.c) | \`next\_history\` | 功能未能确认。 | 未确认 | — |
| [0x1349e4](0x1349e4.c) | \`history\_get\` | 功能未能确认。 | 未确认 | — |
| [0x134a28](0x134a28.c) | \`alloc\_history\_entry\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x134a88](0x134a88.c) | \`history\_get\_time\` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 未确认 | — |
| [0x134af8](0x134af8.c) | \`add\_history\_time\` | 添加 history\_time。 | 已注释 | — |
| [0x134b6c](0x134b6c.c) | \`free\_history\_entry\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x134bbc](0x134bbc.c) | \`add\_history\` | 添加 history。 | 已注释 | — |
| [0x134d78](0x134d78.c) | \`copy\_history\_entry\` | 复制 history\_entry。 | 已注释 | — |
| [0x134dd8](0x134dd8.c) | \`replace\_history\_entry\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x134e90](0x134e90.c) | \`\_hs\_append\_history\_line\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x134f3c](0x134f3c.c) | \`\_hs\_replace\_history\_data\` | 功能未能确认；可见将 param\_3 写入 lVar5 偏移 0x10 处的操作。 | 未确认 | — |
| [0x134fd8](0x134fd8.c) | \`remove\_history\` | 移除 history。 | 已注释 | — |
| [0x13504c](0x13504c.c) | \`remove\_history\_range\` | 移除 history\_range。 | 已注释 | — |
| [0x135140](0x135140.c) | \`stifle\_history\` | 功能未能确认；可见对 free\_history\_entry 的调用。 | 未确认 | — |
| [0x135218](0x135218.c) | \`unstifle\_history\` | 功能未能确认；可见将 0 写入 DAT\_001541fc 的操作。 | 未确认 | — |
| [0x135244](0x135244.c) | \`history\_is\_stifled\` | 返回全局数据 DAT\_001541fc。 | 已注释 | — |
| [0x135250](0x135250.c) | \`clear\_history\` | 清除 history。 | 已注释 | — |
| [0x1352cc](0x1352cc.c) | \`FUN\_001352cc\` | 功能未能确认；可见调用方 history\_expand。 | 未确认 | — |
| [0x135310](0x135310.c) | \`FUN\_00135310\` | 功能未能确认；可见对 \_rl\_adjust\_point、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x135474](0x135474.c) | \`FUN\_00135474\` | 功能未能确认；可见对 xmalloc、strncpy 的调用。 | 未确认 | — |
| [0x135564](0x135564.c) | \`FUN\_00135564\` | 功能未能确认；可见对 strchr、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x135818](0x135818.c) | \`FUN\_00135818\` | 功能未能确认；可见对 strchr、xrealloc 的调用。 | 未确认 | — |
| [0x1359c8](0x1359c8.c) | \`get\_history\_event\` | 读取 history\_event。 | 已注释 | — |
| [0x135e5c](0x135e5c.c) | \`history\_tokenize\` | 将调用转交给 FUN\_00135818。 | 已注释 | — |
| [0x135e68](0x135e68.c) | \`history\_arg\_extract\` | 功能未能确认；可见对 history\_tokenize、strlen 的调用。 | 未确认 | — |
| [0x135fd0](0x135fd0.c) | \`history\_expand\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1374e8](0x1374e8.c) | \`FUN\_001374e8\` | 功能未能确认；可见对 readlink、strlen 的调用。 | 未确认 | — |
| [0x1375f0](0x1375f0.c) | \`FUN\_001375f0\` | 功能未能确认；可见对 readlink、rename 的调用。 | 未确认 | — |
| [0x13765c](0x13765c.c) | \`FUN\_0013765c\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x137704](0x137704.c) | \`FUN\_00137704\` | 功能未能确认；可见对 \_\_errno\_location、open64 的调用。 | 未确认 | — |
| [0x1379d8](0x1379d8.c) | \`read\_history\_range\` | 读取 history\_range。 | 已注释 | — |
| [0x137d44](0x137d44.c) | \`read\_history\` | 读取 history。 | 已注释 | — |
| [0x137d50](0x137d50.c) | \`history\_truncate\_file\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x138038](0x138038.c) | \`append\_history\` | 追加 history。 | 已注释 | — |
| [0x13804c](0x13804c.c) | \`write\_history\` | 写入 history。 | 已注释 | — |
| [0x138060](0x138060.c) | \`FUN\_00138060\` | 功能未能确认；可见对 history\_list、strlen 的调用。 | 未确认 | — |
| [0x1382b0](0x1382b0.c) | \`\_hs\_history\_patsearch\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x1383b8](0x1383b8.c) | \`history\_search\` | 将调用转交给 FUN\_00138060。 | 已注释 | — |
| [0x1383c0](0x1383c0.c) | \`history\_search\_prefix\` | 将调用转交给 FUN\_00138060。 | 已注释 | — |
| [0x1383c8](0x1383c8.c) | \`history\_search\_pos\` | 功能未能确认；可见对 where\_history、history\_set\_pos 的调用。 | 未确认 | — |
| [0x138430](0x138430.c) | \`sh\_single\_quote\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x1384a4](0x1384a4.c) | \`sh\_set\_lines\_and\_columns\` | 功能未能确认；可见对 sprintf、setenv 的调用。 | 未确认 | — |
| [0x13851c](0x13851c.c) | \`sh\_get\_env\_value\` | 调用 getenv 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x138520](0x138520.c) | \`sh\_get\_home\_dir\` | 功能未能确认；可见对 getuid、getpwuid 的调用。 | 未确认 | — |
| [0x13858c](0x13858c.c) | \`sh\_unset\_nodelay\_mode\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x1385e0](0x1385e0.c) | \`FUN\_001385e0\` | 功能未能确认；可见对 wcwidth 的调用。 | 未确认 | — |
| [0x138624](0x138624.c) | \`\_rl\_find\_prev\_mbchar\_internal\` | 功能未能确认；可见对 strlen、mbrtowc 的调用。 | 未确认 | — |
| [0x138734](0x138734.c) | \`\_rl\_get\_char\_len\` | 功能未能确认；可见对 strlen、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x1387cc](0x1387cc.c) | \`\_rl\_compare\_chars\` | 功能未能确认；可见对 \_rl\_get\_char\_len 的调用。 | 未确认 | — |
| [0x138890](0x138890.c) | \`\_rl\_adjust\_point\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x138950](0x138950.c) | \`\_rl\_is\_mbchar\_matched\` | 功能未能确认。 | 未确认 | — |
| [0x138994](0x138994.c) | \`\_rl\_char\_value\` | 功能未能确认；可见对 strlen、mbrtowc 的调用。 | 未确认 | — |
| [0x138a58](0x138a58.c) | \`\_rl\_find\_next\_mbchar\` | 功能未能确认；可见对 \_rl\_adjust\_point、strlen 的调用。 | 未确认 | — |
| [0x138bdc](0x138bdc.c) | \`\_rl\_find\_prev\_mbchar\` | 将调用转交给 \_rl\_find\_prev\_mbchar\_internal，不传入参数。 | 已注释 | — |
| [0x138be0](0x138be0.c) | \`FUN\_00138be0\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x138c64](0x138c64.c) | \`tilde\_expand\_word\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x138e08](0x138e08.c) | \`tilde\_expand\` | 功能未能确认；可见对 strchr、strlen 的调用。 | 未确认 | — |
| [0x139070](0x139070.c) | \`FUN\_00139070\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x1390e0](0x1390e0.c) | \`\_rl\_put\_indicator\` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x1390f8](0x1390f8.c) | \`\_rl\_set\_normal\_color\` | 功能未能确认；可见对 \_rl\_put\_indicator 的调用。 | 未确认 | — |
| [0x139148](0x139148.c) | \`\_rl\_print\_prefix\_color\` | 功能未能确认；可见对 \_rl\_put\_indicator 的调用。 | 未确认 | — |
| [0x1391b8](0x1391b8.c) | \`\_rl\_print\_color\_indicator\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1394b0](0x1394b0.c) | \`\_rl\_prep\_non\_filename\_text\` | 功能未能确认；可见对 \_rl\_put\_indicator 的调用。 | 未确认 | 全局起始猜测 |
| [0x1394f4](0x1394f4.c) | \`FUN\_001394f4\` | 功能未能确认；根据 uVar9 分派处理分支。 | 未确认 | — |
| [0x139798](0x139798.c) | \`\_rl\_parse\_colors\` | 功能未能确认；可见对 sh\_get\_env\_value、strcpy 的调用。 | 未确认 | — |
| [0x139a30](0x139a30.c) | \`xmalloc\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | — |
| [0x139a54](0x139a54.c) | \`xrealloc\` | 功能未能确认；可见对 realloc、entry 的调用。 | 未确认 | — |
| [0x139a88](0x139a88.c) | \`xfree\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x139a94](0x139a94.c) | \`free\_undo\_list\` | 将调用转交给 rl\_free\_undo\_list，不传入参数。 | 已注释 | — |
| [0x139a98](0x139a98.c) | \`maybe\_replace\_line\` | 将调用转交给 rl\_maybe\_replace\_line，不传入参数。 | 已注释 | — |
| [0x139a9c](0x139a9c.c) | \`maybe\_save\_line\` | 将调用转交给 rl\_maybe\_save\_line，不传入参数。 | 已注释 | — |
| [0x139aa0](0x139aa0.c) | \`maybe\_unsave\_line\` | 将调用转交给 rl\_maybe\_unsave\_line，不传入参数。 | 已注释 | — |
| [0x139aa4](0x139aa4.c) | \`ding\` | 将调用转交给 rl\_ding，不传入参数。 | 已注释 | — |
| [0x139aa8](0x139aa8.c) | \`crlf\` | 将调用转交给 rl\_crlf，不传入参数。 | 已注释 | — |
| [0x139aac](0x139aac.c) | \`alphabetic\` | 将调用转交给 rl\_alphabetic，不传入参数。 | 已注释 | — |
| [0x139ab0](0x139ab0.c) | \`completion\_matches\` | 将调用转交给 rl\_completion\_matches，不传入参数。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x139ab4](0x139ab4.c) | \`username\_completion\_function\` | 将调用转交给 rl\_username\_completion\_function，不传入参数。 | 已注释 | — |
| [0x139ab8](0x139ab8.c) | \`filename\_completion\_function\` | 将调用转交给 rl\_filename\_completion\_function，不传入参数。 | 已注释 | — |
| [0x139ac0](0x139ac0.c) | \`FUN\_00139ac0\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x139ad0](0x139ad0.c) | \`FUN\_00139ad0\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x139ae0](0x139ae0.c) | \`FUN\_00139ae0\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x139af0](0x139af0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x155000](0x155000.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155008](0x155008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155010](0x155010.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155018](0x155018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155020](0x155020.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155028](0x155028.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155030](0x155030.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155038](0x155038.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x155040](0x155040.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155048](0x155048.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155050](0x155050.c) | \`&lt;EXTERNAL&gt;::tputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x155058](0x155058.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155060](0x155060.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155068](0x155068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x155070](0x155070.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155078](0x155078.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155080](0x155080.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155088](0x155088.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155098](0x155098.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550a0](0x1550a0.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550a8](0x1550a8.c) | \`&lt;EXTERNAL&gt;::tgoto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1550b0](0x1550b0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550b8](0x1550b8.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550c0](0x1550c0.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550c8](0x1550c8.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550d0](0x1550d0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550d8](0x1550d8.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550e0](0x1550e0.c) | \`&lt;EXTERNAL&gt;::nl\_langinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550e8](0x1550e8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550f0](0x1550f0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1550f8](0x1550f8.c) | \`&lt;EXTERNAL&gt;::wcwidth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155100](0x155100.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155108](0x155108.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155118](0x155118.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155120](0x155120.c) | \`&lt;EXTERNAL&gt;::tgetflag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x155128](0x155128.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155130](0x155130.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155138](0x155138.c) | \`&lt;EXTERNAL&gt;::getpwnam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155148](0x155148.c) | \`&lt;EXTERNAL&gt;::tgetent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x155150](0x155150.c) | \`&lt;EXTERNAL&gt;::pselect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155158](0x155158.c) | \`&lt;EXTERNAL&gt;::tgetnum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x155160](0x155160.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155168](0x155168.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155170](0x155170.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155178](0x155178.c) | \`&lt;EXTERNAL&gt;::setpwent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155188](0x155188.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155190](0x155190.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155198](0x155198.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551a0](0x1551a0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551a8](0x1551a8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1551b0](0x1551b0.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551b8](0x1551b8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551c0](0x1551c0.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551c8](0x1551c8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551d0](0x1551d0.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551d8](0x1551d8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551e0](0x1551e0.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551e8](0x1551e8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551f0](0x1551f0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1551f8](0x1551f8.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155200](0x155200.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155208](0x155208.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155210](0x155210.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155218](0x155218.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155220](0x155220.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155228](0x155228.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155238](0x155238.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155240](0x155240.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155248](0x155248.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155250](0x155250.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155258](0x155258.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155260](0x155260.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155268](0x155268.c) | \`&lt;EXTERNAL&gt;::endpwent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155270](0x155270.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155278](0x155278.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155280](0x155280.c) | \`&lt;EXTERNAL&gt;::iswupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155288](0x155288.c) | \`&lt;EXTERNAL&gt;::getpwent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155290](0x155290.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155298](0x155298.c) | \`&lt;EXTERNAL&gt;::mbrlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552a0](0x1552a0.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552a8](0x1552a8.c) | \`&lt;EXTERNAL&gt;::tgetstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1552b0](0x1552b0.c) | \`&lt;EXTERNAL&gt;::iswalnum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552b8](0x1552b8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552c0](0x1552c0.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552c8](0x1552c8.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552d0](0x1552d0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552d8](0x1552d8.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552e0](0x1552e0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1552e8](0x1552e8.c) | \`&lt;EXTERNAL&gt;::towupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552f0](0x1552f0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1552f8](0x1552f8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155300](0x155300.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155308](0x155308.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155310](0x155310.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155318](0x155318.c) | \`&lt;EXTERNAL&gt;::towlower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155320](0x155320.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155328](0x155328.c) | \`&lt;EXTERNAL&gt;::tcflow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155330](0x155330.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155338](0x155338.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155348](0x155348.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x155350](0x155350.c) | \`&lt;EXTERNAL&gt;::iswlower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
