<!-- index_readmes.py -->

# libnl-3.so.200.26.0 · AArch64 · 321ccca6eaa0 函数索引

[上级组件](../README.md)

正文 524 · 未确认 349 · 截断正文 69 · 无正文 1 · 外部符号 136 · 控制流预警 235

地址分段：[0x107c68–0x12b230](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107c68](0x107c68.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00108bb8，不传入参数。 | 已注释 | — |
| [0x107c80](0x107c80.c) | \`FUN\_00107c80\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x107ca0](0x107ca0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x107cb0](0x107cb0.c) | \`nl\_connect\` | 将调用转交给 nl\_connect，不传入参数。 | 已注释 | — |
| [0x107cc0](0x107cc0.c) | \`nl\_cache\_free\` | 将调用转交给 nl\_cache\_free，不传入参数。 | 已注释 | — |
| [0x107cd0](0x107cd0.c) | \`nlmsg\_inherit\` | 将调用转交给 nlmsg\_inherit，不传入参数。 | 已注释 | — |
| [0x107ce0](0x107ce0.c) | \`nlmsg\_hdr\` | 将调用转交给 nlmsg\_hdr，不传入参数。 | 已注释 | — |
| [0x107cf0](0x107cf0.c) | \`nla\_len\` | 将调用转交给 nla\_len，不传入参数。 | 已注释 | — |
| [0x107d00](0x107d00.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x107d10](0x107d10.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x107d20](0x107d20.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x107d30](0x107d30.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x107d40](0x107d40.c) | \`nl\_cache\_ops\_put\` | 将调用转交给 nl\_cache\_ops\_put，不传入参数。 | 已注释 | — |
| [0x107d50](0x107d50.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x107d60](0x107d60.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x107d70](0x107d70.c) | \`nla\_nest\_cancel\` | 将调用转交给 nla\_nest\_cancel，不传入参数。 | 已注释 | — |
| [0x107d80](0x107d80.c) | \`nlmsg\_reserve\` | 将调用转交给 nlmsg\_reserve，不传入参数。 | 已注释 | — |
| [0x107d90](0x107d90.c) | \`nl\_socket\_add\_membership\` | 将调用转交给 nl\_socket\_add\_membership，不传入参数。 | 已注释 | — |
| [0x107da0](0x107da0.c) | \`nl\_geterror\` | 将调用转交给 nl\_geterror，不传入参数。 | 已注释 | — |
| [0x107db0](0x107db0.c) | \`nl\_cb\_get\` | 将调用转交给 nl\_cb\_get，不传入参数。 | 已注释 | — |
| [0x107dc0](0x107dc0.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 将调用转发给外部函数 \_\_cmsg\_nxthdr。 | 外部符号 | 调用约定未知 |
| [0x107dd0](0x107dd0.c) | \`nlmsg\_convert\` | 将调用转交给 nlmsg\_convert，不传入参数。 | 已注释 | — |
| [0x107de0](0x107de0.c) | \`nl\_pickup\_keep\_syserr\` | 将调用转交给 nl\_pickup\_keep\_syserr，不传入参数。 | 已注释 | — |
| [0x107df0](0x107df0.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x107e00](0x107e00.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x107e10](0x107e10.c) | \`nl\_data\_get\_size\` | 将调用转交给 nl\_data\_get\_size，不传入参数。 | 已注释 | — |
| [0x107e20](0x107e20.c) | \`nl\_cache\_ops\_associate\_safe\` | 将调用转交给 nl\_cache\_ops\_associate\_safe，不传入参数。 | 已注释 | — |
| [0x107e30](0x107e30.c) | \`nl\_addr\_set\_prefixlen\` | 将调用转交给 nl\_addr\_set\_prefixlen，不传入参数。 | 已注释 | — |
| [0x107e40](0x107e40.c) | \`nl\_msg\_dump\` | 将调用转交给 nl\_msg\_dump，不传入参数。 | 已注释 | — |
| [0x107e50](0x107e50.c) | \`nl\_cb\_alloc\` | 将调用转交给 nl\_cb\_alloc，不传入参数。 | 已注释 | — |
| [0x107e60](0x107e60.c) | \`nl\_socket\_disable\_seq\_check\` | 将调用转交给 nl\_socket\_disable\_seq\_check，不传入参数。 | 已注释 | — |
| [0x107e70](0x107e70.c) | \`nlmsg\_alloc\_simple\` | 将调用转交给 nlmsg\_alloc\_simple，不传入参数。 | 已注释 | — |
| [0x107e80](0x107e80.c) | \`nl\_cache\_mngr\_free\` | 将调用转交给 nl\_cache\_mngr\_free，不传入参数。 | 已注释 | — |
| [0x107e90](0x107e90.c) | \`nl\_object\_free\` | 将调用转交给 nl\_object\_free，不传入参数。 | 已注释 | — |
| [0x107ea0](0x107ea0.c) | \`nl\_close\` | 将调用转交给 nl\_close，不传入参数。 | 已注释 | — |
| [0x107eb0](0x107eb0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x107ec0](0x107ec0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x107ed0](0x107ed0.c) | \`nl\_cache\_set\_arg1\` | 将调用转交给 nl\_cache\_set\_arg1，不传入参数。 | 已注释 | — |
| [0x107ee0](0x107ee0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x107ef0](0x107ef0.c) | \`nl\_nlfamily2str\` | 将调用转交给 nl\_nlfamily2str，不传入参数。 | 已注释 | — |
| [0x107f00](0x107f00.c) | \`&lt;EXTERNAL&gt;::getprotobyname\` | 将调用转发给外部函数 getprotobyname。 | 外部符号 | 调用约定未知 |
| [0x107f10](0x107f10.c) | \`nla\_padlen\` | 将调用转交给 nla\_padlen，不传入参数。 | 已注释 | — |
| [0x107f20](0x107f20.c) | \`nl\_cache\_get\_ops\` | 将调用转交给 nl\_cache\_get\_ops，不传入参数。 | 已注释 | — |
| [0x107f30](0x107f30.c) | \`nlmsg\_size\` | 将调用转交给 nlmsg\_size，不传入参数。 | 已注释 | — |
| [0x107f40](0x107f40.c) | \`nl\_addr2str\` | 将调用转交给 nl\_addr2str，不传入参数。 | 已注释 | — |
| [0x107f50](0x107f50.c) | \`nla\_put\_u64\` | 将调用转交给 nla\_put\_u64，不传入参数。 | 已注释 | — |
| [0x107f60](0x107f60.c) | \`nl\_socket\_drop\_memberships\` | 将调用转交给 nl\_socket\_drop\_memberships，不传入参数。 | 已注释 | — |
| [0x107f70](0x107f70.c) | \`nl\_object\_attrs2str\` | 将调用转交给 nl\_object\_attrs2str，不传入参数。 | 已注释 | — |
| [0x107f80](0x107f80.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x107f90](0x107f90.c) | \`nl\_recvmsgs\` | 将调用转交给 nl\_recvmsgs，不传入参数。 | 已注释 | — |
| [0x107fa0](0x107fa0.c) | \`nlmsg\_next\` | 将调用转交给 nlmsg\_next，不传入参数。 | 已注释 | — |
| [0x107fb0](0x107fb0.c) | \`nlmsg\_ok\` | 将调用转交给 nlmsg\_ok，不传入参数。 | 已注释 | — |
| [0x107fc0](0x107fc0.c) | \`nl\_new\_line\` | 将调用转交给 nl\_new\_line，不传入参数。 | 已注释 | — |
| [0x107fd0](0x107fd0.c) | \`nl\_recvmsgs\_report\` | 将调用转交给 nl\_recvmsgs\_report，不传入参数。 | 已注释 | — |
| [0x107fe0](0x107fe0.c) | \`nl\_cache\_pickup\` | 将调用转交给 nl\_cache\_pickup，不传入参数。 | 已注释 | — |
| [0x107ff0](0x107ff0.c) | \`nl\_socket\_set\_nonblocking\` | 将调用转交给 nl\_socket\_set\_nonblocking，不传入参数。 | 已注释 | — |
| [0x108000](0x108000.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x108010](0x108010.c) | \`nl\_object\_get\_id\_attrs\` | 将调用转交给 nl\_object\_get\_id\_attrs，不传入参数。 | 已注释 | — |
| [0x108020](0x108020.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x108030](0x108030.c) | \`nl\_cache\_ops\_lookup\_safe\` | 将调用转交给 nl\_cache\_ops\_lookup\_safe，不传入参数。 | 已注释 | — |
| [0x108040](0x108040.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x108050](0x108050.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x108060](0x108060.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x108070](0x108070.c) | \`nlmsg\_get\_dst\` | 将调用转交给 nlmsg\_get\_dst，不传入参数。 | 已注释 | — |
| [0x108080](0x108080.c) | \`nl\_data\_alloc\` | 将调用转交给 nl\_data\_alloc，不传入参数。 | 已注释 | — |
| [0x108090](0x108090.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x1080a0](0x1080a0.c) | \`nl\_strerror\_l\` | 将调用转交给 nl\_strerror\_l，不传入参数。 | 已注释 | — |
| [0x1080b0](0x1080b0.c) | \`nl\_cache\_clear\` | 将调用转交给 nl\_cache\_clear，不传入参数。 | 已注释 | — |
| [0x1080c0](0x1080c0.c) | \`nl\_socket\_set\_local\_port\` | 将调用转交给 nl\_socket\_set\_local\_port，不传入参数。 | 已注释 | — |
| [0x1080d0](0x1080d0.c) | \`nla\_get\_string\` | 将调用转交给 nla\_get\_string，不传入参数。 | 已注释 | — |
| [0x1080e0](0x1080e0.c) | \`nl\_addr\_set\_family\` | 将调用转交给 nl\_addr\_set\_family，不传入参数。 | 已注释 | — |
| [0x1080f0](0x1080f0.c) | \`nl\_socket\_get\_fd\` | 将调用转交给 nl\_socket\_get\_fd，不传入参数。 | 已注释 | — |
| [0x108100](0x108100.c) | \`nl\_send\_iovec\` | 将调用转交给 nl\_send\_iovec，不传入参数。 | 已注释 | — |
| [0x108110](0x108110.c) | \`nlmsg\_attrdata\` | 将调用转交给 nlmsg\_attrdata，不传入参数。 | 已注释 | — |
| [0x108120](0x108120.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x108130](0x108130.c) | \`\_\_str2type\` | 将调用转交给 \_\_str2type，不传入参数。 | 已注释 | — |
| [0x108140](0x108140.c) | \`nl\_cache\_include\_v2\` | 将调用转交给 nl\_cache\_include\_v2，不传入参数。 | 已注释 | — |
| [0x108150](0x108150.c) | \`nlmsg\_attrlen\` | 将调用转交给 nlmsg\_attrlen，不传入参数。 | 已注释 | — |
| [0x108160](0x108160.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x108170](0x108170.c) | \`nl\_object\_alloc\` | 将调用转交给 nl\_object\_alloc，不传入参数。 | 已注释 | — |
| [0x108180](0x108180.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x108190](0x108190.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1081a0](0x1081a0.c) | \`nl\_cache\_mngr\_data\_ready\` | 将调用转交给 nl\_cache\_mngr\_data\_ready，不传入参数。 | 已注释 | — |
| [0x1081b0](0x1081b0.c) | \`nl\_object\_match\_filter\` | 将调用转交给 nl\_object\_match\_filter，不传入参数。 | 已注释 | — |
| [0x1081c0](0x1081c0.c) | \`nl\_cache\_mngt\_require\` | 将调用转交给 nl\_cache\_mngt\_require，不传入参数。 | 已注释 | — |
| [0x1081d0](0x1081d0.c) | \`nl\_hash\_table\_alloc\` | 将调用转交给 nl\_hash\_table\_alloc，不传入参数。 | 已注释 | — |
| [0x1081e0](0x1081e0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x1081f0](0x1081f0.c) | \`nla\_data\` | 将调用转交给 nla\_data，不传入参数。 | 已注释 | — |
| [0x108200](0x108200.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x108210](0x108210.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 将调用转发给外部函数 getpagesize。 | 外部符号 | 调用约定未知 |
| [0x108220](0x108220.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x108230](0x108230.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x108240](0x108240.c) | \`nl\_hash\_table\_add\` | 将调用转交给 nl\_hash\_table\_add，不传入参数。 | 已注释 | — |
| [0x108250](0x108250.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x108260](0x108260.c) | \`\_\_type2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x108270](0x108270.c) | \`nl\_addr\_get\_len\` | 将调用转交给 nl\_addr\_get\_len，不传入参数。 | 已注释 | — |
| [0x108280](0x108280.c) | \`nl\_cache\_mngt\_provide\` | 将调用转交给 nl\_cache\_mngt\_provide，不传入参数。 | 已注释 | — |
| [0x108290](0x108290.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1082a0](0x1082a0.c) | \`nla\_find\` | 将调用转交给 nla\_find，不传入参数。 | 已注释 | — |
| [0x1082b0](0x1082b0.c) | \`nl\_cb\_put\` | 将调用转交给 nl\_cb\_put，不传入参数。 | 已注释 | — |
| [0x1082c0](0x1082c0.c) | \`nl\_socket\_alloc\` | 将调用转交给 nl\_socket\_alloc，不传入参数。 | 已注释 | — |
| [0x1082d0](0x1082d0.c) | \`nl\_complete\_msg\` | 将调用转交给 nl\_complete\_msg，不传入参数。 | 已注释 | — |
| [0x1082e0](0x1082e0.c) | \`nlmsg\_total\_size\` | 将调用转交给 nlmsg\_total\_size，不传入参数。 | 已注释 | — |
| [0x1082f0](0x1082f0.c) | \`nl\_cache\_dump\_filter\` | 将调用转交给 nl\_cache\_dump\_filter，不传入参数。 | 已注释 | — |
| [0x108300](0x108300.c) | \`nl\_object\_get\` | 将调用转交给 nl\_object\_get，不传入参数。 | 已注释 | — |
| [0x108310](0x108310.c) | \`\_\_nl\_cache\_mngt\_require\` | 将调用转交给 \_\_nl\_cache\_mngt\_require，不传入参数。 | 已注释 | — |
| [0x108320](0x108320.c) | \`nl\_addr\_fill\_sockaddr\` | 将调用转交给 nl\_addr\_fill\_sockaddr，不传入参数。 | 已注释 | — |
| [0x108330](0x108330.c) | \`nl\_object\_update\` | 将调用转交给 nl\_object\_update，不传入参数。 | 已注释 | — |
| [0x108340](0x108340.c) | \`nl\_recv\` | 将调用转交给 nl\_recv，不传入参数。 | 已注释 | — |
| [0x108350](0x108350.c) | \`nla\_ok\` | 将调用转交给 nla\_ok，不传入参数。 | 已注释 | — |
| [0x108360](0x108360.c) | \`nla\_parse\` | 将调用转交给 nla\_parse，不传入参数。 | 已注释 | — |
| [0x108370](0x108370.c) | \`nl\_cache\_include\` | 将调用转交给 nl\_cache\_include，不传入参数。 | 已注释 | — |
| [0x108380](0x108380.c) | \`nl\_syserr2nlerr\` | 将调用转交给 nl\_syserr2nlerr，不传入参数。 | 已注释 | — |
| [0x108390](0x108390.c) | \`nlmsg\_set\_proto\` | 将调用转交给 nlmsg\_set\_proto，不传入参数。 | 已注释 | — |
| [0x1083a0](0x1083a0.c) | \`nl\_cache\_add\` | 将调用转交给 nl\_cache\_add，不传入参数。 | 已注释 | — |
| [0x1083b0](0x1083b0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1083c0](0x1083c0.c) | \`nla\_attr\_size\` | 将调用转交给 nla\_attr\_size，不传入参数。 | 已注释 | — |
| [0x1083d0](0x1083d0.c) | \`nl\_cache\_move\` | 将调用转交给 nl\_cache\_move，不传入参数。 | 已注释 | — |
| [0x1083e0](0x1083e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1083f0](0x1083f0.c) | \`&lt;EXTERNAL&gt;::strerror\_l\` | 将调用转发给外部函数 strerror\_l。 | 外部符号 | 调用约定未知 |
| [0x108400](0x108400.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x108410](0x108410.c) | \`&lt;EXTERNAL&gt;::freelocale\` | 将调用转发给外部函数 freelocale。 | 外部符号 | 调用约定未知 |
| [0x108420](0x108420.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x108430](0x108430.c) | \`nla\_put\` | 将调用转交给 nla\_put，不传入参数。 | 已注释 | — |
| [0x108440](0x108440.c) | \`nla\_type\` | 将调用转交给 nla\_type，不传入参数。 | 已注释 | — |
| [0x108450](0x108450.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x108460](0x108460.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x108470](0x108470.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 将调用转发给外部函数 inet\_pton。 | 外部符号 | 调用约定未知 |
| [0x108480](0x108480.c) | \`nl\_object\_diff64\` | 将调用转交给 nl\_object\_diff64，不传入参数。 | 已注释 | — |
| [0x108490](0x108490.c) | \`nl\_object\_clone\` | 将调用转交给 nl\_object\_clone，不传入参数。 | 已注释 | — |
| [0x1084a0](0x1084a0.c) | \`nl\_object\_put\` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x1084b0](0x1084b0.c) | \`nl\_cache\_ops\_get\` | 将调用转交给 nl\_cache\_ops\_get，不传入参数。 | 已注释 | — |
| [0x1084c0](0x1084c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x1084d0](0x1084d0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x1084e0](0x1084e0.c) | \`nl\_addr\_get\_binary\_addr\` | 将调用转交给 nl\_addr\_get\_binary\_addr，不传入参数。 | 已注释 | — |
| [0x1084f0](0x1084f0.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x108500](0x108500.c) | \`nl\_cache\_remove\` | 将调用转交给 nl\_cache\_remove，不传入参数。 | 已注释 | — |
| [0x108510](0x108510.c) | \`nl\_cache\_get\` | 将调用转交给 nl\_cache\_get，不传入参数。 | 已注释 | — |
| [0x108520](0x108520.c) | \`nl\_cache\_nitems\` | 将调用转交给 nl\_cache\_nitems，不传入参数。 | 已注释 | — |
| [0x108530](0x108530.c) | \`nlmsg\_datalen\` | 将调用转交给 nlmsg\_datalen，不传入参数。 | 已注释 | — |
| [0x108540](0x108540.c) | \`nl\_send\` | 将调用转交给 nl\_send，不传入参数。 | 已注释 | — |
| [0x108550](0x108550.c) | \`nl\_cb\_clone\` | 将调用转交给 nl\_cb\_clone，不传入参数。 | 已注释 | — |
| [0x108560](0x108560.c) | \`nlmsg\_set\_creds\` | 将调用转交给 nlmsg\_set\_creds，不传入参数。 | 已注释 | — |
| [0x108570](0x108570.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x108580](0x108580.c) | \`nl\_data\_get\` | 将调用转交给 nl\_data\_get，不传入参数。 | 已注释 | — |
| [0x108590](0x108590.c) | \`nl\_dump\_line\` | 将调用转交给 nl\_dump\_line，不传入参数。 | 已注释 | — |
| [0x1085a0](0x1085a0.c) | \`nl\_nlmsg\_flags2str\` | 将调用转交给 nl\_nlmsg\_flags2str，不传入参数。 | 已注释 | — |
| [0x1085b0](0x1085b0.c) | \`nl\_hash\_any\` | 将调用转交给 nl\_hash\_any，不传入参数。 | 已注释 | — |
| [0x1085c0](0x1085c0.c) | \`nlmsg\_get\_proto\` | 将调用转交给 nlmsg\_get\_proto，不传入参数。 | 已注释 | — |
| [0x1085d0](0x1085d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x1085e0](0x1085e0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x1085f0](0x1085f0.c) | \`nl\_object\_is\_marked\` | 将调用转交给 nl\_object\_is\_marked，不传入参数。 | 已注释 | — |
| [0x108600](0x108600.c) | \`nl\_cancel\_down\_bytes\` | 将调用转交给 nl\_cancel\_down\_bytes，不传入参数。 | 已注释 | — |
| [0x108610](0x108610.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x108620](0x108620.c) | \`nl\_socket\_set\_buffer\_size\` | 将调用转交给 nl\_socket\_set\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x108630](0x108630.c) | \`&lt;EXTERNAL&gt;::getprotobynumber\` | 将调用转发给外部函数 getprotobynumber。 | 外部符号 | 调用约定未知 |
| [0x108640](0x108640.c) | \`nl\_socket\_get\_local\_port\` | 将调用转交给 nl\_socket\_get\_local\_port，不传入参数。 | 已注释 | — |
| [0x108650](0x108650.c) | \`nl\_socket\_add\_memberships\` | 将调用转交给 nl\_socket\_add\_memberships，不传入参数。 | 已注释 | — |
| [0x108660](0x108660.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x108670](0x108670.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x108680](0x108680.c) | \`nlmsg\_data\` | 将调用转交给 nlmsg\_data，不传入参数。 | 已注释 | — |
| [0x108690](0x108690.c) | \`nl\_sendmsg\` | 将调用转交给 nl\_sendmsg，不传入参数。 | 已注释 | — |
| [0x1086a0](0x1086a0.c) | \`nl\_object\_identical\` | 将调用转交给 nl\_object\_identical，不传入参数。 | 已注释 | — |
| [0x1086b0](0x1086b0.c) | \`nl\_object\_mark\` | 将调用转交给 nl\_object\_mark，不传入参数。 | 已注释 | — |
| [0x1086c0](0x1086c0.c) | \`nl\_object\_dump\` | 将调用转交给 nl\_object\_dump，不传入参数。 | 已注释 | — |
| [0x1086d0](0x1086d0.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x1086e0](0x1086e0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x1086f0](0x1086f0.c) | \`nl\_nlmsgtype2str\` | 将调用转交给 nl\_nlmsgtype2str，不传入参数。 | 已注释 | — |
| [0x108700](0x108700.c) | \`nl\_cache\_parse\` | 将调用转交给 nl\_cache\_parse，不传入参数。 | 已注释 | — |
| [0x108710](0x108710.c) | \`nl\_addr\_alloc\` | 将调用转交给 nl\_addr\_alloc，不传入参数。 | 已注释 | — |
| [0x108720](0x108720.c) | \`nla\_next\` | 将调用转交给 nla\_next，不传入参数。 | 已注释 | — |
| [0x108730](0x108730.c) | \`nl\_hash\_table\_lookup\` | 将调用转交给 nl\_hash\_table\_lookup，不传入参数。 | 已注释 | — |
| [0x108740](0x108740.c) | \`nl\_hash\_table\_del\` | 将调用转交给 nl\_hash\_table\_del，不传入参数。 | 已注释 | — |
| [0x108750](0x108750.c) | \`nl\_cache\_alloc\` | 将调用转交给 nl\_cache\_alloc，不传入参数。 | 已注释 | — |
| [0x108760](0x108760.c) | \`nl\_send\_auto\` | 将调用转交给 nl\_send\_auto，不传入参数。 | 已注释 | — |
| [0x108770](0x108770.c) | \`nla\_get\_u64\` | 将调用转交给 nla\_get\_u64，不传入参数。 | 已注释 | — |
| [0x108780](0x108780.c) | \`nlmsg\_get\_creds\` | 将调用转交给 nlmsg\_get\_creds，不传入参数。 | 已注释 | — |
| [0x108790](0x108790.c) | \`nl\_addr\_set\_binary\_addr\` | 将调用转交给 nl\_addr\_set\_binary\_addr，不传入参数。 | 已注释 | — |
| [0x1087a0](0x1087a0.c) | \`nl\_socket\_free\` | 将调用转交给 nl\_socket\_free，不传入参数。 | 已注释 | — |
| [0x1087b0](0x1087b0.c) | \`nl\_wait\_for\_ack\` | 将调用转交给 nl\_wait\_for\_ack，不传入参数。 | 已注释 | — |
| [0x1087c0](0x1087c0.c) | \`nlmsg\_set\_src\` | 将调用转交给 nlmsg\_set\_src，不传入参数。 | 已注释 | — |
| [0x1087d0](0x1087d0.c) | \`nl\_hash\_table\_free\` | 将调用转交给 nl\_hash\_table\_free，不传入参数。 | 已注释 | — |
| [0x1087e0](0x1087e0.c) | \`nlmsg\_alloc\` | 将调用转交给 nlmsg\_alloc，不传入参数。 | 已注释 | — |
| [0x1087f0](0x1087f0.c) | \`nla\_validate\` | 将调用转交给 nla\_validate，不传入参数。 | 已注释 | — |
| [0x108800](0x108800.c) | \`nl\_cb\_err\` | 将调用转交给 nl\_cb\_err，不传入参数。 | 已注释 | — |
| [0x108810](0x108810.c) | \`nl\_cancel\_down\_bits\` | 将调用转交给 nl\_cancel\_down\_bits，不传入参数。 | 已注释 | — |
| [0x108820](0x108820.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x108830](0x108830.c) | \`nlmsg\_free\` | 将调用转交给 nlmsg\_free，不传入参数。 | 已注释 | — |
| [0x108840](0x108840.c) | \`nla\_total\_size\` | 将调用转交给 nla\_total\_size，不传入参数。 | 已注释 | — |
| [0x108850](0x108850.c) | \`nla\_reserve\` | 将调用转交给 nla\_reserve，不传入参数。 | 已注释 | — |
| [0x108860](0x108860.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x108870](0x108870.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x108880](0x108880.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x108890](0x108890.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1088a0](0x1088a0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1088b0](0x1088b0.c) | \`nl\_cache\_mngr\_add\_cache\` | 将调用转交给 nl\_cache\_mngr\_add\_cache，不传入参数。 | 已注释 | — |
| [0x1088c0](0x1088c0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x1088d0](0x1088d0.c) | \`nl\_cache\_foreach\_filter\` | 将调用转交给 nl\_cache\_foreach\_filter，不传入参数。 | 已注释 | — |
| [0x1088e0](0x1088e0.c) | \`nla\_is\_nested\` | 将调用转交给 nla\_is\_nested，不传入参数。 | 已注释 | — |
| [0x1088f0](0x1088f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x108900](0x108900.c) | \`nl\_cache\_refill\` | 将调用转交给 nl\_cache\_refill，不传入参数。 | 已注释 | — |
| [0x108910](0x108910.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x108920](0x108920.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x108930](0x108930.c) | \`nl\_object\_keygen\` | 将调用转交给 nl\_object\_keygen，不传入参数。 | 已注释 | — |
| [0x108940](0x108940.c) | \`nl\_cb\_set\` | 将调用转交给 nl\_cb\_set，不传入参数。 | 已注释 | — |
| [0x108950](0x108950.c) | \`nlmsg\_valid\_hdr\` | 将调用转交给 nlmsg\_valid\_hdr，不传入参数。 | 已注释 | — |
| [0x108960](0x108960.c) | \`nl\_cache\_mark\_all\` | 将调用转交给 nl\_cache\_mark\_all，不传入参数。 | 已注释 | — |
| [0x108970](0x108970.c) | \`nl\_addr\_build\` | 将调用转交给 nl\_addr\_build，不传入参数。 | 已注释 | — |
| [0x108980](0x108980.c) | \`nl\_msgtype\_lookup\` | 将调用转交给 nl\_msgtype\_lookup，不传入参数。 | 已注释 | — |
| [0x108990](0x108990.c) | \`nlmsg\_append\` | 将调用转交给 nlmsg\_append，不传入参数。 | 已注释 | — |
| [0x1089a0](0x1089a0.c) | \`nl\_cache\_dump\` | 将调用转交给 nl\_cache\_dump，不传入参数。 | 已注释 | — |
| [0x1089b0](0x1089b0.c) | \`&lt;EXTERNAL&gt;::newlocale\` | 将调用转发给外部函数 newlocale。 | 外部符号 | 调用约定未知 |
| [0x1089c0](0x1089c0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1089d0](0x1089d0.c) | \`nlmsg\_tail\` | 将调用转交给 nlmsg\_tail，不传入参数。 | 已注释 | — |
| [0x1089e0](0x1089e0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x1089f0](0x1089f0.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 将调用转发给外部函数 inet\_ntop。 | 外部符号 | 调用约定未知 |
| [0x108a00](0x108a00.c) | \`nl\_cache\_search\` | 将调用转交给 nl\_cache\_search，不传入参数。 | 已注释 | — |
| [0x108a10](0x108a10.c) | \`nl\_cache\_mngt\_unprovide\` | 将调用转交给 nl\_cache\_mngt\_unprovide，不传入参数。 | 已注释 | — |
| [0x108a20](0x108a20.c) | \`nl\_socket\_drop\_membership\` | 将调用转交给 nl\_socket\_drop\_membership，不传入参数。 | 已注释 | — |
| [0x108a30](0x108a30.c) | \`entry\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x108a88](0x108a88.c) | \`\_INIT\_1\` | 功能未能确认；可见对 getpagesize 的调用。 | 未确认 | — |
| [0x108aa8](0x108aa8.c) | \`\_INIT\_2\` | 功能未能确认；可见对 getenv、strcasecmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x108b50](0x108b50.c) | \`\_INIT\_3\` | 功能未能确认；可见对 getenv、strtol 的调用。 | 未确认 | 全局起始猜测 |
| [0x108bb8](0x108bb8.c) | \`FUN\_00108bb8\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x108bd0](0x108bd0.c) | \`FUN\_00108bd0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x108c00](0x108c00.c) | \`FUN\_00108c00\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x108c38](0x108c38.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00108bd0。 | 未确认 | — |
| [0x108c80](0x108c80.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x108c84](0x108c84.c) | \`FUN\_00108c84\` | 功能未能确认；可见调用方 nl\_addr2str。 | 未确认 | — |
| [0x108cec](0x108cec.c) | \`FUN\_00108cec\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x108d5c](0x108d5c.c) | \`FUN\_00108d5c\` | 功能未能确认；可见调用方 nl\_addr\_valid。 | 未确认 | — |
| [0x108e10](0x108e10.c) | \`nl\_addr\_alloc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x108e48](0x108e48.c) | \`nl\_addr\_build\` | 功能未能确认；可见对 nl\_addr\_alloc、memcpy 的调用。 | 未确认 | — |
| [0x108eb4](0x108eb4.c) | \`nl\_addr\_alloc\_attr\` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 未确认 | — |
| [0x108ef8](0x108ef8.c) | \`nl\_addr\_clone\` | 功能未能确认；可见对 nl\_addr\_build 的调用。 | 未确认 | — |
| [0x108f30](0x108f30.c) | \`nl\_addr\_get\` | 功能未能确认。 | 未确认 | — |
| [0x108f40](0x108f40.c) | \`nl\_addr\_put\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x108f60](0x108f60.c) | \`nl\_addr\_shared\` | 返回表达式 1 &lt; \*(int \*)(param\_1 + 0x10) 的值。 | 已注释 | — |
| [0x108f70](0x108f70.c) | \`nl\_addr\_cmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x108fd4](0x108fd4.c) | \`nl\_addr\_cmp\_prefix\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x109078](0x109078.c) | \`nl\_addr\_iszero\` | 功能未能确认。 | 未确认 | — |
| [0x1090a4](0x1090a4.c) | \`nl\_addr\_valid\` | 功能未能确认；可见对 inet\_pton、sscanf 的调用。 | 未确认 | — |
| [0x109144](0x109144.c) | \`nl\_addr\_guess\_family\` | 功能未能确认。 | 未确认 | — |
| [0x109170](0x109170.c) | \`nl\_addr\_fill\_sockaddr\` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x109210](0x109210.c) | \`nl\_addr\_resolve\` | 功能未能确认；可见对 nl\_addr\_fill\_sockaddr、getnameinfo 的调用。 | 未确认 | — |
| [0x109284](0x109284.c) | \`nl\_addr\_set\_family\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x10928c](0x10928c.c) | \`nl\_addr\_get\_family\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x109294](0x109294.c) | \`nl\_addr\_set\_binary\_addr\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1092f0](0x1092f0.c) | \`nl\_addr\_get\_binary\_addr\` | 返回表达式 param\_1 + 0x14 的值。 | 已注释 | — |
| [0x1092f8](0x1092f8.c) | \`nl\_addr\_get\_len\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x109300](0x109300.c) | \`nl\_addr\_set\_prefixlen\` | 将 param\_2 写入 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x109308](0x109308.c) | \`nl\_addr\_parse\` | 功能未能确认；可见对 strdup、strchr 的调用。 | 未确认 | — |
| [0x1096f4](0x1096f4.c) | \`nl\_addr\_get\_prefixlen\` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x1096fc](0x1096fc.c) | \`nl\_addr2str\` | 功能未能确认；可见对 snprintf、inet\_ntop 的调用。 | 未确认 | — |
| [0x109974](0x109974.c) | \`nl\_addr\_info\` | 功能未能确认；可见对 nl\_addr2str、getaddrinfo 的调用。 | 未确认 | — |
| [0x1099f8](0x1099f8.c) | \`nl\_af2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x109a08](0x109a08.c) | \`nl\_str2af\` | 功能未能确认；可见对 \_\_str2type 的调用。 | 未确认 | — |
| [0x109a34](0x109a34.c) | \`nla\_attr\_size\` | 返回表达式 param\_1 + 4 的值。 | 已注释 | — |
| [0x109a3c](0x109a3c.c) | \`nla\_total\_size\` | 功能未能确认；可见对 nla\_attr\_size 的调用。 | 未确认 | — |
| [0x109a58](0x109a58.c) | \`nla\_padlen\` | 功能未能确认；可见对 nla\_total\_size、nla\_attr\_size 的调用。 | 未确认 | — |
| [0x109a88](0x109a88.c) | \`nla\_type\` | 返回表达式 \*(ushort \*)(param\_1 + 2) &amp; 0x3fff 的值。 | 已注释 | — |
| [0x109a94](0x109a94.c) | \`nla\_data\` | 返回表达式 param\_1 + 4 的值。 | 已注释 | — |
| [0x109a9c](0x109a9c.c) | \`nla\_len\` | 返回表达式 \*param\_1 - 4 的值。 | 已注释 | — |
| [0x109aa8](0x109aa8.c) | \`FUN\_00109aa8\` | 功能未能确认；可见对 nla\_type、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x109be4](0x109be4.c) | \`nla\_ok\` | 功能未能确认。 | 未确认 | — |
| [0x109c0c](0x109c0c.c) | \`nla\_next\` | 功能未能确认。 | 未确认 | — |
| [0x109c2c](0x109c2c.c) | \`nla\_parse\` | 功能未能确认；可见对 nla\_ok、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x109dc0](0x109dc0.c) | \`nla\_validate\` | 功能未能确认；可见对 nla\_ok、nla\_next 的调用。 | 未确认 | — |
| [0x109e2c](0x109e2c.c) | \`nla\_find\` | 功能未能确认；可见对 nla\_ok、nla\_type 的调用。 | 未确认 | — |
| [0x109e90](0x109e90.c) | \`nla\_memcpy\` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 未确认 | — |
| [0x109ef4](0x109ef4.c) | \`nla\_strlcpy\` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 未确认 | — |
| [0x109f88](0x109f88.c) | \`nla\_memcmp\` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 未确认 | — |
| [0x109fe0](0x109fe0.c) | \`nla\_strcmp\` | 功能未能确认；可见对 strlen、nla\_len 的调用。 | 未确认 | — |
| [0x10a044](0x10a044.c) | \`nla\_reserve\` | 功能未能确认；可见对 nla\_total\_size、nlmsg\_tail 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a1a0](0x10a1a0.c) | \`nla\_put\` | 功能未能确认；可见对 nla\_reserve、nla\_data 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a29c](0x10a29c.c) | \`nla\_put\_data\` | 功能未能确认；可见对 nl\_data\_get\_size、nl\_data\_get 的调用。 | 未确认 | — |
| [0x10a2ec](0x10a2ec.c) | \`nla\_put\_addr\` | 功能未能确认；可见对 nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr 的调用。 | 未确认 | — |
| [0x10a33c](0x10a33c.c) | \`nla\_put\_s8\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a35c](0x10a35c.c) | \`nla\_get\_s8\` | 功能未能确认；可见对 nla\_data 的调用。 | 未确认 | — |
| [0x10a374](0x10a374.c) | \`nla\_put\_u8\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a394](0x10a394.c) | \`nla\_get\_u8\` | 功能未能确认；可见对 nla\_data 的调用。 | 未确认 | — |
| [0x10a3ac](0x10a3ac.c) | \`nla\_put\_s16\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a3cc](0x10a3cc.c) | \`nla\_get\_s16\` | 功能未能确认；可见对 nla\_data 的调用。 | 未确认 | — |
| [0x10a3e4](0x10a3e4.c) | \`nla\_put\_u16\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a404](0x10a404.c) | \`nla\_get\_u16\` | 功能未能确认；可见对 nla\_data 的调用。 | 未确认 | — |
| [0x10a41c](0x10a41c.c) | \`nla\_put\_s32\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a43c](0x10a43c.c) | \`nla\_get\_s32\` | 功能未能确认；可见对 nla\_data 的调用。 | 未确认 | — |
| [0x10a454](0x10a454.c) | \`nla\_put\_u32\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a474](0x10a474.c) | \`nla\_get\_u32\` | 功能未能确认；可见对 nla\_data 的调用。 | 未确认 | — |
| [0x10a48c](0x10a48c.c) | \`nla\_put\_s64\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a4ac](0x10a4ac.c) | \`nla\_get\_s64\` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 未确认 | — |
| [0x10a4f4](0x10a4f4.c) | \`nla\_put\_u64\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a514](0x10a514.c) | \`nla\_get\_u64\` | 功能未能确认；可见对 nla\_len、nla\_data 的调用。 | 未确认 | — |
| [0x10a55c](0x10a55c.c) | \`nla\_put\_string\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x10a5a0](0x10a5a0.c) | \`nla\_get\_string\` | 将调用转交给 nla\_data，不传入参数。 | 已注释 | — |
| [0x10a5a4](0x10a5a4.c) | \`nla\_strdup\` | 调用 strdup 复制字符串并分配存储空间。 | 已注释 | — |
| [0x10a5b8](0x10a5b8.c) | \`nla\_put\_flag\` | 将调用转交给 nla\_put。 | 已注释 | — |
| [0x10a5c4](0x10a5c4.c) | \`nla\_get\_flag\` | 返回表达式 param\_1 != 0 的值。 | 已注释 | — |
| [0x10a5d0](0x10a5d0.c) | \`nla\_put\_msecs\` | 将调用转交给 nla\_put\_u64，不传入参数。 | 已注释 | — |
| [0x10a5d4](0x10a5d4.c) | \`nla\_get\_msecs\` | 将调用转交给 nla\_get\_u64，不传入参数。 | 已注释 | — |
| [0x10a5d8](0x10a5d8.c) | \`nla\_put\_nested\` | 功能未能确认；可见对 \_\_errno\_location、nlmsg\_datalen 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a690](0x10a690.c) | \`nla\_nest\_start\` | 功能未能确认；可见对 nlmsg\_tail、nla\_put 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a748](0x10a748.c) | \`nla\_nest\_cancel\` | 功能未能确认；可见对 nlmsg\_tail、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a7f8](0x10a7f8.c) | \`nla\_nest\_end\` | 功能未能确认；可见对 nlmsg\_tail、nla\_nest\_cancel 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a9bc](0x10a9bc.c) | \`nla\_parse\_nested\` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 未确认 | — |
| [0x10aa1c](0x10aa1c.c) | \`nla\_is\_nested\` | 返回表达式 (ulong)(long)\*(short \*)(param\_1 + 2) &gt;&gt; 0x1f &amp; 1 的值。 | 已注释 | — |
| [0x10aa28](0x10aa28.c) | \`FUN\_0010aa28\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10aafc](0x10aafc.c) | \`FUN\_0010aafc\` | 功能未能确认；可见对 nl\_hash\_table\_add、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10abf0](0x10abf0.c) | \`FUN\_0010abf0\` | 功能未能确认；可见对 \_\_errno\_location、nl\_cb\_clone 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ad78](0x10ad78.c) | \`nl\_cache\_nitems\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10ad80](0x10ad80.c) | \`nl\_cache\_nitems\_filter\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_object\_match\_filter 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10ae44](0x10ae44.c) | \`nl\_cache\_is\_empty\` | 返回表达式 (long \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x10ae54](0x10ae54.c) | \`nl\_cache\_get\_ops\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x10ae5c](0x10ae5c.c) | \`nl\_cache\_get\_first\` | 功能未能确认。 | 未确认 | — |
| [0x10ae70](0x10ae70.c) | \`nl\_cache\_get\_last\` | 功能未能确认。 | 未确认 | — |
| [0x10ae90](0x10ae90.c) | \`nl\_cache\_get\_next\` | 功能未能确认。 | 未确认 | — |
| [0x10aea4](0x10aea4.c) | \`nl\_cache\_get\_prev\` | 功能未能确认。 | 未确认 | — |
| [0x10aebc](0x10aebc.c) | \`nl\_cache\_alloc\` | 功能未能确认；可见对 calloc、nl\_hash\_table\_alloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10afac](0x10afac.c) | \`nl\_cache\_alloc\_name\` | 功能未能确认；可见对 nl\_cache\_ops\_lookup\_safe、nl\_cache\_alloc 的调用。 | 未确认 | — |
| [0x10b008](0x10b008.c) | \`nl\_cache\_get\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b0ac](0x10b0ac.c) | \`nl\_cache\_add\` | 功能未能确认；可见对 nl\_object\_get、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b198](0x10b198.c) | \`nl\_cache\_subset\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_cache\_alloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b2e8](0x10b2e8.c) | \`nl\_cache\_clone\` | 功能未能确认；可见对 nl\_cache\_get\_ops、nl\_cache\_alloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b3b4](0x10b3b4.c) | \`nl\_cache\_remove\` | 功能未能确认；可见对 nl\_hash\_table\_del、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b508](0x10b508.c) | \`nl\_cache\_clear\` | 功能未能确认；可见对 \_\_errno\_location、nl\_cache\_remove 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b5c8](0x10b5c8.c) | \`nl\_cache\_free\` | 功能未能确认；可见对 \_\_errno\_location、nl\_cache\_clear 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b720](0x10b720.c) | \`nl\_cache\_put\` | 将调用转交给 nl\_cache\_free，不传入参数。 | 已注释 | — |
| [0x10b724](0x10b724.c) | \`nl\_cache\_move\` | 功能未能确认；可见对 \_\_errno\_location、nl\_object\_get 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b7f0](0x10b7f0.c) | \`nl\_cache\_set\_arg1\` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x10b7f8](0x10b7f8.c) | \`nl\_cache\_set\_arg2\` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x10b800](0x10b800.c) | \`nl\_cache\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x10b810](0x10b810.c) | \`nl\_cache\_pickup\_checkdup\` | 功能未能确认；函数体调用了 FUN\_0010abf0。 | 未确认 | — |
| [0x10b850](0x10b850.c) | \`nl\_cache\_pickup\` | 功能未能确认；函数体调用了 FUN\_0010abf0。 | 未确认 | — |
| [0x10b890](0x10b890.c) | \`nl\_cache\_parse\` | 功能未能确认；可见对 nlmsg\_valid\_hdr 的调用。 | 未确认 | — |
| [0x10b928](0x10b928.c) | \`FUN\_0010b928\` | 功能未能确认；可见对 nl\_cache\_parse 的调用。 | 未确认 | — |
| [0x10b92c](0x10b92c.c) | \`FUN\_0010b92c\` | 功能未能确认；可见对 nl\_cache\_parse 的调用。 | 未确认 | — |
| [0x10b95c](0x10b95c.c) | \`nl\_cache\_parse\_and\_add\` | 功能未能确认；可见对 nlmsg\_hdr、nl\_cache\_parse 的调用。 | 未确认 | — |
| [0x10b9a0](0x10b9a0.c) | \`nl\_cache\_refill\` | 功能未能确认；可见对 nl\_cache\_clear、nl\_cache\_set\_arg1 的调用。 | 未确认 | 全局起始猜测 |
| [0x10bb38](0x10bb38.c) | \`nl\_cache\_alloc\_and\_fill\` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_refill 的调用。 | 未确认 | — |
| [0x10bba4](0x10bba4.c) | \`nl\_cache\_search\` | 功能未能确认；可见对 nl\_object\_identical、nl\_hash\_table\_lookup 的调用。 | 未确认 | — |
| [0x10bc24](0x10bc24.c) | \`FUN\_0010bc24\` | 功能未能确认；可见对 nl\_cache\_search、nl\_object\_update 的调用。 | 未确认 | — |
| [0x10bf34](0x10bf34.c) | \`nl\_cache\_include\` | 功能未能确认；可见对 \_\_errno\_location、nl\_cache\_search 的调用。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x10c030](0x10c030.c) | \`nl\_cache\_include\_v2\` | 功能未能确认；可见对 \_\_errno\_location、nl\_cache\_search 的调用。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x10c154](0x10c154.c) | \`nl\_cache\_find\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_object\_get\_id\_attrs 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c244](0x10c244.c) | \`nl\_cache\_mark\_all\` | 功能未能确认；可见对 \_\_errno\_location、nl\_object\_mark 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c2fc](0x10c2fc.c) | \`nl\_cache\_resync\` | 功能未能确认；可见对 \_\_errno\_location、nl\_cache\_mark\_all 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c520](0x10c520.c) | \`nl\_cache\_dump\_filter\` | 功能未能确认；可见对 \_\_errno\_location、nl\_object\_match\_filter 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c754](0x10c754.c) | \`nl\_cache\_dump\` | 将调用转交给 nl\_cache\_dump\_filter。 | 已注释 | — |
| [0x10c75c](0x10c75c.c) | \`nl\_cache\_foreach\_filter\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_object\_get 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c8c8](0x10c8c8.c) | \`nl\_cache\_foreach\` | 将调用转交给 nl\_cache\_foreach\_filter。 | 已注释 | — |
| [0x10c8d8](0x10c8d8.c) | \`FUN\_0010c8d8\` | 功能未能确认；可见对 nlmsg\_get\_proto、nlmsg\_hdr 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10cacc](0x10cacc.c) | \`FUN\_0010cacc\` | 功能未能确认；可见对 \_\_errno\_location、nl\_object\_dump 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10cc20](0x10cc20.c) | \`nl\_cache\_mngr\_add\_cache\` | 功能未能确认；可见对 realloc、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ce94](0x10ce94.c) | \`nl\_cache\_mngr\_add\_cache\_v2\` | 功能未能确认；可见对 nl\_cache\_mngr\_add\_cache 的调用。 | 未确认 | — |
| [0x10cf48](0x10cf48.c) | \`nl\_cache\_mngr\_add\` | 功能未能确认；可见对 nl\_cache\_ops\_lookup\_safe、nl\_cache\_alloc 的调用。 | 未确认 | — |
| [0x10cfe8](0x10cfe8.c) | \`nl\_cache\_mngr\_get\_fd\` | 将调用转交给 nl\_socket\_get\_fd。 | 已注释 | — |
| [0x10cff0](0x10cff0.c) | \`nl\_cache\_mngr\_data\_ready\` | 功能未能确认；可见对 \_\_errno\_location、nl\_socket\_get\_fd 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d164](0x10d164.c) | \`nl\_cache\_mngr\_poll\` | 功能未能确认；可见对 nl\_socket\_get\_fd、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d30c](0x10d30c.c) | \`nl\_cache\_mngr\_info\` | 功能未能确认；可见对 nl\_dump\_line、nl\_nlfamily2str 的调用。 | 未确认 | — |
| [0x10d4bc](0x10d4bc.c) | \`nl\_cache\_mngr\_free\` | 功能未能确认；可见对 nl\_close、nl\_socket\_free 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d5b0](0x10d5b0.c) | \`nl\_cache\_mngr\_alloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10e764](0x10e764.c) | \`FUN\_0010e764\` | 功能未能确认；可见调用方 nl\_cache\_ops\_associate。 | 未确认 | — |
| [0x10e7a4](0x10e7a4.c) | \`FUN\_0010e7a4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10e7e8](0x10e7e8.c) | \`nl\_cache\_ops\_get\` | 功能未能确认。 | 未确认 | — |
| [0x10e7f8](0x10e7f8.c) | \`nl\_cache\_ops\_put\` | 功能未能确认。 | 未确认 | — |
| [0x10e808](0x10e808.c) | \`nl\_cache\_ops\_lookup\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x10e850](0x10e850.c) | \`nl\_cache\_ops\_lookup\_safe\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、nl\_cache\_ops\_get 的调用。 | 未确认 | — |
| [0x10e8a0](0x10e8a0.c) | \`nl\_cache\_ops\_associate\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x10e8f8](0x10e8f8.c) | \`nl\_cache\_ops\_associate\_safe\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、nl\_cache\_ops\_get 的调用。 | 未确认 | — |
| [0x10e958](0x10e958.c) | \`nl\_msgtype\_lookup\` | 功能未能确认。 | 未确认 | — |
| [0x10e98c](0x10e98c.c) | \`nl\_cache\_ops\_foreach\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x10e9e8](0x10e9e8.c) | \`nl\_cache\_ops\_set\_flags\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x10ea34](0x10ea34.c) | \`nl\_cache\_mngt\_register\` | 功能未能确认；可见对 \_\_assert\_fail、pthread\_rwlock\_wrlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10eb6c](0x10eb6c.c) | \`nl\_cache\_mngt\_unregister\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ec50](0x10ec50.c) | \`nl\_cache\_mngt\_provide\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10ed1c](0x10ed1c.c) | \`nl\_cache\_mngt\_unprovide\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10edec](0x10edec.c) | \`\_\_nl\_cache\_mngt\_require\` | 功能未能确认；可见对 nl\_cache\_ops\_lookup\_safe、nl\_cache\_ops\_put 的调用。 | 未确认 | — |
| [0x10ee20](0x10ee20.c) | \`nl\_cache\_mngt\_require\` | 功能未能确认；可见对 \_\_nl\_cache\_mngt\_require、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10eeac](0x10eeac.c) | \`nl\_cache\_mngt\_require\_safe\` | 功能未能确认；可见对 nl\_cache\_mngt\_require、nl\_cache\_get 的调用。 | 未确认 | — |
| [0x10eed8](0x10eed8.c) | \`nl\_data\_alloc\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10ef50](0x10ef50.c) | \`nl\_data\_alloc\_attr\` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 未确认 | — |
| [0x10ef84](0x10ef84.c) | \`nl\_data\_clone\` | 将调用转交给 nl\_data\_alloc。 | 已注释 | — |
| [0x10ef8c](0x10ef8c.c) | \`nl\_data\_append\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10f014](0x10f014.c) | \`nl\_data\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10f040](0x10f040.c) | \`nl\_data\_get\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x10f058](0x10f058.c) | \`nl\_data\_get\_size\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x10f060](0x10f060.c) | \`nl\_data\_cmp\` | 功能未能确认；可见对 nl\_data\_get、nl\_data\_get\_size 的调用。 | 未确认 | — |
| [0x10f0d0](0x10f0d0.c) | \`nl\_geterror\` | 功能未能确认。 | 未确认 | — |
| [0x10f0f0](0x10f0f0.c) | \`nl\_perror\` | 功能未能确认；可见对 nl\_geterror 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f164](0x10f164.c) | \`nl\_syserr2nlerr\` | 功能未能确认。 | 未确认 | — |
| [0x10f190](0x10f190.c) | \`FUN\_0010f190\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x10f200](0x10f200.c) | \`FUN\_0010f200\` | 功能未能确认；可见对 fputs、nlmsg\_hdr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f268](0x10f268.c) | \`FUN\_0010f268\` | 功能未能确认；可见对 fputs、nlmsg\_hdr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f2d0](0x10f2d0.c) | \`FUN\_0010f2d0\` | 功能未能确认；可见对 fputs、nlmsg\_hdr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f338](0x10f338.c) | \`FUN\_0010f338\` | 功能未能确认；可见对 fputs、nlmsg\_hdr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f408](0x10f408.c) | \`FUN\_0010f408\` | 功能未能确认；可见对 fputs、nlmsg\_hdr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f470](0x10f470.c) | \`FUN\_0010f470\` | 功能未能确认；可见对 fputs、nlmsg\_hdr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f580](0x10f580.c) | \`FUN\_0010f580\` | 功能未能确认；可见对 nl\_strerror\_l、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f604](0x10f604.c) | \`nl\_cb\_get\` | 功能未能确认。 | 未确认 | — |
| [0x10f614](0x10f614.c) | \`nl\_cb\_put\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10f690](0x10f690.c) | \`nl\_cb\_active\_type\` | 读取并返回 param\_1 偏移 0xdc 处的字段。 | 已注释 | — |
| [0x10f698](0x10f698.c) | \`nl\_cb\_set\` | 功能未能确认；检查条件 param\_3 == 3。 | 未确认 | — |
| [0x10f6f8](0x10f6f8.c) | \`nl\_cb\_set\_all\` | 功能未能确认；可见对 nl\_cb\_set 的调用。 | 未确认 | — |
| [0x10f760](0x10f760.c) | \`nl\_cb\_err\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x10f79c](0x10f79c.c) | \`nl\_cb\_alloc\` | 功能未能确认；可见对 calloc、nl\_cb\_set 的调用。 | 未确认 | — |
| [0x10f834](0x10f834.c) | \`nl\_cb\_clone\` | 功能未能确认；可见对 nl\_cb\_alloc、memcpy 的调用。 | 未确认 | — |
| [0x10f878](0x10f878.c) | \`nl\_cb\_overwrite\_recvmsgs\` | 将 param\_2 写入 param\_1 偏移 0xc0 处的字段。 | 已注释 | — |
| [0x10f880](0x10f880.c) | \`nl\_cb\_overwrite\_recv\` | 将 param\_2 写入 param\_1 偏移 200 处的字段。 | 已注释 | — |
| [0x10f888](0x10f888.c) | \`nl\_cb\_overwrite\_send\` | 将 param\_2 写入 param\_1 偏移 0xd0 处的字段。 | 已注释 | — |
| [0x10f890](0x10f890.c) | \`FUN\_0010f890\` | 功能未能确认。 | 未确认 | — |
| [0x10f8b0](0x10f8b0.c) | \`FUN\_0010f8b0\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | — |
| [0x10f900](0x10f900.c) | \`FUN\_0010f900\` | 功能未能确认；可见对 fputs、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10fa98](0x10fa98.c) | \`FUN\_0010fa98\` | 功能未能确认；可见对 nla\_ok、nla\_len 的调用。 | 未确认 | — |
| [0x10fc48](0x10fc48.c) | \`nlmsg\_size\` | 返回表达式 param\_1 + 0x10 的值。 | 已注释 | — |
| [0x10fc50](0x10fc50.c) | \`nlmsg\_total\_size\` | 功能未能确认；可见对 nlmsg\_size 的调用。 | 未确认 | — |
| [0x10fc6c](0x10fc6c.c) | \`FUN\_0010fc6c\` | 功能未能确认；可见对 calloc、nlmsg\_total\_size 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fd50](0x10fd50.c) | \`nlmsg\_padlen\` | 功能未能确认；可见对 nlmsg\_total\_size、nlmsg\_size 的调用。 | 未确认 | — |
| [0x10fd80](0x10fd80.c) | \`nlmsg\_data\` | 返回表达式 param\_1 + 0x10 的值。 | 已注释 | — |
| [0x10fd88](0x10fd88.c) | \`nlmsg\_tail\` | 返回表达式 (long)param\_1 + ((ulong)(\*param\_1 + 3) &amp; 0xfffffffc) 的值。 | 已注释 | — |
| [0x10fd9c](0x10fd9c.c) | \`nlmsg\_datalen\` | 返回表达式 \*param\_1 + -0x10 的值。 | 已注释 | — |
| [0x10fda8](0x10fda8.c) | \`nlmsg\_attrdata\` | 功能未能确认；可见对 nlmsg\_data 的调用。 | 未确认 | — |
| [0x10fdd4](0x10fdd4.c) | \`nlmsg\_attrlen\` | 功能未能确认；可见对 nlmsg\_datalen 的调用。 | 未确认 | — |
| [0x10fe04](0x10fe04.c) | \`nlmsg\_valid\_hdr\` | 功能未能确认；可见对 nlmsg\_size 的调用。 | 未确认 | — |
| [0x10fe30](0x10fe30.c) | \`nlmsg\_ok\` | 功能未能确认。 | 未确认 | — |
| [0x10fe58](0x10fe58.c) | \`nlmsg\_next\` | 功能未能确认。 | 未确认 | — |
| [0x10fe78](0x10fe78.c) | \`nlmsg\_parse\` | 功能未能确认；可见对 nlmsg\_valid\_hdr、nlmsg\_attrdata 的调用。 | 未确认 | — |
| [0x10ff04](0x10ff04.c) | \`nlmsg\_find\_attr\` | 功能未能确认；可见对 nlmsg\_attrdata、nlmsg\_attrlen 的调用。 | 未确认 | — |
| [0x10ff50](0x10ff50.c) | \`nlmsg\_validate\` | 功能未能确认；可见对 nlmsg\_valid\_hdr、nlmsg\_attrdata 的调用。 | 未确认 | — |
| [0x10ffd4](0x10ffd4.c) | \`nlmsg\_alloc\` | 将调用转交给 FUN\_0010fc6c。 | 已注释 | — |
| [0x10ffe0](0x10ffe0.c) | \`nlmsg\_alloc\_size\` | 功能未能确认；可见对 calloc、nlmsg\_total\_size 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ffe4](0x10ffe4.c) | \`nlmsg\_inherit\` | 功能未能确认；可见对 nlmsg\_alloc 的调用。 | 未确认 | — |
| [0x110034](0x110034.c) | \`nlmsg\_alloc\_simple\` | 功能未能确认；可见对 nlmsg\_inherit、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1100cc](0x1100cc.c) | \`nlmsg\_set\_default\_size\` | 功能未能确认；可见对 nlmsg\_total\_size 的调用。 | 未确认 | — |
| [0x11010c](0x11010c.c) | \`nlmsg\_convert\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x110154](0x110154.c) | \`nlmsg\_reserve\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x110274](0x110274.c) | \`nlmsg\_append\` | 功能未能确认；可见对 nlmsg\_reserve、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x110334](0x110334.c) | \`nlmsg\_expand\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x110384](0x110384.c) | \`nlmsg\_put\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1104d4](0x1104d4.c) | \`nlmsg\_hdr\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x1104dc](0x1104dc.c) | \`nlmsg\_get\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x110568](0x110568.c) | \`nlmsg\_free\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1106dc](0x1106dc.c) | \`nlmsg\_set\_proto\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1106e4](0x1106e4.c) | \`nlmsg\_get\_proto\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1106ec](0x1106ec.c) | \`nlmsg\_get\_max\_size\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x1106f4](0x1106f4.c) | \`nlmsg\_set\_src\` | 功能未能确认。 | 未确认 | — |
| [0x110708](0x110708.c) | \`nlmsg\_get\_src\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x110710](0x110710.c) | \`nlmsg\_set\_dst\` | 功能未能确认。 | 未确认 | — |
| [0x110724](0x110724.c) | \`nlmsg\_get\_dst\` | 返回表达式 param\_1 + 0x14 的值。 | 已注释 | — |
| [0x11072c](0x11072c.c) | \`nlmsg\_set\_creds\` | 功能未能确认。 | 未确认 | — |
| [0x11074c](0x11074c.c) | \`nlmsg\_get\_creds\` | 功能未能确认。 | 未确认 | — |
| [0x110760](0x110760.c) | \`nl\_nlmsgtype2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x110770](0x110770.c) | \`nl\_str2nlmsgtype\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x110780](0x110780.c) | \`nl\_nlmsg\_flags2str\` | 功能未能确认；可见对 strlen、strncat 的调用。 | 未确认 | — |
| [0x110b14](0x110b14.c) | \`FUN\_00110b14\` | 功能未能确认；可见对 nlmsg\_hdr、nlmsg\_get\_proto 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x110c7c](0x110c7c.c) | \`nl\_msg\_parse\` | 功能未能确认；可见对 nlmsg\_get\_proto、nlmsg\_hdr 的调用。 | 未确认 | — |
| [0x110d08](0x110d08.c) | \`nl\_msg\_dump\` | 功能未能确认；可见对 nlmsg\_hdr、fputs 的调用。 | 未确认 | — |
| [0x110fb4](0x110fb4.c) | \`FUN\_00110fb4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xdc 处的操作。 | 未确认 | — |
| [0x110ffc](0x110ffc.c) | \`FUN\_00110ffc\` | 功能未能确认。 | 未确认 | — |
| [0x111030](0x111030.c) | \`FUN\_00111030\` | 功能未能确认；可见对 nl\_syserr2nlerr 的调用。 | 未确认 | — |
| [0x111058](0x111058.c) | \`FUN\_00111058\` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 未确认 | — |
| [0x111084](0x111084.c) | \`nl\_connect\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x111444](0x111444.c) | \`nl\_close\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x111478](0x111478.c) | \`nl\_sendto\` | 功能未能确认；可见对 sendto、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x111548](0x111548.c) | \`nl\_sendmsg\` | 功能未能确认；可见对 nlmsg\_set\_src、sendmsg 的调用。 | 未确认 | 全局起始猜测 |
| [0x1116a4](0x1116a4.c) | \`nl\_send\_iovec\` | 功能未能确认；可见对 nlmsg\_get\_dst、nlmsg\_get\_creds 的调用。 | 未确认 | — |
| [0x111758](0x111758.c) | \`nl\_send\` | 功能未能确认；可见对 nlmsg\_hdr、nl\_send\_iovec 的调用。 | 未确认 | — |
| [0x1117bc](0x1117bc.c) | \`nl\_complete\_msg\` | 功能未能确认；可见对 nlmsg\_hdr、nl\_socket\_get\_local\_port 的调用。 | 未确认 | — |
| [0x111850](0x111850.c) | \`nl\_send\_auto\` | 功能未能确认；可见对 nl\_complete\_msg、nl\_send 的调用。 | 未确认 | — |
| [0x11187c](0x11187c.c) | \`nl\_send\_simple\` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 未确认 | — |
| [0x111908](0x111908.c) | \`nl\_recv\` | 功能未能确认；可见对 getpagesize、SUB84 的调用。 | 未确认 | 全局起始猜测 |
| [0x111c8c](0x111c8c.c) | \`nl\_recvmsgs\_report\` | 功能未能确认；可见对 \_\_errno\_location、nl\_recv 的调用。 | 未确认 | 全局起始猜测 |
| [0x1122a4](0x1122a4.c) | \`nl\_recvmsgs\` | 功能未能确认；可见对 nl\_recvmsgs\_report 的调用。 | 未确认 | — |
| [0x1122c0](0x1122c0.c) | \`nl\_recvmsgs\_default\` | 将调用转交给 nl\_recvmsgs。 | 已注释 | — |
| [0x1122c8](0x1122c8.c) | \`nl\_wait\_for\_ack\` | 功能未能确认；可见对 nl\_cb\_clone、nl\_cb\_set 的调用。 | 未确认 | — |
| [0x112330](0x112330.c) | \`nl\_send\_sync\` | 功能未能确认；可见对 nl\_send\_auto、nlmsg\_free 的调用。 | 未确认 | — |
| [0x112390](0x112390.c) | \`nl\_pickup\_keep\_syserr\` | 功能未能确认；可见对 nl\_cb\_clone、nl\_cb\_set 的调用。 | 未确认 | — |
| [0x11244c](0x11244c.c) | \`nl\_pickup\` | 将调用转交给 nl\_pickup\_keep\_syserr，不传入参数。 | 已注释 | — |
| [0x112454](0x112454.c) | \`nl\_auto\_complete\` | 将调用转交给 nl\_complete\_msg，不传入参数。 | 已注释 | — |
| [0x112458](0x112458.c) | \`nl\_send\_auto\_complete\` | 将调用转交给 nl\_send\_auto，不传入参数。 | 已注释 | — |
| [0x11245c](0x11245c.c) | \`nl\_object\_alloc\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x112568](0x112568.c) | \`nl\_object\_alloc\_name\` | 功能未能确认；可见对 nl\_cache\_ops\_lookup\_safe、nl\_object\_alloc 的调用。 | 未确认 | — |
| [0x1125bc](0x1125bc.c) | \`nl\_object\_update\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1125e4](0x1125e4.c) | \`nl\_object\_free\` | 功能未能确认；可见对 entry、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1126fc](0x1126fc.c) | \`nl\_object\_clone\` | 功能未能确认；可见对 entry、nl\_object\_alloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x112844](0x112844.c) | \`nl\_object\_get\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1128d0](0x1128d0.c) | \`nl\_object\_put\` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1129d8](0x1129d8.c) | \`nl\_object\_shared\` | 返回表达式 1 &lt; \*param\_1 的值。 | 已注释 | — |
| [0x1129e8](0x1129e8.c) | \`nl\_object\_mark\` | 功能未能确认。 | 未确认 | — |
| [0x1129f8](0x1129f8.c) | \`nl\_object\_unmark\` | 功能未能确认。 | 未确认 | — |
| [0x112a08](0x112a08.c) | \`nl\_object\_is\_marked\` | 返回表达式 \*(uint \*)(param\_1 + 0x2c) &amp; 1 的值。 | 已注释 | — |
| [0x112a14](0x112a14.c) | \`nl\_object\_dump\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x112a50](0x112a50.c) | \`nl\_object\_dump\_buf\` | 功能未能确认；可见对 nl\_object\_dump 的调用。 | 未确认 | — |
| [0x112a7c](0x112a7c.c) | \`nl\_object\_identical\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | — |
| [0x112b48](0x112b48.c) | \`nl\_object\_diff64\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112b88](0x112b88.c) | \`nl\_object\_diff\` | 功能未能确认；可见对 nl\_object\_diff64 的调用。 | 未确认 | — |
| [0x112ba8](0x112ba8.c) | \`nl\_object\_match\_filter\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | — |
| [0x112bf8](0x112bf8.c) | \`nl\_object\_attrs2str\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112c44](0x112c44.c) | \`nl\_object\_attr\_list\` | 将调用转交给 nl\_object\_attrs2str。 | 已注释 | — |
| [0x112c54](0x112c54.c) | \`nl\_object\_keygen\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112c7c](0x112c7c.c) | \`nl\_object\_get\_refcnt\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x112c84](0x112c84.c) | \`nl\_object\_get\_cache\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x112c8c](0x112c8c.c) | \`nl\_object\_get\_type\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x112cf8](0x112cf8.c) | \`nl\_object\_get\_msgtype\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x112d00](0x112d00.c) | \`nl\_object\_get\_ops\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x112d08](0x112d08.c) | \`nl\_object\_get\_id\_attrs\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112d38](0x112d38.c) | \`FUN\_00112d38\` | 功能未能确认；可见对 calloc、nl\_cb\_get 的调用。 | 未确认 | — |
| [0x112da0](0x112da0.c) | \`FUN\_00112da0\` | 功能未能确认；可见对 getpid、pthread\_rwlock\_wrlock 的调用。 | 未确认 | — |
| [0x112eb0](0x112eb0.c) | \`FUN\_00112eb0\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x112fa8](0x112fa8.c) | \`FUN\_00112fa8\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11308c](0x11308c.c) | \`FUN\_0011308c\` | 功能未能确认；可见调用方 nl\_connect。 | 未确认 | — |
| [0x1130b4](0x1130b4.c) | \`nl\_socket\_alloc\` | 功能未能确认；可见对 nl\_cb\_alloc、nl\_cb\_put 的调用。 | 未确认 | — |
| [0x1130fc](0x1130fc.c) | \`nl\_socket\_alloc\_cb\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x113160](0x113160.c) | \`nl\_socket\_free\` | 功能未能确认；可见对 close、nl\_cb\_put 的调用。 | 未确认 | — |
| [0x1131ac](0x1131ac.c) | \`nl\_socket\_disable\_seq\_check\` | 将调用转交给 nl\_cb\_set。 | 已注释 | — |
| [0x1131c8](0x1131c8.c) | \`nl\_socket\_use\_seq\` | 功能未能确认。 | 未确认 | — |
| [0x1131dc](0x1131dc.c) | \`nl\_socket\_disable\_auto\_ack\` | 功能未能确认。 | 未确认 | — |
| [0x1131ec](0x1131ec.c) | \`nl\_socket\_enable\_auto\_ack\` | 功能未能确认。 | 未确认 | — |
| [0x1131fc](0x1131fc.c) | \`FUN\_001131fc\` | 返回表达式 \*(int \*)(param\_1 + 4) == 0 的值。 | 已注释 | — |
| [0x11320c](0x11320c.c) | \`FUN\_0011320c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x11325c](0x11325c.c) | \`nl\_socket\_get\_local\_port\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x1132ac](0x1132ac.c) | \`nl\_socket\_set\_local\_port\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x1132ec](0x1132ec.c) | \`nl\_socket\_add\_memberships\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x113440](0x113440.c) | \`nl\_socket\_add\_membership\` | 将调用转交给 nl\_socket\_add\_memberships。 | 已注释 | — |
| [0x113448](0x113448.c) | \`nl\_socket\_drop\_memberships\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11359c](0x11359c.c) | \`nl\_socket\_drop\_membership\` | 将调用转交给 nl\_socket\_drop\_memberships。 | 已注释 | — |
| [0x1135a4](0x1135a4.c) | \`nl\_join\_groups\` | 功能未能确认。 | 未确认 | — |
| [0x1135b4](0x1135b4.c) | \`nl\_socket\_get\_peer\_port\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1135bc](0x1135bc.c) | \`nl\_socket\_set\_peer\_port\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1135c4](0x1135c4.c) | \`nl\_socket\_get\_peer\_groups\` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1135cc](0x1135cc.c) | \`nl\_socket\_set\_peer\_groups\` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1135d4](0x1135d4.c) | \`nl\_socket\_get\_fd\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1135dc](0x1135dc.c) | \`nl\_socket\_set\_fd\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x113a14](0x113a14.c) | \`nl\_socket\_set\_nonblocking\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x113adc](0x113adc.c) | \`nl\_socket\_enable\_msg\_peek\` | 功能未能确认。 | 未确认 | — |
| [0x113aec](0x113aec.c) | \`nl\_socket\_disable\_msg\_peek\` | 功能未能确认。 | 未确认 | — |
| [0x113b00](0x113b00.c) | \`nl\_socket\_get\_cb\` | 将调用转交给 nl\_cb\_get。 | 已注释 | — |
| [0x113b08](0x113b08.c) | \`nl\_socket\_set\_cb\` | 功能未能确认；可见对 \_\_assert\_fail、nl\_cb\_put 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x113b90](0x113b90.c) | \`nl\_socket\_modify\_cb\` | 将调用转交给 nl\_cb\_set。 | 已注释 | — |
| [0x113b98](0x113b98.c) | \`nl\_socket\_modify\_err\_cb\` | 将调用转交给 nl\_cb\_err。 | 已注释 | — |
| [0x113ba0](0x113ba0.c) | \`nl\_socket\_set\_buffer\_size\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x113d0c](0x113d0c.c) | \`nl\_socket\_set\_msg\_buf\_size\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x113d18](0x113d18.c) | \`nl\_socket\_get\_msg\_buf\_size\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x113d20](0x113d20.c) | \`nl\_socket\_set\_passcred\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x113e18](0x113e18.c) | \`nl\_socket\_recv\_pktinfo\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x113eec](0x113eec.c) | \`FUN\_00113eec\` | 功能未能确认；可见对 getenv、strtol 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x114110](0x114110.c) | \`FUN\_00114110\` | 功能未能确认；可见对 vasprintf、strlen 的调用。 | 未确认 | — |
| [0x1141dc](0x1141dc.c) | \`\_\_nl\_read\_num\_str\_file\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x114328](0x114328.c) | \`nl\_strerror\_l\` | 功能未能确认；可见对 \_\_errno\_location、newlocale 的调用。 | 未确认 | — |
| [0x1143cc](0x1143cc.c) | \`nl\_cancel\_down\_bytes\` | 功能未能确认；检查条件 param\_1 &lt; 0x10000000000。 | 未确认 | — |
| [0x114468](0x114468.c) | \`nl\_cancel\_down\_bits\` | 功能未能确认；检查条件 param\_1 &lt; 1000000000000。 | 未确认 | — |
| [0x114528](0x114528.c) | \`nl\_rate2str\` | 功能未能确认；可见对 nl\_cancel\_down\_bytes、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1145d0](0x1145d0.c) | \`nl\_cancel\_down\_us\` | 功能未能确认；检查条件 param\_1 &lt; 1000000。 | 未确认 | — |
| [0x114638](0x114638.c) | \`nl\_size2int\` | 功能未能确认；可见对 strtol、strcasecmp 的调用。 | 未确认 | — |
| [0x1147b8](0x1147b8.c) | \`nl\_size2str\` | 功能未能确认；可见对 snprintf、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11488c](0x11488c.c) | \`nl\_prob2int\` | 功能未能确认；可见对 strtod、strcmp 的调用。 | 未确认 | — |
| [0x114930](0x114930.c) | \`nl\_get\_user\_hz\` | 功能未能确认；函数体调用了 FUN\_00113eec。 | 未确认 | — |
| [0x11494c](0x11494c.c) | \`nl\_get\_psched\_hz\` | 功能未能确认；函数体调用了 FUN\_00113eec。 | 未确认 | — |
| [0x114968](0x114968.c) | \`nl\_us2ticks\` | 功能未能确认；函数体调用了 FUN\_00113eec。 | 未确认 | — |
| [0x11499c](0x11499c.c) | \`nl\_ticks2us\` | 功能未能确认；函数体调用了 FUN\_00113eec。 | 未确认 | — |
| [0x1149d0](0x1149d0.c) | \`nl\_str2msec\` | 功能未能确认；可见对 strtoul、strcspn 的调用。 | 未确认 | — |
| [0x114b18](0x114b18.c) | \`nl\_msec2str\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x114c38](0x114c38.c) | \`nl\_ip\_proto2str\` | 功能未能确认；可见对 getprotobynumber、snprintf 的调用。 | 未确认 | — |
| [0x114ca4](0x114ca4.c) | \`nl\_str2ip\_proto\` | 功能未能确认；可见对 getprotobyname、strtoul 的调用。 | 未确认 | — |
| [0x114d04](0x114d04.c) | \`nl\_new\_line\` | 功能未能确认；可见对 strlen、strncat 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x114dbc](0x114dbc.c) | \`nl\_dump\` | 功能未能确认；函数体调用了 FUN\_00114110。 | 未确认 | — |
| [0x114e30](0x114e30.c) | \`nl\_dump\_line\` | 功能未能确认；可见对 nl\_new\_line 的调用。 | 未确认 | — |
| [0x114ec0](0x114ec0.c) | \`\_\_trans\_list\_add\` | 功能未能确认；可见分配清零的内存、复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x114f30](0x114f30.c) | \`\_\_trans\_list\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x114f90](0x114f90.c) | \`\_\_type2str\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x11500c](0x11500c.c) | \`nl\_nlfamily2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x115020](0x115020.c) | \`nl\_llproto2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x115034](0x115034.c) | \`nl\_ether\_proto2str\` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x115048](0x115048.c) | \`\_\_list\_type2str\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x1150c0](0x1150c0.c) | \`\_\_flags2str\` | 功能未能确认；可见对 strlen、strncat 的调用。 | 未确认 | — |
| [0x115190](0x115190.c) | \`\_\_str2type\` | 功能未能确认；可见对 strtoul、strcasecmp 的调用。 | 未确认 | — |
| [0x11523c](0x11523c.c) | \`nl\_str2nlfamily\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x115250](0x115250.c) | \`nl\_str2llproto\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x115264](0x115264.c) | \`nl\_str2ether\_proto\` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x115278](0x115278.c) | \`\_\_list\_str2type\` | 功能未能确认；可见对 strtoul、strcasecmp 的调用。 | 未确认 | — |
| [0x115318](0x115318.c) | \`\_\_str2flags\` | 功能未能确认；可见对 strchr、strlen 的调用。 | 未确认 | — |
| [0x1153f4](0x1153f4.c) | \`FUN\_001153f4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x115488](0x115488.c) | \`nl\_has\_capability\` | 功能未能确认。 | 未确认 | — |
| [0x1154c0](0x1154c0.c) | \`nl\_hash\_any\` | 功能未能确认；根据 param\_2 - 1 &amp; 0xffffffff 分派处理分支。 | 未确认 | — |
| [0x1158bc](0x1158bc.c) | \`nl\_hash\_table\_alloc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x115918](0x115918.c) | \`nl\_hash\_table\_free\` | 功能未能确认；可见对 nl\_object\_put 的调用。 | 未确认 | — |
| [0x115980](0x115980.c) | \`nl\_hash\_table\_lookup\` | 功能未能确认；可见对 nl\_object\_keygen、nl\_object\_identical 的调用。 | 未确认 | — |
| [0x1159e4](0x1159e4.c) | \`nl\_hash\_table\_add\` | 功能未能确认；可见对 nl\_object\_keygen、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x115b40](0x115b40.c) | \`nl\_hash\_table\_del\` | 功能未能确认；可见对 nl\_object\_keygen、nl\_object\_identical 的调用。 | 未确认 | 全局起始猜测 |
| [0x115c54](0x115c54.c) | \`nl\_hash\` | 将调用转交给 nl\_hash\_any，不传入参数。 | 已注释 | — |
| [0x115c58](0x115c58.c) | \`FUN\_00115c58\` | 功能未能确认；可见对 \_\_errno\_location、snprintf 的调用。 | 未确认 | — |
| [0x115d1c](0x115d1c.c) | \`FUN\_00115d1c\` | 功能未能确认；可见对 \_\_errno\_location、strtoul 的调用。 | 未确认 | — |
| [0x115df0](0x115df0.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12b000](0x12b000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b008](0x12b008.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b010](0x12b010.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b018](0x12b018.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b020](0x12b020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b028](0x12b028.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b030](0x12b030.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b038](0x12b038.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b040](0x12b040.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b048](0x12b048.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b050](0x12b050.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b058](0x12b058.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b060](0x12b060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b068](0x12b068.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b070](0x12b070.c) | \`&lt;EXTERNAL&gt;::getprotobyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b080](0x12b080.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b088](0x12b088.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b090](0x12b090.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b098](0x12b098.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0a0](0x12b0a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0a8](0x12b0a8.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0b0](0x12b0b0.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0c0](0x12b0c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0c8](0x12b0c8.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0d0](0x12b0d0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0d8](0x12b0d8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0e0](0x12b0e0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0e8](0x12b0e8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0f0](0x12b0f0.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b0f8](0x12b0f8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b100](0x12b100.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b108](0x12b108.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b110](0x12b110.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b118](0x12b118.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b120](0x12b120.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b128](0x12b128.c) | \`&lt;EXTERNAL&gt;::strerror\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b130](0x12b130.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b138](0x12b138.c) | \`&lt;EXTERNAL&gt;::freelocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b140](0x12b140.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b148](0x12b148.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b150](0x12b150.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b158](0x12b158.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b160](0x12b160.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b168](0x12b168.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b170](0x12b170.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b178](0x12b178.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b180](0x12b180.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b188](0x12b188.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b190](0x12b190.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b198](0x12b198.c) | \`&lt;EXTERNAL&gt;::getprotobynumber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1a0](0x12b1a0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1a8](0x12b1a8.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1b0](0x12b1b0.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1b8](0x12b1b8.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1c0](0x12b1c0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1c8](0x12b1c8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12b1d0](0x12b1d0.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1d8](0x12b1d8.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1e0](0x12b1e0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1e8](0x12b1e8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1f0](0x12b1f0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b1f8](0x12b1f8.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b200](0x12b200.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b208](0x12b208.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b210](0x12b210.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b218](0x12b218.c) | \`&lt;EXTERNAL&gt;::newlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b220](0x12b220.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b228](0x12b228.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12b230](0x12b230.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
