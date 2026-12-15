<!-- index_readmes.py -->

# libnsl-2.25.so · AArch64 · c885478f3326 函数索引

[上级组件](../README.md)

正文 234 · 未确认 316 · 截断正文 108 · 无正文 1 · 外部符号 213 · 控制流预警 247

地址分段：[0x103998–0x125370](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103998](0x103998.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x1039b0](0x1039b0.c) | \`FUN\_001039b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1039d0](0x1039d0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1039e0](0x1039e0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x1039f0](0x1039f0.c) | \`&lt;EXTERNAL&gt;::\_\_rpc\_thread\_svc\_max\_pollfd\` | 将调用转发给外部函数 \_\_rpc\_thread\_svc\_max\_pollfd。 | 外部符号 | 调用约定未知 |
| [0x103a00](0x103a00.c) | \`&lt;EXTERNAL&gt;::xdr\_enum\` | 将调用转发给外部函数 xdr\_enum。 | 外部符号 | 调用约定未知 |
| [0x103a10](0x103a10.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x103a20](0x103a20.c) | \`&lt;EXTERNAL&gt;::clnt\_pcreateerror\` | 将调用转发给外部函数 clnt\_pcreateerror。 | 外部符号 | 调用约定未知 |
| [0x103a30](0x103a30.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x103a40](0x103a40.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x103a50](0x103a50.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x103a60](0x103a60.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x103a70](0x103a70.c) | \`&lt;EXTERNAL&gt;::clnttcp\_create\` | 将调用转发给外部函数 clnttcp\_create。 | 外部符号 | 调用约定未知 |
| [0x103a80](0x103a80.c) | \`&lt;EXTERNAL&gt;::svcerr\_noproc\` | 将调用转发给外部函数 svcerr\_noproc。 | 外部符号 | 调用约定未知 |
| [0x103a90](0x103a90.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x103aa0](0x103aa0.c) | \`&lt;EXTERNAL&gt;::clntudp\_create\` | 将调用转发给外部函数 clntudp\_create。 | 外部符号 | 调用约定未知 |
| [0x103ab0](0x103ab0.c) | \`&lt;EXTERNAL&gt;::xdr\_bool\` | 将调用转发给外部函数 xdr\_bool。 | 外部符号 | 调用约定未知 |
| [0x103ac0](0x103ac0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x103ad0](0x103ad0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103ae0](0x103ae0.c) | \`&lt;EXTERNAL&gt;::key\_secretkey\_is\_set\` | 将调用转发给外部函数 key\_secretkey\_is\_set。 | 外部符号 | 调用约定未知 |
| [0x103af0](0x103af0.c) | \`&lt;EXTERNAL&gt;::xdr\_u\_char\` | 将调用转发给外部函数 xdr\_u\_char。 | 外部符号 | 调用约定未知 |
| [0x103b00](0x103b00.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_unlock\` | 将调用转发给外部函数 \_\_pthread\_mutex\_unlock。 | 外部符号 | — |
| [0x103b10](0x103b10.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x103b20](0x103b20.c) | \`&lt;EXTERNAL&gt;::svc\_getreq\_poll\` | 将调用转发给外部函数 svc\_getreq\_poll。 | 外部符号 | 调用约定未知 |
| [0x103b30](0x103b30.c) | \`&lt;EXTERNAL&gt;::ctime\` | 将调用转发给外部函数 ctime。 | 外部符号 | 调用约定未知 |
| [0x103b40](0x103b40.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 将调用转发给外部函数 inet\_ntoa。 | 外部符号 | 调用约定未知 |
| [0x103b50](0x103b50.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x103b60](0x103b60.c) | \`&lt;EXTERNAL&gt;::xdr\_array\` | 将调用转发给外部函数 xdr\_array。 | 外部符号 | 调用约定未知 |
| [0x103b70](0x103b70.c) | \`&lt;EXTERNAL&gt;::\_\_strdup\` | 将调用转发给外部函数 \_\_strdup。 | 外部符号 | — |
| [0x103b80](0x103b80.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x103b90](0x103b90.c) | \`&lt;EXTERNAL&gt;::getdomainname\` | 将调用转发给外部函数 getdomainname。 | 外部符号 | 调用约定未知 |
| [0x103ba0](0x103ba0.c) | \`&lt;EXTERNAL&gt;::key\_gendes\` | 将调用转发给外部函数 key\_gendes。 | 外部符号 | 调用约定未知 |
| [0x103bb0](0x103bb0.c) | \`&lt;EXTERNAL&gt;::xdr\_bytes\` | 将调用转发给外部函数 xdr\_bytes。 | 外部符号 | 调用约定未知 |
| [0x103bc0](0x103bc0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x103bd0](0x103bd0.c) | \`&lt;EXTERNAL&gt;::xdr\_pointer\` | 将调用转发给外部函数 xdr\_pointer。 | 外部符号 | 调用约定未知 |
| [0x103be0](0x103be0.c) | \`&lt;EXTERNAL&gt;::xdr\_u\_int\` | 将调用转发给外部函数 xdr\_u\_int。 | 外部符号 | 调用约定未知 |
| [0x103bf0](0x103bf0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x103c00](0x103c00.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x103c10](0x103c10.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x103c20](0x103c20.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103c30](0x103c30.c) | \`&lt;EXTERNAL&gt;::clnt\_perror\` | 将调用转发给外部函数 clnt\_perror。 | 外部符号 | 调用约定未知 |
| [0x103c40](0x103c40.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x103c50](0x103c50.c) | \`&lt;EXTERNAL&gt;::authunix\_create\_default\` | 将调用转发给外部函数 authunix\_create\_default。 | 外部符号 | 调用约定未知 |
| [0x103c60](0x103c60.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x103c70](0x103c70.c) | \`&lt;EXTERNAL&gt;::xdr\_netobj\` | 将调用转发给外部函数 xdr\_netobj。 | 外部符号 | 调用约定未知 |
| [0x103c80](0x103c80.c) | \`&lt;EXTERNAL&gt;::\_\_poll\` | 将调用转发给外部函数 \_\_poll。 | 外部符号 | — |
| [0x103c90](0x103c90.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x103ca0](0x103ca0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x103cb0](0x103cb0.c) | \`&lt;EXTERNAL&gt;::xdr\_free\` | 将调用转发给外部函数 xdr\_free。 | 外部符号 | 调用约定未知 |
| [0x103cc0](0x103cc0.c) | \`&lt;EXTERNAL&gt;::xdr\_string\` | 将调用转发给外部函数 xdr\_string。 | 外部符号 | 调用约定未知 |
| [0x103cd0](0x103cd0.c) | \`&lt;EXTERNAL&gt;::xdr\_int\` | 将调用转发给外部函数 xdr\_int。 | 外部符号 | 调用约定未知 |
| [0x103ce0](0x103ce0.c) | \`&lt;EXTERNAL&gt;::\_\_asprintf\` | 将调用转发给外部函数 \_\_asprintf。 | 外部符号 | 调用约定未知 |
| [0x103cf0](0x103cf0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_lock\` | 将调用转发给外部函数 \_\_pthread\_mutex\_lock。 | 外部符号 | — |
| [0x103d00](0x103d00.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x103d10](0x103d10.c) | \`&lt;EXTERNAL&gt;::\_\_strtok\_r\` | 将调用转发给外部函数 \_\_strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x103d20](0x103d20.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x103d30](0x103d30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103d40](0x103d40.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_clntudp\_bufcreate\` | 将调用转发给外部函数 \_\_libc\_clntudp\_bufcreate。 | 外部符号 | — |
| [0x103d50](0x103d50.c) | \`&lt;EXTERNAL&gt;::svcudp\_bufcreate\` | 将调用转发给外部函数 svcudp\_bufcreate。 | 外部符号 | 调用约定未知 |
| [0x103d60](0x103d60.c) | \`&lt;EXTERNAL&gt;::\_\_stpcpy\` | 将调用转发给外部函数 \_\_stpcpy。 | 外部符号 | 调用约定未知 |
| [0x103d70](0x103d70.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x103d80](0x103d80.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x103d90](0x103d90.c) | \`&lt;EXTERNAL&gt;::xdrstdio\_create\` | 将调用转发给外部函数 xdrstdio\_create。 | 外部符号 | 调用约定未知 |
| [0x103da0](0x103da0.c) | \`&lt;EXTERNAL&gt;::get\_myaddress\` | 将调用转发给外部函数 get\_myaddress。 | 外部符号 | 调用约定未知 |
| [0x103db0](0x103db0.c) | \`&lt;EXTERNAL&gt;::strsep\` | 将调用转发给外部函数 strsep。 | 外部符号 | 调用约定未知 |
| [0x103dc0](0x103dc0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x103dd0](0x103dd0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x103de0](0x103de0.c) | \`&lt;EXTERNAL&gt;::\_\_rpc\_thread\_svc\_pollfd\` | 将调用转发给外部函数 \_\_rpc\_thread\_svc\_pollfd。 | 外部符号 | 调用约定未知 |
| [0x103df0](0x103df0.c) | \`&lt;EXTERNAL&gt;::authdes\_pk\_create\` | 将调用转发给外部函数 authdes\_pk\_create。 | 外部符号 | 调用约定未知 |
| [0x103e00](0x103e00.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x103e10](0x103e10.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_rpc\_getport\` | 将调用转发给外部函数 \_\_libc\_rpc\_getport。 | 外部符号 | — |
| [0x103e20](0x103e20.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103e30](0x103e30.c) | \`&lt;EXTERNAL&gt;::xdr\_uint32\_t\` | 将调用转发给外部函数 xdr\_uint32\_t。 | 外部符号 | 调用约定未知 |
| [0x103e40](0x103e40.c) | \`&lt;EXTERNAL&gt;::rawmemchr\` | 将调用转发给外部函数 rawmemchr。 | 外部符号 | 调用约定未知 |
| [0x103e50](0x103e50.c) | \`&lt;EXTERNAL&gt;::clnt\_create\` | 将调用转发给外部函数 clnt\_create。 | 外部符号 | 调用约定未知 |
| [0x103e60](0x103e60.c) | \`&lt;EXTERNAL&gt;::xdr\_sizeof\` | 将调用转发给外部函数 xdr\_sizeof。 | 外部符号 | 调用约定未知 |
| [0x103e70](0x103e70.c) | \`&lt;EXTERNAL&gt;::svctcp\_create\` | 将调用转发给外部函数 svctcp\_create。 | 外部符号 | 调用约定未知 |
| [0x103e80](0x103e80.c) | \`&lt;EXTERNAL&gt;::\_\_strndup\` | 将调用转发给外部函数 \_\_strndup。 | 外部符号 | — |
| [0x103e90](0x103e90.c) | \`&lt;EXTERNAL&gt;::svc\_register\` | 将调用转发给外部函数 svc\_register。 | 外部符号 | 调用约定未知 |
| [0x103ea0](0x103ea0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_once\` | 将调用转发给外部函数 \_\_pthread\_once。 | 外部符号 | — |
| [0x103eb0](0x103eb0.c) | \`&lt;EXTERNAL&gt;::xdrmem\_create\` | 将调用转发给外部函数 xdrmem\_create。 | 外部符号 | 调用约定未知 |
| [0x103ec0](0x103ec0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x103ed0](0x103ed0.c) | \`&lt;EXTERNAL&gt;::pread\` | 将调用转发给外部函数 pread。 | 外部符号 | 调用约定未知 |
| [0x103ee0](0x103ee0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x103ef0](0x103ef0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x103f00](0x103f00.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x103f10](0x103f10.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x103f20](0x103f20.c) | \`&lt;EXTERNAL&gt;::xprt\_unregister\` | 将调用转发给外部函数 xprt\_unregister。 | 外部符号 | 调用约定未知 |
| [0x103f30](0x103f30.c) | \`&lt;EXTERNAL&gt;::xdr\_opaque\` | 将调用转发给外部函数 xdr\_opaque。 | 外部符号 | 调用约定未知 |
| [0x103f40](0x103f40.c) | \`&lt;EXTERNAL&gt;::authdes\_create\` | 将调用转发给外部函数 authdes\_create。 | 外部符号 | 调用约定未知 |
| [0x103f50](0x103f50.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 将调用转发给外部函数 gethostname。 | 外部符号 | 调用约定未知 |
| [0x103f60](0x103f60.c) | \`&lt;EXTERNAL&gt;::svcerr\_decode\` | 将调用转发给外部函数 svcerr\_decode。 | 外部符号 | 调用约定未知 |
| [0x103f70](0x103f70.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x103f80](0x103f80.c) | \`&lt;EXTERNAL&gt;::dcgettext\` | 将调用转发给外部函数 dcgettext。 | 外部符号 | — |
| [0x103f90](0x103f90.c) | \`&lt;EXTERNAL&gt;::inet\_addr\` | 将调用转发给外部函数 inet\_addr。 | 外部符号 | 调用约定未知 |
| [0x103fa0](0x103fa0.c) | \`&lt;EXTERNAL&gt;::host2netname\` | 将调用转发给外部函数 host2netname。 | 外部符号 | 调用约定未知 |
| [0x103fb0](0x103fb0.c) | \`&lt;EXTERNAL&gt;::\_\_dcgettext\` | 将调用转发给外部函数 \_\_dcgettext。 | 外部符号 | — |
| [0x103fc0](0x103fc0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x103fd0](0x103fd0.c) | \`&lt;EXTERNAL&gt;::svc\_sendreply\` | 将调用转发给外部函数 svc\_sendreply。 | 外部符号 | 调用约定未知 |
| [0x103fe0](0x103fe0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x103ff0](0x103ff0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x104000](0x104000.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x104010](0x104010.c) | \`&lt;EXTERNAL&gt;::\_\_getdelim\` | 将调用转发给外部函数 \_\_getdelim。 | 外部符号 | 调用约定未知 |
| [0x104020](0x104020.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x104030](0x104030.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x104040](0x104040.c) | \`&lt;EXTERNAL&gt;::svcerr\_systemerr\` | 将调用转发给外部函数 svcerr\_systemerr。 | 外部符号 | 调用约定未知 |
| [0x104050](0x104050.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x104060](0x104060.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x104078](0x104078.c) | \`FUN\_00104078\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1040a8](0x1040a8.c) | \`FUN\_001040a8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1040e0](0x1040e0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00104078。 | 未确认 | — |
| [0x104128](0x104128.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104130](0x104130.c) | \`xdr\_ypmaplist\` | 功能未能确认；可见对 xdr\_string、xdr\_pointer 的调用。 | 未确认 | — |
| [0x104180](0x104180.c) | \`xdr\_ypstat\` | 调用 xdr\_enum 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x104188](0x104188.c) | \`xdr\_ypxfrstat\` | 调用 xdr\_enum 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x104190](0x104190.c) | \`xdr\_domainname\` | 调用 xdr\_string 并返回其结果。 | 已注释 | — |
| [0x104198](0x104198.c) | \`xdr\_mapname\` | 调用 xdr\_string 并返回其结果。 | 已注释 | — |
| [0x1041a0](0x1041a0.c) | \`xdr\_peername\` | 调用 xdr\_string 并返回其结果。 | 已注释 | — |
| [0x1041a8](0x1041a8.c) | \`xdr\_keydat\` | 调用 xdr\_bytes 并返回其结果。 | 已注释 | — |
| [0x1041b8](0x1041b8.c) | \`xdr\_valdat\` | 调用 xdr\_bytes 并返回其结果。 | 已注释 | — |
| [0x1041c8](0x1041c8.c) | \`xdr\_ypmap\_parms\` | 功能未能确认；可见对 xdr\_string、xdr\_u\_int 的调用。 | 未确认 | — |
| [0x104234](0x104234.c) | \`FUN\_00104234\` | 功能未能确认；可见对 xdr\_string、xdr\_bytes 的调用。 | 未确认 | — |
| [0x104238](0x104238.c) | \`xdr\_ypreq\_key\` | 功能未能确认；可见对 xdr\_string、xdr\_bytes 的调用。 | 未确认 | — |
| [0x104298](0x104298.c) | \`xdr\_ypreq\_nokey\` | 功能未能确认；可见对 xdr\_string 的调用。 | 未确认 | — |
| [0x1042dc](0x1042dc.c) | \`FUN\_001042dc\` | 功能未能确认；可见对 xdr\_ypmap\_parms、xdr\_u\_int 的调用。 | 未确认 | — |
| [0x1042e0](0x1042e0.c) | \`xdr\_ypreq\_xfr\` | 功能未能确认；可见对 xdr\_ypmap\_parms、xdr\_u\_int 的调用。 | 未确认 | — |
| [0x104340](0x104340.c) | \`xdr\_ypresp\_val\` | 功能未能确认；可见对 xdr\_enum、xdr\_bytes 的调用。 | 未确认 | — |
| [0x104384](0x104384.c) | \`FUN\_00104384\` | 功能未能确认；可见对 xdr\_enum、xdr\_bytes 的调用。 | 未确认 | — |
| [0x104388](0x104388.c) | \`xdr\_ypresp\_key\_val\` | 功能未能确认；可见对 xdr\_enum、xdr\_bytes 的调用。 | 未确认 | — |
| [0x1043e8](0x1043e8.c) | \`xdr\_ypresp\_master\` | 功能未能确认；可见对 xdr\_enum、xdr\_string 的调用。 | 未确认 | — |
| [0x104428](0x104428.c) | \`xdr\_ypresp\_order\` | 功能未能确认；可见对 xdr\_enum、xdr\_u\_int 的调用。 | 未确认 | — |
| [0x104464](0x104464.c) | \`FUN\_00104464\` | 功能未能确认；可见对 xdr\_bool、xdr\_ypresp\_key\_val 的调用。 | 未确认 | — |
| [0x104468](0x104468.c) | \`xdr\_ypresp\_all\` | 功能未能确认；可见对 xdr\_bool、xdr\_ypresp\_key\_val 的调用。 | 未确认 | — |
| [0x1044c8](0x1044c8.c) | \`xdr\_ypresp\_xfr\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_enum 的调用。 | 未确认 | — |
| [0x104504](0x104504.c) | \`FUN\_00104504\` | 功能未能确认；可见对 xdr\_enum、xdr\_pointer 的调用。 | 未确认 | — |
| [0x104508](0x104508.c) | \`xdr\_ypresp\_maplist\` | 功能未能确认；可见对 xdr\_enum、xdr\_pointer 的调用。 | 未确认 | — |
| [0x104550](0x104550.c) | \`xdr\_yppush\_status\` | 调用 xdr\_enum 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x104554](0x104554.c) | \`FUN\_00104554\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_enum 的调用。 | 未确认 | — |
| [0x104558](0x104558.c) | \`xdr\_yppushresp\_xfr\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_enum 的调用。 | 未确认 | — |
| [0x104598](0x104598.c) | \`xdr\_ypbind\_resptype\` | 调用 xdr\_enum 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x10459c](0x10459c.c) | \`FUN\_0010459c\` | 功能未能确认；可见对 xdr\_opaque 的调用。 | 未确认 | — |
| [0x1045a0](0x1045a0.c) | \`xdr\_ypbind\_binding\` | 功能未能确认；可见对 xdr\_opaque 的调用。 | 未确认 | — |
| [0x1045e4](0x1045e4.c) | \`FUN\_001045e4\` | 功能未能确认；可见对 xdr\_enum、xdr\_ypbind\_binding 的调用。 | 未确认 | — |
| [0x1045e8](0x1045e8.c) | \`xdr\_ypbind\_resp\` | 功能未能确认；可见对 xdr\_enum、xdr\_ypbind\_binding 的调用。 | 未确认 | — |
| [0x104650](0x104650.c) | \`xdr\_ypbind\_setdom\` | 功能未能确认；可见对 xdr\_string、xdr\_ypbind\_binding 的调用。 | 未确认 | — |
| [0x1046a8](0x1046a8.c) | \`xdr\_ypall\` | 功能未能确认；可见对 xdr\_bool、xdr\_ypresp\_key\_val 的调用。 | 未确认 | — |
| [0x104770](0x104770.c) | \`FUN\_00104770\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x104810](0x104810.c) | \`FUN\_00104810\` | 功能未能确认；可见对 strncpy、\_\_libc\_clntudp\_bufcreate 的调用。 | 未确认 | — |
| [0x1048a4](0x1048a4.c) | \`FUN\_001048a4\` | 功能未能确认；可见对 xdr\_ypresp\_all、xdr\_free 的调用。 | 未确认 | — |
| [0x1048a8](0x1048a8.c) | \`FUN\_001048a8\` | 功能未能确认；可见对 xdr\_ypresp\_all、xdr\_free 的调用。 | 未确认 | — |
| [0x104a40](0x104a40.c) | \`FUN\_00104a40\` | 功能未能确认；可见对 clnt\_perror 的调用。 | 未确认 | — |
| [0x104adc](0x104adc.c) | \`FUN\_00104adc\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | 移除不可达块 |
| [0x104ae0](0x104ae0.c) | \`yp\_unbind\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | 移除不可达块 |
| [0x104b44](0x104b44.c) | \`FUN\_00104b44\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、getdomainname 的调用。 | 未确认 | — |
| [0x104b48](0x104b48.c) | \`yp\_get\_default\_domain\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、getdomainname 的调用。 | 未确认 | — |
| [0x104c00](0x104c00.c) | \`yperr\_string\` | 功能未能确认；可见对 \_\_dcgettext 的调用。 | 未确认 | — |
| [0x104d08](0x104d08.c) | \`ypprot\_err\` | 功能未能确认。 | 未确认 | — |
| [0x104d30](0x104d30.c) | \`ypbinderr\_string\` | 功能未能确认；可见对 \_\_dcgettext 的调用。 | 未确认 | — |
| [0x104db8](0x104db8.c) | \`FUN\_00104db8\` | 功能未能确认；可见对 clnttcp\_create、ypbinderr\_string 的调用。 | 未确认 | 全局起始猜测 |
| [0x104f40](0x104f40.c) | \`FUN\_00104f40\` | 功能未能确认；可见对 calloc、strlen 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1050f0](0x1050f0.c) | \`yp\_bind\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105170](0x105170.c) | \`\_\_yp\_check\` | 功能未能确认；可见对 yp\_get\_default\_domain、yp\_bind 的调用。 | 未确认 | — |
| [0x1051e4](0x1051e4.c) | \`FUN\_001051e4\` | 功能未能确认；可见对 uchar、clnttcp\_create 的调用。 | 未确认 | 全局起始猜测 |
| [0x1051e8](0x1051e8.c) | \`yp\_all\` | 功能未能确认；可见对 uchar、clnttcp\_create 的调用。 | 未确认 | 全局起始猜测 |
| [0x105410](0x105410.c) | \`FUN\_00105410\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、strcmp 的调用。 | 未确认 | — |
| [0x105630](0x105630.c) | \`FUN\_00105630\` | 功能未能确认；可见调用方 yp\_match。 | 未确认 | — |
| [0x105674](0x105674.c) | \`FUN\_00105674\` | 功能未能确认；可见对 memcpy、xdr\_free 的调用。 | 未确认 | — |
| [0x105678](0x105678.c) | \`yp\_match\` | 功能未能确认；可见对 memcpy、xdr\_free 的调用。 | 未确认 | — |
| [0x105790](0x105790.c) | \`yp\_next\` | 功能未能确认；可见对 memcpy、xdr\_free 的调用。 | 未确认 | — |
| [0x105908](0x105908.c) | \`yp\_master\` | 功能未能确认；可见对 \_\_strdup、xdr\_free 的调用。 | 未确认 | — |
| [0x1059c4](0x1059c4.c) | \`FUN\_001059c4\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x1059c8](0x1059c8.c) | \`yp\_order\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x105a78](0x105a78.c) | \`yp\_maplist\` | 功能未能确认；函数体调用了 FUN\_00105630。 | 未确认 | — |
| [0x105af8](0x105af8.c) | \`yp\_first\` | 功能未能确认；可见对 memcpy、xdr\_free 的调用。 | 未确认 | — |
| [0x105c9c](0x105c9c.c) | \`FUN\_00105c9c\` | 功能未能确认；可见对 yp\_master、host2netname 的调用。 | 未确认 | 全局起始猜测 |
| [0x105ca0](0x105ca0.c) | \`yp\_update\` | 功能未能确认；可见对 yp\_master、host2netname 的调用。 | 未确认 | 全局起始猜测 |
| [0x105f80](0x105f80.c) | \`xdr\_yp\_buf\` | 调用 xdr\_bytes 并返回其结果。 | 已注释 | — |
| [0x105f90](0x105f90.c) | \`xdr\_ypupdate\_args\` | 功能未能确认；可见对 xdr\_string、xdr\_bytes 的调用。 | 未确认 | — |
| [0x105ff4](0x105ff4.c) | \`FUN\_00105ff4\` | 功能未能确认；可见对 xdr\_string、xdr\_bytes 的调用。 | 未确认 | — |
| [0x105ff8](0x105ff8.c) | \`xdr\_ypdelete\_args\` | 功能未能确认；可见对 xdr\_string、xdr\_bytes 的调用。 | 未确认 | — |
| [0x106040](0x106040.c) | \`nis\_leaf\_of\_r\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1060d8](0x1060d8.c) | \`nis\_leaf\_of\` | 调用 nis\_leaf\_of\_r 并返回其结果。 | 已注释 | — |
| [0x1060e8](0x1060e8.c) | \`nis\_name\_of\_r\` | 功能未能确认；可见对 nis\_local\_directory、strlen 的调用。 | 未确认 | — |
| [0x1061e0](0x1061e0.c) | \`nis\_name\_of\` | 调用 nis\_name\_of\_r 并返回其结果。 | 已注释 | — |
| [0x1061f4](0x1061f4.c) | \`FUN\_001061f4\` | 功能未能确认；可见对 nis\_local\_directory、strlen 的调用。 | 未确认 | — |
| [0x1061f8](0x1061f8.c) | \`nis\_getnames\` | 功能未能确认；可见对 nis\_local\_directory、strlen 的调用。 | 未确认 | — |
| [0x10671c](0x10671c.c) | \`FUN\_0010671c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x106720](0x106720.c) | \`nis\_freenames\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x106760](0x106760.c) | \`nis\_dir\_cmp\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x106840](0x106840.c) | \`nis\_destroy\_object\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x106848](0x106848.c) | \`nis\_local\_directory\` | 功能未能确认；可见对 getdomainname、rawmemchr 的调用。 | 未确认 | 调用约定未知 |
| [0x1068dc](0x1068dc.c) | \`FUN\_001068dc\` | 功能未能确认；可见对 getenv、strlen 的调用。 | 未确认 | — |
| [0x1068e0](0x1068e0.c) | \`nis\_local\_group\` | 功能未能确认；可见对 getenv、strlen 的调用。 | 未确认 | 调用约定未知 |
| [0x1069d0](0x1069d0.c) | \`nis\_local\_host\` | 功能未能确认；可见对 gethostname、rawmemchr 的调用。 | 未确认 | 调用约定未知 |
| [0x106ac0](0x106ac0.c) | \`FUN\_00106ac0\` | 功能未能确认；可见对 geteuid、nis\_local\_host 的调用。 | 未确认 | — |
| [0x106c30](0x106c30.c) | \`nis\_local\_principal\` | 功能未能确认；函数体调用了 FUN\_00106ac0。 | 未确认 | 调用约定未知 |
| [0x106c50](0x106c50.c) | \`\_\_free\_fdresult\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x106c88](0x106c88.c) | \`nis\_free\_request\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x106cc0](0x106cc0.c) | \`nis\_free\_directory\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x106cf8](0x106cf8.c) | \`nis\_free\_object\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x106d30](0x106d30.c) | \`nis\_freeresult\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x106d68](0x106d68.c) | \`FUN\_00106d68\` | 功能未能确认；可见对 fopen、calloc 的调用。 | 未确认 | — |
| [0x106e30](0x106e30.c) | \`FUN\_00106e30\` | 功能未能确认；可见对 fopen、xdrstdio\_create 的调用。 | 未确认 | — |
| [0x106ec8](0x106ec8.c) | \`readColdStartFile\` | 读取 ColdStartFile。 | 已注释 | 调用约定未知 |
| [0x106ee8](0x106ee8.c) | \`writeColdStartFile\` | 写入 ColdStartFile。 | 已注释 | — |
| [0x106f00](0x106f00.c) | \`nis\_read\_obj\` | 功能未能确认；函数体调用了 FUN\_00106d68。 | 未确认 | — |
| [0x106f18](0x106f18.c) | \`nis\_write\_obj\` | 调用 FUN\_00106e30 并返回其结果。 | 已注释 | — |
| [0x106f28](0x106f28.c) | \`FUN\_00106f28\` | 功能未能确认；检查条件 param\_1 == 4。 | 未确认 | — |
| [0x106fcc](0x106fcc.c) | \`FUN\_00106fcc\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x106fd0](0x106fd0.c) | \`FUN\_00106fd0\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x1070f0](0x1070f0.c) | \`nis\_print\_rights\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107178](0x107178.c) | \`nis\_print\_directory\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x10758c](0x10758c.c) | \`FUN\_0010758c\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107590](0x107590.c) | \`nis\_print\_group\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107648](0x107648.c) | \`nis\_print\_table\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x10792c](0x10792c.c) | \`FUN\_0010792c\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107930](0x107930.c) | \`nis\_print\_link\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107998](0x107998.c) | \`nis\_print\_entry\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107af4](0x107af4.c) | \`FUN\_00107af4\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107af8](0x107af8.c) | \`nis\_print\_object\` | 功能未能确认；可见对 \_\_dcgettext、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x107d9c](0x107d9c.c) | \`FUN\_00107d9c\` | 功能未能确认；可见对 \_\_dcgettext、nis\_sperrno 的调用。 | 未确认 | — |
| [0x107da0](0x107da0.c) | \`nis\_print\_result\` | 功能未能确认；可见对 \_\_dcgettext、nis\_sperrno 的调用。 | 未确认 | — |
| [0x107e68](0x107e68.c) | \`FUN\_00107e68\` | 将调用转交给 dcgettext。 | 已注释 | — |
| [0x107e88](0x107e88.c) | \`nis\_sperrno\` | 功能未能确认；函数体调用了 FUN\_00107e68。 | 未确认 | — |
| [0x107ea0](0x107ea0.c) | \`nis\_perror\` | 功能未能确认；可见对 fprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x107ef0](0x107ef0.c) | \`nis\_lerror\` | 功能未能确认；可见对 syslog 的调用。 | 未确认 | — |
| [0x107f34](0x107f34.c) | \`FUN\_00107f34\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x107f38](0x107f38.c) | \`nis\_sperror\_r\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x107fc0](0x107fc0.c) | \`nis\_sperror\` | 调用 nis\_sperror\_r 并返回其结果。 | 已注释 | — |
| [0x107fd0](0x107fd0.c) | \`FUN\_00107fd0\` | 功能未能确认；可见对 nis\_dir\_cmp、strlen 的调用。 | 未确认 | — |
| [0x108330](0x108330.c) | \`FUN\_00108330\` | 功能未能确认；可见对 memcpy、inet\_addr 的调用。 | 未确认 | — |
| [0x1083c8](0x1083c8.c) | \`\_\_nisbind\_destroy\` | 功能未能确认；通过 plVar1\[1\] + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10842c](0x10842c.c) | \`FUN\_0010842c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x108430](0x108430.c) | \`\_\_nisbind\_next\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1085d4](0x1085d4.c) | \`FUN\_001085d4\` | 功能未能确认；可见对 clnttcp\_create、clntudp\_create 的调用。 | 未确认 | — |
| [0x1085d8](0x1085d8.c) | \`\_\_nisbind\_connect\` | 功能未能确认；可见对 clnttcp\_create、clntudp\_create 的调用。 | 未确认 | — |
| [0x108a08](0x108a08.c) | \`FUN\_00108a08\` | 功能未能确认；可见对 \_\_nisbind\_next、\_\_nisbind\_connect 的调用。 | 未确认 | — |
| [0x108b80](0x108b80.c) | \`\_\_nisbind\_create\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x108be0](0x108be0.c) | \`\_\_do\_niscall3\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x108bf0](0x108bf0.c) | \`FUN\_00108bf0\` | 功能未能确认；可见对 \_\_nisbind\_create、\_\_nisbind\_connect 的调用。 | 未确认 | — |
| [0x108cd4](0x108cd4.c) | \`FUN\_00108cd4\` | 功能未能确认；可见对 gettimeofday、\_\_xstat64 的调用。 | 未确认 | 移除不可达块、不返回 |
| [0x108cd8](0x108cd8.c) | \`FUN\_00108cd8\` | 功能未能确认；可见对 gettimeofday、\_\_xstat64 的调用。 | 未确认 | 移除不可达块、不返回 |
| [0x109438](0x109438.c) | \`\_\_prepare\_niscall\` | 功能未能确认；可见对 \_\_nisbind\_connect、\_\_nisbind\_next 的调用。 | 未确认 | — |
| [0x1094c4](0x1094c4.c) | \`FUN\_001094c4\` | 功能未能确认；可见对 \_\_prepare\_niscall、\_\_nisbind\_destroy 的调用。 | 未确认 | — |
| [0x1094c8](0x1094c8.c) | \`FUN\_001094c8\` | 功能未能确认；可见对 \_\_prepare\_niscall、\_\_nisbind\_destroy 的调用。 | 未确认 | — |
| [0x109590](0x109590.c) | \`nis\_lookup\` | 功能未能确认；可见对 calloc、strlen 的调用。 | 未确认 | — |
| [0x109948](0x109948.c) | \`\_\_create\_ib\_request\` | 功能未能确认；可见对 calloc、strlen 的调用。 | 未确认 | — |
| [0x109b8c](0x109b8c.c) | \`FUN\_00109b8c\` | 功能未能确认；可见对 \_\_strdup、xdr\_free 的调用。 | 未确认 | — |
| [0x109b90](0x109b90.c) | \`\_\_follow\_path\` | 功能未能确认；可见对 \_\_strdup、xdr\_free 的调用。 | 未确认 | — |
| [0x109d08](0x109d08.c) | \`nis\_list\` | 功能未能确认；可见对 \_\_create\_ib\_request、strlen 的调用。 | 未确认 | 类型传播不收敛 |
| [0x10a39c](0x10a39c.c) | \`FUN\_0010a39c\` | 功能未能确认；可见对 calloc、\_\_create\_ib\_request 的调用。 | 未确认 | — |
| [0x10a3a0](0x10a3a0.c) | \`nis\_add\_entry\` | 功能未能确认；可见对 calloc、\_\_create\_ib\_request 的调用。 | 未确认 | — |
| [0x10a568](0x10a568.c) | \`nis\_modify\_entry\` | 功能未能确认；可见对 strlen、calloc 的调用。 | 未确认 | — |
| [0x10a74c](0x10a74c.c) | \`FUN\_0010a74c\` | 功能未能确认；可见对 calloc、\_\_create\_ib\_request 的调用。 | 未确认 | — |
| [0x10a750](0x10a750.c) | \`nis\_remove\_entry\` | 功能未能确认；可见对 calloc、\_\_create\_ib\_request 的调用。 | 未确认 | — |
| [0x10a838](0x10a838.c) | \`nis\_first\_entry\` | 功能未能确认；可见对 calloc、\_\_create\_ib\_request 的调用。 | 未确认 | — |
| [0x10a8dc](0x10a8dc.c) | \`FUN\_0010a8dc\` | 功能未能确认；可见对 calloc、\_\_create\_ib\_request 的调用。 | 未确认 | — |
| [0x10a8e0](0x10a8e0.c) | \`nis\_next\_entry\` | 功能未能确认；可见对 calloc、\_\_create\_ib\_request 的调用。 | 未确认 | — |
| [0x10a9f0](0x10a9f0.c) | \`FUN\_0010a9f0\` | 功能未能确认；可见对 xdr\_string 的调用。 | 未确认 | — |
| [0x10aa4c](0x10aa4c.c) | \`FUN\_0010aa4c\` | 功能未能确认；可见对 xdr\_string、xdr\_u\_int 的调用。 | 未确认 | — |
| [0x10aa50](0x10aa50.c) | \`FUN\_0010aa50\` | 功能未能确认；可见对 xdr\_string、xdr\_u\_int 的调用。 | 未确认 | — |
| [0x10aaa4](0x10aaa4.c) | \`FUN\_0010aaa4\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_string 的调用。 | 未确认 | — |
| [0x10aaa8](0x10aaa8.c) | \`FUN\_0010aaa8\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_string 的调用。 | 未确认 | — |
| [0x10aae8](0x10aae8.c) | \`FUN\_0010aae8\` | 功能未能确认；可见对 xdr\_string、xdr\_array 的调用。 | 未确认 | — |
| [0x10ab60](0x10ab60.c) | \`FUN\_0010ab60\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_enum 的调用。 | 未确认 | — |
| [0x10ab9c](0x10ab9c.c) | \`FUN\_0010ab9c\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_bytes 的调用。 | 未确认 | — |
| [0x10aba0](0x10aba0.c) | \`FUN\_0010aba0\` | 功能未能确认；可见对 xdr\_u\_int、xdr\_bytes 的调用。 | 未确认 | — |
| [0x10abe4](0x10abe4.c) | \`FUN\_0010abe4\` | 功能未能确认；可见对 xdr\_string、xdr\_bytes 的调用。 | 未确认 | — |
| [0x10abe8](0x10abe8.c) | \`FUN\_0010abe8\` | 功能未能确认；可见对 xdr\_string、xdr\_bytes 的调用。 | 未确认 | — |
| [0x10ac30](0x10ac30.c) | \`xdr\_obj\_p\` | 调用 xdr\_pointer 并返回其结果。 | 已注释 | — |
| [0x10ac40](0x10ac40.c) | \`FUN\_0010ac40\` | 功能未能确认；可见对 xdr\_string、xdr\_enum 的调用。 | 未确认 | — |
| [0x10acdc](0x10acdc.c) | \`FUN\_0010acdc\` | 功能未能确认；可见对 xdr\_uint32\_t、xdr\_string 的调用。 | 未确认 | — |
| [0x10ace0](0x10ace0.c) | \`FUN\_0010ace0\` | 功能未能确认；可见对 xdr\_uint32\_t、xdr\_string 的调用。 | 未确认 | — |
| [0x10af24](0x10af24.c) | \`FUN\_0010af24\` | 功能未能确认；可见对 xdr\_enum、xdr\_array 的调用。 | 未确认 | — |
| [0x10af28](0x10af28.c) | \`\_xdr\_nis\_result\` | 功能未能确认；可见对 xdr\_enum、xdr\_array 的调用。 | 未确认 | — |
| [0x10afcc](0x10afcc.c) | \`FUN\_0010afcc\` | 功能未能确认；可见对 xdr\_string、xdr\_array 的调用。 | 未确认 | — |
| [0x10afd0](0x10afd0.c) | \`FUN\_0010afd0\` | 功能未能确认；可见对 xdr\_string、xdr\_array 的调用。 | 未确认 | — |
| [0x10b024](0x10b024.c) | \`FUN\_0010b024\` | 功能未能确认；可见对 xdr\_string、xdr\_array 的调用。 | 未确认 | — |
| [0x10b028](0x10b028.c) | \`\_xdr\_ib\_request\` | 功能未能确认；可见对 xdr\_string、xdr\_array 的调用。 | 未确认 | — |
| [0x10b0f8](0x10b0f8.c) | \`FUN\_0010b0f8\` | 功能未能确认；可见对 xdr\_string、xdr\_uint32\_t 的调用。 | 未确认 | — |
| [0x10b138](0x10b138.c) | \`FUN\_0010b138\` | 功能未能确认；可见对 xdr\_enum、xdr\_uint32\_t 的调用。 | 未确认 | — |
| [0x10b1a4](0x10b1a4.c) | \`FUN\_0010b1a4\` | 功能未能确认；可见对 xdr\_string 的调用。 | 未确认 | — |
| [0x10b1a8](0x10b1a8.c) | \`FUN\_0010b1a8\` | 功能未能确认；可见对 xdr\_string 的调用。 | 未确认 | — |
| [0x10b1ec](0x10b1ec.c) | \`FUN\_0010b1ec\` | 功能未能确认；可见对 xdr\_enum、xdr\_string 的调用。 | 未确认 | — |
| [0x10b1f0](0x10b1f0.c) | \`FUN\_0010b1f0\` | 功能未能确认；可见对 xdr\_enum、xdr\_string 的调用。 | 未确认 | — |
| [0x10b268](0x10b268.c) | \`xdr\_cback\_data\` | 调用 xdr\_array 并返回其结果。 | 已注释 | — |
| [0x10b288](0x10b288.c) | \`nis\_servstate\` | 功能未能确认；函数体调用了 FUN\_00108bf0。 | 未确认 | — |
| [0x10b320](0x10b320.c) | \`nis\_stats\` | 功能未能确认；函数体调用了 FUN\_00108bf0。 | 未确认 | — |
| [0x10b3b4](0x10b3b4.c) | \`FUN\_0010b3b4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10b3b8](0x10b3b8.c) | \`nis\_freetags\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10b410](0x10b410.c) | \`nis\_ping\` | 功能未能确认；可见对 abort、nis\_lookup 的调用。 | 未确认 | 子程序不返回 |
| [0x10b540](0x10b540.c) | \`nis\_checkpoint\` | 功能未能确认；可见对 calloc、nis\_lookup 的调用。 | 未确认 | — |
| [0x10b6e8](0x10b6e8.c) | \`nis\_mkdir\` | 功能未能确认；函数体调用了 FUN\_001094c8、FUN\_00108bf0。 | 未确认 | — |
| [0x10b788](0x10b788.c) | \`nis\_rmdir\` | 功能未能确认；函数体调用了 FUN\_00108bf0。 | 未确认 | — |
| [0x10b7e8](0x10b7e8.c) | \`nis\_getservlist\` | 功能未能确认；可见对 nis\_lookup、nis\_freeresult 的调用。 | 未确认 | — |
| [0x10bb38](0x10bb38.c) | \`nis\_freeservlist\` | 功能未能确认；可见对 xdr\_free 的调用。 | 未确认 | — |
| [0x10bb98](0x10bb98.c) | \`nis\_verifygroup\` | 功能未能确认；可见对 strlen、nis\_leaf\_of\_r 的调用。 | 未确认 | — |
| [0x10bcb0](0x10bcb0.c) | \`FUN\_0010bcb0\` | 功能未能确认；可见对 strlen、nis\_leaf\_of\_r 的调用。 | 未确认 | — |
| [0x10c018](0x10c018.c) | \`nis\_ismember\` | 功能未能确认；函数体调用了 FUN\_0010bcb0。 | 未确认 | — |
| [0x10c068](0x10c068.c) | \`nis\_addmember\` | 功能未能确认；可见对 strlen、nis\_leaf\_of\_r 的调用。 | 未确认 | 子程序不返回 |
| [0x10c298](0x10c298.c) | \`\_\_nis\_finddirectory\` | 功能未能确认；可见对 nis\_local\_host、calloc 的调用。 | 未确认 | — |
| [0x10c318](0x10c318.c) | \`\_\_nis\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x10c468](0x10c468.c) | \`nis\_removemember\` | 功能未能确认；可见对 strlen、nis\_leaf\_of\_r 的调用。 | 未确认 | — |
| [0x10c660](0x10c660.c) | \`nis\_creategroup\` | 功能未能确认；可见对 strlen、nis\_leaf\_of\_r 的调用。 | 未确认 | 类型传播不收敛 |
| [0x10c880](0x10c880.c) | \`nis\_destroygroup\` | 功能未能确认；可见对 strlen、nis\_leaf\_of\_r 的调用。 | 未确认 | — |
| [0x10c998](0x10c998.c) | \`nis\_print\_group\_entry\` | 功能未能确认；可见对 strlen、nis\_leaf\_of\_r 的调用。 | 未确认 | 全局起始猜测 |
| [0x10cf08](0x10cf08.c) | \`nis\_domain\_of\` | 调用 nis\_domain\_of\_r 并返回其结果。 | 已注释 | — |
| [0x10cf18](0x10cf18.c) | \`FUN\_0010cf18\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x10cf58](0x10cf58.c) | \`nis\_domain\_of\_r\` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 未确认 | — |
| [0x10d050](0x10d050.c) | \`nis\_modify\` | 功能未能确认；可见对 strlen、calloc 的调用。 | 未确认 | — |
| [0x10d1f0](0x10d1f0.c) | \`nis\_remove\` | 功能未能确认；可见对 calloc、nis\_clone\_object 的调用。 | 未确认 | — |
| [0x10d2a0](0x10d2a0.c) | \`nis\_add\` | 功能未能确认；可见对 strlen、calloc 的调用。 | 未确认 | — |
| [0x10d440](0x10d440.c) | \`FUN\_0010d440\` | 功能未能确认；可见对 strlen、strstr 的调用。 | 未确认 | — |
| [0x10d844](0x10d844.c) | \`FUN\_0010d844\` | 功能未能确认；可见对 strlen、strstr 的调用。 | 未确认 | — |
| [0x10d848](0x10d848.c) | \`FUN\_0010d848\` | 功能未能确认；可见对 strlen、strstr 的调用。 | 未确认 | — |
| [0x10d9c8](0x10d9c8.c) | \`FUN\_0010d9c8\` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10da94](0x10da94.c) | \`FUN\_0010da94\` | 功能未能确认；可见对 getenv、strstr 的调用。 | 未确认 | — |
| [0x10da98](0x10da98.c) | \`\_\_nis\_default\_owner\` | 功能未能确认；可见对 getenv、strstr 的调用。 | 未确认 | — |
| [0x10db34](0x10db34.c) | \`FUN\_0010db34\` | 功能未能确认；可见对 getenv、strstr 的调用。 | 未确认 | — |
| [0x10db38](0x10db38.c) | \`\_\_nis\_default\_group\` | 功能未能确认；可见对 getenv、strstr 的调用。 | 未确认 | — |
| [0x10dbd4](0x10dbd4.c) | \`FUN\_0010dbd4\` | 功能未能确认；可见对 strstr、getenv 的调用。 | 未确认 | — |
| [0x10dbd8](0x10dbd8.c) | \`\_\_nis\_default\_ttl\` | 功能未能确认；可见对 strstr、getenv 的调用。 | 未确认 | — |
| [0x10dc40](0x10dc40.c) | \`\_\_nis\_default\_access\` | 功能未能确认；可见对 strstr、getenv 的调用。 | 未确认 | — |
| [0x10dcc0](0x10dcc0.c) | \`FUN\_0010dcc0\` | 将调用转交给 \_\_libc\_rpc\_getport，不传入参数。 | 已注释 | — |
| [0x10dccc](0x10dccc.c) | \`FUN\_0010dccc\` | 功能未能确认；可见对 time、getpid 的调用。 | 未确认 | — |
| [0x10dcd0](0x10dcd0.c) | \`FUN\_0010dcd0\` | 功能未能确认；可见对 time、getpid 的调用。 | 未确认 | — |
| [0x10e080](0x10e080.c) | \`FUN\_0010e080\` | 功能未能确认；可见对 strlen、\_\_stpcpy 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10e35c](0x10e35c.c) | \`FUN\_0010e35c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_rpc\_thread\_svc\_max\_pollfd 的调用。 | 未确认 | — |
| [0x10e360](0x10e360.c) | \`FUN\_0010e360\` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_rpc\_thread\_svc\_max\_pollfd 的调用。 | 未确认 | — |
| [0x10e564](0x10e564.c) | \`FUN\_0010e564\` | 功能未能确认；可见对 calloc、nis\_local\_principal 的调用。 | 未确认 | — |
| [0x10e568](0x10e568.c) | \`FUN\_0010e568\` | 功能未能确认；可见对 calloc、nis\_local\_principal 的调用。 | 未确认 | — |
| [0x10e8c4](0x10e8c4.c) | \`FUN\_0010e8c4\` | 功能未能确认；可见对 xprt\_unregister、close 的调用。 | 未确认 | — |
| [0x10e8c8](0x10e8c8.c) | \`FUN\_0010e8c8\` | 功能未能确认；可见对 xprt\_unregister、close 的调用。 | 未确认 | — |
| [0x10e928](0x10e928.c) | \`nis\_clone\_directory\` | 功能未能确认；可见对 xdr\_sizeof、calloc 的调用。 | 未确认 | — |
| [0x10eaa8](0x10eaa8.c) | \`nis\_clone\_object\` | 功能未能确认；可见对 xdr\_sizeof、calloc 的调用。 | 未确认 | — |
| [0x10ec10](0x10ec10.c) | \`nis\_clone\_result\` | 功能未能确认；可见对 xdr\_sizeof、calloc 的调用。 | 未确认 | — |
| [0x10ed90](0x10ed90.c) | \`FUN\_0010ed90\` | 功能未能确认；可见对 fopen、\_\_getdelim 的调用。 | 未确认 | — |
| [0x10efac](0x10efac.c) | \`FUN\_0010efac\` | 功能未能确认；可见对 \_\_pthread\_once 的调用。 | 未确认 | 移除不可达块 |
| [0x10efb0](0x10efb0.c) | \`\_nsl\_default\_nss\` | 功能未能确认；可见对 \_\_pthread\_once 的调用。 | 未确认 | 移除不可达块 |
| [0x10f03c](0x10f03c.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x125000](0x125000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125008](0x125008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125010](0x125010.c) | \`&lt;EXTERNAL&gt;::\_\_rpc\_thread\_svc\_max\_pollfd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125018](0x125018.c) | \`&lt;EXTERNAL&gt;::xdr\_enum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125020](0x125020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125028](0x125028.c) | \`&lt;EXTERNAL&gt;::clnt\_pcreateerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125030](0x125030.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125038](0x125038.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125040](0x125040.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125048](0x125048.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125050](0x125050.c) | \`&lt;EXTERNAL&gt;::clnttcp\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125058](0x125058.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125060](0x125060.c) | \`&lt;EXTERNAL&gt;::svcerr\_noproc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125068](0x125068.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125070](0x125070.c) | \`&lt;EXTERNAL&gt;::clntudp\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125078](0x125078.c) | \`&lt;EXTERNAL&gt;::xdr\_bool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125080](0x125080.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125088](0x125088.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125090](0x125090.c) | \`&lt;EXTERNAL&gt;::key\_secretkey\_is\_set\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125098](0x125098.c) | \`&lt;EXTERNAL&gt;::xdr\_u\_char\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250a0](0x1250a0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1250a8](0x1250a8.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250b8](0x1250b8.c) | \`&lt;EXTERNAL&gt;::svc\_getreq\_poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250c0](0x1250c0.c) | \`&lt;EXTERNAL&gt;::ctime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250c8](0x1250c8.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250d0](0x1250d0.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250d8](0x1250d8.c) | \`&lt;EXTERNAL&gt;::xdr\_array\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250e0](0x1250e0.c) | \`&lt;EXTERNAL&gt;::\_\_strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1250e8](0x1250e8.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250f0](0x1250f0.c) | \`&lt;EXTERNAL&gt;::xdr\_void\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1250f8](0x1250f8.c) | \`&lt;EXTERNAL&gt;::getdomainname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125100](0x125100.c) | \`&lt;EXTERNAL&gt;::key\_gendes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125108](0x125108.c) | \`&lt;EXTERNAL&gt;::xdr\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125110](0x125110.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125118](0x125118.c) | \`&lt;EXTERNAL&gt;::xdr\_pointer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125120](0x125120.c) | \`&lt;EXTERNAL&gt;::xdr\_u\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125128](0x125128.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125130](0x125130.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125138](0x125138.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125140](0x125140.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125148](0x125148.c) | \`&lt;EXTERNAL&gt;::clnt\_perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125150](0x125150.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125158](0x125158.c) | \`&lt;EXTERNAL&gt;::authunix\_create\_default\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125168](0x125168.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125170](0x125170.c) | \`&lt;EXTERNAL&gt;::xdr\_netobj\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125180](0x125180.c) | \`&lt;EXTERNAL&gt;::\_\_poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125188](0x125188.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125190](0x125190.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125198](0x125198.c) | \`&lt;EXTERNAL&gt;::xdr\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251a0](0x1251a0.c) | \`&lt;EXTERNAL&gt;::xdr\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251a8](0x1251a8.c) | \`&lt;EXTERNAL&gt;::xdr\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251b0](0x1251b0.c) | \`&lt;EXTERNAL&gt;::\_\_asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251b8](0x1251b8.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1251c0](0x1251c0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251c8](0x1251c8.c) | \`&lt;EXTERNAL&gt;::\_\_strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251d0](0x1251d0.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251d8](0x1251d8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1251e0](0x1251e0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_clntudp\_bufcreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1251e8](0x1251e8.c) | \`&lt;EXTERNAL&gt;::svcudp\_bufcreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251f0](0x1251f0.c) | \`&lt;EXTERNAL&gt;::\_\_stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1251f8](0x1251f8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125200](0x125200.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125208](0x125208.c) | \`&lt;EXTERNAL&gt;::xdrstdio\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125210](0x125210.c) | \`&lt;EXTERNAL&gt;::get\_myaddress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125218](0x125218.c) | \`&lt;EXTERNAL&gt;::strsep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125220](0x125220.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125228](0x125228.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125230](0x125230.c) | \`&lt;EXTERNAL&gt;::\_\_rpc\_thread\_svc\_pollfd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125238](0x125238.c) | \`&lt;EXTERNAL&gt;::authdes\_pk\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125240](0x125240.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125248](0x125248.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_rpc\_getport\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125250](0x125250.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125258](0x125258.c) | \`&lt;EXTERNAL&gt;::xdr\_uint32\_t\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125260](0x125260.c) | \`&lt;EXTERNAL&gt;::rawmemchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125268](0x125268.c) | \`&lt;EXTERNAL&gt;::clnt\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125270](0x125270.c) | \`&lt;EXTERNAL&gt;::xdr\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125278](0x125278.c) | \`&lt;EXTERNAL&gt;::svctcp\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125280](0x125280.c) | \`&lt;EXTERNAL&gt;::\_\_strndup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125288](0x125288.c) | \`&lt;EXTERNAL&gt;::svc\_register\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125290](0x125290.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125298](0x125298.c) | \`&lt;EXTERNAL&gt;::xdrmem\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252a0](0x1252a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252a8](0x1252a8.c) | \`&lt;EXTERNAL&gt;::pread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252b0](0x1252b0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252b8](0x1252b8.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252c0](0x1252c0.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252c8](0x1252c8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252d0](0x1252d0.c) | \`&lt;EXTERNAL&gt;::xprt\_unregister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252d8](0x1252d8.c) | \`&lt;EXTERNAL&gt;::xdr\_opaque\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252e0](0x1252e0.c) | \`&lt;EXTERNAL&gt;::authdes\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252e8](0x1252e8.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252f0](0x1252f0.c) | \`&lt;EXTERNAL&gt;::svcerr\_decode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1252f8](0x1252f8.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125300](0x125300.c) | \`&lt;EXTERNAL&gt;::dcgettext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125308](0x125308.c) | \`&lt;EXTERNAL&gt;::inet\_addr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125310](0x125310.c) | \`&lt;EXTERNAL&gt;::host2netname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125318](0x125318.c) | \`&lt;EXTERNAL&gt;::\_\_dcgettext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125320](0x125320.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125328](0x125328.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x125330](0x125330.c) | \`&lt;EXTERNAL&gt;::svc\_sendreply\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125338](0x125338.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125340](0x125340.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125348](0x125348.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125350](0x125350.c) | \`&lt;EXTERNAL&gt;::\_\_getdelim\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125358](0x125358.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125360](0x125360.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125368](0x125368.c) | \`&lt;EXTERNAL&gt;::svcerr\_systemerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x125370](0x125370.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
