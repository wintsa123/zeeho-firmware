<!-- index_readmes.py -->

# monit · AArch64 · e165052f5560 函数索引

[上级组件](../README.md)

正文 775 · 未确认 872 · 截断正文 197 · 无正文 1 · 外部符号 394 · 控制流预警 609

地址分段：[0x40a310–0x4a70d8](#range-0) · [0x4a70e0–0x4a7648](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x40a310](0x40a310.c) | \`\_init\` | 调用 FUN\_0040ba50 并返回其结果。 | 已注释 | — |
| [0x40a330](0x40a330.c) | \`FUN\_0040a330\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x40a350](0x40a350.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x40a360](0x40a360.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 将调用转发给外部函数 getpwnam\_r。 | 外部符号 | 调用约定未知 |
| [0x40a370](0x40a370.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 将调用转发给外部函数 initgroups。 | 外部符号 | 调用约定未知 |
| [0x40a380](0x40a380.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x40a390](0x40a390.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 将调用转发给外部函数 pthread\_sigmask。 | 外部符号 | 调用约定未知 |
| [0x40a3a0](0x40a3a0.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 将调用转发给外部函数 gai\_strerror。 | 外部符号 | 调用约定未知 |
| [0x40a3b0](0x40a3b0.c) | \`&lt;EXTERNAL&gt;::getifaddrs\` | 将调用转发给外部函数 getifaddrs。 | 外部符号 | — |
| [0x40a3c0](0x40a3c0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x40a3d0](0x40a3d0.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40a3e0](0x40a3e0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x40a3f0](0x40a3f0.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x40a400](0x40a400.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x40a410](0x40a410.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x40a420](0x40a420.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x40a430](0x40a430.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40a440](0x40a440.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 将调用转发给外部函数 \_setjmp。 | 外部符号 | 调用约定未知 |
| [0x40a450](0x40a450.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x40a460](0x40a460.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x40a470](0x40a470.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x40a480](0x40a480.c) | \`&lt;EXTERNAL&gt;::getpgid\` | 将调用转发给外部函数 getpgid。 | 外部符号 | 调用约定未知 |
| [0x40a490](0x40a490.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x40a4a0](0x40a4a0.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x40a4b0](0x40a4b0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x40a4c0](0x40a4c0.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x40a4d0](0x40a4d0.c) | \`&lt;EXTERNAL&gt;::deflateBound\` | 将调用转发给外部函数 deflateBound。 | 外部符号 | — |
| [0x40a4e0](0x40a4e0.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 将调用转发给外部函数 sysinfo。 | 外部符号 | 调用约定未知 |
| [0x40a4f0](0x40a4f0.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x40a500](0x40a500.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x40a510](0x40a510.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x40a520](0x40a520.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x40a530](0x40a530.c) | \`&lt;EXTERNAL&gt;::getgrnam\` | 将调用转发给外部函数 getgrnam。 | 外部符号 | 调用约定未知 |
| [0x40a540](0x40a540.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x40a550](0x40a550.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x40a560](0x40a560.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x40a570](0x40a570.c) | \`&lt;EXTERNAL&gt;::getloadavg\` | 将调用转发给外部函数 getloadavg。 | 外部符号 | 调用约定未知 |
| [0x40a580](0x40a580.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x40a590](0x40a590.c) | \`&lt;EXTERNAL&gt;::closelog\` | 将调用转发给外部函数 closelog。 | 外部符号 | 调用约定未知 |
| [0x40a5a0](0x40a5a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x40a5b0](0x40a5b0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x40a5c0](0x40a5c0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x40a5d0](0x40a5d0.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 将调用转发给外部函数 setvbuf。 | 外部符号 | 调用约定未知 |
| [0x40a5e0](0x40a5e0.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x40a5f0](0x40a5f0.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 将调用转发给外部函数 getpwuid\_r。 | 外部符号 | 调用约定未知 |
| [0x40a600](0x40a600.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x40a610](0x40a610.c) | \`&lt;EXTERNAL&gt;::backtrace\` | 将调用转发给外部函数 backtrace。 | 外部符号 | — |
| [0x40a620](0x40a620.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x40a630](0x40a630.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x40a640](0x40a640.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x40a650](0x40a650.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 将调用转发给外部函数 ftruncate64。 | 外部符号 | 调用约定未知 |
| [0x40a660](0x40a660.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x40a670](0x40a670.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x40a680](0x40a680.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x40a690](0x40a690.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x40a6a0](0x40a6a0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x40a6b0](0x40a6b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x40a6c0](0x40a6c0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x40a6d0](0x40a6d0.c) | \`&lt;EXTERNAL&gt;::zError\` | 将调用转发给外部函数 zError。 | 外部符号 | — |
| [0x40a6e0](0x40a6e0.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x40a6f0](0x40a6f0.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x40a700](0x40a700.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x40a710](0x40a710.c) | \`&lt;EXTERNAL&gt;::deflate\` | 将调用转发给外部函数 deflate。 | 外部符号 | — |
| [0x40a720](0x40a720.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x40a730](0x40a730.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x40a740](0x40a740.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x40a750](0x40a750.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x40a760](0x40a760.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x40a770](0x40a770.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x40a780](0x40a780.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 将调用转发给外部函数 fgetc。 | 外部符号 | 调用约定未知 |
| [0x40a790](0x40a790.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x40a7a0](0x40a7a0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x40a7b0](0x40a7b0.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x40a7c0](0x40a7c0.c) | \`&lt;EXTERNAL&gt;::vfork\` | 将调用转发给外部函数 vfork。 | 外部符号 | 调用约定未知 |
| [0x40a7d0](0x40a7d0.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x40a7e0](0x40a7e0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x40a7f0](0x40a7f0.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x40a800](0x40a800.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 将调用转发给外部函数 \_IO\_getc。 | 外部符号 | 调用约定未知 |
| [0x40a810](0x40a810.c) | \`&lt;EXTERNAL&gt;::atof\` | 将调用转发给外部函数 atof。 | 外部符号 | 调用约定未知 |
| [0x40a820](0x40a820.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x40a830](0x40a830.c) | \`&lt;EXTERNAL&gt;::deflateInit2\_\` | 将调用转发给外部函数 deflateInit2\_。 | 外部符号 | — |
| [0x40a840](0x40a840.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 将调用转发给外部函数 pthread\_attr\_setdetachstate。 | 外部符号 | 调用约定未知 |
| [0x40a850](0x40a850.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x40a860](0x40a860.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 将调用转发给外部函数 setmntent。 | 外部符号 | — |
| [0x40a870](0x40a870.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 将调用转发给外部函数 endmntent。 | 外部符号 | — |
| [0x40a880](0x40a880.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x40a890](0x40a890.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 将调用转发给外部函数 gmtime。 | 外部符号 | 调用约定未知 |
| [0x40a8a0](0x40a8a0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x40a8b0](0x40a8b0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x40a8c0](0x40a8c0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 将调用转发给外部函数 \_\_ctype\_toupper\_loc。 | 外部符号 | 调用约定未知 |
| [0x40a8d0](0x40a8d0.c) | \`&lt;EXTERNAL&gt;::putenv\` | 将调用转发给外部函数 putenv。 | 外部符号 | 调用约定未知 |
| [0x40a8e0](0x40a8e0.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 将调用转发给外部函数 shutdown。 | 外部符号 | 调用约定未知 |
| [0x40a8f0](0x40a8f0.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x40a900](0x40a900.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x40a910](0x40a910.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x40a920](0x40a920.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x40a930](0x40a930.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x40a940](0x40a940.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x40a950](0x40a950.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x40a960](0x40a960.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x40a970](0x40a970.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x40a980](0x40a980.c) | \`&lt;EXTERNAL&gt;::mktime\` | 将调用转发给外部函数 mktime。 | 外部符号 | 调用约定未知 |
| [0x40a990](0x40a990.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x40a9a0](0x40a9a0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x40a9b0](0x40a9b0.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x40a9c0](0x40a9c0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40a9d0](0x40a9d0.c) | \`&lt;EXTERNAL&gt;::openlog\` | 将调用转发给外部函数 openlog。 | 外部符号 | 调用约定未知 |
| [0x40a9e0](0x40a9e0.c) | \`&lt;EXTERNAL&gt;::setgid\` | 将调用转发给外部函数 setgid。 | 外部符号 | 调用约定未知 |
| [0x40a9f0](0x40a9f0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x40aa00](0x40aa00.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x40aa10](0x40aa10.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x40aa20](0x40aa20.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x40aa30](0x40aa30.c) | \`&lt;EXTERNAL&gt;::freeifaddrs\` | 将调用转发给外部函数 freeifaddrs。 | 外部符号 | — |
| [0x40aa40](0x40aa40.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 将调用转发给外部函数 getopt\_long。 | 外部符号 | — |
| [0x40aa50](0x40aa50.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x40aa60](0x40aa60.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x40aa70](0x40aa70.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x40aa80](0x40aa80.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x40aa90](0x40aa90.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x40aaa0](0x40aaa0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x40aab0](0x40aab0.c) | \`&lt;EXTERNAL&gt;::statvfs64\` | 将调用转发给外部函数 statvfs64。 | 外部符号 | 调用约定未知 |
| [0x40aac0](0x40aac0.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x40aad0](0x40aad0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x40aae0](0x40aae0.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 将调用转发给外部函数 inet\_pton。 | 外部符号 | 调用约定未知 |
| [0x40aaf0](0x40aaf0.c) | \`&lt;EXTERNAL&gt;::getchar\` | 将调用转发给外部函数 getchar。 | 外部符号 | 调用约定未知 |
| [0x40ab00](0x40ab00.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x40ab10](0x40ab10.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x40ab20](0x40ab20.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 将调用转发给外部函数 deflateEnd。 | 外部符号 | — |
| [0x40ab30](0x40ab30.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x40ab40](0x40ab40.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x40ab50](0x40ab50.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x40ab60](0x40ab60.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x40ab70](0x40ab70.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x40ab80](0x40ab80.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x40ab90](0x40ab90.c) | \`&lt;EXTERNAL&gt;::execve\` | 将调用转发给外部函数 execve。 | 外部符号 | 调用约定未知 |
| [0x40aba0](0x40aba0.c) | \`&lt;EXTERNAL&gt;::globfree64\` | 将调用转发给外部函数 globfree64。 | 外部符号 | 调用约定未知 |
| [0x40abb0](0x40abb0.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x40abc0](0x40abc0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x40abd0](0x40abd0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x40abe0](0x40abe0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x40abf0](0x40abf0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x40ac00](0x40ac00.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x40ac10](0x40ac10.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x40ac20](0x40ac20.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x40ac30](0x40ac30.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x40ac40](0x40ac40.c) | \`&lt;EXTERNAL&gt;::crypt\` | 将调用转发给外部函数 crypt。 | 外部符号 | 调用约定未知 |
| [0x40ac50](0x40ac50.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x40ac60](0x40ac60.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x40ac70](0x40ac70.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x40ac80](0x40ac80.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x40ac90](0x40ac90.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x40aca0](0x40aca0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x40acb0](0x40acb0.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 将调用转发给外部函数 gethostname。 | 外部符号 | 调用约定未知 |
| [0x40acc0](0x40acc0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x40acd0](0x40acd0.c) | \`&lt;EXTERNAL&gt;::backtrace\_symbols\` | 将调用转发给外部函数 backtrace\_symbols。 | 外部符号 | — |
| [0x40ace0](0x40ace0.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 将调用转发给外部函数 inet\_aton。 | 外部符号 | 调用约定未知 |
| [0x40acf0](0x40acf0.c) | \`&lt;EXTERNAL&gt;::setsid\` | 将调用转发给外部函数 setsid。 | 外部符号 | 调用约定未知 |
| [0x40ad00](0x40ad00.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x40ad10](0x40ad10.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x40ad20](0x40ad20.c) | \`&lt;EXTERNAL&gt;::vsyslog\` | 将调用转发给外部函数 vsyslog。 | 外部符号 | 调用约定未知 |
| [0x40ad30](0x40ad30.c) | \`&lt;EXTERNAL&gt;::srandom\` | 将调用转发给外部函数 srandom。 | 外部符号 | 调用约定未知 |
| [0x40ad40](0x40ad40.c) | \`&lt;EXTERNAL&gt;::realpath\` | 将调用转发给外部函数 realpath。 | 外部符号 | 调用约定未知 |
| [0x40ad50](0x40ad50.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x40ad60](0x40ad60.c) | \`&lt;EXTERNAL&gt;::regexec\` | 将调用转发给外部函数 regexec。 | 外部符号 | 调用约定未知 |
| [0x40ad70](0x40ad70.c) | \`&lt;EXTERNAL&gt;::glob64\` | 将调用转发给外部函数 glob64。 | 外部符号 | 调用约定未知 |
| [0x40ad80](0x40ad80.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 将调用转发给外部函数 longjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40ad90](0x40ad90.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 将调用转发给外部函数 getmntent。 | 外部符号 | — |
| [0x40ada0](0x40ada0.c) | \`&lt;EXTERNAL&gt;::regfree\` | 将调用转发给外部函数 regfree。 | 外部符号 | 调用约定未知 |
| [0x40adb0](0x40adb0.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x40adc0](0x40adc0.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 将调用转发给外部函数 regcomp。 | 外部符号 | 调用约定未知 |
| [0x40add0](0x40add0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x40ade0](0x40ade0.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x40adf0](0x40adf0.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 将调用转发给外部函数 getrandom。 | 外部符号 | — |
| [0x40ae00](0x40ae00.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x40ae10](0x40ae10.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x40ae20](0x40ae20.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x40ae30](0x40ae30.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40ae40](0x40ae40.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x40ae50](0x40ae50.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x40ae60](0x40ae60.c) | \`&lt;EXTERNAL&gt;::regerror\` | 将调用转发给外部函数 regerror。 | 外部符号 | 调用约定未知 |
| [0x40ae70](0x40ae70.c) | \`&lt;EXTERNAL&gt;::uname\` | 将调用转发给外部函数 uname。 | 外部符号 | 调用约定未知 |
| [0x40ae80](0x40ae80.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x40ae90](0x40ae90.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x40aea0](0x40aea0.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 将调用转发给外部函数 getgrgid。 | 外部符号 | 调用约定未知 |
| [0x40aeb0](0x40aeb0.c) | \`&lt;EXTERNAL&gt;::chown\` | 将调用转发给外部函数 chown。 | 外部符号 | 调用约定未知 |
| [0x40aec0](0x40aec0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x40aed0](0x40aed0.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x40aee0](0x40aee0.c) | \`&lt;EXTERNAL&gt;::timegm\` | 将调用转发给外部函数 timegm。 | 外部符号 | 调用约定未知 |
| [0x40aef0](0x40aef0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x40af00](0x40af00.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x40af10](0x40af10.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x40af20](0x40af20.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 将调用转发给外部函数 getdtablesize。 | 外部符号 | 调用约定未知 |
| [0x40af30](0x40af30.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x40af40](0x40af40.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x40af50](0x40af50.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x40af60](0x40af60.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x40af70](0x40af70.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 将调用转发给外部函数 inet\_ntop。 | 外部符号 | 调用约定未知 |
| [0x40af80](0x40af80.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x40af90](0x40af90.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x40afa0](0x40afa0.c) | \`FUN\_0040afa0\` | 功能未能确认；可见调用方 yylex。 | 未确认 | — |
| [0x40b064](0x40b064.c) | \`FUN\_0040b064\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 子程序不返回 |
| [0x40b0b0](0x40b0b0.c) | \`\_FINI\_1\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x40b0c4](0x40b0c4.c) | \`\_FINI\_2\` | 功能未能确认；可见对 freeifaddrs 的调用。 | 未确认 | — |
| [0x40b0d8](0x40b0d8.c) | \`main\` | 功能未能确认；可见对 Bootstrap、Bootstrap\_setAbortHandler 的调用。 | 未确认 | 子程序不返回 |
| [0x40b94c](0x40b94c.c) | \`\_INIT\_1\` | 功能未能确认；可见将 0xffffffff 写入 DAT\_004a2990 的操作。 | 未确认 | — |
| [0x40b9d8](0x40b9d8.c) | \`\_INIT\_2\` | 功能未能确认；函数体调用了 FUN\_00448ed8。 | 未确认 | — |
| [0x40ba08](0x40ba08.c) | \`\_start\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x40ba50](0x40ba50.c) | \`FUN\_0040ba50\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x40ba68](0x40ba68.c) | \`FUN\_0040ba68\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40ba98](0x40ba98.c) | \`FUN\_0040ba98\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40bad0](0x40bad0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0040ba68。 | 未确认 | — |
| [0x40bb00](0x40bb00.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40bb04](0x40bb04.c) | \`FUN\_0040bb04\` | 功能未能确认；可见将 0 写入 DAT\_004a2280 的操作。 | 未确认 | — |
| [0x40bb2c](0x40bb2c.c) | \`FUN\_0040bb2c\` | 功能未能确认；可见将 0 写入 DAT\_004a22a9 的操作。 | 未确认 | — |
| [0x40bb48](0x40bb48.c) | \`FUN\_0040bb48\` | 功能未能确认；可见将 0x4000000008 写入 \_DAT\_004a2300 的操作。 | 未确认 | 全局起始猜测 |
| [0x40bb7c](0x40bb7c.c) | \`FUN\_0040bb7c\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x40bbe4](0x40bbe4.c) | \`FUN\_0040bbe4\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x40bd6c](0x40bd6c.c) | \`FUN\_0040bd6c\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40bde8](0x40bde8.c) | \`FUN\_0040bde8\` | 功能未能确认；可见将 0 写入 \_DAT\_004a23f8 的操作。 | 未确认 | 全局起始猜测 |
| [0x40be14](0x40be14.c) | \`FUN\_0040be14\` | 功能未能确认；可见调用方 yyparse。 | 未确认 | — |
| [0x40be78](0x40be78.c) | \`FUN\_0040be78\` | 功能未能确认；可见将 0 写入 DAT\_004a2430 的操作。 | 未确认 | 全局起始猜测 |
| [0x40beac](0x40beac.c) | \`FUN\_0040beac\` | 功能未能确认；可见将 0 写入 DAT\_004a2488 的操作。 | 未确认 | 全局起始猜测 |
| [0x40becc](0x40becc.c) | \`FUN\_0040becc\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x40bf38](0x40bf38.c) | \`FUN\_0040bf38\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | — |
| [0x40bf8c](0x40bf8c.c) | \`FUN\_0040bf8c\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | — |
| [0x40bfe4](0x40bfe4.c) | \`FUN\_0040bfe4\` | 功能未能确认；可见对 Str\_isEqual、Mem\_free 的调用。 | 未确认 | — |
| [0x40c078](0x40c078.c) | \`FUN\_0040c078\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40c110](0x40c110.c) | \`FUN\_0040c110\` | 功能未能确认；可见对 Mem\_calloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x40c1b8](0x40c1b8.c) | \`FUN\_0040c1b8\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c214](0x40c214.c) | \`FUN\_0040c214\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x40c2b8](0x40c2b8.c) | \`FUN\_0040c2b8\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c32c](0x40c32c.c) | \`FUN\_0040c32c\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c388](0x40c388.c) | \`FUN\_0040c388\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c3e8](0x40c3e8.c) | \`FUN\_0040c3e8\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40c690](0x40c690.c) | \`FUN\_0040c690\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c6e0](0x40c6e0.c) | \`FUN\_0040c6e0\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c734](0x40c734.c) | \`FUN\_0040c734\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c7b4](0x40c7b4.c) | \`FUN\_0040c7b4\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c848](0x40c848.c) | \`FUN\_0040c848\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x40c908](0x40c908.c) | \`FUN\_0040c908\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x40ca1c](0x40ca1c.c) | \`yyerror\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40cb18](0x40cb18.c) | \`FUN\_0040cb18\` | 功能未能确认；可见对 getuid、yyerror 的调用。 | 未确认 | — |
| [0x40cb64](0x40cb64.c) | \`FUN\_0040cb64\` | 功能未能确认；可见对 getuid、yyerror 的调用。 | 未确认 | — |
| [0x40cbb0](0x40cbb0.c) | \`yywarning\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40cc98](0x40cc98.c) | \`FUN\_0040cc98\` | 功能未能确认；可见对 List\_new、Str\_startsWith 的调用。 | 未确认 | 全局起始猜测 |
| [0x40cd1c](0x40cd1c.c) | \`FUN\_0040cd1c\` | 功能未能确认；可见对 yywarning、Mem\_calloc 的调用。 | 未确认 | — |
| [0x40cdc4](0x40cdc4.c) | \`yyerror2\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40cec0](0x40cec0.c) | \`FUN\_0040cec0\` | 功能未能确认；可见对 Str\_dup、Str\_isEqual 的调用。 | 未确认 | — |
| [0x40d080](0x40d080.c) | \`FUN\_0040d080\` | 功能未能确认；可见对 File\_exist、File\_isDirectory 的调用。 | 未确认 | — |
| [0x40d164](0x40d164.c) | \`FUN\_0040d164\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40d400](0x40d400.c) | \`FUN\_0040d400\` | 功能未能确认；可见对 getaddrinfo、memcpy 的调用。 | 未确认 | — |
| [0x40d4b8](0x40d4b8.c) | \`FUN\_0040d4b8\` | 功能未能确认；可见对 snprintf、strtol 的调用。 | 未确认 | — |
| [0x40d520](0x40d520.c) | \`FUN\_0040d520\` | 功能未能确认；可见对 getpwuid\_r、getpwnam\_r 的调用。 | 未确认 | — |
| [0x40d5b4](0x40d5b4.c) | \`FUN\_0040d5b4\` | 功能未能确认；可见对 getgrgid、getgrnam 的调用。 | 未确认 | — |
| [0x40d600](0x40d600.c) | \`FUN\_0040d600\` | 功能未能确认；可见对 yyerror、Mem\_calloc 的调用。 | 未确认 | — |
| [0x40d7f4](0x40d7f4.c) | \`FUN\_0040d7f4\` | 功能未能确认；可见对 Mem\_calloc、regcomp 的调用。 | 未确认 | 全局起始猜测 |
| [0x40d930](0x40d930.c) | \`FUN\_0040d930\` | 功能未能确认；可见对 yyerror2、Mem\_calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x40d9f4](0x40d9f4.c) | \`FUN\_0040d9f4\` | 功能未能确认；可见对 Mem\_calloc、File\_exist 的调用。 | 未确认 | — |
| [0x40dadc](0x40dadc.c) | \`FUN\_0040dadc\` | 功能未能确认；可见对 Mem\_calloc、Str\_dup 的调用。 | 未确认 | — |
| [0x40dc44](0x40dc44.c) | \`FUN\_0040dc44\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40de38](0x40de38.c) | \`FUN\_0040de38\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40df80](0x40df80.c) | \`yywarning2\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40e068](0x40e068.c) | \`FUN\_0040e068\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40e230](0x40e230.c) | \`FUN\_0040e230\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40e40c](0x40e40c.c) | \`FUN\_0040e40c\` | 功能未能确认；可见对 File\_exist、File\_isExecutable 的调用。 | 未确认 | — |
| [0x40e45c](0x40e45c.c) | \`FUN\_0040e45c\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x40e524](0x40e524.c) | \`FUN\_0040e524\` | 功能未能确认；可见对 Util\_getChecksum、snprintf 的调用。 | 未确认 | — |
| [0x40e6d4](0x40e6d4.c) | \`yyparse\` | 功能未能确认；可见对 fputs、memcpy 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x412c70](0x412c70.c) | \`parse\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x4132a8](0x4132a8.c) | \`FUN\_004132a8\` | 功能未能确认；可见调用方 yy\_switch\_to\_buffer。 | 未确认 | — |
| [0x4132e4](0x4132e4.c) | \`FUN\_004132e4\` | 功能未能确认；可见调用方 yylex。 | 未确认 | — |
| [0x413314](0x413314.c) | \`FUN\_00413314\` | 功能未能确认；可见对 Mem\_free、Str\_dup 的调用。 | 未确认 | — |
| [0x413380](0x413380.c) | \`FUN\_00413380\` | 功能未能确认；可见对 Str\_dup、Str\_unquote 的调用。 | 未确认 | — |
| [0x4133b0](0x4133b0.c) | \`FUN\_004133b0\` | 功能未能确认；可见调用方 yylex。 | 未确认 | — |
| [0x413478](0x413478.c) | \`FUN\_00413478\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x413520](0x413520.c) | \`yy\_switch\_to\_buffer\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x4135a0](0x4135a0.c) | \`yy\_delete\_buffer\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x413600](0x413600.c) | \`yy\_flush\_buffer\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x413654](0x413654.c) | \`FUN\_00413654\` | 功能未能确认；可见对 \_\_errno\_location、yy\_flush\_buffer 的调用。 | 未确认 | — |
| [0x4136ec](0x4136ec.c) | \`yy\_create\_buffer\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x413760](0x413760.c) | \`FUN\_00413760\` | 功能未能确认；可见对 \_\_errno\_location、glob64 的调用。 | 未确认 | 子程序不返回 |
| [0x413974](0x413974.c) | \`yyrestart\` | 功能未能确认；可见对 yy\_create\_buffer 的调用。 | 未确认 | — |
| [0x4139f8](0x4139f8.c) | \`yylex\` | 功能未能确认；可见对 yy\_create\_buffer、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x415214](0x415214.c) | \`yypush\_buffer\_state\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x415298](0x415298.c) | \`yypop\_buffer\_state\` | 功能未能确认；可见对 yy\_delete\_buffer 的调用。 | 未确认 | — |
| [0x41531c](0x41531c.c) | \`yy\_scan\_buffer\` | 功能未能确认；可见对 yy\_switch\_to\_buffer 的调用。 | 未确认 | — |
| [0x4153a8](0x4153a8.c) | \`yy\_scan\_bytes\` | 功能未能确认；可见对 yy\_scan\_buffer 的调用。 | 未确认 | — |
| [0x415434](0x415434.c) | \`yy\_scan\_string\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41545c](0x41545c.c) | \`yyget\_lineno\` | 功能未能确认。 | 未确认 | — |
| [0x415468](0x415468.c) | \`yyget\_in\` | 功能未能确认。 | 未确认 | — |
| [0x415474](0x415474.c) | \`yyget\_out\` | 功能未能确认。 | 未确认 | — |
| [0x415480](0x415480.c) | \`yyget\_leng\` | 功能未能确认。 | 未确认 | — |
| [0x41548c](0x41548c.c) | \`yyget\_text\` | 功能未能确认。 | 未确认 | — |
| [0x415498](0x415498.c) | \`yyset\_lineno\` | 功能未能确认。 | 未确认 | — |
| [0x4154a4](0x4154a4.c) | \`yyset\_in\` | 功能未能确认。 | 未确认 | — |
| [0x4154b0](0x4154b0.c) | \`yyset\_out\` | 功能未能确认。 | 未确认 | — |
| [0x4154bc](0x4154bc.c) | \`yyget\_debug\` | 功能未能确认。 | 未确认 | — |
| [0x4154c8](0x4154c8.c) | \`yyset\_debug\` | 功能未能确认。 | 未确认 | — |
| [0x4154d4](0x4154d4.c) | \`yylex\_destroy\` | 功能未能确认；可见对 yy\_delete\_buffer、yypop\_buffer\_state 的调用。 | 未确认 | — |
| [0x415564](0x415564.c) | \`yyalloc\` | 分配堆内存 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x415568](0x415568.c) | \`yyrealloc\` | 调整已分配内存的大小 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x41556c](0x41556c.c) | \`yyfree\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x4155c4](0x4155c4.c) | \`FUN\_004155c4\` | 功能未能确认；可见对 signal、Time\_now 的调用。 | 未确认 | 子程序不返回 |
| [0x4157e0](0x4157e0.c) | \`FUN\_004157e0\` | 功能未能确认；可见对 getopt\_long、getchar 的调用。 | 未确认 | 子程序不返回 |
| [0x415e60](0x415e60.c) | \`FUN\_00415e60\` | 功能未能确认；可见对 waitpid 的调用。 | 未确认 | — |
| [0x415e88](0x415e88.c) | \`FUN\_00415e88\` | 功能未能确认；可见对 set\_signal\_block、can\_http 的调用。 | 未确认 | 子程序不返回 |
| [0x416004](0x416004.c) | \`FUN\_00416004\` | 功能未能确认；可见对 State\_open、State\_restore 的调用。 | 未确认 | — |
| [0x416034](0x416034.c) | \`do\_wakeupcall\` | 功能未能确认；可见对 exist\_daemon、kill 的调用。 | 未确认 | — |
| [0x416080](0x416080.c) | \`interrupt\` | 功能未能确认。 | 未确认 | — |
| [0x4160a4](0x4160a4.c) | \`FUN\_004160a4\` | 功能未能确认；可见对 set\_signal\_block、LogInfo 的调用。 | 未确认 | 子程序不返回 |
| [0x4161cc](0x4161cc.c) | \`FUN\_004161cc\` | 功能未能确认；可见对 List\_length、pthread\_getspecific 的调用。 | 未确认 | — |
| [0x4166f4](0x4166f4.c) | \`FUN\_004166f4\` | 功能未能确认；可见对 Mem\_calloc、Str\_dup 的调用。 | 未确认 | 子程序不返回 |
| [0x416b54](0x416b54.c) | \`\_hasRecipient\` | 功能未能确认；可见对 Str\_isEqual 的调用。 | 未确认 | — |
| [0x416ba4](0x416ba4.c) | \`handle\_alert\` | 处理 alert。 | 已注释 | 子程序不返回 |
| [0x416cb0](0x416cb0.c) | \`FUN\_00416cb0\` | 功能未能确认；可见对 Time\_usleep、ProcessTree\_findProcess 的调用。 | 未确认 | — |
| [0x416d68](0x416d68.c) | \`FUN\_00416d68\` | 功能未能确认；可见对 Util\_monitorSet、Util\_getService 的调用。 | 未确认 | 子程序不返回 |
| [0x416de0](0x416de0.c) | \`FUN\_00416de0\` | 功能未能确认；可见对 Event\_post 的调用。 | 未确认 | — |
| [0x416e34](0x416e34.c) | \`FUN\_00416e34\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | 子程序不返回 |
| [0x4173dc](0x4173dc.c) | \`FUN\_004173dc\` | 功能未能确认；可见对 Util\_commandDescription、LogInfo 的调用。 | 未确认 | — |
| [0x41745c](0x41745c.c) | \`FUN\_0041745c\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4175e0](0x4175e0.c) | \`FUN\_004175e0\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x417904](0x417904.c) | \`FUN\_00417904\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x417a28](0x417a28.c) | \`FUN\_00417a28\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x417b74](0x417b74.c) | \`control\_service\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x417d14](0x417d14.c) | \`control\_service\_string\` | 功能未能确认；可见对 Util\_getAction、LogError 的调用。 | 未确认 | 子程序不返回 |
| [0x417dcc](0x417dcc.c) | \`daemonize\` | 功能未能确认；可见对 fork、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x417e4c](0x417e4c.c) | \`exist\_daemon\` | 功能未能确认；可见对 \_\_errno\_location、Util\_getPid 的调用。 | 未确认 | — |
| [0x417ea0](0x417ea0.c) | \`kill\_daemon\` | 功能未能确认；可见对 exist\_daemon、LogInfo 的调用。 | 未确认 | — |
| [0x417f38](0x417f38.c) | \`init\_env\` | 初始化 env。 | 已注释 | — |
| [0x418138](0x418138.c) | \`Event\_get\_description\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4181d0](0x4181d0.c) | \`Event\_get\_action\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41828c](0x41828c.c) | \`FUN\_0041828c\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x418504](0x418504.c) | \`FUN\_00418504\` | 功能未能确认；可见对 MMonit\_send、handle\_alert 的调用。 | 未确认 | 子程序不返回 |
| [0x4186b8](0x4186b8.c) | \`Event\_post\` | 功能未能确认；可见对 State\_dirty、Str\_vcat 的调用。 | 未确认 | 子程序不返回 |
| [0x418b84](0x418b84.c) | \`Event\_get\_action\_description\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x418bc8](0x418bc8.c) | \`Event\_queue\_process\` | 功能未能确认；可见对 opendir、\_\_errno\_location 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x4192c4](0x4192c4.c) | \`file\_init\` | 功能未能确认；可见对 getuid、snprintf 的调用。 | 未确认 | — |
| [0x4193b8](0x4193b8.c) | \`file\_finalize\` | 功能未能确认；可见对 Engine\_cleanup、unlink 的调用。 | 未确认 | — |
| [0x4193d4](0x4193d4.c) | \`file\_findControlFile\` | 功能未能确认；可见对 Mem\_calloc、snprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x419524](0x419524.c) | \`file\_createPidFile\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4195c8](0x4195c8.c) | \`file\_checkStat\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x4196f0](0x4196f0.c) | \`file\_checkQueueDirectory\` | 功能未能确认；可见对 mkdir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x41974c](0x41974c.c) | \`file\_checkQueueLimit\` | 功能未能确认；可见对 opendir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x419838](0x419838.c) | \`file\_writeQueue\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x419930](0x419930.c) | \`file\_readQueue\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x419ac4](0x419ac4.c) | \`file\_readProc\` | 功能未能确认；可见对 snprintf、open64 的调用。 | 未确认 | 子程序不返回 |
| [0x419c20](0x419c20.c) | \`FUN\_00419c20\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x419ce4](0x419ce4.c) | \`FUN\_00419ce4\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x419db0](0x419db0.c) | \`FUN\_00419db0\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x419ee0](0x419ee0.c) | \`FUN\_00419ee0\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x419f60](0x419f60.c) | \`FUN\_00419f60\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41a018](0x41a018.c) | \`FUN\_0041a018\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41a080](0x41a080.c) | \`FUN\_0041a080\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a128](0x41a128.c) | \`FUN\_0041a128\` | 功能未能确认；可见对 Mem\_free、regfree 的调用。 | 未确认 | — |
| [0x41a1d8](0x41a1d8.c) | \`gc\_mail\_list\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a2d4](0x41a2d4.c) | \`gccmd\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a390](0x41a390.c) | \`FUN\_0041a390\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a404](0x41a404.c) | \`FUN\_0041a404\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a474](0x41a474.c) | \`FUN\_0041a474\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a85c](0x41a85c.c) | \`FUN\_0041a85c\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a8e0](0x41a8e0.c) | \`FUN\_0041a8e0\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41a98c](0x41a98c.c) | \`FUN\_0041a98c\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41a9f4](0x41a9f4.c) | \`FUN\_0041a9f4\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41aa5c](0x41aa5c.c) | \`FUN\_0041aa5c\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41aac4](0x41aac4.c) | \`FUN\_0041aac4\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41ab2c](0x41ab2c.c) | \`FUN\_0041ab2c\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41ab90](0x41ab90.c) | \`FUN\_0041ab90\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41abf8](0x41abf8.c) | \`FUN\_0041abf8\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41ac60](0x41ac60.c) | \`FUN\_0041ac60\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41acc8](0x41acc8.c) | \`FUN\_0041acc8\` | 功能未能确认；可见对 Mem\_free、regfree 的调用。 | 未确认 | — |
| [0x41adb4](0x41adb4.c) | \`FUN\_0041adb4\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41ae1c](0x41ae1c.c) | \`FUN\_0041ae1c\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41ae70](0x41ae70.c) | \`FUN\_0041ae70\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41aed4](0x41aed4.c) | \`FUN\_0041aed4\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41af38](0x41af38.c) | \`FUN\_0041af38\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41af9c](0x41af9c.c) | \`FUN\_0041af9c\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41b000](0x41b000.c) | \`FUN\_0041b000\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x41b064](0x41b064.c) | \`FUN\_0041b064\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41b114](0x41b114.c) | \`gc\_event\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41b1b8](0x41b1b8.c) | \`FUN\_0041b1b8\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41b76c](0x41b76c.c) | \`gc\` | 功能未能确认；可见对 Engine\_destroyAllow、ProcessTree\_delete 的调用。 | 未确认 | — |
| [0x41b94c](0x41b94c.c) | \`FUN\_0041b94c\` | 功能未能确认；可见对 set\_signal\_block、Engine\_start 的调用。 | 未确认 | — |
| [0x41b968](0x41b968.c) | \`can\_http\` | 功能未能确认；可见对 Engine\_hasAllow、LogError 的调用。 | 未确认 | — |
| [0x41b9f0](0x41b9f0.c) | \`monit\_http\` | 功能未能确认；可见对 LogDebug、pthread\_create 的调用。 | 未确认 | — |
| [0x41bb88](0x41bb88.c) | \`LogDebug\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41bcdc](0x41bcdc.c) | \`FUN\_0041bcdc\` | 功能未能确认；可见对 backtrace、backtrace\_symbols 的调用。 | 未确认 | — |
| [0x41bcf4](0x41bcf4.c) | \`LogCritical\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41bd98](0x41bd98.c) | \`FUN\_0041bd98\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41bf68](0x41bf68.c) | \`vLogAbortHandler\` | 功能未能确认；可见对 LogCritical、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x41bfcc](0x41bfcc.c) | \`LogWarning\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c06c](0x41c06c.c) | \`vLogWarning\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c0c4](0x41c0c4.c) | \`LogNotice\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c164](0x41c164.c) | \`vLogNotice\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c1bc](0x41c1bc.c) | \`LogInfo\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c25c](0x41c25c.c) | \`vLogInfo\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c2b4](0x41c2b4.c) | \`LogEmergency\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c358](0x41c358.c) | \`vLogEmergency\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c3b4](0x41c3b4.c) | \`LogAlert\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c458](0x41c458.c) | \`vLogAlert\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c4b4](0x41c4b4.c) | \`vLogCritical\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c510](0x41c510.c) | \`LogError\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c5b4](0x41c5b4.c) | \`log\_init\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x41c664](0x41c664.c) | \`log\_close\` | 功能未能确认；可见对 closelog、fclose 的调用。 | 未确认 | — |
| [0x41c6d0](0x41c6d0.c) | \`vLogError\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c72c](0x41c72c.c) | \`vLogDebug\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41c790](0x41c790.c) | \`FUN\_0041c790\` | 功能未能确认；可见调用方 md5\_append。 | 未确认 | — |
| [0x41d1a8](0x41d1a8.c) | \`md5\_init\` | 功能未能确认。 | 未确认 | — |
| [0x41d1d4](0x41d1d4.c) | \`md5\_append\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41d2dc](0x41d2dc.c) | \`md5\_finish\` | 功能未能确认；可见对 md5\_append 的调用。 | 未确认 | — |
| [0x41d388](0x41d388.c) | \`FUN\_0041d388\` | 功能未能确认；可见调用方 md5\_crypt。 | 未确认 | — |
| [0x41d3b4](0x41d3b4.c) | \`md5\_crypt\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x41d70c](0x41d70c.c) | \`FUN\_0041d70c\` | 功能未能确认；可见对 vLogWarning、vLogError 的调用。 | 未确认 | — |
| [0x41d794](0x41d794.c) | \`FUN\_0041d794\` | 功能未能确认；可见对 Net\_canRead、Time\_micro 的调用。 | 未确认 | — |
| [0x41da28](0x41da28.c) | \`FUN\_0041da28\` | 功能未能确认；可见对 sendto、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x41dbc0](0x41dbc0.c) | \`create\_server\_socket\_tcp\` | 创建 server\_socket\_tcp。 | 已注释 | — |
| [0x41dec8](0x41dec8.c) | \`create\_server\_socket\_unix\` | 创建 server\_socket\_unix。 | 已注释 | — |
| [0x41e064](0x41e064.c) | \`icmp\_echo\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41e378](0x41e378.c) | \`FUN\_0041e378\` | 功能未能确认；可见调用方 sha1\_append。 | 未确认 | — |
| [0x41f39c](0x41f39c.c) | \`sha1\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x41f3d8](0x41f3d8.c) | \`sha1\_append\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41f4ac](0x41f4ac.c) | \`sha1\_finish\` | 功能未能确认；可见对 sha1\_append 的调用。 | 未确认 | — |
| [0x41f5a4](0x41f5a4.c) | \`signal\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x41f5fc](0x41f5fc.c) | \`set\_signal\_block\` | 设置 signal\_block。 | 已注释 | — |
| [0x41f654](0x41f654.c) | \`FUN\_0041f654\` | 将调用转交给 Exception\_throw。 | 已注释 | — |
| [0x41f67c](0x41f67c.c) | \`FUN\_0041f67c\` | 功能未能确认；可见对 connect、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x41f7a4](0x41f7a4.c) | \`FUN\_0041f7a4\` | 功能未能确认；可见对 \_\_errno\_location、snprintf 的调用。 | 未确认 | — |
| [0x41f884](0x41f884.c) | \`\_getPort\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x41f8a8](0x41f8a8.c) | \`\_resolve\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41f9a4](0x41f9a4.c) | \`Socket\_createUnix\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41fbc8](0x41fbc8.c) | \`Socket\_createAccepted\` | 功能未能确认；可见对 Mem\_calloc、inet\_ntop 的调用。 | 未确认 | 子程序不返回 |
| [0x41fcb4](0x41fcb4.c) | \`Socket\_free\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x41fde4](0x41fde4.c) | \`FUN\_0041fde4\` | 功能未能确认；可见对 Socket\_createUnix、Exception\_throw 的调用。 | 未确认 | — |
| [0x41ff2c](0x41ff2c.c) | \`\_createIpSocket\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420244](0x420244.c) | \`Socket\_create\` | 功能未能确认；可见对 \_resolve、pthread\_getspecific 的调用。 | 未确认 | 子程序不返回 |
| [0x420410](0x420410.c) | \`Socket\_new\` | 将调用转交给 Socket\_create，不传入参数。 | 已注释 | — |
| [0x420440](0x420440.c) | \`FUN\_00420440\` | 功能未能确认；可见对 \_resolve、Exception\_throw 的调用。 | 未确认 | — |
| [0x4207e4](0x4207e4.c) | \`Socket\_setTimeout\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420814](0x420814.c) | \`Socket\_getTimeout\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420844](0x420844.c) | \`Socket\_isSecure\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420874](0x420874.c) | \`Socket\_getSocket\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4208a4](0x4208a4.c) | \`Socket\_getType\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4208d4](0x4208d4.c) | \`Socket\_getPort\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420904](0x420904.c) | \`Socket\_getRemotePort\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420934](0x420934.c) | \`Socket\_getRemoteHost\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420964](0x420964.c) | \`Socket\_getLocalPort\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4209c0](0x4209c0.c) | \`Socket\_getLocalHost\` | 功能未能确认；可见对 getsockname、getnameinfo 的调用。 | 未确认 | 子程序不返回 |
| [0x420ac8](0x420ac8.c) | \`Socket\_test\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420c48](0x420c48.c) | \`Socket\_enableSsl\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x420c54](0x420c54.c) | \`Socket\_write\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420ce0](0x420ce0.c) | \`Socket\_print\` | 功能未能确认；可见对 Str\_vcat、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x420de0](0x420de0.c) | \`Socket\_readByte\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420e84](0x420e84.c) | \`Socket\_read\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420ef8](0x420ef8.c) | \`Socket\_readLine\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x420f80](0x420f80.c) | \`spawn\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42145c](0x42145c.c) | \`FUN\_0042145c\` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x12 处的操作。 | 未确认 | — |
| [0x4214b0](0x4214b0.c) | \`FUN\_004214b0\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x421510](0x421510.c) | \`FUN\_00421510\` | 功能未能确认；可见调用方 State\_restore。 | 未确认 | — |
| [0x421528](0x421528.c) | \`FUN\_00421528\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x42154c](0x42154c.c) | \`State\_close\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4215b8](0x4215b8.c) | \`FUN\_004215b8\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x4215d4](0x4215d4.c) | \`State\_open\` | 功能未能确认；可见对 State\_close、open64 的调用。 | 未确认 | — |
| [0x421654](0x421654.c) | \`State\_save\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | — |
| [0x421a6c](0x421a6c.c) | \`State\_dirty\` | 将 1 写入 DAT\_004a2988。 | 已注释 | — |
| [0x421a7c](0x421a7c.c) | \`State\_saveIfDirty\` | 功能未能确认；可见对 State\_save 的调用。 | 未确认 | — |
| [0x421a90](0x421a90.c) | \`State\_restore\` | 功能未能确认；可见对 lseek64、pthread\_getspecific 的调用。 | 未确认 | — |
| [0x42219c](0x42219c.c) | \`FUN\_0042219c\` | 功能未能确认；可见调用方 Util\_printRunList。 | 未确认 | — |
| [0x4221b8](0x4221b8.c) | \`FUN\_004221b8\` | 功能未能确认；可见调用方 Util\_handleEscapes。 | 未确认 | — |
| [0x422204](0x422204.c) | \`FUN\_00422204\` | 功能未能确认；可见对 putchar 的调用。 | 未确认 | — |
| [0x42242c](0x42242c.c) | \`FUN\_0042242c\` | 功能未能确认；可见对 Statistics\_reset 的调用。 | 未确认 | — |
| [0x422450](0x422450.c) | \`Util\_countWords\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4224b4](0x4224b4.c) | \`Util\_replaceString\` | 功能未能确认；可见对 Util\_countWords、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x42263c](0x42263c.c) | \`Util\_handleEscapes\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42275c](0x42275c.c) | \`Util\_handle0Escapes\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4227f8](0x4227f8.c) | \`Util\_digest2Bytes\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x422884](0x422884.c) | \`Util\_getStreamDigests\` | 功能未能确认；可见对 md5\_init、sha1\_init 的调用。 | 未确认 | — |
| [0x4229cc](0x4229cc.c) | \`Util\_printHash\` | 功能未能确认；可见对 fopen64、Util\_getStreamDigests 的调用。 | 未确认 | 子程序不返回 |
| [0x422ab8](0x422ab8.c) | \`Util\_getChecksum\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x422c6c](0x422c6c.c) | \`Util\_hmacMD5\` | 功能未能确认；可见对 md5\_init、md5\_append 的调用。 | 未确认 | — |
| [0x422dd4](0x422dd4.c) | \`Util\_getService\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x422e3c](0x422e3c.c) | \`Util\_getNumberOfServices\` | 功能未能确认。 | 未确认 | — |
| [0x422e5c](0x422e5c.c) | \`Util\_existService\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x422e98](0x422e98.c) | \`Util\_printRunList\` | 功能未能确认；可见对 Str\_bytes2str、Str\_time2str 的调用。 | 未确认 | — |
| [0x4235fc](0x4235fc.c) | \`Util\_getToken\` | 功能未能确认；可见对 System\_random、md5\_init 的调用。 | 未确认 | — |
| [0x423664](0x423664.c) | \`Util\_monitId\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4237e0](0x4237e0.c) | \`Util\_getPid\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x423928](0x423928.c) | \`Util\_isurlsafe\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x423988](0x423988.c) | \`Util\_urlEncode\` | 功能未能确认；可见对 Mem\_alloc 的调用。 | 未确认 | — |
| [0x423a7c](0x423a7c.c) | \`Util\_urlDecode\` | 功能未能确认；函数体调用了 FUN\_004221b8。 | 未确认 | — |
| [0x423b58](0x423b58.c) | \`Util\_getBasicAuthHeader\` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 未确认 | — |
| [0x423c30](0x423c30.c) | \`Util\_redirectStdFds\` | 功能未能确认；可见对 close、open64 的调用。 | 未确认 | — |
| [0x423cb4](0x423cb4.c) | \`Util\_closeFds\` | 功能未能确认；可见对 System\_getDescriptorsGuarded、close 的调用。 | 未确认 | — |
| [0x423cf8](0x423cf8.c) | \`Util\_getUserCredentials\` | 功能未能确认；可见对 Str\_isEqual 的调用。 | 未确认 | — |
| [0x423d44](0x423d44.c) | \`Util\_checkCredentials\` | 功能未能确认；可见对 Util\_getUserCredentials、snprintf 的调用。 | 未确认 | — |
| [0x423e98](0x423e98.c) | \`Util\_resetInfo\` | 功能未能确认；可见对 Statistics\_reset、Link\_reset 的调用。 | 未确认 | — |
| [0x42400c](0x42400c.c) | \`Util\_hasServiceStatus\` | 功能未能确认。 | 未确认 | — |
| [0x424030](0x424030.c) | \`Util\_getHTTPHostHeader\` | 功能未能确认；可见对 Socket\_getRemotePort、Socket\_getRemoteHost 的调用。 | 未确认 | — |
| [0x42410c](0x42410c.c) | \`Util\_evalQExpression\` | 功能未能确认；可见对 LogError 的调用。 | 未确认 | — |
| [0x424198](0x424198.c) | \`Util\_evalDoubleQExpression\` | 功能未能确认；可见对 LogError 的调用。 | 未确认 | — |
| [0x424224](0x424224.c) | \`Util\_monitorSet\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42427c](0x42427c.c) | \`Util\_monitorUnset\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x424304](0x424304.c) | \`Util\_getAction\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x424380](0x424380.c) | \`Util\_printAction\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x4244a0](0x4244a0.c) | \`Util\_printEventratio\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x424500](0x424500.c) | \`Util\_printRule\` | 功能未能确认；可见对 StringBuffer\_vappend、StringBuffer\_append 的调用。 | 未确认 | 子程序不返回 |
| [0x42466c](0x42466c.c) | \`Util\_portIpDescription\` | 功能未能确认。 | 未确认 | — |
| [0x4246a0](0x4246a0.c) | \`Util\_portTypeDescription\` | 功能未能确认。 | 未确认 | — |
| [0x4246d4](0x4246d4.c) | \`Util\_portRequestDescription\` | 功能未能确认。 | 未确认 | — |
| [0x424714](0x424714.c) | \`Util\_portDescription\` | 功能未能确认；可见对 Util\_portRequestDescription、Util\_portTypeDescription 的调用。 | 未确认 | — |
| [0x4247dc](0x4247dc.c) | \`Util\_commandDescription\` | 功能未能确认；可见对 snprintf、strcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x4248c4](0x4248c4.c) | \`Util\_timestr\` | 功能未能确认。 | 未确认 | — |
| [0x4249b4](0x4249b4.c) | \`Util\_printService\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42629c](0x42629c.c) | \`Util\_printServiceList\` | 功能未能确认；可见对 Util\_printService 的调用。 | 未确认 | — |
| [0x4262fc](0x4262fc.c) | \`FUN\_004262fc\` | 功能未能确认；可见对 control\_service、Event\_post 的调用。 | 未确认 | — |
| [0x4263a0](0x4263a0.c) | \`FUN\_004263a0\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x426498](0x426498.c) | \`FUN\_00426498\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x426648](0x426648.c) | \`FUN\_00426648\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x426c60](0x426c60.c) | \`FUN\_00426c60\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4273f4](0x4273f4.c) | \`FUN\_004273f4\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | 子程序不返回 |
| [0x4276f4](0x4276f4.c) | \`FUN\_004276f4\` | 功能未能确认；可见对 Time\_now、Util\_evalQExpression 的调用。 | 未确认 | — |
| [0x4278e4](0x4278e4.c) | \`FUN\_004278e4\` | 功能未能确认；可见对 InputStream\_setTimeout、InputStream\_readBytes 的调用。 | 未确认 | — |
| [0x427974](0x427974.c) | \`FUN\_00427974\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x427a04](0x427a04.c) | \`FUN\_00427a04\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x427a94](0x427a94.c) | \`FUN\_00427a94\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x427b74](0x427b74.c) | \`FUN\_00427b74\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x427c84](0x427c84.c) | \`validate\` | 功能未能确认；可见对 Event\_queue\_process、update\_system\_info 的调用。 | 未确认 | — |
| [0x427e44](0x427e44.c) | \`check\_process\` | 检查 process。 | 已注释 | 子程序不返回 |
| [0x428410](0x428410.c) | \`check\_filesystem\` | 检查 filesystem。 | 已注释 | 子程序不返回 |
| [0x428ea0](0x428ea0.c) | \`check\_file\` | 检查 file。 | 已注释 | 子程序不返回 |
| [0x429838](0x429838.c) | \`check\_directory\` | 检查 directory。 | 已注释 | 子程序不返回 |
| [0x429a58](0x429a58.c) | \`check\_fifo\` | 检查 fifo。 | 已注释 | 子程序不返回 |
| [0x429c78](0x429c78.c) | \`check\_program\` | 检查 program。 | 已注释 | 子程序不返回 |
| [0x42a004](0x42a004.c) | \`check\_remote\_host\` | 检查 remote\_host。 | 已注释 | 子程序不返回 |
| [0x42a19c](0x42a19c.c) | \`check\_system\` | 检查 system。 | 已注释 | 子程序不返回 |
| [0x42a234](0x42a234.c) | \`check\_net\` | 检查 net。 | 已注释 | — |
| [0x42acf4](0x42acf4.c) | \`filesystem\_usage\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42af78](0x42af78.c) | \`FUN\_0042af78\` | 调用 Str\_isEqual 并返回其结果。 | 已注释 | — |
| [0x42b838](0x42b838.c) | \`FUN\_0042b838\` | 功能未能确认；可见对 setmntent、LogError 的调用。 | 未确认 | — |
| [0x42bb1c](0x42bb1c.c) | \`FUN\_0042bb1c\` | 功能未能确认；可见对 open64、poll 的调用。 | 未确认 | — |
| [0x42bc88](0x42bc88.c) | \`FUN\_0042bc88\` | 功能未能确认；可见对 statvfs64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x42bd20](0x42bd20.c) | \`Filesystem\_getByMountpoint\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42bd74](0x42bd74.c) | \`Filesystem\_getByDevice\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42bdc8](0x42bdc8.c) | \`FUN\_0042bdc8\` | 功能未能确认；检查条件 param\_1 &lt; 0x1a。 | 未确认 | — |
| [0x42be14](0x42be14.c) | \`FUN\_0042be14\` | 功能未能确认；可见调用方 decode\_base64。 | 未确认 | — |
| [0x42be6c](0x42be6c.c) | \`encode\_base64\` | 功能未能确认；可见对 strlen、Mem\_calloc 的调用。 | 未确认 | — |
| [0x42bf98](0x42bf98.c) | \`decode\_base64\` | 功能未能确认；可见对 strlen、Mem\_calloc 的调用。 | 未确认 | — |
| [0x42c144](0x42c144.c) | \`FUN\_0042c144\` | 功能未能确认；可见对 set\_content\_type、get\_parameter 的调用。 | 未确认 | — |
| [0x42c3f0](0x42c3f0.c) | \`FUN\_0042c3f0\` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc、StringBuffer\_append 的调用。 | 未确认 | — |
| [0x42c66c](0x42c66c.c) | \`FUN\_0042c66c\` | 功能未能确认；可见对 Statistics\_initialized、Statistics\_deltaNormalize 的调用。 | 未确认 | — |
| [0x42c830](0x42c830.c) | \`FUN\_0042c830\` | 功能未能确认；可见对 Util\_getUserCredentials 的调用。 | 未确认 | — |
| [0x42c860](0x42c860.c) | \`FUN\_0042c860\` | 将调用转交给 StringBuffer\_append。 | 已注释 | — |
| [0x42c888](0x42c888.c) | \`FUN\_0042c888\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x42cc1c](0x42cc1c.c) | \`FUN\_0042cc1c\` | 功能未能确认；可见对 exist\_daemon、StringBuffer\_append 的调用。 | 未确认 | — |
| [0x42d3c0](0x42d3c0.c) | \`FUN\_0042d3c0\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x42d490](0x42d490.c) | \`FUN\_0042d490\` | 功能未能确认；可见对 Util\_hasServiceStatus、Str\_bytes2str 的调用。 | 未确认 | — |
| [0x42ec30](0x42ec30.c) | \`FUN\_0042ec30\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x42ecb4](0x42ecb4.c) | \`FUN\_0042ecb4\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42ed88](0x42ed88.c) | \`FUN\_0042ed88\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x42ef28](0x42ef28.c) | \`FUN\_0042ef28\` | 功能未能确认；可见对 StringBuffer\_append、Util\_hasServiceStatus 的调用。 | 未确认 | — |
| [0x42f19c](0x42f19c.c) | \`FUN\_0042f19c\` | 功能未能确认；可见对 Box\_setColumn、Box\_printRow 的调用。 | 未确认 | — |
| [0x42f238](0x42f238.c) | \`FUN\_0042f238\` | 功能未能确认；函数体调用了 FUN\_0042f19c。 | 未确认 | — |
| [0x42f298](0x42f298.c) | \`FUN\_0042f298\` | 功能未能确认；可见对 set\_content\_type、getpid 的调用。 | 未确认 | — |
| [0x42f538](0x42f538.c) | \`FUN\_0042f538\` | 功能未能确认；可见对 StringBuffer\_append、Util\_hasServiceStatus 的调用。 | 未确认 | — |
| [0x42f798](0x42f798.c) | \`FUN\_0042f798\` | 功能未能确认；可见对 StringBuffer\_append、Util\_hasServiceStatus 的调用。 | 未确认 | — |
| [0x42fbe8](0x42fbe8.c) | \`FUN\_0042fbe8\` | 功能未能确认；可见对 StringBuffer\_append、Util\_hasServiceStatus 的调用。 | 未确认 | — |
| [0x42fdf4](0x42fdf4.c) | \`FUN\_0042fdf4\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x42ff0c](0x42ff0c.c) | \`FUN\_0042ff0c\` | 功能未能确认；可见对 get\_parameter、Str\_startsWith 的调用。 | 未确认 | — |
| [0x430148](0x430148.c) | \`FUN\_00430148\` | 功能未能确认；可见对 send\_error、StringBuffer\_append 的调用。 | 未确认 | — |
| [0x4302c4](0x4302c4.c) | \`FUN\_004302c4\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x431ca4](0x431ca4.c) | \`FUN\_00431ca4\` | 功能未能确认；可见对 set\_content\_type、strncasecmp 的调用。 | 未确认 | — |
| [0x43218c](0x43218c.c) | \`FUN\_0043218c\` | 功能未能确认；可见对 set\_content\_type、strncasecmp 的调用。 | 未确认 | 子程序不返回 |
| [0x432d20](0x432d20.c) | \`init\_service\` | 初始化 service。 | 已注释 | — |
| [0x432d34](0x432d34.c) | \`FUN\_00432d34\` | 功能未能确认；可见对 Util\_urlEncode、StringBuffer\_length 的调用。 | 未确认 | — |
| [0x432dbc](0x432dbc.c) | \`FUN\_00432dbc\` | 功能未能确认；可见对 exist\_daemon、LogError 的调用。 | 未确认 | 移除不可达块 |
| [0x433360](0x433360.c) | \`HttpClient\_action\` | 功能未能确认；可见对 Util\_getAction、LogError 的调用。 | 未确认 | 子程序不返回 |
| [0x433440](0x433440.c) | \`HttpClient\_report\` | 功能未能确认；可见对 StringBuffer\_create、StringBuffer\_free 的调用。 | 未确认 | — |
| [0x4334a8](0x4334a8.c) | \`HttpClient\_status\` | 功能未能确认；可见对 StringBuffer\_create、StringBuffer\_free 的调用。 | 未确认 | — |
| [0x433534](0x433534.c) | \`HttpClient\_summary\` | 功能未能确认；可见对 StringBuffer\_create、StringBuffer\_free 的调用。 | 未确认 | — |
| [0x4335c0](0x4335c0.c) | \`FUN\_004335c0\` | 功能未能确认；可见对 create\_server\_socket\_tcp 的调用。 | 未确认 | — |
| [0x433674](0x433674.c) | \`FUN\_00433674\` | 功能未能确认；可见对 Str\_sub、inet\_ntop 的调用。 | 未确认 | — |
| [0x4337b8](0x4337b8.c) | \`FUN\_004337b8\` | 功能未能确认；可见对 strncpy、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x433ab8](0x433ab8.c) | \`Engine\_stop\` | 将 1 写入 DAT\_004a2ba8。 | 已注释 | — |
| [0x433acc](0x433acc.c) | \`Engine\_cleanup\` | 功能未能确认；可见对 unlink 的调用。 | 未确认 | — |
| [0x433af0](0x433af0.c) | \`Engine\_start\` | 功能未能确认；可见对 Engine\_cleanup、init\_service 的调用。 | 未确认 | — |
| [0x433f24](0x433f24.c) | \`Engine\_addAllow\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x434040](0x434040.c) | \`Engine\_hasAllow\` | 返回表达式 DAT\_004a2ba0 != 0 的值。 | 已注释 | — |
| [0x434054](0x434054.c) | \`Engine\_destroyAllow\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x4340c0](0x4340c0.c) | \`FUN\_004340c0\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x43415c](0x43415c.c) | \`FUN\_0043415c\` | 功能未能确认；可见对 StringBuffer\_append、Statistics\_initialized 的调用。 | 未确认 | — |
| [0x434224](0x434224.c) | \`status\_xml\` | 功能未能确认；可见对 StringBuffer\_append、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x434db0](0x434db0.c) | \`FUN\_00434db0\` | 功能未能确认。 | 未确认 | — |
| [0x434dd0](0x434dd0.c) | \`FUN\_00434dd0\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x434e50](0x434e50.c) | \`FUN\_00434e50\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x434f34](0x434f34.c) | \`FUN\_00434f34\` | 功能未能确认；可见对 time、gmtime 的调用。 | 未确认 | — |
| [0x434f84](0x434f84.c) | \`FUN\_00434f84\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x434fdc](0x434fdc.c) | \`add\_Impl\` | 添加 Impl。 | 已注释 | — |
| [0x434ff0](0x434ff0.c) | \`Processor\_setHttpPostLimit\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x435044](0x435044.c) | \`escapeHTML\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x4350e0](0x4350e0.c) | \`set\_header\` | 设置 header。 | 已注释 | 子程序不返回 |
| [0x435250](0x435250.c) | \`set\_content\_type\` | 设置 content\_type。 | 已注释 | 子程序不返回 |
| [0x435290](0x435290.c) | \`get\_header\` | 读取 header。 | 已注释 | — |
| [0x4352e0](0x4352e0.c) | \`get\_parameter\` | 读取 parameter。 | 已注释 | — |
| [0x435330](0x435330.c) | \`get\_headers\` | 读取 headers。 | 已注释 | — |
| [0x4353b8](0x4353b8.c) | \`FUN\_004353b8\` | 功能未能确认；可见对 get\_header、Str\_sub 的调用。 | 未确认 | — |
| [0x435560](0x435560.c) | \`get\_status\_string\` | 读取 status\_string。 | 已注释 | — |
| [0x435884](0x435884.c) | \`FUN\_00435884\` | 功能未能确认；可见对 get\_status\_string、Socket\_print 的调用。 | 未确认 | — |
| [0x435958](0x435958.c) | \`FUN\_00435958\` | 功能未能确认；可见对 Socket\_readLine、Str\_chomp 的调用。 | 未确认 | — |
| [0x435df4](0x435df4.c) | \`set\_status\` | 设置 status。 | 已注释 | — |
| [0x435e18](0x435e18.c) | \`send\_error\` | 发送 error。 | 已注释 | 子程序不返回 |
| [0x435fd8](0x435fd8.c) | \`FUN\_00435fd8\` | 功能未能确认；可见对 Str\_isEqual、get\_parameter 的调用。 | 未确认 | — |
| [0x436428](0x436428.c) | \`http\_processor\` | 功能未能确认；可见对 Socket\_getSocket、Net\_canRead 的调用。 | 未确认 | — |
| [0x43666c](0x43666c.c) | \`Address\_new\` | 将调用转交给 Mem\_calloc。 | 已注释 | — |
| [0x43668c](0x43668c.c) | \`Address\_free\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x436734](0x436734.c) | \`Address\_copy\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x43679c](0x43679c.c) | \`MMonit\_send\` | 功能未能确认；可见对 StringBuffer\_create、Socket\_create 的调用。 | 未确认 | — |
| [0x436ba0](0x436ba0.c) | \`FUN\_00436ba0\` | 功能未能确认；可见对 Socket\_readLine、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x436cbc](0x436cbc.c) | \`FUN\_00436cbc\` | 功能未能确认；可见对 Str\_startsWith、Str\_sub 的调用。 | 未确认 | — |
| [0x436d50](0x436d50.c) | \`FUN\_00436d50\` | 功能未能确认；可见对 Str\_vcat、strlen 的调用。 | 未确认 | — |
| [0x436e5c](0x436e5c.c) | \`SMTP\_new\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x436ebc](0x436ebc.c) | \`SMTP\_greeting\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x436f0c](0x436f0c.c) | \`SMTP\_helo\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x437024](0x437024.c) | \`SMTP\_starttls\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4370ec](0x4370ec.c) | \`SMTP\_auth\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x437550](0x437550.c) | \`SMTP\_from\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4375d0](0x4375d0.c) | \`SMTP\_to\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x437650](0x437650.c) | \`SMTP\_dataBegin\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4376b0](0x4376b0.c) | \`SMTP\_dataCommit\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x437710](0x437710.c) | \`SMTP\_quit\` | 功能未能确认；可见将 9 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x437750](0x437750.c) | \`SMTP\_free\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x4378b0](0x4378b0.c) | \`FUN\_004378b0\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x4379cc](0x4379cc.c) | \`FUN\_004379cc\` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 未确认 | — |
| [0x437a20](0x437a20.c) | \`FUN\_00437a20\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x437afc](0x437afc.c) | \`FUN\_00437afc\` | 功能未能确认；可见对 regexec 的调用。 | 未确认 | — |
| [0x437c1c](0x437c1c.c) | \`FUN\_00437c1c\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x437c58](0x437c58.c) | \`ProcessTree\_init\` | 功能未能确认；可见对 Mem\_free、Time\_milli 的调用。 | 未确认 | — |
| [0x438018](0x438018.c) | \`ProcessTree\_delete\` | 将调用转交给 FUN\_00437a20。 | 已注释 | — |
| [0x438028](0x438028.c) | \`ProcessTree\_updateProcess\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x438274](0x438274.c) | \`ProcessTree\_getProcessUptime\` | 功能未能确认；函数体调用了 FUN\_00437c1c。 | 未确认 | — |
| [0x4382cc](0x4382cc.c) | \`ProcessTree\_findProcess\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x438410](0x438410.c) | \`ProcessTree\_testMatch\` | 功能未能确认；可见对 Mem\_calloc、regcomp 的调用。 | 未确认 | 子程序不返回 |
| [0x438790](0x438790.c) | \`init\_system\_info\` | 初始化 system\_info。 | 已注释 | — |
| [0x438828](0x438828.c) | \`update\_system\_info\` | 更新 system\_info。 | 已注释 | 全局起始猜测 |
| [0x438974](0x438974.c) | \`init\_process\_info\_sysdep\` | 初始化 process\_info\_sysdep。 | 已注释 | — |
| [0x438b84](0x438b84.c) | \`initprocesstree\_sysdep\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x43917c](0x43917c.c) | \`getloadavg\_sysdep\` | 调用 getloadavg 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x439180](0x439180.c) | \`used\_system\_memory\_sysdep\` | 功能未能确认；可见对 file\_readProc、strstr 的调用。 | 未确认 | — |
| [0x4393fc](0x4393fc.c) | \`used\_system\_cpu\_sysdep\` | 功能未能确认；可见对 file\_readProc、sscanf 的调用。 | 未确认 | — |
| [0x439578](0x439578.c) | \`check\_apache\_status\` | 检查 apache\_status。 | 已注释 | 子程序不返回 |
| [0x439ce4](0x439ce4.c) | \`check\_clamav\` | 检查 clamav。 | 已注释 | 子程序不返回 |
| [0x439e0c](0x439e0c.c) | \`check\_default\` | 检查 default。 | 已注释 | 子程序不返回 |
| [0x439ed8](0x439ed8.c) | \`check\_dns\` | 检查 dns。 | 已注释 | 子程序不返回 |
| [0x43a18c](0x43a18c.c) | \`check\_dwp\` | 检查 dwp。 | 已注释 | 子程序不返回 |
| [0x43a2d0](0x43a2d0.c) | \`check\_fail2ban\` | 检查 fail2ban。 | 已注释 | 子程序不返回 |
| [0x43a408](0x43a408.c) | \`check\_ftp\` | 检查 ftp。 | 已注释 | 子程序不返回 |
| [0x43a60c](0x43a60c.c) | \`check\_generic\` | 检查 generic。 | 已注释 | 子程序不返回、不返回 |
| [0x43aa18](0x43aa18.c) | \`check\_gps\` | 检查 gps。 | 已注释 | 子程序不返回 |
| [0x43ab70](0x43ab70.c) | \`FUN\_0043ab70\` | 功能未能确认；可见对 Str\_startsWith、strlen 的调用。 | 未确认 | — |
| [0x43abe4](0x43abe4.c) | \`FUN\_0043abe4\` | 功能未能确认；可见对 Util\_getBasicAuthHeader、StringBuffer\_create 的调用。 | 未确认 | — |
| [0x43ae18](0x43ae18.c) | \`FUN\_0043ae18\` | 功能未能确认；可见对 md5\_init、Socket\_read 的调用。 | 未确认 | — |
| [0x43afc8](0x43afc8.c) | \`FUN\_0043afc8\` | 功能未能确认；可见对 Socket\_readLine、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43b3bc](0x43b3bc.c) | \`check\_http\` | 检查 http。 | 已注释 | 子程序不返回 |
| [0x43b430](0x43b430.c) | \`check\_imap\` | 检查 imap。 | 已注释 | 子程序不返回 |
| [0x43b61c](0x43b61c.c) | \`check\_ldap2\` | 检查 ldap2。 | 已注释 | 子程序不返回 |
| [0x43b7c4](0x43b7c4.c) | \`check\_ldap3\` | 检查 ldap3。 | 已注释 | 子程序不返回 |
| [0x43b96c](0x43b96c.c) | \`FUN\_0043b96c\` | 功能未能确认；可见对 Socket\_readLine、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43ba58](0x43ba58.c) | \`FUN\_0043ba58\` | 功能未能确认；可见对 strlen、Socket\_write 的调用。 | 未确认 | — |
| [0x43badc](0x43badc.c) | \`check\_lmtp\` | 检查 lmtp。 | 已注释 | 子程序不返回 |
| [0x43bb54](0x43bb54.c) | \`check\_memcache\` | 检查 memcache。 | 已注释 | 子程序不返回 |
| [0x43bd98](0x43bd98.c) | \`FUN\_0043bd98\` | 功能未能确认。 | 未确认 | — |
| [0x43bdcc](0x43bdcc.c) | \`FUN\_0043bdcc\` | 功能未能确认；可见对 Socket\_read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43bf90](0x43bf90.c) | \`check\_mongodb\` | 检查 mongodb。 | 已注释 | 子程序不返回 |
| [0x43c038](0x43c038.c) | \`FUN\_0043c038\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x43c0a4](0x43c0a4.c) | \`FUN\_0043c0a4\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x43c11c](0x43c11c.c) | \`FUN\_0043c11c\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x43c188](0x43c188.c) | \`FUN\_0043c188\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x43c208](0x43c208.c) | \`FUN\_0043c208\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x43c278](0x43c278.c) | \`FUN\_0043c278\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x43c308](0x43c308.c) | \`FUN\_0043c308\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x43c3a8](0x43c3a8.c) | \`FUN\_0043c3a8\` | 功能未能确认；可见对 Exception\_throw、memcpy 的调用。 | 未确认 | — |
| [0x43c434](0x43c434.c) | \`FUN\_0043c434\` | 功能未能确认；可见对 Socket\_read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43c868](0x43c868.c) | \`FUN\_0043c868\` | 功能未能确认；可见对 Socket\_write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43c8f0](0x43c8f0.c) | \`check\_mysql\` | 检查 mysql。 | 已注释 | 子程序不返回 |
| [0x43ccb8](0x43ccb8.c) | \`check\_nntp\` | 检查 nntp。 | 已注释 | 子程序不返回 |
| [0x43cea0](0x43cea0.c) | \`check\_ntp3\` | 检查 ntp3。 | 已注释 | 子程序不返回 |
| [0x43d098](0x43d098.c) | \`check\_pgsql\` | 检查 pgsql。 | 已注释 | 子程序不返回 |
| [0x43d264](0x43d264.c) | \`check\_pop\` | 检查 pop。 | 已注释 | 子程序不返回 |
| [0x43d448](0x43d448.c) | \`check\_postfix\_policy\` | 检查 postfix\_policy。 | 已注释 | 子程序不返回 |
| [0x43d594](0x43d594.c) | \`Protocol\_get\` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 未确认 | — |
| [0x43d5b8](0x43d5b8.c) | \`check\_radius\` | 检查 radius。 | 已注释 | 子程序不返回 |
| [0x43d940](0x43d940.c) | \`check\_rdate\` | 检查 rdate。 | 已注释 | 子程序不返回 |
| [0x43da14](0x43da14.c) | \`check\_redis\` | 检查 redis。 | 已注释 | 子程序不返回 |
| [0x43db9c](0x43db9c.c) | \`check\_rsync\` | 检查 rsync。 | 已注释 | 子程序不返回 |
| [0x43de34](0x43de34.c) | \`check\_sieve\` | 检查 sieve。 | 已注释 | 子程序不返回 |
| [0x43dfd4](0x43dfd4.c) | \`check\_sip\` | 检查 sip。 | 已注释 | 子程序不返回 |
| [0x43e348](0x43e348.c) | \`check\_smtp\` | 检查 smtp。 | 已注释 | 子程序不返回 |
| [0x43e4b4](0x43e4b4.c) | \`check\_spamassassin\` | 检查 spamassassin。 | 已注释 | 子程序不返回 |
| [0x43e5f0](0x43e5f0.c) | \`check\_ssh\` | 检查 ssh。 | 已注释 | 子程序不返回 |
| [0x43e728](0x43e728.c) | \`check\_tns\` | 检查 tns。 | 已注释 | 子程序不返回 |
| [0x43e85c](0x43e85c.c) | \`FUN\_0043e85c\` | 功能未能确认；可见对 Socket\_read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43e954](0x43e954.c) | \`check\_websocket\` | 检查 websocket。 | 已注释 | 子程序不返回 |
| [0x43ec08](0x43ec08.c) | \`FUN\_0043ec08\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x43eccc](0x43eccc.c) | \`FUN\_0043eccc\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x43ed14](0x43ed14.c) | \`Box\_new\` | 功能未能确认；可见对 Mem\_calloc、LogCritical 的调用。 | 未确认 | 子程序不返回 |
| [0x43edd0](0x43edd0.c) | \`Box\_free\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x43ef44](0x43ef44.c) | \`Box\_setColumn\` | 功能未能确认；可见对 Str\_vcat、Color\_length 的调用。 | 未确认 | 子程序不返回 |
| [0x43f128](0x43f128.c) | \`Box\_printRow\` | 功能未能确认；可见对 LogCritical、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x43f4d8](0x43f4d8.c) | \`Box\_strip\` | 功能未能确认。 | 未确认 | — |
| [0x43f574](0x43f574.c) | \`Color\_support\` | 功能未能确认；可见对 isatty、getenv 的调用。 | 未确认 | — |
| [0x43f670](0x43f670.c) | \`Color\_length\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x43f6f0](0x43f6f0.c) | \`Color\_strip\` | 功能未能确认。 | 未确认 | — |
| [0x43f76c](0x43f76c.c) | \`Bootstrap\` | 功能未能确认；可见对 Exception\_init、Thread\_init 的调用。 | 未确认 | — |
| [0x43f780](0x43f780.c) | \`Bootstrap\_setAbortHandler\` | 功能未能确认。 | 未确认 | — |
| [0x43f790](0x43f790.c) | \`Bootstrap\_setErrorHandler\` | 功能未能确认。 | 未确认 | — |
| [0x43f7a0](0x43f7a0.c) | \`Exception\_init\` | 调用 pthread\_once 并返回其结果。 | 已注释 | — |
| [0x43f7b4](0x43f7b4.c) | \`Exception\_throw\` | 功能未能确认；可见对 Exception\_throw、pthread\_getspecific 的调用。 | 未确认 | 子程序不返回 |
| [0x43f9d0](0x43f9d0.c) | \`FUN\_0043f9d0\` | 功能未能确认；可见对 pthread\_key\_create、System\_getError 的调用。 | 未确认 | — |
| [0x43fa40](0x43fa40.c) | \`Dir\_mkdir\` | 功能未能确认；可见对 mkdir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43fa98](0x43fa98.c) | \`Dir\_delete\` | 功能未能确认；可见对 \_\_errno\_location、File\_delete 的调用。 | 未确认 | — |
| [0x43fac0](0x43fac0.c) | \`Dir\_chdir\` | 功能未能确认；可见对 \_\_errno\_location、chdir 的调用。 | 未确认 | — |
| [0x43faf4](0x43faf4.c) | \`Dir\_cwd\` | 功能未能确认；可见对 \_\_errno\_location、getcwd 的调用。 | 未确认 | — |
| [0x43fb20](0x43fb20.c) | \`File\_open\` | 功能未能确认；可见对 \_\_errno\_location、open64 的调用。 | 未确认 | — |
| [0x43fbc4](0x43fbc4.c) | \`File\_close\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43fc0c](0x43fc0c.c) | \`File\_rewind\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x43fc30](0x43fc30.c) | \`File\_mtime\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fc60](0x43fc60.c) | \`File\_ctime\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fc90](0x43fc90.c) | \`File\_atime\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fcc0](0x43fcc0.c) | \`File\_isFile\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fd00](0x43fd00.c) | \`File\_isSocket\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fd40](0x43fd40.c) | \`File\_isDirectory\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fd80](0x43fd80.c) | \`File\_exist\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fdac](0x43fdac.c) | \`File\_type\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fe54](0x43fe54.c) | \`File\_size\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fe84](0x43fe84.c) | \`File\_chmod\` | 功能未能确认；可见对 \_\_errno\_location、chmod 的调用。 | 未确认 | — |
| [0x43feb8](0x43feb8.c) | \`File\_mod\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43fee8](0x43fee8.c) | \`File\_umask\` | 功能未能确认；可见对 umask 的调用。 | 未确认 | — |
| [0x43ff14](0x43ff14.c) | \`File\_setUmask\` | 调用 umask 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x43ff18](0x43ff18.c) | \`File\_isReadable\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x43ff44](0x43ff44.c) | \`File\_isWritable\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x43ff70](0x43ff70.c) | \`File\_isExecutable\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x43ff9c](0x43ff9c.c) | \`File\_delete\` | 功能未能确认；可见对 \_\_errno\_location、remove 的调用。 | 未确认 | — |
| [0x43ffd0](0x43ffd0.c) | \`File\_rename\` | 功能未能确认；可见对 \_\_errno\_location、rename 的调用。 | 未确认 | — |
| [0x440004](0x440004.c) | \`File\_basename\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x440040](0x440040.c) | \`File\_dirname\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x440088](0x440088.c) | \`File\_extension\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x4400c8](0x4400c8.c) | \`File\_removeTrailingSeparator\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x440138](0x440138.c) | \`File\_getRealPath\` | 功能未能确认；可见对 realpath 的调用。 | 未确认 | — |
| [0x440150](0x440150.c) | \`FUN\_00440150\` | 功能未能确认；可见对 \_\_errno\_location、Net\_read 的调用。 | 未确认 | — |
| [0x4401e0](0x4401e0.c) | \`InputStream\_new\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x440228](0x440228.c) | \`InputStream\_free\` | 功能未能确认；可见对 Exception\_throw、Mem\_free 的调用。 | 未确认 | — |
| [0x4402a0](0x4402a0.c) | \`InputStream\_getDescriptor\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4402f0](0x4402f0.c) | \`InputStream\_setTimeout\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x440374](0x440374.c) | \`InputStream\_getTimeout\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4403c4](0x4403c4.c) | \`InputStream\_isClosed\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x440414](0x440414.c) | \`InputStream\_buffered\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x440468](0x440468.c) | \`InputStream\_read\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4404b8](0x4404b8.c) | \`InputStream\_readLine\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x440580](0x440580.c) | \`InputStream\_readBytes\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x440648](0x440648.c) | \`InputStream\_clear\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x440698](0x440698.c) | \`Statistics\_update\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x4406bc](0x4406bc.c) | \`Statistics\_reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4406cc](0x4406cc.c) | \`Statistics\_initialized\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4406d4](0x4406d4.c) | \`Statistics\_raw\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x4406dc](0x4406dc.c) | \`Statistics\_delta\` | 功能未能确认。 | 未确认 | — |
| [0x4406fc](0x4406fc.c) | \`Statistics\_deltaNormalize\` | 功能未能确认。 | 未确认 | — |
| [0x440754](0x440754.c) | \`Mem\_alloc\` | 功能未能确认；可见对 Exception\_throw、System\_getLastError 的调用。 | 未确认 | — |
| [0x4407e8](0x4407e8.c) | \`Mem\_calloc\` | 功能未能确认；可见对 Exception\_throw、calloc 的调用。 | 未确认 | — |
| [0x4408c4](0x4408c4.c) | \`Mem\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4408d0](0x4408d0.c) | \`Mem\_resize\` | 功能未能确认；可见对 Exception\_throw、Mem\_alloc 的调用。 | 未确认 | — |
| [0x4409a0](0x4409a0.c) | \`Net\_setNonBlocking\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x4409e0](0x4409e0.c) | \`Net\_setBlocking\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x440a20](0x440a20.c) | \`Net\_canRead\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x440a88](0x440a88.c) | \`Net\_canWrite\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x440af0](0x440af0.c) | \`Net\_read\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x440bb0](0x440bb0.c) | \`Net\_write\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x440c70](0x440c70.c) | \`Net\_shutdown\` | 功能未能确认；可见对 shutdown 的调用。 | 未确认 | — |
| [0x440c8c](0x440c8c.c) | \`Net\_close\` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x440cd4](0x440cd4.c) | \`Net\_abort\` | 功能未能确认；可见对 setsockopt、System\_getLastError 的调用。 | 未确认 | — |
| [0x440d4c](0x440d4c.c) | \`FUN\_00440d4c\` | 功能未能确认；可见调用方 Time\_toDateTime。 | 未确认 | — |
| [0x440d80](0x440d80.c) | \`Time\_toDateTime\` | 功能未能确认；可见对 Exception\_throw、strlen 的调用。 | 未确认 | — |
| [0x4412dc](0x4412dc.c) | \`Time\_toTimestamp\` | 功能未能确认；可见对 Time\_toDateTime、timegm 的调用。 | 未确认 | — |
| [0x44134c](0x44134c.c) | \`Time\_build\` | 功能未能确认；可见对 Exception\_throw、mktime 的调用。 | 未确认 | — |
| [0x44154c](0x44154c.c) | \`Time\_now\` | 功能未能确认；可见对 gettimeofday、System\_getLastError 的调用。 | 未确认 | — |
| [0x4415a8](0x4415a8.c) | \`Time\_milli\` | 功能未能确认；可见对 gettimeofday、System\_getLastError 的调用。 | 未确认 | — |
| [0x441610](0x441610.c) | \`Time\_micro\` | 功能未能确认；可见对 gettimeofday、System\_getLastError 的调用。 | 未确认 | — |
| [0x44167c](0x44167c.c) | \`Time\_seconds\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x4416a0](0x4416a0.c) | \`Time\_minutes\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x4416c4](0x4416c4.c) | \`Time\_hour\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x4416e8](0x4416e8.c) | \`Time\_weekday\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x44170c](0x44170c.c) | \`Time\_day\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x441730](0x441730.c) | \`Time\_month\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x441758](0x441758.c) | \`Time\_year\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x441780](0x441780.c) | \`Time\_string\` | 功能未能确认；可见对 localtime\_r 的调用。 | 未确认 | — |
| [0x4418e0](0x4418e0.c) | \`Time\_gmtstring\` | 功能未能确认；可见对 gmtime\_r 的调用。 | 未确认 | — |
| [0x441a40](0x441a40.c) | \`Time\_fmt\` | 功能未能确认；可见对 Exception\_throw、localtime\_r 的调用。 | 未确认 | — |
| [0x441b00](0x441b00.c) | \`Time\_uptime\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x441c0c](0x441c0c.c) | \`Time\_incron\` | 功能未能确认；可见对 Exception\_throw、strlen 的调用。 | 未确认 | — |
| [0x441e4c](0x441e4c.c) | \`Time\_usleep\` | 调用 usleep 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x441e50](0x441e50.c) | \`FUN\_00441e50\` | 功能未能确认；可见对 List\_length、List\_pop 的调用。 | 未确认 | — |
| [0x441eb0](0x441eb0.c) | \`FUN\_00441eb0\` | 功能未能确认；可见对 List\_toArray 的调用。 | 未确认 | — |
| [0x441ee4](0x441ee4.c) | \`FUN\_00441ee4\` | 功能未能确认；检查 uVar1 与掩码 0x7f 按位与的结果是否为零。 | 未确认 | — |
| [0x441f24](0x441f24.c) | \`FUN\_00441f24\` | 功能未能确认；可见对 Str\_dup、List\_append 的调用。 | 未确认 | — |
| [0x441fe4](0x441fe4.c) | \`FUN\_00441fe4\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x442050](0x442050.c) | \`FUN\_00442050\` | 功能未能确认；可见对 List\_remove、Mem\_free 的调用。 | 未确认 | — |
| [0x4420b0](0x4420b0.c) | \`Process\_getUid\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x442100](0x442100.c) | \`Process\_getGid\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x442150](0x442150.c) | \`Process\_getDir\` | 功能未能确认；可见对 Exception\_throw、Dir\_cwd 的调用。 | 未确认 | — |
| [0x4421bc](0x4421bc.c) | \`Process\_getPid\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44220c](0x44220c.c) | \`Process\_waitFor\` | 功能未能确认；可见对 Exception\_throw、waitpid 的调用。 | 未确认 | — |
| [0x4422bc](0x4422bc.c) | \`Process\_exitStatus\` | 功能未能确认；可见对 Exception\_throw、waitpid 的调用。 | 未确认 | — |
| [0x442358](0x442358.c) | \`Process\_isRunning\` | 功能未能确认；可见对 Exception\_throw、Process\_exitStatus 的调用。 | 未确认 | — |
| [0x4423b0](0x4423b0.c) | \`Process\_getOutputStream\` | 功能未能确认；可见对 Exception\_throw、OutputStream\_new 的调用。 | 未确认 | — |
| [0x442414](0x442414.c) | \`Process\_getInputStream\` | 功能未能确认；可见对 Exception\_throw、InputStream\_new 的调用。 | 未确认 | — |
| [0x442478](0x442478.c) | \`Process\_getErrorStream\` | 功能未能确认；可见对 Exception\_throw、InputStream\_new 的调用。 | 未确认 | — |
| [0x4424dc](0x4424dc.c) | \`Process\_terminate\` | 功能未能确认；可见对 Exception\_throw、kill 的调用。 | 未确认 | — |
| [0x442530](0x442530.c) | \`Process\_kill\` | 功能未能确认；可见对 Exception\_throw、kill 的调用。 | 未确认 | — |
| [0x442584](0x442584.c) | \`Process\_free\` | 功能未能确认；可见对 Exception\_throw、Mem\_free 的调用。 | 未确认 | — |
| [0x442688](0x442688.c) | \`Command\_new\` | 功能未能确认；可见对 Exception\_throw、File\_exist 的调用。 | 未确认 | 全局起始猜测 |
| [0x4427f0](0x4427f0.c) | \`Command\_free\` | 功能未能确认；可见对 Exception\_throw、Mem\_free 的调用。 | 未确认 | — |
| [0x4428f4](0x4428f4.c) | \`Command\_appendArgument\` | 功能未能确认；可见对 Exception\_throw、Str\_dup 的调用。 | 未确认 | — |
| [0x44298c](0x44298c.c) | \`Command\_setUid\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4429e0](0x4429e0.c) | \`Command\_getUid\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x442a30](0x442a30.c) | \`Command\_setGid\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x442a84](0x442a84.c) | \`Command\_getGid\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x442ad4](0x442ad4.c) | \`Command\_setDir\` | 功能未能确认；可见对 Exception\_throw、File\_isDirectory 的调用。 | 未确认 | — |
| [0x442bc8](0x442bc8.c) | \`Command\_getDir\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x442c18](0x442c18.c) | \`Command\_setEnv\` | 功能未能确认；可见对 Exception\_throw、Str\_cat 的调用。 | 未确认 | — |
| [0x442cfc](0x442cfc.c) | \`Command\_vSetEnv\` | 功能未能确认；可见对 Exception\_throw、StringBuffer\_new 的调用。 | 未确认 | — |
| [0x442e5c](0x442e5c.c) | \`Command\_getEnv\` | 功能未能确认；可见对 Exception\_throw、strchr 的调用。 | 未确认 | — |
| [0x442f04](0x442f04.c) | \`Command\_getCommand\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x442f54](0x442f54.c) | \`Command\_execute\` | 功能未能确认；可见对 Exception\_throw、List\_toArray 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x4434b0](0x4434b0.c) | \`System\_getLastError\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x4434c8](0x4434c8.c) | \`System\_getError\` | 调用 strerror 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x4434cc](0x4434cc.c) | \`System\_abort\` | 功能未能确认；可见对 vfprintf、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x443578](0x443578.c) | \`System\_error\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | — |
| [0x443624](0x443624.c) | \`System\_getDescriptorsGuarded\` | 功能未能确认；可见对 sysconf、getdtablesize 的调用。 | 未确认 | — |
| [0x443690](0x443690.c) | \`System\_random\` | 功能未能确认；可见对 getrandom 的调用。 | 未确认 | — |
| [0x4436bc](0x4436bc.c) | \`System\_randomNumber\` | 功能未能确认；可见对 System\_random 的调用。 | 未确认 | — |
| [0x4436dc](0x4436dc.c) | \`FUN\_004436dc\` | 功能未能确认；可见调用方 Link\_reset。 | 未确认 | — |
| [0x443714](0x443714.c) | \`FUN\_00443714\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x443778](0x443778.c) | \`FUN\_00443778\` | 功能未能确认；可见调用方 Link\_getBytesInPerSecond。 | 未确认 | — |
| [0x4437dc](0x4437dc.c) | \`FUN\_004437dc\` | 功能未能确认；可见对 Exception\_throw、getnameinfo 的调用。 | 未确认 | — |
| [0x4438e4](0x4438e4.c) | \`FUN\_004438e4\` | 功能未能确认；可见对 snprintf、Str\_replaceChar 的调用。 | 未确认 | — |
| [0x444104](0x444104.c) | \`FUN\_00444104\` | 功能未能确认；可见对 Time\_minutes、Exception\_throw 的调用。 | 未确认 | — |
| [0x4441f0](0x4441f0.c) | \`FUN\_004441f0\` | 功能未能确认；可见对 Time\_hour、Exception\_throw 的调用。 | 未确认 | — |
| [0x4442dc](0x4442dc.c) | \`Link\_createForAddress\` | 功能未能确认；可见对 Exception\_throw、Mem\_calloc 的调用。 | 未确认 | — |
| [0x444370](0x444370.c) | \`Link\_createForInterface\` | 功能未能确认；可见对 Exception\_throw、Mem\_calloc 的调用。 | 未确认 | — |
| [0x444404](0x444404.c) | \`Link\_free\` | 功能未能确认；可见对 Mem\_free 的调用。 | 未确认 | — |
| [0x444470](0x444470.c) | \`Link\_reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x444474](0x444474.c) | \`Link\_isGetByAddressSupported\` | 直接返回常量 1。 | 已注释 | — |
| [0x44447c](0x44447c.c) | \`Link\_update\` | 功能未能确认；可见对 Time\_milli、freeifaddrs 的调用。 | 未确认 | — |
| [0x444674](0x444674.c) | \`Link\_getBytesInPerSecond\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4446e4](0x4446e4.c) | \`Link\_getBytesInPerMinute\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44475c](0x44475c.c) | \`Link\_getBytesInPerHour\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4447d4](0x4447d4.c) | \`Link\_getBytesInTotal\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444838](0x444838.c) | \`Link\_getSaturationInPerSecond\` | 功能未能确认；可见对 Exception\_throw、Link\_getBytesInPerSecond 的调用。 | 未确认 | — |
| [0x4448cc](0x4448cc.c) | \`Link\_getPacketsInPerSecond\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44493c](0x44493c.c) | \`Link\_getPacketsInPerMinute\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4449b4](0x4449b4.c) | \`Link\_getPacketsInPerHour\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444a2c](0x444a2c.c) | \`Link\_getPacketsInTotal\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444a90](0x444a90.c) | \`Link\_getErrorsInPerSecond\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444b00](0x444b00.c) | \`Link\_getErrorsInPerMinute\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444b78](0x444b78.c) | \`Link\_getErrorsInPerHour\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444bf0](0x444bf0.c) | \`Link\_getErrorsInTotal\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444c54](0x444c54.c) | \`Link\_getBytesOutPerSecond\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444cc4](0x444cc4.c) | \`Link\_getBytesOutPerMinute\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444d3c](0x444d3c.c) | \`Link\_getBytesOutPerHour\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444db4](0x444db4.c) | \`Link\_getBytesOutTotal\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444e18](0x444e18.c) | \`Link\_getSaturationOutPerSecond\` | 功能未能确认；可见对 Exception\_throw、Link\_getBytesOutPerSecond 的调用。 | 未确认 | — |
| [0x444eac](0x444eac.c) | \`Link\_getPacketsOutPerSecond\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444f1c](0x444f1c.c) | \`Link\_getPacketsOutPerMinute\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x444f94](0x444f94.c) | \`Link\_getPacketsOutPerHour\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44500c](0x44500c.c) | \`Link\_getPacketsOutTotal\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x445070](0x445070.c) | \`Link\_getErrorsOutPerSecond\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4450e0](0x4450e0.c) | \`Link\_getErrorsOutPerMinute\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x445158](0x445158.c) | \`Link\_getErrorsOutPerHour\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4451d0](0x4451d0.c) | \`Link\_getErrorsOutTotal\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x445234](0x445234.c) | \`Link\_getState\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x445284](0x445284.c) | \`Link\_getSpeed\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4452e8](0x4452e8.c) | \`Link\_getDuplex\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44534c](0x44534c.c) | \`List\_new\` | 将调用转交给 Mem\_calloc。 | 已注释 | — |
| [0x44536c](0x44536c.c) | \`List\_free\` | 功能未能确认；可见对 Exception\_throw、Mem\_free 的调用。 | 未确认 | — |
| [0x445454](0x445454.c) | \`List\_push\` | 功能未能确认；可见对 Exception\_throw、Mem\_alloc 的调用。 | 未确认 | — |
| [0x445504](0x445504.c) | \`List\_pop\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x445584](0x445584.c) | \`List\_append\` | 功能未能确认；可见对 Exception\_throw、Mem\_alloc 的调用。 | 未确认 | — |
| [0x445634](0x445634.c) | \`List\_remove\` | 功能未能确认；可见对 Exception\_throw、List\_pop 的调用。 | 未确认 | — |
| [0x445704](0x445704.c) | \`List\_cat\` | 功能未能确认；可见对 Exception\_throw、List\_append 的调用。 | 未确认 | — |
| [0x4457ac](0x4457ac.c) | \`List\_reverse\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x445820](0x445820.c) | \`List\_length\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x445870](0x445870.c) | \`List\_clear\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4458dc](0x4458dc.c) | \`List\_toArray\` | 功能未能确认；可见对 Exception\_throw、Mem\_alloc 的调用。 | 未确认 | — |
| [0x445970](0x445970.c) | \`Str\_chomp\` | 功能未能确认。 | 未确认 | — |
| [0x4459a8](0x4459a8.c) | \`Str\_ltrim\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、memmove 的调用。 | 未确认 | — |
| [0x445a34](0x445a34.c) | \`Str\_rtrim\` | 功能未能确认；可见对 strlen、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x445a8c](0x445a8c.c) | \`Str\_trim\` | 功能未能确认；可见对 Str\_rtrim、Str\_ltrim 的调用。 | 未确认 | — |
| [0x445aa0](0x445aa0.c) | \`Str\_unquote\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x445b68](0x445b68.c) | \`Str\_toLower\` | 功能未能确认；可见对 \_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x445bb8](0x445bb8.c) | \`Str\_toUpper\` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x445c08](0x445c08.c) | \`Str\_parseInt\` | 功能未能确认；可见对 Exception\_throw、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x445cd4](0x445cd4.c) | \`Str\_parseLLong\` | 功能未能确认；可见对 Exception\_throw、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x445da8](0x445da8.c) | \`Str\_parseDouble\` | 功能未能确认；可见对 Exception\_throw、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x445e70](0x445e70.c) | \`Str\_replaceChar\` | 功能未能确认。 | 未确认 | — |
| [0x445ea4](0x445ea4.c) | \`Str\_startsWith\` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x445f14](0x445f14.c) | \`Str\_endsWith\` | 功能未能确认；可见对 strlen、\_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x445fb0](0x445fb0.c) | \`Str\_sub\` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x44604c](0x44604c.c) | \`Str\_has\` | 功能未能确认。 | 未确认 | — |
| [0x446094](0x446094.c) | \`Str\_unescape\` | 功能未能确认。 | 未确认 | — |
| [0x446108](0x446108.c) | \`Str\_isEqual\` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc 的调用。 | 未确认 | — |
| [0x446194](0x446194.c) | \`Str\_isByteEqual\` | 功能未能确认；可见返回表达式 cVar1 == cVar2。 | 未确认 | — |
| [0x4461d8](0x4461d8.c) | \`Str\_copy\` | 功能未能确认。 | 未确认 | — |
| [0x446228](0x446228.c) | \`Str\_dup\` | 功能未能确认；可见对 strlen、Mem\_alloc 的调用。 | 未确认 | — |
| [0x446288](0x446288.c) | \`Str\_ndup\` | 功能未能确认；可见对 Exception\_throw、strlen 的调用。 | 未确认 | — |
| [0x44632c](0x44632c.c) | \`\_Str\_join\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44643c](0x44643c.c) | \`Str\_vcat\` | 功能未能确认；可见对 vsnprintf、Mem\_alloc 的调用。 | 未确认 | — |
| [0x446500](0x446500.c) | \`Str\_cat\` | 功能未能确认；可见对 Str\_vcat 的调用。 | 未确认 | — |
| [0x446584](0x446584.c) | \`Str\_trunc\` | 功能未能确认；可见对 Exception\_throw、strlen 的调用。 | 未确认 | — |
| [0x44661c](0x44661c.c) | \`Str\_curtail\` | 功能未能确认；可见对 Str\_sub 的调用。 | 未确认 | — |
| [0x44664c](0x44664c.c) | \`Str\_lim\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4466d0](0x4466d0.c) | \`Str\_match\` | 功能未能确认；可见对 Exception\_throw、regcomp 的调用。 | 未确认 | — |
| [0x4467e0](0x4467e0.c) | \`Str\_hash\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x446858](0x446858.c) | \`Str\_cmp\` | 比较两个字符串 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x44685c](0x44685c.c) | \`Str\_compareConstantTime\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x446934](0x446934.c) | \`Str\_bytes2str\` | 功能未能确认；可见对 Exception\_throw、ABS 的调用。 | 未确认 | — |
| [0x446a60](0x446a60.c) | \`Str\_time2str\` | 功能未能确认；可见对 Exception\_throw、memcpy 的调用。 | 未确认 | — |
| [0x446bac](0x446bac.c) | \`FUN\_00446bac\` | 功能未能确认；可见对 Mem\_calloc、Mem\_alloc 的调用。 | 未确认 | — |
| [0x446c20](0x446c20.c) | \`FUN\_00446c20\` | 功能未能确认；可见对 vsnprintf、Mem\_resize 的调用。 | 未确认 | — |
| [0x446ce0](0x446ce0.c) | \`StringBuffer\_create\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x446d38](0x446d38.c) | \`StringBuffer\_free\` | 功能未能确认；可见对 Exception\_throw、Mem\_free 的调用。 | 未确认 | — |
| [0x446df4](0x446df4.c) | \`StringBuffer\_append\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x446ec0](0x446ec0.c) | \`StringBuffer\_new\` | 功能未能确认；可见对 StringBuffer\_append 的调用。 | 未确认 | — |
| [0x446ef0](0x446ef0.c) | \`StringBuffer\_vappend\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x446f84](0x446f84.c) | \`StringBuffer\_replace\` | 功能未能确认；可见对 Exception\_throw、strlen 的调用。 | 未确认 | — |
| [0x447178](0x447178.c) | \`StringBuffer\_trim\` | 功能未能确认；可见对 Exception\_throw、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x447248](0x447248.c) | \`StringBuffer\_delete\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4472e8](0x4472e8.c) | \`StringBuffer\_indexOf\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x447398](0x447398.c) | \`StringBuffer\_lastIndexOf\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x447448](0x447448.c) | \`StringBuffer\_substring\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4474e0](0x4474e0.c) | \`StringBuffer\_length\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x447530](0x447530.c) | \`StringBuffer\_clear\` | 功能未能确认；可见对 Exception\_throw、Mem\_free 的调用。 | 未确认 | — |
| [0x4475b0](0x4475b0.c) | \`StringBuffer\_toString\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x447600](0x447600.c) | \`StringBuffer\_toCompressed\` | 功能未能确认；可见对 Exception\_throw、deflateInit2\_ 的调用。 | 未确认 | — |
| [0x447820](0x447820.c) | \`FUN\_00447820\` | 功能未能确认；可见对 pthread\_attr\_init、System\_getError 的调用。 | 未确认 | — |
| [0x4478dc](0x4478dc.c) | \`Thread\_init\` | 调用 pthread\_once 并返回其结果。 | 已注释 | — |
| [0x4478f4](0x4478f4.c) | \`Thread\_fini\` | 调用 pthread\_attr\_destroy 并返回其结果。 | 已注释 | — |
| [0x447900](0x447900.c) | \`Thread\_createDetached\` | 功能未能确认；可见对 Exception\_throw、pthread\_create 的调用。 | 未确认 | — |
| [0x4479ec](0x4479ec.c) | \`FUN\_004479ec\` | 功能未能确认；可见对 \_\_errno\_location、Net\_write 的调用。 | 未确认 | — |
| [0x447ab0](0x447ab0.c) | \`FUN\_00447ab0\` | 功能未能确认；可见调用方 OutputStream\_vprint。 | 未确认 | — |
| [0x447b10](0x447b10.c) | \`FUN\_00447b10\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x447d7c](0x447d7c.c) | \`FUN\_00447d7c\` | 功能未能确认；函数体调用了 FUN\_00447b10。 | 未确认 | — |
| [0x447df4](0x447df4.c) | \`FUN\_00447df4\` | 功能未能确认；函数体调用了 FUN\_00447b10。 | 未确认 | — |
| [0x447e6c](0x447e6c.c) | \`FUN\_00447e6c\` | 功能未能确认；函数体调用了 FUN\_00447b10。 | 未确认 | — |
| [0x447ee8](0x447ee8.c) | \`FUN\_00447ee8\` | 功能未能确认；函数体调用了 FUN\_00447b10。 | 未确认 | — |
| [0x448008](0x448008.c) | \`FUN\_00448008\` | 功能未能确认；可见对 builtin\_strncpy、Exception\_throw 的调用。 | 未确认 | — |
| [0x448148](0x448148.c) | \`FUN\_00448148\` | 功能未能确认；函数体调用了 FUN\_00447b10。 | 未确认 | — |
| [0x4483ac](0x4483ac.c) | \`FUN\_004483ac\` | 功能未能确认；可见将 1 写入 param\_4 偏移 0x2d 处的操作。 | 未确认 | — |
| [0x448494](0x448494.c) | \`OutputStream\_new\` | 功能未能确认；可见对 Mem\_calloc 的调用。 | 未确认 | — |
| [0x4484f0](0x4484f0.c) | \`OutputStream\_getDescriptor\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x448540](0x448540.c) | \`OutputStream\_buffered\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x448598](0x448598.c) | \`OutputStream\_setTimeout\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44861c](0x44861c.c) | \`OutputStream\_getTimeout\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44866c](0x44866c.c) | \`OutputStream\_isClosed\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x4486bc](0x4486bc.c) | \`OutputStream\_getBytesWritten\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x44870c](0x44870c.c) | \`OutputStream\_vprint\` | 功能未能确认；可见对 Exception\_throw、strchr 的调用。 | 未确认 | — |
| [0x448b38](0x448b38.c) | \`OutputStream\_print\` | 功能未能确认；可见对 Exception\_throw、OutputStream\_vprint 的调用。 | 未确认 | — |
| [0x448c24](0x448c24.c) | \`OutputStream\_write\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x448cec](0x448cec.c) | \`OutputStream\_flush\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x448d5c](0x448d5c.c) | \`OutputStream\_free\` | 功能未能确认；可见对 Exception\_throw、OutputStream\_flush 的调用。 | 未确认 | — |
| [0x448ddc](0x448ddc.c) | \`OutputStream\_clear\` | 功能未能确认；可见对 Exception\_throw 的调用。 | 未确认 | — |
| [0x448e30](0x448e30.c) | \`\_\_libc\_csu\_init\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x448eb0](0x448eb0.c) | \`\_\_libc\_csu\_fini\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x448eb8](0x448eb8.c) | \`FUN\_00448eb8\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x448ed8](0x448ed8.c) | \`FUN\_00448ed8\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x448ee8](0x448ee8.c) | \`FUN\_00448ee8\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x448ef8](0x448ef8.c) | \`FUN\_00448ef8\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x448f08](0x448f08.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4a7000](0x4a7000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7008](0x4a7008.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7010](0x4a7010.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7018](0x4a7018.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7020](0x4a7020.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7028](0x4a7028.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7030](0x4a7030.c) | \`&lt;EXTERNAL&gt;::getifaddrs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7038](0x4a7038.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7040](0x4a7040.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7048](0x4a7048.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7050](0x4a7050.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7058](0x4a7058.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7060](0x4a7060.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7068](0x4a7068.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7070](0x4a7070.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7078](0x4a7078.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7080](0x4a7080.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7090](0x4a7090.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7098](0x4a7098.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70a0](0x4a70a0.c) | \`&lt;EXTERNAL&gt;::getpgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70a8](0x4a70a8.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70b0](0x4a70b0.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70b8](0x4a70b8.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70c0](0x4a70c0.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70c8](0x4a70c8.c) | \`&lt;EXTERNAL&gt;::deflateBound\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a70d0](0x4a70d0.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70d8](0x4a70d8.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4a70e0](0x4a70e0.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70e8](0x4a70e8.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70f0](0x4a70f0.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a70f8](0x4a70f8.c) | \`&lt;EXTERNAL&gt;::getgrnam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7100](0x4a7100.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7108](0x4a7108.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7110](0x4a7110.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7118](0x4a7118.c) | \`&lt;EXTERNAL&gt;::getloadavg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7120](0x4a7120.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7128](0x4a7128.c) | \`&lt;EXTERNAL&gt;::closelog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7130](0x4a7130.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7138](0x4a7138.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7140](0x4a7140.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7148](0x4a7148.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7150](0x4a7150.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7158](0x4a7158.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7160](0x4a7160.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7168](0x4a7168.c) | \`&lt;EXTERNAL&gt;::backtrace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7170](0x4a7170.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7178](0x4a7178.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7180](0x4a7180.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7188](0x4a7188.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7190](0x4a7190.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7198](0x4a7198.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71a0](0x4a71a0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71a8](0x4a71a8.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71b0](0x4a71b0.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71b8](0x4a71b8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71c0](0x4a71c0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71c8](0x4a71c8.c) | \`&lt;EXTERNAL&gt;::zError\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a71d0](0x4a71d0.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71d8](0x4a71d8.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71e0](0x4a71e0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71e8](0x4a71e8.c) | \`&lt;EXTERNAL&gt;::deflate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a71f0](0x4a71f0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a71f8](0x4a71f8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7200](0x4a7200.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7208](0x4a7208.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7210](0x4a7210.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7218](0x4a7218.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7220](0x4a7220.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7228](0x4a7228.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7230](0x4a7230.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7238](0x4a7238.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7240](0x4a7240.c) | \`&lt;EXTERNAL&gt;::vfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7248](0x4a7248.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7250](0x4a7250.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7258](0x4a7258.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7260](0x4a7260.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7268](0x4a7268.c) | \`&lt;EXTERNAL&gt;::atof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7270](0x4a7270.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7278](0x4a7278.c) | \`&lt;EXTERNAL&gt;::deflateInit2\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7280](0x4a7280.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7288](0x4a7288.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7290](0x4a7290.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7298](0x4a7298.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a72a0](0x4a72a0.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72a8](0x4a72a8.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72b0](0x4a72b0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72b8](0x4a72b8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72c0](0x4a72c0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_toupper\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72c8](0x4a72c8.c) | \`&lt;EXTERNAL&gt;::putenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72d0](0x4a72d0.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72d8](0x4a72d8.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72e0](0x4a72e0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72e8](0x4a72e8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72f0](0x4a72f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a72f8](0x4a72f8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7300](0x4a7300.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7308](0x4a7308.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7310](0x4a7310.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7318](0x4a7318.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7320](0x4a7320.c) | \`&lt;EXTERNAL&gt;::mktime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7328](0x4a7328.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7338](0x4a7338.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7340](0x4a7340.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7348](0x4a7348.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7350](0x4a7350.c) | \`&lt;EXTERNAL&gt;::openlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7358](0x4a7358.c) | \`&lt;EXTERNAL&gt;::setgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7360](0x4a7360.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7368](0x4a7368.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7370](0x4a7370.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7378](0x4a7378.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7380](0x4a7380.c) | \`&lt;EXTERNAL&gt;::freeifaddrs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7388](0x4a7388.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7390](0x4a7390.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7398](0x4a7398.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73a0](0x4a73a0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73a8](0x4a73a8.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73b0](0x4a73b0.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73b8](0x4a73b8.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73c0](0x4a73c0.c) | \`&lt;EXTERNAL&gt;::statvfs64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73c8](0x4a73c8.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73d0](0x4a73d0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73d8](0x4a73d8.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73e0](0x4a73e0.c) | \`&lt;EXTERNAL&gt;::getchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73e8](0x4a73e8.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73f0](0x4a73f0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a73f8](0x4a73f8.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7400](0x4a7400.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7408](0x4a7408.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7410](0x4a7410.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7418](0x4a7418.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7420](0x4a7420.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7428](0x4a7428.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7430](0x4a7430.c) | \`&lt;EXTERNAL&gt;::execve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7438](0x4a7438.c) | \`&lt;EXTERNAL&gt;::globfree64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7440](0x4a7440.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7448](0x4a7448.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7450](0x4a7450.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7458](0x4a7458.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7460](0x4a7460.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7468](0x4a7468.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7470](0x4a7470.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7478](0x4a7478.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7480](0x4a7480.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7488](0x4a7488.c) | \`&lt;EXTERNAL&gt;::crypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7490](0x4a7490.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7498](0x4a7498.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74a0](0x4a74a0.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74a8](0x4a74a8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74b8](0x4a74b8.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74c0](0x4a74c0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74c8](0x4a74c8.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74d8](0x4a74d8.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74e0](0x4a74e0.c) | \`&lt;EXTERNAL&gt;::backtrace\_symbols\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a74e8](0x4a74e8.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74f0](0x4a74f0.c) | \`&lt;EXTERNAL&gt;::setsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a74f8](0x4a74f8.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7500](0x4a7500.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7508](0x4a7508.c) | \`&lt;EXTERNAL&gt;::vsyslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7510](0x4a7510.c) | \`&lt;EXTERNAL&gt;::srandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7518](0x4a7518.c) | \`&lt;EXTERNAL&gt;::realpath\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7520](0x4a7520.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7528](0x4a7528.c) | \`&lt;EXTERNAL&gt;::regexec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7530](0x4a7530.c) | \`&lt;EXTERNAL&gt;::glob64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7538](0x4a7538.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7540](0x4a7540.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7548](0x4a7548.c) | \`&lt;EXTERNAL&gt;::regfree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7550](0x4a7550.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7558](0x4a7558.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7560](0x4a7560.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7568](0x4a7568.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7578](0x4a7578.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4a7580](0x4a7580.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7588](0x4a7588.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7590](0x4a7590.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7598](0x4a7598.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75a0](0x4a75a0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75a8](0x4a75a8.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75b0](0x4a75b0.c) | \`&lt;EXTERNAL&gt;::regerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75b8](0x4a75b8.c) | \`&lt;EXTERNAL&gt;::uname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75c0](0x4a75c0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75c8](0x4a75c8.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75d0](0x4a75d0.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75d8](0x4a75d8.c) | \`&lt;EXTERNAL&gt;::chown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75e0](0x4a75e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75e8](0x4a75e8.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75f0](0x4a75f0.c) | \`&lt;EXTERNAL&gt;::timegm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a75f8](0x4a75f8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7600](0x4a7600.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7608](0x4a7608.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7610](0x4a7610.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7618](0x4a7618.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7620](0x4a7620.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7628](0x4a7628.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7630](0x4a7630.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7638](0x4a7638.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7640](0x4a7640.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4a7648](0x4a7648.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
