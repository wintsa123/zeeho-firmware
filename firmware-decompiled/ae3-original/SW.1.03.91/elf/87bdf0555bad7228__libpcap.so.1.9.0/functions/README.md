<!-- index_readmes.py -->

# libpcap.so.1.9.0 · AArch64 · 87bdf0555bad 函数索引

[上级组件](../README.md)

正文 404 · 未确认 413 · 截断正文 106 · 无正文 1 · 外部符号 210 · 控制流预警 283

地址分段：[0x105b30–0x146360](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105b30](0x105b30.c) | \`\_init\` | 调用 FUN\_001064bc 并返回其结果。 | 已注释 | — |
| [0x105b50](0x105b50.c) | \`FUN\_00105b50\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x105b70](0x105b70.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x105b80](0x105b80.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x105b90](0x105b90.c) | \`&lt;EXTERNAL&gt;::genl\_connect\` | 将调用转发给外部函数 genl\_connect。 | 外部符号 | — |
| [0x105ba0](0x105ba0.c) | \`&lt;EXTERNAL&gt;::getifaddrs\` | 将调用转发给外部函数 getifaddrs。 | 外部符号 | — |
| [0x105bb0](0x105bb0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x105bc0](0x105bc0.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x105bd0](0x105bd0.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x105be0](0x105be0.c) | \`pcap\_open\_offline\_with\_tstamp\_precision\` | 将调用转交给 pcap\_open\_offline\_with\_tstamp\_precision，不传入参数。 | 已注释 | — |
| [0x105bf0](0x105bf0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x105c00](0x105c00.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x105c10](0x105c10.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x105c20](0x105c20.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x105c30](0x105c30.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 将调用转发给外部函数 \_setjmp。 | 外部符号 | 调用约定未知 |
| [0x105c40](0x105c40.c) | \`bpf\_image\` | 将调用转交给 bpf\_image，不传入参数。 | 已注释 | — |
| [0x105c50](0x105c50.c) | \`pcap\_activate\` | 将调用转交给 pcap\_activate，不传入参数。 | 已注释 | — |
| [0x105c60](0x105c60.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 将调用转发给外部函数 \_\_cmsg\_nxthdr。 | 外部符号 | 调用约定未知 |
| [0x105c70](0x105c70.c) | \`pcap\_datalink\_val\_to\_name\` | 将调用转交给 pcap\_datalink\_val\_to\_name，不传入参数。 | 已注释 | — |
| [0x105c80](0x105c80.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_strerror\_r\` | 将调用转发给外部函数 \_\_xpg\_strerror\_r。 | 外部符号 | — |
| [0x105c90](0x105c90.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x105ca0](0x105ca0.c) | \`&lt;EXTERNAL&gt;::genl\_ctrl\_search\_by\_name\` | 将调用转发给外部函数 genl\_ctrl\_search\_by\_name。 | 外部符号 | — |
| [0x105cb0](0x105cb0.c) | \`&lt;EXTERNAL&gt;::ether\_hostton\` | 将调用转发给外部函数 ether\_hostton。 | 外部符号 | 调用约定未知 |
| [0x105cc0](0x105cc0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x105cd0](0x105cd0.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x105ce0](0x105ce0.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x105cf0](0x105cf0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x105d00](0x105d00.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x105d10](0x105d10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x105d20](0x105d20.c) | \`pcap\_freealldevs\` | 将调用转交给 pcap\_freealldevs，不传入参数。 | 已注释 | — |
| [0x105d30](0x105d30.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x105d40](0x105d40.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x105d50](0x105d50.c) | \`pcap\_set\_timeout\` | 将调用转交给 pcap\_set\_timeout，不传入参数。 | 已注释 | — |
| [0x105d60](0x105d60.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x105d70](0x105d70.c) | \`pcap\_findalldevs\` | 将调用转交给 pcap\_findalldevs，不传入参数。 | 已注释 | — |
| [0x105d80](0x105d80.c) | \`pcap\_create\` | 将调用转交给 pcap\_create，不传入参数。 | 已注释 | — |
| [0x105d90](0x105d90.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x105da0](0x105da0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x105db0](0x105db0.c) | \`pcap\_open\_dead\_with\_tstamp\_precision\` | 将调用转交给 pcap\_open\_dead\_with\_tstamp\_precision，不传入参数。 | 已注释 | — |
| [0x105dc0](0x105dc0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x105dd0](0x105dd0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x105de0](0x105de0.c) | \`pcap\_nametonetaddr\` | 将调用转交给 pcap\_nametonetaddr，不传入参数。 | 已注释 | — |
| [0x105df0](0x105df0.c) | \`&lt;EXTERNAL&gt;::genl\_family\_put\` | 将调用转发给外部函数 genl\_family\_put。 | 外部符号 | — |
| [0x105e00](0x105e00.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x105e10](0x105e10.c) | \`pcap\_close\` | 将调用转交给 pcap\_close，不传入参数。 | 已注释 | — |
| [0x105e20](0x105e20.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x105e30](0x105e30.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x105e40](0x105e40.c) | \`pcap\_nametoportrange\` | 将调用转交给 pcap\_nametoportrange，不传入参数。 | 已注释 | — |
| [0x105e50](0x105e50.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x105e60](0x105e60.c) | \`pcap\_nametoaddrinfo\` | 将调用转交给 pcap\_nametoaddrinfo，不传入参数。 | 已注释 | — |
| [0x105e70](0x105e70.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x105e80](0x105e80.c) | \`pcap\_open\_dead\` | 将调用转交给 pcap\_open\_dead，不传入参数。 | 已注释 | — |
| [0x105e90](0x105e90.c) | \`pcap\_nametoeproto\` | 将调用转交给 pcap\_nametoeproto，不传入参数。 | 已注释 | — |
| [0x105ea0](0x105ea0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x105eb0](0x105eb0.c) | \`pcap\_set\_snaplen\` | 将调用转交给 pcap\_set\_snaplen，不传入参数。 | 已注释 | — |
| [0x105ec0](0x105ec0.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 将调用转发给外部函数 \_IO\_getc。 | 外部符号 | 调用约定未知 |
| [0x105ed0](0x105ed0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x105ee0](0x105ee0.c) | \`pcap\_fopen\_offline\_with\_tstamp\_precision\` | 将调用转交给 pcap\_fopen\_offline\_with\_tstamp\_precision，不传入参数。 | 已注释 | — |
| [0x105ef0](0x105ef0.c) | \`pcap\_ether\_hostton\` | 将调用转交给 pcap\_ether\_hostton，不传入参数。 | 已注释 | — |
| [0x105f00](0x105f00.c) | \`&lt;EXTERNAL&gt;::genl\_family\_get\_id\` | 将调用转发给外部函数 genl\_family\_get\_id。 | 外部符号 | — |
| [0x105f10](0x105f10.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x105f20](0x105f20.c) | \`pcap\_geterr\` | 将调用转交给 pcap\_geterr，不传入参数。 | 已注释 | — |
| [0x105f30](0x105f30.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 将调用转发给外部函数 getpagesize。 | 外部符号 | 调用约定未知 |
| [0x105f40](0x105f40.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x105f50](0x105f50.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x105f60](0x105f60.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x105f70](0x105f70.c) | \`pcap\_strerror\` | 调用 pcap\_strerror 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x105f80](0x105f80.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x105f90](0x105f90.c) | \`pcap\_set\_promisc\` | 将调用转交给 pcap\_set\_promisc，不传入参数。 | 已注释 | — |
| [0x105fa0](0x105fa0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x105fb0](0x105fb0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x105fc0](0x105fc0.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x105fd0](0x105fd0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x105fe0](0x105fe0.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 将调用转发给外部函数 nl\_send\_auto\_complete。 | 外部符号 | — |
| [0x105ff0](0x105ff0.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x106000](0x106000.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x106010](0x106010.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 将调用转发给外部函数 nla\_put。 | 外部符号 | — |
| [0x106020](0x106020.c) | \`&lt;EXTERNAL&gt;::nl\_geterror\` | 将调用转发给外部函数 nl\_geterror。 | 外部符号 | — |
| [0x106030](0x106030.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x106040](0x106040.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x106050](0x106050.c) | \`&lt;EXTERNAL&gt;::freeifaddrs\` | 将调用转发给外部函数 freeifaddrs。 | 外部符号 | — |
| [0x106060](0x106060.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x106070](0x106070.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x106080](0x106080.c) | \`pcap\_ether\_aton\` | 将调用转交给 pcap\_ether\_aton，不传入参数。 | 已注释 | — |
| [0x106090](0x106090.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 将调用转发给外部函数 ftello64。 | 外部符号 | 调用约定未知 |
| [0x1060a0](0x1060a0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x1060b0](0x1060b0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x1060c0](0x1060c0.c) | \`bpf\_validate\` | 将调用转交给 bpf\_validate，不传入参数。 | 已注释 | — |
| [0x1060d0](0x1060d0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\` | 将调用转发给外部函数 nlmsg\_alloc。 | 外部符号 | — |
| [0x1060e0](0x1060e0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x1060f0](0x1060f0.c) | \`pcap\_nametoport\` | 将调用转交给 pcap\_nametoport，不传入参数。 | 已注释 | — |
| [0x106100](0x106100.c) | \`pcap\_compile\` | 将调用转交给 pcap\_compile，不传入参数。 | 已注释 | — |
| [0x106110](0x106110.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x106120](0x106120.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x106130](0x106130.c) | \`pcap\_snapshot\` | 将调用转交给 pcap\_snapshot，不传入参数。 | 已注释 | — |
| [0x106140](0x106140.c) | \`pcap\_nametoproto\` | 将调用转交给 pcap\_nametoproto，不传入参数。 | 已注释 | — |
| [0x106150](0x106150.c) | \`&lt;EXTERNAL&gt;::getnetbyname\_r\` | 将调用转发给外部函数 getnetbyname\_r。 | 外部符号 | 调用约定未知 |
| [0x106160](0x106160.c) | \`pcap\_freecode\` | 将调用转交给 pcap\_freecode，不传入参数。 | 已注释 | — |
| [0x106170](0x106170.c) | \`&lt;EXTERNAL&gt;::send\` | 将调用转发给外部函数 send。 | 外部符号 | 调用约定未知 |
| [0x106180](0x106180.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x106190](0x106190.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x1061a0](0x1061a0.c) | \`&lt;EXTERNAL&gt;::getprotobyname\_r\` | 将调用转发给外部函数 getprotobyname\_r。 | 外部符号 | 调用约定未知 |
| [0x1061b0](0x1061b0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x1061c0](0x1061c0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x1061d0](0x1061d0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_free\` | 将调用转发给外部函数 nl\_socket\_free。 | 外部符号 | — |
| [0x1061e0](0x1061e0.c) | \`pcap\_datalink\_val\_to\_description\` | 将调用转交给 pcap\_datalink\_val\_to\_description，不传入参数。 | 已注释 | — |
| [0x1061f0](0x1061f0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x106200](0x106200.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x106210](0x106210.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x106220](0x106220.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x106230](0x106230.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x106240](0x106240.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x106250](0x106250.c) | \`pcap\_nametollc\` | 将调用转交给 pcap\_nametollc，不传入参数。 | 已注释 | — |
| [0x106260](0x106260.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x106270](0x106270.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x106280](0x106280.c) | \`pcap\_statustostr\` | 将调用转交给 pcap\_statustostr，不传入参数。 | 已注释 | — |
| [0x106290](0x106290.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x1062a0](0x1062a0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x1062b0](0x1062b0.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 将调用转发给外部函数 nlmsg\_free。 | 外部符号 | — |
| [0x1062c0](0x1062c0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x1062d0](0x1062d0.c) | \`&lt;EXTERNAL&gt;::genlmsg\_put\` | 将调用转发给外部函数 genlmsg\_put。 | 外部符号 | — |
| [0x1062e0](0x1062e0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x1062f0](0x1062f0.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_alloc\` | 将调用转发给外部函数 nl\_socket\_alloc。 | 外部符号 | — |
| [0x106300](0x106300.c) | \`&lt;EXTERNAL&gt;::nl\_wait\_for\_ack\` | 将调用转发给外部函数 nl\_wait\_for\_ack。 | 外部符号 | — |
| [0x106310](0x106310.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 将调用转发给外部函数 longjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x106320](0x106320.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x106330](0x106330.c) | \`pcap\_datalink\` | 将调用转交给 pcap\_datalink，不传入参数。 | 已注释 | — |
| [0x106340](0x106340.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x106350](0x106350.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x106360](0x106360.c) | \`&lt;EXTERNAL&gt;::uname\` | 将调用转发给外部函数 uname。 | 外部符号 | 调用约定未知 |
| [0x106370](0x106370.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x106380](0x106380.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_free\` | 将调用转发给外部函数 nl\_cache\_free。 | 外部符号 | — |
| [0x106390](0x106390.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1063a0](0x1063a0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x1063b0](0x1063b0.c) | \`bpf\_filter\` | 将调用转交给 bpf\_filter，不传入参数。 | 已注释 | — |
| [0x1063c0](0x1063c0.c) | \`pcap\_dispatch\` | 将调用转交给 pcap\_dispatch，不传入参数。 | 已注释 | — |
| [0x1063d0](0x1063d0.c) | \`&lt;EXTERNAL&gt;::gethostbyname\` | 将调用转发给外部函数 gethostbyname。 | 外部符号 | 调用约定未知 |
| [0x1063e0](0x1063e0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x1063f0](0x1063f0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x106400](0x106400.c) | \`&lt;EXTERNAL&gt;::genl\_ctrl\_alloc\_cache\` | 将调用转发给外部函数 genl\_ctrl\_alloc\_cache。 | 外部符号 | — |
| [0x106410](0x106410.c) | \`entry\` | 功能未能确认。 | 未确认 | — |
| [0x1064bc](0x1064bc.c) | \`FUN\_001064bc\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1064d0](0x1064d0.c) | \`FUN\_001064d0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x106500](0x106500.c) | \`FUN\_00106500\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x106538](0x106538.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001064d0。 | 未确认 | — |
| [0x106580](0x106580.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1065a8](0x1065a8.c) | \`FUN\_001065a8\` | 功能未能确认；可见对 strncpy、ioctl 的调用。 | 未确认 | — |
| [0x106628](0x106628.c) | \`FUN\_00106628\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x106650](0x106650.c) | \`FUN\_00106650\` | 功能未能确认；可见对 getsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x106774](0x106774.c) | \`FUN\_00106774\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1067cc](0x1067cc.c) | \`FUN\_001067cc\` | 功能未能确认；可见对 strlen、fopen64 的调用。 | 未确认 | — |
| [0x106920](0x106920.c) | \`FUN\_00106920\` | 功能未能确认；可见对 getsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x106a04](0x106a04.c) | \`FUN\_00106a04\` | 功能未能确认；可见对 nl\_socket\_alloc、snprintf 的调用。 | 未确认 | — |
| [0x106b00](0x106b00.c) | \`FUN\_00106b00\` | 功能未能确认；可见对 genl\_family\_put、nl\_cache\_free 的调用。 | 未确认 | — |
| [0x106b30](0x106b30.c) | \`FUN\_00106b30\` | 功能未能确认；可见对 setsockopt、munmap 的调用。 | 未确认 | — |
| [0x106b7c](0x106b7c.c) | \`FUN\_00106b7c\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x106cb8](0x106cb8.c) | \`FUN\_00106cb8\` | 功能未能确认；可见对 uname、strtol 的调用。 | 未确认 | — |
| [0x106dbc](0x106dbc.c) | \`FUN\_00106dbc\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x106e10](0x106e10.c) | \`FUN\_00106e10\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strncpy 的调用。 | 未确认 | — |
| [0x106f68](0x106f68.c) | \`FUN\_00106f68\` | 功能未能确认；可见对 opendir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10711c](0x10711c.c) | \`FUN\_0010711c\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1072b4](0x1072b4.c) | \`FUN\_001072b4\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x107690](0x107690.c) | \`FUN\_00107690\` | 功能未能确认；可见对 strncpy、ioctl 的调用。 | 未确认 | — |
| [0x107734](0x107734.c) | \`FUN\_00107734\` | 功能未能确认；可见对 asprintf 的调用。 | 未确认 | — |
| [0x1077b8](0x1077b8.c) | \`FUN\_001077b8\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x107a94](0x107a94.c) | \`FUN\_00107a94\` | 功能未能确认；可见对 strncpy、ioctl 的调用。 | 未确认 | — |
| [0x107b34](0x107b34.c) | \`FUN\_00107b34\` | 功能未能确认；可见对 strncpy、ioctl 的调用。 | 未确认 | — |
| [0x107bb8](0x107bb8.c) | \`FUN\_00107bb8\` | 功能未能确认；可见对 nlmsg\_alloc、snprintf 的调用。 | 未确认 | — |
| [0x107d24](0x107d24.c) | \`FUN\_00107d24\` | 功能未能确认；可见对 strncpy、ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x107ff4](0x107ff4.c) | \`FUN\_00107ff4\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x10802c](0x10802c.c) | \`FUN\_0010802c\` | 功能未能确认；可见对 strncpy、ioctl 的调用。 | 未确认 | — |
| [0x1080bc](0x1080bc.c) | \`FUN\_001080bc\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1083dc](0x1083dc.c) | \`FUN\_001083dc\` | 功能未能确认；可见对 strncpy、ioctl 的调用。 | 未确认 | — |
| [0x10849c](0x10849c.c) | \`FUN\_0010849c\` | 功能未能确认；可见对 setsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1084ec](0x1084ec.c) | \`FUN\_001084ec\` | 功能未能确认；可见对 strncpy、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x10888c](0x10888c.c) | \`FUN\_0010888c\` | 功能未能确认；可见将 1 写入 lVar6 偏移 0x28 处的操作。 | 未确认 | — |
| [0x108940](0x108940.c) | \`FUN\_00108940\` | 功能未能确认；可见对 strncpy、send 的调用。 | 未确认 | — |
| [0x1089f0](0x1089f0.c) | \`FUN\_001089f0\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x108c34](0x108c34.c) | \`FUN\_00108c34\` | 功能未能确认；可见对 asprintf、snprintf 的调用。 | 未确认 | — |
| [0x108d18](0x108d18.c) | \`FUN\_00108d18\` | 功能未能确认；可见对 snprintf、nlmsg\_alloc 的调用。 | 未确认 | — |
| [0x1090dc](0x1090dc.c) | \`FUN\_001090dc\` | 功能未能确认；可见对 strlen、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a7d0](0x10a7d0.c) | \`FUN\_0010a7d0\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制字符串的操作。 | 未确认 | — |
| [0x10b07c](0x10b07c.c) | \`FUN\_0010b07c\` | 功能未能确认；可见对 strcmp、socket 的调用。 | 未确认 | — |
| [0x10b2b4](0x10b2b4.c) | \`FUN\_0010b2b4\` | 功能未能确认；可见调用方 pcap\_findalldevs。 | 未确认 | — |
| [0x10b350](0x10b350.c) | \`pcap\_set\_protocol\_linux\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x10b384](0x10b384.c) | \`pcap\_lib\_version\` | 功能未能确认。 | 未确认 | — |
| [0x10b39c](0x10b39c.c) | \`FUN\_0010b39c\` | 功能未能确认；可见对 uname、strtol 的调用。 | 未确认 | — |
| [0x10b480](0x10b480.c) | \`FUN\_0010b480\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x10b724](0x10b724.c) | \`FUN\_0010b724\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10b86c](0x10b86c.c) | \`FUN\_0010b86c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10ba60](0x10ba60.c) | \`FUN\_0010ba60\` | 功能未能确认；可见对 snprintf、opendir 的调用。 | 未确认 | — |
| [0x10bb60](0x10bb60.c) | \`FUN\_0010bb60\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x10bb98](0x10bb98.c) | \`FUN\_0010bb98\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10bec8](0x10bec8.c) | \`FUN\_0010bec8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10c430](0x10c430.c) | \`FUN\_0010c430\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x10c670](0x10c670.c) | \`FUN\_0010c670\` | 功能未能确认；可见对 strrchr、strncmp 的调用。 | 未确认 | — |
| [0x10c744](0x10c744.c) | \`FUN\_0010c744\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10c768](0x10c768.c) | \`FUN\_0010c768\` | 功能未能确认；可见对 time、memcpy 的调用。 | 未确认 | — |
| [0x10c9a4](0x10c9a4.c) | \`FUN\_0010c9a4\` | 功能未能确认；可见对 recv、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10cd0c](0x10cd0c.c) | \`FUN\_0010cd0c\` | 功能未能确认；函数体调用了 FUN\_0010c768。 | 未确认 | — |
| [0x10cd48](0x10cd48.c) | \`FUN\_0010cd48\` | 功能未能确认；函数体调用了 FUN\_0010c768。 | 未确认 | — |
| [0x10cd94](0x10cd94.c) | \`FUN\_0010cd94\` | 功能未能确认；可见对 strncmp、strtol 的调用。 | 未确认 | 类型传播不收敛 |
| [0x10d234](0x10d234.c) | \`FUN\_0010d234\` | 功能未能确认；可见对 strrchr、strncmp 的调用。 | 未确认 | — |
| [0x10d2ec](0x10d2ec.c) | \`FUN\_0010d2ec\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d3a8](0x10d3a8.c) | \`FUN\_0010d3a8\` | 功能未能确认；可见对 getifaddrs、strchr 的调用。 | 未确认 | — |
| [0x10d5ac](0x10d5ac.c) | \`FUN\_0010d5ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10d5ec](0x10d5ec.c) | \`FUN\_0010d5ec\` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 未确认 | — |
| [0x10d6b0](0x10d6b0.c) | \`FUN\_0010d6b0\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x10d6f4](0x10d6f4.c) | \`FUN\_0010d6f4\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d718](0x10d718.c) | \`FUN\_0010d718\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d73c](0x10d73c.c) | \`FUN\_0010d73c\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d760](0x10d760.c) | \`FUN\_0010d760\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d784](0x10d784.c) | \`FUN\_0010d784\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d7a8](0x10d7a8.c) | \`FUN\_0010d7a8\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d7cc](0x10d7cc.c) | \`FUN\_0010d7cc\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d7f0](0x10d7f0.c) | \`FUN\_0010d7f0\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d814](0x10d814.c) | \`FUN\_0010d814\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x10d838](0x10d838.c) | \`FUN\_0010d838\` | 功能未能确认；可见对 pcap\_freecode、close 的调用。 | 未确认 | — |
| [0x10d8c4](0x10d8c4.c) | \`FUN\_0010d8c4\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d950](0x10d950.c) | \`pcap\_can\_set\_rfmon\` | 通过表中偏移 0x230 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x10d958](0x10d958.c) | \`pcap\_list\_tstamp\_types\` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10d9dc](0x10d9dc.c) | \`pcap\_free\_tstamp\_types\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x10d9e0](0x10d9e0.c) | \`pcap\_next\_ex\` | 功能未能确认；检查条件 param\_1\[8\] == 0。 | 未确认 | — |
| [0x10da34](0x10da34.c) | \`FUN\_0010da34\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x10dc30](0x10dc30.c) | \`FUN\_0010dc30\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10dc70](0x10dc70.c) | \`FUN\_0010dc70\` | 功能未能确认；可见对 \_\_errno\_location、strdup 的调用。 | 未确认 | — |
| [0x10ddb8](0x10ddb8.c) | \`FUN\_0010ddb8\` | 功能未能确认；函数体调用了 FUN\_0010dc30、FUN\_0010dc70。 | 未确认 | — |
| [0x10de3c](0x10de3c.c) | \`FUN\_0010de3c\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10de60](0x10de60.c) | \`FUN\_0010de60\` | 功能未能确认；函数体调用了 FUN\_0010de3c、FUN\_0010da34。 | 未确认 | — |
| [0x10df10](0x10df10.c) | \`pcap\_freealldevs\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10dfa8](0x10dfa8.c) | \`pcap\_findalldevs\` | 功能未能确认；可见对 pcap\_freealldevs 的调用。 | 未确认 | — |
| [0x10e048](0x10e048.c) | \`pcap\_lookupdev\` | 功能未能确认；可见对 pcap\_findalldevs、strncpy 的调用。 | 未确认 | — |
| [0x10e0d8](0x10e0d8.c) | \`pcap\_lookupnet\` | 功能未能确认；可见对 strcmp、strstr 的调用。 | 未确认 | — |
| [0x10e2f0](0x10e2f0.c) | \`pcap\_create\` | 功能未能确认；可见对 strdup、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10e3c0](0x10e3c0.c) | \`FUN\_0010e3c0\` | 功能未能确认；可见将 0 写入 puVar1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x10e444](0x10e444.c) | \`FUN\_0010e444\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x10e47c](0x10e47c.c) | \`pcap\_set\_snaplen\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x10e4b0](0x10e4b0.c) | \`pcap\_set\_promisc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x10e4e4](0x10e4e4.c) | \`pcap\_set\_rfmon\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x94 处的操作。 | 未确认 | — |
| [0x10e518](0x10e518.c) | \`pcap\_set\_timeout\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x88 处的操作。 | 未确认 | — |
| [0x10e54c](0x10e54c.c) | \`pcap\_set\_tstamp\_type\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x10e5c0](0x10e5c0.c) | \`pcap\_set\_immediate\_mode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x10e5f4](0x10e5f4.c) | \`pcap\_set\_buffer\_size\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x8c 处的操作。 | 未确认 | — |
| [0x10e630](0x10e630.c) | \`pcap\_set\_tstamp\_precision\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa4 处的操作。 | 未确认 | — |
| [0x10e6a4](0x10e6a4.c) | \`pcap\_get\_tstamp\_precision\` | 读取并返回 param\_1 偏移 0xa4 处的字段。 | 已注释 | — |
| [0x10e6ac](0x10e6ac.c) | \`FUN\_0010e6ac\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0xa4 处的操作。 | 未确认 | — |
| [0x10e6c8](0x10e6c8.c) | \`pcap\_dispatch\` | 通过函数指针 \*param\_1 转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x10e6d0](0x10e6d0.c) | \`pcap\_next\` | 功能未能确认；可见对 pcap\_dispatch 的调用。 | 未确认 | — |
| [0x10e70c](0x10e70c.c) | \`pcap\_loop\` | 功能未能确认；检查条件 param\_1\[8\] == 0。 | 未确认 | — |
| [0x10e798](0x10e798.c) | \`pcap\_breakloop\` | 将 1 写入 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x10e7a4](0x10e7a4.c) | \`pcap\_datalink\` | 功能未能确认。 | 未确认 | — |
| [0x10e7bc](0x10e7bc.c) | \`pcap\_datalink\_ext\` | 功能未能确认。 | 未确认 | — |
| [0x10e7d4](0x10e7d4.c) | \`pcap\_list\_datalinks\` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 未确认 | — |
| [0x10e880](0x10e880.c) | \`pcap\_free\_datalinks\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x10e884](0x10e884.c) | \`FUN\_0010e884\` | 功能未能确认；可见调用方 pcap\_datalink\_name\_to\_val。 | 未确认 | — |
| [0x10e8c4](0x10e8c4.c) | \`pcap\_datalink\_name\_to\_val\` | 功能未能确认；函数体调用了 FUN\_0010e884。 | 未确认 | 移除不可达块 |
| [0x10e930](0x10e930.c) | \`pcap\_datalink\_val\_to\_name\` | 功能未能确认。 | 未确认 | — |
| [0x10e958](0x10e958.c) | \`pcap\_set\_datalink\` | 功能未能确认；可见对 pcap\_datalink\_val\_to\_name、snprintf 的调用。 | 未确认 | — |
| [0x10ea3c](0x10ea3c.c) | \`pcap\_datalink\_val\_to\_description\` | 功能未能确认。 | 未确认 | — |
| [0x10ea84](0x10ea84.c) | \`pcap\_tstamp\_type\_name\_to\_val\` | 功能未能确认；函数体调用了 FUN\_0010e884。 | 未确认 | 移除不可达块 |
| [0x10eaf4](0x10eaf4.c) | \`pcap\_tstamp\_type\_val\_to\_name\` | 功能未能确认。 | 未确认 | — |
| [0x10eb1c](0x10eb1c.c) | \`pcap\_tstamp\_type\_val\_to\_description\` | 功能未能确认。 | 未确认 | — |
| [0x10eb64](0x10eb64.c) | \`pcap\_snapshot\` | 功能未能确认。 | 未确认 | — |
| [0x10eb7c](0x10eb7c.c) | \`pcap\_is\_swapped\` | 功能未能确认。 | 未确认 | — |
| [0x10eb94](0x10eb94.c) | \`pcap\_major\_version\` | 功能未能确认。 | 未确认 | — |
| [0x10ebac](0x10ebac.c) | \`pcap\_minor\_version\` | 功能未能确认。 | 未确认 | — |
| [0x10ebc4](0x10ebc4.c) | \`pcap\_bufsize\` | 功能未能确认。 | 未确认 | — |
| [0x10ebdc](0x10ebdc.c) | \`pcap\_file\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x10ebe4](0x10ebe4.c) | \`pcap\_fileno\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10ebec](0x10ebec.c) | \`pcap\_get\_selectable\_fd\` | 读取并返回 param\_1 偏移 0xc0 处的字段。 | 已注释 | — |
| [0x10ebf4](0x10ebf4.c) | \`pcap\_get\_required\_select\_timeout\` | 读取并返回 param\_1 偏移 200 处的字段。 | 已注释 | — |
| [0x10ebfc](0x10ebfc.c) | \`pcap\_perror\` | 向文件流写入格式化内容 并返回调用结果。 | 已注释 | 全局起始猜测 |
| [0x10ec1c](0x10ec1c.c) | \`pcap\_geterr\` | 返回表达式 param\_1 + 0xe0 的值。 | 已注释 | — |
| [0x10ec24](0x10ec24.c) | \`pcap\_getnonblock\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x10ec78](0x10ec78.c) | \`FUN\_0010ec78\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10ecd8](0x10ecd8.c) | \`pcap\_setnonblock\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x10ed2c](0x10ed2c.c) | \`FUN\_0010ed2c\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10edd0](0x10edd0.c) | \`pcap\_statustostr\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x10eee8](0x10eee8.c) | \`pcap\_activate\` | 功能未能确认；可见对 pcap\_statustostr、snprintf 的调用。 | 未确认 | — |
| [0x10efc4](0x10efc4.c) | \`pcap\_strerror\` | 调用 strerror 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x10efc8](0x10efc8.c) | \`pcap\_setfilter\` | 通过表中偏移 0x248 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x10efd0](0x10efd0.c) | \`pcap\_setdirection\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10f000](0x10f000.c) | \`pcap\_stats\` | 通过表中偏移 0x270 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x10f008](0x10f008.c) | \`FUN\_0010f008\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x10f07c](0x10f07c.c) | \`FUN\_0010f07c\` | 功能未能确认；可见将 param\_1 写入 DAT\_00145658 的操作。 | 未确认 | — |
| [0x10f094](0x10f094.c) | \`FUN\_0010f094\` | 功能未能确认。 | 未确认 | — |
| [0x10f0d8](0x10f0d8.c) | \`pcap\_sendpacket\` | 功能未能确认；通过 param\_1 + 0x238 处的函数指针间接调用。 | 未确认 | — |
| [0x10f0fc](0x10f0fc.c) | \`pcap\_inject\` | 通过表中偏移 0x238 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x10f104](0x10f104.c) | \`pcap\_close\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10f13c](0x10f13c.c) | \`pcap\_open\_live\` | 功能未能确认；可见对 pcap\_create、pcap\_set\_snaplen 的调用。 | 未确认 | — |
| [0x10f248](0x10f248.c) | \`FUN\_0010f248\` | 功能未能确认；可见对 pcap\_close 的调用。 | 未确认 | — |
| [0x10f278](0x10f278.c) | \`pcap\_offline\_filter\` | 功能未能确认；可见对 bpf\_filter 的调用。 | 未确认 | — |
| [0x10f298](0x10f298.c) | \`pcap\_open\_dead\_with\_tstamp\_precision\` | 功能未能确认；可见对 malloc、memset 的调用。 | 未确认 | — |
| [0x10f374](0x10f374.c) | \`pcap\_open\_dead\` | 将调用转交给 pcap\_open\_dead\_with\_tstamp\_precision。 | 已注释 | — |
| [0x10f37c](0x10f37c.c) | \`FUN\_0010f37c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x10f3a8](0x10f3a8.c) | \`FUN\_0010f3a8\` | 功能未能确认；检查条件 param\_1 == 0x600。 | 未确认 | — |
| [0x10f434](0x10f434.c) | \`FUN\_0010f434\` | 功能未能确认；可见对 pcap\_geterr、vsnprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x10f4cc](0x10f4cc.c) | \`FUN\_0010f4cc\` | 功能未能确认；函数体调用了 FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x10f4e4](0x10f4e4.c) | \`FUN\_0010f4e4\` | 功能未能确认；可见对 malloc、memset 的调用。 | 未确认 | 子程序不返回 |
| [0x10f5a8](0x10f5a8.c) | \`FUN\_0010f5a8\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x10f5d8](0x10f5d8.c) | \`FUN\_0010f5d8\` | 功能未能确认；函数体调用了 FUN\_0010f4e4。 | 未确认 | — |
| [0x10f600](0x10f600.c) | \`FUN\_0010f600\` | 功能未能确认；函数体调用了 FUN\_0010f5d8、FUN\_0010f5a8。 | 未确认 | — |
| [0x10f64c](0x10f64c.c) | \`FUN\_0010f64c\` | 将调用转交给 FUN\_0010f600。 | 已注释 | — |
| [0x10f654](0x10f654.c) | \`FUN\_0010f654\` | 功能未能确认；函数体调用了 FUN\_0010f5d8。 | 未确认 | — |
| [0x10f680](0x10f680.c) | \`FUN\_0010f680\` | 功能未能确认；函数体调用了 FUN\_0010f5d8。 | 未确认 | — |
| [0x10f6ac](0x10f6ac.c) | \`FUN\_0010f6ac\` | 功能未能确认；可见将 1 写入 lVar1 偏移 0x1f8 处的操作。 | 未确认 | 子程序不返回 |
| [0x10f70c](0x10f70c.c) | \`FUN\_0010f70c\` | 功能未能确认；检查条件 \*param\_2 == 0。 | 未确认 | — |
| [0x10f764](0x10f764.c) | \`FUN\_0010f764\` | 功能未能确认；可见对 pcap\_nametoproto、pcap\_nametoeproto 的调用。 | 未确认 | 子程序不返回 |
| [0x10f874](0x10f874.c) | \`FUN\_0010f874\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x10f8c8](0x10f8c8.c) | \`pcap\_compile\` | 功能未能确认；可见对 strcpy、\_setjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x110080](0x110080.c) | \`pcap\_compile\_nopcap\` | 功能未能确认；可见对 pcap\_open\_dead、pcap\_compile 的调用。 | 未确认 | — |
| [0x1100fc](0x1100fc.c) | \`pcap\_freecode\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x110134](0x110134.c) | \`FUN\_00110134\` | 功能未能确认；函数体调用了 FUN\_0010f37c。 | 未确认 | — |
| [0x1101b4](0x1101b4.c) | \`FUN\_001101b4\` | 功能未能确认；函数体调用了 FUN\_0010f37c。 | 未确认 | — |
| [0x110228](0x110228.c) | \`FUN\_00110228\` | 功能未能确认。 | 未确认 | — |
| [0x11023c](0x11023c.c) | \`FUN\_0011023c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x110254](0x110254.c) | \`FUN\_00110254\` | 功能未能确认；可见将 3 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x110354](0x110354.c) | \`FUN\_00110354\` | 功能未能确认；可见将 0 写入 lVar9 偏移 0x18 处的操作。 | 未确认 | — |
| [0x110a34](0x110a34.c) | \`FUN\_00110a34\` | 功能未能确认；可见将 0xf 写入 lVar2 偏移 0x18 处的操作。 | 未确认 | — |
| [0x110bac](0x110bac.c) | \`FUN\_00110bac\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x110c9c](0x110c9c.c) | \`FUN\_00110c9c\` | 功能未能确认；可见将 8 写入 lVar2 偏移 0x28 处的操作。 | 未确认 | — |
| [0x110d3c](0x110d3c.c) | \`FUN\_00110d3c\` | 功能未能确认；可见将 0x1fff 写入 lVar2 偏移 0x28 处的操作。 | 未确认 | — |
| [0x110d94](0x110d94.c) | \`FUN\_00110d94\` | 功能未能确认；可见将 1 写入 lVar2 偏移 0x28 处的操作。 | 未确认 | — |
| [0x110ddc](0x110ddc.c) | \`FUN\_00110ddc\` | 功能未能确认；函数体调用了 FUN\_00110bac、FUN\_0010f5d8。 | 未确认 | — |
| [0x110e7c](0x110e7c.c) | \`FUN\_00110e7c\` | 将调用转交给 FUN\_00110ddc，不传入参数。 | 已注释 | — |
| [0x110e90](0x110e90.c) | \`FUN\_00110e90\` | 将调用转交给 FUN\_00110ddc，不传入参数。 | 已注释 | — |
| [0x110ea4](0x110ea4.c) | \`FUN\_00110ea4\` | 功能未能确认；函数体调用了 FUN\_00110e90、FUN\_00110134。 | 未确认 | — |
| [0x110fd4](0x110fd4.c) | \`FUN\_00110fd4\` | 功能未能确认；函数体调用了 FUN\_00110ea4。 | 未确认 | — |
| [0x111024](0x111024.c) | \`FUN\_00111024\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x111160](0x111160.c) | \`FUN\_00111160\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1112a4](0x1112a4.c) | \`FUN\_001112a4\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1113e0](0x1113e0.c) | \`FUN\_001113e0\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x11151c](0x11151c.c) | \`FUN\_0011151c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x111658](0x111658.c) | \`FUN\_00111658\` | 功能未能确认；检查条件 param\_2 == 0xf0。 | 未确认 | — |
| [0x1116e4](0x1116e4.c) | \`FUN\_001116e4\` | 功能未能确认；函数体调用了 FUN\_00110e90。 | 未确认 | — |
| [0x111724](0x111724.c) | \`FUN\_00111724\` | 将调用转交给 FUN\_00110e90。 | 已注释 | — |
| [0x111738](0x111738.c) | \`FUN\_00111738\` | 将调用转交给 FUN\_00110e90。 | 已注释 | — |
| [0x11174c](0x11174c.c) | \`FUN\_0011174c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x111848](0x111848.c) | \`FUN\_00111848\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x111964](0x111964.c) | \`FUN\_00111964\` | 将调用转交给 FUN\_00110ddc，不传入参数。 | 已注释 | — |
| [0x11197c](0x11197c.c) | \`FUN\_0011197c\` | 功能未能确认；函数体调用了 FUN\_00111964、FUN\_00110134。 | 未确认 | — |
| [0x111a2c](0x111a2c.c) | \`FUN\_00111a2c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x112148](0x112148.c) | \`FUN\_00112148\` | 功能未能确认；函数体调用了 FUN\_00110ddc、FUN\_00110134。 | 未确认 | — |
| [0x1121e8](0x1121e8.c) | \`FUN\_001121e8\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x112314](0x112314.c) | \`FUN\_00112314\` | 功能未能确认；函数体调用了 FUN\_00110ddc、FUN\_00110134。 | 未确认 | — |
| [0x1123b4](0x1123b4.c) | \`FUN\_001123b4\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1124c8](0x1124c8.c) | \`FUN\_001124c8\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x28 处的操作。 | 未确认 | — |
| [0x112570](0x112570.c) | \`FUN\_00112570\` | 功能未能确认；函数体调用了 FUN\_001113e0、FUN\_00111160。 | 未确认 | 子程序不返回 |
| [0x1126c0](0x1126c0.c) | \`FUN\_001126c0\` | 功能未能确认；可见将 4 写入 lVar2 偏移 0x18 处的操作。 | 未确认 | — |
| [0x112770](0x112770.c) | \`FUN\_00112770\` | 功能未能确认；检查条件 param\_2 == 0x10。 | 未确认 | — |
| [0x1128a8](0x1128a8.c) | \`FUN\_001128a8\` | 功能未能确认；函数体调用了 FUN\_0010f6ac、FUN\_0010f4e4。 | 未确认 | — |
| [0x112914](0x112914.c) | \`FUN\_00112914\` | 功能未能确认；可见将 param\_2 写入 lVar3 偏移 0x18 处的操作。 | 未确认 | — |
| [0x112990](0x112990.c) | \`FUN\_00112990\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x18 处的操作。 | 未确认 | — |
| [0x112a04](0x112a04.c) | \`FUN\_00112a04\` | 功能未能确认；检查条件 param\_2 == 0x30。 | 未确认 | 子程序不返回 |
| [0x112b30](0x112b30.c) | \`FUN\_00112b30\` | 功能未能确认；可见将 param\_2 写入 lVar2 偏移 0x28 处的操作。 | 未确认 | — |
| [0x112b78](0x112b78.c) | \`FUN\_00112b78\` | 功能未能确认；可见将 param\_2 写入 lVar2 偏移 0x28 处的操作。 | 未确认 | — |
| [0x112bd0](0x112bd0.c) | \`FUN\_00112bd0\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x112cb0](0x112cb0.c) | \`FUN\_00112cb0\` | 功能未能确认；函数体调用了 FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112cc4](0x112cc4.c) | \`FUN\_00112cc4\` | 功能未能确认；函数体调用了 FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112cd8](0x112cd8.c) | \`FUN\_00112cd8\` | 功能未能确认；函数体调用了 FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112cec](0x112cec.c) | \`FUN\_00112cec\` | 功能未能确认；函数体调用了 FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112d00](0x112d00.c) | \`FUN\_00112d00\` | 功能未能确认；函数体调用了 FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112d14](0x112d14.c) | \`FUN\_00112d14\` | 功能未能确认；函数体调用了 FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112d28](0x112d28.c) | \`FUN\_00112d28\` | 功能未能确认；函数体调用了 FUN\_00111964、FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112d88](0x112d88.c) | \`FUN\_00112d88\` | 功能未能确认；函数体调用了 FUN\_00111964、FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112de8](0x112de8.c) | \`FUN\_00112de8\` | 功能未能确认；函数体调用了 FUN\_0011151c、FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x112e4c](0x112e4c.c) | \`FUN\_00112e4c\` | 功能未能确认；可见将 0 写入 lVar5 偏移 0x28 处的操作。 | 未确认 | — |
| [0x11329c](0x11329c.c) | \`FUN\_0011329c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x113384](0x113384.c) | \`FUN\_00113384\` | 功能未能确认；可见对 pcap\_datalink\_val\_to\_description 的调用。 | 未确认 | 子程序不返回 |
| [0x113f64](0x113f64.c) | \`FUN\_00113f64\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x114298](0x114298.c) | \`FUN\_00114298\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x114740](0x114740.c) | \`FUN\_00114740\` | 功能未能确认；检查条件 param\_4 == 2。 | 未确认 | 子程序不返回 |
| [0x114bb4](0x114bb4.c) | \`FUN\_00114bb4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | 子程序不返回 |
| [0x114d9c](0x114d9c.c) | \`FUN\_00114d9c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x114f24](0x114f24.c) | \`FUN\_00114f24\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x11517c](0x11517c.c) | \`FUN\_0011517c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x11543c](0x11543c.c) | \`FUN\_0011543c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 子程序不返回 |
| [0x115560](0x115560.c) | \`FUN\_00115560\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x115650](0x115650.c) | \`FUN\_00115650\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x115740](0x115740.c) | \`FUN\_00115740\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x11584c](0x11584c.c) | \`FUN\_0011584c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x115958](0x115958.c) | \`FUN\_00115958\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x164 处的操作。 | 未确认 | 子程序不返回 |
| [0x115f14](0x115f14.c) | \`FUN\_00115f14\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x116218](0x116218.c) | \`FUN\_00116218\` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 未确认 | 子程序不返回 |
| [0x11642c](0x11642c.c) | \`FUN\_0011642c\` | 功能未能确认；可见将 1 写入 lVar2 偏移 0x28 处的操作。 | 未确认 | 子程序不返回 |
| [0x116770](0x116770.c) | \`FUN\_00116770\` | 功能未能确认；函数体调用了 FUN\_00113384、FUN\_001101b4。 | 未确认 | — |
| [0x1167dc](0x1167dc.c) | \`FUN\_001167dc\` | 功能未能确认；函数体调用了 FUN\_00116770、FUN\_00111964。 | 未确认 | — |
| [0x11685c](0x11685c.c) | \`FUN\_0011685c\` | 功能未能确认；可见将 0xfffff030 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | 子程序不返回 |
| [0x116acc](0x116acc.c) | \`FUN\_00116acc\` | 功能未能确认；函数体调用了 FUN\_00111964、FUN\_0010f434。 | 未确认 | 子程序不返回 |
| [0x116bc8](0x116bc8.c) | \`FUN\_00116bc8\` | 将调用转交给 FUN\_00113384。 | 已注释 | — |
| [0x116bd0](0x116bd0.c) | \`FUN\_00116bd0\` | 功能未能确认；可见将 9 写入 param\_1 偏移 0x154 处的操作。 | 未确认 | — |
| [0x116ca0](0x116ca0.c) | \`FUN\_00116ca0\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x116e88](0x116e88.c) | \`FUN\_00116e88\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x117054](0x117054.c) | \`FUN\_00117054\` | 功能未能确认；可见对 pcap\_nametoaddrinfo、freeaddrinfo 的调用。 | 未确认 | 子程序不返回 |
| [0x11720c](0x11720c.c) | \`FUN\_0011720c\` | 功能未能确认；可见对 abort、pcap\_nametoportrange 的调用。 | 未确认 | 子程序不返回 |
| [0x117900](0x117900.c) | \`FUN\_00117900\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x117bac](0x117bac.c) | \`FUN\_00117bac\` | 功能未能确认；函数体调用了 FUN\_0010f600、FUN\_00110e7c。 | 未确认 | 子程序不返回 |
| [0x117cd0](0x117cd0.c) | \`FUN\_00117cd0\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0x28 处的操作。 | 未确认 | — |
| [0x117d50](0x117d50.c) | \`FUN\_00117d50\` | 功能未能确认；函数体调用了 FUN\_00117bac、FUN\_00111964。 | 未确认 | — |
| [0x117da4](0x117da4.c) | \`FUN\_00117da4\` | 功能未能确认；函数体调用了 FUN\_00117bac、FUN\_00111964。 | 未确认 | — |
| [0x117df8](0x117df8.c) | \`FUN\_00117df8\` | 功能未能确认；函数体调用了 FUN\_00117bac、FUN\_00111964。 | 未确认 | — |
| [0x117e58](0x117e58.c) | \`FUN\_00117e58\` | 功能未能确认；函数体调用了 FUN\_00117bac、FUN\_00111964。 | 未确认 | — |
| [0x117eb8](0x117eb8.c) | \`FUN\_00117eb8\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1180c8](0x1180c8.c) | \`FUN\_001180c8\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x118250](0x118250.c) | \`FUN\_00118250\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1184d0](0x1184d0.c) | \`FUN\_001184d0\` | 功能未能确认；可见将 0 写入 param\_3 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x118570](0x118570.c) | \`FUN\_00118570\` | 功能未能确认；根据 uVar1 &amp; 7 分派处理分支。 | 未确认 | — |
| [0x1185cc](0x1185cc.c) | \`FUN\_001185cc\` | 功能未能确认。 | 未确认 | — |
| [0x118680](0x118680.c) | \`FUN\_00118680\` | 功能未能确认。 | 未确认 | — |
| [0x11869c](0x11869c.c) | \`FUN\_0011869c\` | 功能未能确认。 | 未确认 | — |
| [0x1186f0](0x1186f0.c) | \`FUN\_001186f0\` | 功能未能确认；函数体调用了 FUN\_001186f0。 | 未确认 | — |
| [0x118748](0x118748.c) | \`FUN\_00118748\` | 功能未能确认。 | 未确认 | — |
| [0x118770](0x118770.c) | \`FUN\_00118770\` | 功能未能确认；函数体调用了 FUN\_00118770。 | 未确认 | — |
| [0x1187d4](0x1187d4.c) | \`FUN\_001187d4\` | 功能未能确认；函数体调用了 FUN\_001187d4。 | 未确认 | — |
| [0x118848](0x118848.c) | \`FUN\_00118848\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1188d0](0x1188d0.c) | \`FUN\_001188d0\` | 功能未能确认；根据 uVar3 &amp; 7 分派处理分支。 | 未确认 | — |
| [0x118980](0x118980.c) | \`FUN\_00118980\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x118a88](0x118a88.c) | \`FUN\_00118a88\` | 功能未能确认；可见对 calloc、builtin\_strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x118dd4](0x118dd4.c) | \`FUN\_00118dd4\` | 功能未能确认。 | 未确认 | — |
| [0x118e60](0x118e60.c) | \`FUN\_00118e60\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x118e90](0x118e90.c) | \`FUN\_00118e90\` | 功能未能确认。 | 未确认 | — |
| [0x118f10](0x118f10.c) | \`FUN\_00118f10\` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x80 处的操作。 | 未确认 | — |
| [0x118f74](0x118f74.c) | \`FUN\_00118f74\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x119094](0x119094.c) | \`FUN\_00119094\` | 功能未能确认；可见对 memcpy、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x11a194](0x11a194.c) | \`FUN\_0011a194\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | 子程序不返回 |
| [0x11a650](0x11a650.c) | \`FUN\_0011a650\` | 功能未能确认；可见调用方 pcap\_compile。 | 未确认 | 子程序不返回 |
| [0x11a71c](0x11a71c.c) | \`FUN\_0011a71c\` | 功能未能确认；可见对 bpf\_validate、strcpy 的调用。 | 未确认 | — |
| [0x11a7c0](0x11a7c0.c) | \`FUN\_0011a7c0\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11a814](0x11a814.c) | \`pcap\_nametoaddr\` | 功能未能确认；可见对 gethostbyname 的调用。 | 未确认 | — |
| [0x11a858](0x11a858.c) | \`pcap\_nametoaddrinfo\` | 功能未能确认；可见对 getaddrinfo 的调用。 | 未确认 | — |
| [0x11a89c](0x11a89c.c) | \`pcap\_nametonetaddr\` | 功能未能确认；可见对 getnetbyname\_r 的调用。 | 未确认 | — |
| [0x11a8e4](0x11a8e4.c) | \`pcap\_nametoport\` | 功能未能确认；可见对 getaddrinfo、freeaddrinfo 的调用。 | 未确认 | — |
| [0x11aa8c](0x11aa8c.c) | \`pcap\_nametoportrange\` | 功能未能确认；可见对 \_\_isoc99\_sscanf、strdup 的调用。 | 未确认 | — |
| [0x11ab8c](0x11ab8c.c) | \`pcap\_nametoproto\` | 功能未能确认；可见对 getprotobyname\_r 的调用。 | 未确认 | — |
| [0x11abd8](0x11abd8.c) | \`pcap\_nametoeproto\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11ac24](0x11ac24.c) | \`pcap\_nametollc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11ac70](0x11ac70.c) | \`FUN\_0011ac70\` | 功能未能确认。 | 未确认 | — |
| [0x11accc](0x11accc.c) | \`FUN\_0011accc\` | 功能未能确认；可见对 \_\_isoc99\_sscanf 的调用。 | 未确认 | — |
| [0x11ad24](0x11ad24.c) | \`pcap\_ether\_aton\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11add8](0x11add8.c) | \`pcap\_ether\_hostton\` | 功能未能确认；可见对 ether\_hostton 的调用。 | 未确认 | — |
| [0x11ae24](0x11ae24.c) | \`FUN\_0011ae24\` | 直接返回常量 0。 | 已注释 | — |
| [0x11ae2c](0x11ae2c.c) | \`FUN\_0011ae2c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11ae80](0x11ae80.c) | \`FUN\_0011ae80\` | 功能未能确认；可见对 \_IO\_getc、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11aec4](0x11aec4.c) | \`FUN\_0011aec4\` | 功能未能确认；可见对 \_IO\_getc 的调用。 | 未确认 | — |
| [0x11aef4](0x11aef4.c) | \`pcap\_next\_etherent\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_IO\_getc 的调用。 | 未确认 | — |
| [0x11b094](0x11b094.c) | \`FUN\_0011b094\` | 功能未能确认；可见对 vsnprintf、strlen 的调用。 | 未确认 | — |
| [0x11b1a4](0x11b1a4.c) | \`FUN\_0011b1a4\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x11b1c8](0x11b1c8.c) | \`FUN\_0011b1c8\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x11b1ec](0x11b1ec.c) | \`FUN\_0011b1ec\` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x11b210](0x11b210.c) | \`FUN\_0011b210\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x11b248](0x11b248.c) | \`FUN\_0011b248\` | 功能未能确认；可见对 bpf\_filter 的调用。 | 未确认 | — |
| [0x11b314](0x11b314.c) | \`FUN\_0011b314\` | 功能未能确认；可见对 fclose、pcap\_freecode 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b35c](0x11b35c.c) | \`pcap\_fopen\_offline\_with\_tstamp\_precision\` | 功能未能确认；可见对 fread、fileno 的调用。 | 未确认 | — |
| [0x11b4e4](0x11b4e4.c) | \`pcap\_open\_offline\_with\_tstamp\_precision\` | 功能未能确认；可见对 strcpy、fopen64 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b5c0](0x11b5c0.c) | \`pcap\_open\_offline\` | 将调用转交给 pcap\_open\_offline\_with\_tstamp\_precision。 | 已注释 | — |
| [0x11b5cc](0x11b5cc.c) | \`pcap\_fopen\_offline\` | 将调用转交给 pcap\_fopen\_offline\_with\_tstamp\_precision。 | 已注释 | — |
| [0x11b5d8](0x11b5d8.c) | \`FUN\_0011b5d8\` | 功能未能确认；可见对 fwrite、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11ba68](0x11ba68.c) | \`FUN\_0011ba68\` | 功能未能确认；可见对 fread、ferror 的调用。 | 未确认 | — |
| [0x11bdb4](0x11bdb4.c) | \`pcap\_dump\` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x11be28](0x11be28.c) | \`pcap\_dump\_open\` | 功能未能确认；可见对 snprintf、fopen64 的调用。 | 未确认 | 全局起始猜测 |
| [0x11bf44](0x11bf44.c) | \`pcap\_dump\_fopen\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x11bfb4](0x11bfb4.c) | \`pcap\_dump\_open\_append\` | 功能未能确认；可见对 snprintf、strcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c320](0x11c320.c) | \`pcap\_dump\_file\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c324](0x11c324.c) | \`pcap\_dump\_ftell\` | 调用 ftell 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x11c328](0x11c328.c) | \`pcap\_dump\_ftell64\` | 调用 ftello64 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x11c32c](0x11c32c.c) | \`pcap\_dump\_flush\` | 调用 fflush 刷新流缓冲区。 | 已注释 | — |
| [0x11c348](0x11c348.c) | \`pcap\_dump\_close\` | 关闭文件流 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x11c34c](0x11c34c.c) | \`FUN\_0011c34c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x11c378](0x11c378.c) | \`FUN\_0011c378\` | 功能未能确认；可见对 fread、ferror 的调用。 | 未确认 | — |
| [0x11c434](0x11c434.c) | \`FUN\_0011c434\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x11c5a4](0x11c5a4.c) | \`FUN\_0011c5a4\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x11c5f4](0x11c5f4.c) | \`FUN\_0011c5f4\` | 功能未能确认；可见调整已分配内存的大小、复制字符串的操作。 | 未确认 | — |
| [0x11c8c8](0x11c8c8.c) | \`FUN\_0011c8c8\` | 功能未能确认；可见复制字符串、向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x11cc74](0x11cc74.c) | \`FUN\_0011cc74\` | 功能未能确认；可见对 fread、ferror 的调用。 | 未确认 | — |
| [0x11d028](0x11d028.c) | \`FUN\_0011d028\` | 功能未能确认；检查条件 param\_1 &lt; 0x2c。 | 未确认 | — |
| [0x11d1a8](0x11d1a8.c) | \`FUN\_0011d1a8\` | 功能未能确认；可见调用方 pcap\_dump\_open。 | 未确认 | — |
| [0x11d204](0x11d204.c) | \`FUN\_0011d204\` | 功能未能确认。 | 未确认 | — |
| [0x11d258](0x11d258.c) | \`FUN\_0011d258\` | 功能未能确认；检查条件 param\_1 != 0xe7。 | 未确认 | — |
| [0x11d26c](0x11d26c.c) | \`FUN\_0011d26c\` | 功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x11d37c](0x11d37c.c) | \`bpf\_image\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x11db1c](0x11db1c.c) | \`FUN\_0011db1c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x11e00c](0x11e00c.c) | \`bpf\_filter\` | 将调用转交给 FUN\_0011db1c，不传入参数。 | 已注释 | — |
| [0x11e014](0x11e014.c) | \`bpf\_validate\` | 功能未能确认；根据 uVar3 &amp; 7 分派处理分支。 | 未确认 | — |
| [0x11e1a4](0x11e1a4.c) | \`bpf\_dump\` | 功能未能确认；可见对 bpf\_image 的调用。 | 未确认 | — |
| [0x11e280](0x11e280.c) | \`FUN\_0011e280\` | 功能未能确认。 | 未确认 | — |
| [0x11e2b4](0x11e2b4.c) | \`FUN\_0011e2b4\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x11e2e0](0x11e2e0.c) | \`FUN\_0011e2e0\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x11e370](0x11e370.c) | \`FUN\_0011e370\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x11e400](0x11e400.c) | \`FUN\_0011e400\` | 功能未能确认；可见调用方 pcap\_compile。 | 未确认 | — |
| [0x11e458](0x11e458.c) | \`FUN\_0011e458\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x11e4a8](0x11e4a8.c) | \`FUN\_0011e4a8\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11e520](0x11e520.c) | \`FUN\_0011e520\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x11e59c](0x11e59c.c) | \`FUN\_0011e59c\` | 功能未能确认；函数体调用了 FUN\_0011e2e0、FUN\_0011e520。 | 未确认 | — |
| [0x11e628](0x11e628.c) | \`FUN\_0011e628\` | 功能未能确认；可见对 pcap\_ether\_aton、\_\_ctype\_b\_loc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11f658](0x11f658.c) | \`FUN\_0011f658\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x11f6f8](0x11f6f8.c) | \`FUN\_0011f6f8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x11f768](0x11f768.c) | \`FUN\_0011f768\` | 功能未能确认；可见将 1 写入 puVar3 偏移 5 处的操作。 | 未确认 | — |
| [0x11f800](0x11f800.c) | \`FUN\_0011f800\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0x20 处的操作。 | 未确认 | — |
| [0x11f898](0x11f898.c) | \`FUN\_0011f898\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x11f938](0x11f938.c) | \`FUN\_0011f938\` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x11f9d0](0x11f9d0.c) | \`FUN\_0011f9d0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11fa4c](0x11fa4c.c) | \`FUN\_0011fa4c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11facc](0x11facc.c) | \`FUN\_0011facc\` | 功能未能确认；可见调用方 pcap\_compile。 | 未确认 | — |
| [0x11fb44](0x11fb44.c) | \`FUN\_0011fb44\` | 功能未能确认；函数体调用了 FUN\_0010e884。 | 未确认 | — |
| [0x11fb94](0x11fb94.c) | \`FUN\_0011fb94\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x120f50](0x120f50.c) | \`FUN\_00120f50\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x120f70](0x120f70.c) | \`FUN\_00120f70\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x120f80](0x120f80.c) | \`FUN\_00120f80\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x120f90](0x120f90.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x146000](0x146000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146008](0x146008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146010](0x146010.c) | \`&lt;EXTERNAL&gt;::genl\_connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146018](0x146018.c) | \`&lt;EXTERNAL&gt;::getifaddrs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146020](0x146020.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146028](0x146028.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146030](0x146030.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146038](0x146038.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146040](0x146040.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146048](0x146048.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146050](0x146050.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146058](0x146058.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146060](0x146060.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146068](0x146068.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146070](0x146070.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146078](0x146078.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146080](0x146080.c) | \`&lt;EXTERNAL&gt;::genl\_ctrl\_search\_by\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146088](0x146088.c) | \`&lt;EXTERNAL&gt;::ether\_hostton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146090](0x146090.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146098](0x146098.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460a0](0x1460a0.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460a8](0x1460a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1460b0](0x1460b0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460b8](0x1460b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1460c8](0x1460c8.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460d0](0x1460d0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460d8](0x1460d8.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460e0](0x1460e0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460e8](0x1460e8.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460f0](0x1460f0.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1460f8](0x1460f8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146100](0x146100.c) | \`&lt;EXTERNAL&gt;::genl\_family\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146108](0x146108.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146110](0x146110.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146118](0x146118.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146120](0x146120.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146130](0x146130.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146138](0x146138.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146140](0x146140.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146148](0x146148.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146150](0x146150.c) | \`&lt;EXTERNAL&gt;::genl\_family\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146158](0x146158.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146160](0x146160.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146170](0x146170.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146178](0x146178.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146180](0x146180.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146188](0x146188.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146190](0x146190.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146198](0x146198.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1461a0](0x1461a0.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1461a8](0x1461a8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1461b0](0x1461b0.c) | \`&lt;EXTERNAL&gt;::nl\_send\_auto\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1461b8](0x1461b8.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1461c0](0x1461c0.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1461c8](0x1461c8.c) | \`&lt;EXTERNAL&gt;::nla\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1461d0](0x1461d0.c) | \`&lt;EXTERNAL&gt;::nl\_geterror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1461d8](0x1461d8.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1461e0](0x1461e0.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1461e8](0x1461e8.c) | \`&lt;EXTERNAL&gt;::freeifaddrs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1461f0](0x1461f0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1461f8](0x1461f8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146200](0x146200.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146208](0x146208.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146210](0x146210.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146218](0x146218.c) | \`&lt;EXTERNAL&gt;::nlmsg\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146220](0x146220.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146228](0x146228.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146230](0x146230.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146238](0x146238.c) | \`&lt;EXTERNAL&gt;::getnetbyname\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146240](0x146240.c) | \`&lt;EXTERNAL&gt;::send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146248](0x146248.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146250](0x146250.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146258](0x146258.c) | \`&lt;EXTERNAL&gt;::getprotobyname\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146260](0x146260.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146268](0x146268.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146270](0x146270.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146278](0x146278.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146280](0x146280.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146288](0x146288.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146290](0x146290.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146298](0x146298.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1462a0](0x1462a0.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1462a8](0x1462a8.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1462b0](0x1462b0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1462b8](0x1462b8.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1462c0](0x1462c0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1462c8](0x1462c8.c) | \`&lt;EXTERNAL&gt;::nlmsg\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1462d0](0x1462d0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1462d8](0x1462d8.c) | \`&lt;EXTERNAL&gt;::genlmsg\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1462e0](0x1462e0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1462e8](0x1462e8.c) | \`&lt;EXTERNAL&gt;::nl\_socket\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1462f0](0x1462f0.c) | \`&lt;EXTERNAL&gt;::nl\_wait\_for\_ack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1462f8](0x1462f8.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146300](0x146300.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146308](0x146308.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146310](0x146310.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146318](0x146318.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146320](0x146320.c) | \`&lt;EXTERNAL&gt;::uname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146328](0x146328.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146330](0x146330.c) | \`&lt;EXTERNAL&gt;::nl\_cache\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x146338](0x146338.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146340](0x146340.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146348](0x146348.c) | \`&lt;EXTERNAL&gt;::gethostbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146350](0x146350.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146358](0x146358.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x146360](0x146360.c) | \`&lt;EXTERNAL&gt;::genl\_ctrl\_alloc\_cache\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
