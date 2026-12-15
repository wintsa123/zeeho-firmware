<!-- index_readmes.py -->

# libnl-route-3.so.200.26.0 · AArch64 · 6db4db9e6b8f 函数索引

[上级组件](../README.md)

正文 1748 · 未确认 1314 · 截断正文 159 · 无正文 1 · 外部符号 322 · 控制流预警 577

地址分段：[0x11a1a8–0x129664](#range-0) · [0x12970c–0x16f2d8](#range-1) · [0x16f2e0–0x16f510](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11a1a8](0x11a1a8.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_0011c67c，不传入参数。 | 已注释 | — |
| [0x11a1c0](0x11a1c0.c) | \`FUN\_0011a1c0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x11a1e0](0x11a1e0.c) | \`rtnl\_cls\_build\_delete\_request\` | 将调用转交给 rtnl\_cls\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11a1f0](0x11a1f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x11a200](0x11a200.c) | \`rtnl\_ematch\_lookup\_ops\_by\_name\` | 将调用转交给 rtnl\_ematch\_lookup\_ops\_by\_name，不传入参数。 | 已注释 | — |
| [0x11a210](0x11a210.c) | \`rtnl\_ematch\_opnd2txt\` | 将调用转交给 rtnl\_ematch\_opnd2txt，不传入参数。 | 已注释 | — |
| [0x11a220](0x11a220.c) | \`rtnl\_route\_set\_ttl\_propagate\` | 将调用转交给 rtnl\_route\_set\_ttl\_propagate，不传入参数。 | 已注释 | — |
| [0x11a230](0x11a230.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_start\` | 将调用转发给外部函数 nla\_nest\_start。 | 外部符号 | — |
| [0x11a240](0x11a240.c) | \`rtnl\_tc\_get\_mtu\` | 将调用转交给 rtnl\_tc\_get\_mtu，不传入参数。 | 已注释 | — |
| [0x11a250](0x11a250.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_parse\` | 将调用转发给外部函数 nl\_addr\_parse。 | 外部符号 | — |
| [0x11a260](0x11a260.c) | \`rtnl\_qdisc\_get\_by\_parent\` | 将调用转交给 rtnl\_qdisc\_get\_by\_parent，不传入参数。 | 已注释 | — |
| [0x11a270](0x11a270.c) | \`rtnl\_link\_get\_by\_name\` | 将调用转交给 rtnl\_link\_get\_by\_name，不传入参数。 | 已注释 | — |
| [0x11a280](0x11a280.c) | \`&lt;EXTERNAL&gt;::\_\_trans\_list\_add\` | 将调用转发给外部函数 \_\_trans\_list\_add。 | 外部符号 | — |
| [0x11a290](0x11a290.c) | \`&lt;EXTERNAL&gt;::nl\_data\_get\_size\` | 将调用转发给外部函数 nl\_data\_get\_size。 | 外部符号 | — |
| [0x11a2a0](0x11a2a0.c) | \`rtnl\_link\_get\` | 将调用转交给 rtnl\_link\_get，不传入参数。 | 已注释 | — |
| [0x11a2b0](0x11a2b0.c) | \`rtnl\_tc\_data\_check\` | 将调用转交给 rtnl\_tc\_data\_check，不传入参数。 | 已注释 | — |
| [0x11a2c0](0x11a2c0.c) | \`flnl\_request\_get\_tos\` | 将调用转交给 flnl\_request\_get\_tos，不传入参数。 | 已注释 | — |
| [0x11a2d0](0x11a2d0.c) | \`&lt;EXTERNAL&gt;::nl\_str2af\` | 将调用转发给外部函数 nl\_str2af。 | 外部符号 | — |
| [0x11a2e0](0x11a2e0.c) | \`rtnl\_neightbl\_alloc\` | 将调用转交给 rtnl\_neightbl\_alloc，不传入参数。 | 已注释 | — |
| [0x11a2f0](0x11a2f0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x11a300](0x11a300.c) | \`rtnl\_ematch\_meta\_set\_lvalue\` | 将调用转交给 rtnl\_ematch\_meta\_set\_lvalue，不传入参数。 | 已注释 | — |
| [0x11a310](0x11a310.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x11a320](0x11a320.c) | \`&lt;EXTERNAL&gt;::nl\_object\_clone\` | 将调用转发给外部函数 nl\_object\_clone。 | 外部符号 | — |
| [0x11a330](0x11a330.c) | \`rtnl\_neigh\_build\_add\_request\` | 将调用转交给 rtnl\_neigh\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11a340](0x11a340.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x11a350](0x11a350.c) | \`&lt;EXTERNAL&gt;::nla\_len\` | 将调用转发给外部函数 nla\_len。 | 外部符号 | — |
| [0x11a360](0x11a360.c) | \`rtnl\_pktloc\_add\` | 将调用转交给 rtnl\_pktloc\_add，不传入参数。 | 已注释 | — |
| [0x11a370](0x11a370.c) | \`rtnl\_link\_set\_ns\_pid\` | 将调用转交给 rtnl\_link\_set\_ns\_pid，不传入参数。 | 已注释 | — |
| [0x11a380](0x11a380.c) | \`&lt;EXTERNAL&gt;::nla\_next\` | 将调用转发给外部函数 nla\_next。 | 外部符号 | — |
| [0x11a390](0x11a390.c) | \`rtnl\_link\_vf\_free\` | 将调用转交给 rtnl\_link\_vf\_free，不传入参数。 | 已注释 | — |
| [0x11a3a0](0x11a3a0.c) | \`rtnl\_link\_put\` | 将调用转交给 rtnl\_link\_put，不传入参数。 | 已注释 | — |
| [0x11a3b0](0x11a3b0.c) | \`rtnl\_ematch\_set\_ops\` | 将调用转交给 rtnl\_ematch\_set\_ops，不传入参数。 | 已注释 | — |
| [0x11a3c0](0x11a3c0.c) | \`&lt;EXTERNAL&gt;::nla\_put\_nested\` | 将调用转发给外部函数 nla\_put\_nested。 | 外部符号 | — |
| [0x11a3d0](0x11a3d0.c) | \`rtnl\_link\_bridge\_flags2str\` | 将调用转交给 rtnl\_link\_bridge\_flags2str，不传入参数。 | 已注释 | — |
| [0x11a3e0](0x11a3e0.c) | \`&lt;EXTERNAL&gt;::nla\_strdup\` | 将调用转发给外部函数 nla\_strdup。 | 外部符号 | — |
| [0x11a3f0](0x11a3f0.c) | \`rtnl\_link\_register\_info\` | 将调用转交给 rtnl\_link\_register\_info，不传入参数。 | 已注释 | — |
| [0x11a400](0x11a400.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u32\` | 将调用转发给外部函数 nla\_get\_u32。 | 外部符号 | — |
| [0x11a410](0x11a410.c) | \`&lt;EXTERNAL&gt;::\_\_list\_str2type\` | 将调用转发给外部函数 \_\_list\_str2type。 | 外部符号 | — |
| [0x11a420](0x11a420.c) | \`rtnl\_route\_alloc\` | 将调用转交给 rtnl\_route\_alloc，不传入参数。 | 已注释 | — |
| [0x11a430](0x11a430.c) | \`rtnl\_route\_nh\_free\` | 将调用转交给 rtnl\_route\_nh\_free，不传入参数。 | 已注释 | — |
| [0x11a440](0x11a440.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_end\` | 将调用转发给外部函数 nla\_nest\_end。 | 外部符号 | — |
| [0x11a450](0x11a450.c) | \`rtnl\_link\_get\_type\` | 将调用转交给 rtnl\_link\_get\_type，不传入参数。 | 已注释 | — |
| [0x11a460](0x11a460.c) | \`&lt;EXTERNAL&gt;::nla\_data\` | 将调用转发给外部函数 nla\_data。 | 外部符号 | — |
| [0x11a470](0x11a470.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_put\` | 将调用转发给外部函数 nl\_addr\_put。 | 外部符号 | — |
| [0x11a480](0x11a480.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x11a490](0x11a490.c) | \`rtnl\_netconf\_put\` | 将调用转交给 rtnl\_netconf\_put，不传入参数。 | 已注释 | — |
| [0x11a4a0](0x11a4a0.c) | \`&lt;EXTERNAL&gt;::nl\_cancel\_down\_bits\` | 将调用转发给外部函数 nl\_cancel\_down\_bits。 | 外部符号 | — |
| [0x11a4b0](0x11a4b0.c) | \`rtnl\_link\_vf\_get\_rate\` | 将调用转交给 rtnl\_link\_vf\_get\_rate，不传入参数。 | 已注释 | — |
| [0x11a4c0](0x11a4c0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_iszero\` | 将调用转发给外部函数 nl\_addr\_iszero。 | 外部符号 | — |
| [0x11a4d0](0x11a4d0.c) | \`rtnl\_route\_nh\_set\_via\` | 将调用转交给 rtnl\_route\_nh\_set\_via，不传入参数。 | 已注释 | — |
| [0x11a4e0](0x11a4e0.c) | \`rtnl\_link\_set\_name\` | 将调用转交给 rtnl\_link\_set\_name，不传入参数。 | 已注释 | — |
| [0x11a4f0](0x11a4f0.c) | \`rtnl\_cls\_build\_change\_request\` | 将调用转交给 rtnl\_cls\_build\_change\_request，不传入参数。 | 已注释 | — |
| [0x11a500](0x11a500.c) | \`rtnl\_route\_set\_pref\_src\` | 将调用转交给 rtnl\_route\_set\_pref\_src，不传入参数。 | 已注释 | — |
| [0x11a510](0x11a510.c) | \`rtnl\_qdisc\_build\_update\_request\` | 将调用转交给 rtnl\_qdisc\_build\_update\_request，不传入参数。 | 已注释 | — |
| [0x11a520](0x11a520.c) | \`rtnl\_ematch\_tree\_alloc\` | 将调用转交给 rtnl\_ematch\_tree\_alloc，不传入参数。 | 已注释 | — |
| [0x11a530](0x11a530.c) | \`&lt;EXTERNAL&gt;::nl\_dump\_line\` | 将调用转发给外部函数 nl\_dump\_line。 | 外部符号 | — |
| [0x11a540](0x11a540.c) | \`rtnl\_route\_nh\_dump\` | 将调用转交给 rtnl\_route\_nh\_dump，不传入参数。 | 已注释 | — |
| [0x11a550](0x11a550.c) | \`flnl\_request\_set\_table\` | 将调用转交给 flnl\_request\_set\_table，不传入参数。 | 已注释 | — |
| [0x11a560](0x11a560.c) | \`&lt;EXTERNAL&gt;::nl\_syserr2nlerr\` | 将调用转发给外部函数 nl\_syserr2nlerr。 | 外部符号 | — |
| [0x11a570](0x11a570.c) | \`rtnl\_class\_alloc\` | 将调用转交给 rtnl\_class\_alloc，不传入参数。 | 已注释 | — |
| [0x11a580](0x11a580.c) | \`rtnl\_link\_bond\_release\_ifindex\` | 将调用转交给 rtnl\_link\_bond\_release\_ifindex，不传入参数。 | 已注释 | — |
| [0x11a590](0x11a590.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x11a5a0](0x11a5a0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x11a5b0](0x11a5b0.c) | \`rtnl\_link\_vxlan\_set\_proxy\` | 将调用转交给 rtnl\_link\_vxlan\_set\_proxy，不传入参数。 | 已注释 | — |
| [0x11a5c0](0x11a5c0.c) | \`rtnl\_link\_bridge\_alloc\` | 将调用转交给 rtnl\_link\_bridge\_alloc，不传入参数。 | 已注释 | — |
| [0x11a5d0](0x11a5d0.c) | \`rtnl\_tc\_dump\_details\` | 将调用转交给 rtnl\_tc\_dump\_details，不传入参数。 | 已注释 | — |
| [0x11a5e0](0x11a5e0.c) | \`rtnl\_link\_has\_vf\_list\` | 将调用转交给 rtnl\_link\_has\_vf\_list，不传入参数。 | 已注释 | — |
| [0x11a5f0](0x11a5f0.c) | \`rtnl\_rule\_build\_add\_request\` | 将调用转交给 rtnl\_rule\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11a600](0x11a600.c) | \`&lt;EXTERNAL&gt;::nla\_get\_s32\` | 将调用转发给外部函数 nla\_get\_s32。 | 外部符号 | — |
| [0x11a610](0x11a610.c) | \`rtnl\_route\_nh\_set\_newdst\` | 将调用转交给 rtnl\_route\_nh\_set\_newdst，不传入参数。 | 已注释 | — |
| [0x11a620](0x11a620.c) | \`rtnl\_route\_parse\` | 将调用转交给 rtnl\_route\_parse，不传入参数。 | 已注释 | — |
| [0x11a630](0x11a630.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x11a640](0x11a640.c) | \`flnl\_lookup\_build\_request\` | 将调用转交给 flnl\_lookup\_build\_request，不传入参数。 | 已注释 | — |
| [0x11a650](0x11a650.c) | \`rtnl\_link\_build\_change\_request\` | 将调用转交给 rtnl\_link\_build\_change\_request，不传入参数。 | 已注释 | — |
| [0x11a660](0x11a660.c) | \`rtnl\_class\_put\` | 将调用转交给 rtnl\_class\_put，不传入参数。 | 已注释 | — |
| [0x11a670](0x11a670.c) | \`rtnl\_act\_build\_change\_request\` | 将调用转交给 rtnl\_act\_build\_change\_request，不传入参数。 | 已注释 | — |
| [0x11a680](0x11a680.c) | \`rtnl\_act\_put\_all\` | 将调用转交给 rtnl\_act\_put\_all，不传入参数。 | 已注释 | — |
| [0x11a690](0x11a690.c) | \`rtnl\_link\_alloc\_cache\_flags\` | 将调用转交给 rtnl\_link\_alloc\_cache\_flags，不传入参数。 | 已注释 | — |
| [0x11a6a0](0x11a6a0.c) | \`rtnl\_link\_ipgre\_get\_pmtudisc\` | 将调用转交给 rtnl\_link\_ipgre\_get\_pmtudisc，不传入参数。 | 已注释 | — |
| [0x11a6b0](0x11a6b0.c) | \`rtnl\_ematch\_register\` | 将调用转交给 rtnl\_ematch\_register，不传入参数。 | 已注释 | — |
| [0x11a6c0](0x11a6c0.c) | \`rtnl\_ematch\_meta\_set\_operand\` | 将调用转交给 rtnl\_ematch\_meta\_set\_operand，不传入参数。 | 已注释 | — |
| [0x11a6d0](0x11a6d0.c) | \`&lt;EXTERNAL&gt;::nl\_dump\` | 将调用转发给外部函数 nl\_dump。 | 外部符号 | — |
| [0x11a6e0](0x11a6e0.c) | \`flnl\_request\_get\_table\` | 将调用转交给 flnl\_request\_get\_table，不传入参数。 | 已注释 | — |
| [0x11a6f0](0x11a6f0.c) | \`rtnl\_ematch\_fill\_attr\` | 将调用转交给 rtnl\_ematch\_fill\_attr，不传入参数。 | 已注释 | — |
| [0x11a700](0x11a700.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_family\` | 将调用转发给外部函数 nl\_addr\_get\_family。 | 外部符号 | — |
| [0x11a710](0x11a710.c) | \`&lt;EXTERNAL&gt;::\_\_str2flags\` | 将调用转发给外部函数 \_\_str2flags。 | 外部符号 | — |
| [0x11a720](0x11a720.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_register\` | 将调用转发给外部函数 nl\_cache\_mngt\_register。 | 外部符号 | — |
| [0x11a730](0x11a730.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u8\` | 将调用转发给外部函数 nla\_get\_u8。 | 外部符号 | — |
| [0x11a740](0x11a740.c) | \`rtnl\_link\_i2name\` | 将调用转交给 rtnl\_link\_i2name，不传入参数。 | 已注释 | — |
| [0x11a750](0x11a750.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x11a760](0x11a760.c) | \`rtnl\_link\_bridge\_set\_self\` | 将调用转交给 rtnl\_link\_bridge\_set\_self，不传入参数。 | 已注释 | — |
| [0x11a770](0x11a770.c) | \`&lt;EXTERNAL&gt;::tfind\` | 将调用转发给外部函数 tfind。 | 外部符号 | 调用约定未知 |
| [0x11a780](0x11a780.c) | \`rtnl\_route\_nh\_alloc\` | 将调用转交给 rtnl\_route\_nh\_alloc，不传入参数。 | 已注释 | — |
| [0x11a790](0x11a790.c) | \`rtnl\_neigh\_parse\` | 将调用转交给 rtnl\_neigh\_parse，不传入参数。 | 已注释 | — |
| [0x11a7a0](0x11a7a0.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 将调用转发给外部函数 stpcpy。 | 外部符号 | 调用约定未知 |
| [0x11a7b0](0x11a7b0.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x11a7c0](0x11a7c0.c) | \`rtnl\_link\_bridge\_hwmode2str\` | 将调用转交给 rtnl\_link\_bridge\_hwmode2str，不传入参数。 | 已注释 | — |
| [0x11a7d0](0x11a7d0.c) | \`&lt;EXTERNAL&gt;::nl\_ether\_proto2str\` | 将调用转发给外部函数 nl\_ether\_proto2str。 | 外部符号 | — |
| [0x11a7e0](0x11a7e0.c) | \`rtnl\_tc\_get\_linktype\` | 将调用转交给 rtnl\_tc\_get\_linktype，不传入参数。 | 已注释 | — |
| [0x11a7f0](0x11a7f0.c) | \`flnl\_request\_set\_scope\` | 将调用转交给 flnl\_request\_set\_scope，不传入参数。 | 已注释 | — |
| [0x11a800](0x11a800.c) | \`rtnl\_pktloc\_lookup\` | 将调用转交给 rtnl\_pktloc\_lookup，不传入参数。 | 已注释 | — |
| [0x11a810](0x11a810.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\` | 将调用转发给外部函数 nl\_addr\_get。 | 外部符号 | — |
| [0x11a820](0x11a820.c) | \`rtnl\_cls\_build\_add\_request\` | 将调用转交给 rtnl\_cls\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11a830](0x11a830.c) | \`rtnl\_class\_build\_delete\_request\` | 将调用转交给 rtnl\_class\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11a840](0x11a840.c) | \`&lt;EXTERNAL&gt;::nl\_data\_clone\` | 将调用转发给外部函数 nl\_data\_clone。 | 外部符号 | — |
| [0x11a850](0x11a850.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x11a860](0x11a860.c) | \`rtnl\_link\_is\_bridge\` | 将调用转交给 rtnl\_link\_is\_bridge，不传入参数。 | 已注释 | — |
| [0x11a870](0x11a870.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x11a880](0x11a880.c) | \`rtnl\_act\_parse\` | 将调用转交给 rtnl\_act\_parse，不传入参数。 | 已注释 | — |
| [0x11a890](0x11a890.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x11a8a0](0x11a8a0.c) | \`rtnl\_addr\_set\_prefixlen\` | 将调用转交给 rtnl\_addr\_set\_prefixlen，不传入参数。 | 已注释 | — |
| [0x11a8b0](0x11a8b0.c) | \`&lt;EXTERNAL&gt;::nl\_strerror\_l\` | 将调用转发给外部函数 nl\_strerror\_l。 | 外部符号 | — |
| [0x11a8c0](0x11a8c0.c) | \`rtnl\_route\_build\_msg\` | 将调用转交给 rtnl\_route\_build\_msg，不传入参数。 | 已注释 | — |
| [0x11a8d0](0x11a8d0.c) | \`rtnl\_ematch\_meta\_set\_rvalue\` | 将调用转交给 rtnl\_ematch\_meta\_set\_rvalue，不传入参数。 | 已注释 | — |
| [0x11a8e0](0x11a8e0.c) | \`rtnl\_tc\_unregister\` | 将调用转交给 rtnl\_tc\_unregister，不传入参数。 | 已注释 | — |
| [0x11a8f0](0x11a8f0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_alloc\` | 将调用转发给外部函数 nl\_addr\_alloc。 | 外部符号 | — |
| [0x11a900](0x11a900.c) | \`rtnl\_ematch\_tree\_dump\` | 将调用转交给 rtnl\_ematch\_tree\_dump，不传入参数。 | 已注释 | — |
| [0x11a910](0x11a910.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_guess\_family\` | 将调用转发给外部函数 nl\_addr\_guess\_family。 | 外部符号 | — |
| [0x11a920](0x11a920.c) | \`&lt;EXTERNAL&gt;::nla\_ok\` | 将调用转发给外部函数 nla\_ok。 | 外部符号 | — |
| [0x11a930](0x11a930.c) | \`&lt;EXTERNAL&gt;::nlmsg\_parse\` | 将调用转发给外部函数 nlmsg\_parse。 | 外部符号 | — |
| [0x11a940](0x11a940.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_alloc\` | 将调用转发给外部函数 nl\_cache\_alloc。 | 外部符号 | — |
| [0x11a950](0x11a950.c) | \`rtnl\_route\_nh\_get\_gateway\` | 将调用转交给 rtnl\_route\_nh\_get\_gateway，不传入参数。 | 已注释 | — |
| [0x11a960](0x11a960.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_binary\_addr\` | 将调用转发给外部函数 nl\_addr\_get\_binary\_addr。 | 外部符号 | — |
| [0x11a970](0x11a970.c) | \`&lt;EXTERNAL&gt;::nl\_get\_user\_hz\` | 将调用转发给外部函数 nl\_get\_user\_hz。 | 外部符号 | — |
| [0x11a980](0x11a980.c) | \`rtnl\_route\_remove\_nexthop\` | 将调用转交给 rtnl\_route\_remove\_nexthop，不传入参数。 | 已注释 | — |
| [0x11a990](0x11a990.c) | \`rtnl\_link\_operstate2str\` | 将调用转交给 rtnl\_link\_operstate2str，不传入参数。 | 已注释 | — |
| [0x11a9a0](0x11a9a0.c) | \`rtnl\_neigh\_put\` | 将调用转交给 rtnl\_neigh\_put，不传入参数。 | 已注释 | — |
| [0x11a9b0](0x11a9b0.c) | \`rtnl\_link\_info\_ops\_put\` | 将调用转交给 rtnl\_link\_info\_ops\_put，不传入参数。 | 已注释 | — |
| [0x11a9c0](0x11a9c0.c) | \`rtnl\_link\_get\_name\` | 将调用转交给 rtnl\_link\_get\_name，不传入参数。 | 已注释 | — |
| [0x11a9d0](0x11a9d0.c) | \`&lt;EXTERNAL&gt;::nl\_data\_alloc\` | 将调用转发给外部函数 nl\_data\_alloc。 | 外部符号 | — |
| [0x11a9e0](0x11a9e0.c) | \`rtnl\_cls\_put\` | 将调用转交给 rtnl\_cls\_put，不传入参数。 | 已注释 | — |
| [0x11a9f0](0x11a9f0.c) | \`rtnl\_route\_set\_src\` | 将调用转交给 rtnl\_route\_set\_src，不传入参数。 | 已注释 | — |
| [0x11aa00](0x11aa00.c) | \`rtnl\_link\_set\_master\` | 将调用转交给 rtnl\_link\_set\_master，不传入参数。 | 已注释 | — |
| [0x11aa10](0x11aa10.c) | \`rtnl\_link\_af\_unregister\` | 将调用转交给 rtnl\_link\_af\_unregister，不传入参数。 | 已注释 | — |
| [0x11aa20](0x11aa20.c) | \`rtnl\_addr\_flags2str\` | 将调用转交给 rtnl\_addr\_flags2str，不传入参数。 | 已注释 | — |
| [0x11aa30](0x11aa30.c) | \`rtnl\_tc\_set\_link\` | 将调用转交给 rtnl\_tc\_set\_link，不传入参数。 | 已注释 | — |
| [0x11aa40](0x11aa40.c) | \`rtnl\_tc\_lookup\_ops\` | 将调用转交给 rtnl\_tc\_lookup\_ops，不传入参数。 | 已注释 | — |
| [0x11aa50](0x11aa50.c) | \`&lt;EXTERNAL&gt;::nl\_cancel\_down\_bytes\` | 将调用转发给外部函数 nl\_cancel\_down\_bytes。 | 外部符号 | — |
| [0x11aa60](0x11aa60.c) | \`rtnl\_link\_carrier2str\` | 将调用转交给 rtnl\_link\_carrier2str，不传入参数。 | 已注释 | — |
| [0x11aa70](0x11aa70.c) | \`rtnl\_route\_nh\_set\_weight\` | 将调用转交给 rtnl\_route\_nh\_set\_weight，不传入参数。 | 已注释 | — |
| [0x11aa80](0x11aa80.c) | \`rtnl\_act\_get\` | 将调用转交给 rtnl\_act\_get，不传入参数。 | 已注释 | — |
| [0x11aa90](0x11aa90.c) | \`rtnl\_link\_vxlan\_set\_l2miss\` | 将调用转交给 rtnl\_link\_vxlan\_set\_l2miss，不传入参数。 | 已注释 | — |
| [0x11aaa0](0x11aaa0.c) | \`rtnl\_qdisc\_put\` | 将调用转交给 rtnl\_qdisc\_put，不传入参数。 | 已注释 | — |
| [0x11aab0](0x11aab0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x11aac0](0x11aac0.c) | \`&lt;EXTERNAL&gt;::nl\_data\_alloc\_attr\` | 将调用转发给外部函数 nl\_data\_alloc\_attr。 | 外部符号 | — |
| [0x11aad0](0x11aad0.c) | \`rtnl\_link\_info\_parse\` | 将调用转交给 rtnl\_link\_info\_parse，不传入参数。 | 已注释 | — |
| [0x11aae0](0x11aae0.c) | \`&lt;EXTERNAL&gt;::nl\_data\_append\` | 将调用转发给外部函数 nl\_data\_append。 | 外部符号 | — |
| [0x11aaf0](0x11aaf0.c) | \`&lt;EXTERNAL&gt;::\_\_trans\_list\_clear\` | 将调用转发给外部函数 \_\_trans\_list\_clear。 | 外部符号 | — |
| [0x11ab00](0x11ab00.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\` | 将调用转发给外部函数 nl\_send\_auto。 | 外部符号 | — |
| [0x11ab10](0x11ab10.c) | \`rtnl\_link\_vf\_vlan\_alloc\` | 将调用转交给 rtnl\_link\_vf\_vlan\_alloc，不传入参数。 | 已注释 | — |
| [0x11ab20](0x11ab20.c) | \`rtnl\_tc\_msg\_parse\` | 将调用转交给 rtnl\_tc\_msg\_parse，不传入参数。 | 已注释 | — |
| [0x11ab30](0x11ab30.c) | \`rtnl\_link\_set\_vf\_list\` | 将调用转交给 rtnl\_link\_set\_vf\_list，不传入参数。 | 已注释 | — |
| [0x11ab40](0x11ab40.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_len\` | 将调用转发给外部函数 nl\_addr\_get\_len。 | 外部符号 | — |
| [0x11ab50](0x11ab50.c) | \`rtnl\_addr\_set\_link\` | 将调用转交给 rtnl\_addr\_set\_link，不传入参数。 | 已注释 | — |
| [0x11ab60](0x11ab60.c) | \`rtnl\_neigh\_build\_delete\_request\` | 将调用转交给 rtnl\_neigh\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11ab70](0x11ab70.c) | \`rtnl\_link\_inet\_devconf2str\` | 将调用转交给 rtnl\_link\_inet\_devconf2str，不传入参数。 | 已注释 | — |
| [0x11ab80](0x11ab80.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 将调用转发给外部函数 \_IO\_getc。 | 外部符号 | 调用约定未知 |
| [0x11ab90](0x11ab90.c) | \`rtnl\_ematch\_parse\_attr\` | 将调用转交给 rtnl\_ematch\_parse\_attr，不传入参数。 | 已注释 | — |
| [0x11aba0](0x11aba0.c) | \`&lt;EXTERNAL&gt;::nla\_parse\` | 将调用转发给外部函数 nla\_parse。 | 外部符号 | — |
| [0x11abb0](0x11abb0.c) | \`flnl\_result\_put\` | 将调用转交给 flnl\_result\_put，不传入参数。 | 已注释 | — |
| [0x11abc0](0x11abc0.c) | \`&lt;EXTERNAL&gt;::tsearch\` | 将调用转发给外部函数 tsearch。 | 外部符号 | 调用约定未知 |
| [0x11abd0](0x11abd0.c) | \`rtnl\_qdisc\_alloc\` | 将调用转交给 rtnl\_qdisc\_alloc，不传入参数。 | 已注释 | — |
| [0x11abe0](0x11abe0.c) | \`rtnl\_cls\_get\_protocol\` | 将调用转交给 rtnl\_cls\_get\_protocol，不传入参数。 | 已注释 | — |
| [0x11abf0](0x11abf0.c) | \`rtnl\_ematch\_lookup\_ops\` | 将调用转交给 rtnl\_ematch\_lookup\_ops，不传入参数。 | 已注释 | — |
| [0x11ac00](0x11ac00.c) | \`rtnl\_link\_macvlan\_flags2str\` | 将调用转交给 rtnl\_link\_macvlan\_flags2str，不传入参数。 | 已注释 | — |
| [0x11ac10](0x11ac10.c) | \`rtnl\_tc\_type\_unregister\` | 将调用转交给 rtnl\_tc\_type\_unregister，不传入参数。 | 已注释 | — |
| [0x11ac20](0x11ac20.c) | \`rtnl\_meta\_value\_alloc\_var\` | 将调用转交给 rtnl\_meta\_value\_alloc\_var，不传入参数。 | 已注释 | — |
| [0x11ac30](0x11ac30.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x11ac40](0x11ac40.c) | \`rtnl\_route\_nh\_set\_realms\` | 将调用转交给 rtnl\_route\_nh\_set\_realms，不传入参数。 | 已注释 | — |
| [0x11ac50](0x11ac50.c) | \`rtnl\_link\_vxlan\_set\_learning\` | 将调用转交给 rtnl\_link\_vxlan\_set\_learning，不传入参数。 | 已注释 | — |
| [0x11ac60](0x11ac60.c) | \`&lt;EXTERNAL&gt;::nl\_msec2str\` | 将调用转发给外部函数 nl\_msec2str。 | 外部符号 | — |
| [0x11ac70](0x11ac70.c) | \`&lt;EXTERNAL&gt;::nla\_is\_nested\` | 将调用转发给外部函数 nla\_is\_nested。 | 外部符号 | — |
| [0x11ac80](0x11ac80.c) | \`rtnl\_rule\_build\_delete\_request\` | 将调用转交给 rtnl\_rule\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11ac90](0x11ac90.c) | \`rtnl\_neigh\_flags2str\` | 将调用转交给 rtnl\_neigh\_flags2str，不传入参数。 | 已注释 | — |
| [0x11aca0](0x11aca0.c) | \`rtnl\_tc\_set\_kind\` | 将调用转交给 rtnl\_tc\_set\_kind，不传入参数。 | 已注释 | — |
| [0x11acb0](0x11acb0.c) | \`rtnl\_neightbl\_put\` | 将调用转交给 rtnl\_neightbl\_put，不传入参数。 | 已注释 | — |
| [0x11acc0](0x11acc0.c) | \`rtnl\_link\_change\` | 将调用转交给 rtnl\_link\_change，不传入参数。 | 已注释 | — |
| [0x11acd0](0x11acd0.c) | \`rtnl\_act\_append\` | 将调用转交给 rtnl\_act\_append，不传入参数。 | 已注释 | — |
| [0x11ace0](0x11ace0.c) | \`&lt;EXTERNAL&gt;::nl\_object\_put\` | 将调用转发给外部函数 nl\_object\_put。 | 外部符号 | — |
| [0x11acf0](0x11acf0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\` | 将调用转发给外部函数 nl\_addr\_cmp。 | 外部符号 | — |
| [0x11ad00](0x11ad00.c) | \`rtnl\_ematch\_unlink\` | 将调用转交给 rtnl\_ematch\_unlink，不传入参数。 | 已注释 | — |
| [0x11ad10](0x11ad10.c) | \`rtnl\_ematch\_alloc\` | 将调用转交给 rtnl\_ematch\_alloc，不传入参数。 | 已注释 | — |
| [0x11ad20](0x11ad20.c) | \`&lt;EXTERNAL&gt;::nlmsg\_reserve\` | 将调用转发给外部函数 nlmsg\_reserve。 | 外部符号 | — |
| [0x11ad30](0x11ad30.c) | \`rtnl\_meta\_value\_alloc\_int\` | 将调用转交给 rtnl\_meta\_value\_alloc\_int，不传入参数。 | 已注释 | — |
| [0x11ad40](0x11ad40.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x11ad50](0x11ad50.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x11ad60](0x11ad60.c) | \`rtnl\_tc\_get\_ops\` | 将调用转交给 rtnl\_tc\_get\_ops，不传入参数。 | 已注释 | — |
| [0x11ad70](0x11ad70.c) | \`&lt;EXTERNAL&gt;::nl\_llproto2str\` | 将调用转发给外部函数 nl\_llproto2str。 | 外部符号 | — |
| [0x11ad80](0x11ad80.c) | \`rtnl\_tc\_set\_handle\` | 将调用转交给 rtnl\_tc\_set\_handle，不传入参数。 | 已注释 | — |
| [0x11ad90](0x11ad90.c) | \`rtnl\_link\_sit\_alloc\` | 将调用转交给 rtnl\_link\_sit\_alloc，不传入参数。 | 已注释 | — |
| [0x11ada0](0x11ada0.c) | \`rtnl\_link\_vf\_vlanproto2str\` | 将调用转交给 rtnl\_link\_vf\_vlanproto2str，不传入参数。 | 已注释 | — |
| [0x11adb0](0x11adb0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x11adc0](0x11adc0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_set\_flags\` | 将调用转发给外部函数 nl\_cache\_set\_flags。 | 外部符号 | — |
| [0x11add0](0x11add0.c) | \`rtnl\_route\_nh\_set\_gateway\` | 将调用转交给 rtnl\_route\_nh\_set\_gateway，不传入参数。 | 已注释 | — |
| [0x11ade0](0x11ade0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_put\` | 将调用转发给外部函数 nl\_cache\_put。 | 外部符号 | — |
| [0x11adf0](0x11adf0.c) | \`&lt;EXTERNAL&gt;::nl\_data\_get\` | 将调用转发给外部函数 nl\_data\_get。 | 外部符号 | — |
| [0x11ae00](0x11ae00.c) | \`rtnl\_qdisc\_update\` | 将调用转交给 rtnl\_qdisc\_update，不传入参数。 | 已注释 | — |
| [0x11ae10](0x11ae10.c) | \`rtnl\_tc\_type\_register\` | 将调用转交给 rtnl\_tc\_type\_register，不传入参数。 | 已注释 | — |
| [0x11ae20](0x11ae20.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_alloc\_attr\` | 将调用转发给外部函数 nl\_addr\_alloc\_attr。 | 外部符号 | — |
| [0x11ae30](0x11ae30.c) | \`rtnl\_u32\_add\_key\` | 将调用转交给 rtnl\_u32\_add\_key，不传入参数。 | 已注释 | — |
| [0x11ae40](0x11ae40.c) | \`rtnl\_route\_put\` | 将调用转交给 rtnl\_route\_put，不传入参数。 | 已注释 | — |
| [0x11ae50](0x11ae50.c) | \`rtnl\_class\_build\_add\_request\` | 将调用转交给 rtnl\_class\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11ae60](0x11ae60.c) | \`rtnl\_link\_inet6\_flags2str\` | 将调用转交给 rtnl\_link\_inet6\_flags2str，不传入参数。 | 已注释 | — |
| [0x11ae70](0x11ae70.c) | \`&lt;EXTERNAL&gt;::nl\_hash\` | 将调用转发给外部函数 nl\_hash。 | 外部符号 | — |
| [0x11ae80](0x11ae80.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x11ae90](0x11ae90.c) | \`rtnl\_link\_unregister\_info\` | 将调用转交给 rtnl\_link\_unregister\_info，不传入参数。 | 已注释 | — |
| [0x11aea0](0x11aea0.c) | \`rtnl\_pktloc\_put\` | 将调用转交给 rtnl\_pktloc\_put，不传入参数。 | 已注释 | — |
| [0x11aeb0](0x11aeb0.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 将调用转发给外部函数 nl\_send\_auto\_complete。 | 外部符号 | — |
| [0x11aec0](0x11aec0.c) | \`&lt;EXTERNAL&gt;::nl\_send\_simple\` | 将调用转发给外部函数 nl\_send\_simple。 | 外部符号 | — |
| [0x11aed0](0x11aed0.c) | \`rtnl\_tc\_get\_mpu\` | 将调用转交给 rtnl\_tc\_get\_mpu，不传入参数。 | 已注释 | — |
| [0x11aee0](0x11aee0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_require\_safe\` | 将调用转发给外部函数 nl\_cache\_mngt\_require\_safe。 | 外部符号 | — |
| [0x11aef0](0x11aef0.c) | \`rtnl\_link\_af\_data\_compare\` | 将调用转交给 rtnl\_link\_af\_data\_compare，不传入参数。 | 已注释 | — |
| [0x11af00](0x11af00.c) | \`rtnl\_link\_macvlan\_mode2str\` | 将调用转交给 rtnl\_link\_macvlan\_mode2str，不传入参数。 | 已注释 | — |
| [0x11af10](0x11af10.c) | \`rtnl\_route\_nh\_flags2str\` | 将调用转交给 rtnl\_route\_nh\_flags2str，不传入参数。 | 已注释 | — |
| [0x11af20](0x11af20.c) | \`rtnl\_netconf\_get\_by\_idx\` | 将调用转交给 rtnl\_netconf\_get\_by\_idx，不传入参数。 | 已注释 | — |
| [0x11af30](0x11af30.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_set\_prefixlen\` | 将调用转发给外部函数 nl\_addr\_set\_prefixlen。 | 外部符号 | — |
| [0x11af40](0x11af40.c) | \`&lt;EXTERNAL&gt;::nl\_us2ticks\` | 将调用转发给外部函数 nl\_us2ticks。 | 外部符号 | — |
| [0x11af50](0x11af50.c) | \`rtnl\_act\_fill\` | 将调用转交给 rtnl\_act\_fill，不传入参数。 | 已注释 | — |
| [0x11af60](0x11af60.c) | \`rtnl\_addr\_put\` | 将调用转交给 rtnl\_addr\_put，不传入参数。 | 已注释 | — |
| [0x11af70](0x11af70.c) | \`rtnl\_link\_build\_get\_request\` | 将调用转交给 rtnl\_link\_build\_get\_request，不传入参数。 | 已注释 | — |
| [0x11af80](0x11af80.c) | \`rtnl\_link\_build\_delete\_request\` | 将调用转交给 rtnl\_link\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11af90](0x11af90.c) | \`rtnl\_ematch\_free\` | 将调用转交给 rtnl\_ematch\_free，不传入参数。 | 已注释 | — |
| [0x11afa0](0x11afa0.c) | \`nl\_ovl\_strategy2str\` | 将调用转交给 nl\_ovl\_strategy2str，不传入参数。 | 已注释 | — |
| [0x11afb0](0x11afb0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\_simple\` | 将调用转发给外部函数 nlmsg\_alloc\_simple。 | 外部符号 | — |
| [0x11afc0](0x11afc0.c) | \`flnl\_request\_get\_addr\` | 将调用转交给 flnl\_request\_get\_addr，不传入参数。 | 已注释 | — |
| [0x11afd0](0x11afd0.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 将调用转发给外部函数 nla\_put。 | 外部符号 | — |
| [0x11afe0](0x11afe0.c) | \`&lt;EXTERNAL&gt;::nl\_geterror\` | 将调用转发给外部函数 nl\_geterror。 | 外部符号 | — |
| [0x11aff0](0x11aff0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_prefixlen\` | 将调用转发给外部函数 nl\_addr\_get\_prefixlen。 | 外部符号 | — |
| [0x11b000](0x11b000.c) | \`&lt;EXTERNAL&gt;::nlmsg\_append\` | 将调用转发给外部函数 nlmsg\_append。 | 外部符号 | — |
| [0x11b010](0x11b010.c) | \`rtnl\_act\_remove\` | 将调用转交给 rtnl\_act\_remove，不传入参数。 | 已注释 | — |
| [0x11b020](0x11b020.c) | \`rtnl\_cls\_get\_prio\` | 将调用转交给 rtnl\_cls\_get\_prio，不传入参数。 | 已注释 | — |
| [0x11b030](0x11b030.c) | \`rtnl\_route\_nh\_encap\_mpls\` | 将调用转交给 rtnl\_route\_nh\_encap\_mpls，不传入参数。 | 已注释 | — |
| [0x11b040](0x11b040.c) | \`rtnl\_link\_alloc\` | 将调用转交给 rtnl\_link\_alloc，不传入参数。 | 已注释 | — |
| [0x11b050](0x11b050.c) | \`rtnl\_rule\_alloc\` | 将调用转交给 rtnl\_rule\_alloc，不传入参数。 | 已注释 | — |
| [0x11b060](0x11b060.c) | \`rtnl\_route\_proto2str\` | 将调用转交给 rtnl\_route\_proto2str，不传入参数。 | 已注释 | — |
| [0x11b070](0x11b070.c) | \`&lt;EXTERNAL&gt;::nl\_pickup\_keep\_syserr\` | 将调用转发给外部函数 nl\_pickup\_keep\_syserr。 | 外部符号 | — |
| [0x11b080](0x11b080.c) | \`rtnl\_link\_ipvlan\_mode2str\` | 将调用转交给 rtnl\_link\_ipvlan\_mode2str，不传入参数。 | 已注释 | — |
| [0x11b090](0x11b090.c) | \`&lt;EXTERNAL&gt;::tdestroy\` | 将调用转发给外部函数 tdestroy。 | 外部符号 | 调用约定未知 |
| [0x11b0a0](0x11b0a0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x11b0b0](0x11b0b0.c) | \`rtnl\_ematch\_text\_set\_from\` | 将调用转交给 rtnl\_ematch\_text\_set\_from，不传入参数。 | 已注释 | — |
| [0x11b0c0](0x11b0c0.c) | \`rtnl\_tc\_calc\_txtime\` | 将调用转交给 rtnl\_tc\_calc\_txtime，不传入参数。 | 已注释 | — |
| [0x11b0d0](0x11b0d0.c) | \`rtnl\_link\_af\_ops\_lookup\` | 将调用转交给 rtnl\_link\_af\_ops\_lookup，不传入参数。 | 已注释 | — |
| [0x11b0e0](0x11b0e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x11b0f0](0x11b0f0.c) | \`rtnl\_tc\_msg\_build\` | 将调用转交给 rtnl\_tc\_msg\_build，不传入参数。 | 已注释 | — |
| [0x11b100](0x11b100.c) | \`rtnl\_link\_get\_ifindex\` | 将调用转交给 rtnl\_link\_get\_ifindex，不传入参数。 | 已注释 | — |
| [0x11b110](0x11b110.c) | \`rtnl\_addr\_build\_delete\_request\` | 将调用转交给 rtnl\_addr\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11b120](0x11b120.c) | \`rtnl\_route\_set\_dst\` | 将调用转交给 rtnl\_route\_set\_dst，不传入参数。 | 已注释 | — |
| [0x11b130](0x11b130.c) | \`rtnl\_ematch\_offset2txt\` | 将调用转交给 rtnl\_ematch\_offset2txt，不传入参数。 | 已注释 | — |
| [0x11b140](0x11b140.c) | \`rtnl\_ematch\_data\` | 将调用转交给 rtnl\_ematch\_data，不传入参数。 | 已注释 | — |
| [0x11b150](0x11b150.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x11b160](0x11b160.c) | \`&lt;EXTERNAL&gt;::nl\_object\_alloc\` | 将调用转发给外部函数 nl\_object\_alloc。 | 外部符号 | — |
| [0x11b170](0x11b170.c) | \`rtnl\_scope2str\` | 将调用转交给 rtnl\_scope2str，不传入参数。 | 已注释 | — |
| [0x11b180](0x11b180.c) | \`rtnl\_link\_vf\_vlan\_free\` | 将调用转交给 rtnl\_link\_vf\_vlan\_free，不传入参数。 | 已注释 | — |
| [0x11b190](0x11b190.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x11b1a0](0x11b1a0.c) | \`rtnl\_route\_set\_priority\` | 将调用转交给 rtnl\_route\_set\_priority，不传入参数。 | 已注释 | — |
| [0x11b1b0](0x11b1b0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\` | 将调用转发给外部函数 nlmsg\_alloc。 | 外部符号 | — |
| [0x11b1c0](0x11b1c0.c) | \`flnl\_request\_set\_tos\` | 将调用转交给 flnl\_request\_set\_tos，不传入参数。 | 已注释 | — |
| [0x11b1d0](0x11b1d0.c) | \`&lt;EXTERNAL&gt;::getline\` | 将调用转发给外部函数 getline。 | 外部符号 | 调用约定未知 |
| [0x11b1e0](0x11b1e0.c) | \`rtnl\_route\_set\_table\` | 将调用转交给 rtnl\_route\_set\_table，不传入参数。 | 已注释 | — |
| [0x11b1f0](0x11b1f0.c) | \`rtnl\_tc\_set\_ifindex\` | 将调用转交给 rtnl\_tc\_set\_ifindex，不传入参数。 | 已注释 | — |
| [0x11b200](0x11b200.c) | \`rtnl\_route\_build\_add\_request\` | 将调用转交给 rtnl\_route\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11b210](0x11b210.c) | \`&lt;EXTERNAL&gt;::nla\_reserve\` | 将调用转发给外部函数 nla\_reserve。 | 外部符号 | — |
| [0x11b220](0x11b220.c) | \`rtnl\_route\_set\_metric\` | 将调用转交给 rtnl\_route\_set\_metric，不传入参数。 | 已注释 | — |
| [0x11b230](0x11b230.c) | \`rtnl\_link\_vxlan\_set\_l3miss\` | 将调用转交给 rtnl\_link\_vxlan\_set\_l3miss，不传入参数。 | 已注释 | — |
| [0x11b240](0x11b240.c) | \`rtnl\_route\_build\_del\_request\` | 将调用转交给 rtnl\_route\_build\_del\_request，不传入参数。 | 已注释 | — |
| [0x11b250](0x11b250.c) | \`rtnl\_route\_nh\_set\_ifindex\` | 将调用转交给 rtnl\_route\_nh\_set\_ifindex，不传入参数。 | 已注释 | — |
| [0x11b260](0x11b260.c) | \`rtnl\_tc\_set\_parent\` | 将调用转交给 rtnl\_tc\_set\_parent，不传入参数。 | 已注释 | — |
| [0x11b270](0x11b270.c) | \`&lt;EXTERNAL&gt;::nl\_ticks2us\` | 将调用转发给外部函数 nl\_ticks2us。 | 外部符号 | — |
| [0x11b280](0x11b280.c) | \`rtnl\_act\_build\_add\_request\` | 将调用转交给 rtnl\_act\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11b290](0x11b290.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x11b2a0](0x11b2a0.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_cache\_mngt\_require\` | 将调用转发给外部函数 \_\_nl\_cache\_mngt\_require。 | 外部符号 | — |
| [0x11b2b0](0x11b2b0.c) | \`flnl\_request\_get\_scope\` | 将调用转交给 flnl\_request\_get\_scope，不传入参数。 | 已注释 | — |
| [0x11b2c0](0x11b2c0.c) | \`rtnl\_ematch\_set\_flags\` | 将调用转交给 rtnl\_ematch\_set\_flags，不传入参数。 | 已注释 | — |
| [0x11b2d0](0x11b2d0.c) | \`&lt;EXTERNAL&gt;::\_\_flags2str\` | 将调用转发给外部函数 \_\_flags2str。 | 外部符号 | — |
| [0x11b2e0](0x11b2e0.c) | \`rtnl\_link\_enslave\_ifindex\` | 将调用转交给 rtnl\_link\_enslave\_ifindex，不传入参数。 | 已注释 | — |
| [0x11b2f0](0x11b2f0.c) | \`rtnl\_link\_ipgretap\_alloc\` | 将调用转交给 rtnl\_link\_ipgretap\_alloc，不传入参数。 | 已注释 | — |
| [0x11b300](0x11b300.c) | \`rtnl\_link\_bond\_enslave\_ifindex\` | 将调用转交给 rtnl\_link\_bond\_enslave\_ifindex，不传入参数。 | 已注释 | — |
| [0x11b310](0x11b310.c) | \`&lt;EXTERNAL&gt;::nlmsg\_data\` | 将调用转发给外部函数 nlmsg\_data。 | 外部符号 | — |
| [0x11b320](0x11b320.c) | \`&lt;EXTERNAL&gt;::nl\_get\_psched\_hz\` | 将调用转发给外部函数 nl\_get\_psched\_hz。 | 外部符号 | — |
| [0x11b330](0x11b330.c) | \`rtnl\_link\_set\_stat\` | 将调用转交给 rtnl\_link\_set\_stat，不传入参数。 | 已注释 | — |
| [0x11b340](0x11b340.c) | \`nl\_rtgen\_request\` | 将调用转交给 nl\_rtgen\_request，不传入参数。 | 已注释 | — |
| [0x11b350](0x11b350.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x11b360](0x11b360.c) | \`rtnl\_link\_flags2str\` | 将调用转交给 rtnl\_link\_flags2str，不传入参数。 | 已注释 | — |
| [0x11b370](0x11b370.c) | \`rtnl\_link\_inet6\_addrgenmode2str\` | 将调用转交给 rtnl\_link\_inet6\_addrgenmode2str，不传入参数。 | 已注释 | — |
| [0x11b380](0x11b380.c) | \`rtnl\_tc\_data\` | 将调用转交给 rtnl\_tc\_data，不传入参数。 | 已注释 | — |
| [0x11b390](0x11b390.c) | \`&lt;EXTERNAL&gt;::nla\_memcpy\` | 将调用转发给外部函数 nla\_memcpy。 | 外部符号 | — |
| [0x11b3a0](0x11b3a0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_build\` | 将调用转发给外部函数 nl\_addr\_build。 | 外部符号 | — |
| [0x11b3b0](0x11b3b0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_clone\` | 将调用转发给外部函数 nl\_addr\_clone。 | 外部符号 | — |
| [0x11b3c0](0x11b3c0.c) | \`rtnl\_pktloc\_alloc\` | 将调用转交给 rtnl\_pktloc\_alloc，不传入参数。 | 已注释 | — |
| [0x11b3d0](0x11b3d0.c) | \`rtnl\_route\_add\_nexthop\` | 将调用转交给 rtnl\_route\_add\_nexthop，不传入参数。 | 已注释 | — |
| [0x11b3e0](0x11b3e0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x11b3f0](0x11b3f0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u16\` | 将调用转发给外部函数 nla\_get\_u16。 | 外部符号 | — |
| [0x11b400](0x11b400.c) | \`rtnl\_link\_vxlan\_set\_rsc\` | 将调用转交给 rtnl\_link\_vxlan\_set\_rsc，不传入参数。 | 已注释 | — |
| [0x11b410](0x11b410.c) | \`rtnl\_link\_set\_type\` | 将调用转交给 rtnl\_link\_set\_type，不传入参数。 | 已注释 | — |
| [0x11b420](0x11b420.c) | \`rtnl\_ematch\_text\_set\_algo\` | 将调用转交给 rtnl\_ematch\_text\_set\_algo，不传入参数。 | 已注释 | — |
| [0x11b430](0x11b430.c) | \`rtnl\_link\_release\_ifindex\` | 将调用转交给 rtnl\_link\_release\_ifindex，不传入参数。 | 已注释 | — |
| [0x11b440](0x11b440.c) | \`rtnl\_link\_get\_master\` | 将调用转交给 rtnl\_link\_get\_master，不传入参数。 | 已注释 | — |
| [0x11b450](0x11b450.c) | \`rtnl\_ematch\_text\_set\_pattern\` | 将调用转交给 rtnl\_ematch\_text\_set\_pattern，不传入参数。 | 已注释 | — |
| [0x11b460](0x11b460.c) | \`rtnl\_link\_ip6\_tnl\_alloc\` | 将调用转交给 rtnl\_link\_ip6\_tnl\_alloc，不传入参数。 | 已注释 | — |
| [0x11b470](0x11b470.c) | \`rtnl\_cls\_alloc\` | 将调用转交给 rtnl\_cls\_alloc，不传入参数。 | 已注释 | — |
| [0x11b480](0x11b480.c) | \`&lt;EXTERNAL&gt;::nl\_object\_get\` | 将调用转发给外部函数 nl\_object\_get。 | 外部符号 | — |
| [0x11b490](0x11b490.c) | \`rtnl\_link\_bridge\_set\_flags\` | 将调用转交给 rtnl\_link\_bridge\_set\_flags，不传入参数。 | 已注释 | — |
| [0x11b4a0](0x11b4a0.c) | \`rtnl\_route\_table2str\` | 将调用转交给 rtnl\_route\_table2str，不传入参数。 | 已注释 | — |
| [0x11b4b0](0x11b4b0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_set\_family\` | 将调用转发给外部函数 nl\_addr\_set\_family。 | 外部符号 | — |
| [0x11b4c0](0x11b4c0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_valid\_hdr\` | 将调用转发给外部函数 nlmsg\_valid\_hdr。 | 外部符号 | — |
| [0x11b4d0](0x11b4d0.c) | \`&lt;EXTERNAL&gt;::\_\_type2str\` | 将调用转发给外部函数 \_\_type2str。 | 外部符号 | — |
| [0x11b4e0](0x11b4e0.c) | \`rtnl\_qdisc\_build\_add\_request\` | 将调用转交给 rtnl\_qdisc\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11b4f0](0x11b4f0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x11b500](0x11b500.c) | \`rtnl\_route\_metric2str\` | 将调用转交给 rtnl\_route\_metric2str，不传入参数。 | 已注释 | — |
| [0x11b510](0x11b510.c) | \`&lt;EXTERNAL&gt;::nlmsg\_tail\` | 将调用转发给外部函数 nlmsg\_tail。 | 外部符号 | — |
| [0x11b520](0x11b520.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_refill\` | 将调用转发给外部函数 nl\_cache\_refill。 | 外部符号 | — |
| [0x11b530](0x11b530.c) | \`rtnl\_tc\_calc\_cell\_log\` | 将调用转交给 rtnl\_tc\_calc\_cell\_log，不传入参数。 | 已注释 | — |
| [0x11b540](0x11b540.c) | \`rtnl\_link\_fill\_info\` | 将调用转交给 rtnl\_link\_fill\_info，不传入参数。 | 已注释 | — |
| [0x11b550](0x11b550.c) | \`rtnl\_tc\_build\_rate\_table\` | 将调用转交给 rtnl\_tc\_build\_rate\_table，不传入参数。 | 已注释 | — |
| [0x11b560](0x11b560.c) | \`rtnl\_route\_nh\_clone\` | 将调用转交给 rtnl\_route\_nh\_clone，不传入参数。 | 已注释 | — |
| [0x11b570](0x11b570.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x11b580](0x11b580.c) | \`&lt;EXTERNAL&gt;::nla\_total\_size\` | 将调用转发给外部函数 nla\_total\_size。 | 外部符号 | — |
| [0x11b590](0x11b590.c) | \`flnl\_request\_get\_fwmark\` | 将调用转交给 flnl\_request\_get\_fwmark，不传入参数。 | 已注释 | — |
| [0x11b5a0](0x11b5a0.c) | \`nl\_police2str\` | 将调用转交给 nl\_police2str，不传入参数。 | 已注释 | — |
| [0x11b5b0](0x11b5b0.c) | \`rtnl\_tc\_set\_mpu\` | 将调用转交给 rtnl\_tc\_set\_mpu，不传入参数。 | 已注释 | — |
| [0x11b5c0](0x11b5c0.c) | \`rtnl\_neigh\_state2str\` | 将调用转交给 rtnl\_neigh\_state2str，不传入参数。 | 已注释 | — |
| [0x11b5d0](0x11b5d0.c) | \`rtnl\_meta\_value\_alloc\_id\` | 将调用转交给 rtnl\_meta\_value\_alloc\_id，不传入参数。 | 已注释 | — |
| [0x11b5e0](0x11b5e0.c) | \`&lt;EXTERNAL&gt;::nla\_parse\_nested\` | 将调用转发给外部函数 nla\_parse\_nested。 | 外部符号 | — |
| [0x11b5f0](0x11b5f0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x11b600](0x11b600.c) | \`nl\_rtntype2str\` | 将调用转交给 nl\_rtntype2str，不传入参数。 | 已注释 | — |
| [0x11b610](0x11b610.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_unregister\` | 将调用转发给外部函数 nl\_cache\_mngt\_unregister。 | 外部符号 | — |
| [0x11b620](0x11b620.c) | \`rtnl\_tc\_register\` | 将调用转交给 rtnl\_tc\_register，不传入参数。 | 已注释 | — |
| [0x11b630](0x11b630.c) | \`rtnl\_meta\_value\_put\` | 将调用转交给 rtnl\_meta\_value\_put。 | 已注释 | 调用约定未知 |
| [0x11b640](0x11b640.c) | \`rtnl\_tc\_read\_classid\_file\` | 将调用转交给 rtnl\_tc\_read\_classid\_file，不传入参数。 | 已注释 | — |
| [0x11b650](0x11b650.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_read\_num\_str\_file\` | 将调用转发给外部函数 \_\_nl\_read\_num\_str\_file。 | 外部符号 | — |
| [0x11b660](0x11b660.c) | \`&lt;EXTERNAL&gt;::nla\_type\` | 将调用转发给外部函数 nla\_type。 | 外部符号 | — |
| [0x11b670](0x11b670.c) | \`flnl\_request\_set\_fwmark\` | 将调用转交给 flnl\_request\_set\_fwmark，不传入参数。 | 已注释 | — |
| [0x11b680](0x11b680.c) | \`rtnl\_link\_af\_alloc\` | 将调用转交给 rtnl\_link\_af\_alloc，不传入参数。 | 已注释 | — |
| [0x11b690](0x11b690.c) | \`rtnl\_link\_vf\_vlan\_put\` | 将调用转交给 rtnl\_link\_vf\_vlan\_put，不传入参数。 | 已注释 | — |
| [0x11b6a0](0x11b6a0.c) | \`rtnl\_link\_vf\_put\` | 将调用转交给 rtnl\_link\_vf\_put，不传入参数。 | 已注释 | — |
| [0x11b6b0](0x11b6b0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\_prefix\` | 将调用转发给外部函数 nl\_addr\_cmp\_prefix。 | 外部符号 | — |
| [0x11b6c0](0x11b6c0.c) | \`flnl\_result\_alloc\` | 将调用转交给 flnl\_result\_alloc，不传入参数。 | 已注释 | — |
| [0x11b6d0](0x11b6d0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x11b6e0](0x11b6e0.c) | \`rtnl\_route\_set\_iif\` | 将调用转交给 rtnl\_route\_set\_iif，不传入参数。 | 已注释 | — |
| [0x11b6f0](0x11b6f0.c) | \`rtnl\_link\_veth\_alloc\` | 将调用转交给 rtnl\_link\_veth\_alloc，不传入参数。 | 已注释 | — |
| [0x11b700](0x11b700.c) | \`rtnl\_tc\_calc\_bufsize\` | 将调用转交给 rtnl\_tc\_calc\_bufsize，不传入参数。 | 已注释 | — |
| [0x11b710](0x11b710.c) | \`rtnl\_tc\_str2handle\` | 将调用转交给 rtnl\_tc\_str2handle，不传入参数。 | 已注释 | — |
| [0x11b720](0x11b720.c) | \`rtnl\_route\_nexthop\_n\` | 将调用转交给 rtnl\_route\_nexthop\_n，不传入参数。 | 已注释 | — |
| [0x11b730](0x11b730.c) | \`rtnl\_qdisc\_build\_delete\_request\` | 将调用转交给 rtnl\_qdisc\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11b740](0x11b740.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x11b750](0x11b750.c) | \`&lt;EXTERNAL&gt;::nl\_data\_free\` | 将调用转发给外部函数 nl\_data\_free。 | 外部符号 | — |
| [0x11b760](0x11b760.c) | \`rtnl\_ematch\_tree\_free\` | 将调用转交给 rtnl\_ematch\_tree\_free，不传入参数。 | 已注释 | — |
| [0x11b770](0x11b770.c) | \`&lt;EXTERNAL&gt;::\_\_list\_type2str\` | 将调用转发给外部函数 \_\_list\_type2str。 | 外部符号 | — |
| [0x11b780](0x11b780.c) | \`rtnl\_link\_build\_add\_request\` | 将调用转交给 rtnl\_link\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11b790](0x11b790.c) | \`rtnl\_tc\_get\_overhead\` | 将调用转交给 rtnl\_tc\_get\_overhead，不传入参数。 | 已注释 | — |
| [0x11b7a0](0x11b7a0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_hdr\` | 将调用转发给外部函数 nlmsg\_hdr。 | 外部符号 | — |
| [0x11b7b0](0x11b7b0.c) | \`rtnl\_act\_alloc\` | 将调用转交给 rtnl\_act\_alloc，不传入参数。 | 已注释 | — |
| [0x11b7c0](0x11b7c0.c) | \`&lt;EXTERNAL&gt;::nl\_size2str\` | 将调用转发给外部函数 nl\_size2str。 | 外部符号 | — |
| [0x11b7d0](0x11b7d0.c) | \`rtnl\_link\_ipvti\_alloc\` | 将调用转交给 rtnl\_link\_ipvti\_alloc，不传入参数。 | 已注释 | — |
| [0x11b7e0](0x11b7e0.c) | \`rtnl\_link\_can\_ctrlmode2str\` | 将调用转交给 rtnl\_link\_can\_ctrlmode2str，不传入参数。 | 已注释 | — |
| [0x11b7f0](0x11b7f0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x11b800](0x11b800.c) | \`rtnl\_route\_nh\_compare\` | 将调用转交给 rtnl\_route\_nh\_compare，不传入参数。 | 已注释 | — |
| [0x11b810](0x11b810.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 将调用转发给外部函数 nlmsg\_free。 | 外部符号 | — |
| [0x11b820](0x11b820.c) | \`rtnl\_addr\_alloc\` | 将调用转交给 rtnl\_addr\_alloc，不传入参数。 | 已注释 | — |
| [0x11b830](0x11b830.c) | \`rtnl\_link\_info\_ops\_lookup\` | 将调用转交给 rtnl\_link\_info\_ops\_lookup，不传入参数。 | 已注释 | — |
| [0x11b840](0x11b840.c) | \`rtnl\_link\_add\` | 将调用转交给 rtnl\_link\_add，不传入参数。 | 已注释 | — |
| [0x11b850](0x11b850.c) | \`rtnl\_route\_nh\_set\_flags\` | 将调用转交给 rtnl\_route\_nh\_set\_flags，不传入参数。 | 已注释 | — |
| [0x11b860](0x11b860.c) | \`&lt;EXTERNAL&gt;::nl\_send\_sync\` | 将调用转发给外部函数 nl\_send\_sync。 | 外部符号 | — |
| [0x11b870](0x11b870.c) | \`rtnl\_ematch\_cmp\_set\` | 将调用转交给 rtnl\_ematch\_cmp\_set，不传入参数。 | 已注释 | — |
| [0x11b880](0x11b880.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u64\` | 将调用转发给外部函数 nla\_get\_u64。 | 外部符号 | — |
| [0x11b890](0x11b890.c) | \`&lt;EXTERNAL&gt;::nl\_wait\_for\_ack\` | 将调用转发给外部函数 nl\_wait\_for\_ack。 | 外部符号 | — |
| [0x11b8a0](0x11b8a0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_foreach\_filter\` | 将调用转发给外部函数 nl\_cache\_foreach\_filter。 | 外部符号 | — |
| [0x11b8b0](0x11b8b0.c) | \`rtnl\_link\_ipip\_alloc\` | 将调用转交给 rtnl\_link\_ipip\_alloc，不传入参数。 | 已注释 | — |
| [0x11b8c0](0x11b8c0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x11b8d0](0x11b8d0.c) | \`rtnl\_ematch\_nbyte\_set\_pattern\` | 将调用转交给 rtnl\_ematch\_nbyte\_set\_pattern，不传入参数。 | 已注释 | — |
| [0x11b8e0](0x11b8e0.c) | \`&lt;EXTERNAL&gt;::nla\_strlcpy\` | 将调用转发给外部函数 nla\_strlcpy。 | 外部符号 | — |
| [0x11b8f0](0x11b8f0.c) | \`rtnl\_link\_ipgre\_alloc\` | 将调用转交给 rtnl\_link\_ipgre\_alloc，不传入参数。 | 已注释 | — |
| [0x11b900](0x11b900.c) | \`rtnl\_tc\_handle2str\` | 将调用转交给 rtnl\_tc\_handle2str，不传入参数。 | 已注释 | — |
| [0x11b910](0x11b910.c) | \`flnl\_request\_set\_addr\` | 将调用转交给 flnl\_request\_set\_addr，不传入参数。 | 已注释 | — |
| [0x11b920](0x11b920.c) | \`rtnl\_link\_vlan\_flags2str\` | 将调用转交给 rtnl\_link\_vlan\_flags2str，不传入参数。 | 已注释 | — |
| [0x11b930](0x11b930.c) | \`rtnl\_ematch\_set\_kind\` | 将调用转交给 rtnl\_ematch\_set\_kind，不传入参数。 | 已注释 | — |
| [0x11b940](0x11b940.c) | \`rtnl\_link\_vf\_linkstate2str\` | 将调用转交给 rtnl\_link\_vf\_linkstate2str，不传入参数。 | 已注释 | — |
| [0x11b950](0x11b950.c) | \`rtnl\_ematch\_text\_set\_to\` | 将调用转交给 rtnl\_ematch\_text\_set\_to，不传入参数。 | 已注释 | — |
| [0x11b960](0x11b960.c) | \`rtnl\_link\_mode2str\` | 将调用转交给 rtnl\_link\_mode2str，不传入参数。 | 已注释 | — |
| [0x11b970](0x11b970.c) | \`rtnl\_addr\_build\_add\_request\` | 将调用转交给 rtnl\_addr\_build\_add\_request，不传入参数。 | 已注释 | — |
| [0x11b980](0x11b980.c) | \`rtnl\_link\_af\_register\` | 将调用转交给 rtnl\_link\_af\_register，不传入参数。 | 已注释 | — |
| [0x11b990](0x11b990.c) | \`rtnl\_realms2str\` | 将调用转交给 rtnl\_realms2str，不传入参数。 | 已注释 | — |
| [0x11b9a0](0x11b9a0.c) | \`rtnl\_link\_vf\_alloc\` | 将调用转交给 rtnl\_link\_vf\_alloc，不传入参数。 | 已注释 | — |
| [0x11b9b0](0x11b9b0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x11b9c0](0x11b9c0.c) | \`rtnl\_rule\_put\` | 将调用转交给 rtnl\_rule\_put，不传入参数。 | 已注释 | — |
| [0x11b9d0](0x11b9d0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x11b9e0](0x11b9e0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x11b9f0](0x11b9f0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x11ba00](0x11ba00.c) | \`rtnl\_ematch\_nbyte\_set\_offset\` | 将调用转交给 rtnl\_ematch\_nbyte\_set\_offset，不传入参数。 | 已注释 | — |
| [0x11ba10](0x11ba10.c) | \`&lt;EXTERNAL&gt;::nl\_af2str\` | 将调用转发给外部函数 nl\_af2str。 | 外部符号 | — |
| [0x11ba20](0x11ba20.c) | \`rtnl\_route\_get\_nnexthops\` | 将调用转交给 rtnl\_route\_get\_nnexthops，不传入参数。 | 已注释 | — |
| [0x11ba30](0x11ba30.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x11ba40](0x11ba40.c) | \`rtnl\_neightbl\_build\_change\_request\` | 将调用转交给 rtnl\_neightbl\_build\_change\_request，不传入参数。 | 已注释 | — |
| [0x11ba50](0x11ba50.c) | \`&lt;EXTERNAL&gt;::\_\_str2type\` | 将调用转发给外部函数 \_\_str2type。 | 外部符号 | — |
| [0x11ba60](0x11ba60.c) | \`rtnl\_route\_guess\_scope\` | 将调用转交给 rtnl\_route\_guess\_scope，不传入参数。 | 已注释 | — |
| [0x11ba70](0x11ba70.c) | \`&lt;EXTERNAL&gt;::nl\_addr2str\` | 将调用转发给外部函数 nl\_addr2str。 | 外部符号 | — |
| [0x11ba80](0x11ba80.c) | \`rtnl\_neigh\_alloc\` | 将调用转交给 rtnl\_neigh\_alloc，不传入参数。 | 已注释 | — |
| [0x11ba90](0x11ba90.c) | \`rtnl\_tc\_dump\_line\` | 将调用转交给 rtnl\_tc\_dump\_line，不传入参数。 | 已注释 | — |
| [0x11baa0](0x11baa0.c) | \`&lt;EXTERNAL&gt;::nl\_new\_line\` | 将调用转发给外部函数 nl\_new\_line。 | 外部符号 | — |
| [0x11bab0](0x11bab0.c) | \`rtnl\_qdisc\_tbf\_set\_limit\` | 将调用转交给 rtnl\_qdisc\_tbf\_set\_limit，不传入参数。 | 已注释 | — |
| [0x11bac0](0x11bac0.c) | \`rtnl\_link\_bond\_alloc\` | 将调用转交给 rtnl\_link\_bond\_alloc，不传入参数。 | 已注释 | — |
| [0x11bad0](0x11bad0.c) | \`rtnl\_link\_set\_ifindex\` | 将调用转交给 rtnl\_link\_set\_ifindex，不传入参数。 | 已注释 | — |
| [0x11bae0](0x11bae0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_string\` | 将调用转发给外部函数 nla\_get\_string。 | 外部符号 | — |
| [0x11baf0](0x11baf0.c) | \`rtnl\_act\_put\` | 将调用转交给 rtnl\_act\_put，不传入参数。 | 已注释 | — |
| [0x11bb00](0x11bb00.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_pickup\_checkdup\` | 将调用转发给外部函数 nl\_cache\_pickup\_checkdup。 | 外部符号 | — |
| [0x11bb10](0x11bb10.c) | \`rtnl\_link\_af\_data\` | 将调用转交给 rtnl\_link\_af\_data，不传入参数。 | 已注释 | — |
| [0x11bb20](0x11bb20.c) | \`rtnl\_link\_get\_kernel\` | 将调用转交给 rtnl\_link\_get\_kernel，不传入参数。 | 已注释 | — |
| [0x11bb30](0x11bb30.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_valid\` | 将调用转发给外部函数 nl\_addr\_valid。 | 外部符号 | — |
| [0x11bb40](0x11bb40.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_free\` | 将调用转发给外部函数 nl\_cache\_free。 | 外部符号 | — |
| [0x11bb50](0x11bb50.c) | \`rtnl\_prio2str\` | 将调用转交给 rtnl\_prio2str，不传入参数。 | 已注释 | — |
| [0x11bb60](0x11bb60.c) | \`flnl\_request\_alloc\` | 将调用转交给 flnl\_request\_alloc，不传入参数。 | 已注释 | — |
| [0x11bb70](0x11bb70.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x11bb80](0x11bb80.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x11bb90](0x11bb90.c) | \`rtnl\_tc\_set\_overhead\` | 将调用转交给 rtnl\_tc\_set\_overhead，不传入参数。 | 已注释 | — |
| [0x11bba0](0x11bba0.c) | \`rtnl\_route\_get\_metric\` | 将调用转交给 rtnl\_route\_get\_metric，不传入参数。 | 已注释 | — |
| [0x11bbb0](0x11bbb0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_alloc\_and\_fill\` | 将调用转发给外部函数 nl\_cache\_alloc\_and\_fill。 | 外部符号 | — |
| [0x11bbc0](0x11bbc0.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 将调用转发给外部函数 inet\_ntop。 | 外部符号 | 调用约定未知 |
| [0x11bbd0](0x11bbd0.c) | \`rtnl\_act\_build\_delete\_request\` | 将调用转交给 rtnl\_act\_build\_delete\_request，不传入参数。 | 已注释 | — |
| [0x11bbe0](0x11bbe0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x11bbf0](0x11bbf0.c) | \`rtnl\_link\_af\_ops\_put\` | 将调用转交给 rtnl\_link\_af\_ops\_put，不传入参数。 | 已注释 | — |
| [0x11bc00](0x11bc00.c) | \`entry\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x11bc60](0x11bc60.c) | \`\_FINI\_1\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11bc70](0x11bc70.c) | \`\_FINI\_2\` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、rtnl\_tc\_type\_unregister 的调用。 | 未确认 | — |
| [0x11bc9c](0x11bc9c.c) | \`\_FINI\_3\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bca8](0x11bca8.c) | \`\_FINI\_4\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bcb4](0x11bcb4.c) | \`\_FINI\_5\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bcc0](0x11bcc0.c) | \`\_FINI\_6\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11bcd0](0x11bcd0.c) | \`\_FINI\_7\` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、rtnl\_tc\_type\_unregister 的调用。 | 未确认 | — |
| [0x11bcf8](0x11bcf8.c) | \`\_FINI\_8\` | 将调用转交给 tdestroy。 | 已注释 | — |
| [0x11bd0c](0x11bd0c.c) | \`\_FINI\_9\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bd18](0x11bd18.c) | \`\_FINI\_10\` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、rtnl\_tc\_type\_unregister 的调用。 | 未确认 | — |
| [0x11bd40](0x11bd40.c) | \`\_FINI\_11\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bd4c](0x11bd4c.c) | \`\_FINI\_12\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bd58](0x11bd58.c) | \`\_FINI\_13\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bd64](0x11bd64.c) | \`\_FINI\_14\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11bd70](0x11bd70.c) | \`\_FINI\_15\` | 将调用转交给 rtnl\_link\_af\_unregister。 | 已注释 | — |
| [0x11bd7c](0x11bd7c.c) | \`\_FINI\_16\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11bd88](0x11bd88.c) | \`\_FINI\_17\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11bd94](0x11bd94.c) | \`\_FINI\_18\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11bda0](0x11bda0.c) | \`\_FINI\_19\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11bdac](0x11bdac.c) | \`\_FINI\_20\` | 将调用转交给 rtnl\_link\_af\_unregister。 | 已注释 | — |
| [0x11bdb8](0x11bdb8.c) | \`\_FINI\_21\` | 将调用转交给 rtnl\_link\_af\_unregister。 | 已注释 | — |
| [0x11bdc4](0x11bdc4.c) | \`\_FINI\_22\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11bdd0](0x11bdd0.c) | \`\_FINI\_23\` | 功能未能确认；可见对 rtnl\_link\_unregister\_info 的调用。 | 未确认 | — |
| [0x11bdfc](0x11bdfc.c) | \`\_FINI\_24\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be08](0x11be08.c) | \`\_FINI\_25\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be14](0x11be14.c) | \`\_FINI\_26\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be20](0x11be20.c) | \`\_FINI\_27\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be2c](0x11be2c.c) | \`\_FINI\_28\` | 功能未能确认；可见对 rtnl\_link\_unregister\_info 的调用。 | 未确认 | — |
| [0x11be58](0x11be58.c) | \`\_FINI\_29\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be64](0x11be64.c) | \`\_FINI\_30\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be70](0x11be70.c) | \`\_FINI\_31\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be7c](0x11be7c.c) | \`\_FINI\_32\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be88](0x11be88.c) | \`\_FINI\_33\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11be94](0x11be94.c) | \`\_FINI\_34\` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x11bea0](0x11bea0.c) | \`\_FINI\_35\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11beb0](0x11beb0.c) | \`\_FINI\_36\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11bec0](0x11bec0.c) | \`\_FINI\_37\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11becc](0x11becc.c) | \`\_FINI\_38\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bed8](0x11bed8.c) | \`\_FINI\_39\` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、rtnl\_tc\_type\_unregister 的调用。 | 未确认 | — |
| [0x11bf00](0x11bf00.c) | \`\_FINI\_40\` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 未确认 | — |
| [0x11bf2c](0x11bf2c.c) | \`\_FINI\_41\` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 未确认 | — |
| [0x11bf58](0x11bf58.c) | \`\_FINI\_42\` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 未确认 | — |
| [0x11bf84](0x11bf84.c) | \`\_FINI\_43\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bf90](0x11bf90.c) | \`\_FINI\_44\` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 未确认 | — |
| [0x11bfbc](0x11bfbc.c) | \`\_FINI\_45\` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 未确认 | — |
| [0x11bfe8](0x11bfe8.c) | \`\_FINI\_46\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11bff4](0x11bff4.c) | \`\_FINI\_47\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11c000](0x11c000.c) | \`\_FINI\_48\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11c00c](0x11c00c.c) | \`\_FINI\_49\` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 未确认 | — |
| [0x11c038](0x11c038.c) | \`\_FINI\_50\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11c044](0x11c044.c) | \`\_FINI\_51\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11c050](0x11c050.c) | \`\_FINI\_52\` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x11c05c](0x11c05c.c) | \`\_FINI\_53\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11c068](0x11c068.c) | \`\_FINI\_54\` | 将调用转交给 \_\_trans\_list\_clear。 | 已注释 | — |
| [0x11c074](0x11c074.c) | \`\_FINI\_55\` | 将调用转交给 \_\_trans\_list\_clear。 | 已注释 | — |
| [0x11c084](0x11c084.c) | \`\_FINI\_56\` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x11c094](0x11c094.c) | \`\_INIT\_1\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c0a4](0x11c0a4.c) | \`\_INIT\_2\` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 未确认 | — |
| [0x11c0d0](0x11c0d0.c) | \`\_INIT\_3\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c0dc](0x11c0dc.c) | \`\_INIT\_4\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c0e8](0x11c0e8.c) | \`\_INIT\_5\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c0f4](0x11c0f4.c) | \`\_INIT\_6\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c104](0x11c104.c) | \`\_INIT\_7\` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 未确认 | — |
| [0x11c12c](0x11c12c.c) | \`\_INIT\_8\` | 功能未能确认；可见对 rtnl\_tc\_read\_classid\_file、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c1e8](0x11c1e8.c) | \`\_INIT\_9\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c1f4](0x11c1f4.c) | \`\_INIT\_10\` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 未确认 | — |
| [0x11c21c](0x11c21c.c) | \`\_INIT\_11\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c228](0x11c228.c) | \`\_INIT\_12\` | 将调用转交给 rtnl\_ematch\_register。 | 已注释 | — |
| [0x11c234](0x11c234.c) | \`\_INIT\_13\` | 将调用转交给 rtnl\_ematch\_register。 | 已注释 | — |
| [0x11c240](0x11c240.c) | \`\_INIT\_14\` | 将调用转交给 rtnl\_ematch\_register。 | 已注释 | — |
| [0x11c24c](0x11c24c.c) | \`\_INIT\_15\` | 将调用转交给 rtnl\_ematch\_register。 | 已注释 | — |
| [0x11c258](0x11c258.c) | \`\_INIT\_16\` | 将调用转交给 rtnl\_ematch\_register。 | 已注释 | — |
| [0x11c264](0x11c264.c) | \`\_INIT\_17\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c270](0x11c270.c) | \`\_INIT\_18\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c27c](0x11c27c.c) | \`\_INIT\_19\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c288](0x11c288.c) | \`\_INIT\_20\` | 将调用转交给 rtnl\_link\_af\_register。 | 已注释 | — |
| [0x11c294](0x11c294.c) | \`\_INIT\_21\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c2a0](0x11c2a0.c) | \`\_INIT\_22\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c2ac](0x11c2ac.c) | \`\_INIT\_23\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c2b8](0x11c2b8.c) | \`\_INIT\_24\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c2c4](0x11c2c4.c) | \`\_INIT\_25\` | 将调用转交给 rtnl\_link\_af\_register。 | 已注释 | — |
| [0x11c2d0](0x11c2d0.c) | \`\_INIT\_26\` | 将调用转交给 rtnl\_link\_af\_register。 | 已注释 | — |
| [0x11c2dc](0x11c2dc.c) | \`\_INIT\_27\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c2e8](0x11c2e8.c) | \`\_INIT\_28\` | 功能未能确认；可见对 rtnl\_link\_register\_info 的调用。 | 未确认 | — |
| [0x11c314](0x11c314.c) | \`\_INIT\_29\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c320](0x11c320.c) | \`\_INIT\_30\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c32c](0x11c32c.c) | \`\_INIT\_31\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c338](0x11c338.c) | \`\_INIT\_32\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c344](0x11c344.c) | \`\_INIT\_33\` | 功能未能确认；可见对 rtnl\_link\_register\_info 的调用。 | 未确认 | — |
| [0x11c370](0x11c370.c) | \`\_INIT\_34\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c37c](0x11c37c.c) | \`\_INIT\_35\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c388](0x11c388.c) | \`\_INIT\_36\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c394](0x11c394.c) | \`\_INIT\_37\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c3a0](0x11c3a0.c) | \`\_INIT\_38\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c3ac](0x11c3ac.c) | \`\_INIT\_39\` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x11c3b8](0x11c3b8.c) | \`\_INIT\_40\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c3c8](0x11c3c8.c) | \`\_INIT\_41\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c3d8](0x11c3d8.c) | \`\_INIT\_42\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c3e4](0x11c3e4.c) | \`\_INIT\_43\` | 功能未能确认。 | 未确认 | — |
| [0x11c418](0x11c418.c) | \`\_INIT\_44\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c424](0x11c424.c) | \`\_INIT\_45\` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 未确认 | — |
| [0x11c44c](0x11c44c.c) | \`\_INIT\_46\` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 未确认 | — |
| [0x11c478](0x11c478.c) | \`\_INIT\_47\` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 未确认 | — |
| [0x11c4a4](0x11c4a4.c) | \`\_INIT\_48\` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 未确认 | — |
| [0x11c4d0](0x11c4d0.c) | \`\_INIT\_49\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c4dc](0x11c4dc.c) | \`\_INIT\_50\` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 未确认 | — |
| [0x11c508](0x11c508.c) | \`\_INIT\_51\` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 未确认 | — |
| [0x11c534](0x11c534.c) | \`\_INIT\_52\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c540](0x11c540.c) | \`\_INIT\_53\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c54c](0x11c54c.c) | \`\_INIT\_54\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c558](0x11c558.c) | \`\_INIT\_55\` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 未确认 | — |
| [0x11c584](0x11c584.c) | \`\_INIT\_56\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c590](0x11c590.c) | \`\_INIT\_57\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c59c](0x11c59c.c) | \`\_INIT\_58\` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x11c5a8](0x11c5a8.c) | \`\_INIT\_59\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c5b4](0x11c5b4.c) | \`\_INIT\_60\` | 功能未能确认；函数体调用了 FUN\_00145f18。 | 未确认 | — |
| [0x11c610](0x11c610.c) | \`\_INIT\_61\` | 功能未能确认；函数体调用了 FUN\_00145f24。 | 未确认 | — |
| [0x11c66c](0x11c66c.c) | \`\_INIT\_62\` | 将调用转交给 nl\_cache\_mngt\_register。 | 已注释 | — |
| [0x11c67c](0x11c67c.c) | \`FUN\_0011c67c\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x11c690](0x11c690.c) | \`FUN\_0011c690\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11c6c0](0x11c6c0.c) | \`FUN\_0011c6c0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11c6f8](0x11c6f8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0011c690。 | 未确认 | — |
| [0x11c740](0x11c740.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11c74c](0x11c74c.c) | \`FUN\_0011c74c\` | 功能未能确认；可见对 rtnl\_route\_table2str、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x11c808](0x11c808.c) | \`FUN\_0011c808\` | 功能未能确认；可见对 nl\_object\_clone 的调用。 | 未确认 | — |
| [0x11c858](0x11c858.c) | \`flnl\_result\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x11c864](0x11c864.c) | \`flnl\_result\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x11c868](0x11c868.c) | \`FUN\_0011c868\` | 功能未能确认；可见对 flnl\_result\_alloc、flnl\_request\_alloc 的调用。 | 未确认 | — |
| [0x11c98c](0x11c98c.c) | \`flnl\_result\_alloc\_cache\` | 将调用转交给 nl\_cache\_alloc。 | 已注释 | — |
| [0x11c99c](0x11c99c.c) | \`flnl\_lookup\_build\_request\` | 功能未能确认；可见对 flnl\_request\_get\_fwmark、flnl\_request\_get\_tos 的调用。 | 未确认 | — |
| [0x11ca9c](0x11ca9c.c) | \`flnl\_lookup\` | 功能未能确认；可见对 flnl\_lookup\_build\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x11cb0c](0x11cb0c.c) | \`flnl\_result\_get\_table\_id\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x11cb14](0x11cb14.c) | \`flnl\_result\_get\_prefixlen\` | 读取并返回 param\_1 偏移 0x41 处的字段。 | 已注释 | — |
| [0x11cb1c](0x11cb1c.c) | \`flnl\_result\_get\_nexthop\_sel\` | 读取并返回 param\_1 偏移 0x42 处的字段。 | 已注释 | — |
| [0x11cb24](0x11cb24.c) | \`flnl\_result\_get\_type\` | 读取并返回 param\_1 偏移 0x43 处的字段。 | 已注释 | — |
| [0x11cb2c](0x11cb2c.c) | \`flnl\_result\_get\_scope\` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x11cb34](0x11cb34.c) | \`flnl\_result\_get\_error\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x11cb3c](0x11cb3c.c) | \`FUN\_0011cb3c\` | 功能未能确认；可见对 nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x11cca8](0x11cca8.c) | \`FUN\_0011cca8\` | 功能未能确认；可见对 nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x11ccf4](0x11ccf4.c) | \`flnl\_request\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x11cd00](0x11cd00.c) | \`flnl\_request\_set\_fwmark\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x11cd14](0x11cd14.c) | \`flnl\_request\_get\_fwmark\` | 功能未能确认。 | 未确认 | — |
| [0x11cd2c](0x11cd2c.c) | \`flnl\_request\_set\_tos\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 未确认 | — |
| [0x11cd40](0x11cd40.c) | \`flnl\_request\_get\_tos\` | 功能未能确认。 | 未确认 | — |
| [0x11cd58](0x11cd58.c) | \`flnl\_request\_set\_scope\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x45 处的操作。 | 未确认 | — |
| [0x11cd6c](0x11cd6c.c) | \`flnl\_request\_get\_scope\` | 功能未能确认。 | 未确认 | — |
| [0x11cd84](0x11cd84.c) | \`flnl\_request\_set\_table\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x46 处的操作。 | 未确认 | — |
| [0x11cd98](0x11cd98.c) | \`flnl\_request\_get\_table\` | 功能未能确认。 | 未确认 | — |
| [0x11cdb0](0x11cdb0.c) | \`flnl\_request\_set\_addr\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x11ce08](0x11ce08.c) | \`flnl\_request\_get\_addr\` | 功能未能确认。 | 未确认 | — |
| [0x11ce24](0x11ce24.c) | \`FUN\_0011ce24\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x11ce50](0x11ce50.c) | \`rtnl\_act\_next\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x11ce5c](0x11ce5c.c) | \`rtnl\_act\_append\` | 功能未能确认；可见将 param\_2 写入 lVar2 偏移 0xf8 处的操作。 | 未确认 | — |
| [0x11cea0](0x11cea0.c) | \`rtnl\_act\_remove\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xf8 处的操作。 | 未确认 | — |
| [0x11ced4](0x11ced4.c) | \`rtnl\_act\_fill\` | 功能未能确认；可见对 nla\_nest\_start、strlen 的调用。 | 未确认 | — |
| [0x11d028](0x11d028.c) | \`FUN\_0011d028\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 未确认 | — |
| [0x11d0b8](0x11d0b8.c) | \`rtnl\_act\_alloc\` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 未确认 | — |
| [0x11d0e0](0x11d0e0.c) | \`rtnl\_act\_get\` | 将调用转交给 nl\_object\_get，不传入参数。 | 已注释 | — |
| [0x11d0e4](0x11d0e4.c) | \`rtnl\_act\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x11d0e8](0x11d0e8.c) | \`rtnl\_act\_build\_add\_request\` | 功能未能确认；函数体调用了 FUN\_0011d028。 | 未确认 | — |
| [0x11d110](0x11d110.c) | \`rtnl\_act\_add\` | 功能未能确认；可见对 rtnl\_act\_build\_add\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x11d14c](0x11d14c.c) | \`rtnl\_act\_build\_change\_request\` | 功能未能确认；函数体调用了 FUN\_0011d028。 | 未确认 | — |
| [0x11d174](0x11d174.c) | \`rtnl\_act\_change\` | 功能未能确认；可见对 rtnl\_act\_build\_change\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x11d1b0](0x11d1b0.c) | \`rtnl\_act\_build\_delete\_request\` | 功能未能确认；函数体调用了 FUN\_0011d028。 | 未确认 | — |
| [0x11d1d8](0x11d1d8.c) | \`rtnl\_act\_delete\` | 功能未能确认；可见对 rtnl\_act\_build\_delete\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x11d214](0x11d214.c) | \`rtnl\_act\_put\_all\` | 功能未能确认；可见对 rtnl\_act\_put 的调用。 | 未确认 | — |
| [0x11d24c](0x11d24c.c) | \`rtnl\_act\_parse\` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 未确认 | — |
| [0x11d3e0](0x11d3e0.c) | \`FUN\_0011d3e0\` | 功能未能确认；可见对 rtnl\_act\_alloc、nlmsg\_parse 的调用。 | 未确认 | — |
| [0x11d504](0x11d504.c) | \`FUN\_0011d504\` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 未确认 | — |
| [0x11d5d8](0x11d5d8.c) | \`FUN\_0011d5d8\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x11d604](0x11d604.c) | \`rtnl\_gact\_set\_action\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d664](0x11d664.c) | \`rtnl\_gact\_get\_action\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d6b0](0x11d6b0.c) | \`FUN\_0011d6b0\` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 未确认 | — |
| [0x11d720](0x11d720.c) | \`FUN\_0011d720\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x11d748](0x11d748.c) | \`FUN\_0011d748\` | 功能未能确认；可见对 nl\_dump 的调用。 | 未确认 | — |
| [0x11d834](0x11d834.c) | \`rtnl\_mirred\_set\_action\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d88c](0x11d88c.c) | \`rtnl\_mirred\_get\_action\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d8b0](0x11d8b0.c) | \`rtnl\_mirred\_set\_ifindex\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d8e4](0x11d8e4.c) | \`rtnl\_mirred\_get\_ifindex\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d908](0x11d908.c) | \`rtnl\_mirred\_set\_policy\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d964](0x11d964.c) | \`rtnl\_mirred\_get\_policy\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11d9b0](0x11d9b0.c) | \`FUN\_0011d9b0\` | 功能未能确认；可见对 nla\_get\_u32、nla\_get\_u16 的调用。 | 未确认 | — |
| [0x11da50](0x11da50.c) | \`FUN\_0011da50\` | 功能未能确认；可见对 nl\_dump 的调用。 | 未确认 | — |
| [0x11db64](0x11db64.c) | \`FUN\_0011db64\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x11dc20](0x11dc20.c) | \`rtnl\_skbedit\_set\_action\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11dc68](0x11dc68.c) | \`rtnl\_skbedit\_get\_action\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11dc8c](0x11dc8c.c) | \`rtnl\_skbedit\_set\_queue\_mapping\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11dccc](0x11dccc.c) | \`rtnl\_skbedit\_get\_queue\_mapping\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11dd14](0x11dd14.c) | \`rtnl\_skbedit\_set\_mark\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11dd50](0x11dd50.c) | \`rtnl\_skbedit\_get\_mark\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11dd98](0x11dd98.c) | \`rtnl\_skbedit\_set\_priority\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11ddd8](0x11ddd8.c) | \`rtnl\_skbedit\_get\_priority\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x11de70](0x11de70.c) | \`FUN\_0011de70\` | 功能未能确认；可见对 strcmp、nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x11e218](0x11e218.c) | \`FUN\_0011e218\` | 功能未能确认；可见对 nl\_object\_get、nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x11e2e0](0x11e2e0.c) | \`FUN\_0011e2e0\` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nlmsg\_alloc\_simple 的调用。 | 未确认 | — |
| [0x11e4f8](0x11e4f8.c) | \`FUN\_0011e4f8\` | 功能未能确认；可见对 nl\_addr\_put、rtnl\_link\_put 的调用。 | 未确认 | — |
| [0x11e548](0x11e548.c) | \`FUN\_0011e548\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x11e5f4](0x11e5f4.c) | \`rtnl\_addr\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x11e600](0x11e600.c) | \`rtnl\_addr\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x11e604](0x11e604.c) | \`rtnl\_addr\_alloc\_cache\` | 将调用转交给 nl\_cache\_alloc\_and\_fill。 | 已注释 | — |
| [0x11e61c](0x11e61c.c) | \`rtnl\_addr\_get\` | 功能未能确认；可见对 nl\_addr\_cmp、nl\_object\_get 的调用。 | 未确认 | — |
| [0x11e6b8](0x11e6b8.c) | \`rtnl\_addr\_build\_add\_request\` | 功能未能确认；函数体调用了 FUN\_0011e2e0。 | 未确认 | — |
| [0x11e6e4](0x11e6e4.c) | \`rtnl\_addr\_add\` | 功能未能确认；可见对 rtnl\_addr\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x11e754](0x11e754.c) | \`rtnl\_addr\_build\_delete\_request\` | 功能未能确认；函数体调用了 FUN\_0011e2e0。 | 未确认 | — |
| [0x11e780](0x11e780.c) | \`rtnl\_addr\_delete\` | 功能未能确认；可见对 rtnl\_addr\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x11e7f0](0x11e7f0.c) | \`rtnl\_addr\_set\_label\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x11e844](0x11e844.c) | \`rtnl\_addr\_get\_label\` | 功能未能确认。 | 未确认 | — |
| [0x11e858](0x11e858.c) | \`rtnl\_addr\_set\_ifindex\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x11e86c](0x11e86c.c) | \`rtnl\_addr\_get\_ifindex\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x11e874](0x11e874.c) | \`rtnl\_addr\_set\_link\` | 功能未能确认；可见对 rtnl\_link\_put、nl\_object\_get 的调用。 | 未确认 | — |
| [0x11e8c0](0x11e8c0.c) | \`FUN\_0011e8c0\` | 功能未能确认；可见对 rtnl\_addr\_alloc、nlmsg\_parse 的调用。 | 未确认 | — |
| [0x11ebc4](0x11ebc4.c) | \`rtnl\_addr\_get\_link\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x11ebf0](0x11ebf0.c) | \`rtnl\_addr\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x11ec04](0x11ec04.c) | \`rtnl\_addr\_get\_family\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x11ec0c](0x11ec0c.c) | \`rtnl\_addr\_set\_prefixlen\` | 功能未能确认；可见对 nl\_addr\_set\_prefixlen 的调用。 | 未确认 | — |
| [0x11ec44](0x11ec44.c) | \`rtnl\_addr\_get\_prefixlen\` | 读取并返回 param\_1 偏移 0x39 处的字段。 | 已注释 | — |
| [0x11ec4c](0x11ec4c.c) | \`rtnl\_addr\_set\_scope\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3a 处的操作。 | 未确认 | — |
| [0x11ec60](0x11ec60.c) | \`rtnl\_addr\_get\_scope\` | 读取并返回 param\_1 偏移 0x3a 处的字段。 | 已注释 | — |
| [0x11ec68](0x11ec68.c) | \`rtnl\_addr\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x11ec90](0x11ec90.c) | \`rtnl\_addr\_unset\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x11ecb8](0x11ecb8.c) | \`rtnl\_addr\_get\_flags\` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x11ecc0](0x11ecc0.c) | \`rtnl\_addr\_set\_local\` | 功能未能确认；可见对 nl\_addr\_get\_prefixlen、rtnl\_addr\_set\_prefixlen 的调用。 | 未确认 | — |
| [0x11ed48](0x11ed48.c) | \`rtnl\_addr\_get\_local\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x11ed50](0x11ed50.c) | \`rtnl\_addr\_set\_peer\` | 功能未能确认；可见对 nl\_addr\_get\_prefixlen、rtnl\_addr\_set\_prefixlen 的调用。 | 未确认 | — |
| [0x11edc0](0x11edc0.c) | \`rtnl\_addr\_get\_peer\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x11edc8](0x11edc8.c) | \`rtnl\_addr\_set\_broadcast\` | 功能未能确认；函数体调用了 FUN\_0011e548。 | 未确认 | — |
| [0x11edf0](0x11edf0.c) | \`rtnl\_addr\_get\_broadcast\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x11edf8](0x11edf8.c) | \`rtnl\_addr\_set\_multicast\` | 功能未能确认；函数体调用了 FUN\_0011e548。 | 未确认 | — |
| [0x11ee20](0x11ee20.c) | \`rtnl\_addr\_get\_multicast\` | 读取并返回 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x11ee28](0x11ee28.c) | \`rtnl\_addr\_set\_anycast\` | 功能未能确认；函数体调用了 FUN\_0011e548。 | 未确认 | — |
| [0x11ee50](0x11ee50.c) | \`rtnl\_addr\_get\_anycast\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x11ee58](0x11ee58.c) | \`rtnl\_addr\_get\_valid\_lifetime\` | 功能未能确认。 | 未确认 | — |
| [0x11ee70](0x11ee70.c) | \`rtnl\_addr\_set\_valid\_lifetime\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x74 处的操作。 | 未确认 | — |
| [0x11ee84](0x11ee84.c) | \`rtnl\_addr\_get\_preferred\_lifetime\` | 功能未能确认。 | 未确认 | — |
| [0x11ee9c](0x11ee9c.c) | \`rtnl\_addr\_set\_preferred\_lifetime\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x11eeb0](0x11eeb0.c) | \`rtnl\_addr\_get\_create\_time\` | 读取并返回 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x11eeb8](0x11eeb8.c) | \`rtnl\_addr\_get\_last\_update\_time\` | 读取并返回 param\_1 偏移 0x7c 处的字段。 | 已注释 | — |
| [0x11eec0](0x11eec0.c) | \`rtnl\_addr\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x11eed4](0x11eed4.c) | \`FUN\_0011eed4\` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x11f050](0x11f050.c) | \`FUN\_0011f050\` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 未确认 | — |
| [0x11f230](0x11f230.c) | \`rtnl\_addr\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x11f244](0x11f244.c) | \`FUN\_0011f244\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x11f2c8](0x11f2c8.c) | \`rtnl\_class\_alloc\` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 未确认 | — |
| [0x11f2f0](0x11f2f0.c) | \`rtnl\_class\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x11f2f4](0x11f2f4.c) | \`FUN\_0011f2f4\` | 功能未能确认；可见对 rtnl\_class\_alloc、rtnl\_tc\_msg\_parse 的调用。 | 未确认 | — |
| [0x11f364](0x11f364.c) | \`rtnl\_class\_build\_add\_request\` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_msg\_build 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11f408](0x11f408.c) | \`rtnl\_class\_add\` | 功能未能确认；可见对 rtnl\_class\_build\_add\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x11f444](0x11f444.c) | \`rtnl\_class\_build\_delete\_request\` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11f54c](0x11f54c.c) | \`rtnl\_class\_delete\` | 功能未能确认；可见对 rtnl\_class\_build\_delete\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x11f584](0x11f584.c) | \`rtnl\_class\_leaf\_qdisc\` | 功能未能确认；可见对 rtnl\_qdisc\_get\_by\_parent 的调用。 | 未确认 | — |
| [0x11f5d0](0x11f5d0.c) | \`rtnl\_class\_alloc\_cache\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_cache\_alloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11f6ac](0x11f6ac.c) | \`rtnl\_class\_get\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x11f724](0x11f724.c) | \`rtnl\_class\_foreach\_child\` | 功能未能确认；可见对 rtnl\_class\_alloc、rtnl\_tc\_set\_parent 的调用。 | 未确认 | — |
| [0x11f7b4](0x11f7b4.c) | \`rtnl\_class\_foreach\_cls\` | 功能未能确认；可见对 rtnl\_cls\_alloc、rtnl\_tc\_set\_ifindex 的调用。 | 未确认 | — |
| [0x11f854](0x11f854.c) | \`FUN\_0011f854\` | 功能未能确认；可见对 tfind 的调用。 | 未确认 | — |
| [0x11f8b0](0x11f8b0.c) | \`FUN\_0011f8b0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x11f8d8](0x11f8d8.c) | \`FUN\_0011f8d8\` | 功能未能确认；可见对 calloc、strdup 的调用。 | 未确认 | — |
| [0x11f9a4](0x11f9a4.c) | \`FUN\_0011f9a4\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x11fa44](0x11fa44.c) | \`rtnl\_tc\_handle2str\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x11fb1c](0x11fb1c.c) | \`rtnl\_tc\_str2handle\` | 功能未能确认；可见对 strcasecmp、strtoul 的调用。 | 未确认 | — |
| [0x11fcb0](0x11fcb0.c) | \`rtnl\_tc\_read\_classid\_file\` | 功能未能确认；可见对 getenv、asprintf 的调用。 | 未确认 | — |
| [0x11fec4](0x11fec4.c) | \`rtnl\_classid\_generate\` | 功能未能确认；可见对 \_\_errno\_location、getenv 的调用。 | 未确认 | 全局起始猜测 |
| [0x120090](0x120090.c) | \`FUN\_00120090\` | 功能未能确认；可见对 rtnl\_act\_put\_all、rtnl\_ematch\_tree\_free 的调用。 | 未确认 | — |
| [0x1200c8](0x1200c8.c) | \`FUN\_001200c8\` | 功能未能确认；可见对 nla\_get\_u32、rtnl\_ematch\_parse\_attr 的调用。 | 未确认 | — |
| [0x120168](0x120168.c) | \`FUN\_00120168\` | 功能未能确认；可见对 nl\_dump、rtnl\_tc\_handle2str 的调用。 | 未确认 | — |
| [0x1201fc](0x1201fc.c) | \`FUN\_001201fc\` | 功能未能确认；可见对 nla\_put、rtnl\_ematch\_fill\_attr 的调用。 | 未确认 | — |
| [0x1202d0](0x1202d0.c) | \`rtnl\_basic\_set\_target\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x120304](0x120304.c) | \`rtnl\_basic\_get\_target\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x120328](0x120328.c) | \`rtnl\_basic\_set\_ematch\` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_ematch\_tree\_free 的调用。 | 未确认 | — |
| [0x12037c](0x12037c.c) | \`rtnl\_basic\_get\_ematch\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x1203a0](0x1203a0.c) | \`rtnl\_basic\_add\_action\` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_get 的调用。 | 未确认 | — |
| [0x120400](0x120400.c) | \`rtnl\_basic\_get\_action\` | 功能未能确认；函数体调用了 FUN\_001477f8。 | 未确认 | — |
| [0x12042c](0x12042c.c) | \`rtnl\_basic\_del\_action\` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_remove 的调用。 | 未确认 | — |
| [0x1204b4](0x1204b4.c) | \`FUN\_001204b4\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x1204f0](0x1204f0.c) | \`FUN\_001204f0\` | 功能未能确认；可见对 nl\_ether\_proto2str、nl\_dump 的调用。 | 未确认 | — |
| [0x120538](0x120538.c) | \`rtnl\_cls\_alloc\` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 未确认 | — |
| [0x120560](0x120560.c) | \`rtnl\_cls\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x120564](0x120564.c) | \`FUN\_00120564\` | 功能未能确认；可见对 rtnl\_cls\_alloc、rtnl\_tc\_msg\_parse 的调用。 | 未确认 | — |
| [0x12060c](0x12060c.c) | \`rtnl\_cls\_set\_prio\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf4 处的操作。 | 未确认 | — |
| [0x120620](0x120620.c) | \`rtnl\_cls\_get\_prio\` | 功能未能确认。 | 未确认 | — |
| [0x120638](0x120638.c) | \`rtnl\_cls\_set\_protocol\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf6 处的操作。 | 未确认 | — |
| [0x12064c](0x12064c.c) | \`rtnl\_cls\_get\_protocol\` | 功能未能确认。 | 未确认 | — |
| [0x120664](0x120664.c) | \`FUN\_00120664\` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_msg\_build 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x120728](0x120728.c) | \`rtnl\_cls\_build\_add\_request\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1207a8](0x1207a8.c) | \`rtnl\_cls\_add\` | 功能未能确认；可见对 rtnl\_cls\_build\_add\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x1207e4](0x1207e4.c) | \`rtnl\_cls\_build\_change\_request\` | 将调用转交给 FUN\_00120664。 | 已注释 | — |
| [0x1207f4](0x1207f4.c) | \`rtnl\_cls\_change\` | 功能未能确认；可见对 rtnl\_cls\_build\_change\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x120830](0x120830.c) | \`rtnl\_cls\_build\_delete\_request\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1208ac](0x1208ac.c) | \`rtnl\_cls\_delete\` | 功能未能确认；可见对 rtnl\_cls\_build\_delete\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x1208e8](0x1208e8.c) | \`rtnl\_cls\_alloc\_cache\` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_refill 的调用。 | 未确认 | — |
| [0x12098c](0x12098c.c) | \`FUN\_0012098c\` | 功能未能确认；可见对 rtnl\_ematch\_parse\_attr 的调用。 | 未确认 | — |
| [0x120b10](0x120b10.c) | \`rtnl\_cgroup\_set\_ematch\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x120bb4](0x120bb4.c) | \`rtnl\_cgroup\_get\_ematch\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x120c28](0x120c28.c) | \`FUN\_00120c28\` | 功能未能确认；可见调用方 rtnl\_ematch\_fill\_attr。 | 未确认 | — |
| [0x120cd8](0x120cd8.c) | \`FUN\_00120cd8\` | 功能未能确认；可见对 nl\_dump 的调用。 | 未确认 | — |
| [0x120df0](0x120df0.c) | \`FUN\_00120df0\` | 功能未能确认；可见对 nla\_nest\_start、nlmsg\_append 的调用。 | 未确认 | 全局起始猜测 |
| [0x120fb4](0x120fb4.c) | \`rtnl\_ematch\_lookup\_ops\` | 功能未能确认。 | 未确认 | — |
| [0x120ff4](0x120ff4.c) | \`rtnl\_ematch\_register\` | 功能未能确认；可见对 rtnl\_ematch\_lookup\_ops、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1210a4](0x1210a4.c) | \`rtnl\_ematch\_lookup\_ops\_by\_name\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x121108](0x121108.c) | \`rtnl\_ematch\_alloc\` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1211a8](0x1211a8.c) | \`rtnl\_ematch\_add\_child\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x121264](0x121264.c) | \`rtnl\_ematch\_unlink\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x121360](0x121360.c) | \`rtnl\_ematch\_free\` | 功能未能确认；可见对 \_\_errno\_location、rtnl\_ematch\_unlink 的调用。 | 未确认 | 全局起始猜测 |
| [0x1213f0](0x1213f0.c) | \`FUN\_001213f0\` | 功能未能确认；可见对 rtnl\_ematch\_free 的调用。 | 未确认 | — |
| [0x121458](0x121458.c) | \`rtnl\_ematch\_set\_ops\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1214bc](0x1214bc.c) | \`rtnl\_ematch\_set\_kind\` | 功能未能确认；可见对 rtnl\_ematch\_lookup\_ops、rtnl\_ematch\_set\_ops 的调用。 | 未确认 | — |
| [0x121508](0x121508.c) | \`rtnl\_ematch\_set\_name\` | 功能未能确认；可见对 rtnl\_ematch\_lookup\_ops\_by\_name、rtnl\_ematch\_set\_ops 的调用。 | 未确认 | — |
| [0x121558](0x121558.c) | \`rtnl\_ematch\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x121568](0x121568.c) | \`rtnl\_ematch\_unset\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x12157c](0x12157c.c) | \`rtnl\_ematch\_get\_flags\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x121584](0x121584.c) | \`rtnl\_ematch\_data\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x12158c](0x12158c.c) | \`FUN\_0012158c\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x121628](0x121628.c) | \`rtnl\_ematch\_tree\_alloc\` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1216cc](0x1216cc.c) | \`rtnl\_ematch\_tree\_free\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x12175c](0x12175c.c) | \`rtnl\_ematch\_tree\_add\` | 功能未能确认。 | 未确认 | — |
| [0x12177c](0x12177c.c) | \`rtnl\_ematch\_parse\_attr\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x121c44](0x121c44.c) | \`rtnl\_ematch\_tree\_dump\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_dump 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x121cc8](0x121cc8.c) | \`rtnl\_ematch\_fill\_attr\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x121d90](0x121d90.c) | \`rtnl\_ematch\_parse\_expr\` | 功能未能确认；可见对 \_\_errno\_location、rtnl\_ematch\_tree\_alloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x121eac](0x121eac.c) | \`rtnl\_ematch\_offset2txt\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x121f08](0x121f08.c) | \`rtnl\_ematch\_opnd2txt\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x121f64](0x121f64.c) | \`FUN\_00121f64\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x121f98](0x121f98.c) | \`FUN\_00121f98\` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 未确认 | — |
| [0x12207c](0x12207c.c) | \`rtnl\_ematch\_cmp\_set\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x1220ac](0x1220ac.c) | \`rtnl\_ematch\_cmp\_get\` | 将调用转交给 rtnl\_ematch\_data，不传入参数。 | 已注释 | — |
| [0x1220dc](0x1220dc.c) | \`FUN\_001220dc\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x122154](0x122154.c) | \`FUN\_00122154\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x122180](0x122180.c) | \`FUN\_00122180\` | 功能未能确认；可见对 rtnl\_ematch\_data、nla\_put 的调用。 | 未确认 | — |
| [0x122264](0x122264.c) | \`FUN\_00122264\` | 功能未能确认；可见对 nl\_dump、\_\_type2str 的调用。 | 未确认 | — |
| [0x122390](0x122390.c) | \`FUN\_00122390\` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 未确认 | — |
| [0x122410](0x122410.c) | \`rtnl\_meta\_value\_alloc\_int\` | 功能未能确认；函数体调用了 FUN\_001220dc。 | 未确认 | — |
| [0x12243c](0x12243c.c) | \`rtnl\_meta\_value\_alloc\_var\` | 将调用转交给 FUN\_001220dc。 | 已注释 | — |
| [0x122454](0x122454.c) | \`rtnl\_meta\_value\_alloc\_id\` | 功能未能确认；检查条件 param\_2 &lt; 0x30。 | 未确认 | — |
| [0x1224a0](0x1224a0.c) | \`rtnl\_meta\_value\_put\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1224a4](0x1224a4.c) | \`FUN\_001224a4\` | 功能未能确认；可见对 rtnl\_ematch\_data、nla\_parse 的调用。 | 未确认 | — |
| [0x1225b8](0x1225b8.c) | \`rtnl\_ematch\_meta\_set\_lvalue\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x1225dc](0x1225dc.c) | \`rtnl\_ematch\_meta\_set\_rvalue\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122600](0x122600.c) | \`rtnl\_ematch\_meta\_set\_operand\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122624](0x122624.c) | \`FUN\_00122624\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12263c](0x12263c.c) | \`FUN\_0012263c\` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 未确认 | — |
| [0x12273c](0x12273c.c) | \`FUN\_0012273c\` | 功能未能确认；可见对 rtnl\_ematch\_data、calloc 的调用。 | 未确认 | — |
| [0x1227a8](0x1227a8.c) | \`rtnl\_ematch\_nbyte\_set\_offset\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x1227dc](0x1227dc.c) | \`rtnl\_ematch\_nbyte\_get\_offset\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x1227f4](0x1227f4.c) | \`rtnl\_ematch\_nbyte\_get\_layer\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122810](0x122810.c) | \`rtnl\_ematch\_nbyte\_set\_pattern\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x12285c](0x12285c.c) | \`rtnl\_ematch\_nbyte\_get\_pattern\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122874](0x122874.c) | \`rtnl\_ematch\_nbyte\_get\_len\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122890](0x122890.c) | \`FUN\_00122890\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1228a8](0x1228a8.c) | \`FUN\_001228a8\` | 功能未能确认；可见对 rtnl\_ematch\_data、nlmsg\_append 的调用。 | 未确认 | — |
| [0x122900](0x122900.c) | \`FUN\_00122900\` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 未确认 | — |
| [0x1229e0](0x1229e0.c) | \`FUN\_001229e0\` | 功能未能确认；可见对 rtnl\_ematch\_data、calloc 的调用。 | 未确认 | — |
| [0x122a6c](0x122a6c.c) | \`rtnl\_ematch\_text\_set\_from\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122aa0](0x122aa0.c) | \`rtnl\_ematch\_text\_get\_from\_offset\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122ab8](0x122ab8.c) | \`rtnl\_ematch\_text\_get\_from\_layer\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122ad4](0x122ad4.c) | \`rtnl\_ematch\_text\_set\_to\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122b08](0x122b08.c) | \`rtnl\_ematch\_text\_get\_to\_offset\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122b20](0x122b20.c) | \`rtnl\_ematch\_text\_get\_to\_layer\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122b3c](0x122b3c.c) | \`rtnl\_ematch\_text\_set\_pattern\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122b80](0x122b80.c) | \`rtnl\_ematch\_text\_get\_pattern\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122b98](0x122b98.c) | \`rtnl\_ematch\_text\_get\_len\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122bb0](0x122bb0.c) | \`rtnl\_ematch\_text\_set\_algo\` | 功能未能确认；可见对 rtnl\_ematch\_data、strncpy 的调用。 | 未确认 | — |
| [0x122bd8](0x122bd8.c) | \`rtnl\_ematch\_text\_get\_algo\` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 未确认 | — |
| [0x122bf8](0x122bf8.c) | \`FUN\_00122bf8\` | 功能未能确认；可见对 nl\_data\_clone 的调用。 | 未确认 | — |
| [0x122c50](0x122c50.c) | \`FUN\_00122c50\` | 功能未能确认；可见对 nl\_data\_free 的调用。 | 未确认 | — |
| [0x122c78](0x122c78.c) | \`FUN\_00122c78\` | 功能未能确认；可见对 nla\_get\_u32、nl\_data\_alloc\_attr 的调用。 | 未确认 | — |
| [0x122d74](0x122d74.c) | \`FUN\_00122d74\` | 功能未能确认；可见对 nla\_put、nl\_data\_get\_size 的调用。 | 未确认 | — |
| [0x122eac](0x122eac.c) | \`FUN\_00122eac\` | 功能未能确认；可见对 rtnl\_tc\_handle2str、nl\_dump 的调用。 | 未确认 | — |
| [0x122f1c](0x122f1c.c) | \`rtnl\_fw\_set\_classid\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x122f5c](0x122f5c.c) | \`rtnl\_fw\_set\_mask\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x122f98](0x122f98.c) | \`nl\_police2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x122fa8](0x122fa8.c) | \`nl\_str2police\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x122fb8](0x122fb8.c) | \`FUN\_00122fb8\` | 功能未能确认；可见对 nl\_data\_alloc 的调用。 | 未确认 | — |
| [0x122ff0](0x122ff0.c) | \`FUN\_00122ff0\` | 功能未能确认；可见对 nl\_data\_clone、rtnl\_act\_alloc 的调用。 | 未确认 | — |
| [0x12309c](0x12309c.c) | \`FUN\_0012309c\` | 功能未能确认；可见对 rtnl\_act\_put\_all、nl\_data\_free 的调用。 | 未确认 | — |
| [0x1230e4](0x1230e4.c) | \`FUN\_001230e4\` | 功能未能确认；可见对 nla\_get\_u32、nl\_data\_alloc\_attr 的调用。 | 未确认 | — |
| [0x12329c](0x12329c.c) | \`FUN\_0012329c\` | 功能未能确认；可见对 nla\_put、nl\_data\_get\_size 的调用。 | 未确认 | — |
| [0x12347c](0x12347c.c) | \`FUN\_0012347c\` | 功能未能确认；可见对 rtnl\_tc\_handle2str、nl\_dump 的调用。 | 未确认 | — |
| [0x123540](0x123540.c) | \`rtnl\_u32\_set\_handle\` | 将调用转交给 rtnl\_tc\_set\_handle。 | 已注释 | — |
| [0x12354c](0x12354c.c) | \`rtnl\_u32\_set\_classid\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x12358c](0x12358c.c) | \`rtnl\_u32\_get\_classid\` | 功能未能确认；函数体调用了 FUN\_001477f8。 | 未确认 | — |
| [0x1235cc](0x1235cc.c) | \`rtnl\_u32\_set\_divisor\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x12360c](0x12360c.c) | \`rtnl\_u32\_set\_link\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x12364c](0x12364c.c) | \`rtnl\_u32\_set\_hashtable\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x12368c](0x12368c.c) | \`rtnl\_u32\_set\_hashmask\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x1236d0](0x1236d0.c) | \`rtnl\_u32\_set\_selector\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x123748](0x123748.c) | \`rtnl\_u32\_set\_cls\_terminal\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x123780](0x123780.c) | \`rtnl\_u32\_add\_action\` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_get 的调用。 | 未确认 | — |
| [0x1237e0](0x1237e0.c) | \`rtnl\_u32\_get\_action\` | 功能未能确认；函数体调用了 FUN\_001477f8。 | 未确认 | — |
| [0x12380c](0x12380c.c) | \`rtnl\_u32\_del\_action\` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_remove 的调用。 | 未确认 | — |
| [0x123894](0x123894.c) | \`rtnl\_u32\_set\_flags\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x1238e8](0x1238e8.c) | \`rtnl\_u32\_add\_key\` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_append 的调用。 | 未确认 | — |
| [0x123998](0x123998.c) | \`rtnl\_u32\_add\_mark\` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_alloc 的调用。 | 未确认 | — |
| [0x123a08](0x123a08.c) | \`rtnl\_u32\_del\_mark\` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_free 的调用。 | 未确认 | — |
| [0x123a64](0x123a64.c) | \`rtnl\_u32\_get\_key\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x123b08](0x123b08.c) | \`rtnl\_u32\_add\_key\_uint8\` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 未确认 | — |
| [0x123b30](0x123b30.c) | \`rtnl\_u32\_add\_key\_uint16\` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 未确认 | — |
| [0x123b68](0x123b68.c) | \`rtnl\_u32\_add\_key\_uint32\` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 未确认 | — |
| [0x123b78](0x123b78.c) | \`rtnl\_u32\_add\_key\_in\_addr\` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 未确认 | — |
| [0x123b94](0x123b94.c) | \`rtnl\_u32\_add\_key\_in6\_addr\` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 未确认 | — |
| [0x123c38](0x123c38.c) | \`FUN\_00123c38\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x123c9c](0x123c9c.c) | \`rtnl\_link\_info\_ops\_lookup\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x123cec](0x123cec.c) | \`rtnl\_link\_info\_ops\_put\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x123d00](0x123d00.c) | \`rtnl\_link\_register\_info\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x123de0](0x123de0.c) | \`rtnl\_link\_unregister\_info\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x123ed4](0x123ed4.c) | \`rtnl\_link\_af\_ops\_lookup\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x123f48](0x123f48.c) | \`rtnl\_link\_af\_ops\_put\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x123f5c](0x123f5c.c) | \`rtnl\_link\_af\_alloc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x124040](0x124040.c) | \`rtnl\_link\_af\_data\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1240b8](0x1240b8.c) | \`rtnl\_link\_af\_register\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x124190](0x124190.c) | \`rtnl\_link\_af\_unregister\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x12426c](0x12426c.c) | \`rtnl\_link\_af\_data\_compare\` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_lookup、rtnl\_link\_af\_ops\_put 的调用。 | 未确认 | — |
| [0x124318](0x124318.c) | \`FUN\_00124318\` | 功能未能确认；通过 lVar2 + 0x50 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x124348](0x124348.c) | \`rtnl\_link\_bond\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12438c](0x12438c.c) | \`rtnl\_link\_bond\_add\` | 功能未能确认；可见对 rtnl\_link\_bond\_alloc、rtnl\_link\_get\_name 的调用。 | 未确认 | — |
| [0x124414](0x124414.c) | \`rtnl\_link\_bond\_enslave\_ifindex\` | 功能未能确认；可见对 rtnl\_link\_bond\_alloc、rtnl\_link\_set\_ifindex 的调用。 | 未确认 | — |
| [0x1244cc](0x1244cc.c) | \`rtnl\_link\_bond\_enslave\` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_bond\_enslave\_ifindex 的调用。 | 未确认 | — |
| [0x124514](0x124514.c) | \`rtnl\_link\_bond\_release\_ifindex\` | 将调用转交给 rtnl\_link\_bond\_enslave\_ifindex。 | 已注释 | — |
| [0x124520](0x124520.c) | \`rtnl\_link\_bond\_release\` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_bond\_release\_ifindex 的调用。 | 未确认 | — |
| [0x124560](0x124560.c) | \`FUN\_00124560\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x12474c](0x12474c.c) | \`FUN\_0012474c\` | 将调用转交给 rtnl\_link\_af\_data。 | 已注释 | — |
| [0x124758](0x124758.c) | \`FUN\_00124758\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1249c0](0x1249c0.c) | \`FUN\_001249c0\` | 功能未能确认；可见对 LZCOUNT、nl\_dump 的调用。 | 未确认 | — |
| [0x124b50](0x124b50.c) | \`FUN\_00124b50\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x124b5c](0x124b5c.c) | \`FUN\_00124b5c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x124b94](0x124b94.c) | \`FUN\_00124b94\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x124c20](0x124c20.c) | \`FUN\_00124c20\` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 未确认 | 全局起始猜测 |
| [0x124df4](0x124df4.c) | \`rtnl\_link\_bridge\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x124e38](0x124e38.c) | \`rtnl\_link\_bridge\_add\` | 功能未能确认；可见对 rtnl\_link\_bridge\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x124ea0](0x124ea0.c) | \`rtnl\_link\_is\_bridge\` | 功能未能确认。 | 未确认 | — |
| [0x124ecc](0x124ecc.c) | \`rtnl\_link\_bridge\_has\_ext\_info\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge 的调用。 | 未确认 | — |
| [0x124f00](0x124f00.c) | \`rtnl\_link\_bridge\_set\_port\_state\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x124fb8](0x124fb8.c) | \`rtnl\_link\_bridge\_get\_port\_state\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x125044](0x125044.c) | \`rtnl\_link\_bridge\_set\_priority\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1250ec](0x1250ec.c) | \`rtnl\_link\_bridge\_get\_priority\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x125178](0x125178.c) | \`rtnl\_link\_bridge\_set\_cost\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x125220](0x125220.c) | \`rtnl\_link\_bridge\_get\_cost\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1252cc](0x1252cc.c) | \`rtnl\_link\_bridge\_unset\_flags\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x125380](0x125380.c) | \`rtnl\_link\_bridge\_set\_flags\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12543c](0x12543c.c) | \`FUN\_0012543c\` | 功能未能确认；可见对 nla\_get\_u8、rtnl\_link\_bridge\_set\_flags 的调用。 | 未确认 | — |
| [0x125484](0x125484.c) | \`FUN\_00125484\` | 功能未能确认；可见对 nla\_is\_nested、nla\_len 的调用。 | 未确认 | — |
| [0x125614](0x125614.c) | \`rtnl\_link\_bridge\_get\_flags\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1256a0](0x1256a0.c) | \`rtnl\_link\_bridge\_set\_self\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x125744](0x125744.c) | \`rtnl\_link\_bridge\_get\_hwmode\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1257f4](0x1257f4.c) | \`rtnl\_link\_bridge\_set\_hwmode\` | 功能未能确认；可见对 rtnl\_link\_bridge\_set\_self 的调用。 | 未确认 | — |
| [0x125854](0x125854.c) | \`rtnl\_link\_bridge\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x125864](0x125864.c) | \`rtnl\_link\_bridge\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x125874](0x125874.c) | \`rtnl\_link\_bridge\_portstate2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x125888](0x125888.c) | \`rtnl\_link\_bridge\_str2portstate\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x12589c](0x12589c.c) | \`rtnl\_link\_bridge\_hwmode2str\` | 将调用转交给 \_\_type2str。 | 已注释 | — |
| [0x1258b4](0x1258b4.c) | \`FUN\_001258b4\` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 未确认 | — |
| [0x125a08](0x125a08.c) | \`rtnl\_link\_bridge\_str2hwmode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x125a2c](0x125a2c.c) | \`rtnl\_link\_bridge\_pvid\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x125ac0](0x125ac0.c) | \`rtnl\_link\_bridge\_has\_vlan\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x125b80](0x125b80.c) | \`rtnl\_link\_bridge\_get\_port\_vlan\` | 功能未能确认；可见对 rtnl\_link\_is\_bridge 的调用。 | 未确认 | — |
| [0x125d74](0x125d74.c) | \`FUN\_00125d74\` | 功能未能确认；可见对 strcmp、nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x126404](0x126404.c) | \`FUN\_00126404\` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_put 的调用。 | 未确认 | — |
| [0x12643c](0x12643c.c) | \`FUN\_0012643c\` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_lookup、rtnl\_link\_af\_alloc 的调用。 | 未确认 | — |
| [0x126488](0x126488.c) | \`FUN\_00126488\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 未确认 | — |
| [0x12657c](0x12657c.c) | \`FUN\_0012657c\` | 功能未能确认；可见对 nla\_nest\_start、nla\_nest\_end 的调用。 | 未确认 | — |
| [0x1266a8](0x1266a8.c) | \`FUN\_001266a8\` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_lookup、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x126794](0x126794.c) | \`FUN\_00126794\` | 功能未能确认；可见对 nl\_addr\_clone、strdup 的调用。 | 未确认 | — |
| [0x1268a8](0x1268a8.c) | \`FUN\_001268a8\` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_link\_info\_ops\_put 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12693c](0x12693c.c) | \`FUN\_0012693c\` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_put、nl\_addr\_put 的调用。 | 未确认 | — |
| [0x1269c8](0x1269c8.c) | \`rtnl\_link\_info\_parse\` | 功能未能确认；可见对 nla\_strlcpy、nla\_data 的调用。 | 未确认 | — |
| [0x126e24](0x126e24.c) | \`rtnl\_link\_alloc\_cache\_flags\` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_set\_flags 的调用。 | 未确认 | — |
| [0x126eb8](0x126eb8.c) | \`rtnl\_link\_alloc\_cache\` | 将调用转交给 rtnl\_link\_alloc\_cache\_flags，不传入参数。 | 已注释 | — |
| [0x126ec0](0x126ec0.c) | \`rtnl\_link\_get\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x126f28](0x126f28.c) | \`FUN\_00126f28\` | 功能未能确认；可见对 \_\_nl\_cache\_mngt\_require、rtnl\_link\_get 的调用。 | 未确认 | — |
| [0x126f78](0x126f78.c) | \`rtnl\_link\_get\_by\_name\` | 功能未能确认；可见对 strcmp、nl\_object\_get 的调用。 | 未确认 | — |
| [0x126ff4](0x126ff4.c) | \`rtnl\_link\_build\_get\_request\` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x127128](0x127128.c) | \`rtnl\_link\_get\_kernel\` | 功能未能确认；可见对 rtnl\_link\_build\_get\_request、nl\_send\_auto 的调用。 | 未确认 | — |
| [0x127214](0x127214.c) | \`rtnl\_link\_fill\_info\` | 功能未能确认；可见对 nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | — |
| [0x127524](0x127524.c) | \`FUN\_00127524\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 未确认 | — |
| [0x1276b0](0x1276b0.c) | \`rtnl\_link\_build\_add\_request\` | 功能未能确认；函数体调用了 FUN\_00127524。 | 未确认 | — |
| [0x1276fc](0x1276fc.c) | \`rtnl\_link\_add\` | 功能未能确认；可见对 rtnl\_link\_build\_add\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x127738](0x127738.c) | \`rtnl\_link\_build\_change\_request\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x127878](0x127878.c) | \`rtnl\_link\_change\` | 功能未能确认；可见对 rtnl\_link\_build\_change\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x12791c](0x12791c.c) | \`rtnl\_link\_build\_delete\_request\` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x127a28](0x127a28.c) | \`rtnl\_link\_delete\` | 功能未能确认；可见对 rtnl\_link\_build\_delete\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x127a60](0x127a60.c) | \`rtnl\_link\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x127a70](0x127a70.c) | \`rtnl\_link\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x127a74](0x127a74.c) | \`rtnl\_link\_i2name\` | 功能未能确认；可见对 rtnl\_link\_get、strncpy 的调用。 | 未确认 | — |
| [0x127acc](0x127acc.c) | \`rtnl\_link\_name2i\` | 功能未能确认；可见对 rtnl\_link\_get\_by\_name、rtnl\_link\_put 的调用。 | 未确认 | — |
| [0x127b00](0x127b00.c) | \`rtnl\_link\_set\_name\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x127b34](0x127b34.c) | \`rtnl\_link\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x127b48](0x127b48.c) | \`rtnl\_link\_set\_group\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x464 处的操作。 | 未确认 | — |
| [0x127b5c](0x127b5c.c) | \`rtnl\_link\_get\_group\` | 读取并返回 param\_1 偏移 0x464 处的字段。 | 已注释 | — |
| [0x127b64](0x127b64.c) | \`rtnl\_link\_set\_addr\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x127ba8](0x127ba8.c) | \`rtnl\_link\_get\_addr\` | 功能未能确认。 | 未确认 | — |
| [0x127bc0](0x127bc0.c) | \`rtnl\_link\_set\_broadcast\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x127c04](0x127c04.c) | \`rtnl\_link\_get\_broadcast\` | 功能未能确认。 | 未确认 | — |
| [0x127c1c](0x127c1c.c) | \`rtnl\_link\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x127c44](0x127c44.c) | \`rtnl\_link\_unset\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x127c6c](0x127c6c.c) | \`rtnl\_link\_get\_flags\` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x127c74](0x127c74.c) | \`rtnl\_link\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x127ce0](0x127ce0.c) | \`rtnl\_link\_get\_family\` | 功能未能确认。 | 未确认 | — |
| [0x127cf8](0x127cf8.c) | \`rtnl\_link\_set\_arptype\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 未确认 | — |
| [0x127d0c](0x127d0c.c) | \`rtnl\_link\_get\_arptype\` | 功能未能确认。 | 未确认 | — |
| [0x127d24](0x127d24.c) | \`rtnl\_link\_set\_ifindex\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x127d38](0x127d38.c) | \`rtnl\_link\_get\_ifindex\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x127d40](0x127d40.c) | \`rtnl\_link\_set\_mtu\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 未确认 | — |
| [0x127d54](0x127d54.c) | \`rtnl\_link\_get\_mtu\` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x127d5c](0x127d5c.c) | \`rtnl\_link\_set\_txqlen\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x127d70](0x127d70.c) | \`rtnl\_link\_get\_txqlen\` | 功能未能确认。 | 未确认 | — |
| [0x127d88](0x127d88.c) | \`rtnl\_link\_set\_link\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x127d9c](0x127d9c.c) | \`rtnl\_link\_get\_link\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x127da4](0x127da4.c) | \`rtnl\_link\_set\_link\_netnsid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 100 处的操作。 | 未确认 | — |
| [0x127dbc](0x127dbc.c) | \`rtnl\_link\_get\_link\_netnsid\` | 功能未能确认。 | 未确认 | — |
| [0x127ddc](0x127ddc.c) | \`rtnl\_link\_set\_master\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x127df0](0x127df0.c) | \`rtnl\_link\_get\_master\` | 读取并返回 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x127df8](0x127df8.c) | \`rtnl\_link\_set\_carrier\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x468 处的操作。 | 未确认 | — |
| [0x127e0c](0x127e0c.c) | \`rtnl\_link\_get\_carrier\` | 读取并返回 param\_1 偏移 0x468 处的字段。 | 已注释 | — |
| [0x127e14](0x127e14.c) | \`rtnl\_link\_get\_carrier\_changes\` | 功能未能确认。 | 未确认 | — |
| [0x127e38](0x127e38.c) | \`rtnl\_link\_set\_operstate\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2d0 处的操作。 | 未确认 | — |
| [0x127e4c](0x127e4c.c) | \`rtnl\_link\_get\_operstate\` | 读取并返回 param\_1 偏移 0x2d0 处的字段。 | 已注释 | — |
| [0x127e54](0x127e54.c) | \`rtnl\_link\_set\_linkmode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2d1 处的操作。 | 未确认 | — |
| [0x127e68](0x127e68.c) | \`rtnl\_link\_get\_linkmode\` | 读取并返回 param\_1 偏移 0x2d1 处的字段。 | 已注释 | — |
| [0x127e70](0x127e70.c) | \`rtnl\_link\_get\_ifalias\` | 读取并返回 param\_1 偏移 0x448 处的字段。 | 已注释 | — |
| [0x127e78](0x127e78.c) | \`rtnl\_link\_set\_ifalias\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x127ecc](0x127ecc.c) | \`rtnl\_link\_set\_qdisc\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x127f00](0x127f00.c) | \`rtnl\_link\_get\_qdisc\` | 功能未能确认。 | 未确认 | — |
| [0x127f14](0x127f14.c) | \`rtnl\_link\_get\_num\_vf\` | 功能未能确认。 | 未确认 | — |
| [0x127f34](0x127f34.c) | \`rtnl\_link\_get\_stat\` | 功能未能确认；检查条件 param\_2 &lt; 0x40。 | 未确认 | — |
| [0x127f50](0x127f50.c) | \`rtnl\_link\_set\_stat\` | 功能未能确认；检查条件 param\_2 &lt; 0x40。 | 未确认 | — |
| [0x127f70](0x127f70.c) | \`rtnl\_link\_set\_type\` | 功能未能确认；可见对 strdup、rtnl\_link\_info\_ops\_lookup 的调用。 | 未确认 | — |
| [0x128528](0x128528.c) | \`rtnl\_link\_get\_type\` | 读取并返回 param\_1 偏移 0x2d8 处的字段。 | 已注释 | — |
| [0x128530](0x128530.c) | \`rtnl\_link\_set\_promiscuity\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x450 处的操作。 | 未确认 | — |
| [0x128544](0x128544.c) | \`rtnl\_link\_get\_promiscuity\` | 读取并返回 param\_1 偏移 0x450 处的字段。 | 已注释 | — |
| [0x12854c](0x12854c.c) | \`rtnl\_link\_set\_num\_tx\_queues\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x454 处的操作。 | 未确认 | — |
| [0x128560](0x128560.c) | \`rtnl\_link\_get\_num\_tx\_queues\` | 读取并返回 param\_1 偏移 0x454 处的字段。 | 已注释 | — |
| [0x128568](0x128568.c) | \`rtnl\_link\_set\_num\_rx\_queues\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x458 处的操作。 | 未确认 | — |
| [0x12857c](0x12857c.c) | \`rtnl\_link\_get\_num\_rx\_queues\` | 读取并返回 param\_1 偏移 0x458 处的字段。 | 已注释 | — |
| [0x128584](0x128584.c) | \`rtnl\_link\_get\_gso\_max\_segs\` | 功能未能确认。 | 未确认 | — |
| [0x1285a8](0x1285a8.c) | \`rtnl\_link\_get\_gso\_max\_size\` | 功能未能确认。 | 未确认 | — |
| [0x1285cc](0x1285cc.c) | \`rtnl\_link\_get\_phys\_port\_id\` | 读取并返回 param\_1 偏移 0x478 处的字段。 | 已注释 | — |
| [0x1285d4](0x1285d4.c) | \`rtnl\_link\_get\_phys\_port\_name\` | 返回表达式 param\_1 + 0x480 的值。 | 已注释 | — |
| [0x1285dc](0x1285dc.c) | \`rtnl\_link\_get\_phys\_switch\_id\` | 读取并返回 param\_1 偏移 0x490 处的字段。 | 已注释 | — |
| [0x1285e4](0x1285e4.c) | \`rtnl\_link\_set\_ns\_fd\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x498 处的操作。 | 未确认 | — |
| [0x1285f8](0x1285f8.c) | \`rtnl\_link\_get\_ns\_fd\` | 读取并返回 param\_1 偏移 0x498 处的字段。 | 已注释 | — |
| [0x128600](0x128600.c) | \`rtnl\_link\_set\_ns\_pid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x49c 处的操作。 | 未确认 | — |
| [0x128614](0x128614.c) | \`rtnl\_link\_get\_ns\_pid\` | 读取并返回 param\_1 偏移 0x49c 处的字段。 | 已注释 | — |
| [0x12861c](0x12861c.c) | \`rtnl\_link\_enslave\_ifindex\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_ifindex 的调用。 | 未确认 | — |
| [0x1286d4](0x1286d4.c) | \`rtnl\_link\_enslave\` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_enslave\_ifindex 的调用。 | 未确认 | — |
| [0x12871c](0x12871c.c) | \`rtnl\_link\_release\_ifindex\` | 将调用转交给 rtnl\_link\_enslave\_ifindex。 | 已注释 | — |
| [0x128728](0x128728.c) | \`rtnl\_link\_release\` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_release\_ifindex 的调用。 | 未确认 | — |
| [0x128754](0x128754.c) | \`rtnl\_link\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x128768](0x128768.c) | \`FUN\_00128768\` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_llproto2str 的调用。 | 未确认 | — |
| [0x128998](0x128998.c) | \`rtnl\_link\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x1289ac](0x1289ac.c) | \`rtnl\_link\_stat2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x1289c0](0x1289c0.c) | \`rtnl\_link\_str2stat\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x1289d4](0x1289d4.c) | \`rtnl\_link\_operstate2str\` | 将调用转交给 \_\_type2str。 | 已注释 | — |
| [0x1289ec](0x1289ec.c) | \`rtnl\_link\_str2operstate\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x128a00](0x128a00.c) | \`rtnl\_link\_mode2str\` | 将调用转交给 \_\_type2str。 | 已注释 | — |
| [0x128a18](0x128a18.c) | \`rtnl\_link\_str2mode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x128a2c](0x128a2c.c) | \`rtnl\_link\_carrier2str\` | 将调用转交给 \_\_type2str。 | 已注释 | — |
| [0x128a44](0x128a44.c) | \`FUN\_00128a44\` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 未确认 | — |
| [0x128cb4](0x128cb4.c) | \`FUN\_00128cb4\` | 功能未能确认；可见对 nl\_dump\_line、nl\_cancel\_down\_bytes 的调用。 | 未确认 | — |
| [0x128e60](0x128e60.c) | \`rtnl\_link\_str2carrier\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x128e74](0x128e74.c) | \`rtnl\_link\_has\_vf\_list\` | 返回表达式 \*(ulong \*)(param\_1 + 0x30) &gt;&gt; 0x21 &amp; 1 的值。 | 已注释 | — |
| [0x128e80](0x128e80.c) | \`rtnl\_link\_set\_vf\_list\` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list 的调用。 | 未确认 | — |
| [0x128eb0](0x128eb0.c) | \`rtnl\_link\_unset\_vf\_list\` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list 的调用。 | 未确认 | — |
| [0x128ee0](0x128ee0.c) | \`rtnl\_link\_set\_info\_type\` | 将调用转交给 rtnl\_link\_set\_type，不传入参数。 | 已注释 | — |
| [0x128ee4](0x128ee4.c) | \`rtnl\_link\_get\_info\_type\` | 将调用转交给 rtnl\_link\_get\_type，不传入参数。 | 已注释 | — |
| [0x128ee8](0x128ee8.c) | \`rtnl\_link\_set\_weight\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6c 处的操作。 | 未确认 | — |
| [0x128efc](0x128efc.c) | \`rtnl\_link\_get\_weight\` | 读取并返回 param\_1 偏移 0x6c 处的字段。 | 已注释 | — |
| [0x128f04](0x128f04.c) | \`FUN\_00128f04\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x128f78](0x128f78.c) | \`FUN\_00128f78\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x128fa0](0x128fa0.c) | \`FUN\_00128fa0\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x1290cc](0x1290cc.c) | \`FUN\_001290cc\` | 功能未能确认；可见对 rtnl\_link\_set\_type、memcpy 的调用。 | 未确认 | — |
| [0x129134](0x129134.c) | \`FUN\_00129134\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x129160](0x129160.c) | \`FUN\_00129160\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12919c](0x12919c.c) | \`FUN\_0012919c\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x129338](0x129338.c) | \`rtnl\_link\_is\_can\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x129370](0x129370.c) | \`rtnl\_link\_can\_restart\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1293fc](0x1293fc.c) | \`rtnl\_link\_can\_freq\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1294a4](0x1294a4.c) | \`rtnl\_link\_can\_state\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12953c](0x12953c.c) | \`rtnl\_link\_can\_berr\_rx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1295d0](0x1295d0.c) | \`rtnl\_link\_can\_berr\_tx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129664](0x129664.c) | \`rtnl\_link\_can\_berr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12970c](0x12970c.c) | \`rtnl\_link\_can\_get\_bt\_const\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1297c8](0x1297c8.c) | \`rtnl\_link\_can\_get\_bittiming\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12987c](0x12987c.c) | \`rtnl\_link\_can\_set\_bittiming\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12992c](0x12992c.c) | \`rtnl\_link\_can\_get\_bitrate\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1299d4](0x1299d4.c) | \`rtnl\_link\_can\_set\_bitrate\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129a68](0x129a68.c) | \`rtnl\_link\_can\_get\_sample\_point\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129b10](0x129b10.c) | \`rtnl\_link\_can\_set\_sample\_point\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129ba4](0x129ba4.c) | \`rtnl\_link\_can\_get\_restart\_ms\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129c4c](0x129c4c.c) | \`rtnl\_link\_can\_set\_restart\_ms\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129ce0](0x129ce0.c) | \`rtnl\_link\_can\_get\_ctrlmode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129d88](0x129d88.c) | \`rtnl\_link\_can\_set\_ctrlmode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129e30](0x129e30.c) | \`rtnl\_link\_can\_unset\_ctrlmode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x129ed8](0x129ed8.c) | \`rtnl\_link\_can\_ctrlmode2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x129ee8](0x129ee8.c) | \`FUN\_00129ee8\` | 功能未能确认；可见对 rtnl\_link\_can\_ctrlmode2str、nl\_dump 的调用。 | 未确认 | — |
| [0x12a11c](0x12a11c.c) | \`FUN\_0012a11c\` | 功能未能确认；可见对 rtnl\_link\_can\_ctrlmode2str、nl\_dump 的调用。 | 未确认 | — |
| [0x12a17c](0x12a17c.c) | \`rtnl\_link\_can\_str2ctrlmode\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x12a18c](0x12a18c.c) | \`FUN\_0012a18c\` | 功能未能确认；可见对 nl\_dump、nl\_cancel\_down\_bytes 的调用。 | 未确认 | — |
| [0x12a554](0x12a554.c) | \`FUN\_0012a554\` | 功能未能确认；可见对 nla\_parse\_nested、nla\_len 的调用。 | 未确认 | — |
| [0x12a728](0x12a728.c) | \`FUN\_0012a728\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12a750](0x12a750.c) | \`FUN\_0012a750\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12a788](0x12a788.c) | \`rtnl\_link\_inet6\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x12a798](0x12a798.c) | \`rtnl\_link\_inet6\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x12a7a8](0x12a7a8.c) | \`rtnl\_link\_inet6\_addrgenmode2str\` | 将调用转交给 \_\_type2str。 | 已注释 | — |
| [0x12a7c0](0x12a7c0.c) | \`FUN\_0012a7c0\` | 功能未能确认；可见对 nl\_size2str、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x12aaa4](0x12aaa4.c) | \`rtnl\_link\_inet6\_str2addrgenmode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x12aac8](0x12aac8.c) | \`rtnl\_link\_inet6\_get\_flags\` | 功能未能确认；可见对 rtnl\_link\_af\_data 的调用。 | 未确认 | — |
| [0x12ab08](0x12ab08.c) | \`rtnl\_link\_inet6\_set\_flags\` | 功能未能确认；可见对 rtnl\_link\_af\_alloc 的调用。 | 未确认 | — |
| [0x12ab44](0x12ab44.c) | \`rtnl\_link\_inet6\_get\_token\` | 功能未能确认；可见对 rtnl\_link\_af\_data、nl\_addr\_build 的调用。 | 未确认 | — |
| [0x12abb0](0x12abb0.c) | \`rtnl\_link\_inet6\_set\_token\` | 功能未能确认；可见对 nl\_addr\_get\_family、nl\_addr\_get\_len 的调用。 | 未确认 | — |
| [0x12ac2c](0x12ac2c.c) | \`rtnl\_link\_inet6\_get\_addr\_gen\_mode\` | 功能未能确认；可见对 rtnl\_link\_af\_data 的调用。 | 未确认 | — |
| [0x12ac7c](0x12ac7c.c) | \`rtnl\_link\_inet6\_set\_addr\_gen\_mode\` | 功能未能确认；可见对 rtnl\_link\_af\_alloc 的调用。 | 未确认 | — |
| [0x12acb8](0x12acb8.c) | \`FUN\_0012acb8\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x12ad5c](0x12ad5c.c) | \`FUN\_0012ad5c\` | 功能未能确认；可见对 nla\_parse\_nested、nla\_len 的调用。 | 未确认 | — |
| [0x12ae0c](0x12ae0c.c) | \`FUN\_0012ae0c\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x12ae18](0x12ae18.c) | \`FUN\_0012ae18\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12ae50](0x12ae50.c) | \`rtnl\_link\_inet\_devconf2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x12ae60](0x12ae60.c) | \`FUN\_0012ae60\` | 功能未能确认；可见对 nl\_dump\_line、rtnl\_link\_inet\_devconf2str 的调用。 | 未确认 | — |
| [0x12af70](0x12af70.c) | \`rtnl\_link\_inet\_str2devconf\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x12af80](0x12af80.c) | \`rtnl\_link\_inet\_get\_conf\` | 功能未能确认；可见对 rtnl\_link\_af\_data 的调用。 | 未确认 | — |
| [0x12afe8](0x12afe8.c) | \`rtnl\_link\_inet\_set\_conf\` | 功能未能确认；可见对 rtnl\_link\_af\_alloc 的调用。 | 未确认 | — |
| [0x12b048](0x12b048.c) | \`FUN\_0012b048\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12b070](0x12b070.c) | \`FUN\_0012b070\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x12b244](0x12b244.c) | \`FUN\_0012b244\` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 未确认 | — |
| [0x12b494](0x12b494.c) | \`FUN\_0012b494\` | 功能未能确认；可见对 rtnl\_link\_set\_type、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12b534](0x12b534.c) | \`FUN\_0012b534\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12b554](0x12b554.c) | \`FUN\_0012b554\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12b590](0x12b590.c) | \`FUN\_0012b590\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x12b740](0x12b740.c) | \`rtnl\_link\_ip6\_tnl\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12b784](0x12b784.c) | \`rtnl\_link\_is\_ip6\_tnl\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12b7bc](0x12b7bc.c) | \`rtnl\_link\_ip6\_tnl\_add\` | 功能未能确认；可见对 rtnl\_link\_ip6\_tnl\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x12b824](0x12b824.c) | \`rtnl\_link\_ip6\_tnl\_set\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12b8b8](0x12b8b8.c) | \`rtnl\_link\_ip6\_tnl\_get\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12b93c](0x12b93c.c) | \`rtnl\_link\_ip6\_tnl\_set\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12b9d4](0x12b9d4.c) | \`rtnl\_link\_ip6\_tnl\_get\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12ba60](0x12ba60.c) | \`rtnl\_link\_ip6\_tnl\_set\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12baf8](0x12baf8.c) | \`rtnl\_link\_ip6\_tnl\_get\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bb84](0x12bb84.c) | \`rtnl\_link\_ip6\_tnl\_set\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bc1c](0x12bc1c.c) | \`rtnl\_link\_ip6\_tnl\_get\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bca0](0x12bca0.c) | \`rtnl\_link\_ip6\_tnl\_set\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bd38](0x12bd38.c) | \`rtnl\_link\_ip6\_tnl\_get\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bdbc](0x12bdbc.c) | \`rtnl\_link\_ip6\_tnl\_set\_encaplimit\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12be54](0x12be54.c) | \`rtnl\_link\_ip6\_tnl\_get\_encaplimit\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bed8](0x12bed8.c) | \`rtnl\_link\_ip6\_tnl\_set\_flowinfo\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bf6c](0x12bf6c.c) | \`rtnl\_link\_ip6\_tnl\_get\_flowinfo\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12bff0](0x12bff0.c) | \`rtnl\_link\_ip6\_tnl\_set\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12c084](0x12c084.c) | \`rtnl\_link\_ip6\_tnl\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12c108](0x12c108.c) | \`rtnl\_link\_ip6\_tnl\_set\_proto\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12c1a0](0x12c1a0.c) | \`rtnl\_link\_ip6\_tnl\_get\_proto\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12c224](0x12c224.c) | \`FUN\_0012c224\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12c24c](0x12c24c.c) | \`FUN\_0012c24c\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x12c44c](0x12c44c.c) | \`FUN\_0012c44c\` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 未确认 | — |
| [0x12c6d8](0x12c6d8.c) | \`FUN\_0012c6d8\` | 功能未能确认；可见对 rtnl\_link\_set\_type、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12c77c](0x12c77c.c) | \`FUN\_0012c77c\` | 功能未能确认；可见对 rtnl\_link\_set\_type、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12c824](0x12c824.c) | \`FUN\_0012c824\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12c83c](0x12c83c.c) | \`FUN\_0012c83c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12c878](0x12c878.c) | \`FUN\_0012c878\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ca3c](0x12ca3c.c) | \`rtnl\_link\_ipgre\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12ca80](0x12ca80.c) | \`rtnl\_link\_is\_ipgre\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12cab8](0x12cab8.c) | \`rtnl\_link\_ipgre\_add\` | 功能未能确认；可见对 rtnl\_link\_ipgre\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x12cb20](0x12cb20.c) | \`rtnl\_link\_ipgretap\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12cb64](0x12cb64.c) | \`rtnl\_link\_is\_ipgretap\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12cb9c](0x12cb9c.c) | \`rtnl\_link\_ipgretap\_add\` | 功能未能确认；可见对 rtnl\_link\_ipgretap\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x12cc04](0x12cc04.c) | \`rtnl\_link\_ipgre\_set\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12cca4](0x12cca4.c) | \`rtnl\_link\_ipgre\_get\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12cd34](0x12cd34.c) | \`rtnl\_link\_ipgre\_set\_iflags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12cdd8](0x12cdd8.c) | \`rtnl\_link\_ipgre\_get\_iflags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12ce68](0x12ce68.c) | \`rtnl\_link\_ipgre\_set\_oflags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12cf0c](0x12cf0c.c) | \`rtnl\_link\_ipgre\_get\_oflags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12cf9c](0x12cf9c.c) | \`rtnl\_link\_ipgre\_set\_ikey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d03c](0x12d03c.c) | \`rtnl\_link\_ipgre\_get\_ikey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d0cc](0x12d0cc.c) | \`rtnl\_link\_ipgre\_set\_okey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d16c](0x12d16c.c) | \`rtnl\_link\_ipgre\_get\_okey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d1fc](0x12d1fc.c) | \`rtnl\_link\_ipgre\_set\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d29c](0x12d29c.c) | \`rtnl\_link\_ipgre\_get\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d32c](0x12d32c.c) | \`rtnl\_link\_ipgre\_set\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d3c8](0x12d3c8.c) | \`rtnl\_link\_ipgre\_get\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d458](0x12d458.c) | \`rtnl\_link\_ipgre\_set\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d4fc](0x12d4fc.c) | \`rtnl\_link\_ipgre\_get\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d58c](0x12d58c.c) | \`rtnl\_link\_ipgre\_set\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d630](0x12d630.c) | \`rtnl\_link\_ipgre\_get\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d6c0](0x12d6c0.c) | \`rtnl\_link\_ipgre\_set\_pmtudisc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d764](0x12d764.c) | \`rtnl\_link\_ipgre\_get\_pmtudisc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12d7f4](0x12d7f4.c) | \`rtnl\_link\_get\_pmtudisc\` | 将调用转交给 rtnl\_link\_ipgre\_get\_pmtudisc，不传入参数。 | 已注释 | — |
| [0x12d7f8](0x12d7f8.c) | \`FUN\_0012d7f8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12d820](0x12d820.c) | \`FUN\_0012d820\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x12d97c](0x12d97c.c) | \`FUN\_0012d97c\` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 未确认 | — |
| [0x12db58](0x12db58.c) | \`FUN\_0012db58\` | 功能未能确认；可见对 rtnl\_link\_set\_type、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12dbfc](0x12dbfc.c) | \`FUN\_0012dbfc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12dc14](0x12dc14.c) | \`FUN\_0012dc14\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12dc50](0x12dc50.c) | \`FUN\_0012dc50\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x12dda4](0x12dda4.c) | \`rtnl\_link\_ipip\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12dde8](0x12dde8.c) | \`rtnl\_link\_is\_ipip\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12de20](0x12de20.c) | \`rtnl\_link\_ipip\_add\` | 功能未能确认；可见对 rtnl\_link\_ipip\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x12de88](0x12de88.c) | \`rtnl\_link\_ipip\_set\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12df1c](0x12df1c.c) | \`rtnl\_link\_ipip\_get\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12dfa0](0x12dfa0.c) | \`rtnl\_link\_ipip\_set\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e034](0x12e034.c) | \`rtnl\_link\_ipip\_get\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e0b8](0x12e0b8.c) | \`rtnl\_link\_ipip\_set\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e148](0x12e148.c) | \`rtnl\_link\_ipip\_get\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e1cc](0x12e1cc.c) | \`rtnl\_link\_ipip\_set\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e264](0x12e264.c) | \`rtnl\_link\_ipip\_get\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e2e8](0x12e2e8.c) | \`rtnl\_link\_ipip\_set\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e380](0x12e380.c) | \`rtnl\_link\_ipip\_get\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e404](0x12e404.c) | \`rtnl\_link\_ipip\_set\_pmtudisc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e49c](0x12e49c.c) | \`rtnl\_link\_ipip\_get\_pmtudisc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e520](0x12e520.c) | \`FUN\_0012e520\` | 功能未能确认；可见对 rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12e578](0x12e578.c) | \`FUN\_0012e578\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12e5a0](0x12e5a0.c) | \`FUN\_0012e5a0\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x12e61c](0x12e61c.c) | \`FUN\_0012e61c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12e630](0x12e630.c) | \`FUN\_0012e630\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12e66c](0x12e66c.c) | \`FUN\_0012e66c\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e730](0x12e730.c) | \`rtnl\_link\_ipvlan\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12e774](0x12e774.c) | \`rtnl\_link\_is\_ipvlan\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12e7ac](0x12e7ac.c) | \`rtnl\_link\_ipvlan\_set\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e844](0x12e844.c) | \`rtnl\_link\_ipvlan\_get\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12e8e0](0x12e8e0.c) | \`rtnl\_link\_ipvlan\_mode2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x12e944](0x12e944.c) | \`rtnl\_link\_ipvlan\_str2mode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x12e954](0x12e954.c) | \`FUN\_0012e954\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12e97c](0x12e97c.c) | \`FUN\_0012e97c\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x12eab0](0x12eab0.c) | \`FUN\_0012eab0\` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 未确认 | — |
| [0x12ec60](0x12ec60.c) | \`FUN\_0012ec60\` | 功能未能确认；可见对 rtnl\_link\_set\_type、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12ed04](0x12ed04.c) | \`FUN\_0012ed04\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12ed1c](0x12ed1c.c) | \`FUN\_0012ed1c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12ed58](0x12ed58.c) | \`FUN\_0012ed58\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ee90](0x12ee90.c) | \`rtnl\_link\_ipvti\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x12eed4](0x12eed4.c) | \`rtnl\_link\_is\_ipvti\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12ef0c](0x12ef0c.c) | \`rtnl\_link\_ipvti\_add\` | 功能未能确认；可见对 rtnl\_link\_ipvti\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x12ef74](0x12ef74.c) | \`rtnl\_link\_ipvti\_set\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f008](0x12f008.c) | \`rtnl\_link\_ipvti\_get\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f08c](0x12f08c.c) | \`rtnl\_link\_ipvti\_set\_ikey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f120](0x12f120.c) | \`rtnl\_link\_ipvti\_get\_ikey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f1a4](0x12f1a4.c) | \`rtnl\_link\_ipvti\_set\_okey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f238](0x12f238.c) | \`rtnl\_link\_ipvti\_get\_okey\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f2bc](0x12f2bc.c) | \`rtnl\_link\_ipvti\_set\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f350](0x12f350.c) | \`rtnl\_link\_ipvti\_get\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f3d4](0x12f3d4.c) | \`rtnl\_link\_ipvti\_set\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f464](0x12f464.c) | \`rtnl\_link\_ipvti\_get\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12f894](0x12f894.c) | \`FUN\_0012f894\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12f8bc](0x12f8bc.c) | \`FUN\_0012f8bc\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x12fb30](0x12fb30.c) | \`FUN\_0012fb30\` | 功能未能确认；可见对 rtnl\_link\_set\_type、memcpy 的调用。 | 未确认 | — |
| [0x12fc94](0x12fc94.c) | \`FUN\_0012fc94\` | 功能未能确认；可见将 0x80020001000001 写入 lVar2 偏移 0x18 处的操作。 | 未确认 | — |
| [0x12fd10](0x12fd10.c) | \`FUN\_0012fd10\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ff10](0x12ff10.c) | \`FUN\_0012ff10\` | 功能未能确认；可见对 sprintf、nl\_dump 的调用。 | 未确认 | — |
| [0x130060](0x130060.c) | \`rtnl\_link\_macsec\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x1300a4](0x1300a4.c) | \`rtnl\_link\_macsec\_set\_sci\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130138](0x130138.c) | \`rtnl\_link\_macsec\_get\_sci\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1301d8](0x1301d8.c) | \`rtnl\_link\_macsec\_set\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130270](0x130270.c) | \`rtnl\_link\_macsec\_get\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130310](0x130310.c) | \`rtnl\_link\_macsec\_set\_cipher\_suite\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1303a4](0x1303a4.c) | \`rtnl\_link\_macsec\_get\_cipher\_suite\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130444](0x130444.c) | \`rtnl\_link\_macsec\_set\_icv\_len\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1304ec](0x1304ec.c) | \`rtnl\_link\_macsec\_get\_icv\_len\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13058c](0x13058c.c) | \`rtnl\_link\_macsec\_set\_protect\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130634](0x130634.c) | \`rtnl\_link\_macsec\_get\_protect\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1306d4](0x1306d4.c) | \`rtnl\_link\_macsec\_set\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13077c](0x13077c.c) | \`rtnl\_link\_macsec\_get\_encrypt\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13081c](0x13081c.c) | \`rtnl\_link\_macsec\_set\_encoding\_sa\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1308c4](0x1308c4.c) | \`rtnl\_link\_macsec\_get\_encoding\_sa\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130964](0x130964.c) | \`rtnl\_link\_macsec\_set\_validation\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130a08](0x130a08.c) | \`rtnl\_link\_macsec\_get\_validation\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130aa8](0x130aa8.c) | \`rtnl\_link\_macsec\_set\_replay\_protect\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130b50](0x130b50.c) | \`rtnl\_link\_macsec\_get\_replay\_protect\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130bf0](0x130bf0.c) | \`rtnl\_link\_macsec\_set\_window\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130c84](0x130c84.c) | \`rtnl\_link\_macsec\_get\_window\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130d24](0x130d24.c) | \`rtnl\_link\_macsec\_set\_send\_sci\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130dcc](0x130dcc.c) | \`rtnl\_link\_macsec\_get\_send\_sci\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130e6c](0x130e6c.c) | \`rtnl\_link\_macsec\_set\_end\_station\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130f14](0x130f14.c) | \`rtnl\_link\_macsec\_get\_end\_station\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x130fb4](0x130fb4.c) | \`rtnl\_link\_macsec\_set\_scb\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13105c](0x13105c.c) | \`rtnl\_link\_macsec\_get\_scb\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1310fc](0x1310fc.c) | \`FUN\_001310fc\` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 未确认 | — |
| [0x131158](0x131158.c) | \`FUN\_00131158\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x1312b8](0x1312b8.c) | \`FUN\_001312b8\` | 功能未能确认；可见对 rtnl\_link\_set\_type、calloc 的调用。 | 未确认 | — |
| [0x131380](0x131380.c) | \`FUN\_00131380\` | 功能未能确认；可见对 calloc、nl\_addr\_put 的调用。 | 未确认 | — |
| [0x131404](0x131404.c) | \`FUN\_00131404\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x1315bc](0x1315bc.c) | \`rtnl\_link\_macvlan\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x131600](0x131600.c) | \`rtnl\_link\_is\_macvlan\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x131638](0x131638.c) | \`rtnl\_link\_macvlan\_set\_mode\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_put 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131720](0x131720.c) | \`rtnl\_link\_macvlan\_get\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1317b4](0x1317b4.c) | \`rtnl\_link\_macvlan\_set\_macmode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131860](0x131860.c) | \`rtnl\_link\_macvlan\_get\_macmode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13190c](0x13190c.c) | \`rtnl\_link\_macvlan\_set\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1319ac](0x1319ac.c) | \`rtnl\_link\_macvlan\_unset\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131a4c](0x131a4c.c) | \`rtnl\_link\_macvlan\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131ad0](0x131ad0.c) | \`rtnl\_link\_macvlan\_count\_macaddr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131b7c](0x131b7c.c) | \`rtnl\_link\_macvlan\_get\_macaddr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131c38](0x131c38.c) | \`rtnl\_link\_macvlan\_add\_macaddr\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131d5c](0x131d5c.c) | \`rtnl\_link\_macvlan\_del\_macaddr\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131eb8](0x131eb8.c) | \`rtnl\_link\_macvtap\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x131efc](0x131efc.c) | \`rtnl\_link\_is\_macvtap\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x131f34](0x131f34.c) | \`rtnl\_link\_macvtap\_set\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x131fcc](0x131fcc.c) | \`rtnl\_link\_macvtap\_get\_mode\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x132064](0x132064.c) | \`rtnl\_link\_macvtap\_set\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x132108](0x132108.c) | \`rtnl\_link\_macvtap\_unset\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1321ac](0x1321ac.c) | \`rtnl\_link\_macvtap\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x132234](0x132234.c) | \`rtnl\_link\_macvlan\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x132244](0x132244.c) | \`rtnl\_link\_macvlan\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x132254](0x132254.c) | \`rtnl\_link\_macvtap\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x132258](0x132258.c) | \`rtnl\_link\_macvtap\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x13225c](0x13225c.c) | \`rtnl\_link\_macvlan\_mode2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x132270](0x132270.c) | \`FUN\_00132270\` | 功能未能确认；可见对 rtnl\_link\_macvlan\_mode2str、nl\_dump 的调用。 | 未确认 | — |
| [0x132378](0x132378.c) | \`rtnl\_link\_macvlan\_str2mode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x13238c](0x13238c.c) | \`rtnl\_link\_macvlan\_macmode2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x1323a0](0x1323a0.c) | \`rtnl\_link\_macvlan\_str2macmode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x1323b4](0x1323b4.c) | \`rtnl\_link\_macvtap\_mode2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x1323b8](0x1323b8.c) | \`rtnl\_link\_macvtap\_str2mode\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x1323bc](0x1323bc.c) | \`FUN\_001323bc\` | 功能未能确认；可见对 rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x132414](0x132414.c) | \`FUN\_00132414\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x13243c](0x13243c.c) | \`FUN\_0013243c\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x1324b8](0x1324b8.c) | \`FUN\_001324b8\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1324cc](0x1324cc.c) | \`FUN\_001324cc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x132508](0x132508.c) | \`FUN\_00132508\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x1325cc](0x1325cc.c) | \`rtnl\_link\_ppp\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x132610](0x132610.c) | \`rtnl\_link\_ppp\_set\_fd\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1326a8](0x1326a8.c) | \`rtnl\_link\_ppp\_get\_fd\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x132748](0x132748.c) | \`FUN\_00132748\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x132770](0x132770.c) | \`FUN\_00132770\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x1329a0](0x1329a0.c) | \`FUN\_001329a0\` | 功能未能确认；可见对 rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x132a20](0x132a20.c) | \`FUN\_00132a20\` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 未确认 | — |
| [0x132d38](0x132d38.c) | \`FUN\_00132d38\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x132d54](0x132d54.c) | \`FUN\_00132d54\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x132d90](0x132d90.c) | \`FUN\_00132d90\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x132f8c](0x132f8c.c) | \`rtnl\_link\_sit\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x132fd0](0x132fd0.c) | \`rtnl\_link\_is\_sit\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x133008](0x133008.c) | \`rtnl\_link\_sit\_add\` | 功能未能确认；可见对 rtnl\_link\_sit\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x133070](0x133070.c) | \`rtnl\_link\_sit\_set\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133108](0x133108.c) | \`rtnl\_link\_sit\_get\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133190](0x133190.c) | \`rtnl\_link\_sit\_set\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133228](0x133228.c) | \`rtnl\_link\_sit\_get\_local\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1332b0](0x1332b0.c) | \`rtnl\_link\_sit\_set\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133348](0x133348.c) | \`rtnl\_link\_sit\_get\_remote\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1333d0](0x1333d0.c) | \`rtnl\_link\_sit\_set\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13346c](0x13346c.c) | \`rtnl\_link\_sit\_get\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1334f4](0x1334f4.c) | \`rtnl\_link\_sit\_set\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133590](0x133590.c) | \`rtnl\_link\_sit\_get\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133618](0x133618.c) | \`rtnl\_link\_sit\_set\_pmtudisc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1336b4](0x1336b4.c) | \`rtnl\_link\_sit\_get\_pmtudisc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13373c](0x13373c.c) | \`rtnl\_link\_sit\_set\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1337d8](0x1337d8.c) | \`rtnl\_link\_sit\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133860](0x133860.c) | \`rtnl\_link\_sit\_set\_proto\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1338fc](0x1338fc.c) | \`rtnl\_link\_sit\_get\_proto\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133984](0x133984.c) | \`rtnl\_link\_sit\_set\_ip6rd\_prefix\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133a24](0x133a24.c) | \`rtnl\_link\_sit\_get\_ip6rd\_prefix\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133acc](0x133acc.c) | \`rtnl\_link\_sit\_set\_ip6rd\_prefixlen\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133b68](0x133b68.c) | \`rtnl\_link\_sit\_get\_ip6rd\_prefixlen\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133c0c](0x133c0c.c) | \`rtnl\_link\_sit\_set\_ip6rd\_relay\_prefix\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133ca4](0x133ca4.c) | \`rtnl\_link\_sit\_get\_ip6rd\_relay\_prefix\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133d48](0x133d48.c) | \`rtnl\_link\_sit\_set\_ip6rd\_relay\_prefixlen\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133de4](0x133de4.c) | \`rtnl\_link\_sit\_get\_ip6rd\_relay\_prefixlen\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x133e88](0x133e88.c) | \`FUN\_00133e88\` | 功能未能确认；可见对 nl\_dump、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x133fc8](0x133fc8.c) | \`FUN\_00133fc8\` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、nla\_nest\_start 的调用。 | 未确认 | — |
| [0x1343a8](0x1343a8.c) | \`rtnl\_link\_vf\_alloc\` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x134440](0x134440.c) | \`rtnl\_link\_vf\_add\` | 功能未能确认；可见对 rtnl\_link\_vf\_alloc、rtnl\_link\_set\_vf\_list 的调用。 | 未确认 | — |
| [0x1344c4](0x1344c4.c) | \`rtnl\_link\_vf\_get\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x134584](0x134584.c) | \`rtnl\_link\_vf\_get\_addr\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1345b0](0x1345b0.c) | \`rtnl\_link\_vf\_set\_addr\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x1345f4](0x1345f4.c) | \`rtnl\_link\_vf\_set\_ib\_node\_guid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x134608](0x134608.c) | \`rtnl\_link\_vf\_set\_ib\_port\_guid\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x13461c](0x13461c.c) | \`rtnl\_link\_vf\_get\_index\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x134648](0x134648.c) | \`rtnl\_link\_vf\_set\_index\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x13465c](0x13465c.c) | \`rtnl\_link\_vf\_get\_linkstate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x134688](0x134688.c) | \`rtnl\_link\_vf\_set\_linkstate\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x13469c](0x13469c.c) | \`rtnl\_link\_vf\_get\_rate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13471c](0x13471c.c) | \`rtnl\_link\_vf\_set\_rate\` | 功能未能确认；检查条件 \*param\_2 == 1。 | 未确认 | — |
| [0x13475c](0x13475c.c) | \`rtnl\_link\_vf\_get\_rss\_query\_en\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x134788](0x134788.c) | \`rtnl\_link\_vf\_set\_rss\_query\_en\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 未确认 | — |
| [0x13479c](0x13479c.c) | \`rtnl\_link\_vf\_get\_spoofchk\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1347c8](0x1347c8.c) | \`rtnl\_link\_vf\_set\_spoofchk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x1347dc](0x1347dc.c) | \`rtnl\_link\_vf\_get\_stat\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13480c](0x13480c.c) | \`rtnl\_link\_vf\_get\_trust\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x134838](0x134838.c) | \`rtnl\_link\_vf\_set\_trust\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x88 处的操作。 | 未确认 | — |
| [0x13484c](0x13484c.c) | \`rtnl\_link\_vf\_get\_vlans\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x134884](0x134884.c) | \`rtnl\_link\_vf\_set\_vlans\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x1348b0](0x1348b0.c) | \`rtnl\_link\_vf\_vlan\_alloc\` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x134998](0x134998.c) | \`FUN\_00134998\` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、rtnl\_link\_vf\_alloc 的调用。 | 未确认 | — |
| [0x134ab4](0x134ab4.c) | \`FUN\_00134ab4\` | 功能未能确认；可见对 nla\_len、rtnl\_link\_vf\_alloc 的调用。 | 未确认 | — |
| [0x134e64](0x134e64.c) | \`rtnl\_link\_vf\_vlan\_free\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x134f50](0x134f50.c) | \`rtnl\_link\_vf\_vlan\_put\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x135058](0x135058.c) | \`rtnl\_link\_vf\_free\` | 功能未能确认；可见对 \_\_errno\_location、nl\_addr\_put 的调用。 | 未确认 | 全局起始猜测 |
| [0x13515c](0x13515c.c) | \`rtnl\_link\_vf\_put\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x135264](0x135264.c) | \`FUN\_00135264\` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、rtnl\_link\_vf\_put 的调用。 | 未确认 | — |
| [0x1352d8](0x1352d8.c) | \`rtnl\_link\_vf\_linkstate2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x1352e8](0x1352e8.c) | \`rtnl\_link\_vf\_str2linkstate\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x1352f8](0x1352f8.c) | \`rtnl\_link\_vf\_vlanproto2str\` | 将调用转交给 \_\_type2str。 | 已注释 | — |
| [0x135310](0x135310.c) | \`FUN\_00135310\` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1355b8](0x1355b8.c) | \`rtnl\_link\_vf\_str2vlanproto\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x1355cc](0x1355cc.c) | \`rtnl\_link\_vf\_str2guid\` | 功能未能确认；可见对 strlen、strtoul 的调用。 | 未确认 | — |
| [0x135688](0x135688.c) | \`FUN\_00135688\` | 功能未能确认；可见对 rtnl\_link\_put 的调用。 | 未确认 | — |
| [0x1356a4](0x1356a4.c) | \`FUN\_001356a4\` | 功能未能确认；可见对 nla\_nest\_start、nlmsg\_append 的调用。 | 未确认 | — |
| [0x135764](0x135764.c) | \`FUN\_00135764\` | 功能未能确认；可见对 nl\_object\_clone 的调用。 | 未确认 | — |
| [0x1357c0](0x1357c0.c) | \`FUN\_001357c0\` | 功能未能确认；可见对 rtnl\_link\_get\_name、nl\_dump 的调用。 | 未确认 | — |
| [0x135838](0x135838.c) | \`FUN\_00135838\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x135950](0x135950.c) | \`FUN\_00135950\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x1359c0](0x1359c0.c) | \`rtnl\_link\_veth\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x135a04](0x135a04.c) | \`rtnl\_link\_veth\_get\_peer\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_object\_get 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x135a98](0x135a98.c) | \`rtnl\_link\_veth\_release\` | 功能未能确认；可见对 rtnl\_link\_put 的调用。 | 未确认 | — |
| [0x135abc](0x135abc.c) | \`rtnl\_link\_is\_veth\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x135af4](0x135af4.c) | \`rtnl\_link\_veth\_add\` | 功能未能确认；可见对 rtnl\_link\_veth\_alloc、rtnl\_link\_set\_name 的调用。 | 未确认 | — |
| [0x135b90](0x135b90.c) | \`FUN\_00135b90\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x440 处的操作。 | 未确认 | — |
| [0x135bc8](0x135bc8.c) | \`FUN\_00135bc8\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x135d90](0x135d90.c) | \`FUN\_00135d90\` | 功能未能确认；可见对 rtnl\_link\_set\_type、calloc 的调用。 | 未确认 | — |
| [0x135e1c](0x135e1c.c) | \`FUN\_00135e1c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x135e84](0x135e84.c) | \`FUN\_00135e84\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x1361ac](0x1361ac.c) | \`rtnl\_link\_vlan\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x1361f0](0x1361f0.c) | \`rtnl\_link\_is\_vlan\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x136228](0x136228.c) | \`rtnl\_link\_vlan\_set\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1362c0](0x1362c0.c) | \`rtnl\_link\_vlan\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136354](0x136354.c) | \`rtnl\_link\_vlan\_set\_protocol\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1363ec](0x1363ec.c) | \`rtnl\_link\_vlan\_get\_protocol\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136480](0x136480.c) | \`rtnl\_link\_vlan\_set\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136528](0x136528.c) | \`rtnl\_link\_vlan\_unset\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1365d0](0x1365d0.c) | \`rtnl\_link\_vlan\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136654](0x136654.c) | \`rtnl\_link\_vlan\_set\_ingress\_map\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136710](0x136710.c) | \`rtnl\_link\_vlan\_get\_ingress\_map\` | 功能未能确认。 | 未确认 | — |
| [0x136744](0x136744.c) | \`rtnl\_link\_vlan\_set\_egress\_map\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x1367fc](0x1367fc.c) | \`rtnl\_link\_vlan\_get\_egress\_map\` | 功能未能确认。 | 未确认 | — |
| [0x13683c](0x13683c.c) | \`rtnl\_link\_vlan\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x13684c](0x13684c.c) | \`FUN\_0013684c\` | 功能未能确认；可见对 rtnl\_link\_vlan\_flags2str、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x136a50](0x136a50.c) | \`rtnl\_link\_vlan\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x136a60](0x136a60.c) | \`FUN\_00136a60\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x136a88](0x136a88.c) | \`FUN\_00136a88\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x136b2c](0x136b2c.c) | \`FUN\_00136b2c\` | 功能未能确认；可见对 rtnl\_link\_set\_type、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136bc4](0x136bc4.c) | \`FUN\_00136bc4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x136bd8](0x136bd8.c) | \`FUN\_00136bd8\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x136c14](0x136c14.c) | \`FUN\_00136c14\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x136cdc](0x136cdc.c) | \`rtnl\_link\_vrf\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x136d20](0x136d20.c) | \`rtnl\_link\_is\_vrf\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x136d58](0x136d58.c) | \`rtnl\_link\_vrf\_get\_tableid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136e00](0x136e00.c) | \`rtnl\_link\_vrf\_set\_tableid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x136e90](0x136e90.c) | \`FUN\_00136e90\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x137634](0x137634.c) | \`FUN\_00137634\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x13765c](0x13765c.c) | \`FUN\_0013765c\` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 未确认 | — |
| [0x137abc](0x137abc.c) | \`FUN\_00137abc\` | 功能未能确认；可见对 rtnl\_link\_set\_type、memcpy 的调用。 | 未确认 | — |
| [0x137b34](0x137b34.c) | \`FUN\_00137b34\` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 未确认 | — |
| [0x1381f4](0x1381f4.c) | \`FUN\_001381f4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x13821c](0x13821c.c) | \`FUN\_0013821c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x138258](0x138258.c) | \`FUN\_00138258\` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 未确认 | 全局起始猜测 |
| [0x1385f8](0x1385f8.c) | \`rtnl\_link\_vxlan\_alloc\` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 未确认 | — |
| [0x13863c](0x13863c.c) | \`rtnl\_link\_is\_vxlan\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x138674](0x138674.c) | \`rtnl\_link\_vxlan\_set\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13871c](0x13871c.c) | \`rtnl\_link\_vxlan\_get\_id\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1387c4](0x1387c4.c) | \`rtnl\_link\_vxlan\_set\_group\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1388dc](0x1388dc.c) | \`rtnl\_link\_vxlan\_get\_group\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_build 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1389b0](0x1389b0.c) | \`rtnl\_link\_vxlan\_set\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138a44](0x138a44.c) | \`rtnl\_link\_vxlan\_get\_link\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138aec](0x138aec.c) | \`rtnl\_link\_vxlan\_set\_local\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138c00](0x138c00.c) | \`rtnl\_link\_vxlan\_get\_local\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_build 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138cd4](0x138cd4.c) | \`rtnl\_link\_vxlan\_set\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138d6c](0x138d6c.c) | \`rtnl\_link\_vxlan\_get\_ttl\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138e00](0x138e00.c) | \`rtnl\_link\_vxlan\_set\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138e98](0x138e98.c) | \`rtnl\_link\_vxlan\_get\_tos\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138f2c](0x138f2c.c) | \`rtnl\_link\_vxlan\_set\_learning\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138fc4](0x138fc4.c) | \`rtnl\_link\_vxlan\_get\_learning\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139058](0x139058.c) | \`rtnl\_link\_vxlan\_enable\_learning\` | 将调用转交给 rtnl\_link\_vxlan\_set\_learning。 | 已注释 | — |
| [0x139060](0x139060.c) | \`rtnl\_link\_vxlan\_disable\_learning\` | 将调用转交给 rtnl\_link\_vxlan\_set\_learning。 | 已注释 | — |
| [0x139068](0x139068.c) | \`rtnl\_link\_vxlan\_set\_ageing\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1390fc](0x1390fc.c) | \`rtnl\_link\_vxlan\_get\_ageing\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1391a4](0x1391a4.c) | \`rtnl\_link\_vxlan\_set\_limit\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139238](0x139238.c) | \`rtnl\_link\_vxlan\_get\_limit\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1392e0](0x1392e0.c) | \`rtnl\_link\_vxlan\_set\_port\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139384](0x139384.c) | \`rtnl\_link\_vxlan\_get\_port\_range\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13942c](0x13942c.c) | \`rtnl\_link\_vxlan\_set\_proxy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1394c4](0x1394c4.c) | \`rtnl\_link\_vxlan\_get\_proxy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139558](0x139558.c) | \`rtnl\_link\_vxlan\_enable\_proxy\` | 将调用转交给 rtnl\_link\_vxlan\_set\_proxy。 | 已注释 | — |
| [0x139560](0x139560.c) | \`rtnl\_link\_vxlan\_disable\_proxy\` | 将调用转交给 rtnl\_link\_vxlan\_set\_proxy。 | 已注释 | — |
| [0x139568](0x139568.c) | \`rtnl\_link\_vxlan\_set\_rsc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139600](0x139600.c) | \`rtnl\_link\_vxlan\_get\_rsc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139694](0x139694.c) | \`rtnl\_link\_vxlan\_enable\_rsc\` | 将调用转交给 rtnl\_link\_vxlan\_set\_rsc。 | 已注释 | — |
| [0x13969c](0x13969c.c) | \`rtnl\_link\_vxlan\_disable\_rsc\` | 将调用转交给 rtnl\_link\_vxlan\_set\_rsc。 | 已注释 | — |
| [0x1396a4](0x1396a4.c) | \`rtnl\_link\_vxlan\_set\_l2miss\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13973c](0x13973c.c) | \`rtnl\_link\_vxlan\_get\_l2miss\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1397d0](0x1397d0.c) | \`rtnl\_link\_vxlan\_enable\_l2miss\` | 将调用转交给 rtnl\_link\_vxlan\_set\_l2miss。 | 已注释 | — |
| [0x1397d8](0x1397d8.c) | \`rtnl\_link\_vxlan\_disable\_l2miss\` | 将调用转交给 rtnl\_link\_vxlan\_set\_l2miss。 | 已注释 | — |
| [0x1397e0](0x1397e0.c) | \`rtnl\_link\_vxlan\_set\_l3miss\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139878](0x139878.c) | \`rtnl\_link\_vxlan\_get\_l3miss\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13990c](0x13990c.c) | \`rtnl\_link\_vxlan\_enable\_l3miss\` | 将调用转交给 rtnl\_link\_vxlan\_set\_l3miss。 | 已注释 | — |
| [0x139914](0x139914.c) | \`rtnl\_link\_vxlan\_disable\_l3miss\` | 将调用转交给 rtnl\_link\_vxlan\_set\_l3miss。 | 已注释 | — |
| [0x13991c](0x13991c.c) | \`rtnl\_link\_vxlan\_set\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1399b4](0x1399b4.c) | \`rtnl\_link\_vxlan\_get\_port\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139a64](0x139a64.c) | \`rtnl\_link\_vxlan\_set\_udp\_csum\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139afc](0x139afc.c) | \`rtnl\_link\_vxlan\_get\_udp\_csum\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139b90](0x139b90.c) | \`rtnl\_link\_vxlan\_set\_udp\_zero\_csum6\_tx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139c28](0x139c28.c) | \`rtnl\_link\_vxlan\_get\_udp\_zero\_csum6\_tx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139cbc](0x139cbc.c) | \`rtnl\_link\_vxlan\_set\_udp\_zero\_csum6\_rx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139d54](0x139d54.c) | \`rtnl\_link\_vxlan\_get\_udp\_zero\_csum6\_rx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139de8](0x139de8.c) | \`rtnl\_link\_vxlan\_set\_remcsum\_tx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139e80](0x139e80.c) | \`rtnl\_link\_vxlan\_get\_remcsum\_tx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139f14](0x139f14.c) | \`rtnl\_link\_vxlan\_set\_remcsum\_rx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x139fac](0x139fac.c) | \`rtnl\_link\_vxlan\_get\_remcsum\_rx\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13a040](0x13a040.c) | \`rtnl\_link\_vxlan\_set\_collect\_metadata\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13a0d8](0x13a0d8.c) | \`rtnl\_link\_vxlan\_get\_collect\_metadata\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13a16c](0x13a16c.c) | \`rtnl\_link\_vxlan\_set\_label\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13a200](0x13a200.c) | \`rtnl\_link\_vxlan\_get\_label\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13a2ac](0x13a2ac.c) | \`rtnl\_link\_vxlan\_set\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13a364](0x13a364.c) | \`rtnl\_link\_vxlan\_get\_flags\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13a5b4](0x13a5b4.c) | \`FUN\_0013a5b4\` | 功能未能确认；可见对 nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x13a8d8](0x13a8d8.c) | \`FUN\_0013a8d8\` | 功能未能确认；可见对 nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x13a948](0x13a948.c) | \`FUN\_0013a948\` | 功能未能确认；可见对 nl\_addr\_get\_family、nlmsg\_alloc\_simple 的调用。 | 未确认 | — |
| [0x13aad8](0x13aad8.c) | \`FUN\_0013aad8\` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 未确认 | — |
| [0x13ab08](0x13ab08.c) | \`rtnl\_neigh\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x13ab14](0x13ab14.c) | \`rtnl\_neigh\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x13ab18](0x13ab18.c) | \`rtnl\_neigh\_parse\` | 功能未能确认；可见对 rtnl\_neigh\_alloc、nlmsg\_data 的调用。 | 未确认 | — |
| [0x13ad08](0x13ad08.c) | \`FUN\_0013ad08\` | 功能未能确认；可见对 rtnl\_neigh\_parse、rtnl\_neigh\_put 的调用。 | 未确认 | — |
| [0x13ad5c](0x13ad5c.c) | \`rtnl\_neigh\_alloc\_cache\` | 将调用转交给 nl\_cache\_alloc\_and\_fill。 | 已注释 | — |
| [0x13ad74](0x13ad74.c) | \`rtnl\_neigh\_alloc\_cache\_flags\` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_set\_flags 的调用。 | 未确认 | — |
| [0x13adf8](0x13adf8.c) | \`rtnl\_neigh\_get\` | 功能未能确认；可见对 nl\_addr\_cmp、nl\_object\_get 的调用。 | 未确认 | — |
| [0x13ae70](0x13ae70.c) | \`FUN\_0013ae70\` | 功能未能确认；可见对 nl\_addr\_cmp、nl\_object\_get 的调用。 | 未确认 | — |
| [0x13af04](0x13af04.c) | \`rtnl\_neigh\_build\_add\_request\` | 将调用转交给 FUN\_0013a948。 | 已注释 | — |
| [0x13af14](0x13af14.c) | \`rtnl\_neigh\_add\` | 功能未能确认；可见对 rtnl\_neigh\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x13af84](0x13af84.c) | \`rtnl\_neigh\_build\_delete\_request\` | 将调用转交给 FUN\_0013a948。 | 已注释 | — |
| [0x13af94](0x13af94.c) | \`rtnl\_neigh\_delete\` | 功能未能确认；可见对 rtnl\_neigh\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x13b004](0x13b004.c) | \`rtnl\_neigh\_state2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x13b018](0x13b018.c) | \`rtnl\_neigh\_str2state\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x13b02c](0x13b02c.c) | \`rtnl\_neigh\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x13b040](0x13b040.c) | \`FUN\_0013b040\` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_addr2str 的调用。 | 未确认 | — |
| [0x13b1f4](0x13b1f4.c) | \`FUN\_0013b1f4\` | 功能未能确认；可见对 nl\_get\_user\_hz、nl\_rtntype2str 的调用。 | 未确认 | — |
| [0x13b274](0x13b274.c) | \`rtnl\_neigh\_str2flag\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x13b288](0x13b288.c) | \`rtnl\_neigh\_set\_state\` | 功能未能确认。 | 未确认 | — |
| [0x13b2b0](0x13b2b0.c) | \`rtnl\_neigh\_get\_state\` | 功能未能确认。 | 未确认 | — |
| [0x13b2c8](0x13b2c8.c) | \`rtnl\_neigh\_unset\_state\` | 功能未能确认。 | 未确认 | — |
| [0x13b2f0](0x13b2f0.c) | \`rtnl\_neigh\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x13b318](0x13b318.c) | \`rtnl\_neigh\_get\_flags\` | 读取并返回 param\_1 偏移 0x42 处的字段。 | 已注释 | — |
| [0x13b320](0x13b320.c) | \`rtnl\_neigh\_unset\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x13b348](0x13b348.c) | \`rtnl\_neigh\_set\_ifindex\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x13b35c](0x13b35c.c) | \`rtnl\_neigh\_get\_ifindex\` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x13b364](0x13b364.c) | \`rtnl\_neigh\_set\_lladdr\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x13b3a8](0x13b3a8.c) | \`rtnl\_neigh\_get\_lladdr\` | 功能未能确认。 | 未确认 | — |
| [0x13b3c0](0x13b3c0.c) | \`rtnl\_neigh\_set\_dst\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x13b434](0x13b434.c) | \`rtnl\_neigh\_get\_dst\` | 功能未能确认。 | 未确认 | — |
| [0x13b44c](0x13b44c.c) | \`rtnl\_neigh\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x13b460](0x13b460.c) | \`rtnl\_neigh\_get\_family\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x13b468](0x13b468.c) | \`rtnl\_neigh\_set\_type\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x43 处的操作。 | 未确认 | — |
| [0x13b478](0x13b478.c) | \`rtnl\_neigh\_get\_type\` | 功能未能确认。 | 未确认 | — |
| [0x13b490](0x13b490.c) | \`rtnl\_neigh\_set\_vlan\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x13b4a4](0x13b4a4.c) | \`rtnl\_neigh\_get\_vlan\` | 功能未能确认。 | 未确认 | — |
| [0x13b4bc](0x13b4bc.c) | \`FUN\_0013b4bc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x13b680](0x13b680.c) | \`FUN\_0013b680\` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 未确认 | — |
| [0x13b7a0](0x13b7a0.c) | \`FUN\_0013b7a0\` | 功能未能确认；可见对 nl\_msec2str、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x13b988](0x13b988.c) | \`FUN\_0013b988\` | 功能未能确认；可见对 nl\_dump\_line 的调用。 | 未确认 | — |
| [0x13ba04](0x13ba04.c) | \`rtnl\_neightbl\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x13ba10](0x13ba10.c) | \`rtnl\_neightbl\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x13ba14](0x13ba14.c) | \`FUN\_0013ba14\` | 功能未能确认；可见对 rtnl\_neightbl\_alloc、nlmsg\_data 的调用。 | 未确认 | — |
| [0x13bd7c](0x13bd7c.c) | \`rtnl\_neightbl\_alloc\_cache\` | 将调用转交给 nl\_cache\_alloc\_and\_fill。 | 已注释 | — |
| [0x13bd94](0x13bd94.c) | \`rtnl\_neightbl\_get\` | 功能未能确认；可见对 strcasecmp、nl\_object\_get 的调用。 | 未确认 | — |
| [0x13be2c](0x13be2c.c) | \`rtnl\_neightbl\_build\_change\_request\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 未确认 | — |
| [0x13c1b8](0x13c1b8.c) | \`rtnl\_neightbl\_change\` | 功能未能确认；可见对 rtnl\_neightbl\_build\_change\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x13c228](0x13c228.c) | \`rtnl\_neightbl\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x13c23c](0x13c23c.c) | \`rtnl\_neightbl\_set\_gc\_interval\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x13c250](0x13c250.c) | \`rtnl\_neightbl\_set\_gc\_tresh1\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 未确认 | — |
| [0x13c264](0x13c264.c) | \`rtnl\_neightbl\_set\_gc\_tresh2\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x13c278](0x13c278.c) | \`rtnl\_neightbl\_set\_gc\_tresh3\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 100 处的操作。 | 未确认 | — |
| [0x13c28c](0x13c28c.c) | \`rtnl\_neightbl\_set\_name\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x13c2c0](0x13c2c0.c) | \`rtnl\_neightbl\_set\_dev\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x13c2e0](0x13c2e0.c) | \`rtnl\_neightbl\_set\_queue\_len\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x13c300](0x13c300.c) | \`rtnl\_neightbl\_set\_proxy\_queue\_len\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe8 处的操作。 | 未确认 | — |
| [0x13c320](0x13c320.c) | \`rtnl\_neightbl\_set\_app\_probes\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x9c 处的操作。 | 未确认 | — |
| [0x13c340](0x13c340.c) | \`rtnl\_neightbl\_set\_ucast\_probes\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x13c360](0x13c360.c) | \`rtnl\_neightbl\_set\_mcast\_probes\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa4 处的操作。 | 未确认 | — |
| [0x13c380](0x13c380.c) | \`rtnl\_neightbl\_set\_base\_reachable\_time\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x13c3a0](0x13c3a0.c) | \`rtnl\_neightbl\_set\_retrans\_time\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb8 处的操作。 | 未确认 | — |
| [0x13c3c0](0x13c3c0.c) | \`rtnl\_neightbl\_set\_gc\_stale\_time\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc0 处的操作。 | 未确认 | — |
| [0x13c3e0](0x13c3e0.c) | \`rtnl\_neightbl\_set\_delay\_probe\_time\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x13c400](0x13c400.c) | \`rtnl\_neightbl\_set\_anycast\_delay\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xd0 处的操作。 | 未确认 | — |
| [0x13c420](0x13c420.c) | \`rtnl\_neightbl\_set\_proxy\_delay\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe0 处的操作。 | 未确认 | — |
| [0x13c440](0x13c440.c) | \`rtnl\_neightbl\_set\_locktime\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xd8 处的操作。 | 未确认 | — |
| [0x13c460](0x13c460.c) | \`FUN\_0013c460\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x13c7dc](0x13c7dc.c) | \`FUN\_0013c7dc\` | 功能未能确认；可见对 nl\_dump、nl\_cache\_mngt\_require\_safe 的调用。 | 未确认 | — |
| [0x13ca24](0x13ca24.c) | \`FUN\_0013ca24\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x13ca6c](0x13ca6c.c) | \`rtnl\_netconf\_get\_by\_idx\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x13caec](0x13caec.c) | \`rtnl\_netconf\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x13caf0](0x13caf0.c) | \`FUN\_0013caf0\` | 功能未能确认；可见对 nlmsg\_data、nlmsg\_parse 的调用。 | 未确认 | — |
| [0x13ccb8](0x13ccb8.c) | \`rtnl\_netconf\_get\_all\` | 将调用转交给 rtnl\_netconf\_get\_by\_idx。 | 已注释 | — |
| [0x13ccc0](0x13ccc0.c) | \`rtnl\_netconf\_get\_default\` | 将调用转交给 rtnl\_netconf\_get\_by\_idx。 | 已注释 | — |
| [0x13ccc8](0x13ccc8.c) | \`rtnl\_netconf\_get\_family\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13ccf8](0x13ccf8.c) | \`rtnl\_netconf\_get\_ifindex\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13cd28](0x13cd28.c) | \`rtnl\_netconf\_get\_forwarding\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13cd58](0x13cd58.c) | \`rtnl\_netconf\_get\_mc\_forwarding\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13cd88](0x13cd88.c) | \`rtnl\_netconf\_get\_rp\_filter\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13ce18](0x13ce18.c) | \`rtnl\_netconf\_get\_input\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13ce48](0x13ce48.c) | \`rtnl\_route\_nh\_alloc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x13ce70](0x13ce70.c) | \`rtnl\_route\_nh\_clone\` | 功能未能确认；可见对 rtnl\_route\_nh\_alloc、nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x13cf28](0x13cf28.c) | \`rtnl\_route\_nh\_free\` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 未确认 | — |
| [0x13cf94](0x13cf94.c) | \`rtnl\_route\_nh\_compare\` | 功能未能确认；可见对 nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x13d234](0x13d234.c) | \`FUN\_0013d234\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x13d2a8](0x13d2a8.c) | \`rtnl\_route\_nh\_set\_weight\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x13d2bc](0x13d2bc.c) | \`rtnl\_route\_nh\_get\_weight\` | 读取并返回 param\_1 偏移 2 处的字段。 | 已注释 | — |
| [0x13d2c4](0x13d2c4.c) | \`rtnl\_route\_nh\_set\_ifindex\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x13d2d8](0x13d2d8.c) | \`rtnl\_route\_nh\_get\_ifindex\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x13d2e0](0x13d2e0.c) | \`rtnl\_route\_nh\_set\_gateway\` | 功能未能确认；可见对 nl\_addr\_get、nl\_addr\_put 的调用。 | 未确认 | — |
| [0x13d344](0x13d344.c) | \`rtnl\_route\_nh\_get\_gateway\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x13d34c](0x13d34c.c) | \`rtnl\_route\_nh\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x13d378](0x13d378.c) | \`rtnl\_route\_nh\_unset\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x13d3a4](0x13d3a4.c) | \`rtnl\_route\_nh\_get\_flags\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x13d3ac](0x13d3ac.c) | \`rtnl\_route\_nh\_set\_realms\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x13d3c0](0x13d3c0.c) | \`rtnl\_route\_nh\_get\_realms\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x13d3c8](0x13d3c8.c) | \`rtnl\_route\_nh\_set\_newdst\` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 未确认 | — |
| [0x13d460](0x13d460.c) | \`rtnl\_route\_nh\_get\_newdst\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x13d468](0x13d468.c) | \`rtnl\_route\_nh\_set\_via\` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 未确认 | — |
| [0x13d500](0x13d500.c) | \`rtnl\_route\_nh\_get\_via\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x13d508](0x13d508.c) | \`rtnl\_route\_nh\_flags2str\` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x13d518](0x13d518.c) | \`rtnl\_route\_nh\_dump\` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_addr2str 的调用。 | 未确认 | — |
| [0x13d7f0](0x13d7f0.c) | \`rtnl\_route\_nh\_str2flags\` | 将调用转交给 \_\_str2flags。 | 已注释 | — |
| [0x13d800](0x13d800.c) | \`FUN\_0013d800\` | 功能未能确认；可见对 nl\_dump 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13d880](0x13d880.c) | \`FUN\_0013d880\` | 功能未能确认；可见对 \_\_errno\_location、nla\_put 的调用。 | 未确认 | 全局起始猜测 |
| [0x13d970](0x13d970.c) | \`FUN\_0013d970\` | 功能未能确认；可见对 nla\_get\_u16、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测、间接跳转当调用 |
| [0x13daf8](0x13daf8.c) | \`FUN\_0013daf8\` | 功能未能确认；通过 lVar2 + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13db5c](0x13db5c.c) | \`FUN\_0013db5c\` | 功能未能确认；可见对 nl\_addr2str、nl\_dump 的调用。 | 未确认 | — |
| [0x13dbb8](0x13dbb8.c) | \`FUN\_0013dbb8\` | 功能未能确认；可见对 nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x13dbf0](0x13dbf0.c) | \`FUN\_0013dbf0\` | 功能未能确认；可见对 nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | — |
| [0x13dc80](0x13dc80.c) | \`rtnl\_route\_nh\_encap\_mpls\` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 未确认 | — |
| [0x13dd54](0x13dd54.c) | \`FUN\_0013dd54\` | 功能未能确认；可见对 nla\_parse\_nested、nl\_addr\_alloc\_attr 的调用。 | 未确认 | — |
| [0x13ddf4](0x13ddf4.c) | \`FUN\_0013ddf4\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x13de9c](0x13de9c.c) | \`rtnl\_pktloc\_alloc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x13decc](0x13decc.c) | \`rtnl\_pktloc\_put\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13df0c](0x13df0c.c) | \`FUN\_0013df0c\` | 功能未能确认；可见对 getenv、asprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x13e0e8](0x13e0e8.c) | \`rtnl\_pktloc\_lookup\` | 功能未能确认；函数体调用了 FUN\_0013df0c、FUN\_0013ddf4。 | 未确认 | — |
| [0x13e124](0x13e124.c) | \`rtnl\_pktloc\_add\` | 功能未能确认；可见对 rtnl\_pktloc\_put、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x13e23c](0x13e23c.c) | \`rtnl\_pktloc\_foreach\` | 功能未能确认；函数体调用了 FUN\_0013df0c。 | 未确认 | — |
| [0x13e2b4](0x13e2b4.c) | \`FUN\_0013e2b4\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x13e308](0x13e308.c) | \`rtnl\_qdisc\_alloc\` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 未确认 | — |
| [0x13e32c](0x13e32c.c) | \`rtnl\_qdisc\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x13e330](0x13e330.c) | \`FUN\_0013e330\` | 功能未能确认；可见对 rtnl\_qdisc\_alloc、rtnl\_tc\_msg\_parse 的调用。 | 未确认 | — |
| [0x13e3a0](0x13e3a0.c) | \`rtnl\_qdisc\_build\_add\_request\` | 功能未能确认；可见对 \_\_assert\_fail、entry 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13e430](0x13e430.c) | \`rtnl\_qdisc\_add\` | 功能未能确认；可见对 rtnl\_qdisc\_build\_add\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x13e46c](0x13e46c.c) | \`rtnl\_qdisc\_build\_update\_request\` | 功能未能确认；可见对 rtnl\_tc\_set\_ifindex、rtnl\_tc\_set\_handle 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13e5f4](0x13e5f4.c) | \`rtnl\_qdisc\_update\` | 功能未能确认；可见对 rtnl\_qdisc\_build\_update\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x13e634](0x13e634.c) | \`rtnl\_qdisc\_build\_delete\_request\` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13e764](0x13e764.c) | \`rtnl\_qdisc\_delete\` | 功能未能确认；可见对 rtnl\_qdisc\_build\_delete\_request、nl\_send\_sync 的调用。 | 未确认 | — |
| [0x13e79c](0x13e79c.c) | \`rtnl\_qdisc\_alloc\_cache\` | 将调用转交给 nl\_cache\_alloc\_and\_fill。 | 已注释 | — |
| [0x13e7b4](0x13e7b4.c) | \`rtnl\_qdisc\_get\_by\_parent\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x13e82c](0x13e82c.c) | \`rtnl\_qdisc\_get\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x13e8a4](0x13e8a4.c) | \`rtnl\_qdisc\_foreach\_child\` | 功能未能确认；可见对 rtnl\_class\_alloc、rtnl\_tc\_set\_parent 的调用。 | 未确认 | — |
| [0x13e934](0x13e934.c) | \`rtnl\_qdisc\_foreach\_cls\` | 功能未能确认；可见对 rtnl\_cls\_alloc、rtnl\_tc\_set\_ifindex 的调用。 | 未确认 | — |
| [0x13e9b8](0x13e9b8.c) | \`rtnl\_qdisc\_build\_change\_request\` | 将调用转交给 rtnl\_qdisc\_build\_update\_request。 | 已注释 | — |
| [0x13e9c4](0x13e9c4.c) | \`rtnl\_qdisc\_change\` | 将调用转交给 rtnl\_qdisc\_update，不传入参数。 | 已注释 | — |
| [0x13e9cc](0x13e9cc.c) | \`FUN\_0013e9cc\` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 未确认 | — |
| [0x13ea68](0x13ea68.c) | \`FUN\_0013ea68\` | 功能未能确认；可见对 nl\_dump\_line 的调用。 | 未确认 | — |
| [0x13eac0](0x13eac0.c) | \`FUN\_0013eac0\` | 功能未能确认；可见对 nl\_cancel\_down\_bytes、nl\_cancel\_down\_bits 的调用。 | 未确认 | — |
| [0x13eb30](0x13eb30.c) | \`nl\_ovl\_strategy2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x13eb40](0x13eb40.c) | \`FUN\_0013eb40\` | 功能未能确认；可见对 nl\_cancel\_down\_bits、nl\_dump 的调用。 | 未确认 | — |
| [0x13ec8c](0x13ec8c.c) | \`nl\_str2ovl\_strategy\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x13ec9c](0x13ec9c.c) | \`FUN\_0013ec9c\` | 功能未能确认；可见对 nla\_get\_u8 的调用。 | 未确认 | — |
| [0x13ed10](0x13ed10.c) | \`FUN\_0013ed10\` | 功能未能确认；可见对 nl\_dump 的调用。 | 未确认 | — |
| [0x13ed90](0x13ed90.c) | \`FUN\_0013ed90\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x13ee08](0x13ee08.c) | \`FUN\_0013ee08\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x13eeb0](0x13eeb0.c) | \`FUN\_0013eeb0\` | 功能未能确认；可见对 nl\_dump 的调用。 | 未确认 | — |
| [0x13ef3c](0x13ef3c.c) | \`FUN\_0013ef3c\` | 功能未能确认；可见对 nla\_get\_u16 的调用。 | 未确认 | — |
| [0x13efcc](0x13efcc.c) | \`rtnl\_class\_dsmark\_set\_bitmask\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f00c](0x13f00c.c) | \`rtnl\_class\_dsmark\_get\_bitmask\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f040](0x13f040.c) | \`rtnl\_class\_dsmark\_set\_value\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f080](0x13f080.c) | \`rtnl\_class\_dsmark\_get\_value\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f0b4](0x13f0b4.c) | \`rtnl\_qdisc\_dsmark\_set\_indices\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f0f4](0x13f0f4.c) | \`rtnl\_qdisc\_dsmark\_get\_indices\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f128](0x13f128.c) | \`rtnl\_qdisc\_dsmark\_set\_default\_index\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f168](0x13f168.c) | \`rtnl\_qdisc\_dsmark\_get\_default\_index\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f19c](0x13f19c.c) | \`rtnl\_qdisc\_dsmark\_set\_set\_tc\_index\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f1e4](0x13f1e4.c) | \`rtnl\_qdisc\_dsmark\_get\_set\_tc\_index\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f2f0](0x13f2f0.c) | \`rtnl\_qdisc\_fifo\_set\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f32c](0x13f32c.c) | \`rtnl\_qdisc\_fifo\_get\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f360](0x13f360.c) | \`FUN\_0013f360\` | 功能未能确认；可见对 nla\_get\_u32 的调用。 | 未确认 | — |
| [0x13f444](0x13f444.c) | \`FUN\_0013f444\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x13f578](0x13f578.c) | \`FUN\_0013f578\` | 功能未能确认；可见对 nl\_dump 的调用。 | 未确认 | — |
| [0x13f650](0x13f650.c) | \`rtnl\_qdisc\_fq\_codel\_set\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f690](0x13f690.c) | \`rtnl\_qdisc\_fq\_codel\_get\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f6c4](0x13f6c4.c) | \`rtnl\_qdisc\_fq\_codel\_set\_target\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f704](0x13f704.c) | \`rtnl\_qdisc\_fq\_codel\_get\_target\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f730](0x13f730.c) | \`rtnl\_qdisc\_fq\_codel\_set\_interval\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f770](0x13f770.c) | \`rtnl\_qdisc\_fq\_codel\_get\_interval\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f7a4](0x13f7a4.c) | \`rtnl\_qdisc\_fq\_codel\_set\_quantum\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f7e4](0x13f7e4.c) | \`rtnl\_qdisc\_fq\_codel\_get\_quantum\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f818](0x13f818.c) | \`rtnl\_qdisc\_fq\_codel\_set\_flows\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f858](0x13f858.c) | \`rtnl\_qdisc\_fq\_codel\_get\_flows\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f88c](0x13f88c.c) | \`rtnl\_qdisc\_fq\_codel\_set\_ecn\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f8c8](0x13f8c8.c) | \`rtnl\_qdisc\_fq\_codel\_get\_ecn\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x13f924](0x13f924.c) | \`FUN\_0013f924\` | 将调用转交给 nl\_dump。 | 已注释 | — |
| [0x13f938](0x13f938.c) | \`FUN\_0013f938\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x13f9a0](0x13f9a0.c) | \`FUN\_0013f9a0\` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 未确认 | — |
| [0x13fa6c](0x13fa6c.c) | \`FUN\_0013fa6c\` | 功能未能确认；可见对 \_\_assert\_fail、nla\_put 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13fb78](0x13fb78.c) | \`FUN\_0013fb78\` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_append 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x13fc58](0x13fc58.c) | \`rtnl\_qdisc\_hfsc\_get\_defcls\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13fc90](0x13fc90.c) | \`rtnl\_qdisc\_hfsc\_set\_defcls\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13fcd8](0x13fcd8.c) | \`rtnl\_class\_hfsc\_get\_rsc\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13fd38](0x13fd38.c) | \`rtnl\_class\_hfsc\_set\_rsc\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13fd94](0x13fd94.c) | \`rtnl\_class\_hfsc\_get\_fsc\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13fdf4](0x13fdf4.c) | \`rtnl\_class\_hfsc\_set\_fsc\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13fe50](0x13fe50.c) | \`rtnl\_class\_hfsc\_get\_usc\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13feb0](0x13feb0.c) | \`rtnl\_class\_hfsc\_set\_usc\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x13ff0c](0x13ff0c.c) | \`FUN\_0013ff0c\` | 将调用转交给 rtnl\_tc\_data\_check。 | 已注释 | — |
| [0x13ff1c](0x13ff1c.c) | \`FUN\_0013ff1c\` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 未确认 | — |
| [0x13ff8c](0x13ff8c.c) | \`FUN\_0013ff8c\` | 功能未能确认；可见对 nla\_put 的调用。 | 未确认 | — |
| [0x13ffe0](0x13ffe0.c) | \`FUN\_0013ffe0\` | 功能未能确认；可见对 nl\_cancel\_down\_bytes、nl\_cancel\_down\_bits 的调用。 | 未确认 | — |
| [0x1400e8](0x1400e8.c) | \`FUN\_001400e8\` | 功能未能确认；可见对 nl\_dump、rtnl\_tc\_handle2str 的调用。 | 未确认 | — |
| [0x1404ec](0x1404ec.c) | \`rtnl\_htb\_get\_rate2quantum\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x140528](0x140528.c) | \`rtnl\_htb\_set\_rate2quantum\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x140578](0x140578.c) | \`rtnl\_htb\_get\_defcls\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x1405bc](0x1405bc.c) | \`rtnl\_htb\_set\_defcls\` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 未确认 | — |
| [0x140608](0x140608.c) | \`rtnl\_htb\_get\_prio\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x140638](0x140638.c) | \`rtnl\_htb\_set\_prio\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x14067c](0x14067c.c) | \`rtnl\_htb\_get\_rate\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x1406b4](0x1406b4.c) | \`rtnl\_htb\_set\_rate\` | 功能未能确认；可见将 0xff 写入 lVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x140700](0x140700.c) | \`rtnl\_htb\_get\_ceil\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x140738](0x140738.c) | \`rtnl\_htb\_set\_ceil\` | 功能未能确认；可见将 0xff 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x140784](0x140784.c) | \`rtnl\_htb\_get\_rbuffer\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x1407bc](0x1407bc.c) | \`rtnl\_htb\_set\_rbuffer\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x140800](0x140800.c) | \`rtnl\_htb\_get\_cbuffer\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x140838](0x140838.c) | \`rtnl\_htb\_set\_cbuffer\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x14087c](0x14087c.c) | \`rtnl\_htb\_get\_quantum\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x1408b4](0x1408b4.c) | \`rtnl\_htb\_set\_quantum\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x1408f4](0x1408f4.c) | \`rtnl\_htb\_get\_level\` | 功能未能确认；函数体调用了 FUN\_0013ff0c。 | 未确认 | — |
| [0x14092c](0x14092c.c) | \`rtnl\_htb\_set\_level\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x140990](0x140990.c) | \`FUN\_00140990\` | 功能未能确认；可见对 nla\_parse、nla\_memcpy 的调用。 | 未确认 | — |
| [0x140adc](0x140adc.c) | \`FUN\_00140adc\` | 功能未能确认；可见对 \_\_assert\_fail、realloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x140dbc](0x140dbc.c) | \`FUN\_00140dbc\` | 功能未能确认；可见对 nl\_ticks2us、nl\_msec2str 的调用。 | 未确认 | — |
| [0x140fd8](0x140fd8.c) | \`rtnl\_netem\_set\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14105c](0x14105c.c) | \`rtnl\_netem\_get\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x141090](0x141090.c) | \`rtnl\_netem\_set\_gap\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141114](0x141114.c) | \`rtnl\_netem\_get\_gap\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x141148](0x141148.c) | \`rtnl\_netem\_set\_reorder\_probability\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1411cc](0x1411cc.c) | \`rtnl\_netem\_get\_reorder\_probability\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x141200](0x141200.c) | \`rtnl\_netem\_set\_reorder\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141284](0x141284.c) | \`rtnl\_netem\_get\_reorder\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x1412b8](0x1412b8.c) | \`rtnl\_netem\_set\_corruption\_probability\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14133c](0x14133c.c) | \`rtnl\_netem\_get\_corruption\_probability\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1413c0](0x1413c0.c) | \`rtnl\_netem\_set\_corruption\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141444](0x141444.c) | \`rtnl\_netem\_get\_corruption\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1414c8](0x1414c8.c) | \`rtnl\_netem\_set\_loss\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14154c](0x14154c.c) | \`rtnl\_netem\_get\_loss\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1415d0](0x1415d0.c) | \`rtnl\_netem\_set\_loss\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141654](0x141654.c) | \`rtnl\_netem\_get\_loss\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1416d8](0x1416d8.c) | \`rtnl\_netem\_set\_duplicate\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14175c](0x14175c.c) | \`rtnl\_netem\_get\_duplicate\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1417e0](0x1417e0.c) | \`rtnl\_netem\_set\_duplicate\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141864](0x141864.c) | \`rtnl\_netem\_get\_duplicate\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1418e8](0x1418e8.c) | \`rtnl\_netem\_set\_delay\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141978](0x141978.c) | \`rtnl\_netem\_get\_delay\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141a04](0x141a04.c) | \`rtnl\_netem\_set\_jitter\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141a94](0x141a94.c) | \`rtnl\_netem\_get\_jitter\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141b20](0x141b20.c) | \`rtnl\_netem\_set\_delay\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141ba0](0x141ba0.c) | \`rtnl\_netem\_get\_delay\_correlation\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141c24](0x141c24.c) | \`rtnl\_netem\_get\_delay\_distribution\_size\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141ca8](0x141ca8.c) | \`rtnl\_netem\_get\_delay\_distribution\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141d38](0x141d38.c) | \`rtnl\_netem\_set\_delay\_distribution\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x141f90](0x141f90.c) | \`FUN\_00141f90\` | 功能未能确认；可见对 nlmsg\_append 的调用。 | 未确认 | — |
| [0x141fc8](0x141fc8.c) | \`rtnl\_qdisc\_plug\_buffer\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x141ff0](0x141ff0.c) | \`rtnl\_qdisc\_plug\_release\_one\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x14201c](0x14201c.c) | \`rtnl\_qdisc\_plug\_release\_indefinite\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x142048](0x142048.c) | \`rtnl\_qdisc\_plug\_set\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x142174](0x142174.c) | \`rtnl\_qdisc\_prio\_set\_bands\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1421f8](0x1421f8.c) | \`rtnl\_qdisc\_prio\_get\_bands\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14227c](0x14227c.c) | \`rtnl\_qdisc\_prio\_set\_priomap\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x142360](0x142360.c) | \`rtnl\_qdisc\_prio\_get\_priomap\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1423e0](0x1423e0.c) | \`rtnl\_prio2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x1423f0](0x1423f0.c) | \`FUN\_001423f0\` | 功能未能确认；可见对 nl\_dump、nl\_new\_line 的调用。 | 未确认 | — |
| [0x14252c](0x14252c.c) | \`rtnl\_str2prio\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x142540](0x142540.c) | \`FUN\_00142540\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14264c](0x14264c.c) | \`rtnl\_red\_set\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1426d0](0x1426d0.c) | \`rtnl\_red\_get\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x142874](0x142874.c) | \`rtnl\_sfq\_set\_quantum\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1428f8](0x1428f8.c) | \`rtnl\_sfq\_get\_quantum\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14297c](0x14297c.c) | \`rtnl\_sfq\_set\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x142a00](0x142a00.c) | \`rtnl\_sfq\_get\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x142a84](0x142a84.c) | \`rtnl\_sfq\_set\_perturb\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x142b08](0x142b08.c) | \`rtnl\_sfq\_get\_perturb\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x142b8c](0x142b8c.c) | \`rtnl\_sfq\_get\_divisor\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x142c10](0x142c10.c) | \`FUN\_00142c10\` | 功能未能确认；可见对 nl\_cancel\_down\_bytes、nl\_cancel\_down\_bits 的调用。 | 未确认 | — |
| [0x142c94](0x142c94.c) | \`FUN\_00142c94\` | 功能未能确认；可见对 nl\_cancel\_down\_bytes、nl\_dump 的调用。 | 未确认 | — |
| [0x142ef4](0x142ef4.c) | \`FUN\_00142ef4\` | 功能未能确认；可见对 nla\_memcpy、nl\_ticks2us 的调用。 | 未确认 | — |
| [0x142ff4](0x142ff4.c) | \`rtnl\_qdisc\_tbf\_set\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x143074](0x143074.c) | \`rtnl\_qdisc\_tbf\_set\_limit\_by\_latency\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x143154](0x143154.c) | \`rtnl\_qdisc\_tbf\_get\_limit\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1431d8](0x1431d8.c) | \`rtnl\_qdisc\_tbf\_set\_rate\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14329c](0x14329c.c) | \`rtnl\_qdisc\_tbf\_get\_rate\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x143320](0x143320.c) | \`rtnl\_qdisc\_tbf\_get\_rate\_bucket\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1433a4](0x1433a4.c) | \`rtnl\_qdisc\_tbf\_get\_rate\_cell\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x143430](0x143430.c) | \`rtnl\_qdisc\_tbf\_set\_peakrate\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1434f0](0x1434f0.c) | \`rtnl\_qdisc\_tbf\_get\_peakrate\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x143574](0x143574.c) | \`rtnl\_qdisc\_tbf\_get\_peakrate\_bucket\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1435f8](0x1435f8.c) | \`rtnl\_qdisc\_tbf\_get\_peakrate\_cell\` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x143684](0x143684.c) | \`FUN\_00143684\` | 功能未能确认；可见对 rtnl\_route\_parse、rtnl\_route\_put 的调用。 | 未确认 | — |
| [0x1436d8](0x1436d8.c) | \`FUN\_001436d8\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x143720](0x143720.c) | \`rtnl\_route\_alloc\_cache\` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_refill 的调用。 | 未确认 | — |
| [0x1437a8](0x1437a8.c) | \`rtnl\_route\_build\_add\_request\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、rtnl\_route\_build\_msg 的调用。 | 未确认 | — |
| [0x143814](0x143814.c) | \`rtnl\_route\_add\` | 功能未能确认；可见对 rtnl\_route\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x143884](0x143884.c) | \`rtnl\_route\_build\_del\_request\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、rtnl\_route\_build\_msg 的调用。 | 未确认 | — |
| [0x1438ec](0x1438ec.c) | \`rtnl\_route\_delete\` | 功能未能确认；可见对 rtnl\_route\_build\_del\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x1439a8](0x1439a8.c) | \`FUN\_001439a8\` | 功能未能确认；可见对 nl\_addr\_get\_len、nla\_reserve 的调用。 | 未确认 | — |
| [0x143c2c](0x143c2c.c) | \`FUN\_00143c2c\` | 功能未能确认；可见对 nl\_addr\_cmp、rtnl\_route\_nh\_compare 的调用。 | 未确认 | — |
| [0x14424c](0x14424c.c) | \`FUN\_0014424c\` | 功能未能确认；可见对 nl\_af2str、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x144678](0x144678.c) | \`FUN\_00144678\` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x144960](0x144960.c) | \`FUN\_00144960\` | 功能未能确认；可见对 nl\_get\_user\_hz、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x1449ec](0x1449ec.c) | \`rtnl\_route\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x1449f8](0x1449f8.c) | \`rtnl\_route\_get\` | 将调用转交给 nl\_object\_get，不传入参数。 | 已注释 | — |
| [0x1449fc](0x1449fc.c) | \`rtnl\_route\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x144a00](0x144a00.c) | \`rtnl\_route\_set\_table\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x144a14](0x144a14.c) | \`rtnl\_route\_get\_table\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x144a1c](0x144a1c.c) | \`rtnl\_route\_set\_scope\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3d 处的操作。 | 未确认 | — |
| [0x144a30](0x144a30.c) | \`rtnl\_route\_get\_scope\` | 读取并返回 param\_1 偏移 0x3d 处的字段。 | 已注释 | — |
| [0x144a38](0x144a38.c) | \`rtnl\_route\_set\_tos\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3b 处的操作。 | 未确认 | — |
| [0x144a4c](0x144a4c.c) | \`rtnl\_route\_get\_tos\` | 读取并返回 param\_1 偏移 0x3b 处的字段。 | 已注释 | — |
| [0x144a54](0x144a54.c) | \`rtnl\_route\_set\_protocol\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x144a68](0x144a68.c) | \`rtnl\_route\_get\_protocol\` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x144a70](0x144a70.c) | \`rtnl\_route\_set\_priority\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x144a84](0x144a84.c) | \`rtnl\_route\_get\_priority\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x144a8c](0x144a8c.c) | \`rtnl\_route\_set\_family\` | 功能未能确认。 | 未确认 | — |
| [0x144ad0](0x144ad0.c) | \`rtnl\_route\_get\_family\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x144ad8](0x144ad8.c) | \`rtnl\_route\_set\_dst\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x144b48](0x144b48.c) | \`rtnl\_route\_get\_dst\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x144b50](0x144b50.c) | \`rtnl\_route\_set\_src\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x144bd0](0x144bd0.c) | \`rtnl\_route\_get\_src\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x144bd8](0x144bd8.c) | \`rtnl\_route\_set\_type\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3e 处的操作。 | 未确认 | — |
| [0x144c04](0x144c04.c) | \`rtnl\_route\_get\_type\` | 读取并返回 param\_1 偏移 0x3e 处的字段。 | 已注释 | — |
| [0x144c0c](0x144c0c.c) | \`rtnl\_route\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x144c34](0x144c34.c) | \`rtnl\_route\_unset\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x144c5c](0x144c5c.c) | \`rtnl\_route\_get\_flags\` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x144c64](0x144c64.c) | \`rtnl\_route\_set\_metric\` | 功能未能确认。 | 未确认 | — |
| [0x144cbc](0x144cbc.c) | \`rtnl\_route\_unset\_metric\` | 功能未能确认。 | 未确认 | — |
| [0x144d00](0x144d00.c) | \`rtnl\_route\_get\_metric\` | 功能未能确认。 | 未确认 | — |
| [0x144d48](0x144d48.c) | \`rtnl\_route\_set\_pref\_src\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x144db8](0x144db8.c) | \`rtnl\_route\_get\_pref\_src\` | 读取并返回 param\_1 偏移 0xb0 处的字段。 | 已注释 | — |
| [0x144dc0](0x144dc0.c) | \`rtnl\_route\_set\_iif\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 未确认 | — |
| [0x144dd4](0x144dd4.c) | \`rtnl\_route\_get\_iif\` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x144ddc](0x144ddc.c) | \`rtnl\_route\_add\_nexthop\` | 功能未能确认。 | 未确认 | — |
| [0x144e14](0x144e14.c) | \`FUN\_00144e14\` | 功能未能确认；可见对 nl\_addr\_clone、rtnl\_route\_nh\_clone 的调用。 | 未确认 | — |
| [0x144ecc](0x144ecc.c) | \`rtnl\_route\_remove\_nexthop\` | 功能未能确认。 | 未确认 | — |
| [0x144ef4](0x144ef4.c) | \`FUN\_00144ef4\` | 功能未能确认；可见对 nl\_addr\_put、rtnl\_route\_remove\_nexthop 的调用。 | 未确认 | — |
| [0x144f78](0x144f78.c) | \`rtnl\_route\_get\_nexthops\` | 功能未能确认。 | 未确认 | — |
| [0x144f8c](0x144f8c.c) | \`rtnl\_route\_get\_nnexthops\` | 功能未能确认。 | 未确认 | — |
| [0x144fa4](0x144fa4.c) | \`rtnl\_route\_foreach\_nexthop\` | 功能未能确认。 | 未确认 | — |
| [0x145004](0x145004.c) | \`rtnl\_route\_nexthop\_n\` | 功能未能确认。 | 未确认 | — |
| [0x145054](0x145054.c) | \`FUN\_00145054\` | 功能未能确认；可见对 rtnl\_route\_get\_nnexthops、rtnl\_route\_nexthop\_n 的调用。 | 未确认 | 全局起始猜测 |
| [0x1452bc](0x1452bc.c) | \`rtnl\_route\_set\_ttl\_propagate\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x1452d0](0x1452d0.c) | \`rtnl\_route\_get\_ttl\_propagate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1452f4](0x1452f4.c) | \`rtnl\_route\_guess\_scope\` | 功能未能确认。 | 未确认 | — |
| [0x145354](0x145354.c) | \`rtnl\_route\_parse\` | 功能未能确认；可见对 rtnl\_route\_alloc、nlmsg\_parse 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x145a00](0x145a00.c) | \`rtnl\_route\_build\_msg\` | 功能未能确认；可见对 nl\_addr\_get\_prefixlen、rtnl\_route\_guess\_scope 的调用。 | 未确认 | — |
| [0x145f18](0x145f18.c) | \`FUN\_00145f18\` | 将调用转交给 \_\_trans\_list\_add。 | 已注释 | — |
| [0x145f24](0x145f24.c) | \`FUN\_00145f24\` | 将调用转交给 \_\_trans\_list\_add。 | 已注释 | — |
| [0x145f34](0x145f34.c) | \`rtnl\_route\_read\_table\_names\` | 功能未能确认；可见对 \_\_trans\_list\_clear、\_\_nl\_read\_num\_str\_file 的调用。 | 未确认 | — |
| [0x145f68](0x145f68.c) | \`rtnl\_route\_table2str\` | 将调用转交给 \_\_list\_type2str，不传入参数。 | 已注释 | — |
| [0x145f74](0x145f74.c) | \`rtnl\_route\_str2table\` | 将调用转交给 \_\_list\_str2type。 | 已注释 | — |
| [0x145f80](0x145f80.c) | \`rtnl\_route\_read\_protocol\_names\` | 功能未能确认；可见对 \_\_trans\_list\_clear、\_\_nl\_read\_num\_str\_file 的调用。 | 未确认 | — |
| [0x145fb8](0x145fb8.c) | \`rtnl\_route\_proto2str\` | 将调用转交给 \_\_list\_type2str，不传入参数。 | 已注释 | — |
| [0x145fc8](0x145fc8.c) | \`rtnl\_route\_str2proto\` | 将调用转交给 \_\_list\_str2type。 | 已注释 | — |
| [0x145fd8](0x145fd8.c) | \`rtnl\_route\_metric2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x145fe8](0x145fe8.c) | \`rtnl\_route\_str2metric\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x145ff8](0x145ff8.c) | \`nl\_rtgen\_request\` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 未确认 | — |
| [0x146028](0x146028.c) | \`nl\_rtntype2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x146038](0x146038.c) | \`nl\_str2rtntype\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x146048](0x146048.c) | \`rtnl\_scope2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x14605c](0x14605c.c) | \`rtnl\_str2scope\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x146070](0x146070.c) | \`rtnl\_realms2str\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x1460bc](0x1460bc.c) | \`FUN\_001460bc\` | 功能未能确认；可见对 strcmp、nl\_addr\_cmp 的调用。 | 未确认 | — |
| [0x14666c](0x14666c.c) | \`FUN\_0014666c\` | 功能未能确认；可见对 nl\_addr\_clone 的调用。 | 未确认 | — |
| [0x1466d8](0x1466d8.c) | \`FUN\_001466d8\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nl\_addr\_get\_prefixlen 的调用。 | 未确认 | — |
| [0x14698c](0x14698c.c) | \`FUN\_0014698c\` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 未确认 | — |
| [0x1469c0](0x1469c0.c) | \`rtnl\_rule\_alloc\` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x1469cc](0x1469cc.c) | \`rtnl\_rule\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x1469d0](0x1469d0.c) | \`FUN\_001469d0\` | 功能未能确认；可见对 rtnl\_rule\_alloc、nlmsg\_data 的调用。 | 未确认 | — |
| [0x146c0c](0x146c0c.c) | \`rtnl\_rule\_alloc\_cache\` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_refill 的调用。 | 未确认 | — |
| [0x146c8c](0x146c8c.c) | \`rtnl\_rule\_build\_add\_request\` | 将调用转交给 FUN\_001466d8。 | 已注释 | — |
| [0x146c9c](0x146c9c.c) | \`rtnl\_rule\_add\` | 功能未能确认；可见对 rtnl\_rule\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x146d0c](0x146d0c.c) | \`rtnl\_rule\_build\_delete\_request\` | 将调用转交给 FUN\_001466d8。 | 已注释 | — |
| [0x146d1c](0x146d1c.c) | \`rtnl\_rule\_delete\` | 功能未能确认；可见对 rtnl\_rule\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 未确认 | — |
| [0x146d8c](0x146d8c.c) | \`rtnl\_rule\_set\_family\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x146da0](0x146da0.c) | \`rtnl\_rule\_get\_family\` | 功能未能确认。 | 未确认 | — |
| [0x146db8](0x146db8.c) | \`rtnl\_rule\_set\_prio\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 未确认 | — |
| [0x146dcc](0x146dcc.c) | \`rtnl\_rule\_get\_prio\` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x146dd4](0x146dd4.c) | \`rtnl\_rule\_set\_mark\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x146de8](0x146de8.c) | \`rtnl\_rule\_get\_mark\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x146df0](0x146df0.c) | \`rtnl\_rule\_set\_mask\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 未确认 | — |
| [0x146e04](0x146e04.c) | \`rtnl\_rule\_get\_mask\` | 读取并返回 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x146e0c](0x146e0c.c) | \`rtnl\_rule\_set\_table\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x146e20](0x146e20.c) | \`rtnl\_rule\_get\_table\` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x146e28](0x146e28.c) | \`rtnl\_rule\_set\_dsfield\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3a 处的操作。 | 未确认 | — |
| [0x146e3c](0x146e3c.c) | \`rtnl\_rule\_get\_dsfield\` | 读取并返回 param\_1 偏移 0x3a 处的字段。 | 已注释 | — |
| [0x146e44](0x146e44.c) | \`rtnl\_rule\_set\_src\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x146eb4](0x146eb4.c) | \`rtnl\_rule\_get\_src\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x146ebc](0x146ebc.c) | \`rtnl\_rule\_set\_dst\` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 未确认 | — |
| [0x146f2c](0x146f2c.c) | \`rtnl\_rule\_get\_dst\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x146f34](0x146f34.c) | \`rtnl\_rule\_set\_iif\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x146f88](0x146f88.c) | \`rtnl\_rule\_get\_iif\` | 功能未能确认。 | 未确认 | — |
| [0x146f9c](0x146f9c.c) | \`rtnl\_rule\_set\_oif\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x146ff0](0x146ff0.c) | \`rtnl\_rule\_get\_oif\` | 功能未能确认。 | 未确认 | — |
| [0x147004](0x147004.c) | \`rtnl\_rule\_set\_action\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x39 处的操作。 | 未确认 | — |
| [0x147018](0x147018.c) | \`rtnl\_rule\_get\_action\` | 读取并返回 param\_1 偏移 0x39 处的字段。 | 已注释 | — |
| [0x147020](0x147020.c) | \`rtnl\_rule\_set\_l3mdev\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3b 处的操作。 | 未确认 | — |
| [0x147048](0x147048.c) | \`rtnl\_rule\_get\_l3mdev\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x14706c](0x14706c.c) | \`rtnl\_rule\_set\_realms\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x147080](0x147080.c) | \`rtnl\_rule\_get\_realms\` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x147088](0x147088.c) | \`rtnl\_rule\_set\_goto\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x14709c](0x14709c.c) | \`rtnl\_rule\_get\_goto\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x1470a4](0x1470a4.c) | \`FUN\_001470a4\` | 功能未能确认；可见对 nla\_parse 的调用。 | 未确认 | — |
| [0x1470e4](0x1470e4.c) | \`rtnl\_tc\_set\_ifindex\` | 功能未能确认；可见对 rtnl\_link\_put 的调用。 | 未确认 | — |
| [0x147124](0x147124.c) | \`rtnl\_tc\_get\_ifindex\` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x14712c](0x14712c.c) | \`rtnl\_tc\_set\_link\` | 功能未能确认；可见对 rtnl\_link\_put、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1471d0](0x1471d0.c) | \`rtnl\_tc\_get\_link\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x1471fc](0x1471fc.c) | \`rtnl\_tc\_set\_mtu\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 未确认 | — |
| [0x147210](0x147210.c) | \`rtnl\_tc\_get\_mtu\` | 功能未能确认。 | 未确认 | — |
| [0x147238](0x147238.c) | \`rtnl\_tc\_set\_mpu\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x14724c](0x14724c.c) | \`rtnl\_tc\_get\_mpu\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x147254](0x147254.c) | \`rtnl\_tc\_set\_overhead\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x147268](0x147268.c) | \`rtnl\_tc\_get\_overhead\` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x147270](0x147270.c) | \`rtnl\_tc\_set\_linktype\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x147284](0x147284.c) | \`rtnl\_tc\_get\_linktype\` | 功能未能确认。 | 未确认 | — |
| [0x1472ac](0x1472ac.c) | \`rtnl\_tc\_set\_handle\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x1472c0](0x1472c0.c) | \`rtnl\_tc\_get\_handle\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1472c8](0x1472c8.c) | \`rtnl\_tc\_set\_parent\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 未确认 | — |
| [0x1472dc](0x1472dc.c) | \`rtnl\_tc\_get\_parent\` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x1472e4](0x1472e4.c) | \`rtnl\_tc\_get\_kind\` | 功能未能确认。 | 未确认 | — |
| [0x1472f8](0x1472f8.c) | \`rtnl\_tc\_get\_stat\` | 功能未能确认；检查条件 param\_2 &lt; 9。 | 未确认 | — |
| [0x147314](0x147314.c) | \`rtnl\_tc\_stat2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x147324](0x147324.c) | \`rtnl\_tc\_str2stat\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x147334](0x147334.c) | \`rtnl\_tc\_calc\_txtime\` | 返回表达式 (int)(((double)param\_1 / (double)param\_2) \* 1000000.0) 的值。 | 已注释 | — |
| [0x147358](0x147358.c) | \`rtnl\_tc\_calc\_bufsize\` | 返回表达式 (int)(((double)param\_1 \* (double)param\_2) / 1000000.0) 的值。 | 已注释 | — |
| [0x14737c](0x14737c.c) | \`rtnl\_tc\_calc\_cell\_log\` | 功能未能确认。 | 未确认 | — |
| [0x1473a8](0x1473a8.c) | \`rtnl\_tc\_build\_rate\_table\` | 功能未能确认；可见对 rtnl\_tc\_get\_mtu、rtnl\_tc\_get\_linktype 的调用。 | 未确认 | — |
| [0x1474bc](0x1474bc.c) | \`rtnl\_tc\_compare\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1475e4](0x1475e4.c) | \`rtnl\_tc\_lookup\_ops\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14764c](0x14764c.c) | \`rtnl\_tc\_get\_ops\` | 功能未能确认；可见对 rtnl\_tc\_lookup\_ops 的调用。 | 未确认 | — |
| [0x147684](0x147684.c) | \`rtnl\_tc\_free\_data\` | 功能未能确认；可见对 rtnl\_link\_put、nl\_data\_free 的调用。 | 未确认 | — |
| [0x1476f8](0x1476f8.c) | \`rtnl\_tc\_register\` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_lookup\_ops 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1477e4](0x1477e4.c) | \`rtnl\_tc\_unregister\` | 功能未能确认。 | 未确认 | — |
| [0x1477f8](0x1477f8.c) | \`FUN\_001477f8\` | 功能未能确认；可见对 nl\_data\_get 的调用。 | 未确认 | — |
| [0x14780c](0x14780c.c) | \`rtnl\_tc\_data\` | 功能未能确认；可见对 nl\_data\_get、rtnl\_tc\_get\_ops 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1478c4](0x1478c4.c) | \`rtnl\_tc\_msg\_build\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 未确认 | — |
| [0x147a20](0x147a20.c) | \`rtnl\_tc\_set\_kind\` | 功能未能确认；可见对 strncpy、rtnl\_tc\_data 的调用。 | 未确认 | — |
| [0x147a6c](0x147a6c.c) | \`rtnl\_tc\_msg\_parse\` | 功能未能确认；可见对 nlmsg\_parse、nla\_strlcpy 的调用。 | 未确认 | — |
| [0x147cc0](0x147cc0.c) | \`rtnl\_tc\_clone\` | 功能未能确认；可见对 nl\_object\_get、nl\_data\_clone 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x147dc8](0x147dc8.c) | \`FUN\_00147dc8\` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_tc\_get\_ops 的调用。 | 未确认 | — |
| [0x147e60](0x147e60.c) | \`rtnl\_tc\_dump\_line\` | 功能未能确认；可见对 nl\_new\_line、nl\_dump 的调用。 | 未确认 | — |
| [0x147f98](0x147f98.c) | \`rtnl\_tc\_dump\_details\` | 功能未能确认；可见对 rtnl\_tc\_dump\_line、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x148050](0x148050.c) | \`rtnl\_tc\_dump\_stats\` | 功能未能确认；可见对 rtnl\_tc\_dump\_details、nl\_dump\_line 的调用。 | 未确认 | — |
| [0x148124](0x148124.c) | \`rtnl\_tc\_data\_check\` | 功能未能确认；可见对 snprintf、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1481e0](0x1481e0.c) | \`rtnl\_tc\_type\_register\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14825c](0x14825c.c) | \`rtnl\_tc\_type\_unregister\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1482d8](0x1482d8.c) | \`FUN\_001482d8\` | 功能未能确认。 | 未确认 | — |
| [0x148374](0x148374.c) | \`FUN\_00148374\` | 功能未能确认。 | 未确认 | — |
| [0x1483a8](0x1483a8.c) | \`FUN\_001483a8\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x1483d4](0x1483d4.c) | \`FUN\_001483d4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x148424](0x148424.c) | \`FUN\_00148424\` | 功能未能确认；可见对 \_\_errno\_location、fileno 的调用。 | 未确认 | — |
| [0x148534](0x148534.c) | \`FUN\_00148534\` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x1485dc](0x1485dc.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1485e0](0x1485e0.c) | \`FUN\_001485e0\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x148664](0x148664.c) | \`FUN\_00148664\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1486e4](0x1486e4.c) | \`FUN\_001486e4\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x148788](0x148788.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x14878c](0x14878c.c) | \`FUN\_0014878c\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x148824](0x148824.c) | \`FUN\_00148824\` | 功能未能确认；函数体调用了 FUN\_0014878c、FUN\_001485e0。 | 未确认 | — |
| [0x1488b0](0x1488b0.c) | \`FUN\_001488b0\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x148940](0x148940.c) | \`FUN\_00148940\` | 功能未能确认；可见将 1 写入 puVar3 偏移 5 处的操作。 | 未确认 | — |
| [0x1489dc](0x1489dc.c) | \`FUN\_001489dc\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0x20 处的操作。 | 未确认 | — |
| [0x148a78](0x148a78.c) | \`FUN\_00148a78\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x148aa8](0x148aa8.c) | \`FUN\_00148aa8\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x148b48](0x148b48.c) | \`FUN\_00148b48\` | 功能未能确认；可见对 strtoul、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x149278](0x149278.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x14927c](0x14927c.c) | \`FUN\_0014927c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1492dc](0x1492dc.c) | \`FUN\_001492dc\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x14934c](0x14934c.c) | \`FUN\_0014934c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1493e0](0x1493e0.c) | \`FUN\_001493e0\` | 功能未能确认；检查条件 param\_1 == 7。 | 未确认 | — |
| [0x1493f4](0x1493f4.c) | \`FUN\_001493f4\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x149470](0x149470.c) | \`FUN\_00149470\` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 未确认 | — |
| [0x149520](0x149520.c) | \`FUN\_00149520\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x149770](0x149770.c) | \`FUN\_00149770\` | 功能未能确认；可见对 memcpy、rtnl\_pktloc\_alloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x149ee0](0x149ee0.c) | \`FUN\_00149ee0\` | 功能未能确认。 | 未确认 | — |
| [0x149f7c](0x149f7c.c) | \`FUN\_00149f7c\` | 功能未能确认。 | 未确认 | — |
| [0x149fb0](0x149fb0.c) | \`FUN\_00149fb0\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x149fdc](0x149fdc.c) | \`FUN\_00149fdc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x14a02c](0x14a02c.c) | \`FUN\_0014a02c\` | 功能未能确认；可见对 \_\_errno\_location、fileno 的调用。 | 未确认 | — |
| [0x14a13c](0x14a13c.c) | \`FUN\_0014a13c\` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x14a1d4](0x14a1d4.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x14a1d8](0x14a1d8.c) | \`FUN\_0014a1d8\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x14a25c](0x14a25c.c) | \`FUN\_0014a25c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x14a2dc](0x14a2dc.c) | \`FUN\_0014a2dc\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x14a380](0x14a380.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x14a384](0x14a384.c) | \`FUN\_0014a384\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x14a41c](0x14a41c.c) | \`FUN\_0014a41c\` | 功能未能确认；函数体调用了 FUN\_0014a384、FUN\_0014a1d8。 | 未确认 | — |
| [0x14a4a8](0x14a4a8.c) | \`FUN\_0014a4a8\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x14a538](0x14a538.c) | \`FUN\_0014a538\` | 功能未能确认；可见将 1 写入 puVar3 偏移 5 处的操作。 | 未确认 | — |
| [0x14a5d4](0x14a5d4.c) | \`FUN\_0014a5d4\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0x20 处的操作。 | 未确认 | — |
| [0x14a670](0x14a670.c) | \`FUN\_0014a670\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x14a6a0](0x14a6a0.c) | \`FUN\_0014a6a0\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x14a740](0x14a740.c) | \`FUN\_0014a740\` | 功能未能确认；可见对 \_\_errno\_location、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x14b1d4](0x14b1d4.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x14b1d8](0x14b1d8.c) | \`FUN\_0014b1d8\` | 功能未能确认；可见调用方 rtnl\_ematch\_parse\_expr。 | 未确认 | — |
| [0x14b238](0x14b238.c) | \`FUN\_0014b238\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x14b2a8](0x14b2a8.c) | \`FUN\_0014b2a8\` | 功能未能确认；可见调用方 rtnl\_ematch\_parse\_expr。 | 未确认 | — |
| [0x14b33c](0x14b33c.c) | \`FUN\_0014b33c\` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 未确认 | — |
| [0x14b3ec](0x14b3ec.c) | \`FUN\_0014b3ec\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x14b638](0x14b638.c) | \`FUN\_0014b638\` | 功能未能确认；可见对 \_\_errno\_location、rtnl\_pktloc\_put 的调用。 | 未确认 | 全局起始猜测 |
| [0x14b7a8](0x14b7a8.c) | \`FUN\_0014b7a8\` | 功能未能确认；可见对 memcpy、strdup 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x14c460](0x14c460.c) | \`FUN\_0014c460\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x14c470](0x14c470.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x16f000](0x16f000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f008](0x16f008.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f010](0x16f010.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f018](0x16f018.c) | \`&lt;EXTERNAL&gt;::\_\_trans\_list\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f020](0x16f020.c) | \`&lt;EXTERNAL&gt;::nl\_data\_get\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f028](0x16f028.c) | \`&lt;EXTERNAL&gt;::nl\_str2af\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f030](0x16f030.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f038](0x16f038.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f040](0x16f040.c) | \`&lt;EXTERNAL&gt;::nl\_object\_clone\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f048](0x16f048.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f050](0x16f050.c) | \`&lt;EXTERNAL&gt;::nla\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f058](0x16f058.c) | \`&lt;EXTERNAL&gt;::nla\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f060](0x16f060.c) | \`&lt;EXTERNAL&gt;::nla\_put\_nested\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f068](0x16f068.c) | \`&lt;EXTERNAL&gt;::nla\_strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f070](0x16f070.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f078](0x16f078.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f080](0x16f080.c) | \`&lt;EXTERNAL&gt;::\_\_list\_str2type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f088](0x16f088.c) | \`&lt;EXTERNAL&gt;::nla\_nest\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f090](0x16f090.c) | \`&lt;EXTERNAL&gt;::nla\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f098](0x16f098.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0a0](0x16f0a0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0a8](0x16f0a8.c) | \`&lt;EXTERNAL&gt;::nl\_cancel\_down\_bits\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0b0](0x16f0b0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_iszero\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0b8](0x16f0b8.c) | \`&lt;EXTERNAL&gt;::nl\_dump\_line\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0c0](0x16f0c0.c) | \`&lt;EXTERNAL&gt;::nl\_syserr2nlerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0c8](0x16f0c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0d0](0x16f0d0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0e0](0x16f0e0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_s32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0e8](0x16f0e8.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0f0](0x16f0f0.c) | \`&lt;EXTERNAL&gt;::nl\_dump\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0f8](0x16f0f8.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_family\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f100](0x16f100.c) | \`&lt;EXTERNAL&gt;::\_\_str2flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f108](0x16f108.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_register\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f110](0x16f110.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f118](0x16f118.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f120](0x16f120.c) | \`&lt;EXTERNAL&gt;::tfind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f128](0x16f128.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f130](0x16f130.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f138](0x16f138.c) | \`&lt;EXTERNAL&gt;::nl\_ether\_proto2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f140](0x16f140.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f148](0x16f148.c) | \`&lt;EXTERNAL&gt;::nl\_data\_clone\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f150](0x16f150.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f158](0x16f158.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f160](0x16f160.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f168](0x16f168.c) | \`&lt;EXTERNAL&gt;::nl\_strerror\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f170](0x16f170.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f178](0x16f178.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_guess\_family\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f180](0x16f180.c) | \`&lt;EXTERNAL&gt;::nla\_ok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f188](0x16f188.c) | \`&lt;EXTERNAL&gt;::nlmsg\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f190](0x16f190.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f198](0x16f198.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_binary\_addr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1a0](0x16f1a0.c) | \`&lt;EXTERNAL&gt;::nl\_get\_user\_hz\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1a8](0x16f1a8.c) | \`&lt;EXTERNAL&gt;::nl\_data\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1c0](0x16f1c0.c) | \`&lt;EXTERNAL&gt;::nl\_cancel\_down\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1c8](0x16f1c8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f1d0](0x16f1d0.c) | \`&lt;EXTERNAL&gt;::nl\_data\_alloc\_attr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1d8](0x16f1d8.c) | \`&lt;EXTERNAL&gt;::nl\_data\_append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1e0](0x16f1e0.c) | \`&lt;EXTERNAL&gt;::\_\_trans\_list\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1e8](0x16f1e8.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1f0](0x16f1f0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1f8](0x16f1f8.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f200](0x16f200.c) | \`&lt;EXTERNAL&gt;::nla\_parse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f208](0x16f208.c) | \`&lt;EXTERNAL&gt;::tsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f210](0x16f210.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f218](0x16f218.c) | \`&lt;EXTERNAL&gt;::nl\_msec2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f220](0x16f220.c) | \`&lt;EXTERNAL&gt;::nla\_is\_nested\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f228](0x16f228.c) | \`&lt;EXTERNAL&gt;::nl\_object\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f230](0x16f230.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f238](0x16f238.c) | \`&lt;EXTERNAL&gt;::nlmsg\_reserve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f240](0x16f240.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f248](0x16f248.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f250](0x16f250.c) | \`&lt;EXTERNAL&gt;::nl\_llproto2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f260](0x16f260.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f268](0x16f268.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f270](0x16f270.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f278](0x16f278.c) | \`&lt;EXTERNAL&gt;::nl\_data\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f280](0x16f280.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_alloc\_attr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f288](0x16f288.c) | \`&lt;EXTERNAL&gt;::nl\_hash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f290](0x16f290.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f298](0x16f298.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2a0](0x16f2a0.c) | \`&lt;EXTERNAL&gt;::nl\_send\_simple\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2a8](0x16f2a8.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_require\_safe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2b0](0x16f2b0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_set\_prefixlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2b8](0x16f2b8.c) | \`&lt;EXTERNAL&gt;::nl\_us2ticks\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2c0](0x16f2c0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\_simple\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2c8](0x16f2c8.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2d0](0x16f2d0.c) | \`&lt;EXTERNAL&gt;::nl\_geterror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2d8](0x16f2d8.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_get\_prefixlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x16f2e0](0x16f2e0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2e8](0x16f2e8.c) | \`&lt;EXTERNAL&gt;::nl\_pickup\_keep\_syserr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2f0](0x16f2f0.c) | \`&lt;EXTERNAL&gt;::tdestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f2f8](0x16f2f8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f300](0x16f300.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f308](0x16f308.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f310](0x16f310.c) | \`&lt;EXTERNAL&gt;::nl\_object\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f318](0x16f318.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f320](0x16f320.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f328](0x16f328.c) | \`&lt;EXTERNAL&gt;::getline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f330](0x16f330.c) | \`&lt;EXTERNAL&gt;::nla\_reserve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f338](0x16f338.c) | \`&lt;EXTERNAL&gt;::nl\_ticks2us\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f340](0x16f340.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f348](0x16f348.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_cache\_mngt\_require\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f350](0x16f350.c) | \`&lt;EXTERNAL&gt;::\_\_flags2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f358](0x16f358.c) | \`&lt;EXTERNAL&gt;::nlmsg\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f360](0x16f360.c) | \`&lt;EXTERNAL&gt;::nl\_get\_psched\_hz\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f368](0x16f368.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f370](0x16f370.c) | \`&lt;EXTERNAL&gt;::nla\_memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f378](0x16f378.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_build\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f380](0x16f380.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_clone\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f388](0x16f388.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f390](0x16f390.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u16\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f398](0x16f398.c) | \`&lt;EXTERNAL&gt;::nl\_object\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3a0](0x16f3a0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_set\_family\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3a8](0x16f3a8.c) | \`&lt;EXTERNAL&gt;::nlmsg\_valid\_hdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3b0](0x16f3b0.c) | \`&lt;EXTERNAL&gt;::\_\_type2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3b8](0x16f3b8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3c0](0x16f3c0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_tail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3c8](0x16f3c8.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_refill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3d0](0x16f3d0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3d8](0x16f3d8.c) | \`&lt;EXTERNAL&gt;::nla\_total\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3e0](0x16f3e0.c) | \`&lt;EXTERNAL&gt;::nla\_parse\_nested\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3e8](0x16f3e8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3f0](0x16f3f0.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_mngt\_unregister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3f8](0x16f3f8.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_read\_num\_str\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f400](0x16f400.c) | \`&lt;EXTERNAL&gt;::nla\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f408](0x16f408.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_cmp\_prefix\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f410](0x16f410.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f418](0x16f418.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f420](0x16f420.c) | \`&lt;EXTERNAL&gt;::nl\_data\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f428](0x16f428.c) | \`&lt;EXTERNAL&gt;::\_\_list\_type2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f430](0x16f430.c) | \`&lt;EXTERNAL&gt;::nlmsg\_hdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f438](0x16f438.c) | \`&lt;EXTERNAL&gt;::nl\_size2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f440](0x16f440.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f448](0x16f448.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f450](0x16f450.c) | \`&lt;EXTERNAL&gt;::nl\_send\_sync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f458](0x16f458.c) | \`&lt;EXTERNAL&gt;::nla\_get\_u64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f460](0x16f460.c) | \`&lt;EXTERNAL&gt;::nl\_wait\_for\_ack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f468](0x16f468.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_foreach\_filter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f470](0x16f470.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f478](0x16f478.c) | \`&lt;EXTERNAL&gt;::nla\_strlcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f480](0x16f480.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f488](0x16f488.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f490](0x16f490.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f498](0x16f498.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4a0](0x16f4a0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4a8](0x16f4a8.c) | \`&lt;EXTERNAL&gt;::nl\_af2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4b0](0x16f4b0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4b8](0x16f4b8.c) | \`&lt;EXTERNAL&gt;::\_\_str2type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4c0](0x16f4c0.c) | \`&lt;EXTERNAL&gt;::nl\_addr2str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4c8](0x16f4c8.c) | \`&lt;EXTERNAL&gt;::nl\_new\_line\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4d0](0x16f4d0.c) | \`&lt;EXTERNAL&gt;::nla\_get\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4d8](0x16f4d8.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_pickup\_checkdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4e0](0x16f4e0.c) | \`&lt;EXTERNAL&gt;::nl\_addr\_valid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4e8](0x16f4e8.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4f0](0x16f4f0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4f8](0x16f4f8.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f500](0x16f500.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_alloc\_and\_fill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f508](0x16f508.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f510](0x16f510.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
