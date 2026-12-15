<!-- index_readmes.py -->

# libnl-xfrm-3.so.200.26.0 · AArch64 · 24678249927d 函数索引

[上级组件](../README.md)

正文 376 · 未确认 269 · 截断正文 71 · 无正文 1 · 外部符号 140 · 控制流预警 93

地址分段：[0x1064a8–0x120238](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1064a8](0x1064a8.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00106fc0，不传入参数。 | 已注释 | — |
| [0x1064c0](0x1064c0.c) | \`FUN\_001064c0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1064e0](0x1064e0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1064f0](0x1064f0.c) | \`xfrmnl\_user\_tmpl\_dump\` | 将调用转交给 xfrmnl\_user\_tmpl\_dump，不传入参数。 | 已注释 | — |
| [0x106500](0x106500.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_start\` | 将调用转发给外部函数 nla\_nest\_start。 | 外部符号 | — |
| [0x106510](0x106510.c) | \`xfrmnl\_sa\_put\` | 将调用转交给 xfrmnl\_sa\_put，不传入参数。 | 已注释 | — |
| [0x106520](0x106520.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_include\_v2\` | 将调用转发给外部函数 nl\_cache\_include\_v2。 | 外部符号 | — |
| [0x106530](0x106530.c) | \`xfrmnl\_ltime\_cfg\_get\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get，不传入参数。 | 已注释 | — |
| [0x106540](0x106540.c) | \`xfrmnl\_user\_tmpl\_set\_share\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_share，不传入参数。 | 已注释 | — |
| [0x106550](0x106550.c) | \`xfrmnl\_sp\_action2str\` | 将调用转交给 xfrmnl\_sp\_action2str，不传入参数。 | 已注释 | — |
| [0x106560](0x106560.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x106570](0x106570.c) | \`xfrmnl\_user\_tmpl\_set\_reqid\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_reqid，不传入参数。 | 已注释 | — |
| [0x106580](0x106580.c) | \`&lt;EXTERNAL&gt;::nla\_len\` | 将调用转发给外部函数 nla\_len。 | 外部符号 | — |
| [0x106590](0x106590.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_bytelimit\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_soft\_bytelimit，不传入参数。 | 已注释 | — |
| [0x1065a0](0x1065a0.c) | \`xfrmnl\_sel\_dump\` | 将调用转交给 xfrmnl\_sel\_dump，不传入参数。 | 已注释 | — |
| [0x1065b0](0x1065b0.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_end\` | 将调用转发给外部函数 nla\_nest\_end。 | 外部符号 | — |
| [0x1065c0](0x1065c0.c) | \`&lt;EXTERNAL&gt;::nla\_data\` | 将调用转发给外部函数 nla\_data。 | 外部符号 | — |
| [0x1065d0](0x1065d0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_put\` | 将调用转发给外部函数 nl\_addr\_put。 | 外部符号 | — |
| [0x1065e0](0x1065e0.c) | \`xfrmnl\_user\_tmpl\_get\_mode\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_mode，不传入参数。 | 已注释 | — |
| [0x1065f0](0x1065f0.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_bytelimit\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_hard\_bytelimit，不传入参数。 | 已注释 | — |
| [0x106600](0x106600.c) | \`&lt;EXTERNAL&gt;::nl\_dump\_line\` | 将调用转发给外部函数 nl\_dump\_line。 | 外部符号 | — |
| [0x106610](0x106610.c) | \`xfrmnl\_sel\_cmp\` | 将调用转交给 xfrmnl\_sel\_cmp，不传入参数。 | 已注释 | — |
| [0x106620](0x106620.c) | \`xfrmnl\_user\_tmpl\_get\_aalgos\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_aalgos，不传入参数。 | 已注释 | — |
| [0x106630](0x106630.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x106640](0x106640.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x106650](0x106650.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x106660](0x106660.c) | \`xfrmnl\_sel\_set\_saddr\` | 将调用转交给 xfrmnl\_sel\_set\_saddr，不传入参数。 | 已注释 | — |
| [0x106670](0x106670.c) | \`xfrmnl\_user\_tmpl\_set\_aalgos\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_aalgos，不传入参数。 | 已注释 | — |
| [0x106680](0x106680.c) | \`xfrmnl\_user\_tmpl\_get\_spi\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_spi，不传入参数。 | 已注释 | — |
| [0x106690](0x106690.c) | \`&lt;EXTERNAL&gt;::nl\_object\_diff64\` | 将调用转发给外部函数 nl\_object\_diff64。 | 外部符号 | — |
| [0x1066a0](0x1066a0.c) | \`xfrmnl\_sp\_build\_delete\_request\` | 将调用转交给 xfrmnl\_sp\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x1066b0](0x1066b0.c) | \`&lt;EXTERNAL&gt;::nl\_pickup\` | 将调用转发给外部函数 nl\_pickup。 | 外部符号 | — |
| [0x1066c0](0x1066c0.c) | \`&lt;EXTERNAL&gt;::nl\_dump\` | 将调用转发给外部函数 nl\_dump。 | 外部符号 | — |
| [0x1066d0](0x1066d0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_family\` | 将调用转发给外部函数 nl\_addr\_get\_family。 | 外部符号 | — |
| [0x1066e0](0x1066e0.c) | \`&lt;EXTERNAL&gt;::\_\_str2flags\` | 将调用转发给外部函数 \_\_str2flags。 | 外部符号 | — |
| [0x1066f0](0x1066f0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_register\` | 将调用转发给外部函数 nl\_cache\_mngt\_register。 | 外部符号 | — |
| [0x106700](0x106700.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_get\_first\` | 将调用转发给外部函数 nl\_cache\_get\_first。 | 外部符号 | — |
| [0x106710](0x106710.c) | \`xfrmnl\_user\_tmpl\_get\_family\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_family，不传入参数。 | 已注释 | — |
| [0x106720](0x106720.c) | \`xfrmnl\_sel\_set\_prefixlen\_s\` | 将调用转交给 xfrmnl\_sel\_set\_prefixlen\_s，不传入参数。 | 已注释 | — |
| [0x106730](0x106730.c) | \`xfrmnl\_sa\_build\_add\_request\` | 将调用转交给 xfrmnl\_sa\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x106740](0x106740.c) | \`xfrmnl\_sel\_set\_ifindex\` | 将调用转交给 xfrmnl\_sel\_set\_ifindex，不传入参数。 | 已注释 | — |
| [0x106750](0x106750.c) | \`xfrmnl\_sel\_alloc\` | 将调用转交给 xfrmnl\_sel\_alloc，不传入参数。 | 已注释 | — |
| [0x106760](0x106760.c) | \`xfrmnl\_user\_tmpl\_alloc\` | 将调用转交给 xfrmnl\_user\_tmpl\_alloc，不传入参数。 | 已注释 | — |
| [0x106770](0x106770.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\` | 将调用转发给外部函数 nl\_addr\_get。 | 外部符号 | — |
| [0x106780](0x106780.c) | \`xfrmnl\_ae\_parse\` | 将调用转交给 xfrmnl\_ae\_parse，不传入参数。 | 已注释 | — |
| [0x106790](0x106790.c) | \`xfrmnl\_ae\_alloc\` | 将调用转交给 xfrmnl\_ae\_alloc，不传入参数。 | 已注释 | — |
| [0x1067a0](0x1067a0.c) | \`xfrmnl\_sel\_get\_saddr\` | 将调用转交给 xfrmnl\_sel\_get\_saddr，不传入参数。 | 已注释 | — |
| [0x1067b0](0x1067b0.c) | \`xfrmnl\_sp\_flags2str\` | 将调用转交给 xfrmnl\_sp\_flags2str，不传入参数。 | 已注释 | — |
| [0x1067c0](0x1067c0.c) | \`xfrmnl\_user\_tmpl\_set\_optional\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_optional，不传入参数。 | 已注释 | — |
| [0x1067d0](0x1067d0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1067e0](0x1067e0.c) | \`xfrmnl\_user\_tmpl\_cmp\` | 将调用转交给 xfrmnl\_user\_tmpl\_cmp，不传入参数。 | 已注释 | — |
| [0x1067f0](0x1067f0.c) | \`xfrmnl\_user\_tmpl\_get\_proto\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_proto，不传入参数。 | 已注释 | — |
| [0x106800](0x106800.c) | \`xfrmnl\_user\_tmpl\_set\_saddr\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_saddr，不传入参数。 | 已注释 | — |
| [0x106810](0x106810.c) | \`&lt;EXTERNAL&gt;::nlmsg\_parse\` | 将调用转发给外部函数 nlmsg\_parse。 | 外部符号 | — |
| [0x106820](0x106820.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_binary\_addr\` | 将调用转发给外部函数 nl\_addr\_get\_binary\_addr。 | 外部符号 | — |
| [0x106830](0x106830.c) | \`xfrmnl\_sel\_set\_dportmask\` | 将调用转交给 xfrmnl\_sel\_set\_dportmask，不传入参数。 | 已注释 | — |
| [0x106840](0x106840.c) | \`xfrmnl\_sel\_get\_dport\` | 将调用转交给 xfrmnl\_sel\_get\_dport，不传入参数。 | 已注释 | — |
| [0x106850](0x106850.c) | \`xfrmnl\_ltime\_cfg\_alloc\` | 将调用转交给 xfrmnl\_ltime\_cfg\_alloc，不传入参数。 | 已注释 | — |
| [0x106860](0x106860.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x106870](0x106870.c) | \`xfrmnl\_sp\_dir2str\` | 将调用转交给 xfrmnl\_sp\_dir2str，不传入参数。 | 已注释 | — |
| [0x106880](0x106880.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\` | 将调用转发给外部函数 nl\_send\_auto。 | 外部符号 | — |
| [0x106890](0x106890.c) | \`xfrmnl\_sel\_set\_proto\` | 将调用转交给 xfrmnl\_sel\_set\_proto，不传入参数。 | 已注释 | — |
| [0x1068a0](0x1068a0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_len\` | 将调用转发给外部函数 nl\_addr\_get\_len。 | 外部符号 | — |
| [0x1068b0](0x1068b0.c) | \`xfrmnl\_sel\_get\_prefixlen\_s\` | 将调用转交给 xfrmnl\_sel\_get\_prefixlen\_s，不传入参数。 | 已注释 | — |
| [0x1068c0](0x1068c0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1068d0](0x1068d0.c) | \`xfrmnl\_user\_tmpl\_get\_calgos\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_calgos，不传入参数。 | 已注释 | — |
| [0x1068e0](0x1068e0.c) | \`xfrmnl\_sel\_get\_proto\` | 将调用转交给 xfrmnl\_sel\_get\_proto，不传入参数。 | 已注释 | — |
| [0x1068f0](0x1068f0.c) | \`xfrmnl\_ltime\_cfg\_cmp\` | 将调用转交给 xfrmnl\_ltime\_cfg\_cmp，不传入参数。 | 已注释 | — |
| [0x106900](0x106900.c) | \`&lt;EXTERNAL&gt;::nl\_object\_put\` | 将调用转发给外部函数 nl\_object\_put。 | 外部符号 | — |
| [0x106910](0x106910.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\` | 将调用转发给外部函数 nl\_addr\_cmp。 | 外部符号 | — |
| [0x106920](0x106920.c) | \`xfrmnl\_user\_tmpl\_get\_reqid\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_reqid，不传入参数。 | 已注释 | — |
| [0x106930](0x106930.c) | \`xfrmnl\_sel\_clone\` | 将调用转交给 xfrmnl\_sel\_clone，不传入参数。 | 已注释 | — |
| [0x106940](0x106940.c) | \`xfrmnl\_sa\_parse\` | 将调用转交给 xfrmnl\_sa\_parse，不传入参数。 | 已注释 | — |
| [0x106950](0x106950.c) | \`xfrmnl\_sp\_build\_get\_request\` | 将调用转交给 xfrmnl\_sp\_build\_get\_request，不传入参数。 | 已注释 | — |
| [0x106960](0x106960.c) | \`&lt;EXTERNAL&gt;::nlmsg\_reserve\` | 将调用转发给外部函数 nlmsg\_reserve。 | 外部符号 | — |
| [0x106970](0x106970.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 将调用转发给外部函数 gmtime。 | 外部符号 | 调用约定未知 |
| [0x106980](0x106980.c) | \`xfrmnl\_sp\_put\` | 将调用转交给 xfrmnl\_sp\_put，不传入参数。 | 已注释 | — |
| [0x106990](0x106990.c) | \`xfrmnl\_ltime\_cfg\_put\` | 将调用转交给 xfrmnl\_ltime\_cfg\_put，不传入参数。 | 已注释 | — |
| [0x1069a0](0x1069a0.c) | \`xfrmnl\_sel\_get\_ifindex\` | 将调用转交给 xfrmnl\_sel\_get\_ifindex，不传入参数。 | 已注释 | — |
| [0x1069b0](0x1069b0.c) | \`xfrmnl\_sel\_set\_userid\` | 将调用转交给 xfrmnl\_sel\_set\_userid，不传入参数。 | 已注释 | — |
| [0x1069c0](0x1069c0.c) | \`xfrmnl\_user\_tmpl\_set\_proto\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_proto，不传入参数。 | 已注释 | — |
| [0x1069d0](0x1069d0.c) | \`xfrmnl\_sp\_share2str\` | 将调用转交给 xfrmnl\_sp\_share2str，不传入参数。 | 已注释 | — |
| [0x1069e0](0x1069e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1069f0](0x1069f0.c) | \`xfrmnl\_user\_tmpl\_set\_calgos\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_calgos，不传入参数。 | 已注释 | — |
| [0x106a00](0x106a00.c) | \`xfrmnl\_sp\_add\_usertemplate\` | 将调用转交给 xfrmnl\_sp\_add\_usertemplate，不传入参数。 | 已注释 | — |
| [0x106a10](0x106a10.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 将调用转发给外部函数 nl\_send\_auto\_complete。 | 外部符号 | — |
| [0x106a20](0x106a20.c) | \`&lt;EXTERNAL&gt;::nl\_send\_simple\` | 将调用转发给外部函数 nl\_send\_simple。 | 外部符号 | — |
| [0x106a30](0x106a30.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_set\_prefixlen\` | 将调用转发给外部函数 nl\_addr\_set\_prefixlen。 | 外部符号 | — |
| [0x106a40](0x106a40.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\_simple\` | 将调用转发给外部函数 nlmsg\_alloc\_simple。 | 外部符号 | — |
| [0x106a50](0x106a50.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 将调用转发给外部函数 nla\_put。 | 外部符号 | — |
| [0x106a60](0x106a60.c) | \`&lt;EXTERNAL&gt;::nlmsg\_append\` | 将调用转发给外部函数 nlmsg\_append。 | 外部符号 | — |
| [0x106a70](0x106a70.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x106a80](0x106a80.c) | \`xfrmnl\_sel\_set\_dport\` | 将调用转交给 xfrmnl\_sel\_set\_dport，不传入参数。 | 已注释 | — |
| [0x106a90](0x106a90.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x106aa0](0x106aa0.c) | \`xfrmnl\_user\_tmpl\_set\_daddr\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_daddr，不传入参数。 | 已注释 | — |
| [0x106ab0](0x106ab0.c) | \`xfrmnl\_user\_tmpl\_get\_saddr\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_saddr，不传入参数。 | 已注释 | — |
| [0x106ac0](0x106ac0.c) | \`xfrmnl\_user\_tmpl\_get\_ealgos\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_ealgos，不传入参数。 | 已注释 | — |
| [0x106ad0](0x106ad0.c) | \`xfrmnl\_user\_tmpl\_set\_family\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_family，不传入参数。 | 已注释 | — |
| [0x106ae0](0x106ae0.c) | \`&lt;EXTERNAL&gt;::nl\_object\_alloc\` | 将调用转发给外部函数 nl\_object\_alloc。 | 外部符号 | — |
| [0x106af0](0x106af0.c) | \`xfrmnl\_sp\_parse\` | 将调用转交给 xfrmnl\_sp\_parse，不传入参数。 | 已注释 | — |
| [0x106b00](0x106b00.c) | \`&lt;EXTERNAL&gt;::nla\_reserve\` | 将调用转发给外部函数 nla\_reserve。 | 外部符号 | — |
| [0x106b10](0x106b10.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x106b20](0x106b20.c) | \`xfrmnl\_sel\_get\_daddr\` | 将调用转交给 xfrmnl\_sel\_get\_daddr，不传入参数。 | 已注释 | — |
| [0x106b30](0x106b30.c) | \`xfrmnl\_sp\_remove\_usertemplate\` | 将调用转交给 xfrmnl\_sp\_remove\_usertemplate，不传入参数。 | 已注释 | — |
| [0x106b40](0x106b40.c) | \`&lt;EXTERNAL&gt;::\_\_flags2str\` | 将调用转发给外部函数 \_\_flags2str。 | 外部符号 | — |
| [0x106b50](0x106b50.c) | \`xfrmnl\_user\_tmpl\_clone\` | 将调用转交给 xfrmnl\_user\_tmpl\_clone，不传入参数。 | 已注释 | — |
| [0x106b60](0x106b60.c) | \`&lt;EXTERNAL&gt;::nlmsg\_data\` | 将调用转发给外部函数 nlmsg\_data。 | 外部符号 | — |
| [0x106b70](0x106b70.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_packetlimit\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_hard\_packetlimit，不传入参数。 | 已注释 | — |
| [0x106b80](0x106b80.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_useexpires\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_hard\_useexpires，不传入参数。 | 已注释 | — |
| [0x106b90](0x106b90.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_search\` | 将调用转发给外部函数 nl\_cache\_search。 | 外部符号 | — |
| [0x106ba0](0x106ba0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_build\` | 将调用转发给外部函数 nl\_addr\_build。 | 外部符号 | — |
| [0x106bb0](0x106bb0.c) | \`xfrmnl\_sel\_get\_dportmask\` | 将调用转交给 xfrmnl\_sel\_get\_dportmask，不传入参数。 | 已注释 | — |
| [0x106bc0](0x106bc0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_clone\` | 将调用转发给外部函数 nl\_addr\_clone。 | 外部符号 | — |
| [0x106bd0](0x106bd0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_include\` | 将调用转发给外部函数 nl\_cache\_include。 | 外部符号 | — |
| [0x106be0](0x106be0.c) | \`xfrmnl\_sel\_set\_prefixlen\_d\` | 将调用转交给 xfrmnl\_sel\_set\_prefixlen\_d，不传入参数。 | 已注释 | — |
| [0x106bf0](0x106bf0.c) | \`xfrmnl\_sa\_mode2str\` | 将调用转交给 xfrmnl\_sa\_mode2str，不传入参数。 | 已注释 | — |
| [0x106c00](0x106c00.c) | \`xfrmnl\_sel\_get\_sport\` | 将调用转交给 xfrmnl\_sel\_get\_sport，不传入参数。 | 已注释 | — |
| [0x106c10](0x106c10.c) | \`&lt;EXTERNAL&gt;::nl\_object\_get\` | 将调用转发给外部函数 nl\_object\_get。 | 外部符号 | — |
| [0x106c20](0x106c20.c) | \`xfrmnl\_sel\_set\_family\` | 将调用转交给 xfrmnl\_sel\_set\_family，不传入参数。 | 已注释 | — |
| [0x106c30](0x106c30.c) | \`&lt;EXTERNAL&gt;::\_\_type2str\` | 将调用转发给外部函数 \_\_type2str。 | 外部符号 | — |
| [0x106c40](0x106c40.c) | \`xfrmnl\_ltime\_cfg\_clone\` | 将调用转交给 xfrmnl\_ltime\_cfg\_clone，不传入参数。 | 已注释 | — |
| [0x106c50](0x106c50.c) | \`xfrmnl\_sp\_type2str\` | 将调用转交给 xfrmnl\_sp\_type2str，不传入参数。 | 已注释 | — |
| [0x106c60](0x106c60.c) | \`xfrmnl\_sel\_put\` | 将调用转交给 xfrmnl\_sel\_put，不传入参数。 | 已注释 | — |
| [0x106c70](0x106c70.c) | \`xfrmnl\_sel\_set\_sport\` | 将调用转交给 xfrmnl\_sel\_set\_sport，不传入参数。 | 已注释 | — |
| [0x106c80](0x106c80.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x106c90](0x106c90.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_unregister\` | 将调用转发给外部函数 nl\_cache\_mngt\_unregister。 | 外部符号 | — |
| [0x106ca0](0x106ca0.c) | \`xfrmnl\_sel\_get\` | 将调用转交给 xfrmnl\_sel\_get，不传入参数。 | 已注释 | — |
| [0x106cb0](0x106cb0.c) | \`xfrmnl\_ae\_put\` | 将调用转交给 xfrmnl\_ae\_put，不传入参数。 | 已注释 | — |
| [0x106cc0](0x106cc0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_remove\` | 将调用转发给外部函数 nl\_cache\_remove。 | 外部符号 | — |
| [0x106cd0](0x106cd0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\_prefix\` | 将调用转发给外部函数 nl\_addr\_cmp\_prefix。 | 外部符号 | — |
| [0x106ce0](0x106ce0.c) | \`xfrmnl\_sa\_build\_get\_request\` | 将调用转交给 xfrmnl\_sa\_build\_get\_request，不传入参数。 | 已注释 | — |
| [0x106cf0](0x106cf0.c) | \`xfrmnl\_user\_tmpl\_get\_share\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_share，不传入参数。 | 已注释 | — |
| [0x106d00](0x106d00.c) | \`&lt;EXTERNAL&gt;::nl\_object\_get\_msgtype\` | 将调用转发给外部函数 nl\_object\_get\_msgtype。 | 外部符号 | — |
| [0x106d10](0x106d10.c) | \`xfrmnl\_ae\_flags2str\` | 将调用转交给 xfrmnl\_ae\_flags2str，不传入参数。 | 已注释 | — |
| [0x106d20](0x106d20.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_move\` | 将调用转发给外部函数 nl\_cache\_move。 | 外部符号 | — |
| [0x106d30](0x106d30.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_addexpires\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_soft\_addexpires，不传入参数。 | 已注释 | — |
| [0x106d40](0x106d40.c) | \`xfrmnl\_sel\_get\_family\` | 将调用转交给 xfrmnl\_sel\_get\_family，不传入参数。 | 已注释 | — |
| [0x106d50](0x106d50.c) | \`xfrmnl\_user\_tmpl\_free\` | 将调用转交给 xfrmnl\_user\_tmpl\_free，不传入参数。 | 已注释 | — |
| [0x106d60](0x106d60.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 将调用转发给外部函数 nlmsg\_free。 | 外部符号 | — |
| [0x106d70](0x106d70.c) | \`xfrmnl\_sa\_flags2str\` | 将调用转交给 xfrmnl\_sa\_flags2str，不传入参数。 | 已注释 | — |
| [0x106d80](0x106d80.c) | \`xfrmnl\_sel\_get\_prefixlen\_d\` | 将调用转交给 xfrmnl\_sel\_get\_prefixlen\_d，不传入参数。 | 已注释 | — |
| [0x106d90](0x106d90.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_get\_next\` | 将调用转发给外部函数 nl\_cache\_get\_next。 | 外部符号 | — |
| [0x106da0](0x106da0.c) | \`xfrmnl\_sel\_set\_daddr\` | 将调用转交给 xfrmnl\_sel\_set\_daddr，不传入参数。 | 已注释 | — |
| [0x106db0](0x106db0.c) | \`xfrmnl\_user\_tmpl\_set\_ealgos\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_ealgos，不传入参数。 | 已注释 | — |
| [0x106dc0](0x106dc0.c) | \`&lt;EXTERNAL&gt;::nl\_wait\_for\_ack\` | 将调用转发给外部函数 nl\_wait\_for\_ack。 | 外部符号 | — |
| [0x106dd0](0x106dd0.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_addexpires\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_hard\_addexpires，不传入参数。 | 已注释 | — |
| [0x106de0](0x106de0.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_packetlimit\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_soft\_packetlimit，不传入参数。 | 已注释 | — |
| [0x106df0](0x106df0.c) | \`&lt;EXTERNAL&gt;::nl\_ip\_proto2str\` | 将调用转发给外部函数 nl\_ip\_proto2str。 | 外部符号 | — |
| [0x106e00](0x106e00.c) | \`xfrmnl\_user\_tmpl\_mode2str\` | 将调用转交给 xfrmnl\_user\_tmpl\_mode2str，不传入参数。 | 已注释 | — |
| [0x106e10](0x106e10.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x106e20](0x106e20.c) | \`xfrmnl\_sel\_get\_sportmask\` | 将调用转交给 xfrmnl\_sel\_get\_sportmask，不传入参数。 | 已注释 | — |
| [0x106e30](0x106e30.c) | \`xfrmnl\_ae\_build\_get\_request\` | 将调用转交给 xfrmnl\_ae\_build\_get\_request，不传入参数。 | 已注释 | — |
| [0x106e40](0x106e40.c) | \`xfrmnl\_sp\_build\_add\_request\` | 将调用转交给 xfrmnl\_sp\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x106e50](0x106e50.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_useexpires\` | 将调用转交给 xfrmnl\_ltime\_cfg\_get\_soft\_useexpires，不传入参数。 | 已注释 | — |
| [0x106e60](0x106e60.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x106e70](0x106e70.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x106e80](0x106e80.c) | \`&lt;EXTERNAL&gt;::nl\_af2str\` | 将调用转发给外部函数 nl\_af2str。 | 外部符号 | — |
| [0x106e90](0x106e90.c) | \`&lt;EXTERNAL&gt;::\_\_str2type\` | 将调用转发给外部函数 \_\_str2type。 | 外部符号 | — |
| [0x106ea0](0x106ea0.c) | \`xfrmnl\_sa\_build\_update\_request\` | 将调用转交给 xfrmnl\_sa\_build\_update\_request，不传入参数。 | 已注释 | — |
| [0x106eb0](0x106eb0.c) | \`xfrmnl\_user\_tmpl\_get\_optional\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_optional，不传入参数。 | 已注释 | — |
| [0x106ec0](0x106ec0.c) | \`&lt;EXTERNAL&gt;::nl\_addr2str\` | 将调用转发给外部函数 nl\_addr2str。 | 外部符号 | — |
| [0x106ed0](0x106ed0.c) | \`xfrmnl\_user\_tmpl\_set\_spi\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_spi，不传入参数。 | 已注释 | — |
| [0x106ee0](0x106ee0.c) | \`xfrmnl\_sa\_build\_delete\_request\` | 将调用转交给 xfrmnl\_sa\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x106ef0](0x106ef0.c) | \`xfrmnl\_user\_tmpl\_get\_daddr\` | 将调用转交给 xfrmnl\_user\_tmpl\_get\_daddr，不传入参数。 | 已注释 | — |
| [0x106f00](0x106f00.c) | \`xfrmnl\_user\_tmpl\_set\_mode\` | 将调用转交给 xfrmnl\_user\_tmpl\_set\_mode，不传入参数。 | 已注释 | — |
| [0x106f10](0x106f10.c) | \`xfrmnl\_sel\_get\_userid\` | 将调用转交给 xfrmnl\_sel\_get\_userid，不传入参数。 | 已注释 | — |
| [0x106f20](0x106f20.c) | \`xfrmnl\_sel\_set\_sportmask\` | 将调用转交给 xfrmnl\_sel\_set\_sportmask，不传入参数。 | 已注释 | — |
| [0x106f30](0x106f30.c) | \`xfrmnl\_sa\_alloc\` | 将调用转交给 xfrmnl\_sa\_alloc，不传入参数。 | 已注释 | — |
| [0x106f40](0x106f40.c) | \`xfrmnl\_sp\_build\_update\_request\` | 将调用转交给 xfrmnl\_sp\_build\_update\_request，不传入参数。 | 已注释 | — |
| [0x106f50](0x106f50.c) | \`xfrmnl\_sp\_alloc\` | 将调用转交给 xfrmnl\_sp\_alloc，不传入参数。 | 已注释 | — |
| [0x106f60](0x106f60.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x106f70](0x106f70.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_alloc\_and\_fill\` | 将调用转发给外部函数 nl\_cache\_alloc\_and\_fill。 | 外部符号 | — |
| [0x106f80](0x106f80.c) | \`entry\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x106f90](0x106f90.c) | \`\_FINI\_2\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x106fa0](0x106fa0.c) | \`\_INIT\_1\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x106fb0](0x106fb0.c) | \`\_INIT\_2\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x106fc0](0x106fc0.c) | \`FUN\_00106fc0\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x106fd8](0x106fd8.c) | \`FUN\_00106fd8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x107008](0x107008.c) | \`FUN\_00107008\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x107040](0x107040.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00106fd8。 | 未确认 | — |
| [0x107088](0x107088.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10709c](0x10709c.c) | \`FUN\_0010709c\` | 功能未能确认；可见对 nl\_addr\_cmp、memcmp 的调用。 | 未确认 | — |
| [0x107380](0x107380.c) | \`FUN\_00107380\` | 功能未能确认；可见对 nl\_addr\_clone、memcpy 的调用。 | 未确认 | — |
| [0x107410](0x107410.c) | \`FUN\_00107410\` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 未确认 | — |
| [0x107458](0x107458.c) | \`xfrmnl\_ae\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x10746c](0x10746c.c) | \`FUN\_0010746c\` | 功能未能确认；可见对 nl\_addr2str、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x107678](0x107678.c) | \`xfrmnl\_ae\_str2flag\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x10768c](0x10768c.c) | \`xfrmnl\_ae\_set\` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 未确认 | — |
| [0x1078a0](0x1078a0.c) | \`xfrmnl\_ae\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x1078ac](0x1078ac.c) | \`xfrmnl\_ae\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x1078b0](0x1078b0.c) | \`xfrmnl\_ae\_parse\` | 功能未能确认；可见对 xfrmnl\_ae\_alloc、nlmsg\_data 的调用。 | 未确认 | — |
| [0x107ad0](0x107ad0.c) | \`FUN\_00107ad0\` | 功能未能确认；可见对 xfrmnl\_ae\_parse、xfrmnl\_ae\_put 的调用。 | 未确认 | — |
| [0x107b24](0x107b24.c) | \`xfrmnl\_ae\_build\_get\_request\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x107c74](0x107c74.c) | \`xfrmnl\_ae\_get\_kernel\` | 功能未能确认；可见对 xfrmnl\_ae\_build\_get\_request、nl\_send\_auto 的调用。 | 未确认 | — |
| [0x107d24](0x107d24.c) | \`xfrmnl\_ae\_get\_daddr\` | 功能未能确认。 | 未确认 | — |
| [0x107d3c](0x107d3c.c) | \`xfrmnl\_ae\_set\_daddr\` | 功能未能确认；可见对 nl\_addr\_get\_family、nl\_addr\_put 的调用。 | 未确认 | — |
| [0x107dbc](0x107dbc.c) | \`xfrmnl\_ae\_get\_spi\` | 功能未能确认。 | 未确认 | — |
| [0x107dd4](0x107dd4.c) | \`xfrmnl\_ae\_set\_spi\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x107dec](0x107dec.c) | \`xfrmnl\_ae\_get\_family\` | 功能未能确认。 | 未确认 | — |
| [0x107e04](0x107e04.c) | \`xfrmnl\_ae\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 未确认 | — |
| [0x107e1c](0x107e1c.c) | \`xfrmnl\_ae\_get\_proto\` | 功能未能确认。 | 未确认 | — |
| [0x107e34](0x107e34.c) | \`xfrmnl\_ae\_set\_proto\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x46 处的操作。 | 未确认 | — |
| [0x107e4c](0x107e4c.c) | \`xfrmnl\_ae\_get\_saddr\` | 功能未能确认。 | 未确认 | — |
| [0x107e64](0x107e64.c) | \`xfrmnl\_ae\_set\_saddr\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x107eac](0x107eac.c) | \`xfrmnl\_ae\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x107ec4](0x107ec4.c) | \`xfrmnl\_ae\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x107edc](0x107edc.c) | \`xfrmnl\_ae\_get\_reqid\` | 功能未能确认。 | 未确认 | — |
| [0x107ef4](0x107ef4.c) | \`xfrmnl\_ae\_set\_reqid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x107f0c](0x107f0c.c) | \`xfrmnl\_ae\_get\_mark\` | 功能未能确认。 | 未确认 | — |
| [0x107f40](0x107f40.c) | \`xfrmnl\_ae\_set\_mark\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x107f58](0x107f58.c) | \`xfrmnl\_ae\_get\_curlifetime\` | 功能未能确认。 | 未确认 | — |
| [0x107fa4](0x107fa4.c) | \`xfrmnl\_ae\_set\_curlifetime\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x107fc0](0x107fc0.c) | \`xfrmnl\_ae\_get\_replay\_maxage\` | 功能未能确认。 | 未确认 | — |
| [0x107fd8](0x107fd8.c) | \`xfrmnl\_ae\_set\_replay\_maxage\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x107ff0](0x107ff0.c) | \`xfrmnl\_ae\_get\_replay\_maxdiff\` | 功能未能确认。 | 未确认 | — |
| [0x108008](0x108008.c) | \`xfrmnl\_ae\_set\_replay\_maxdiff\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x84 处的操作。 | 未确认 | — |
| [0x108020](0x108020.c) | \`xfrmnl\_ae\_get\_replay\_state\` | 功能未能确认。 | 未确认 | — |
| [0x108058](0x108058.c) | \`xfrmnl\_ae\_set\_replay\_state\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x88 处的操作。 | 未确认 | — |
| [0x108074](0x108074.c) | \`xfrmnl\_ae\_get\_replay\_state\_esn\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1080e4](0x1080e4.c) | \`xfrmnl\_ae\_set\_replay\_state\_esn\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x108198](0x108198.c) | \`xfrmnl\_ltime\_cfg\_alloc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1081c0](0x1081c0.c) | \`xfrmnl\_ltime\_cfg\_clone\` | 功能未能确认；可见对 xfrmnl\_ltime\_cfg\_alloc、memcpy 的调用。 | 未确认 | — |
| [0x1081f8](0x1081f8.c) | \`xfrmnl\_ltime\_cfg\_get\` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x108208](0x108208.c) | \`xfrmnl\_ltime\_cfg\_put\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x108228](0x108228.c) | \`xfrmnl\_ltime\_cfg\_shared\` | 返回表达式 1 &lt; \*param\_1 的值。 | 已注释 | — |
| [0x108238](0x108238.c) | \`xfrmnl\_ltime\_cfg\_cmp\` | 功能未能确认。 | 未确认 | — |
| [0x1082c4](0x1082c4.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_bytelimit\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1082cc](0x1082cc.c) | \`xfrmnl\_ltime\_cfg\_set\_soft\_bytelimit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1082d8](0x1082d8.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_bytelimit\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1082e0](0x1082e0.c) | \`xfrmnl\_ltime\_cfg\_set\_hard\_bytelimit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1082ec](0x1082ec.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_packetlimit\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1082f4](0x1082f4.c) | \`xfrmnl\_ltime\_cfg\_set\_soft\_packetlimit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x108300](0x108300.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_packetlimit\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x108308](0x108308.c) | \`xfrmnl\_ltime\_cfg\_set\_hard\_packetlimit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x108314](0x108314.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_addexpires\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x10831c](0x10831c.c) | \`xfrmnl\_ltime\_cfg\_set\_soft\_addexpires\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x108328](0x108328.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_addexpires\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x108330](0x108330.c) | \`xfrmnl\_ltime\_cfg\_set\_hard\_addexpires\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x10833c](0x10833c.c) | \`xfrmnl\_ltime\_cfg\_get\_soft\_useexpires\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x108344](0x108344.c) | \`xfrmnl\_ltime\_cfg\_set\_soft\_useexpires\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x108350](0x108350.c) | \`xfrmnl\_ltime\_cfg\_get\_hard\_useexpires\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x108358](0x108358.c) | \`xfrmnl\_ltime\_cfg\_set\_hard\_useexpires\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x108374](0x108374.c) | \`FUN\_00108374\` | 功能未能确认；可见对 xfrmnl\_sel\_cmp、nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x108af0](0x108af0.c) | \`FUN\_00108af0\` | 功能未能确认；可见对 nl\_dump\_line 的调用。 | 未确认 | — |
| [0x108b34](0x108b34.c) | \`FUN\_00108b34\` | 功能未能确认；可见对 xfrmnl\_ltime\_cfg\_clone、nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x108d50](0x108d50.c) | \`FUN\_00108d50\` | 功能未能确认；可见对 xfrmnl\_sel\_alloc、xfrmnl\_ltime\_cfg\_alloc 的调用。 | 未确认 | — |
| [0x108d80](0x108d80.c) | \`FUN\_00108d80\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x108db0](0x108db0.c) | \`FUN\_00108db0\` | 功能未能确认；可见对 xfrmnl\_sel\_get\_daddr、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | — |
| [0x109318](0x109318.c) | \`FUN\_00109318\` | 功能未能确认；可见对 xfrmnl\_sel\_put、xfrmnl\_ltime\_cfg\_put 的调用。 | 未确认 | — |
| [0x1093d4](0x1093d4.c) | \`FUN\_001093d4\` | 功能未能确认；可见对 nl\_object\_get\_msgtype、nl\_cache\_include 的调用。 | 未确认 | — |
| [0x109564](0x109564.c) | \`xfrmnl\_sa\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x109578](0x109578.c) | \`xfrmnl\_sa\_str2flag\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x10958c](0x10958c.c) | \`xfrmnl\_sa\_mode2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x1095a0](0x1095a0.c) | \`FUN\_001095a0\` | 功能未能确认；可见对 nl\_addr2str、nl\_af2str 的调用。 | 未确认 | — |
| [0x109b08](0x109b08.c) | \`FUN\_00109b08\` | 功能未能确认；函数体调用了 FUN\_001095a0、FUN\_00108af0。 | 未确认 | — |
| [0x109b34](0x109b34.c) | \`xfrmnl\_sa\_str2mode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x109b48](0x109b48.c) | \`xfrmnl\_sa\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x109b54](0x109b54.c) | \`xfrmnl\_sa\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x109b58](0x109b58.c) | \`xfrmnl\_sa\_alloc\_cache\` | 将调用转交给 nl\_cache\_alloc\_and\_fill。 | 已注释 | — |
| [0x109b70](0x109b70.c) | \`xfrmnl\_sa\_get\` | 功能未能确认；可见对 nl\_cache\_get\_first、nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x109be8](0x109be8.c) | \`xfrmnl\_sa\_parse\` | 功能未能确认；可见对 xfrmnl\_sa\_alloc、nlmsg\_data 的调用。 | 未确认 | — |
| [0x10a294](0x10a294.c) | \`FUN\_0010a294\` | 功能未能确认；可见对 xfrmnl\_sa\_parse、xfrmnl\_sa\_put 的调用。 | 未确认 | — |
| [0x10a2e8](0x10a2e8.c) | \`xfrmnl\_sa\_build\_get\_request\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a438](0x10a438.c) | \`xfrmnl\_sa\_get\_kernel\` | 功能未能确认；可见对 xfrmnl\_sa\_build\_get\_request、nl\_send\_auto 的调用。 | 未确认 | — |
| [0x10a4e4](0x10a4e4.c) | \`xfrmnl\_sa\_build\_add\_request\` | 将调用转交给 FUN\_00108db0。 | 已注释 | — |
| [0x10a4f4](0x10a4f4.c) | \`xfrmnl\_sa\_add\` | 功能未能确认；可见对 xfrmnl\_sa\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x10a554](0x10a554.c) | \`xfrmnl\_sa\_build\_update\_request\` | 将调用转交给 FUN\_00108db0。 | 已注释 | — |
| [0x10a564](0x10a564.c) | \`xfrmnl\_sa\_update\` | 功能未能确认；可见对 xfrmnl\_sa\_build\_update\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x10a5c4](0x10a5c4.c) | \`xfrmnl\_sa\_build\_delete\_request\` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 未确认 | — |
| [0x10a6c0](0x10a6c0.c) | \`xfrmnl\_sa\_delete\` | 功能未能确认；可见对 xfrmnl\_sa\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x10a720](0x10a720.c) | \`xfrmnl\_sa\_get\_sel\` | 功能未能确认。 | 未确认 | — |
| [0x10a738](0x10a738.c) | \`xfrmnl\_sa\_set\_sel\` | 功能未能确认；可见对 xfrmnl\_sel\_put、xfrmnl\_sel\_get 的调用。 | 未确认 | — |
| [0x10a77c](0x10a77c.c) | \`xfrmnl\_sa\_get\_daddr\` | 功能未能确认。 | 未确认 | — |
| [0x10a794](0x10a794.c) | \`xfrmnl\_sa\_set\_daddr\` | 功能未能确认；可见对 nl\_addr\_get\_family、nl\_addr\_put 的调用。 | 未确认 | — |
| [0x10a804](0x10a804.c) | \`xfrmnl\_sa\_get\_spi\` | 功能未能确认。 | 未确认 | — |
| [0x10a81c](0x10a81c.c) | \`xfrmnl\_sa\_set\_spi\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x10a834](0x10a834.c) | \`xfrmnl\_sa\_get\_proto\` | 功能未能确认。 | 未确认 | — |
| [0x10a84c](0x10a84c.c) | \`xfrmnl\_sa\_set\_proto\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 未确认 | — |
| [0x10a864](0x10a864.c) | \`xfrmnl\_sa\_get\_saddr\` | 功能未能确认。 | 未确认 | — |
| [0x10a87c](0x10a87c.c) | \`xfrmnl\_sa\_set\_saddr\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x10a8c4](0x10a8c4.c) | \`xfrmnl\_sa\_get\_lifetime\_cfg\` | 功能未能确认。 | 未确认 | — |
| [0x10a8dc](0x10a8dc.c) | \`xfrmnl\_sa\_set\_lifetime\_cfg\` | 功能未能确认；可见对 xfrmnl\_ltime\_cfg\_put、xfrmnl\_ltime\_cfg\_get 的调用。 | 未确认 | — |
| [0x10a924](0x10a924.c) | \`xfrmnl\_sa\_get\_curlifetime\` | 功能未能确认。 | 未确认 | — |
| [0x10a974](0x10a974.c) | \`xfrmnl\_sa\_get\_stats\` | 功能未能确认。 | 未确认 | — |
| [0x10a9b8](0x10a9b8.c) | \`xfrmnl\_sa\_get\_seq\` | 功能未能确认。 | 未确认 | — |
| [0x10a9d0](0x10a9d0.c) | \`xfrmnl\_sa\_get\_reqid\` | 功能未能确认。 | 未确认 | — |
| [0x10a9e8](0x10a9e8.c) | \`xfrmnl\_sa\_set\_reqid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x10aa00](0x10aa00.c) | \`xfrmnl\_sa\_get\_family\` | 功能未能确认。 | 未确认 | — |
| [0x10aa18](0x10aa18.c) | \`xfrmnl\_sa\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x94 处的操作。 | 未确认 | — |
| [0x10aa30](0x10aa30.c) | \`xfrmnl\_sa\_get\_mode\` | 功能未能确认。 | 未确认 | — |
| [0x10aa48](0x10aa48.c) | \`xfrmnl\_sa\_set\_mode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x96 处的操作。 | 未确认 | — |
| [0x10aa60](0x10aa60.c) | \`xfrmnl\_sa\_get\_replay\_window\` | 功能未能确认。 | 未确认 | — |
| [0x10aa78](0x10aa78.c) | \`xfrmnl\_sa\_set\_replay\_window\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x97 处的操作。 | 未确认 | — |
| [0x10aa90](0x10aa90.c) | \`xfrmnl\_sa\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x10aaa8](0x10aaa8.c) | \`xfrmnl\_sa\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x10aac0](0x10aac0.c) | \`xfrmnl\_sa\_get\_aead\_params\` | 功能未能确认；可见复制字符串、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10ab54](0x10ab54.c) | \`xfrmnl\_sa\_set\_aead\_params\` | 功能未能确认；可见计算字符串长度、分配清零的内存的操作。 | 未确认 | — |
| [0x10ac0c](0x10ac0c.c) | \`xfrmnl\_sa\_get\_auth\_params\` | 功能未能确认；可见复制字符串、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10aca0](0x10aca0.c) | \`xfrmnl\_sa\_set\_auth\_params\` | 功能未能确认；可见计算字符串长度、分配清零的内存的操作。 | 未确认 | — |
| [0x10ad58](0x10ad58.c) | \`xfrmnl\_sa\_get\_crypto\_params\` | 功能未能确认；可见复制字符串、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10add8](0x10add8.c) | \`xfrmnl\_sa\_set\_crypto\_params\` | 功能未能确认；可见计算字符串长度、分配清零的内存的操作。 | 未确认 | — |
| [0x10ae84](0x10ae84.c) | \`xfrmnl\_sa\_get\_comp\_params\` | 功能未能确认；可见复制字符串、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10af04](0x10af04.c) | \`xfrmnl\_sa\_set\_comp\_params\` | 功能未能确认；可见计算字符串长度、分配清零的内存的操作。 | 未确认 | — |
| [0x10afb0](0x10afb0.c) | \`xfrmnl\_sa\_get\_encap\_tmpl\` | 功能未能确认；可见对 nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x10b008](0x10b008.c) | \`xfrmnl\_sa\_set\_encap\_tmpl\` | 功能未能确认；可见对 calloc、nl\_addr\_put 的调用。 | 未确认 | — |
| [0x10b0ac](0x10b0ac.c) | \`xfrmnl\_sa\_get\_tfcpad\` | 功能未能确认。 | 未确认 | — |
| [0x10b0c4](0x10b0c4.c) | \`xfrmnl\_sa\_set\_tfcpad\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x10b0dc](0x10b0dc.c) | \`xfrmnl\_sa\_get\_coaddr\` | 功能未能确认。 | 未确认 | — |
| [0x10b0f4](0x10b0f4.c) | \`xfrmnl\_sa\_set\_coaddr\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x10b13c](0x10b13c.c) | \`xfrmnl\_sa\_get\_mark\` | 功能未能确认。 | 未确认 | — |
| [0x10b170](0x10b170.c) | \`xfrmnl\_sa\_set\_mark\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xd8 处的操作。 | 未确认 | — |
| [0x10b188](0x10b188.c) | \`xfrmnl\_sa\_get\_sec\_ctx\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b200](0x10b200.c) | \`xfrmnl\_sa\_set\_sec\_ctx\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b2bc](0x10b2bc.c) | \`xfrmnl\_sa\_get\_replay\_maxage\` | 功能未能确认。 | 未确认 | — |
| [0x10b2d4](0x10b2d4.c) | \`xfrmnl\_sa\_set\_replay\_maxage\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe8 处的操作。 | 未确认 | — |
| [0x10b2ec](0x10b2ec.c) | \`xfrmnl\_sa\_get\_replay\_maxdiff\` | 功能未能确认。 | 未确认 | — |
| [0x10b304](0x10b304.c) | \`xfrmnl\_sa\_set\_replay\_maxdiff\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xec 处的操作。 | 未确认 | — |
| [0x10b31c](0x10b31c.c) | \`xfrmnl\_sa\_get\_replay\_state\` | 功能未能确认。 | 未确认 | — |
| [0x10b354](0x10b354.c) | \`xfrmnl\_sa\_set\_replay\_state\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x10b370](0x10b370.c) | \`xfrmnl\_sa\_get\_replay\_state\_esn\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b3e0](0x10b3e0.c) | \`xfrmnl\_sa\_set\_replay\_state\_esn\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b494](0x10b494.c) | \`xfrmnl\_sa\_is\_hardexpiry\_reached\` | 功能未能确认。 | 未确认 | — |
| [0x10b4b4](0x10b4b4.c) | \`xfrmnl\_sa\_is\_expiry\_reached\` | 返回表达式 (uint)\*(undefined8 \*)(param\_1 + 0x30) &gt;&gt; 0x1a &amp; 1 的值。 | 已注释 | — |
| [0x10b4c0](0x10b4c0.c) | \`xfrmnl\_sel\_alloc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10b4e8](0x10b4e8.c) | \`xfrmnl\_sel\_clone\` | 功能未能确认；可见对 xfrmnl\_sel\_alloc、nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x10b544](0x10b544.c) | \`xfrmnl\_sel\_get\` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x10b554](0x10b554.c) | \`xfrmnl\_sel\_put\` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 未确认 | — |
| [0x10b5a0](0x10b5a0.c) | \`xfrmnl\_sel\_shared\` | 返回表达式 1 &lt; \*param\_1 的值。 | 已注释 | — |
| [0x10b5b0](0x10b5b0.c) | \`xfrmnl\_sel\_cmp\` | 功能未能确认；可见对 nl\_addr\_cmp\_prefix 的调用。 | 未确认 | — |
| [0x10b688](0x10b688.c) | \`xfrmnl\_sel\_dump\` | 功能未能确认；可见对 nl\_addr2str、nl\_af2str 的调用。 | 未确认 | — |
| [0x10b758](0x10b758.c) | \`xfrmnl\_sel\_get\_daddr\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x10b760](0x10b760.c) | \`xfrmnl\_sel\_set\_daddr\` | 功能未能确认；可见对 nl\_addr\_get 的调用。 | 未确认 | — |
| [0x10b790](0x10b790.c) | \`xfrmnl\_sel\_get\_saddr\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10b798](0x10b798.c) | \`xfrmnl\_sel\_set\_saddr\` | 功能未能确认；可见对 nl\_addr\_get 的调用。 | 未确认 | — |
| [0x10b7c8](0x10b7c8.c) | \`xfrmnl\_sel\_get\_dport\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x10b7d0](0x10b7d0.c) | \`xfrmnl\_sel\_set\_dport\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x10b7dc](0x10b7dc.c) | \`xfrmnl\_sel\_get\_dportmask\` | 读取并返回 param\_1 偏移 0x1a 处的字段。 | 已注释 | — |
| [0x10b7e4](0x10b7e4.c) | \`xfrmnl\_sel\_set\_dportmask\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a 处的操作。 | 未确认 | — |
| [0x10b7f0](0x10b7f0.c) | \`xfrmnl\_sel\_get\_sport\` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x10b7f8](0x10b7f8.c) | \`xfrmnl\_sel\_set\_sport\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x10b804](0x10b804.c) | \`xfrmnl\_sel\_get\_sportmask\` | 读取并返回 param\_1 偏移 0x1e 处的字段。 | 已注释 | — |
| [0x10b80c](0x10b80c.c) | \`xfrmnl\_sel\_set\_sportmask\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e 处的操作。 | 未确认 | — |
| [0x10b818](0x10b818.c) | \`xfrmnl\_sel\_get\_family\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x10b820](0x10b820.c) | \`xfrmnl\_sel\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x10b82c](0x10b82c.c) | \`xfrmnl\_sel\_get\_prefixlen\_d\` | 读取并返回 param\_1 偏移 0x22 处的字段。 | 已注释 | — |
| [0x10b834](0x10b834.c) | \`xfrmnl\_sel\_set\_prefixlen\_d\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x22 处的操作。 | 未确认 | — |
| [0x10b840](0x10b840.c) | \`xfrmnl\_sel\_get\_prefixlen\_s\` | 读取并返回 param\_1 偏移 0x23 处的字段。 | 已注释 | — |
| [0x10b848](0x10b848.c) | \`xfrmnl\_sel\_set\_prefixlen\_s\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x23 处的操作。 | 未确认 | — |
| [0x10b854](0x10b854.c) | \`xfrmnl\_sel\_get\_proto\` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x10b85c](0x10b85c.c) | \`xfrmnl\_sel\_set\_proto\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x10b868](0x10b868.c) | \`xfrmnl\_sel\_get\_ifindex\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x10b870](0x10b870.c) | \`xfrmnl\_sel\_set\_ifindex\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x10b87c](0x10b87c.c) | \`xfrmnl\_sel\_get\_userid\` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x10b884](0x10b884.c) | \`xfrmnl\_sel\_set\_userid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x10b8a0](0x10b8a0.c) | \`FUN\_0010b8a0\` | 功能未能确认；可见对 xfrmnl\_sel\_cmp、xfrmnl\_ltime\_cfg\_cmp 的调用。 | 未确认 | — |
| [0x10bca4](0x10bca4.c) | \`FUN\_0010bca4\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x10bcdc](0x10bcdc.c) | \`FUN\_0010bcdc\` | 功能未能确认；可见对 xfrmnl\_sel\_get\_daddr、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | — |
| [0x10c0d0](0x10c0d0.c) | \`FUN\_0010c0d0\` | 功能未能确认；可见对 xfrmnl\_sel\_alloc、xfrmnl\_ltime\_cfg\_alloc 的调用。 | 未确认 | — |
| [0x10c10c](0x10c10c.c) | \`xfrmnl\_sp\_action2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x10c120](0x10c120.c) | \`xfrmnl\_sp\_str2action\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x10c134](0x10c134.c) | \`xfrmnl\_sp\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x10c148](0x10c148.c) | \`xfrmnl\_sp\_str2flag\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x10c15c](0x10c15c.c) | \`xfrmnl\_sp\_type2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x10c170](0x10c170.c) | \`xfrmnl\_sp\_str2type\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x10c184](0x10c184.c) | \`xfrmnl\_sp\_dir2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x10c198](0x10c198.c) | \`xfrmnl\_sp\_str2dir\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x10c1ac](0x10c1ac.c) | \`xfrmnl\_sp\_index2dir\` | 返回表达式 param\_1 &amp; 7 的值。 | 已注释 | — |
| [0x10c1b4](0x10c1b4.c) | \`xfrmnl\_sp\_share2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x10c678](0x10c678.c) | \`xfrmnl\_sp\_str2share\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x10c68c](0x10c68c.c) | \`xfrmnl\_sp\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x10c698](0x10c698.c) | \`xfrmnl\_sp\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x10c69c](0x10c69c.c) | \`xfrmnl\_sp\_alloc\_cache\` | 将调用转交给 nl\_cache\_alloc\_and\_fill。 | 已注释 | — |
| [0x10c6b4](0x10c6b4.c) | \`xfrmnl\_sp\_get\` | 功能未能确认；可见对 nl\_cache\_get\_first、nl\_cache\_get\_next 的调用。 | 未确认 | — |
| [0x10c718](0x10c718.c) | \`xfrmnl\_sp\_build\_get\_request\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 未确认 | — |
| [0x10c7cc](0x10c7cc.c) | \`xfrmnl\_sp\_get\_kernel\` | 功能未能确认；可见对 xfrmnl\_sp\_build\_get\_request、nl\_send\_auto 的调用。 | 未确认 | — |
| [0x10c874](0x10c874.c) | \`xfrmnl\_sp\_build\_add\_request\` | 将调用转交给 FUN\_0010bcdc。 | 已注释 | — |
| [0x10c884](0x10c884.c) | \`xfrmnl\_sp\_add\` | 功能未能确认；可见对 xfrmnl\_sp\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x10c8e4](0x10c8e4.c) | \`xfrmnl\_sp\_build\_update\_request\` | 将调用转交给 FUN\_0010bcdc。 | 已注释 | — |
| [0x10c8f4](0x10c8f4.c) | \`xfrmnl\_sp\_update\` | 功能未能确认；可见对 xfrmnl\_sp\_build\_update\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x10c954](0x10c954.c) | \`xfrmnl\_sp\_build\_delete\_request\` | 功能未能确认；可见对 xfrmnl\_sel\_get\_daddr、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | — |
| [0x10cb3c](0x10cb3c.c) | \`xfrmnl\_sp\_delete\` | 功能未能确认；可见对 xfrmnl\_sp\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x10cb9c](0x10cb9c.c) | \`xfrmnl\_sp\_get\_sel\` | 功能未能确认。 | 未确认 | — |
| [0x10cbb4](0x10cbb4.c) | \`xfrmnl\_sp\_set\_sel\` | 功能未能确认；可见对 xfrmnl\_sel\_put、xfrmnl\_sel\_get 的调用。 | 未确认 | — |
| [0x10cbf8](0x10cbf8.c) | \`xfrmnl\_sp\_get\_lifetime\_cfg\` | 功能未能确认。 | 未确认 | — |
| [0x10cc10](0x10cc10.c) | \`xfrmnl\_sp\_set\_lifetime\_cfg\` | 功能未能确认；可见对 xfrmnl\_ltime\_cfg\_put、xfrmnl\_ltime\_cfg\_get 的调用。 | 未确认 | — |
| [0x10cc58](0x10cc58.c) | \`xfrmnl\_sp\_get\_curlifetime\` | 功能未能确认。 | 未确认 | — |
| [0x10cca0](0x10cca0.c) | \`xfrmnl\_sp\_get\_priority\` | 功能未能确认。 | 未确认 | — |
| [0x10ccb8](0x10ccb8.c) | \`xfrmnl\_sp\_set\_priority\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x10ccd0](0x10ccd0.c) | \`xfrmnl\_sp\_get\_index\` | 功能未能确认。 | 未确认 | — |
| [0x10cce8](0x10cce8.c) | \`xfrmnl\_sp\_set\_index\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6c 处的操作。 | 未确认 | — |
| [0x10cd00](0x10cd00.c) | \`xfrmnl\_sp\_get\_dir\` | 功能未能确认。 | 未确认 | — |
| [0x10cd18](0x10cd18.c) | \`xfrmnl\_sp\_set\_dir\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x10cd30](0x10cd30.c) | \`xfrmnl\_sp\_get\_action\` | 功能未能确认。 | 未确认 | — |
| [0x10cd48](0x10cd48.c) | \`xfrmnl\_sp\_set\_action\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x71 处的操作。 | 未确认 | — |
| [0x10cd60](0x10cd60.c) | \`xfrmnl\_sp\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x10cd78](0x10cd78.c) | \`xfrmnl\_sp\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x72 处的操作。 | 未确认 | — |
| [0x10cd90](0x10cd90.c) | \`xfrmnl\_sp\_get\_share\` | 功能未能确认。 | 未确认 | — |
| [0x10cda8](0x10cda8.c) | \`xfrmnl\_sp\_set\_share\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x73 处的操作。 | 未确认 | — |
| [0x10cdc0](0x10cdc0.c) | \`xfrmnl\_sp\_get\_sec\_ctx\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10ce5c](0x10ce5c.c) | \`xfrmnl\_sp\_set\_sec\_ctx\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10cf18](0x10cf18.c) | \`xfrmnl\_sp\_get\_userpolicy\_type\` | 功能未能确认。 | 未确认 | — |
| [0x10cf30](0x10cf30.c) | \`xfrmnl\_sp\_set\_userpolicy\_type\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x10cf48](0x10cf48.c) | \`xfrmnl\_sp\_add\_usertemplate\` | 功能未能确认。 | 未确认 | — |
| [0x10cf80](0x10cf80.c) | \`FUN\_0010cf80\` | 功能未能确认；可见对 xfrmnl\_ltime\_cfg\_clone、calloc 的调用。 | 未确认 | — |
| [0x10d050](0x10d050.c) | \`xfrmnl\_sp\_parse\` | 功能未能确认；可见对 xfrmnl\_sp\_alloc、nlmsg\_data 的调用。 | 未确认 | — |
| [0x10d474](0x10d474.c) | \`FUN\_0010d474\` | 功能未能确认；可见对 xfrmnl\_sp\_parse、xfrmnl\_sp\_put 的调用。 | 未确认 | — |
| [0x10d4d8](0x10d4d8.c) | \`xfrmnl\_sp\_remove\_usertemplate\` | 功能未能确认。 | 未确认 | — |
| [0x10d500](0x10d500.c) | \`FUN\_0010d500\` | 功能未能确认；可见对 xfrmnl\_sel\_put、xfrmnl\_ltime\_cfg\_put 的调用。 | 未确认 | — |
| [0x10d588](0x10d588.c) | \`xfrmnl\_sp\_get\_usertemplates\` | 功能未能确认。 | 未确认 | — |
| [0x10d59c](0x10d59c.c) | \`xfrmnl\_sp\_get\_nusertemplates\` | 功能未能确认。 | 未确认 | — |
| [0x10d5b4](0x10d5b4.c) | \`xfrmnl\_sp\_foreach\_usertemplate\` | 功能未能确认。 | 未确认 | — |
| [0x10d614](0x10d614.c) | \`xfrmnl\_sp\_usertemplate\_n\` | 功能未能确认。 | 未确认 | — |
| [0x10d664](0x10d664.c) | \`xfrmnl\_sp\_get\_mark\` | 功能未能确认。 | 未确认 | — |
| [0x10d698](0x10d698.c) | \`xfrmnl\_sp\_set\_mark\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x10d6b0](0x10d6b0.c) | \`xfrmnl\_user\_tmpl\_free\` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 未确认 | — |
| [0x10d6e8](0x10d6e8.c) | \`xfrmnl\_user\_tmpl\_alloc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10d710](0x10d710.c) | \`xfrmnl\_user\_tmpl\_clone\` | 功能未能确认；可见对 xfrmnl\_user\_tmpl\_alloc、memcpy 的调用。 | 未确认 | — |
| [0x10d760](0x10d760.c) | \`xfrmnl\_user\_tmpl\_mode2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x10d770](0x10d770.c) | \`xfrmnl\_user\_tmpl\_str2mode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x10d780](0x10d780.c) | \`xfrmnl\_user\_tmpl\_cmp\` | 功能未能确认；可见对 nl\_addr\_cmp\_prefix 的调用。 | 未确认 | — |
| [0x10d834](0x10d834.c) | \`xfrmnl\_user\_tmpl\_dump\` | 功能未能确认；可见对 nl\_addr2str、nl\_af2str 的调用。 | 未确认 | — |
| [0x10d920](0x10d920.c) | \`xfrmnl\_user\_tmpl\_get\_daddr\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x10d928](0x10d928.c) | \`xfrmnl\_user\_tmpl\_set\_daddr\` | 功能未能确认；可见对 nl\_addr\_get 的调用。 | 未确认 | — |
| [0x10d958](0x10d958.c) | \`xfrmnl\_user\_tmpl\_get\_spi\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x10d960](0x10d960.c) | \`xfrmnl\_user\_tmpl\_set\_spi\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x10d96c](0x10d96c.c) | \`xfrmnl\_user\_tmpl\_get\_proto\` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x10d974](0x10d974.c) | \`xfrmnl\_user\_tmpl\_set\_proto\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x10d980](0x10d980.c) | \`xfrmnl\_user\_tmpl\_get\_family\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10d988](0x10d988.c) | \`xfrmnl\_user\_tmpl\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x10d994](0x10d994.c) | \`xfrmnl\_user\_tmpl\_get\_saddr\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x10d99c](0x10d99c.c) | \`xfrmnl\_user\_tmpl\_set\_saddr\` | 功能未能确认；可见对 nl\_addr\_get 的调用。 | 未确认 | — |
| [0x10d9cc](0x10d9cc.c) | \`xfrmnl\_user\_tmpl\_get\_reqid\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x10d9d4](0x10d9d4.c) | \`xfrmnl\_user\_tmpl\_set\_reqid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x10d9e0](0x10d9e0.c) | \`xfrmnl\_user\_tmpl\_get\_mode\` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x10d9e8](0x10d9e8.c) | \`xfrmnl\_user\_tmpl\_set\_mode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x10d9f4](0x10d9f4.c) | \`xfrmnl\_user\_tmpl\_get\_share\` | 读取并返回 param\_1 偏移 0x25 处的字段。 | 已注释 | — |
| [0x10d9fc](0x10d9fc.c) | \`xfrmnl\_user\_tmpl\_set\_share\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x25 处的操作。 | 未确认 | — |
| [0x10da08](0x10da08.c) | \`xfrmnl\_user\_tmpl\_get\_optional\` | 读取并返回 param\_1 偏移 0x26 处的字段。 | 已注释 | — |
| [0x10da10](0x10da10.c) | \`xfrmnl\_user\_tmpl\_set\_optional\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x26 处的操作。 | 未确认 | — |
| [0x10da1c](0x10da1c.c) | \`xfrmnl\_user\_tmpl\_get\_aalgos\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x10da24](0x10da24.c) | \`xfrmnl\_user\_tmpl\_set\_aalgos\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x10da30](0x10da30.c) | \`xfrmnl\_user\_tmpl\_get\_ealgos\` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x10da38](0x10da38.c) | \`xfrmnl\_user\_tmpl\_set\_ealgos\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x10da44](0x10da44.c) | \`xfrmnl\_user\_tmpl\_get\_calgos\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x10da4c](0x10da4c.c) | \`xfrmnl\_user\_tmpl\_set\_calgos\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x10da58](0x10da58.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x120000](0x120000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120008](0x120008.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120010](0x120010.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_include\_v2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120018](0x120018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120020](0x120020.c) | \`&lt;EXTERNAL&gt;::nla\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120028](0x120028.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120030](0x120030.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120038](0x120038.c) | \`&lt;EXTERNAL&gt;::nla\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120040](0x120040.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120048](0x120048.c) | \`&lt;EXTERNAL&gt;::nl\_dump\_line\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120050](0x120050.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120058](0x120058.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120060](0x120060.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120070](0x120070.c) | \`&lt;EXTERNAL&gt;::nl\_object\_diff64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120078](0x120078.c) | \`&lt;EXTERNAL&gt;::nl\_pickup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120080](0x120080.c) | \`&lt;EXTERNAL&gt;::nl\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120088](0x120088.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_family\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120090](0x120090.c) | \`&lt;EXTERNAL&gt;::\_\_str2flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120098](0x120098.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_register\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a0](0x1200a0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_get\_first\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a8](0x1200a8.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200b0](0x1200b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200b8](0x1200b8.c) | \`&lt;EXTERNAL&gt;::nlmsg\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200c0](0x1200c0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_binary\_addr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200c8](0x1200c8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200d0](0x1200d0.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200d8](0x1200d8.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200e0](0x1200e0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200e8](0x1200e8.c) | \`&lt;EXTERNAL&gt;::nl\_object\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200f0](0x1200f0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200f8](0x1200f8.c) | \`&lt;EXTERNAL&gt;::nlmsg\_reserve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120100](0x120100.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120108](0x120108.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120110](0x120110.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120118](0x120118.c) | \`&lt;EXTERNAL&gt;::nl\_send\_simple\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120120](0x120120.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_set\_prefixlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120128](0x120128.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\_simple\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120130](0x120130.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120138](0x120138.c) | \`&lt;EXTERNAL&gt;::nlmsg\_append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120140](0x120140.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120148](0x120148.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120150](0x120150.c) | \`&lt;EXTERNAL&gt;::nl\_object\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120158](0x120158.c) | \`&lt;EXTERNAL&gt;::nla\_reserve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120160](0x120160.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120168](0x120168.c) | \`&lt;EXTERNAL&gt;::\_\_flags2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120170](0x120170.c) | \`&lt;EXTERNAL&gt;::nlmsg\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120178](0x120178.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_search\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120180](0x120180.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_build\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120188](0x120188.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_clone\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120190](0x120190.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_include\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120198](0x120198.c) | \`&lt;EXTERNAL&gt;::nl\_object\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201a0](0x1201a0.c) | \`&lt;EXTERNAL&gt;::\_\_type2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201a8](0x1201a8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201b0](0x1201b0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_unregister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201b8](0x1201b8.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201c0](0x1201c0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\_prefix\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201c8](0x1201c8.c) | \`&lt;EXTERNAL&gt;::nl\_object\_get\_msgtype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201d0](0x1201d0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_move\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201d8](0x1201d8.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201e0](0x1201e0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_get\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201e8](0x1201e8.c) | \`&lt;EXTERNAL&gt;::nl\_wait\_for\_ack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201f0](0x1201f0.c) | \`&lt;EXTERNAL&gt;::nl\_ip\_proto2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201f8](0x1201f8.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120200](0x120200.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120208](0x120208.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120210](0x120210.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120218](0x120218.c) | \`&lt;EXTERNAL&gt;::nl\_af2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120220](0x120220.c) | \`&lt;EXTERNAL&gt;::\_\_str2type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120228](0x120228.c) | \`&lt;EXTERNAL&gt;::nl\_addr2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120230](0x120230.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120238](0x120238.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_alloc\_and\_fill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
