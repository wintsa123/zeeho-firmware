<!-- index_readmes.py -->

# libnfnetlink.so.0.2.0 · AArch64 · df7df335a6b0 函数索引

[上级组件](../README.md)

正文 78 · 未确认 82 · 截断正文 24 · 无正文 0 · 外部符号 48 · 控制流预警 89

地址分段：[0x101650–0x1160c0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101650](0x101650.c) | \`FUN\_00101650\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101670](0x101670.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101680](0x101680.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x101690](0x101690.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x1016a0](0x1016a0.c) | \`nfnl\_addattr\_l\` | 将调用转交给 nfnl\_addattr\_l，不传入参数。 | 已注释 | — |
| [0x1016b0](0x1016b0.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x1016c0](0x1016c0.c) | \`nfnl\_process\` | 将调用转交给 nfnl\_process，不传入参数。 | 已注释 | — |
| [0x1016d0](0x1016d0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x1016e0](0x1016e0.c) | \`nfnl\_subsys\_close\` | 将调用转交给 nfnl\_subsys\_close，不传入参数。 | 已注释 | — |
| [0x1016f0](0x1016f0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x101700](0x101700.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x101710](0x101710.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101720](0x101720.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x101730](0x101730.c) | \`nfnl\_catch\` | 将调用转交给 nfnl\_catch，不传入参数。 | 已注释 | — |
| [0x101740](0x101740.c) | \`rtnl\_parse\_rtattr\` | 将调用转交给 rtnl\_parse\_rtattr，不传入参数。 | 已注释 | — |
| [0x101750](0x101750.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x101760](0x101760.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101770](0x101770.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x101780](0x101780.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101790](0x101790.c) | \`nfnl\_parse\_attr\` | 将调用转交给 nfnl\_parse\_attr，不传入参数。 | 已注释 | — |
| [0x1017a0](0x1017a0.c) | \`nfnl\_recv\` | 将调用转交给 nfnl\_recv，不传入参数。 | 已注释 | — |
| [0x1017b0](0x1017b0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x1017c0](0x1017c0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x1017d0](0x1017d0.c) | \`rtnl\_handler\_unregister\` | 将调用转交给 rtnl\_handler\_unregister，不传入参数。 | 已注释 | — |
| [0x1017e0](0x1017e0.c) | \`rtnl\_close\` | 将调用转交给 rtnl\_close，不传入参数。 | 已注释 | — |
| [0x1017f0](0x1017f0.c) | \`rtnl\_receive\` | 将调用转交给 rtnl\_receive，不传入参数。 | 已注释 | — |
| [0x101800](0x101800.c) | \`nfnl\_check\_attributes\` | 将调用转交给 nfnl\_check\_attributes，不传入参数。 | 已注释 | — |
| [0x101810](0x101810.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101820](0x101820.c) | \`nfnl\_send\` | 将调用转交给 nfnl\_send，不传入参数。 | 已注释 | — |
| [0x101830](0x101830.c) | \`nfnl\_nfa\_addattr\_l\` | 将调用转交给 nfnl\_nfa\_addattr\_l，不传入参数。 | 已注释 | — |
| [0x101840](0x101840.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x101850](0x101850.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x101860](0x101860.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x101870](0x101870.c) | \`nfnl\_sendmsg\` | 将调用转交给 nfnl\_sendmsg，不传入参数。 | 已注释 | — |
| [0x101880](0x101880.c) | \`rtnl\_receive\_multi\` | 将调用转交给 rtnl\_receive\_multi，不传入参数。 | 已注释 | — |
| [0x101890](0x101890.c) | \`rtnl\_open\` | 将调用转交给 rtnl\_open，不传入参数。 | 已注释 | — |
| [0x1018a0](0x1018a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1018b0](0x1018b0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1018c0](0x1018c0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1018d0](0x1018d0.c) | \`rtnl\_dump\_type\` | 将调用转交给 rtnl\_dump\_type，不传入参数。 | 已注释 | — |
| [0x1018e0](0x1018e0.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x1018f0](0x1018f0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101900](0x101900.c) | \`rtnl\_handler\_register\` | 将调用转交给 rtnl\_handler\_register，不传入参数。 | 已注释 | — |
| [0x101910](0x101910.c) | \`entry\` | 功能未能确认；可见对 bind 的调用。 | 未确认 | — |
| [0x101970](0x101970.c) | \`nfnl\_dump\_packet\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x101a70](0x101a70.c) | \`nfnl\_fd\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101aa8](0x101aa8.c) | \`nfnl\_portid\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101ae0](0x101ae0.c) | \`nfnl\_open\` | 功能未能确认；可见对 socket、getsockname 的调用。 | 未确认 | — |
| [0x101bec](0x101bec.c) | \`nfnl\_set\_sequence\_tracking\` | 功能未能确认。 | 未确认 | — |
| [0x101bfc](0x101bfc.c) | \`nfnl\_unset\_sequence\_tracking\` | 功能未能确认。 | 未确认 | — |
| [0x101c0c](0x101c0c.c) | \`nfnl\_set\_rcv\_buffer\_size\` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x101c14](0x101c14.c) | \`nfnl\_subsys\_open\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x101cfc](0x101cfc.c) | \`nfnl\_subsys\_close\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101d58](0x101d58.c) | \`nfnl\_close\` | 功能未能确认；可见对 \_\_assert\_fail、nfnl\_subsys\_close 的调用。 | 未确认 | 子程序不返回 |
| [0x101dd8](0x101dd8.c) | \`nfnl\_join\` | 功能未能确认；可见对 \_\_assert\_fail、setsockopt 的调用。 | 未确认 | 子程序不返回 |
| [0x101e2c](0x101e2c.c) | \`nfnl\_send\` | 功能未能确认；可见对 sendto、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101ea4](0x101ea4.c) | \`nfnl\_sendmsg\` | 功能未能确认；可见对 sendmsg、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x101f0c](0x101f0c.c) | \`nfnl\_sendiov\` | 功能未能确认；可见对 \_\_assert\_fail、nfnl\_sendmsg 的调用。 | 未确认 | 子程序不返回 |
| [0x101f74](0x101f74.c) | \`nfnl\_fill\_hdr\` | 功能未能确认；可见对 time、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102064](0x102064.c) | \`nfnl\_parse\_hdr\` | 功能未能确认；检查条件 \*param\_2 != 0x14。 | 未确认 | — |
| [0x1020a0](0x1020a0.c) | \`nfnl\_recv\` | 功能未能确认；可见对 \_\_errno\_location、recvfrom 的调用。 | 未确认 | 子程序不返回 |
| [0x10219c](0x10219c.c) | \`nfnl\_listen\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10241c](0x10241c.c) | \`nfnl\_talk\` | 功能未能确认；可见对 sendmsg、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1027b0](0x1027b0.c) | \`nfnl\_addattr\_l\` | 功能未能确认；可见对 \_\_errno\_location、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1028bc](0x1028bc.c) | \`nfnl\_nfa\_addattr\_l\` | 功能未能确认；可见对 \_\_errno\_location、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1029c4](0x1029c4.c) | \`nfnl\_addattr8\` | 功能未能确认；可见对 nfnl\_addattr\_l、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102a60](0x102a60.c) | \`nfnl\_nfa\_addattr16\` | 功能未能确认；可见对 nfnl\_nfa\_addattr\_l、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102afc](0x102afc.c) | \`nfnl\_addattr16\` | 功能未能确认；可见对 nfnl\_addattr\_l、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102b98](0x102b98.c) | \`nfnl\_nfa\_addattr32\` | 功能未能确认；可见对 nfnl\_nfa\_addattr\_l、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102c34](0x102c34.c) | \`nfnl\_addattr32\` | 功能未能确认；可见对 nfnl\_addattr\_l、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102cd0](0x102cd0.c) | \`nfnl\_parse\_attr\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102dd8](0x102dd8.c) | \`FUN\_00102dd8\` | 功能未能确认；可见对 \_\_errno\_location、nfnl\_parse\_attr 的调用。 | 未确认 | — |
| [0x102f2c](0x102f2c.c) | \`nfnl\_build\_nfa\_iovec\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102fb4](0x102fb4.c) | \`nfnl\_rcvbufsiz\` | 功能未能确认；可见对 \_\_assert\_fail、setsockopt 的调用。 | 未确认 | 子程序不返回 |
| [0x103054](0x103054.c) | \`nfnl\_get\_msg\_first\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103108](0x103108.c) | \`nfnl\_get\_msg\_next\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10320c](0x10320c.c) | \`nfnl\_callback\_register\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1032b4](0x1032b4.c) | \`nfnl\_callback\_unregister\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x103324](0x103324.c) | \`nfnl\_check\_attributes\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10348c](0x10348c.c) | \`nfnl\_handle\_packet\` | 功能未能确认；可见对 nfnl\_check\_attributes 的调用。 | 未确认 | — |
| [0x1035b8](0x1035b8.c) | \`nfnl\_process\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1036d4](0x1036d4.c) | \`nfnl\_iterator\_create\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1037d8](0x1037d8.c) | \`nfnl\_iterator\_destroy\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10380c](0x10380c.c) | \`nfnl\_iterator\_process\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1038cc](0x1038cc.c) | \`nfnl\_iterator\_next\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103958](0x103958.c) | \`nfnl\_catch\` | 功能未能确认；可见对 \_\_assert\_fail、nfnl\_recv 的调用。 | 未确认 | 子程序不返回 |
| [0x103a10](0x103a10.c) | \`nfnl\_query\` | 功能未能确认；可见对 nfnl\_send、nfnl\_catch 的调用。 | 未确认 | 子程序不返回 |
| [0x103c6c](0x103c6c.c) | \`nlif\_index2name\` | 功能未能确认；可见对 strcpy、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x103d24](0x103d24.c) | \`nlif\_get\_ifflags\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103dd0](0x103dd0.c) | \`nlif\_open\` | 功能未能确认；可见对 calloc、rtnl\_open 的调用。 | 未确认 | — |
| [0x103e90](0x103e90.c) | \`nlif\_close\` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_handler\_unregister 的调用。 | 未确认 | 子程序不返回 |
| [0x103f40](0x103f40.c) | \`nlif\_catch\` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_receive 的调用。 | 未确认 | 子程序不返回 |
| [0x103f84](0x103f84.c) | \`nlif\_query\` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_dump\_type 的调用。 | 未确认 | 子程序不返回 |
| [0x103ff0](0x103ff0.c) | \`nlif\_fd\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x104038](0x104038.c) | \`rtnl\_handler\_register\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x10404c](0x10404c.c) | \`rtnl\_handler\_unregister\` | 功能未能确认。 | 未确认 | — |
| [0x104090](0x104090.c) | \`rtnl\_parse\_rtattr\` | 功能未能确认；检查条件 param\_4 &lt; 4。 | 未确认 | — |
| [0x104120](0x104120.c) | \`rtnl\_dump\_type\` | 功能未能确认；可见对 sendto 的调用。 | 未确认 | — |
| [0x10418c](0x10418c.c) | \`rtnl\_receive\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1042ec](0x1042ec.c) | \`rtnl\_receive\_multi\` | 功能未能确认；可见对 rtnl\_receive 的调用。 | 未确认 | — |
| [0x10431c](0x10431c.c) | \`rtnl\_open\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | — |
| [0x1043f0](0x1043f0.c) | \`rtnl\_close\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116078](0x116078.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116080](0x116080.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116088](0x116088.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116090](0x116090.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116098](0x116098.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160a0](0x1160a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160a8](0x1160a8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160b0](0x1160b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160b8](0x1160b8.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160c0](0x1160c0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
