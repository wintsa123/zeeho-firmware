<!-- index_readmes.py -->

# sqlite3 · AArch64 · ca0a75d50aad 函数索引

[上级组件](../README.md)

正文 208 · 未确认 383 · 截断正文 190 · 无正文 1 · 外部符号 379 · 控制流预警 293

地址分段：[0x403cd8–0x4345f0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x403cd8](0x403cd8.c) | \`\_init\` | 调用 FUN\_00405f78 并返回其结果。 | 已注释 | — |
| [0x403cf0](0x403cf0.c) | \`FUN\_00403cf0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x403d10](0x403d10.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x403d20](0x403d20.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x403d30](0x403d30.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vfs\_register\` | 将调用转发给外部函数 sqlite3\_vfs\_register。 | 外部符号 | — |
| [0x403d40](0x403d40.c) | \`&lt;EXTERNAL&gt;::sqlite3\_limit\` | 将调用转发给外部函数 sqlite3\_limit。 | 外部符号 | — |
| [0x403d50](0x403d50.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_int64\` | 将调用转发给外部函数 sqlite3\_bind\_int64。 | 外部符号 | — |
| [0x403d60](0x403d60.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x403d70](0x403d70.c) | \`&lt;EXTERNAL&gt;::sqlite3\_total\_changes\` | 将调用转发给外部函数 sqlite3\_total\_changes。 | 外部符号 | — |
| [0x403d80](0x403d80.c) | \`&lt;EXTERNAL&gt;::stifle\_history\` | 将调用转发给外部函数 stifle\_history。 | 外部符号 | — |
| [0x403d90](0x403d90.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x403da0](0x403da0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_initialize\` | 将调用转发给外部函数 sqlite3\_initialize。 | 外部符号 | — |
| [0x403db0](0x403db0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sql\` | 将调用转发给外部函数 sqlite3\_sql。 | 外部符号 | — |
| [0x403dc0](0x403dc0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x403dd0](0x403dd0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_busy\_timeout\` | 将调用转发给外部函数 sqlite3\_busy\_timeout。 | 外部符号 | — |
| [0x403de0](0x403de0.c) | \`&lt;EXTERNAL&gt;::raise\` | 将调用转发给外部函数 raise。 | 外部符号 | 调用约定未知 |
| [0x403df0](0x403df0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_libversion\` | 将调用转发给外部函数 sqlite3\_libversion。 | 外部符号 | — |
| [0x403e00](0x403e00.c) | \`&lt;EXTERNAL&gt;::compress\` | 将调用转发给外部函数 compress。 | 外部符号 | — |
| [0x403e10](0x403e10.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_blob\` | 将调用转发给外部函数 sqlite3\_column\_blob。 | 外部符号 | — |
| [0x403e20](0x403e20.c) | \`&lt;EXTERNAL&gt;::sqlite3\_create\_module\` | 将调用转发给外部函数 sqlite3\_create\_module。 | 外部符号 | — |
| [0x403e30](0x403e30.c) | \`&lt;EXTERNAL&gt;::sqlite3\_strlike\` | 将调用转发给外部函数 sqlite3\_strlike。 | 外部符号 | — |
| [0x403e40](0x403e40.c) | \`&lt;EXTERNAL&gt;::inflate\` | 将调用转发给外部函数 inflate。 | 外部符号 | — |
| [0x403e50](0x403e50.c) | \`&lt;EXTERNAL&gt;::sqlite3\_reset\` | 将调用转发给外部函数 sqlite3\_reset。 | 外部符号 | — |
| [0x403e60](0x403e60.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x403e70](0x403e70.c) | \`&lt;EXTERNAL&gt;::sqlite3\_user\_data\` | 将调用转发给外部函数 sqlite3\_user\_data。 | 外部符号 | — |
| [0x403e80](0x403e80.c) | \`&lt;EXTERNAL&gt;::sqlite3\_config\` | 将调用转发给外部函数 sqlite3\_config。 | 外部符号 | — |
| [0x403e90](0x403e90.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_blob64\` | 将调用转发给外部函数 sqlite3\_result\_blob64。 | 外部符号 | — |
| [0x403ea0](0x403ea0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_name\` | 将调用转发给外部函数 sqlite3\_column\_name。 | 外部符号 | — |
| [0x403eb0](0x403eb0.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x403ec0](0x403ec0.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x403ed0](0x403ed0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_create\_function\` | 将调用转发给外部函数 sqlite3\_create\_function。 | 外部符号 | — |
| [0x403ee0](0x403ee0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_exec\` | 将调用转发给外部函数 sqlite3\_exec。 | 外部符号 | — |
| [0x403ef0](0x403ef0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x403f00](0x403f00.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x403f10](0x403f10.c) | \`&lt;EXTERNAL&gt;::rl\_completion\_matches\` | 将调用转发给外部函数 rl\_completion\_matches。 | 外部符号 | — |
| [0x403f20](0x403f20.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_int\` | 将调用转发给外部函数 sqlite3\_value\_int。 | 外部符号 | — |
| [0x403f30](0x403f30.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_text\` | 将调用转发给外部函数 sqlite3\_result\_text。 | 外部符号 | — |
| [0x403f40](0x403f40.c) | \`&lt;EXTERNAL&gt;::add\_history\` | 将调用转发给外部函数 add\_history。 | 外部符号 | — |
| [0x403f50](0x403f50.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x403f60](0x403f60.c) | \`&lt;EXTERNAL&gt;::crc32\` | 将调用转发给外部函数 crc32。 | 外部符号 | — |
| [0x403f70](0x403f70.c) | \`&lt;EXTERNAL&gt;::sqlite3\_trace\_v2\` | 将调用转发给外部函数 sqlite3\_trace\_v2。 | 外部符号 | — |
| [0x403f80](0x403f80.c) | \`&lt;EXTERNAL&gt;::sqlite3\_get\_autocommit\` | 将调用转发给外部函数 sqlite3\_get\_autocommit。 | 外部符号 | — |
| [0x403f90](0x403f90.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 将调用转发给外部函数 setvbuf。 | 外部符号 | 调用约定未知 |
| [0x403fa0](0x403fa0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_open\` | 将调用转发给外部函数 sqlite3\_open。 | 外部符号 | — |
| [0x403fb0](0x403fb0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_int\` | 将调用转发给外部函数 sqlite3\_bind\_int。 | 外部符号 | — |
| [0x403fc0](0x403fc0.c) | \`&lt;EXTERNAL&gt;::write\_history\` | 将调用转发给外部函数 write\_history。 | 外部符号 | — |
| [0x403fd0](0x403fd0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x403fe0](0x403fe0.c) | \`&lt;EXTERNAL&gt;::uncompress\` | 将调用转发给外部函数 uncompress。 | 外部符号 | — |
| [0x403ff0](0x403ff0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_stmt\_readonly\` | 将调用转发给外部函数 sqlite3\_stmt\_readonly。 | 外部符号 | — |
| [0x404000](0x404000.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x404010](0x404010.c) | \`&lt;EXTERNAL&gt;::sqlite3\_db\_handle\` | 将调用转发给外部函数 sqlite3\_db\_handle。 | 外部符号 | — |
| [0x404020](0x404020.c) | \`&lt;EXTERNAL&gt;::read\_history\` | 将调用转发给外部函数 read\_history。 | 外部符号 | — |
| [0x404030](0x404030.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x404040](0x404040.c) | \`&lt;EXTERNAL&gt;::sqlite3\_keyword\_count\` | 将调用转发给外部函数 sqlite3\_keyword\_count。 | 外部符号 | — |
| [0x404050](0x404050.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x404060](0x404060.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x404070](0x404070.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x404080](0x404080.c) | \`&lt;EXTERNAL&gt;::sqlite3\_interrupt\` | 将调用转发给外部函数 sqlite3\_interrupt。 | 外部符号 | — |
| [0x404090](0x404090.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x4040a0](0x4040a0.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x4040b0](0x4040b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_error\` | 将调用转发给外部函数 sqlite3\_result\_error。 | 外部符号 | — |
| [0x4040c0](0x4040c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_test\_control\` | 将调用转发给外部函数 sqlite3\_test\_control。 | 外部符号 | — |
| [0x4040d0](0x4040d0.c) | \`&lt;EXTERNAL&gt;::popen\` | 将调用转发给外部函数 popen。 | 外部符号 | 调用约定未知 |
| [0x4040e0](0x4040e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_malloc64\` | 将调用转发给外部函数 sqlite3\_malloc64。 | 外部符号 | — |
| [0x4040f0](0x4040f0.c) | \`&lt;EXTERNAL&gt;::deflate\` | 将调用转发给外部函数 deflate。 | 外部符号 | — |
| [0x404100](0x404100.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x404110](0x404110.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vfs\_find\` | 将调用转发给外部函数 sqlite3\_vfs\_find。 | 外部符号 | — |
| [0x404120](0x404120.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x404130](0x404130.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 将调用转发给外部函数 fgetc。 | 外部符号 | 调用约定未知 |
| [0x404140](0x404140.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_int\` | 将调用转发给外部函数 sqlite3\_result\_int。 | 外部符号 | — |
| [0x404150](0x404150.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x404160](0x404160.c) | \`&lt;EXTERNAL&gt;::readline\` | 将调用转发给外部函数 readline。 | 外部符号 | — |
| [0x404170](0x404170.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sourceid\` | 将调用转发给外部函数 sqlite3\_sourceid。 | 外部符号 | — |
| [0x404180](0x404180.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vtab\_collation\` | 将调用转发给外部函数 sqlite3\_vtab\_collation。 | 外部符号 | — |
| [0x404190](0x404190.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_null\` | 将调用转发给外部函数 sqlite3\_result\_null。 | 外部符号 | — |
| [0x4041a0](0x4041a0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_parameter\_index\` | 将调用转发给外部函数 sqlite3\_bind\_parameter\_index。 | 外部符号 | — |
| [0x4041b0](0x4041b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_type\` | 将调用转发给外部函数 sqlite3\_value\_type。 | 外部符号 | — |
| [0x4041c0](0x4041c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_double\` | 将调用转发给外部函数 sqlite3\_column\_double。 | 外部符号 | — |
| [0x4041d0](0x4041d0.c) | \`&lt;EXTERNAL&gt;::deflateInit2\_\` | 将调用转发给外部函数 deflateInit2\_。 | 外部符号 | — |
| [0x4041e0](0x4041e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_status64\` | 将调用转发给外部函数 sqlite3\_status64。 | 外部符号 | — |
| [0x4041f0](0x4041f0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_errcode\` | 将调用转发给外部函数 sqlite3\_errcode。 | 外部符号 | — |
| [0x404200](0x404200.c) | \`&lt;EXTERNAL&gt;::sqlite3\_complete\` | 将调用转发给外部函数 sqlite3\_complete。 | 外部符号 | — |
| [0x404210](0x404210.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sleep\` | 将调用转发给外部函数 sqlite3\_sleep。 | 外部符号 | — |
| [0x404220](0x404220.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_int\` | 将调用转发给外部函数 sqlite3\_column\_int。 | 外部符号 | — |
| [0x404230](0x404230.c) | \`&lt;EXTERNAL&gt;::sqlite3\_errmsg\` | 将调用转发给外部函数 sqlite3\_errmsg。 | 外部符号 | — |
| [0x404240](0x404240.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x404250](0x404250.c) | \`&lt;EXTERNAL&gt;::rewind\` | 将调用转发给外部函数 rewind。 | 外部符号 | 调用约定未知 |
| [0x404260](0x404260.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x404270](0x404270.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x404280](0x404280.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x404290](0x404290.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_type\` | 将调用转发给外部函数 sqlite3\_column\_type。 | 外部符号 | — |
| [0x4042a0](0x4042a0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_step\` | 将调用转发给外部函数 sqlite3\_step。 | 外部符号 | — |
| [0x4042b0](0x4042b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_backup\_finish\` | 将调用转发给外部函数 sqlite3\_backup\_finish。 | 外部符号 | — |
| [0x4042c0](0x4042c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vtab\_on\_conflict\` | 将调用转发给外部函数 sqlite3\_vtab\_on\_conflict。 | 外部符号 | — |
| [0x4042d0](0x4042d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_aggregate\_context\` | 将调用转发给外部函数 sqlite3\_aggregate\_context。 | 外部符号 | — |
| [0x4042e0](0x4042e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x4042f0](0x4042f0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_int64\` | 将调用转发给外部函数 sqlite3\_column\_int64。 | 外部符号 | — |
| [0x404300](0x404300.c) | \`&lt;EXTERNAL&gt;::sqlite3\_enable\_load\_extension\` | 将调用转发给外部函数 sqlite3\_enable\_load\_extension。 | 外部符号 | — |
| [0x404310](0x404310.c) | \`&lt;EXTERNAL&gt;::sqlite3\_db\_status\` | 将调用转发给外部函数 sqlite3\_db\_status。 | 外部符号 | — |
| [0x404320](0x404320.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x404330](0x404330.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x404340](0x404340.c) | \`&lt;EXTERNAL&gt;::sqlite3\_overload\_function\` | 将调用转发给外部函数 sqlite3\_overload\_function。 | 外部符号 | — |
| [0x404350](0x404350.c) | \`&lt;EXTERNAL&gt;::sqlite3\_close\` | 将调用转发给外部函数 sqlite3\_close。 | 外部符号 | — |
| [0x404360](0x404360.c) | \`&lt;EXTERNAL&gt;::inflateEnd\` | 将调用转发给外部函数 inflateEnd。 | 外部符号 | — |
| [0x404370](0x404370.c) | \`&lt;EXTERNAL&gt;::sqlite3\_snprintf\` | 将调用转发给外部函数 sqlite3\_snprintf。 | 外部符号 | — |
| [0x404380](0x404380.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x404390](0x404390.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x4043a0](0x4043a0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vtab\_nochange\` | 将调用转发给外部函数 sqlite3\_vtab\_nochange。 | 外部符号 | — |
| [0x4043b0](0x4043b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_bytes\` | 将调用转发给外部函数 sqlite3\_column\_bytes。 | 外部符号 | — |
| [0x4043c0](0x4043c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_count\` | 将调用转发给外部函数 sqlite3\_column\_count。 | 外部符号 | — |
| [0x4043d0](0x4043d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_randomness\` | 将调用转发给外部函数 sqlite3\_randomness。 | 外部符号 | — |
| [0x4043e0](0x4043e0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x4043f0](0x4043f0.c) | \`&lt;EXTERNAL&gt;::getrusage\` | 将调用转发给外部函数 getrusage。 | 外部符号 | 调用约定未知 |
| [0x404400](0x404400.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_double\` | 将调用转发给外部函数 sqlite3\_bind\_double。 | 外部符号 | — |
| [0x404410](0x404410.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x404420](0x404420.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x404430](0x404430.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_text\` | 将调用转发给外部函数 sqlite3\_column\_text。 | 外部符号 | — |
| [0x404440](0x404440.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x404450](0x404450.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vsnprintf\` | 将调用转发给外部函数 sqlite3\_vsnprintf。 | 外部符号 | — |
| [0x404460](0x404460.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x404470](0x404470.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x404480](0x404480.c) | \`&lt;EXTERNAL&gt;::compressBound\` | 将调用转发给外部函数 compressBound。 | 外部符号 | — |
| [0x404490](0x404490.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x4044a0](0x4044a0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_null\` | 将调用转发给外部函数 sqlite3\_bind\_null。 | 外部符号 | — |
| [0x4044b0](0x4044b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_extended\_errcode\` | 将调用转发给外部函数 sqlite3\_extended\_errcode。 | 外部符号 | — |
| [0x4044c0](0x4044c0.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x4044d0](0x4044d0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x4044e0](0x4044e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_context\_db\_handle\` | 将调用转发给外部函数 sqlite3\_context\_db\_handle。 | 外部符号 | — |
| [0x4044f0](0x4044f0.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 将调用转发给外部函数 deflateEnd。 | 外部符号 | — |
| [0x404500](0x404500.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x404510](0x404510.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_value\` | 将调用转发给外部函数 sqlite3\_result\_value。 | 外部符号 | — |
| [0x404520](0x404520.c) | \`&lt;EXTERNAL&gt;::symlink\` | 将调用转发给外部函数 symlink。 | 外部符号 | 调用约定未知 |
| [0x404530](0x404530.c) | \`&lt;EXTERNAL&gt;::sqlite3\_db\_config\` | 将调用转发给外部函数 sqlite3\_db\_config。 | 外部符号 | — |
| [0x404540](0x404540.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_error\_code\` | 将调用转发给外部函数 sqlite3\_result\_error\_code。 | 外部符号 | — |
| [0x404550](0x404550.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x404560](0x404560.c) | \`&lt;EXTERNAL&gt;::sqlite3\_stricmp\` | 将调用转发给外部函数 sqlite3\_stricmp。 | 外部符号 | — |
| [0x404570](0x404570.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vmprintf\` | 将调用转发给外部函数 sqlite3\_vmprintf。 | 外部符号 | — |
| [0x404580](0x404580.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_decltype\` | 将调用转发给外部函数 sqlite3\_column\_decltype。 | 外部符号 | — |
| [0x404590](0x404590.c) | \`&lt;EXTERNAL&gt;::sqlite3\_changes\` | 将调用转发给外部函数 sqlite3\_changes。 | 外部符号 | — |
| [0x4045a0](0x4045a0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x4045b0](0x4045b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_double\` | 将调用转发给外部函数 sqlite3\_result\_double。 | 外部符号 | — |
| [0x4045c0](0x4045c0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x4045d0](0x4045d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_text\` | 将调用转发给外部函数 sqlite3\_bind\_text。 | 外部符号 | — |
| [0x4045e0](0x4045e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_text64\` | 将调用转发给外部函数 sqlite3\_result\_text64。 | 外部符号 | — |
| [0x4045f0](0x4045f0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_declare\_vtab\` | 将调用转发给外部函数 sqlite3\_declare\_vtab。 | 外部符号 | — |
| [0x404600](0x404600.c) | \`&lt;EXTERNAL&gt;::sqlite3\_table\_column\_metadata\` | 将调用转发给外部函数 sqlite3\_table\_column\_metadata。 | 外部符号 | — |
| [0x404610](0x404610.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_blob\` | 将调用转发给外部函数 sqlite3\_bind\_blob。 | 外部符号 | — |
| [0x404620](0x404620.c) | \`&lt;EXTERNAL&gt;::sqlite3\_keyword\_check\` | 将调用转发给外部函数 sqlite3\_keyword\_check。 | 外部符号 | — |
| [0x404630](0x404630.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x404640](0x404640.c) | \`&lt;EXTERNAL&gt;::sqlite3\_keyword\_name\` | 将调用转发给外部函数 sqlite3\_keyword\_name。 | 外部符号 | — |
| [0x404650](0x404650.c) | \`&lt;EXTERNAL&gt;::inflateInit2\_\` | 将调用转发给外部函数 inflateInit2\_。 | 外部符号 | — |
| [0x404660](0x404660.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x404670](0x404670.c) | \`&lt;EXTERNAL&gt;::sqlite3\_backup\_step\` | 将调用转发给外部函数 sqlite3\_backup\_step。 | 外部符号 | — |
| [0x404680](0x404680.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_bytes\` | 将调用转发给外部函数 sqlite3\_value\_bytes。 | 外部符号 | — |
| [0x404690](0x404690.c) | \`&lt;EXTERNAL&gt;::sqlite3\_set\_authorizer\` | 将调用转发给外部函数 sqlite3\_set\_authorizer。 | 外部符号 | — |
| [0x4046a0](0x4046a0.c) | \`&lt;EXTERNAL&gt;::utimes\` | 将调用转发给外部函数 utimes。 | 外部符号 | 调用约定未知 |
| [0x4046b0](0x4046b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_finalize\` | 将调用转发给外部函数 sqlite3\_finalize。 | 外部符号 | — |
| [0x4046c0](0x4046c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_prepare\_v2\` | 将调用转发给外部函数 sqlite3\_prepare\_v2。 | 外部符号 | — |
| [0x4046d0](0x4046d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_strglob\` | 将调用转发给外部函数 sqlite3\_strglob。 | 外部符号 | — |
| [0x4046e0](0x4046e0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x4046f0](0x4046f0.c) | \`&lt;EXTERNAL&gt;::zlibVersion\` | 将调用转发给外部函数 zlibVersion。 | 外部符号 | — |
| [0x404700](0x404700.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_blob\` | 将调用转发给外部函数 sqlite3\_result\_blob。 | 外部符号 | — |
| [0x404710](0x404710.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_double\` | 将调用转发给外部函数 sqlite3\_value\_double。 | 外部符号 | — |
| [0x404720](0x404720.c) | \`&lt;EXTERNAL&gt;::sqlite3\_file\_control\` | 将调用转发给外部函数 sqlite3\_file\_control。 | 外部符号 | — |
| [0x404730](0x404730.c) | \`&lt;EXTERNAL&gt;::sqlite3\_free\` | 将调用转发给外部函数 sqlite3\_free。 | 外部符号 | — |
| [0x404740](0x404740.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_text\` | 将调用转发给外部函数 sqlite3\_value\_text。 | 外部符号 | — |
| [0x404750](0x404750.c) | \`&lt;EXTERNAL&gt;::sqlite3\_open\_v2\` | 将调用转发给外部函数 sqlite3\_open\_v2。 | 外部符号 | — |
| [0x404760](0x404760.c) | \`&lt;EXTERNAL&gt;::sqlite3\_realloc\` | 将调用转发给外部函数 sqlite3\_realloc。 | 外部符号 | — |
| [0x404770](0x404770.c) | \`&lt;EXTERNAL&gt;::sqlite3\_mprintf\` | 将调用转发给外部函数 sqlite3\_mprintf。 | 外部符号 | — |
| [0x404780](0x404780.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_value\` | 将调用转发给外部函数 sqlite3\_column\_value。 | 外部符号 | — |
| [0x404790](0x404790.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_blob\` | 将调用转发给外部函数 sqlite3\_value\_blob。 | 外部符号 | — |
| [0x4047a0](0x4047a0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_backup\_init\` | 将调用转发给外部函数 sqlite3\_backup\_init。 | 外部符号 | — |
| [0x4047b0](0x4047b0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x4047c0](0x4047c0.c) | \`&lt;EXTERNAL&gt;::pclose\` | 将调用转发给外部函数 pclose。 | 外部符号 | 调用约定未知 |
| [0x4047d0](0x4047d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_error\_nomem\` | 将调用转发给外部函数 sqlite3\_result\_error\_nomem。 | 外部符号 | — |
| [0x4047e0](0x4047e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_int64\` | 将调用转发给外部函数 sqlite3\_value\_int64。 | 外部符号 | — |
| [0x4047f0](0x4047f0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x404800](0x404800.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x404810](0x404810.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x404820](0x404820.c) | \`&lt;EXTERNAL&gt;::sqlite3\_strnicmp\` | 将调用转发给外部函数 sqlite3\_strnicmp。 | 外部符号 | — |
| [0x404830](0x404830.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x404840](0x404840.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x404850](0x404850.c) | \`&lt;EXTERNAL&gt;::sqlite3\_malloc\` | 将调用转发给外部函数 sqlite3\_malloc。 | 外部符号 | — |
| [0x404860](0x404860.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_int64\` | 将调用转发给外部函数 sqlite3\_result\_int64。 | 外部符号 | — |
| [0x404870](0x404870.c) | \`&lt;EXTERNAL&gt;::sqlite3\_stmt\_status\` | 将调用转发给外部函数 sqlite3\_stmt\_status。 | 外部符号 | — |
| [0x404880](0x404880.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x404890](0x404890.c) | \`&lt;EXTERNAL&gt;::sqlite3\_load\_extension\` | 将调用转发给外部函数 sqlite3\_load\_extension。 | 外部符号 | — |
| [0x4048a0](0x4048a0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x4048b0](0x4048b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_realloc64\` | 将调用转发给外部函数 sqlite3\_realloc64。 | 外部符号 | — |
| [0x4048c0](0x4048c0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x4048d0](0x4048d0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x4048e0](0x4048e0.c) | \`FUN\_004048e0\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x404910](0x404910.c) | \`FUN\_00404910\` | 功能未能确认；可见对 sqlite3\_exec、fputs 的调用。 | 未确认 | — |
| [0x404a28](0x404a28.c) | \`FUN\_00404a28\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x404cac](0x404cac.c) | \`FUN\_00404cac\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x404cf0](0x404cf0.c) | \`FUN\_00404cf0\` | 功能未能确认；可见对 strcmp、fopen64 的调用。 | 未确认 | — |
| [0x404dac](0x404dac.c) | \`FUN\_00404dac\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_file\_control 的调用。 | 未确认 | 子程序不返回 |
| [0x404e54](0x404e54.c) | \`FUN\_00404e54\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_step 的调用。 | 未确认 | — |
| [0x405f30](0x405f30.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x405f78](0x405f78.c) | \`FUN\_00405f78\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x405f90](0x405f90.c) | \`FUN\_00405f90\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x405fc0](0x405fc0.c) | \`FUN\_00405fc0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x405ff8](0x405ff8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00405f90。 | 未确认 | — |
| [0x406028](0x406028.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40602c](0x40602c.c) | \`FUN\_0040602c\` | 功能未能确认。 | 未确认 | — |
| [0x40604c](0x40604c.c) | \`FUN\_0040604c\` | 功能未能确认。 | 未确认 | — |
| [0x406074](0x406074.c) | \`FUN\_00406074\` | 功能未能确认。 | 未确认 | — |
| [0x406a94](0x406a94.c) | \`FUN\_00406a94\` | 功能未能确认；函数体调用了 FUN\_00406074。 | 未确认 | — |
| [0x406d40](0x406d40.c) | \`FUN\_00406d40\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x406edc](0x406edc.c) | \`FUN\_00406edc\` | 功能未能确认。 | 未确认 | — |
| [0x406f00](0x406f00.c) | \`FUN\_00406f00\` | 功能未能确认。 | 未确认 | — |
| [0x406fb0](0x406fb0.c) | \`FUN\_00406fb0\` | 功能未能确认；可见将 0 写入 param\_2 偏移 5 处的操作。 | 未确认 | — |
| [0x407058](0x407058.c) | \`FUN\_00407058\` | 功能未能确认。 | 未确认 | — |
| [0x4070a0](0x4070a0.c) | \`FUN\_004070a0\` | 功能未能确认。 | 未确认 | — |
| [0x407214](0x407214.c) | \`FUN\_00407214\` | 功能未能确认；可见对 sqlite3\_errmsg、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x407248](0x407248.c) | \`FUN\_00407248\` | 功能未能确认；可见对 sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x4072a4](0x4072a4.c) | \`FUN\_004072a4\` | 功能未能确认；可见对 sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x407374](0x407374.c) | \`FUN\_00407374\` | 功能未能确认；可见对 sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x4073a4](0x4073a4.c) | \`FUN\_004073a4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x4073c0](0x4073c0.c) | \`FUN\_004073c0\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 未确认 | — |
| [0x4073f0](0x4073f0.c) | \`FUN\_004073f0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x407420](0x407420.c) | \`FUN\_00407420\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x40747c](0x40747c.c) | \`FUN\_0040747c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x4074cc](0x4074cc.c) | \`FUN\_004074cc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x407500](0x407500.c) | \`FUN\_00407500\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_int 的调用。 | 未确认 | — |
| [0x407660](0x407660.c) | \`FUN\_00407660\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x4076b4](0x4076b4.c) | \`FUN\_004076b4\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x407714](0x407714.c) | \`FUN\_00407714\` | 功能未能确认。 | 未确认 | — |
| [0x40771c](0x40771c.c) | \`FUN\_0040771c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x407760](0x407760.c) | \`FUN\_00407760\` | 功能未能确认；可见对 sqlite3\_vsnprintf、strlen 的调用。 | 未确认 | — |
| [0x407804](0x407804.c) | \`FUN\_00407804\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x407c18](0x407c18.c) | \`FUN\_00407c18\` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_result\_text 的调用。 | 未确认 | — |
| [0x407cdc](0x407cdc.c) | \`FUN\_00407cdc\` | 功能未能确认；可见对 sqlite3\_value\_text、symlink 的调用。 | 未确认 | — |
| [0x407e90](0x407e90.c) | \`FUN\_00407e90\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_result\_error 的调用。 | 未确认 | — |
| [0x407f30](0x407f30.c) | \`FUN\_00407f30\` | 功能未能确认；可见对 sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x407fbc](0x407fbc.c) | \`FUN\_00407fbc\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x408050](0x408050.c) | \`FUN\_00408050\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x4080ec](0x4080ec.c) | \`FUN\_004080ec\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_free 的调用。 | 未确认 | — |
| [0x4081b0](0x4081b0.c) | \`FUN\_004081b0\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x408200](0x408200.c) | \`FUN\_00408200\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x408258](0x408258.c) | \`FUN\_00408258\` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x4082c8](0x4082c8.c) | \`FUN\_004082c8\` | 功能未能确认；可见对 fopen64、fseek 的调用。 | 未确认 | — |
| [0x408384](0x408384.c) | \`FUN\_00408384\` | 功能未能确认；可见对 sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x4083c0](0x4083c0.c) | \`FUN\_004083c0\` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 未确认 | — |
| [0x408438](0x408438.c) | \`FUN\_00408438\` | 功能未能确认；可见对 closedir、sqlite3\_free 的调用。 | 未确认 | — |
| [0x4084c0](0x4084c0.c) | \`FUN\_004084c0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x4084ec](0x4084ec.c) | \`FUN\_004084ec\` | 功能未能确认；可见对 sqlite3\_realloc、opendir 的调用。 | 未确认 | — |
| [0x408680](0x408680.c) | \`FUN\_00408680\` | 功能未能确认；可见对 \_\_assert\_fail、sqlite3\_value\_text 的调用。 | 未确认 | 子程序不返回 |
| [0x4087a8](0x4087a8.c) | \`FUN\_004087a8\` | 功能未能确认；可见对 sqlite3\_declare\_vtab、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x408804](0x408804.c) | \`FUN\_00408804\` | 功能未能确认；可见对 sqlite3\_declare\_vtab、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x408864](0x408864.c) | \`FUN\_00408864\` | 功能未能确认；可见对 sqlite3\_keyword\_count、sqlite3\_keyword\_name 的调用。 | 未确认 | — |
| [0x408b3c](0x408b3c.c) | \`FUN\_00408b3c\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x408cbc](0x408cbc.c) | \`FUN\_00408cbc\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、SBORROW4 的调用。 | 未确认 | — |
| [0x408f58](0x408f58.c) | \`FUN\_00408f58\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x40900c](0x40900c.c) | \`FUN\_0040900c\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_vfs\_find 的调用。 | 未确认 | — |
| [0x4090c0](0x4090c0.c) | \`FUN\_004090c0\` | 功能未能确认；可见对 sqlite3\_vfs\_find 的调用。 | 未确认 | — |
| [0x40913c](0x40913c.c) | \`FUN\_0040913c\` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 未确认 | — |
| [0x4091a4](0x4091a4.c) | \`FUN\_004091a4\` | 功能未能确认；函数体调用了 FUN\_0040913c。 | 未确认 | — |
| [0x409214](0x409214.c) | \`FUN\_00409214\` | 功能未能确认；可见将 0xffffffffffffffe7 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x4092e0](0x4092e0.c) | \`FUN\_004092e0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4093f0](0x4093f0.c) | \`FUN\_004093f0\` | 功能未能确认；可见对 memcpy、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x4095c0](0x4095c0.c) | \`FUN\_004095c0\` | 功能未能确认；可见对 strlen、sqlite3\_vmprintf 的调用。 | 未确认 | — |
| [0x409710](0x409710.c) | \`FUN\_00409710\` | 功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x4098d8](0x4098d8.c) | \`FUN\_004098d8\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x409960](0x409960.c) | \`FUN\_00409960\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x409a4c](0x409a4c.c) | \`FUN\_00409a4c\` | 功能未能确认；可见对 compressBound、sqlite3\_malloc 的调用。 | 未确认 | — |
| [0x409b58](0x409b58.c) | \`FUN\_00409b58\` | 功能未能确认；可见对 sqlite3\_create\_module、sqlite3\_overload\_function 的调用。 | 未确认 | — |
| [0x409be0](0x409be0.c) | \`FUN\_00409be0\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x409c3c](0x409c3c.c) | \`FUN\_00409c3c\` | 功能未能确认；可见对 \_\_assert\_fail、sqlite3\_value\_int 的调用。 | 未确认 | 子程序不返回 |
| [0x409d38](0x409d38.c) | \`FUN\_00409d38\` | 功能未能确认；可见对 sqlite3\_column\_value、sqlite3\_result\_value 的调用。 | 未确认 | — |
| [0x409d74](0x409d74.c) | \`FUN\_00409d74\` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x409ed4](0x409ed4.c) | \`FUN\_00409ed4\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_int 的调用。 | 未确认 | 子程序不返回 |
| [0x40a120](0x40a120.c) | \`FUN\_0040a120\` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x40a174](0x40a174.c) | \`FUN\_0040a174\` | 功能未能确认；检查条件 param\_3\[uVar4\] == 0。 | 未确认 | — |
| [0x40a230](0x40a230.c) | \`FUN\_0040a230\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x40a274](0x40a274.c) | \`FUN\_0040a274\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_step 的调用。 | 未确认 | — |
| [0x40a310](0x40a310.c) | \`FUN\_0040a310\` | 功能未能确认；可见对 fputs、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x40a334](0x40a334.c) | \`FUN\_0040a334\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40a45c](0x40a45c.c) | \`FUN\_0040a45c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x40a4fc](0x40a4fc.c) | \`FUN\_0040a4fc\` | 功能未能确认；可见对 sqlite3\_vmprintf、fputs 的调用。 | 未确认 | — |
| [0x40a5d4](0x40a5d4.c) | \`FUN\_0040a5d4\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | — |
| [0x40a724](0x40a724.c) | \`FUN\_0040a724\` | 功能未能确认；可见对 memcmp、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x40a840](0x40a840.c) | \`FUN\_0040a840\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40a904](0x40a904.c) | \`FUN\_0040a904\` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x40aa28](0x40aa28.c) | \`FUN\_0040aa28\` | 功能未能确认；可见对 sqlite3\_reset、sqlite3\_db\_handle 的调用。 | 未确认 | — |
| [0x40aa94](0x40aa94.c) | \`FUN\_0040aa94\` | 功能未能确认；可见对 sqlite3\_malloc64、memcpy 的调用。 | 未确认 | — |
| [0x40ab48](0x40ab48.c) | \`FUN\_0040ab48\` | 功能未能确认；可见对 sqlite3\_errmsg、sqlite3\_malloc64 的调用。 | 未确认 | — |
| [0x40aba8](0x40aba8.c) | \`FUN\_0040aba8\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x40ac20](0x40ac20.c) | \`FUN\_0040ac20\` | 功能未能确认；可见对 sqlite3\_realloc64 的调用。 | 未确认 | — |
| [0x40ac8c](0x40ac8c.c) | \`FUN\_0040ac8c\` | 功能未能确认；可见对 fgetc 的调用。 | 未确认 | — |
| [0x40af14](0x40af14.c) | \`FUN\_0040af14\` | 功能未能确认；可见对 fgetc 的调用。 | 未确认 | — |
| [0x40afcc](0x40afcc.c) | \`FUN\_0040afcc\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x40b3ec](0x40b3ec.c) | \`FUN\_0040b3ec\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、sqlite3\_keyword\_check 的调用。 | 未确认 | — |
| [0x40b464](0x40b464.c) | \`FUN\_0040b464\` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v2 的调用。 | 未确认 | — |
| [0x40b5e8](0x40b5e8.c) | \`FUN\_0040b5e8\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 未确认 | — |
| [0x40b664](0x40b664.c) | \`FUN\_0040b664\` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 未确认 | — |
| [0x40b870](0x40b870.c) | \`FUN\_0040b870\` | 功能未能确认；可见对 fputc、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x40b970](0x40b970.c) | \`FUN\_0040b970\` | 功能未能确认；可见对 fputc、fputs 的调用。 | 未确认 | — |
| [0x40ba14](0x40ba14.c) | \`FUN\_0040ba14\` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_sql 的调用。 | 未确认 | — |
| [0x40bca0](0x40bca0.c) | \`FUN\_0040bca0\` | 功能未能确认；可见对 sqlite3\_value\_text、getenv 的调用。 | 未确认 | — |
| [0x40c018](0x40c018.c) | \`FUN\_0040c018\` | 功能未能确认。 | 未确认 | — |
| [0x40c05c](0x40c05c.c) | \`FUN\_0040c05c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x40c170](0x40c170.c) | \`FUN\_0040c170\` | 功能未能确认。 | 未确认 | — |
| [0x40c1bc](0x40c1bc.c) | \`FUN\_0040c1bc\` | 功能未能确认。 | 未确认 | — |
| [0x40c274](0x40c274.c) | \`FUN\_0040c274\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40c408](0x40c408.c) | \`FUN\_0040c408\` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x40c950](0x40c950.c) | \`FUN\_0040c950\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x40c978](0x40c978.c) | \`FUN\_0040c978\` | 功能未能确认；可见对 sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x40c9e0](0x40c9e0.c) | \`FUN\_0040c9e0\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x40ca10](0x40ca10.c) | \`FUN\_0040ca10\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x40ca5c](0x40ca5c.c) | \`FUN\_0040ca5c\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x40ca88](0x40ca88.c) | \`FUN\_0040ca88\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x40cadc](0x40cadc.c) | \`FUN\_0040cadc\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x40cb2c](0x40cb2c.c) | \`FUN\_0040cb2c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x40cb58](0x40cb58.c) | \`FUN\_0040cb58\` | 功能未能确认；可见对 pclose、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x40cc28](0x40cc28.c) | \`FUN\_0040cc28\` | 功能未能确认；可见对 sqlite3\_result\_error、sqlite3\_value\_text 的调用。 | 未确认 | — |
| [0x40ce34](0x40ce34.c) | \`FUN\_0040ce34\` | 功能未能确认；可见对 fseek、fwrite 的调用。 | 未确认 | — |
| [0x40ceb4](0x40ceb4.c) | \`FUN\_0040ceb4\` | 功能未能确认；可见对 fseek、fread 的调用。 | 未确认 | — |
| [0x40cf28](0x40cf28.c) | \`FUN\_0040cf28\` | 功能未能确认；可见对 fseek、ftell 的调用。 | 未确认 | — |
| [0x40d0a0](0x40d0a0.c) | \`FUN\_0040d0a0\` | 功能未能确认；可见对 sqlite3\_result\_text、sqlite3\_vtab\_nochange 的调用。 | 未确认 | 子程序不返回 |
| [0x40d374](0x40d374.c) | \`FUN\_0040d374\` | 功能未能确认；可见对 sqlite3\_result\_text、sqlite3\_result\_null 的调用。 | 未确认 | — |
| [0x40d4b8](0x40d4b8.c) | \`FUN\_0040d4b8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40d59c](0x40d59c.c) | \`FUN\_0040d59c\` | 功能未能确认；可见对 sqlite3\_malloc、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40d648](0x40d648.c) | \`FUN\_0040d648\` | 功能未能确认；函数体调用了 FUN\_0040d59c。 | 未确认 | — |
| [0x40d67c](0x40d67c.c) | \`FUN\_0040d67c\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40d7d8](0x40d7d8.c) | \`FUN\_0040d7d8\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x40d8ac](0x40d8ac.c) | \`FUN\_0040d8ac\` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 未确认 | 子程序不返回 |
| [0x40da98](0x40da98.c) | \`FUN\_0040da98\` | 功能未能确认；可见对 \_\_assert\_fail、sqlite3\_step 的调用。 | 未确认 | 子程序不返回 |
| [0x40db00](0x40db00.c) | \`FUN\_0040db00\` | 功能未能确认；可见对 sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x40dbf0](0x40dbf0.c) | \`FUN\_0040dbf0\` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40dc88](0x40dc88.c) | \`FUN\_0040dc88\` | 功能未能确认；可见对 sqlite3\_vtab\_collation 的调用。 | 未确认 | — |
| [0x40de58](0x40de58.c) | \`FUN\_0040de58\` | 功能未能确认；可见对 sqlite3\_stricmp、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40e04c](0x40e04c.c) | \`FUN\_0040e04c\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x40e154](0x40e154.c) | \`FUN\_0040e154\` | 功能未能确认；可见对 \_\_assert\_fail、sqlite3\_value\_type 的调用。 | 未确认 | 子程序不返回 |
| [0x40e26c](0x40e26c.c) | \`FUN\_0040e26c\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x40e5ac](0x40e5ac.c) | \`FUN\_0040e5ac\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40e6bc](0x40e6bc.c) | \`FUN\_0040e6bc\` | 功能未能确认；可见对 sqlite3\_user\_data、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40e790](0x40e790.c) | \`FUN\_0040e790\` | 功能未能确认；可见对 sqlite3\_exec 的调用。 | 未确认 | 移除不可达块 |
| [0x40e814](0x40e814.c) | \`FUN\_0040e814\` | 功能未能确认；可见对 sqlite3\_randomness、sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x40ea74](0x40ea74.c) | \`FUN\_0040ea74\` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 未确认 | — |
| [0x40eb70](0x40eb70.c) | \`FUN\_0040eb70\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x40ebb4](0x40ebb4.c) | \`FUN\_0040ebb4\` | 功能未能确认；可见对 sqlite3\_config、fputs 的调用。 | 未确认 | — |
| [0x40ebec](0x40ebec.c) | \`FUN\_0040ebec\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x40ec60](0x40ec60.c) | \`FUN\_0040ec60\` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x40ed10](0x40ed10.c) | \`FUN\_0040ed10\` | 功能未能确认；可见对 sqlite3\_db\_handle、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x40ed84](0x40ed84.c) | \`FUN\_0040ed84\` | 功能未能确认；可见对 sqlite3\_strglob 的调用。 | 未确认 | — |
| [0x40ede4](0x40ede4.c) | \`FUN\_0040ede4\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | — |
| [0x40eed0](0x40eed0.c) | \`FUN\_0040eed0\` | 功能未能确认；可见对 strstr、sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x40ef68](0x40ef68.c) | \`FUN\_0040ef68\` | 功能未能确认；可见对 fputs、fputc 的调用。 | 未确认 | — |
| [0x40f184](0x40f184.c) | \`FUN\_0040f184\` | 功能未能确认；可见对 getuid、getpwuid 的调用。 | 未确认 | — |
| [0x40f224](0x40f224.c) | \`FUN\_0040f224\` | 功能未能确认；可见对 unlink、sqlite3\_free 的调用。 | 未确认 | — |
| [0x40f26c](0x40f26c.c) | \`FUN\_0040f26c\` | 功能未能确认；可见对 sqlite3\_status64、sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x40f328](0x40f328.c) | \`FUN\_0040f328\` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_snprintf 的调用。 | 未确认 | — |
| [0x40f8ec](0x40f8ec.c) | \`FUN\_0040f8ec\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x40f9d8](0x40f9d8.c) | \`FUN\_0040f9d8\` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_mprintf 的调用。 | 未确认 | — |
| [0x40fdb4](0x40fdb4.c) | \`FUN\_0040fdb4\` | 功能未能确认；可见将 1 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x40fe70](0x40fe70.c) | \`FUN\_0040fe70\` | 功能未能确认；函数体调用了 FUN\_0040cf28、FUN\_0040f9d8。 | 未确认 | — |
| [0x40ff28](0x40ff28.c) | \`FUN\_0040ff28\` | 功能未能确认；可见对 \_\_assert\_fail、fopen64 的调用。 | 未确认 | 子程序不返回 |
| [0x40ffe0](0x40ffe0.c) | \`FUN\_0040ffe0\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_blob 的调用。 | 未确认 | 子程序不返回 |
| [0x410168](0x410168.c) | \`FUN\_00410168\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x410250](0x410250.c) | \`FUN\_00410250\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x410268](0x410268.c) | \`FUN\_00410268\` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 未确认 | — |
| [0x410280](0x410280.c) | \`FUN\_00410280\` | 功能未能确认；可见对 fprintf 的调用。 | 未确认 | — |
| [0x410390](0x410390.c) | \`FUN\_00410390\` | 功能未能确认；可见对 sqlite3\_free、fputs 的调用。 | 未确认 | — |
| [0x410428](0x410428.c) | \`FUN\_00410428\` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_finalize 的调用。 | 未确认 | — |
| [0x410480](0x410480.c) | \`FUN\_00410480\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x41053c](0x41053c.c) | \`FUN\_0041053c\` | 功能未能确认；可见对 sqlite3\_bind\_parameter\_index、sqlite3\_bind\_text 的调用。 | 未确认 | — |
| [0x410684](0x410684.c) | \`FUN\_00410684\` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 未确认 | 子程序不返回 |
| [0x410c28](0x410c28.c) | \`FUN\_00410c28\` | 功能未能确认；可见对 fputs、fputc 的调用。 | 未确认 | 子程序不返回 |
| [0x411af8](0x411af8.c) | \`FUN\_00411af8\` | 将调用转交给 FUN\_00410c28，不传入参数。 | 已注释 | — |
| [0x411b00](0x411b00.c) | \`FUN\_00411b00\` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_malloc64 的调用。 | 未确认 | — |
| [0x411c50](0x411c50.c) | \`FUN\_00411c50\` | 功能未能确认；可见对 sqlite3\_create\_function 的调用。 | 未确认 | — |
| [0x411d38](0x411d38.c) | \`FUN\_00411d38\` | 功能未能确认；可见对 sqlite3\_create\_function、sqlite3\_create\_module 的调用。 | 未确认 | — |
| [0x411e08](0x411e08.c) | \`FUN\_00411e08\` | 将调用转交给 sqlite3\_create\_module。 | 已注释 | — |
| [0x411e28](0x411e28.c) | \`FUN\_00411e28\` | 功能未能确认；可见对 sqlite3\_vfs\_find、sqlite3\_vfs\_register 的调用。 | 未确认 | — |
| [0x411e80](0x411e80.c) | \`FUN\_00411e80\` | 功能未能确认；可见对 sqlite3\_create\_function 的调用。 | 未确认 | — |
| [0x411efc](0x411efc.c) | \`FUN\_00411efc\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_text 的调用。 | 未确认 | — |
| [0x41210c](0x41210c.c) | \`FUN\_0041210c\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x412168](0x412168.c) | \`FUN\_00412168\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_sql 的调用。 | 未确认 | — |
| [0x4122a8](0x4122a8.c) | \`FUN\_004122a8\` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_text 的调用。 | 未确认 | 子程序不返回 |
| [0x412e10](0x412e10.c) | \`FUN\_00412e10\` | 功能未能确认。 | 未确认 | — |
| [0x412e2c](0x412e2c.c) | \`FUN\_00412e2c\` | 功能未能确认；根据 param\_3 分派处理分支。 | 未确认 | — |
| [0x412ea4](0x412ea4.c) | \`FUN\_00412ea4\` | 功能未能确认；可见对 sqlite3\_close、sqlite3\_free 的调用。 | 未确认 | — |
| [0x412f34](0x412f34.c) | \`FUN\_00412f34\` | 功能未能确认；可见对 sqlite3\_open、sqlite3\_db\_config 的调用。 | 未确认 | — |
| [0x4134a8](0x4134a8.c) | \`FUN\_004134a8\` | 功能未能确认；可见对 \_\_assert\_fail、fputs 的调用。 | 未确认 | 子程序不返回 |
| [0x413680](0x413680.c) | \`FUN\_00413680\` | 功能未能确认；可见对 sqlite3\_prepare\_v2、\_\_ctype\_b\_loc 的调用。 | 未确认 | 子程序不返回 |
| [0x4140bc](0x4140bc.c) | \`FUN\_004140bc\` | 功能未能确认；可见对 fopen64、sqlite3\_strlike 的调用。 | 未确认 | — |
| [0x414204](0x414204.c) | \`FUN\_00414204\` | 功能未能确认；可见对 sqlite3\_open\_v2、sqlite3\_open 的调用。 | 未确认 | 子程序不返回 |
| [0x414490](0x414490.c) | \`FUN\_00414490\` | 功能未能确认；可见对 getrusage、sqlite3\_changes 的调用。 | 未确认 | — |
| [0x41468c](0x41468c.c) | \`FUN\_0041468c\` | 功能未能确认；可见对 sqlite3\_close、sqlite3\_errmsg 的调用。 | 未确认 | — |
| [0x4146f0](0x4146f0.c) | \`FUN\_004146f0\` | 功能未能确认；可见对 memcpy、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x414fe0](0x414fe0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x414fe4](0x414fe4.c) | \`FUN\_00414fe4\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strncmp 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x41a080](0x41a080.c) | \`FUN\_0041a080\` | 功能未能确认；可见对 fflush、readline 的调用。 | 未确认 | 子程序不返回 |
| [0x41a558](0x41a558.c) | \`FUN\_0041a558\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x41a5e0](0x41a5e0.c) | \`FUN\_0041a5e0\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x41a5f0](0x41a5f0.c) | \`FUN\_0041a5f0\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x41a600](0x41a600.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x420cb4](0x420cb4.c) | \`FUN\_00420cb4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 未确认 | 坏指令控制流、坏指令截断 |
| [0x434000](0x434000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434008](0x434008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434010](0x434010.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vfs\_register\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434018](0x434018.c) | \`&lt;EXTERNAL&gt;::sqlite3\_limit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434020](0x434020.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434028](0x434028.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434030](0x434030.c) | \`&lt;EXTERNAL&gt;::sqlite3\_total\_changes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434038](0x434038.c) | \`&lt;EXTERNAL&gt;::stifle\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434040](0x434040.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434048](0x434048.c) | \`&lt;EXTERNAL&gt;::sqlite3\_initialize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434050](0x434050.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sql\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434058](0x434058.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434060](0x434060.c) | \`&lt;EXTERNAL&gt;::sqlite3\_busy\_timeout\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434068](0x434068.c) | \`&lt;EXTERNAL&gt;::raise\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434070](0x434070.c) | \`&lt;EXTERNAL&gt;::sqlite3\_libversion\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434078](0x434078.c) | \`&lt;EXTERNAL&gt;::compress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434088](0x434088.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_blob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434090](0x434090.c) | \`&lt;EXTERNAL&gt;::sqlite3\_create\_module\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434098](0x434098.c) | \`&lt;EXTERNAL&gt;::sqlite3\_strlike\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340a0](0x4340a0.c) | \`&lt;EXTERNAL&gt;::inflate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340a8](0x4340a8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_reset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340b0](0x4340b0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4340b8](0x4340b8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_user\_data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340c0](0x4340c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_config\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340c8](0x4340c8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_blob64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340d0](0x4340d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340d8](0x4340d8.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4340e0](0x4340e0.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4340e8](0x4340e8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_create\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340f0](0x4340f0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_exec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4340f8](0x4340f8.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434100](0x434100.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434108](0x434108.c) | \`&lt;EXTERNAL&gt;::rl\_completion\_matches\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434110](0x434110.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434118](0x434118.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434120](0x434120.c) | \`&lt;EXTERNAL&gt;::add\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434128](0x434128.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434130](0x434130.c) | \`&lt;EXTERNAL&gt;::crc32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434138](0x434138.c) | \`&lt;EXTERNAL&gt;::sqlite3\_trace\_v2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434140](0x434140.c) | \`&lt;EXTERNAL&gt;::sqlite3\_get\_autocommit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434148](0x434148.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434150](0x434150.c) | \`&lt;EXTERNAL&gt;::sqlite3\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434158](0x434158.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434160](0x434160.c) | \`&lt;EXTERNAL&gt;::write\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434168](0x434168.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434170](0x434170.c) | \`&lt;EXTERNAL&gt;::uncompress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434178](0x434178.c) | \`&lt;EXTERNAL&gt;::sqlite3\_stmt\_readonly\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434180](0x434180.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434188](0x434188.c) | \`&lt;EXTERNAL&gt;::sqlite3\_db\_handle\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434190](0x434190.c) | \`&lt;EXTERNAL&gt;::read\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434198](0x434198.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4341a0](0x4341a0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_keyword\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4341a8](0x4341a8.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4341b0](0x4341b0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4341b8](0x4341b8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4341c0](0x4341c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_interrupt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4341c8](0x4341c8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4341d0](0x4341d0.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4341d8](0x4341d8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4341e0](0x4341e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_test\_control\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4341e8](0x4341e8.c) | \`&lt;EXTERNAL&gt;::popen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4341f0](0x4341f0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_malloc64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4341f8](0x4341f8.c) | \`&lt;EXTERNAL&gt;::deflate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434200](0x434200.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434208](0x434208.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vfs\_find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434210](0x434210.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434218](0x434218.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434220](0x434220.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434228](0x434228.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434230](0x434230.c) | \`&lt;EXTERNAL&gt;::readline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434238](0x434238.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sourceid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434240](0x434240.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vtab\_collation\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434248](0x434248.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434250](0x434250.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_parameter\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434258](0x434258.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434260](0x434260.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434268](0x434268.c) | \`&lt;EXTERNAL&gt;::deflateInit2\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434270](0x434270.c) | \`&lt;EXTERNAL&gt;::sqlite3\_status64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434278](0x434278.c) | \`&lt;EXTERNAL&gt;::sqlite3\_errcode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434280](0x434280.c) | \`&lt;EXTERNAL&gt;::sqlite3\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434288](0x434288.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434290](0x434290.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434298](0x434298.c) | \`&lt;EXTERNAL&gt;::sqlite3\_errmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4342a0](0x4342a0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4342a8](0x4342a8.c) | \`&lt;EXTERNAL&gt;::rewind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4342b0](0x4342b0.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4342b8](0x4342b8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4342c0](0x4342c0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4342c8](0x4342c8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4342d0](0x4342d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_step\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4342d8](0x4342d8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_backup\_finish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4342e0](0x4342e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vtab\_on\_conflict\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4342e8](0x4342e8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_aggregate\_context\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4342f0](0x4342f0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4342f8](0x4342f8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434300](0x434300.c) | \`&lt;EXTERNAL&gt;::sqlite3\_enable\_load\_extension\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434308](0x434308.c) | \`&lt;EXTERNAL&gt;::sqlite3\_db\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434310](0x434310.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434318](0x434318.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434320](0x434320.c) | \`&lt;EXTERNAL&gt;::sqlite3\_overload\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434328](0x434328.c) | \`&lt;EXTERNAL&gt;::sqlite3\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434330](0x434330.c) | \`&lt;EXTERNAL&gt;::inflateEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434338](0x434338.c) | \`&lt;EXTERNAL&gt;::sqlite3\_snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434340](0x434340.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434348](0x434348.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434350](0x434350.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vtab\_nochange\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434358](0x434358.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434360](0x434360.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434368](0x434368.c) | \`&lt;EXTERNAL&gt;::sqlite3\_randomness\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434370](0x434370.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434378](0x434378.c) | \`&lt;EXTERNAL&gt;::getrusage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434380](0x434380.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434388](0x434388.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434390](0x434390.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434398](0x434398.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4343a0](0x4343a0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4343a8](0x4343a8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4343b0](0x4343b0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4343b8](0x4343b8.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4343c0](0x4343c0.c) | \`&lt;EXTERNAL&gt;::compressBound\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4343c8](0x4343c8.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4343d0](0x4343d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_null\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4343d8](0x4343d8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_extended\_errcode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4343e0](0x4343e0.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4343e8](0x4343e8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4343f0](0x4343f0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_context\_db\_handle\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4343f8](0x4343f8.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434400](0x434400.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434408](0x434408.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434410](0x434410.c) | \`&lt;EXTERNAL&gt;::symlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434418](0x434418.c) | \`&lt;EXTERNAL&gt;::sqlite3\_db\_config\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434420](0x434420.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_error\_code\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434428](0x434428.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434430](0x434430.c) | \`&lt;EXTERNAL&gt;::sqlite3\_stricmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434438](0x434438.c) | \`&lt;EXTERNAL&gt;::sqlite3\_vmprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434440](0x434440.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_decltype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434448](0x434448.c) | \`&lt;EXTERNAL&gt;::sqlite3\_changes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434450](0x434450.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434458](0x434458.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434460](0x434460.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434468](0x434468.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434470](0x434470.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_text64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434478](0x434478.c) | \`&lt;EXTERNAL&gt;::sqlite3\_declare\_vtab\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434480](0x434480.c) | \`&lt;EXTERNAL&gt;::sqlite3\_table\_column\_metadata\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434488](0x434488.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_blob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434490](0x434490.c) | \`&lt;EXTERNAL&gt;::sqlite3\_keyword\_check\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434498](0x434498.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4344a0](0x4344a0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_keyword\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344a8](0x4344a8.c) | \`&lt;EXTERNAL&gt;::inflateInit2\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344b0](0x4344b0.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4344b8](0x4344b8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_backup\_step\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344c0](0x4344c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344c8](0x4344c8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_set\_authorizer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344d0](0x4344d0.c) | \`&lt;EXTERNAL&gt;::utimes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4344d8](0x4344d8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344e0](0x4344e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_prepare\_v2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344e8](0x4344e8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_strglob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4344f0](0x4344f0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4344f8](0x4344f8.c) | \`&lt;EXTERNAL&gt;::zlibVersion\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434500](0x434500.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_blob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434508](0x434508.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434510](0x434510.c) | \`&lt;EXTERNAL&gt;::sqlite3\_file\_control\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434518](0x434518.c) | \`&lt;EXTERNAL&gt;::sqlite3\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434520](0x434520.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434528](0x434528.c) | \`&lt;EXTERNAL&gt;::sqlite3\_open\_v2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434530](0x434530.c) | \`&lt;EXTERNAL&gt;::sqlite3\_realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434538](0x434538.c) | \`&lt;EXTERNAL&gt;::sqlite3\_mprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434540](0x434540.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434548](0x434548.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_blob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434550](0x434550.c) | \`&lt;EXTERNAL&gt;::sqlite3\_backup\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434558](0x434558.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434560](0x434560.c) | \`&lt;EXTERNAL&gt;::pclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434568](0x434568.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_error\_nomem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434578](0x434578.c) | \`&lt;EXTERNAL&gt;::sqlite3\_value\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x434580](0x434580.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434588](0x434588.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434590](0x434590.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x434598](0x434598.c) | \`&lt;EXTERNAL&gt;::sqlite3\_strnicmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4345a0](0x4345a0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4345a8](0x4345a8.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4345b0](0x4345b0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4345b8](0x4345b8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_result\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4345c0](0x4345c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_stmt\_status\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4345c8](0x4345c8.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4345d0](0x4345d0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_load\_extension\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4345d8](0x4345d8.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4345e0](0x4345e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_realloc64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4345e8](0x4345e8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4345f0](0x4345f0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
