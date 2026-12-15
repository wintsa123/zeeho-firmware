<!-- index_readmes.py -->

# libcrypto.so.1.1 · AArch64 · 1b2fcd5c1c6d 函数索引

[上级组件](../README.md)

正文 5841 · 未确认 4481 · 截断正文 135 · 无正文 10 · 外部符号 270 · 控制流预警 787

地址分段：[0x176500–0x19d010](#range-0) · [0x19d0ac–0x1d4be4](#range-1) · [0x1d4c24–0x222310](#range-2) · [0x22237c–0x245660](#range-3) · [0x245760–0x276264](#range-4) · [0x27626c–0x313068](#range-5) · [0x313070–0x313440](#range-6)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x176500](0x176500.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_001772e4，不传入参数。 | 已注释 | — |
| [0x176520](0x176520.c) | \`FUN\_00176520\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x176540](0x176540.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x176550](0x176550.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x176560](0x176560.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x176570](0x176570.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x176580](0x176580.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x176590](0x176590.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x1765a0](0x1765a0.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x1765b0](0x1765b0.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x1765c0](0x1765c0.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x1765d0](0x1765d0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x1765e0](0x1765e0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x1765f0](0x1765f0.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x176600](0x176600.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x176610](0x176610.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x176620](0x176620.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x176630](0x176630.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x176640](0x176640.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x176650](0x176650.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x176660](0x176660.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x176670](0x176670.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x176680](0x176680.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x176690](0x176690.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1766a0](0x1766a0.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x1766b0](0x1766b0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1766c0](0x1766c0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x1766d0](0x1766d0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x1766e0](0x1766e0.c) | \`&lt;EXTERNAL&gt;::gethostbyname\` | 将调用转发给外部函数 gethostbyname。 | 外部符号 | 调用约定未知 |
| [0x1766f0](0x1766f0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x176700](0x176700.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x176710](0x176710.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x176720](0x176720.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x176730](0x176730.c) | \`&lt;EXTERNAL&gt;::closelog\` | 将调用转发给外部函数 closelog。 | 外部符号 | 调用约定未知 |
| [0x176740](0x176740.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x176750](0x176750.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x176760](0x176760.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x176770](0x176770.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 将调用转发给外部函数 shutdown。 | 外部符号 | 调用约定未知 |
| [0x176780](0x176780.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x176790](0x176790.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x1767a0](0x1767a0.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 将调用转发给外部函数 secure\_getenv。 | 外部符号 | — |
| [0x1767b0](0x1767b0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x1767c0](0x1767c0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x1767d0](0x1767d0.c) | \`&lt;EXTERNAL&gt;::getcontext\` | 将调用转发给外部函数 getcontext。 | 外部符号 | — |
| [0x1767e0](0x1767e0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x1767f0](0x1767f0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x176800](0x176800.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x176810](0x176810.c) | \`&lt;EXTERNAL&gt;::getentropy\` | 将调用转发给外部函数 getentropy。 | 外部符号 | — |
| [0x176820](0x176820.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x176830](0x176830.c) | \`&lt;EXTERNAL&gt;::strspn\` | 将调用转发给外部函数 strspn。 | 外部符号 | 调用约定未知 |
| [0x176840](0x176840.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 将调用转发给外部函数 \_\_sigsetjmp。 | 外部符号 | — |
| [0x176850](0x176850.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x176860](0x176860.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x176870](0x176870.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x176880](0x176880.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x176890](0x176890.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x1768a0](0x1768a0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x1768b0](0x1768b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1768c0](0x1768c0.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x1768d0](0x1768d0.c) | \`&lt;EXTERNAL&gt;::\_\_register\_atfork\` | 将调用转发给外部函数 \_\_register\_atfork。 | 外部符号 | — |
| [0x1768e0](0x1768e0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x1768f0](0x1768f0.c) | \`&lt;EXTERNAL&gt;::mprotect\` | 将调用转发给外部函数 mprotect。 | 外部符号 | 调用约定未知 |
| [0x176900](0x176900.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x176910](0x176910.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x176920](0x176920.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x176930](0x176930.c) | \`&lt;EXTERNAL&gt;::mlock\` | 将调用转发给外部函数 mlock。 | 外部符号 | 调用约定未知 |
| [0x176940](0x176940.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x176950](0x176950.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x176960](0x176960.c) | \`&lt;EXTERNAL&gt;::siglongjmp\` | 将调用转发给外部函数 siglongjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x176970](0x176970.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x176980](0x176980.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x176990](0x176990.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x1769a0](0x1769a0.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x1769b0](0x1769b0.c) | \`&lt;EXTERNAL&gt;::pthread\_equal\` | 将调用转发给外部函数 pthread\_equal。 | 外部符号 | 调用约定未知 |
| [0x1769c0](0x1769c0.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 将调用转发给外部函数 gai\_strerror。 | 外部符号 | 调用约定未知 |
| [0x1769d0](0x1769d0.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 将调用转发给外部函数 dladdr。 | 外部符号 | — |
| [0x1769e0](0x1769e0.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x1769f0](0x1769f0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x176a00](0x176a00.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x176a10](0x176a10.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x176a20](0x176a20.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 将调用转发给外部函数 pthread\_rwlock\_init。 | 外部符号 | 调用约定未知 |
| [0x176a30](0x176a30.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 将调用转发给外部函数 \_setjmp。 | 外部符号 | 调用约定未知 |
| [0x176a40](0x176a40.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x176a50](0x176a50.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x176a60](0x176a60.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x176a70](0x176a70.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x176a80](0x176a80.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 将调用转发给外部函数 pthread\_rwlock\_destroy。 | 外部符号 | 调用约定未知 |
| [0x176a90](0x176a90.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x176aa0](0x176aa0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x176ab0](0x176ab0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x176ac0](0x176ac0.c) | \`&lt;EXTERNAL&gt;::\_longjmp\` | 将调用转发给外部函数 \_longjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x176ad0](0x176ad0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x176ae0](0x176ae0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x176af0](0x176af0.c) | \`&lt;EXTERNAL&gt;::setbuf\` | 将调用转发给外部函数 setbuf。 | 外部符号 | 调用约定未知 |
| [0x176b00](0x176b00.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 将调用转发给外部函数 tcgetattr。 | 外部符号 | 调用约定未知 |
| [0x176b10](0x176b10.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x176b20](0x176b20.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x176b30](0x176b30.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x176b40](0x176b40.c) | \`&lt;EXTERNAL&gt;::makecontext\` | 将调用转发给外部函数 makecontext。 | 外部符号 | — |
| [0x176b50](0x176b50.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x176b60](0x176b60.c) | \`&lt;EXTERNAL&gt;::openlog\` | 将调用转发给外部函数 openlog。 | 外部符号 | 调用约定未知 |
| [0x176b70](0x176b70.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x176b80](0x176b80.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x176b90](0x176b90.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_strerror\_r\` | 将调用转发给外部函数 \_\_xpg\_strerror\_r。 | 外部符号 | — |
| [0x176ba0](0x176ba0.c) | \`&lt;EXTERNAL&gt;::setcontext\` | 将调用转发给外部函数 setcontext。 | 外部符号 | — |
| [0x176bb0](0x176bb0.c) | \`&lt;EXTERNAL&gt;::getauxval\` | 将调用转发给外部函数 getauxval。 | 外部符号 | — |
| [0x176bc0](0x176bc0.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x176bd0](0x176bd0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x176be0](0x176be0.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x176bf0](0x176bf0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x176c00](0x176c00.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x176c10](0x176c10.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x176c20](0x176c20.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 将调用转发给外部函数 tcsetattr。 | 外部符号 | 调用约定未知 |
| [0x176c30](0x176c30.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x176c40](0x176c40.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x176c50](0x176c50.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x176c60](0x176c60.c) | \`&lt;EXTERNAL&gt;::madvise\` | 将调用转发给外部函数 madvise。 | 外部符号 | 调用约定未知 |
| [0x176c70](0x176c70.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 将调用转发给外部函数 sigdelset。 | 外部符号 | 调用约定未知 |
| [0x176c80](0x176c80.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x176c90](0x176c90.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x176ca0](0x176ca0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x176cb0](0x176cb0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x176cc0](0x176cc0.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x176cd0](0x176cd0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x176ce0](0x176ce0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x176cf0](0x176cf0.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x176d00](0x176d00.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x176d10](0x176d10.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x176d20](0x176d20.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x176d30](0x176d30.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x176d40](0x176d40.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x176d50](0x176d50.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x176d60](0x176d60.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x176d70](0x176d70.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x176d80](0x176d80.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x177000](0x177000.c) | \`entry\` | 功能未能确认；可见对 getenv、sigfillset 的调用。 | 未确认 | 移除不可达块 |
| [0x1772e4](0x1772e4.c) | \`FUN\_001772e4\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1772f8](0x1772f8.c) | \`FUN\_001772f8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x177328](0x177328.c) | \`FUN\_00177328\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x177360](0x177360.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001772f8。 | 未确认 | — |
| [0x1773a8](0x1773a8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1773ac](0x1773ac.c) | \`AES\_cbc\_encrypt\` | 功能未能确认；可见对 CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt 的调用。 | 未确认 | — |
| [0x1773c8](0x1773c8.c) | \`AES\_cfb128\_encrypt\` | 将调用转交给 CRYPTO\_cfb128\_encrypt，不传入参数。 | 已注释 | — |
| [0x1773d4](0x1773d4.c) | \`AES\_cfb1\_encrypt\` | 将调用转交给 CRYPTO\_cfb128\_1\_encrypt，不传入参数。 | 已注释 | — |
| [0x1773e0](0x1773e0.c) | \`AES\_cfb8\_encrypt\` | 将调用转交给 CRYPTO\_cfb128\_8\_encrypt，不传入参数。 | 已注释 | — |
| [0x1773ec](0x1773ec.c) | \`AES\_set\_encrypt\_key\` | 功能未能确认。 | 未确认 | — |
| [0x17780c](0x17780c.c) | \`AES\_set\_decrypt\_key\` | 功能未能确认；可见对 AES\_set\_encrypt\_key 的调用。 | 未确认 | — |
| [0x177a34](0x177a34.c) | \`AES\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x177e1c](0x177e1c.c) | \`AES\_decrypt\` | 功能未能确认。 | 未确认 | — |
| [0x1781dc](0x1781dc.c) | \`AES\_ecb\_encrypt\` | 功能未能确认；可见对 AES\_encrypt、AES\_decrypt 的调用。 | 未确认 | — |
| [0x1781ec](0x1781ec.c) | \`AES\_ige\_encrypt\` | 功能未能确认；可见对 OPENSSL\_die、AES\_encrypt 的调用。 | 未确认 | — |
| [0x1784d0](0x1784d0.c) | \`AES\_bi\_ige\_encrypt\` | 功能未能确认；可见对 OPENSSL\_die、AES\_encrypt 的调用。 | 未确认 | — |
| [0x1787cc](0x1787cc.c) | \`AES\_options\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1787d8](0x1787d8.c) | \`AES\_ofb128\_encrypt\` | 将调用转交给 CRYPTO\_ofb128\_encrypt，不传入参数。 | 已注释 | — |
| [0x1787e4](0x1787e4.c) | \`AES\_wrap\_key\` | 调用 CRYPTO\_128\_wrap 并返回其结果。 | 已注释 | — |
| [0x178804](0x178804.c) | \`AES\_unwrap\_key\` | 调用 CRYPTO\_128\_unwrap 并返回其结果。 | 已注释 | — |
| [0x178880](0x178880.c) | \`FUN\_00178880\` | 功能未能确认；可见对 a64\_TBL、NEON\_ext 的调用。 | 未确认 | — |
| [0x178aa0](0x178aa0.c) | \`FUN\_00178aa0\` | 功能未能确认；可见对 NEON\_aesimc 的调用。 | 未确认 | — |
| [0x178be0](0x178be0.c) | \`FUN\_00178be0\` | 功能未能确认；可见对 NEON\_aesd、NEON\_aesimc 的调用。 | 未确认 | — |
| [0x178fe0](0x178fe0.c) | \`FUN\_00178fe0\` | 功能未能确认；可见对 NEON\_aese、NEON\_aesmc 的调用。 | 未确认 | — |
| [0x1795c0](0x1795c0.c) | \`FUN\_001795c0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1795e0](0x1795e0.c) | \`FUN\_001795e0\` | 功能未能确认；可见对 a64\_TBL 的调用。 | 未确认 | — |
| [0x1796b0](0x1796b0.c) | \`FUN\_001796b0\` | 功能未能确认；函数体调用了 FUN\_001795c0、FUN\_001795e0。 | 未确认 | — |
| [0x1796d0](0x1796d0.c) | \`FUN\_001796d0\` | 功能未能确认；可见对 a64\_TBL 的调用。 | 未确认 | — |
| [0x179840](0x179840.c) | \`FUN\_00179840\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x179860](0x179860.c) | \`FUN\_00179860\` | 功能未能确认；可见对 a64\_TBL、NEON\_ext 的调用。 | 未确认 | — |
| [0x179960](0x179960.c) | \`FUN\_00179960\` | 功能未能确认；函数体调用了 FUN\_00179840、FUN\_00179860。 | 未确认 | — |
| [0x179980](0x179980.c) | \`FUN\_00179980\` | 功能未能确认；可见对 a64\_TBL、NEON\_ext 的调用。 | 未确认 | — |
| [0x179b20](0x179b20.c) | \`FUN\_00179b20\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x179b60](0x179b60.c) | \`FUN\_00179b60\` | 功能未能确认；可见对 a64\_TBL、NEON\_ext 的调用。 | 未确认 | — |
| [0x179cc0](0x179cc0.c) | \`FUN\_00179cc0\` | 功能未能确认。 | 未确认 | — |
| [0x179cf0](0x179cf0.c) | \`FUN\_00179cf0\` | 功能未能确认；可见对 NEON\_ext、a64\_TBL 的调用。 | 未确认 | — |
| [0x179d08](0x179d08.c) | \`FUN\_00179d08\` | 功能未能确认；可见对 NEON\_ext、a64\_TBL 的调用。 | 未确认 | — |
| [0x179d70](0x179d70.c) | \`FUN\_00179d70\` | 功能未能确认；可见对 a64\_TBL 的调用。 | 未确认 | — |
| [0x179d90](0x179d90.c) | \`FUN\_00179d90\` | 功能未能确认；可见对 a64\_TBL 的调用。 | 未确认 | — |
| [0x179e2c](0x179e2c.c) | \`FUN\_00179e2c\` | 功能未能确认；函数体调用了 FUN\_00179b60。 | 未确认 | — |
| [0x179e30](0x179e30.c) | \`FUN\_00179e30\` | 功能未能确认；函数体调用了 FUN\_00179b60。 | 未确认 | — |
| [0x179e70](0x179e70.c) | \`FUN\_00179e70\` | 功能未能确认；函数体调用了 FUN\_00179b60。 | 未确认 | — |
| [0x179ecc](0x179ecc.c) | \`FUN\_00179ecc\` | 功能未能确认；函数体调用了 FUN\_001795c0、FUN\_001795e0。 | 未确认 | — |
| [0x179fac](0x179fac.c) | \`FUN\_00179fac\` | 功能未能确认；检查 extraout\_x17 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x179fb0](0x179fb0.c) | \`FUN\_00179fb0\` | 功能未能确认；检查 extraout\_x17 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x17a01c](0x17a01c.c) | \`FUN\_0017a01c\` | 功能未能确认；检查 extraout\_x17 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x17a020](0x17a020.c) | \`FUN\_0017a020\` | 功能未能确认；检查 extraout\_x17 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x17a08c](0x17a08c.c) | \`FUN\_0017a08c\` | 功能未能确认。 | 未确认 | — |
| [0x17a66c](0x17a66c.c) | \`FUN\_0017a66c\` | 功能未能确认。 | 未确认 | — |
| [0x17af48](0x17af48.c) | \`FUN\_0017af48\` | 功能未能确认；函数体调用了 FUN\_0017a66c。 | 未确认 | — |
| [0x17b120](0x17b120.c) | \`FUN\_0017b120\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x17b128](0x17b128.c) | \`FUN\_0017b128\` | 功能未能确认；可见调用方 entry。 | 未确认 | — |
| [0x17b130](0x17b130.c) | \`FUN\_0017b130\` | 功能未能确认；可见对 NEON\_aese 的调用。 | 未确认 | — |
| [0x17b138](0x17b138.c) | \`FUN\_0017b138\` | 返回表达式 param\_1 &lt;&lt; 0x1e \| param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x17b140](0x17b140.c) | \`FUN\_0017b140\` | 功能未能确认；可见对 NEON\_sha256su0 的调用。 | 未确认 | — |
| [0x17b148](0x17b148.c) | \`FUN\_0017b148\` | 功能未能确认；可见对 NEON\_pmull 的调用。 | 未确认 | — |
| [0x17b150](0x17b150.c) | \`FUN\_0017b150\` | 功能未能确认；可见对 NEON\_sha512su0 的调用。 | 未确认 | — |
| [0x17b160](0x17b160.c) | \`OPENSSL\_cleanse\` | 功能未能确认。 | 未确认 | — |
| [0x17b1c0](0x17b1c0.c) | \`CRYPTO\_memcmp\` | 功能未能确认。 | 未确认 | — |
| [0x17b224](0x17b224.c) | \`FUN\_0017b224\` | 功能未能确认；可见对 siglongjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x17b23c](0x17b23c.c) | \`FUN\_0017b23c\` | 功能未能确认；函数体调用了 FUN\_0017b128。 | 未确认 | — |
| [0x17b258](0x17b258.c) | \`ASN1\_BIT\_STRING\_set\` | 功能未能确认；可见对 strlen、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x17b25c](0x17b25c.c) | \`FUN\_0017b25c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x17b384](0x17b384.c) | \`FUN\_0017b384\` | 功能未能确认；可见对 ASN1\_BIT\_STRING\_new、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x17b4f8](0x17b4f8.c) | \`ASN1\_BIT\_STRING\_set\_bit\` | 功能未能确认；可见对 CRYPTO\_clear\_realloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17b62c](0x17b62c.c) | \`ASN1\_BIT\_STRING\_get\_bit\` | 功能未能确认。 | 未确认 | — |
| [0x17b674](0x17b674.c) | \`ASN1\_BIT\_STRING\_check\` | 功能未能确认。 | 未确认 | — |
| [0x17b6d8](0x17b6d8.c) | \`FUN\_0017b6d8\` | 功能未能确认；可见对 BUF\_MEM\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17b9a4](0x17b9a4.c) | \`ASN1\_d2i\_bio\` | 功能未能确认；可见对 BUF\_MEM\_free 的调用。 | 未确认 | — |
| [0x17ba0c](0x17ba0c.c) | \`ASN1\_d2i\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x17baac](0x17baac.c) | \`ASN1\_item\_d2i\_bio\` | 功能未能确认；可见对 ASN1\_item\_d2i、BUF\_MEM\_free 的调用。 | 未确认 | — |
| [0x17bb18](0x17bb18.c) | \`ASN1\_item\_d2i\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x17bba8](0x17bba8.c) | \`ASN1\_digest\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17bc9c](0x17bc9c.c) | \`ASN1\_item\_digest\` | 功能未能确认；可见对 ASN1\_item\_i2d、EVP\_Digest 的调用。 | 未确认 | — |
| [0x17bd40](0x17bd40.c) | \`ASN1\_dup\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17be04](0x17be04.c) | \`ASN1\_item\_dup\` | 功能未能确认；可见对 ASN1\_item\_i2d、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17bea0](0x17bea0.c) | \`FUN\_0017bea0\` | 功能未能确认；可见调用方 ASN1\_GENERALIZEDTIME\_check。 | 未确认 | — |
| [0x17beb8](0x17beb8.c) | \`ASN1\_GENERALIZEDTIME\_check\` | 调用 FUN\_0017bea0 并返回其结果。 | 已注释 | — |
| [0x17bec4](0x17bec4.c) | \`ASN1\_GENERALIZEDTIME\_set\_string\` | 功能未能确认；可见对 strlen、ASN1\_GENERALIZEDTIME\_check 的调用。 | 未确认 | — |
| [0x17bf2c](0x17bf2c.c) | \`ASN1\_GENERALIZEDTIME\_adj\` | 功能未能确认；可见对 OPENSSL\_gmtime、OPENSSL\_gmtime\_adj 的调用。 | 未确认 | — |
| [0x17bfa8](0x17bfa8.c) | \`ASN1\_GENERALIZEDTIME\_set\` | 调用 ASN1\_GENERALIZEDTIME\_adj 并返回其结果。 | 已注释 | — |
| [0x17bfb4](0x17bfb4.c) | \`ASN1\_GENERALIZEDTIME\_print\` | 功能未能确认；可见对 ASN1\_TIME\_print 的调用。 | 未确认 | — |
| [0x17bfcc](0x17bfcc.c) | \`ASN1\_i2d\_bio\` | 功能未能确认；可见对 CRYPTO\_malloc、BIO\_write 的调用。 | 未确认 | — |
| [0x17c0c0](0x17c0c0.c) | \`ASN1\_i2d\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x17c150](0x17c150.c) | \`ASN1\_item\_i2d\_bio\` | 功能未能确认；可见对 ASN1\_item\_i2d、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17c214](0x17c214.c) | \`ASN1\_item\_i2d\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x17c2a4](0x17c2a4.c) | \`FUN\_0017c2a4\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17c3cc](0x17c3cc.c) | \`FUN\_0017c3cc\` | 功能未能确认；可见对 ASN1\_STRING\_type\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17c4f4](0x17c4f4.c) | \`FUN\_0017c4f4\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17c564](0x17c564.c) | \`FUN\_0017c564\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17c654](0x17c654.c) | \`FUN\_0017c654\` | 功能未能确认；可见对 BN\_bin2bn、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17c6f0](0x17c6f0.c) | \`FUN\_0017c6f0\` | 功能未能确认；可见对 ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x17c758](0x17c758.c) | \`FUN\_0017c758\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x17c848](0x17c848.c) | \`ASN1\_INTEGER\_dup\` | 功能未能确认；可见对 ASN1\_STRING\_new、ASN1\_STRING\_copy 的调用。 | 未确认 | — |
| [0x17c84c](0x17c84c.c) | \`ASN1\_INTEGER\_cmp\` | 功能未能确认；可见对 ASN1\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x17c898](0x17c898.c) | \`FUN\_0017c898\` | 将调用转交给 FUN\_0017c758。 | 已注释 | — |
| [0x17c8c0](0x17c8c0.c) | \`FUN\_0017c8c0\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x17c9c4](0x17c9c4.c) | \`d2i\_ASN1\_UINTEGER\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、ASN1\_get\_object 的调用。 | 未确认 | — |
| [0x17cb34](0x17cb34.c) | \`ASN1\_INTEGER\_get\_int64\` | 将调用转交给 FUN\_0017c564。 | 已注释 | — |
| [0x17cb3c](0x17cb3c.c) | \`ASN1\_INTEGER\_set\_int64\` | 将调用转交给 FUN\_0017c6f0。 | 已注释 | — |
| [0x17cb44](0x17cb44.c) | \`ASN1\_INTEGER\_get\_uint64\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17cbc4](0x17cbc4.c) | \`ASN1\_INTEGER\_set\_uint64\` | 功能未能确认；可见对 ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x17cc08](0x17cc08.c) | \`ASN1\_INTEGER\_set\` | 将调用转交给 FUN\_0017c6f0。 | 已注释 | — |
| [0x17cc0c](0x17cc0c.c) | \`ASN1\_INTEGER\_get\` | 功能未能确认；可见对 ASN1\_INTEGER\_get\_int64 的调用。 | 未确认 | — |
| [0x17cc40](0x17cc40.c) | \`BN\_to\_ASN1\_INTEGER\` | 功能未能确认；函数体调用了 FUN\_0017c3cc。 | 未确认 | — |
| [0x17cc48](0x17cc48.c) | \`ASN1\_INTEGER\_to\_BN\` | 功能未能确认；函数体调用了 FUN\_0017c654。 | 未确认 | — |
| [0x17cc50](0x17cc50.c) | \`ASN1\_ENUMERATED\_get\_int64\` | 将调用转交给 FUN\_0017c564。 | 已注释 | — |
| [0x17cc58](0x17cc58.c) | \`ASN1\_ENUMERATED\_set\_int64\` | 将调用转交给 FUN\_0017c6f0。 | 已注释 | — |
| [0x17cc60](0x17cc60.c) | \`ASN1\_ENUMERATED\_set\` | 将调用转交给 FUN\_0017c6f0。 | 已注释 | — |
| [0x17cc64](0x17cc64.c) | \`ASN1\_ENUMERATED\_get\` | 功能未能确认；可见对 ASN1\_ENUMERATED\_get\_int64 的调用。 | 未确认 | — |
| [0x17ccc8](0x17ccc8.c) | \`BN\_to\_ASN1\_ENUMERATED\` | 功能未能确认；函数体调用了 FUN\_0017c3cc。 | 未确认 | — |
| [0x17ccd0](0x17ccd0.c) | \`ASN1\_ENUMERATED\_to\_BN\` | 功能未能确认；函数体调用了 FUN\_0017c654。 | 未确认 | — |
| [0x17ccd8](0x17ccd8.c) | \`FUN\_0017ccd8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17cd7c](0x17cd7c.c) | \`FUN\_0017cd7c\` | 功能未能确认；函数体调用了 FUN\_0017c758。 | 未确认 | — |
| [0x17ce44](0x17ce44.c) | \`FUN\_0017ce44\` | 功能未能确认；可见对 UTF8\_putc 的调用。 | 未确认 | — |
| [0x17ce80](0x17ce80.c) | \`FUN\_0017ce80\` | 功能未能确认；可见对 UTF8\_putc 的调用。 | 未确认 | — |
| [0x17cebc](0x17cebc.c) | \`FUN\_0017cebc\` | 功能未能确认；函数体调用了 FUN\_001bf340。 | 未确认 | — |
| [0x17cf74](0x17cf74.c) | \`FUN\_0017cf74\` | 功能未能确认；可见对 UTF8\_getc 的调用。 | 未确认 | — |
| [0x17d070](0x17d070.c) | \`ASN1\_mbstring\_ncopy\` | 功能未能确认；可见对 strlen、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17d49c](0x17d49c.c) | \`ASN1\_mbstring\_copy\` | 调用 ASN1\_mbstring\_ncopy 并返回其结果。 | 已注释 | — |
| [0x17d4a8](0x17d4a8.c) | \`i2d\_ASN1\_OBJECT\` | 功能未能确认；可见对 ASN1\_object\_size、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x17d598](0x17d598.c) | \`a2d\_ASN1\_OBJECT\` | 功能未能确认；可见对 strlen、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x17d968](0x17d968.c) | \`i2t\_ASN1\_OBJECT\` | 调用 OBJ\_obj2txt 并返回其结果。 | 已注释 | — |
| [0x17d970](0x17d970.c) | \`i2a\_ASN1\_OBJECT\` | 功能未能确认；可见对 BIO\_write、i2t\_ASN1\_OBJECT 的调用。 | 未确认 | — |
| [0x17dab8](0x17dab8.c) | \`ASN1\_OBJECT\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x17db18](0x17db18.c) | \`ASN1\_OBJECT\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x17dbb8](0x17dbb8.c) | \`FUN\_0017dbb8\` | 功能未能确认；可见对 OBJ\_obj2nid、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x17dd9c](0x17dd9c.c) | \`d2i\_ASN1\_OBJECT\` | 功能未能确认；可见对 ASN1\_get\_object、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17de44](0x17de44.c) | \`ASN1\_OBJECT\_create\` | 功能未能确认；可见对 OBJ\_dup 的调用。 | 未确认 | — |
| [0x17de70](0x17de70.c) | \`ASN1\_OCTET\_STRING\_dup\` | 功能未能确认；可见对 ASN1\_STRING\_new、ASN1\_STRING\_copy 的调用。 | 未确认 | — |
| [0x17de74](0x17de74.c) | \`ASN1\_OCTET\_STRING\_cmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x17de78](0x17de78.c) | \`ASN1\_OCTET\_STRING\_set\` | 功能未能确认；可见对 strlen、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x17de7c](0x17de7c.c) | \`ASN1\_PRINTABLE\_type\` | 功能未能确认；检查 bVar2 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x17df1c](0x17df1c.c) | \`ASN1\_UNIVERSALSTRING\_to\_string\` | 功能未能确认；可见对 ASN1\_PRINTABLE\_type 的调用。 | 未确认 | — |
| [0x17dfd4](0x17dfd4.c) | \`ASN1\_STRING\_print\` | 功能未能确认；可见对 BIO\_write 的调用。 | 未确认 | — |
| [0x17e0b4](0x17e0b4.c) | \`ASN1\_sign\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、ASN1\_TYPE\_free 的调用。 | 未确认 | — |
| [0x17e36c](0x17e36c.c) | \`ASN1\_item\_sign\_ctx\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_CTX\_pkey\_ctx 的调用。 | 未确认 | — |
| [0x17e614](0x17e614.c) | \`ASN1\_item\_sign\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17e6dc](0x17e6dc.c) | \`FUN\_0017e6dc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x17e77c](0x17e77c.c) | \`FUN\_0017e77c\` | 功能未能确认。 | 未确认 | — |
| [0x17e7e4](0x17e7e4.c) | \`FUN\_0017e7e4\` | 功能未能确认；可见对 BIO\_write 的调用。 | 未确认 | — |
| [0x17e818](0x17e818.c) | \`FUN\_0017e818\` | 功能未能确认；可见对 BIO\_snprintf 的调用。 | 未确认 | — |
| [0x17e9d4](0x17e9d4.c) | \`FUN\_0017e9d4\` | 功能未能确认；可见对 ERR\_put\_error、UTF8\_getc 的调用。 | 未确认 | — |
| [0x17ebdc](0x17ebdc.c) | \`FUN\_0017ebdc\` | 功能未能确认；可见对 ASN1\_tag2str、strlen 的调用。 | 未确认 | — |
| [0x17ee44](0x17ee44.c) | \`FUN\_0017ee44\` | 功能未能确认；可见对 X509\_NAME\_entry\_count、X509\_NAME\_get\_entry 的调用。 | 未确认 | — |
| [0x17f1d0](0x17f1d0.c) | \`FUN\_0017f1d0\` | 功能未能确认；可见向文件流写入数据的操作。 | 未确认 | — |
| [0x17f214](0x17f214.c) | \`X509\_NAME\_print\_ex\` | 功能未能确认；可见对 X509\_NAME\_print 的调用。 | 未确认 | — |
| [0x17f238](0x17f238.c) | \`X509\_NAME\_print\_ex\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、X509\_NAME\_print 的调用。 | 未确认 | — |
| [0x17f2b4](0x17f2b4.c) | \`ASN1\_STRING\_print\_ex\` | 调用 FUN\_0017ebdc 并返回其结果。 | 已注释 | — |
| [0x17f2c8](0x17f2c8.c) | \`ASN1\_STRING\_print\_ex\_fp\` | 调用 FUN\_0017ebdc 并返回其结果。 | 已注释 | — |
| [0x17f2dc](0x17f2dc.c) | \`ASN1\_STRING\_to\_UTF8\` | 功能未能确认；可见对 ASN1\_mbstring\_copy 的调用。 | 未确认 | — |
| [0x17f3a0](0x17f3a0.c) | \`ASN1\_STRING\_set\_default\_mask\` | 将 mask 写入 DAT\_0030d430。 | 已注释 | — |
| [0x17f3ac](0x17f3ac.c) | \`ASN1\_STRING\_get\_default\_mask\` | 返回全局数据 DAT\_0030d430。 | 已注释 | 调用约定未知 |
| [0x17f3b8](0x17f3b8.c) | \`ASN1\_STRING\_set\_default\_mask\_asc\` | 功能未能确认；可见对 strncmp、strtoul 的调用。 | 未确认 | — |
| [0x17f48c](0x17f48c.c) | \`ASN1\_STRING\_TABLE\_get\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x17f4f4](0x17f4f4.c) | \`ASN1\_STRING\_set\_by\_NID\` | 功能未能确认；可见对 ASN1\_STRING\_TABLE\_get、ASN1\_mbstring\_copy 的调用。 | 未确认 | — |
| [0x17f5a4](0x17f5a4.c) | \`ASN1\_STRING\_TABLE\_add\` | 功能未能确认；可见对 OPENSSL\_sk\_new、ASN1\_STRING\_TABLE\_get 的调用。 | 未确认 | — |
| [0x17f720](0x17f720.c) | \`ASN1\_STRING\_TABLE\_cleanup\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x17f740](0x17f740.c) | \`d2i\_ASN1\_TIME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x17f74c](0x17f74c.c) | \`i2d\_ASN1\_TIME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x17f758](0x17f758.c) | \`ASN1\_TIME\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x17f764](0x17f764.c) | \`ASN1\_TIME\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x17f770](0x17f770.c) | \`FUN\_0017f770\` | 功能未能确认；可见对 OPENSSL\_gmtime\_adj、memcpy 的调用。 | 未确认 | — |
| [0x17fcb4](0x17fcb4.c) | \`FUN\_0017fcb4\` | 功能未能确认；可见对 ASN1\_STRING\_new、ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x17fdcc](0x17fdcc.c) | \`ASN1\_TIME\_adj\` | 功能未能确认；可见对 OPENSSL\_gmtime、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x17fe64](0x17fe64.c) | \`ASN1\_TIME\_set\` | 调用 ASN1\_TIME\_adj 并返回其结果。 | 已注释 | — |
| [0x17fe70](0x17fe70.c) | \`ASN1\_TIME\_check\` | 功能未能确认；可见对 ASN1\_GENERALIZEDTIME\_check、ASN1\_UTCTIME\_check 的调用。 | 未确认 | — |
| [0x17fe94](0x17fe94.c) | \`ASN1\_TIME\_set\_string\` | 功能未能确认；可见对 ASN1\_UTCTIME\_set\_string、ASN1\_GENERALIZEDTIME\_set\_string 的调用。 | 未确认 | — |
| [0x17fed4](0x17fed4.c) | \`ASN1\_TIME\_set\_string\_X509\` | 功能未能确认；可见对 strlen、ASN1\_TIME\_check 的调用。 | 未确认 | — |
| [0x17fff4](0x17fff4.c) | \`ASN1\_TIME\_to\_tm\` | 功能未能确认；可见对 time、OPENSSL\_gmtime 的调用。 | 未确认 | — |
| [0x180054](0x180054.c) | \`ASN1\_TIME\_to\_generalizedtime\` | 功能未能确认；可见对 ASN1\_TIME\_to\_tm 的调用。 | 未确认 | — |
| [0x1800b4](0x1800b4.c) | \`ASN1\_TIME\_diff\` | 功能未能确认；可见对 ASN1\_TIME\_to\_tm、OPENSSL\_gmtime\_diff 的调用。 | 未确认 | — |
| [0x18012c](0x18012c.c) | \`ASN1\_TIME\_print\` | 功能未能确认；可见对 BIO\_write、BIO\_printf 的调用。 | 未确认 | — |
| [0x1802b8](0x1802b8.c) | \`ASN1\_TIME\_cmp\_time\_t\` | 功能未能确认；可见对 ASN1\_TIME\_to\_tm、OPENSSL\_gmtime 的调用。 | 未确认 | — |
| [0x180348](0x180348.c) | \`ASN1\_TIME\_normalize\` | 功能未能确认；可见对 ASN1\_TIME\_to\_tm 的调用。 | 未确认 | — |
| [0x18038c](0x18038c.c) | \`ASN1\_TIME\_compare\` | 功能未能确认；可见对 ASN1\_TIME\_diff 的调用。 | 未确认 | — |
| [0x1803ec](0x1803ec.c) | \`ASN1\_TYPE\_get\` | 功能未能确认。 | 未确认 | — |
| [0x180408](0x180408.c) | \`ASN1\_TYPE\_set\` | 功能未能确认；函数体调用了 FUN\_0018a864。 | 未确认 | — |
| [0x18046c](0x18046c.c) | \`ASN1\_TYPE\_set1\` | 功能未能确认；可见对 OBJ\_dup、ASN1\_STRING\_dup 的调用。 | 未确认 | — |
| [0x1804d4](0x1804d4.c) | \`ASN1\_TYPE\_cmp\` | 功能未能确认；可见对 OBJ\_cmp、ASN1\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x180540](0x180540.c) | \`ASN1\_TYPE\_pack\_sequence\` | 功能未能确认；可见对 ASN1\_item\_pack、ASN1\_TYPE\_new 的调用。 | 未确认 | — |
| [0x1805c8](0x1805c8.c) | \`ASN1\_TYPE\_unpack\_sequence\` | 功能未能确认；可见对 ASN1\_item\_unpack 的调用。 | 未确认 | — |
| [0x1805f4](0x1805f4.c) | \`FUN\_001805f4\` | 功能未能确认；可见调用方 ASN1\_UTCTIME\_check。 | 未确认 | — |
| [0x18060c](0x18060c.c) | \`ASN1\_UTCTIME\_check\` | 调用 FUN\_001805f4 并返回其结果。 | 已注释 | — |
| [0x180618](0x180618.c) | \`ASN1\_UTCTIME\_set\_string\` | 功能未能确认；可见对 strlen、ASN1\_UTCTIME\_check 的调用。 | 未确认 | — |
| [0x180680](0x180680.c) | \`ASN1\_UTCTIME\_adj\` | 功能未能确认；可见对 OPENSSL\_gmtime、OPENSSL\_gmtime\_adj 的调用。 | 未确认 | — |
| [0x1806fc](0x1806fc.c) | \`ASN1\_UTCTIME\_set\` | 调用 ASN1\_UTCTIME\_adj 并返回其结果。 | 已注释 | — |
| [0x180708](0x180708.c) | \`ASN1\_UTCTIME\_cmp\_time\_t\` | 功能未能确认；可见对 OPENSSL\_gmtime、OPENSSL\_gmtime\_diff 的调用。 | 未确认 | — |
| [0x18079c](0x18079c.c) | \`ASN1\_UTCTIME\_print\` | 功能未能确认；可见对 ASN1\_TIME\_print 的调用。 | 未确认 | — |
| [0x1807b4](0x1807b4.c) | \`UTF8\_getc\` | 功能未能确认。 | 未确认 | — |
| [0x180a3c](0x180a3c.c) | \`UTF8\_putc\` | 功能未能确认。 | 未确认 | — |
| [0x180c04](0x180c04.c) | \`ASN1\_verify\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x180dc8](0x180dc8.c) | \`ASN1\_item\_verify\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x181058](0x181058.c) | \`FUN\_00181058\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x1810d0](0x1810d0.c) | \`EVP\_PKEY\_asn1\_get\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | 调用约定未知 |
| [0x1810fc](0x1810fc.c) | \`EVP\_PKEY\_asn1\_get0\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x181130](0x181130.c) | \`EVP\_PKEY\_asn1\_find\` | 功能未能确认；可见对 ENGINE\_get\_pkey\_asn1\_meth\_engine、ENGINE\_get\_pkey\_asn1\_meth 的调用。 | 未确认 | — |
| [0x1811a8](0x1811a8.c) | \`EVP\_PKEY\_asn1\_find\_str\` | 功能未能确认；可见对 strlen、ENGINE\_pkey\_asn1\_find\_str 的调用。 | 未确认 | — |
| [0x18129c](0x18129c.c) | \`EVP\_PKEY\_asn1\_add0\` | 功能未能确认；可见对 OPENSSL\_sk\_new、OPENSSL\_sk\_find 的调用。 | 未确认 | — |
| [0x181350](0x181350.c) | \`EVP\_PKEY\_asn1\_get0\_info\` | 功能未能确认。 | 未确认 | — |
| [0x1813a0](0x1813a0.c) | \`EVP\_PKEY\_get0\_asn1\` | 功能未能确认。 | 未确认 | — |
| [0x1813a8](0x1813a8.c) | \`EVP\_PKEY\_asn1\_copy\` | 功能未能确认。 | 未确认 | — |
| [0x18145c](0x18145c.c) | \`EVP\_PKEY\_asn1\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1814bc](0x1814bc.c) | \`EVP\_PKEY\_asn1\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x181588](0x181588.c) | \`EVP\_PKEY\_asn1\_add\_alias\` | 功能未能确认；可见对 EVP\_PKEY\_asn1\_new、EVP\_PKEY\_asn1\_add0 的调用。 | 未确认 | — |
| [0x1815ec](0x1815ec.c) | \`EVP\_PKEY\_asn1\_set\_public\` | 功能未能确认。 | 未确认 | — |
| [0x1815fc](0x1815fc.c) | \`EVP\_PKEY\_asn1\_set\_private\` | 功能未能确认。 | 未确认 | — |
| [0x181608](0x181608.c) | \`EVP\_PKEY\_asn1\_set\_param\` | 功能未能确认。 | 未确认 | — |
| [0x181618](0x181618.c) | \`EVP\_PKEY\_asn1\_set\_free\` | 功能未能确认。 | 未确认 | — |
| [0x181620](0x181620.c) | \`EVP\_PKEY\_asn1\_set\_ctrl\` | 功能未能确认。 | 未确认 | — |
| [0x181628](0x181628.c) | \`EVP\_PKEY\_asn1\_set\_security\_bits\` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x181630](0x181630.c) | \`EVP\_PKEY\_asn1\_set\_item\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x181638](0x181638.c) | \`EVP\_PKEY\_asn1\_set\_siginf\` | 将 param\_2 写入 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x181640](0x181640.c) | \`EVP\_PKEY\_asn1\_set\_check\` | 将 param\_2 写入 param\_1 偏移 0xe0 处的字段。 | 已注释 | — |
| [0x181648](0x181648.c) | \`EVP\_PKEY\_asn1\_set\_public\_check\` | 将 param\_2 写入 param\_1 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x181650](0x181650.c) | \`EVP\_PKEY\_asn1\_set\_param\_check\` | 将 param\_2 写入 param\_1 偏移 0xf0 处的字段。 | 已注释 | — |
| [0x181658](0x181658.c) | \`EVP\_PKEY\_asn1\_set\_set\_priv\_key\` | 将 param\_2 写入 param\_1 偏移 0xf8 处的字段。 | 已注释 | — |
| [0x181660](0x181660.c) | \`EVP\_PKEY\_asn1\_set\_set\_pub\_key\` | 将 param\_2 写入 param\_1 偏移 0x100 处的字段。 | 已注释 | — |
| [0x181668](0x181668.c) | \`EVP\_PKEY\_asn1\_set\_get\_priv\_key\` | 将 param\_2 写入 param\_1 偏移 0x108 处的字段。 | 已注释 | — |
| [0x181670](0x181670.c) | \`EVP\_PKEY\_asn1\_set\_get\_pub\_key\` | 将 param\_2 写入 param\_1 偏移 0x110 处的字段。 | 已注释 | — |
| [0x181678](0x181678.c) | \`ERR\_load\_ASN1\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1816bc](0x1816bc.c) | \`FUN\_001816bc\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x181758](0x181758.c) | \`FUN\_00181758\` | 功能未能确认；可见对 CONF\_parse\_list、ASN1\_TYPE\_new 的调用。 | 未确认 | — |
| [0x181ed8](0x181ed8.c) | \`FUN\_00181ed8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x181fa0](0x181fa0.c) | \`FUN\_00181fa0\` | 功能未能确认；可见对 strtoul、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1820d0](0x1820d0.c) | \`FUN\_001820d0\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x182398](0x182398.c) | \`FUN\_00182398\` | 功能未能确认；可见对 strncmp、ASN1\_tag2bit 的调用。 | 未确认 | — |
| [0x182410](0x182410.c) | \`FUN\_00182410\` | 功能未能确认；可见对 strtoul、ASN1\_BIT\_STRING\_set\_bit 的调用。 | 未确认 | — |
| [0x1824d4](0x1824d4.c) | \`ASN1\_generate\_v3\` | 功能未能确认；函数体调用了 FUN\_00181758。 | 未确认 | 移除不可达块 |
| [0x182524](0x182524.c) | \`ASN1\_generate\_nconf\` | 功能未能确认；可见对 X509V3\_set\_nconf、ASN1\_generate\_v3 的调用。 | 未确认 | — |
| [0x182560](0x182560.c) | \`ASN1\_str2mask\` | 功能未能确认；可见对 CONF\_parse\_list 的调用。 | 未确认 | — |
| [0x18257c](0x18257c.c) | \`ASN1\_ITEM\_lookup\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1825d4](0x1825d4.c) | \`ASN1\_ITEM\_get\` | 功能未能确认；检查条件 param\_1 &lt; 0x90。 | 未确认 | — |
| [0x1825f4](0x1825f4.c) | \`ASN1\_check\_infinite\_end\` | 功能未能确认。 | 未确认 | — |
| [0x182630](0x182630.c) | \`ASN1\_const\_check\_infinite\_end\` | 功能未能确认。 | 未确认 | — |
| [0x18266c](0x18266c.c) | \`ASN1\_get\_object\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1827f4](0x1827f4.c) | \`ASN1\_put\_object\` | 功能未能确认。 | 未确认 | — |
| [0x1828f4](0x1828f4.c) | \`ASN1\_put\_eoc\` | 功能未能确认。 | 未确认 | — |
| [0x182908](0x182908.c) | \`ASN1\_object\_size\` | 功能未能确认。 | 未确认 | — |
| [0x182970](0x182970.c) | \`ASN1\_STRING\_set\` | 功能未能确认；可见对 strlen、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x182a3c](0x182a3c.c) | \`ASN1\_STRING\_copy\` | 功能未能确认；可见对 ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x182aa4](0x182aa4.c) | \`ASN1\_STRING\_set0\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x182aec](0x182aec.c) | \`ASN1\_STRING\_type\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x182b54](0x182b54.c) | \`ASN1\_STRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x182b5c](0x182b5c.c) | \`FUN\_00182b5c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x182bc0](0x182bc0.c) | \`ASN1\_STRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x182bd4](0x182bd4.c) | \`ASN1\_STRING\_dup\` | 功能未能确认；可见对 ASN1\_STRING\_new、ASN1\_STRING\_copy 的调用。 | 未确认 | — |
| [0x182c20](0x182c20.c) | \`ASN1\_STRING\_clear\_free\` | 功能未能确认；可见对 OPENSSL\_cleanse、ASN1\_STRING\_free 的调用。 | 未确认 | — |
| [0x182c60](0x182c60.c) | \`ASN1\_STRING\_cmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x182cb0](0x182cb0.c) | \`ASN1\_STRING\_length\` | 功能未能确认。 | 未确认 | — |
| [0x182cb8](0x182cb8.c) | \`ASN1\_STRING\_length\_set\` | 功能未能确认。 | 未确认 | — |
| [0x182cc0](0x182cc0.c) | \`ASN1\_STRING\_type\` | 功能未能确认。 | 未确认 | — |
| [0x182cc8](0x182cc8.c) | \`ASN1\_STRING\_get0\_data\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x182cd0](0x182cd0.c) | \`ASN1\_STRING\_data\` | 功能未能确认。 | 未确认 | — |
| [0x182cd8](0x182cd8.c) | \`ASN1\_tag2str\` | 功能未能确认。 | 未确认 | — |
| [0x182d0c](0x182d0c.c) | \`FUN\_00182d0c\` | 功能未能确认；可见对 BIO\_puts、ASN1\_get\_object 的调用。 | 未确认 | — |
| [0x18369c](0x18369c.c) | \`ASN1\_parse\` | 功能未能确认；函数体调用了 FUN\_00182d0c。 | 未确认 | — |
| [0x1836cc](0x1836cc.c) | \`ASN1\_parse\_dump\` | 功能未能确认；函数体调用了 FUN\_00182d0c。 | 未确认 | — |
| [0x1836fc](0x1836fc.c) | \`FUN\_001836fc\` | 功能未能确认；可见调用方 SMIME\_crlf\_copy。 | 未确认 | — |
| [0x183758](0x183758.c) | \`FUN\_00183758\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x183810](0x183810.c) | \`FUN\_00183810\` | 功能未能确认；可见对 strlen、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x183a28](0x183a28.c) | \`FUN\_00183a28\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x183acc](0x183acc.c) | \`FUN\_00183acc\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x183bdc](0x183bdc.c) | \`FUN\_00183bdc\` | 功能未能确认；可见对 CRYPTO\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x183c50](0x183c50.c) | \`FUN\_00183c50\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x183d58](0x183d58.c) | \`FUN\_00183d58\` | 功能未能确认；可见对 OPENSSL\_sk\_new、BIO\_gets 的调用。 | 未确认 | — |
| [0x183fb0](0x183fb0.c) | \`FUN\_00183fb0\` | 功能未能确认；可见对 BIO\_f\_base64、BIO\_new 的调用。 | 未确认 | — |
| [0x184074](0x184074.c) | \`FUN\_00184074\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1840b4](0x1840b4.c) | \`SMIME\_read\_ASN1\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x184420](0x184420.c) | \`SMIME\_crlf\_copy\` | 功能未能确认；可见对 BIO\_f\_buffer、BIO\_new 的调用。 | 未确认 | — |
| [0x1845b0](0x1845b0.c) | \`i2d\_ASN1\_bio\_stream\` | 功能未能确认；可见对 ASN1\_item\_i2d\_bio、BIO\_new\_NDEF 的调用。 | 未确认 | — |
| [0x184670](0x184670.c) | \`FUN\_00184670\` | 功能未能确认；可见对 BIO\_f\_base64、BIO\_new 的调用。 | 未确认 | — |
| [0x18472c](0x18472c.c) | \`PEM\_write\_bio\_ASN1\_stream\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x1847b0](0x1847b0.c) | \`SMIME\_write\_ASN1\` | 功能未能确认；可见对 RAND\_bytes、BIO\_printf 的调用。 | 未确认 | — |
| [0x184d94](0x184d94.c) | \`SMIME\_text\` | 功能未能确认；可见对 ERR\_put\_error、strcmp 的调用。 | 未确认 | — |
| [0x184ed0](0x184ed0.c) | \`FUN\_00184ed0\` | 功能未能确认；可见对 CONF\_imodule\_get\_value、NCONF\_get\_section 的调用。 | 未确认 | — |
| [0x185080](0x185080.c) | \`ASN1\_add\_oid\_module\` | 将调用转交给 CONF\_module\_add。 | 已注释 | 调用约定未知 |
| [0x1850a0](0x1850a0.c) | \`FUN\_001850a0\` | 功能未能确认；可见对 CONF\_imodule\_get\_value、NCONF\_get\_section 的调用。 | 未确认 | — |
| [0x185388](0x185388.c) | \`ASN1\_add\_stable\_module\` | 调用 CONF\_module\_add 并返回其结果。 | 已注释 | — |
| [0x1853a4](0x1853a4.c) | \`ASN1\_item\_pack\` | 功能未能确认；可见对 ASN1\_STRING\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1854a0](0x1854a0.c) | \`ASN1\_item\_unpack\` | 功能未能确认；可见对 ASN1\_item\_d2i、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x185500](0x185500.c) | \`FUN\_00185500\` | 功能未能确认；可见对 BIO\_next、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x18553c](0x18553c.c) | \`FUN\_0018553c\` | 功能未能确认；可见对 BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x1855c4](0x1855c4.c) | \`FUN\_001855c4\` | 功能未能确认；可见对 BIO\_next、BIO\_gets 的调用。 | 未确认 | — |
| [0x185604](0x185604.c) | \`FUN\_00185604\` | 功能未能确认；可见对 BIO\_next、BIO\_read 的调用。 | 未确认 | — |
| [0x185664](0x185664.c) | \`FUN\_00185664\` | 功能未能确认；可见对 BIO\_get\_data、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1856cc](0x1856cc.c) | \`FUN\_001856cc\` | 功能未能确认；可见对 BIO\_next、BIO\_write 的调用。 | 未确认 | — |
| [0x185788](0x185788.c) | \`FUN\_00185788\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x185924](0x185924.c) | \`FUN\_00185924\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x185b34](0x185b34.c) | \`FUN\_00185b34\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x185b68](0x185b68.c) | \`FUN\_00185b68\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x185c24](0x185c24.c) | \`BIO\_f\_asn1\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303138 的值。 | 已注释 | 调用约定未知 |
| [0x185c30](0x185c30.c) | \`BIO\_asn1\_set\_prefix\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x185c54](0x185c54.c) | \`BIO\_asn1\_get\_prefix\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x185c9c](0x185c9c.c) | \`BIO\_asn1\_set\_suffix\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x185cc0](0x185cc0.c) | \`BIO\_asn1\_get\_suffix\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x185d14](0x185d14.c) | \`FUN\_00185d14\` | 功能未能确认；可见对 ASN1\_item\_ndef\_i2d、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x185e04](0x185e04.c) | \`FUN\_00185e04\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x185e60](0x185e60.c) | \`FUN\_00185e60\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x185eac](0x185eac.c) | \`FUN\_00185eac\` | 功能未能确认；可见对 ASN1\_item\_ndef\_i2d、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x185f58](0x185f58.c) | \`BIO\_new\_NDEF\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1860a4](0x1860a4.c) | \`d2i\_PrivateKey\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x186204](0x186204.c) | \`d2i\_AutoPrivateKey\` | 功能未能确认；可见对 d2i\_ASN1\_SEQUENCE\_ANY、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x18633c](0x18633c.c) | \`d2i\_PublicKey\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18649c](0x18649c.c) | \`ASN1\_TYPE\_set\_octetstring\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set 的调用。 | 未确认 | — |
| [0x186514](0x186514.c) | \`ASN1\_TYPE\_get\_octetstring\` | 功能未能确认；可见对 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length 的调用。 | 未确认 | — |
| [0x1865a4](0x1865a4.c) | \`ASN1\_TYPE\_set\_int\_octetstring\` | 功能未能确认；可见对 ASN1\_TYPE\_pack\_sequence 的调用。 | 未确认 | — |
| [0x1865f0](0x1865f0.c) | \`ASN1\_TYPE\_get\_int\_octetstring\` | 功能未能确认；可见对 ASN1\_TYPE\_unpack\_sequence、ASN1\_STRING\_length 的调用。 | 未确认 | — |
| [0x1866c8](0x1866c8.c) | \`i2a\_ASN1\_INTEGER\` | 功能未能确认；可见对 BIO\_write 的调用。 | 未确认 | — |
| [0x18680c](0x18680c.c) | \`a2i\_ASN1\_INTEGER\` | 功能未能确认；可见对 BIO\_gets、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x186ab0](0x186ab0.c) | \`i2a\_ASN1\_ENUMERATED\` | 功能未能确认；可见对 BIO\_write 的调用。 | 未确认 | — |
| [0x186ab4](0x186ab4.c) | \`a2i\_ASN1\_ENUMERATED\` | 功能未能确认；可见对 a2i\_ASN1\_INTEGER 的调用。 | 未确认 | — |
| [0x186aec](0x186aec.c) | \`i2a\_ASN1\_STRING\` | 功能未能确认；可见对 BIO\_write 的调用。 | 未确认 | — |
| [0x186c04](0x186c04.c) | \`a2i\_ASN1\_STRING\` | 功能未能确认；可见对 BIO\_gets、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x186e7c](0x186e7c.c) | \`i2d\_PrivateKey\` | 功能未能确认；可见对 EVP\_PKEY2PKCS8、i2d\_PKCS8\_PRIV\_KEY\_INFO 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x186f0c](0x186f0c.c) | \`i2d\_PublicKey\` | 功能未能确认；可见对 EVP\_PKEY\_id、EVP\_PKEY\_get0\_DSA 的调用。 | 未确认 | — |
| [0x18705c](0x18705c.c) | \`d2i\_NETSCAPE\_CERT\_SEQUENCE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x187068](0x187068.c) | \`i2d\_NETSCAPE\_CERT\_SEQUENCE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x187074](0x187074.c) | \`NETSCAPE\_CERT\_SEQUENCE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x187080](0x187080.c) | \`NETSCAPE\_CERT\_SEQUENCE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18708c](0x18708c.c) | \`d2i\_PBEPARAM\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x187098](0x187098.c) | \`i2d\_PBEPARAM\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1870a4](0x1870a4.c) | \`PBEPARAM\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x1870b0](0x1870b0.c) | \`PBEPARAM\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1870bc](0x1870bc.c) | \`PKCS5\_pbe\_set0\_algor\` | 功能未能确认；可见对 PBEPARAM\_new、ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x187258](0x187258.c) | \`PKCS5\_pbe\_set\` | 功能未能确认；可见对 X509\_ALGOR\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1872e4](0x1872e4.c) | \`d2i\_PBE2PARAM\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1872f0](0x1872f0.c) | \`i2d\_PBE2PARAM\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1872fc](0x1872fc.c) | \`PBE2PARAM\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x187308](0x187308.c) | \`PBE2PARAM\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x187314](0x187314.c) | \`d2i\_PBKDF2PARAM\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x187320](0x187320.c) | \`i2d\_PBKDF2PARAM\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18732c](0x18732c.c) | \`PBKDF2PARAM\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x187338](0x187338.c) | \`PBKDF2PARAM\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x187344](0x187344.c) | \`PKCS5\_pbkdf2\_set\` | 功能未能确认；可见对 PBKDF2PARAM\_new、ASN1\_OCTET\_STRING\_new 的调用。 | 未确认 | — |
| [0x1874f4](0x1874f4.c) | \`PKCS5\_pbe2\_set\_iv\` | 功能未能确认；可见对 EVP\_CIPHER\_type、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x187748](0x187748.c) | \`PKCS5\_pbe2\_set\` | 调用 PKCS5\_pbe2\_set\_iv 并返回其结果。 | 已注释 | — |
| [0x187754](0x187754.c) | \`d2i\_SCRYPT\_PARAMS\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x187760](0x187760.c) | \`i2d\_SCRYPT\_PARAMS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18776c](0x18776c.c) | \`SCRYPT\_PARAMS\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x187778](0x187778.c) | \`SCRYPT\_PARAMS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x187784](0x187784.c) | \`PKCS5\_pbe2\_set\_scrypt\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PBE\_scrypt 的调用。 | 未确认 | — |
| [0x187af4](0x187af4.c) | \`PKCS5\_v2\_scrypt\_keyivgen\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x187ce8](0x187ce8.c) | \`FUN\_00187ce8\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x187d10](0x187d10.c) | \`d2i\_PKCS8\_PRIV\_KEY\_INFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x187d1c](0x187d1c.c) | \`i2d\_PKCS8\_PRIV\_KEY\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x187d28](0x187d28.c) | \`PKCS8\_PRIV\_KEY\_INFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x187d34](0x187d34.c) | \`PKCS8\_PRIV\_KEY\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x187d40](0x187d40.c) | \`PKCS8\_pkey\_set0\` | 功能未能确认；可见对 ASN1\_INTEGER\_set、X509\_ALGOR\_set0 的调用。 | 未确认 | — |
| [0x187dd0](0x187dd0.c) | \`PKCS8\_pkey\_get0\` | 功能未能确认；可见对 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length 的调用。 | 未确认 | — |
| [0x187e3c](0x187e3c.c) | \`PKCS8\_pkey\_get0\_attrs\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x187e44](0x187e44.c) | \`PKCS8\_pkey\_add1\_attr\_by\_NID\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x187e64](0x187e64.c) | \`ASN1\_BIT\_STRING\_name\_print\` | 功能未能确认；可见对 BIO\_printf、ASN1\_BIT\_STRING\_get\_bit 的调用。 | 未确认 | — |
| [0x187f10](0x187f10.c) | \`ASN1\_BIT\_STRING\_num\_asc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x187f74](0x187f74.c) | \`ASN1\_BIT\_STRING\_set\_asc\` | 功能未能确认；可见对 ASN1\_BIT\_STRING\_num\_asc、ASN1\_BIT\_STRING\_set\_bit 的调用。 | 未确认 | — |
| [0x187fd0](0x187fd0.c) | \`ASN1\_buf\_print\` | 功能未能确认；可见对 BIO\_write、BIO\_puts 的调用。 | 未确认 | — |
| [0x1880cc](0x1880cc.c) | \`ASN1\_bn\_print\` | 功能未能确认；可见对 BN\_is\_negative、BIO\_indent 的调用。 | 未确认 | — |
| [0x188290](0x188290.c) | \`NETSCAPE\_SPKI\_print\` | 功能未能确认；可见对 BIO\_printf、X509\_PUBKEY\_get0\_param 的调用。 | 未确认 | — |
| [0x188448](0x188448.c) | \`FUN\_00188448\` | 功能未能确认；可见对 ASN1\_get\_object、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18865c](0x18865c.c) | \`FUN\_0018865c\` | 功能未能确认。 | 未确认 | — |
| [0x188688](0x188688.c) | \`FUN\_00188688\` | 功能未能确认；可见对 ERR\_put\_error、BUF\_MEM\_grow\_clean 的调用。 | 未确认 | — |
| [0x18887c](0x18887c.c) | \`FUN\_0018887c\` | 功能未能确认；可见对 ERR\_put\_error、BUF\_MEM\_grow\_clean 的调用。 | 未确认 | — |
| [0x188f20](0x188f20.c) | \`ASN1\_tag2bit\` | 功能未能确认。 | 未确认 | — |
| [0x188f40](0x188f40.c) | \`FUN\_00188f40\` | 功能未能确认；可见对 ASN1\_item\_ex\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1896a4](0x1896a4.c) | \`FUN\_001896a4\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x1899a8](0x1899a8.c) | \`FUN\_001899a8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x189b48](0x189b48.c) | \`ASN1\_item\_ex\_d2i\` | 功能未能确认；可见对 ASN1\_item\_ex\_free 的调用。 | 未确认 | — |
| [0x189b9c](0x189b9c.c) | \`ASN1\_item\_d2i\` | 功能未能确认；可见对 ASN1\_item\_ex\_d2i 的调用。 | 未确认 | — |
| [0x189bf8](0x189bf8.c) | \`FUN\_00189bf8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x189da0](0x189da0.c) | \`FUN\_00189da0\` | 功能未能确认；可见对 ASN1\_put\_object、ASN1\_put\_eoc 的调用。 | 未确认 | — |
| [0x189ebc](0x189ebc.c) | \`FUN\_00189ebc\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x189efc](0x189efc.c) | \`ASN1\_item\_ex\_i2d\` | 功能未能确认；可见对 ASN1\_object\_size、ASN1\_put\_object 的调用。 | 未确认 | — |
| [0x18a264](0x18a264.c) | \`FUN\_0018a264\` | 功能未能确认；可见对 ASN1\_item\_ex\_i2d、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x18a350](0x18a350.c) | \`ASN1\_item\_ndef\_i2d\` | 调用 FUN\_0018a264 并返回其结果。 | 已注释 | — |
| [0x18a358](0x18a358.c) | \`ASN1\_item\_i2d\` | 调用 FUN\_0018a264 并返回其结果。 | 已注释 | — |
| [0x18a360](0x18a360.c) | \`FUN\_0018a360\` | 功能未能确认；可见对 ASN1\_item\_ex\_i2d、ASN1\_object\_size 的调用。 | 未确认 | — |
| [0x18a864](0x18a864.c) | \`FUN\_0018a864\` | 功能未能确认；可见对 ASN1\_OBJECT\_free、CRYPTO\_free 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x18a98c](0x18a98c.c) | \`FUN\_0018a98c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x18ac14](0x18ac14.c) | \`ASN1\_item\_free\` | 功能未能确认；函数体调用了 FUN\_0018a98c。 | 未确认 | — |
| [0x18ac38](0x18ac38.c) | \`ASN1\_item\_ex\_free\` | 将调用转交给 FUN\_0018a98c。 | 已注释 | — |
| [0x18ac40](0x18ac40.c) | \`FUN\_0018ac40\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x18ad38](0x18ad38.c) | \`FUN\_0018ad38\` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x18ad9c](0x18ad9c.c) | \`FUN\_0018ad9c\` | 功能未能确认；可见对 ASN1\_STRING\_type\_new、OBJ\_nid2obj 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x18af00](0x18af00.c) | \`FUN\_0018af00\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18afa8](0x18afa8.c) | \`FUN\_0018afa8\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18b220](0x18b220.c) | \`ASN1\_item\_ex\_new\` | 调用 FUN\_0018afa8 并返回其结果。 | 已注释 | — |
| [0x18b228](0x18b228.c) | \`ASN1\_item\_new\` | 功能未能确认；可见对 ASN1\_item\_ex\_new 的调用。 | 未确认 | — |
| [0x18b258](0x18b258.c) | \`FUN\_0018b258\` | 功能未能确认；可见对 BIO\_write、BIO\_puts 的调用。 | 未确认 | — |
| [0x18b37c](0x18b37c.c) | \`FUN\_0018b37c\` | 功能未能确认；可见对 BIO\_puts、BIO\_printf 的调用。 | 未确认 | — |
| [0x18b9c0](0x18b9c0.c) | \`FUN\_0018b9c0\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_puts 的调用。 | 未确认 | — |
| [0x18bbd8](0x18bbd8.c) | \`ASN1\_PCTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x18bc2c](0x18bc2c.c) | \`ASN1\_PCTX\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x18bc3c](0x18bc3c.c) | \`ASN1\_PCTX\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc44](0x18bc44.c) | \`ASN1\_PCTX\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc4c](0x18bc4c.c) | \`ASN1\_PCTX\_get\_nm\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc54](0x18bc54.c) | \`ASN1\_PCTX\_set\_nm\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc5c](0x18bc5c.c) | \`ASN1\_PCTX\_get\_cert\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc64](0x18bc64.c) | \`ASN1\_PCTX\_set\_cert\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc6c](0x18bc6c.c) | \`ASN1\_PCTX\_get\_oid\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc74](0x18bc74.c) | \`ASN1\_PCTX\_set\_oid\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc7c](0x18bc7c.c) | \`ASN1\_PCTX\_get\_str\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc84](0x18bc84.c) | \`ASN1\_PCTX\_set\_str\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x18bc8c](0x18bc8c.c) | \`ASN1\_item\_print\` | 功能未能确认；函数体调用了 FUN\_0018b37c。 | 未确认 | — |
| [0x18bcd4](0x18bcd4.c) | \`ASN1\_SCTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18bd3c](0x18bd3c.c) | \`ASN1\_SCTX\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x18bd4c](0x18bd4c.c) | \`ASN1\_SCTX\_get\_item\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x18bd54](0x18bd54.c) | \`ASN1\_SCTX\_get\_template\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x18bd5c](0x18bd5c.c) | \`ASN1\_SCTX\_get\_flags\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x18bd64](0x18bd64.c) | \`ASN1\_SCTX\_set\_app\_data\` | 将 param\_2 写入 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x18bd6c](0x18bd6c.c) | \`ASN1\_SCTX\_get\_app\_data\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x18bd74](0x18bd74.c) | \`d2i\_ASN1\_OCTET\_STRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bd80](0x18bd80.c) | \`i2d\_ASN1\_OCTET\_STRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bd8c](0x18bd8c.c) | \`ASN1\_OCTET\_STRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18bd94](0x18bd94.c) | \`ASN1\_OCTET\_STRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bd98](0x18bd98.c) | \`d2i\_ASN1\_INTEGER\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bda4](0x18bda4.c) | \`i2d\_ASN1\_INTEGER\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bdb0](0x18bdb0.c) | \`ASN1\_INTEGER\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18bdb8](0x18bdb8.c) | \`ASN1\_INTEGER\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bdbc](0x18bdbc.c) | \`d2i\_ASN1\_ENUMERATED\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bdc8](0x18bdc8.c) | \`i2d\_ASN1\_ENUMERATED\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bdd4](0x18bdd4.c) | \`ASN1\_ENUMERATED\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18bddc](0x18bddc.c) | \`ASN1\_ENUMERATED\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bde0](0x18bde0.c) | \`d2i\_ASN1\_BIT\_STRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bdec](0x18bdec.c) | \`i2d\_ASN1\_BIT\_STRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bdf8](0x18bdf8.c) | \`ASN1\_BIT\_STRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18be00](0x18be00.c) | \`ASN1\_BIT\_STRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18be04](0x18be04.c) | \`d2i\_ASN1\_UTF8STRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18be10](0x18be10.c) | \`i2d\_ASN1\_UTF8STRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18be1c](0x18be1c.c) | \`ASN1\_UTF8STRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18be24](0x18be24.c) | \`ASN1\_UTF8STRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18be28](0x18be28.c) | \`d2i\_ASN1\_PRINTABLESTRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18be34](0x18be34.c) | \`i2d\_ASN1\_PRINTABLESTRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18be40](0x18be40.c) | \`ASN1\_PRINTABLESTRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18be48](0x18be48.c) | \`ASN1\_PRINTABLESTRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18be4c](0x18be4c.c) | \`d2i\_ASN1\_T61STRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18be58](0x18be58.c) | \`i2d\_ASN1\_T61STRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18be64](0x18be64.c) | \`ASN1\_T61STRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18be6c](0x18be6c.c) | \`ASN1\_T61STRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18be70](0x18be70.c) | \`d2i\_ASN1\_IA5STRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18be7c](0x18be7c.c) | \`i2d\_ASN1\_IA5STRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18be88](0x18be88.c) | \`ASN1\_IA5STRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18be90](0x18be90.c) | \`ASN1\_IA5STRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18be94](0x18be94.c) | \`d2i\_ASN1\_GENERALSTRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bea0](0x18bea0.c) | \`i2d\_ASN1\_GENERALSTRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18beac](0x18beac.c) | \`ASN1\_GENERALSTRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18beb4](0x18beb4.c) | \`ASN1\_GENERALSTRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18beb8](0x18beb8.c) | \`d2i\_ASN1\_UTCTIME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bec4](0x18bec4.c) | \`i2d\_ASN1\_UTCTIME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bed0](0x18bed0.c) | \`ASN1\_UTCTIME\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18bed8](0x18bed8.c) | \`ASN1\_UTCTIME\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bedc](0x18bedc.c) | \`d2i\_ASN1\_GENERALIZEDTIME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bee8](0x18bee8.c) | \`i2d\_ASN1\_GENERALIZEDTIME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bef4](0x18bef4.c) | \`ASN1\_GENERALIZEDTIME\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18befc](0x18befc.c) | \`ASN1\_GENERALIZEDTIME\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bf00](0x18bf00.c) | \`d2i\_ASN1\_VISIBLESTRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bf0c](0x18bf0c.c) | \`i2d\_ASN1\_VISIBLESTRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bf18](0x18bf18.c) | \`ASN1\_VISIBLESTRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18bf20](0x18bf20.c) | \`ASN1\_VISIBLESTRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bf24](0x18bf24.c) | \`d2i\_ASN1\_UNIVERSALSTRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bf30](0x18bf30.c) | \`i2d\_ASN1\_UNIVERSALSTRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bf3c](0x18bf3c.c) | \`ASN1\_UNIVERSALSTRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18bf44](0x18bf44.c) | \`ASN1\_UNIVERSALSTRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bf48](0x18bf48.c) | \`d2i\_ASN1\_BMPSTRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bf54](0x18bf54.c) | \`i2d\_ASN1\_BMPSTRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bf60](0x18bf60.c) | \`ASN1\_BMPSTRING\_new\` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x18bf68](0x18bf68.c) | \`ASN1\_BMPSTRING\_free\` | 功能未能确认；函数体调用了 FUN\_00182b5c。 | 未确认 | — |
| [0x18bf6c](0x18bf6c.c) | \`d2i\_ASN1\_NULL\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bf78](0x18bf78.c) | \`i2d\_ASN1\_NULL\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bf84](0x18bf84.c) | \`ASN1\_NULL\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18bf90](0x18bf90.c) | \`ASN1\_NULL\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18bf9c](0x18bf9c.c) | \`d2i\_ASN1\_TYPE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bfa8](0x18bfa8.c) | \`i2d\_ASN1\_TYPE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bfb4](0x18bfb4.c) | \`ASN1\_TYPE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18bfc0](0x18bfc0.c) | \`ASN1\_TYPE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18bfcc](0x18bfcc.c) | \`d2i\_ASN1\_PRINTABLE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18bfd8](0x18bfd8.c) | \`i2d\_ASN1\_PRINTABLE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18bfe4](0x18bfe4.c) | \`ASN1\_PRINTABLE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18bff0](0x18bff0.c) | \`ASN1\_PRINTABLE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18bffc](0x18bffc.c) | \`d2i\_DISPLAYTEXT\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18c008](0x18c008.c) | \`i2d\_DISPLAYTEXT\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18c014](0x18c014.c) | \`DISPLAYTEXT\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18c020](0x18c020.c) | \`DISPLAYTEXT\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18c02c](0x18c02c.c) | \`d2i\_DIRECTORYSTRING\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18c038](0x18c038.c) | \`i2d\_DIRECTORYSTRING\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18c044](0x18c044.c) | \`DIRECTORYSTRING\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18c050](0x18c050.c) | \`DIRECTORYSTRING\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18c05c](0x18c05c.c) | \`d2i\_ASN1\_SEQUENCE\_ANY\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18c068](0x18c068.c) | \`i2d\_ASN1\_SEQUENCE\_ANY\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18c074](0x18c074.c) | \`d2i\_ASN1\_SET\_ANY\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18c080](0x18c080.c) | \`i2d\_ASN1\_SET\_ANY\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18c08c](0x18c08c.c) | \`FUN\_0018c08c\` | 功能未能确认。 | 未确认 | — |
| [0x18c0bc](0x18c0bc.c) | \`FUN\_0018c0bc\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + \*(long \*)(param\_2 + 8)) 的值。 | 已注释 | — |
| [0x18c0cc](0x18c0cc.c) | \`FUN\_0018c0cc\` | 功能未能确认。 | 未确认 | — |
| [0x18c0e0](0x18c0e0.c) | \`FUN\_0018c0e0\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18c1cc](0x18c1cc.c) | \`FUN\_0018c1cc\` | 功能未能确认；可见将 1 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x18c1f4](0x18c1f4.c) | \`FUN\_0018c1f4\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18c23c](0x18c23c.c) | \`FUN\_0018c23c\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x18c2dc](0x18c2dc.c) | \`FUN\_0018c2dc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x18c358](0x18c358.c) | \`FUN\_0018c358\` | 返回表达式 \*param\_1 + \*(long \*)(param\_2 + 0x10) 的值。 | 已注释 | — |
| [0x18c368](0x18c368.c) | \`FUN\_0018c368\` | 功能未能确认；可见对 ASN1\_INTEGER\_get、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x18c448](0x18c448.c) | \`d2i\_X509\_ALGOR\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18c454](0x18c454.c) | \`i2d\_X509\_ALGOR\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18c460](0x18c460.c) | \`X509\_ALGOR\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18c46c](0x18c46c.c) | \`X509\_ALGOR\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18c478](0x18c478.c) | \`d2i\_X509\_ALGORS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18c484](0x18c484.c) | \`i2d\_X509\_ALGORS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18c490](0x18c490.c) | \`X509\_ALGOR\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x18c4a0](0x18c4a0.c) | \`X509\_ALGOR\_set0\` | 功能未能确认；可见对 ASN1\_TYPE\_new、ASN1\_OBJECT\_free 的调用。 | 未确认 | — |
| [0x18c540](0x18c540.c) | \`X509\_ALGOR\_get0\` | 功能未能确认。 | 未确认 | — |
| [0x18c57c](0x18c57c.c) | \`X509\_ALGOR\_set\_md\` | 功能未能确认；可见对 EVP\_MD\_type、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x18c5c4](0x18c5c4.c) | \`X509\_ALGOR\_cmp\` | 功能未能确认；可见对 OBJ\_cmp、ASN1\_TYPE\_cmp 的调用。 | 未确认 | — |
| [0x18c614](0x18c614.c) | \`FUN\_0018c614\` | 功能未能确认；可见对 BN\_num\_bits、BN\_bn2bin 的调用。 | 未确认 | — |
| [0x18c6a0](0x18c6a0.c) | \`FUN\_0018c6a0\` | 功能未能确认；可见对 BN\_free、BN\_clear\_free 的调用。 | 未确认 | — |
| [0x18c6dc](0x18c6dc.c) | \`FUN\_0018c6dc\` | 功能未能确认；可见对 BN\_new 的调用。 | 未确认 | — |
| [0x18c708](0x18c708.c) | \`FUN\_0018c708\` | 功能未能确认；可见对 BN\_bin2bn 的调用。 | 未确认 | — |
| [0x18c77c](0x18c77c.c) | \`FUN\_0018c77c\` | 功能未能确认；可见对 BN\_secure\_new 的调用。 | 未确认 | — |
| [0x18c7a8](0x18c7a8.c) | \`FUN\_0018c7a8\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x18c810](0x18c810.c) | \`FUN\_0018c810\` | 功能未能确认；可见对 BN\_print、BIO\_puts 的调用。 | 未确认 | — |
| [0x18c850](0x18c850.c) | \`X509\_INFO\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x18c8a4](0x18c8a4.c) | \`X509\_INFO\_free\` | 功能未能确认；可见对 X509\_free、X509\_CRL\_free 的调用。 | 未确认 | — |
| [0x18c9a0](0x18c9a0.c) | \`FUN\_0018c9a0\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18c9d4](0x18c9d4.c) | \`FUN\_0018c9d4\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18ca68](0x18ca68.c) | \`FUN\_0018ca68\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18cac8](0x18cac8.c) | \`FUN\_0018cac8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18cbe8](0x18cbe8.c) | \`FUN\_0018cbe8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18ccd0](0x18ccd0.c) | \`FUN\_0018ccd0\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18cdf4](0x18cdf4.c) | \`FUN\_0018cdf4\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18cf00](0x18cf00.c) | \`X509\_PKEY\_free\` | 功能未能确认；可见对 X509\_ALGOR\_free、ASN1\_OCTET\_STRING\_free 的调用。 | 未确认 | — |
| [0x18cf64](0x18cf64.c) | \`X509\_PKEY\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、X509\_ALGOR\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18cfe0](0x18cfe0.c) | \`d2i\_X509\_SIG\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18cfec](0x18cfec.c) | \`i2d\_X509\_SIG\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18cff8](0x18cff8.c) | \`X509\_SIG\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18d004](0x18d004.c) | \`X509\_SIG\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18d010](0x18d010.c) | \`X509\_SIG\_get0\` | 功能未能确认。 | 未确认 | — |
| [0x18d02c](0x18d02c.c) | \`X509\_SIG\_getm\` | 功能未能确认。 | 未确认 | — |
| [0x18d030](0x18d030.c) | \`d2i\_NETSCAPE\_SPKAC\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18d03c](0x18d03c.c) | \`i2d\_NETSCAPE\_SPKAC\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18d048](0x18d048.c) | \`NETSCAPE\_SPKAC\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18d054](0x18d054.c) | \`NETSCAPE\_SPKAC\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18d060](0x18d060.c) | \`d2i\_NETSCAPE\_SPKI\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18d06c](0x18d06c.c) | \`i2d\_NETSCAPE\_SPKI\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18d078](0x18d078.c) | \`NETSCAPE\_SPKI\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18d084](0x18d084.c) | \`NETSCAPE\_SPKI\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18d090](0x18d090.c) | \`d2i\_X509\_VAL\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x18d09c](0x18d09c.c) | \`i2d\_X509\_VAL\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x18d0a8](0x18d0a8.c) | \`X509\_VAL\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x18d0b4](0x18d0b4.c) | \`X509\_VAL\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x18d0c0](0x18d0c0.c) | \`ASYNC\_is\_capable\` | 功能未能确认；可见对 getcontext 的调用。 | 未确认 | — |
| [0x18d0f0](0x18d0f0.c) | \`FUN\_0018d0f0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x18d0f4](0x18d0f4.c) | \`FUN\_0018d0f4\` | 功能未能确认；可见对 getcontext、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x18d178](0x18d178.c) | \`FUN\_0018d178\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18d1ac](0x18d1ac.c) | \`FUN\_0018d1ac\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18d208](0x18d208.c) | \`FUN\_0018d208\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18d250](0x18d250.c) | \`FUN\_0018d250\` | 功能未能确认；可见对 \_setjmp、\_longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x18d2a8](0x18d2a8.c) | \`FUN\_0018d2a8\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_local、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18d2f4](0x18d2f4.c) | \`FUN\_0018d2f4\` | 功能未能确认；可见对 OPENSSL\_sk\_pop 的调用。 | 未确认 | — |
| [0x18d334](0x18d334.c) | \`FUN\_0018d334\` | 将调用转交给 CRYPTO\_THREAD\_get\_local。 | 已注释 | — |
| [0x18d344](0x18d344.c) | \`FUN\_0018d344\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18d3ac](0x18d3ac.c) | \`ASYNC\_pause\_job\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18d438](0x18d438.c) | \`FUN\_0018d438\` | 功能未能确认；可见对 CRYPTO\_THREAD\_init\_local、CRYPTO\_THREAD\_cleanup\_local 的调用。 | 未确认 | — |
| [0x18d4a0](0x18d4a0.c) | \`FUN\_0018d4a0\` | 功能未能确认；可见对 CRYPTO\_THREAD\_cleanup\_local 的调用。 | 未确认 | — |
| [0x18d4cc](0x18d4cc.c) | \`ASYNC\_init\_thread\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x18d664](0x18d664.c) | \`ASYNC\_start\_job\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x18d928](0x18d928.c) | \`FUN\_0018d928\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_local、OPENSSL\_sk\_free 的调用。 | 未确认 | — |
| [0x18d9cc](0x18d9cc.c) | \`ASYNC\_cleanup\_thread\` | 功能未能确认；可见对 OPENSSL\_init\_crypto 的调用。 | 未确认 | — |
| [0x18d9f4](0x18d9f4.c) | \`ASYNC\_get\_current\_job\` | 功能未能确认；可见对 OPENSSL\_init\_crypto 的调用。 | 未确认 | — |
| [0x18da28](0x18da28.c) | \`ASYNC\_get\_wait\_ctx\` | 读取并返回 param\_1 偏移 0x1328 处的字段。 | 已注释 | — |
| [0x18da30](0x18da30.c) | \`ASYNC\_block\_pause\` | 功能未能确认；可见对 OPENSSL\_init\_crypto 的调用。 | 未确认 | — |
| [0x18da6c](0x18da6c.c) | \`ASYNC\_unblock\_pause\` | 功能未能确认；可见对 OPENSSL\_init\_crypto 的调用。 | 未确认 | — |
| [0x18daac](0x18daac.c) | \`ERR\_load\_ASYNC\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | — |
| [0x18daf0](0x18daf0.c) | \`ASYNC\_WAIT\_CTX\_new\` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x18db04](0x18db04.c) | \`ASYNC\_WAIT\_CTX\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18db94](0x18db94.c) | \`ASYNC\_WAIT\_CTX\_set\_wait\_fd\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18dc3c](0x18dc3c.c) | \`ASYNC\_WAIT\_CTX\_get\_fd\` | 功能未能确认。 | 未确认 | — |
| [0x18dc78](0x18dc78.c) | \`ASYNC\_WAIT\_CTX\_get\_all\_fds\` | 功能未能确认。 | 未确认 | — |
| [0x18dcb8](0x18dcb8.c) | \`ASYNC\_WAIT\_CTX\_get\_changed\_fds\` | 功能未能确认。 | 未确认 | — |
| [0x18dd24](0x18dd24.c) | \`ASYNC\_WAIT\_CTX\_clear\_fd\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18dde0](0x18dde0.c) | \`FUN\_0018dde0\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18de70](0x18de70.c) | \`BF\_cfb64\_encrypt\` | 功能未能确认；可见对 BF\_encrypt 的调用。 | 未确认 | — |
| [0x18dff0](0x18dff0.c) | \`BF\_options\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18dffc](0x18dffc.c) | \`BF\_ecb\_encrypt\` | 功能未能确认；可见对 BF\_decrypt、BF\_encrypt 的调用。 | 未确认 | — |
| [0x18e080](0x18e080.c) | \`BF\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x18e4a0](0x18e4a0.c) | \`BF\_decrypt\` | 功能未能确认。 | 未确认 | — |
| [0x18e8c0](0x18e8c0.c) | \`BF\_cbc\_encrypt\` | 功能未能确认；可见对 BF\_decrypt、BF\_encrypt 的调用。 | 未确认 | — |
| [0x18ec70](0x18ec70.c) | \`BF\_ofb64\_encrypt\` | 功能未能确认；可见对 BF\_encrypt 的调用。 | 未确认 | — |
| [0x18edd4](0x18edd4.c) | \`BF\_set\_key\` | 功能未能确认；可见对 memcpy、BF\_encrypt 的调用。 | 未确认 | — |
| [0x18eef0](0x18eef0.c) | \`BIO\_ADDR\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x18ef4c](0x18ef4c.c) | \`BIO\_ADDR\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x18ef5c](0x18ef5c.c) | \`BIO\_ADDR\_clear\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x18ef8c](0x18ef8c.c) | \`FUN\_0018ef8c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x18f004](0x18f004.c) | \`BIO\_ADDR\_rawmake\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x18f0d8](0x18f0d8.c) | \`BIO\_ADDR\_family\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x18f0e0](0x18f0e0.c) | \`BIO\_ADDR\_rawaddress\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x18f174](0x18f174.c) | \`BIO\_ADDR\_rawport\` | 功能未能确认。 | 未确认 | — |
| [0x18f198](0x18f198.c) | \`BIO\_ADDR\_path\_string\` | 功能未能确认；可见对 CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x18f1c0](0x18f1c0.c) | \`FUN\_0018f1c0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x18f1c4](0x18f1c4.c) | \`FUN\_0018f1c4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x18f1c8](0x18f1c8.c) | \`FUN\_0018f1c8\` | 功能未能确认；可见调用方 BIO\_connect。 | 未确认 | — |
| [0x18f200](0x18f200.c) | \`FUN\_0018f200\` | 功能未能确认；可见对 getnameinfo、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x18f430](0x18f430.c) | \`BIO\_ADDR\_service\_string\` | 功能未能确认；可见对 BIO\_sock\_init 的调用。 | 未确认 | — |
| [0x18f484](0x18f484.c) | \`BIO\_ADDR\_hostname\_string\` | 功能未能确认；可见对 BIO\_sock\_init 的调用。 | 未确认 | — |
| [0x18f4d8](0x18f4d8.c) | \`BIO\_ADDRINFO\_next\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x18f4e4](0x18f4e4.c) | \`BIO\_ADDRINFO\_family\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x18f4f8](0x18f4f8.c) | \`BIO\_ADDRINFO\_socktype\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x18f50c](0x18f50c.c) | \`BIO\_ADDRINFO\_protocol\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x18f57c](0x18f57c.c) | \`BIO\_ADDRINFO\_address\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x18f590](0x18f590.c) | \`BIO\_ADDRINFO\_free\` | 功能未能确认；可见对 freeaddrinfo、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x18f60c](0x18f60c.c) | \`BIO\_parse\_hostserv\` | 功能未能确认；可见对 strchr、strlen 的调用。 | 未确认 | — |
| [0x18f7fc](0x18f7fc.c) | \`BIO\_lookup\_ex\` | 功能未能确认；可见对 ERR\_put\_error、strlen 的调用。 | 未确认 | — |
| [0x18fa10](0x18fa10.c) | \`BIO\_lookup\` | 将调用转交给 BIO\_lookup\_ex，不传入参数。 | 已注释 | — |
| [0x18fa1c](0x18fa1c.c) | \`FUN\_0018fa1c\` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x18fa4c](0x18fa4c.c) | \`BIO\_dump\_indent\_cb\` | 功能未能确认；可见对 BIO\_snprintf、strcpy 的调用。 | 未确认 | — |
| [0x18fc78](0x18fc78.c) | \`BIO\_dump\_cb\` | 调用 BIO\_dump\_indent\_cb 并返回其结果。 | 已注释 | — |
| [0x18fc80](0x18fc80.c) | \`BIO\_dump\_fp\` | 调用 BIO\_dump\_cb 并返回其结果。 | 已注释 | — |
| [0x18fc98](0x18fc98.c) | \`BIO\_dump\_indent\_fp\` | 调用 BIO\_dump\_indent\_cb 并返回其结果。 | 已注释 | — |
| [0x18fcb4](0x18fcb4.c) | \`BIO\_dump\` | 调用 BIO\_dump\_cb 并返回其结果。 | 已注释 | — |
| [0x18fccc](0x18fccc.c) | \`BIO\_dump\_indent\` | 调用 BIO\_dump\_indent\_cb 并返回其结果。 | 已注释 | — |
| [0x18fce8](0x18fce8.c) | \`BIO\_hex\_string\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x18fe08](0x18fe08.c) | \`FUN\_0018fe08\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x18ff38](0x18ff38.c) | \`FUN\_0018ff38\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1901b8](0x1901b8.c) | \`FUN\_001901b8\` | 功能未能确认；可见对 NAN 的调用。 | 未确认 | — |
| [0x190798](0x190798.c) | \`FUN\_00190798\` | 功能未能确认；可见对 OPENSSL\_strnlen 的调用。 | 未确认 | — |
| [0x191250](0x191250.c) | \`BIO\_vprintf\` | 功能未能确认；可见对 CRYPTO\_free、BIO\_write 的调用。 | 未确认 | — |
| [0x191318](0x191318.c) | \`BIO\_printf\` | 功能未能确认；可见对 BIO\_vprintf 的调用。 | 未确认 | — |
| [0x19138c](0x19138c.c) | \`BIO\_vsnprintf\` | 功能未能确认；函数体调用了 FUN\_00190798。 | 未确认 | — |
| [0x1913f4](0x1913f4.c) | \`BIO\_snprintf\` | 功能未能确认；可见对 BIO\_vsnprintf 的调用。 | 未确认 | — |
| [0x191468](0x191468.c) | \`BIO\_sock\_error\` | 功能未能确认；可见对 getsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1914a8](0x1914a8.c) | \`BIO\_gethostbyname\` | 调用 gethostbyname 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1914ac](0x1914ac.c) | \`BIO\_sock\_init\` | 直接返回常量 1。 | 已注释 | 调用约定未知 |
| [0x1914b4](0x1914b4.c) | \`BIO\_get\_host\_ip\` | 功能未能确认；可见对 BIO\_sock\_init、BIO\_lookup 的调用。 | 未确认 | — |
| [0x1915b4](0x1915b4.c) | \`BIO\_get\_port\` | 功能未能确认；可见对 ERR\_put\_error、BIO\_sock\_init 的调用。 | 未确认 | — |
| [0x1916ac](0x1916ac.c) | \`FUN\_001916ac\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1916b0](0x1916b0.c) | \`BIO\_socket\_ioctl\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1916f8](0x1916f8.c) | \`BIO\_get\_accept\_socket\` | 功能未能确认；可见对 BIO\_parse\_hostserv、BIO\_sock\_init 的调用。 | 未确认 | — |
| [0x19180c](0x19180c.c) | \`BIO\_accept\` | 功能未能确认；可见对 BIO\_accept\_ex、BIO\_sock\_should\_retry 的调用。 | 未确认 | — |
| [0x191988](0x191988.c) | \`BIO\_set\_tcp\_ndelay\` | 功能未能确认；可见对 setsockopt 的调用。 | 未确认 | — |
| [0x1919b8](0x1919b8.c) | \`BIO\_socket\_nbio\` | 功能未能确认；可见对 BIO\_socket\_ioctl 的调用。 | 未确认 | — |
| [0x1919e0](0x1919e0.c) | \`BIO\_sock\_info\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x191aa8](0x191aa8.c) | \`BIO\_socket\` | 功能未能确认；可见对 BIO\_sock\_init、socket 的调用。 | 未确认 | — |
| [0x191b44](0x191b44.c) | \`BIO\_connect\` | 功能未能确认；可见对 BIO\_socket\_nbio、setsockopt 的调用。 | 未确认 | — |
| [0x191cd8](0x191cd8.c) | \`BIO\_bind\` | 功能未能确认；可见对 setsockopt、bind 的调用。 | 未确认 | — |
| [0x191de0](0x191de0.c) | \`BIO\_listen\` | 功能未能确认；可见对 getsockopt、BIO\_socket\_nbio 的调用。 | 未确认 | — |
| [0x192048](0x192048.c) | \`BIO\_accept\_ex\` | 功能未能确认；可见对 accept、BIO\_sock\_should\_retry 的调用。 | 未确认 | — |
| [0x192110](0x192110.c) | \`BIO\_closesocket\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x192140](0x192140.c) | \`FUN\_00192140\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x192200](0x192200.c) | \`FUN\_00192200\` | 功能未能确认；可见对 BIO\_clear\_flags、BIO\_read 的调用。 | 未确认 | — |
| [0x19231c](0x19231c.c) | \`FUN\_0019231c\` | 功能未能确认；可见对 BIO\_clear\_flags、memcpy 的调用。 | 未确认 | — |
| [0x192468](0x192468.c) | \`FUN\_00192468\` | 功能未能确认；可见对 BIO\_int\_ctrl、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x192860](0x192860.c) | \`FUN\_00192860\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1928dc](0x1928dc.c) | \`FUN\_001928dc\` | 功能未能确认；可见对 BIO\_clear\_flags、memcpy 的调用。 | 未确认 | — |
| [0x192a5c](0x192a5c.c) | \`FUN\_00192a5c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x192a90](0x192a90.c) | \`BIO\_f\_buffer\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_003037d8 的值。 | 已注释 | 调用约定未知 |
| [0x192ab0](0x192ab0.c) | \`FUN\_00192ab0\` | 功能未能确认；可见对 BIO\_int\_ctrl、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x192d18](0x192d18.c) | \`FUN\_00192d18\` | 功能未能确认；可见对 BIO\_read、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x192d68](0x192d68.c) | \`FUN\_00192d68\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x192dcc](0x192dcc.c) | \`FUN\_00192dcc\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x192e8c](0x192e8c.c) | \`FUN\_00192e8c\` | 功能未能确认；可见对 BIO\_clear\_flags、memcpy 的调用。 | 未确认 | — |
| [0x1930b0](0x1930b0.c) | \`FUN\_001930b0\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1930e4](0x1930e4.c) | \`BIO\_f\_linebuffer\` | 返回表达式 &amp;DAT\_00303838 的值。 | 已注释 | — |
| [0x19312c](0x19312c.c) | \`FUN\_0019312c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x193178](0x193178.c) | \`FUN\_00193178\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1931e4](0x1931e4.c) | \`FUN\_001931e4\` | 功能未能确认；可见对 BIO\_ctrl、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x193274](0x193274.c) | \`FUN\_00193274\` | 功能未能确认；可见对 BIO\_clear\_flags、RAND\_priv\_bytes 的调用。 | 未确认 | — |
| [0x193318](0x193318.c) | \`FUN\_00193318\` | 功能未能确认；可见对 BIO\_clear\_flags、RAND\_priv\_bytes 的调用。 | 未确认 | — |
| [0x1933f8](0x1933f8.c) | \`BIO\_f\_nbio\_test\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303898 的值。 | 已注释 | 调用约定未知 |
| [0x193440](0x193440.c) | \`FUN\_00193440\` | 功能未能确认；可见对 BIO\_read、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x193490](0x193490.c) | \`FUN\_00193490\` | 功能未能确认；可见对 BIO\_ctrl、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x193520](0x193520.c) | \`FUN\_00193520\` | 功能未能确认；可见对 BIO\_write、BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x193578](0x193578.c) | \`BIO\_f\_null\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_003038f8 的值。 | 已注释 | 调用约定未知 |
| [0x193584](0x193584.c) | \`BIO\_debug\_callback\` | 功能未能确认；可见对 BIO\_snprintf、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x1937c8](0x1937c8.c) | \`ERR\_load\_BIO\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x19380c](0x19380c.c) | \`FUN\_0019380c\` | 功能未能确认；通过 param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1938dc](0x1938dc.c) | \`FUN\_001938dc\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x193a3c](0x193a3c.c) | \`FUN\_00193a3c\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x193b70](0x193b70.c) | \`BIO\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x193cb0](0x193cb0.c) | \`BIO\_free\` | 功能未能确认；可见对 DataMemoryBarrier、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x193d94](0x193d94.c) | \`BIO\_set\_data\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x193d9c](0x193d9c.c) | \`BIO\_get\_data\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x193da4](0x193da4.c) | \`BIO\_set\_init\` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x193dac](0x193dac.c) | \`BIO\_get\_init\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x193db4](0x193db4.c) | \`BIO\_set\_shutdown\` | 将 param\_2 写入 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x193dbc](0x193dbc.c) | \`BIO\_get\_shutdown\` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x193dc4](0x193dc4.c) | \`BIO\_vfree\` | 功能未能确认；可见对 DataMemoryBarrier、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x193dc8](0x193dc8.c) | \`BIO\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x193de8](0x193de8.c) | \`BIO\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x193df8](0x193df8.c) | \`BIO\_test\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x193e04](0x193e04.c) | \`BIO\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x193e14](0x193e14.c) | \`BIO\_get\_callback\` | 返回表达式 (long)param\_1-&gt;callback 的值。 | 已注释 | — |
| [0x193e1c](0x193e1c.c) | \`BIO\_set\_callback\` | 功能未能确认。 | 未确认 | — |
| [0x193e24](0x193e24.c) | \`BIO\_get\_callback\_ex\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x193e2c](0x193e2c.c) | \`BIO\_set\_callback\_ex\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x193e34](0x193e34.c) | \`BIO\_set\_callback\_arg\` | 功能未能确认。 | 未确认 | — |
| [0x193e3c](0x193e3c.c) | \`BIO\_get\_callback\_arg\` | 功能未能确认。 | 未确认 | — |
| [0x193e44](0x193e44.c) | \`BIO\_method\_name\` | 功能未能确认。 | 未确认 | — |
| [0x193e50](0x193e50.c) | \`BIO\_method\_type\` | 功能未能确认。 | 未确认 | — |
| [0x193e5c](0x193e5c.c) | \`BIO\_read\` | 功能未能确认；函数体调用了 FUN\_001938dc。 | 未确认 | — |
| [0x193e90](0x193e90.c) | \`BIO\_read\_ex\` | 功能未能确认；可见返回表达式 0 &lt; iVar1。 | 未确认 | — |
| [0x193eac](0x193eac.c) | \`BIO\_write\` | 功能未能确认；函数体调用了 FUN\_00193a3c。 | 未确认 | — |
| [0x193ee0](0x193ee0.c) | \`BIO\_write\_ex\` | 功能未能确认；可见返回表达式 0 &lt; iVar1。 | 未确认 | — |
| [0x193efc](0x193efc.c) | \`BIO\_puts\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x194058](0x194058.c) | \`BIO\_gets\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1941b8](0x1941b8.c) | \`BIO\_indent\` | 功能未能确认；可见对 BIO\_puts 的调用。 | 未确认 | — |
| [0x19421c](0x19421c.c) | \`BIO\_ctrl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x194324](0x194324.c) | \`BIO\_int\_ctrl\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x194344](0x194344.c) | \`BIO\_ptr\_ctrl\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x19436c](0x19436c.c) | \`BIO\_callback\_ctrl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x194460](0x194460.c) | \`BIO\_ctrl\_pending\` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x194470](0x194470.c) | \`BIO\_ctrl\_wpending\` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x194480](0x194480.c) | \`BIO\_push\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x1944d8](0x1944d8.c) | \`BIO\_pop\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x194534](0x194534.c) | \`BIO\_get\_retry\_BIO\` | 功能未能确认；可见对 BIO\_test\_flags 的调用。 | 未确认 | — |
| [0x194594](0x194594.c) | \`BIO\_get\_retry\_reason\` | 功能未能确认。 | 未确认 | — |
| [0x19459c](0x19459c.c) | \`BIO\_set\_retry\_reason\` | 将 param\_2 写入 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x1945a4](0x1945a4.c) | \`BIO\_find\_type\` | 功能未能确认。 | 未确认 | — |
| [0x1945dc](0x1945dc.c) | \`BIO\_next\` | 功能未能确认。 | 未确认 | — |
| [0x1945e8](0x1945e8.c) | \`BIO\_set\_next\` | 将 param\_2 写入 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1945f0](0x1945f0.c) | \`BIO\_free\_all\` | 功能未能确认；可见对 BIO\_free 的调用。 | 未确认 | — |
| [0x194630](0x194630.c) | \`BIO\_dup\_chain\` | 功能未能确认；可见对 BIO\_new、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x194714](0x194714.c) | \`BIO\_copy\_next\_retry\` | 功能未能确认；可见对 BIO\_test\_flags、BIO\_set\_flags 的调用。 | 未确认 | — |
| [0x194754](0x194754.c) | \`BIO\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x19475c](0x19475c.c) | \`BIO\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x194764](0x194764.c) | \`BIO\_number\_read\` | 功能未能确认。 | 未确认 | — |
| [0x194778](0x194778.c) | \`BIO\_number\_written\` | 功能未能确认。 | 未确认 | — |
| [0x19479c](0x19479c.c) | \`FUN\_0019479c\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x1947e0](0x1947e0.c) | \`FUN\_001947e0\` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x194830](0x194830.c) | \`FUN\_00194830\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x194880](0x194880.c) | \`FUN\_00194880\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_new 的调用。 | 未确认 | — |
| [0x1948b0](0x1948b0.c) | \`BIO\_get\_new\_index\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x19492c](0x19492c.c) | \`BIO\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x1949d0](0x1949d0.c) | \`BIO\_meth\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x194a18](0x194a18.c) | \`BIO\_meth\_get\_write\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x194a20](0x194a20.c) | \`BIO\_meth\_get\_write\_ex\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x194a28](0x194a28.c) | \`BIO\_meth\_set\_write\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x194a40](0x194a40.c) | \`BIO\_meth\_set\_write\_ex\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x194a4c](0x194a4c.c) | \`BIO\_meth\_get\_read\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x194a54](0x194a54.c) | \`BIO\_meth\_get\_read\_ex\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x194a5c](0x194a5c.c) | \`BIO\_meth\_set\_read\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x194a74](0x194a74.c) | \`BIO\_meth\_set\_read\_ex\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x194a80](0x194a80.c) | \`BIO\_meth\_get\_puts\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x194a88](0x194a88.c) | \`BIO\_meth\_set\_puts\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x194a94](0x194a94.c) | \`BIO\_meth\_get\_gets\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x194a9c](0x194a9c.c) | \`BIO\_meth\_set\_gets\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x194aa8](0x194aa8.c) | \`BIO\_meth\_get\_ctrl\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x194ab0](0x194ab0.c) | \`BIO\_meth\_set\_ctrl\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x194abc](0x194abc.c) | \`BIO\_meth\_get\_create\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x194ac4](0x194ac4.c) | \`BIO\_meth\_set\_create\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x194ad0](0x194ad0.c) | \`BIO\_meth\_get\_destroy\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x194ad8](0x194ad8.c) | \`BIO\_meth\_set\_destroy\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x194ae4](0x194ae4.c) | \`BIO\_meth\_get\_callback\_ctrl\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x194aec](0x194aec.c) | \`BIO\_meth\_set\_callback\_ctrl\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x194af8](0x194af8.c) | \`FUN\_00194af8\` | 功能未能确认；可见对 shutdown、close 的调用。 | 未确认 | — |
| [0x194b44](0x194b44.c) | \`FUN\_00194b44\` | 功能未能确认；可见对 CRYPTO\_free、BIO\_ADDRINFO\_free 的调用。 | 未确认 | — |
| [0x194c20](0x194c20.c) | \`FUN\_00194c20\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x194cb0](0x194cb0.c) | \`FUN\_00194cb0\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x1950b8](0x1950b8.c) | \`FUN\_001950b8\` | 功能未能确认；可见对 BIO\_ADDRINFO\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1953ac](0x1953ac.c) | \`FUN\_001953ac\` | 功能未能确认；可见对 BIO\_clear\_flags、BIO\_read 的调用。 | 未确认 | — |
| [0x19542c](0x19542c.c) | \`FUN\_0019542c\` | 功能未能确认；可见对 BIO\_clear\_flags、BIO\_write 的调用。 | 未确认 | — |
| [0x1954ac](0x1954ac.c) | \`FUN\_001954ac\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1954e0](0x1954e0.c) | \`BIO\_s\_accept\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303958 的值。 | 已注释 | 调用约定未知 |
| [0x1954ec](0x1954ec.c) | \`BIO\_new\_accept\` | 功能未能确认；可见对 BIO\_s\_accept、BIO\_new 的调用。 | 未确认 | — |
| [0x19553c](0x19553c.c) | \`FUN\_0019553c\` | 功能未能确认；可见将 0 写入 lVar3 偏移 0x20 处的操作。 | 未确认 | — |
| [0x19556c](0x19556c.c) | \`FUN\_0019556c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1955cc](0x1955cc.c) | \`FUN\_001955cc\` | 功能未能确认；可见对 CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x195618](0x195618.c) | \`FUN\_00195618\` | 功能未能确认；可见对 BIO\_clear\_flags、memcpy 的调用。 | 未确认 | — |
| [0x195730](0x195730.c) | \`FUN\_00195730\` | 功能未能确认；可见对 BIO\_clear\_flags、memcpy 的调用。 | 未确认 | — |
| [0x195844](0x195844.c) | \`FUN\_00195844\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x195878](0x195878.c) | \`FUN\_00195878\` | 功能未能确认；可见对 BIO\_clear\_flags、BIO\_set\_flags 的调用。 | 未确认 | — |
| [0x19593c](0x19593c.c) | \`FUN\_0019593c\` | 功能未能确认；可见对 BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x1959c8](0x1959c8.c) | \`FUN\_001959c8\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x195d78](0x195d78.c) | \`BIO\_s\_bio\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_003039b8 的值。 | 已注释 | 调用约定未知 |
| [0x195d84](0x195d84.c) | \`BIO\_new\_bio\_pair\` | 功能未能确认；可见对 BIO\_s\_bio、BIO\_new 的调用。 | 未确认 | — |
| [0x195e64](0x195e64.c) | \`BIO\_ctrl\_get\_write\_guarantee\` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x195e74](0x195e74.c) | \`BIO\_ctrl\_get\_read\_request\` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x195e84](0x195e84.c) | \`BIO\_ctrl\_reset\_read\_request\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x195eac](0x195eac.c) | \`BIO\_nread0\` | 功能未能确认；可见对 ERR\_put\_error、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x195f04](0x195f04.c) | \`BIO\_nread\` | 功能未能确认；可见对 ERR\_put\_error、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x195f70](0x195f70.c) | \`BIO\_nwrite0\` | 功能未能确认；可见对 ERR\_put\_error、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x195fc8](0x195fc8.c) | \`BIO\_nwrite\` | 功能未能确认；可见对 ERR\_put\_error、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x196054](0x196054.c) | \`FUN\_00196054\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x196488](0x196488.c) | \`FUN\_00196488\` | 功能未能确认；可见对 strlen、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1964bc](0x1964bc.c) | \`FUN\_001964bc\` | 功能未能确认；可见对 shutdown、BIO\_closesocket 的调用。 | 未确认 | — |
| [0x19650c](0x19650c.c) | \`FUN\_0019650c\` | 功能未能确认；可见对 BIO\_ADDRINFO\_free、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x196820](0x196820.c) | \`FUN\_00196820\` | 功能未能确认；可见对 \_\_errno\_location、read 的调用。 | 未确认 | — |
| [0x1968c8](0x1968c8.c) | \`FUN\_001968c8\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x19692c](0x19692c.c) | \`FUN\_0019692c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x196968](0x196968.c) | \`FUN\_00196968\` | 功能未能确认；可见对 CRYPTO\_free、BIO\_ADDRINFO\_free 的调用。 | 未确认 | — |
| [0x1969c8](0x1969c8.c) | \`FUN\_001969c8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x196a18](0x196a18.c) | \`BIO\_s\_connect\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303a18 的值。 | 已注释 | 调用约定未知 |
| [0x196a24](0x196a24.c) | \`BIO\_new\_connect\` | 功能未能确认；可见对 BIO\_s\_connect、BIO\_new 的调用。 | 未确认 | — |
| [0x196a74](0x196a74.c) | \`FUN\_00196a74\` | 功能未能确认；可见对 CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x196ab8](0x196ab8.c) | \`FUN\_00196ab8\` | 功能未能确认；可见对 BIO\_ADDR\_family、BIO\_ADDR\_rawaddress 的调用。 | 未确认 | — |
| [0x196b28](0x196b28.c) | \`FUN\_00196b28\` | 功能未能确认；可见对 BIO\_closesocket 的调用。 | 未确认 | — |
| [0x196b7c](0x196b7c.c) | \`FUN\_00196b7c\` | 功能未能确认；可见对 getsockname、getsockopt 的调用。 | 未确认 | — |
| [0x1970a4](0x1970a4.c) | \`FUN\_001970a4\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1970d8](0x1970d8.c) | \`BIO\_s\_datagram\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303a78 的值。 | 已注释 | 调用约定未知 |
| [0x1970e4](0x1970e4.c) | \`BIO\_new\_dgram\` | 功能未能确认；可见对 BIO\_s\_datagram、BIO\_new 的调用。 | 未确认 | — |
| [0x197130](0x197130.c) | \`BIO\_dgram\_non\_fatal\_error\` | 功能未能确认。 | 未确认 | — |
| [0x197168](0x197168.c) | \`FUN\_00197168\` | 功能未能确认；可见对 \_\_errno\_location、getsockopt 的调用。 | 未确认 | — |
| [0x1973fc](0x1973fc.c) | \`FUN\_001973fc\` | 功能未能确认；可见对 \_\_errno\_location、sendto 的调用。 | 未确认 | — |
| [0x1974e0](0x1974e0.c) | \`FUN\_001974e0\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x197530](0x197530.c) | \`FUN\_00197530\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x197584](0x197584.c) | \`FUN\_00197584\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x19768c](0x19768c.c) | \`BIO\_s\_fd\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303ad8 的值。 | 已注释 | 调用约定未知 |
| [0x197698](0x197698.c) | \`BIO\_new\_fd\` | 功能未能确认；可见对 BIO\_s\_fd、BIO\_new 的调用。 | 未确认 | — |
| [0x1976e4](0x1976e4.c) | \`BIO\_fd\_non\_fatal\_error\` | 功能未能确认。 | 未确认 | — |
| [0x197728](0x197728.c) | \`BIO\_fd\_should\_retry\` | 功能未能确认；可见对 \_\_errno\_location、BIO\_fd\_non\_fatal\_error 的调用。 | 未确认 | — |
| [0x197754](0x197754.c) | \`FUN\_00197754\` | 功能未能确认；可见对 \_\_errno\_location、read 的调用。 | 未确认 | — |
| [0x1977dc](0x1977dc.c) | \`FUN\_001977dc\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x19785c](0x19785c.c) | \`FUN\_0019785c\` | 功能未能确认；可见对 \_\_errno\_location、write 的调用。 | 未确认 | — |
| [0x1978d4](0x1978d4.c) | \`FUN\_001978d4\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x197920](0x197920.c) | \`FUN\_00197920\` | 功能未能确认；可见对 fgets、strlen 的调用。 | 未确认 | — |
| [0x19796c](0x19796c.c) | \`FUN\_0019796c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x1979c8](0x1979c8.c) | \`FUN\_001979c8\` | 功能未能确认；可见对 fflush、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x197c5c](0x197c5c.c) | \`FUN\_00197c5c\` | 功能未能确认；可见对 fread、ferror 的调用。 | 未确认 | — |
| [0x197d40](0x197d40.c) | \`FUN\_00197d40\` | 功能未能确认；可见计算字符串长度、向文件流写入数据的操作。 | 未确认 | — |
| [0x197d74](0x197d74.c) | \`BIO\_s\_file\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303b38 的值。 | 已注释 | 调用约定未知 |
| [0x197d80](0x197d80.c) | \`BIO\_new\_file\` | 功能未能确认；可见对 fopen64、strchr 的调用。 | 未确认 | — |
| [0x197ea4](0x197ea4.c) | \`BIO\_new\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x197efc](0x197efc.c) | \`FUN\_00197efc\` | 功能未能确认；可见对 closelog 的调用。 | 未确认 | — |
| [0x197f00](0x197f00.c) | \`FUN\_00197f00\` | 功能未能确认；可见对 closelog 的调用。 | 未确认 | — |
| [0x197f68](0x197f68.c) | \`FUN\_00197f68\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x198068](0x198068.c) | \`FUN\_00198068\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x19809c](0x19809c.c) | \`FUN\_0019809c\` | 功能未能确认；可见对 openlog 的调用。 | 未确认 | — |
| [0x1980dc](0x1980dc.c) | \`BIO\_s\_log\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303b98 的值。 | 已注释 | 调用约定未知 |
| [0x1980e8](0x1980e8.c) | \`FUN\_001980e8\` | 功能未能确认；可见对 CRYPTO\_zalloc、BUF\_MEM\_new\_ex 的调用。 | 未确认 | — |
| [0x1981bc](0x1981bc.c) | \`FUN\_001981bc\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x19820c](0x19820c.c) | \`FUN\_0019820c\` | 功能未能确认；可见对 BIO\_clear\_flags、BIO\_set\_flags 的调用。 | 未确认 | — |
| [0x1982ac](0x1982ac.c) | \`FUN\_001982ac\` | 功能未能确认；可见对 BIO\_clear\_flags 的调用。 | 未确认 | — |
| [0x1983e0](0x1983e0.c) | \`FUN\_001983e0\` | 功能未能确认；可见对 BIO\_clear\_flags、BUF\_MEM\_grow\_clean 的调用。 | 未确认 | — |
| [0x1984c4](0x1984c4.c) | \`FUN\_001984c4\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1984f8](0x1984f8.c) | \`FUN\_001984f8\` | 功能未能确认；可见对 BUF\_MEM\_free 的调用。 | 未确认 | — |
| [0x198690](0x198690.c) | \`BIO\_s\_mem\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303bf8 的值。 | 已注释 | 调用约定未知 |
| [0x19869c](0x19869c.c) | \`BIO\_s\_secmem\` | 返回表达式 &amp;DAT\_00303c58 的值。 | 已注释 | — |
| [0x1986ac](0x1986ac.c) | \`BIO\_new\_mem\_buf\` | 功能未能确认；可见对 ERR\_put\_error、strlen 的调用。 | 未确认 | — |
| [0x198778](0x198778.c) | \`FUN\_00198778\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1987a4](0x1987a4.c) | \`BIO\_s\_null\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303cb8 的值。 | 已注释 | 调用约定未知 |
| [0x1987c8](0x1987c8.c) | \`FUN\_001987c8\` | 功能未能确认；可见对 BIO\_closesocket 的调用。 | 未确认 | — |
| [0x19881c](0x19881c.c) | \`FUN\_0019881c\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x1988d0](0x1988d0.c) | \`BIO\_s\_socket\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00303d18 的值。 | 已注释 | 调用约定未知 |
| [0x1988dc](0x1988dc.c) | \`BIO\_new\_socket\` | 功能未能确认；可见对 BIO\_s\_socket、BIO\_new 的调用。 | 未确认 | — |
| [0x198928](0x198928.c) | \`BIO\_sock\_non\_fatal\_error\` | 功能未能确认。 | 未确认 | — |
| [0x19896c](0x19896c.c) | \`BIO\_sock\_should\_retry\` | 功能未能确认；可见对 \_\_errno\_location、BIO\_sock\_non\_fatal\_error 的调用。 | 未确认 | — |
| [0x198998](0x198998.c) | \`FUN\_00198998\` | 功能未能确认；可见对 \_\_errno\_location、read 的调用。 | 未确认 | — |
| [0x198a98](0x198a98.c) | \`FUN\_00198a98\` | 功能未能确认；可见对 strlen、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x198acc](0x198acc.c) | \`FUN\_00198acc\` | 功能未能确认。 | 未确认 | — |
| [0x19a284](0x19a284.c) | \`FUN\_0019a284\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x19a39c](0x19a39c.c) | \`FUN\_0019a39c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x19a468](0x19a468.c) | \`FUN\_0019a468\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x19a4ec](0x19a4ec.c) | \`FUN\_0019a4ec\` | 功能未能确认。 | 未确认 | — |
| [0x19b8cc](0x19b8cc.c) | \`FUN\_0019b8cc\` | 功能未能确认。 | 未确认 | — |
| [0x19b978](0x19b978.c) | \`FUN\_0019b978\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x19ba44](0x19ba44.c) | \`FUN\_0019ba44\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x19bac8](0x19bac8.c) | \`FUN\_0019bac8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x19baf0](0x19baf0.c) | \`FUN\_0019baf0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x19bb1c](0x19bb1c.c) | \`FUN\_0019bb1c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x19bb30](0x19bb30.c) | \`EVP\_blake2b512\` | 返回表达式 &amp;DAT\_002e7038 的值。 | 已注释 | — |
| [0x19bb3c](0x19bb3c.c) | \`FUN\_0019bb3c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x19bb64](0x19bb64.c) | \`FUN\_0019bb64\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x19bb90](0x19bb90.c) | \`FUN\_0019bb90\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x19bba4](0x19bba4.c) | \`EVP\_blake2s256\` | 返回表达式 &amp;DAT\_002e7088 的值。 | 已注释 | — |
| [0x19bbc0](0x19bbc0.c) | \`FUN\_0019bbc0\` | 功能未能确认；可见对 CARRY8、SUB168 的调用。 | 未确认 | — |
| [0x19ce30](0x19ce30.c) | \`BN\_uadd\` | 功能未能确认；函数体调用了 FUN\_001a57d8、FUN\_0019d4e8。 | 未确认 | — |
| [0x19cf18](0x19cf18.c) | \`BN\_usub\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x19d010](0x19d010.c) | \`BN\_add\` | 功能未能确认；可见对 BN\_uadd、BN\_ucmp 的调用。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x19d0ac](0x19d0ac.c) | \`BN\_sub\` | 功能未能确认；可见对 BN\_ucmp、BN\_set\_word 的调用。 | 未确认 | — |
| [0x19d150](0x19d150.c) | \`FUN\_0019d150\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x19d270](0x19d270.c) | \`FUN\_0019d270\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x19d340](0x19d340.c) | \`FUN\_0019d340\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x19d3c8](0x19d3c8.c) | \`FUN\_0019d3c8\` | 功能未能确认；可见对 BN\_num\_bits\_word 的调用。 | 未确认 | — |
| [0x19d4e8](0x19d4e8.c) | \`FUN\_0019d4e8\` | 功能未能确认；可见调用方 BN\_uadd。 | 未确认 | — |
| [0x19d5e4](0x19d5e4.c) | \`FUN\_0019d5e4\` | 功能未能确认；检查 param\_4 与掩码 0xfffffffc 按位与的结果是否为零。 | 未确认 | — |
| [0x19d6dc](0x19d6dc.c) | \`FUN\_0019d6dc\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x19e354](0x19e354.c) | \`FUN\_0019e354\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x19eba8](0x19eba8.c) | \`FUN\_0019eba8\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x19eda0](0x19eda0.c) | \`BN\_BLINDING\_free\` | 功能未能确认；可见对 BN\_free、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x19edfc](0x19edfc.c) | \`BN\_BLINDING\_invert\_ex\` | 功能未能确认；可见对 ERR\_put\_error、BN\_mod\_mul 的调用。 | 未确认 | — |
| [0x19eebc](0x19eebc.c) | \`BN\_BLINDING\_invert\` | 调用 BN\_BLINDING\_invert\_ex 并返回其结果。 | 已注释 | — |
| [0x19eecc](0x19eecc.c) | \`BN\_BLINDING\_is\_current\_thread\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_current\_id、CRYPTO\_THREAD\_compare\_id 的调用。 | 未确认 | — |
| [0x19eef0](0x19eef0.c) | \`BN\_BLINDING\_set\_current\_thread\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_current\_id 的调用。 | 未确认 | — |
| [0x19ef14](0x19ef14.c) | \`BN\_BLINDING\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x19f038](0x19f038.c) | \`BN\_BLINDING\_lock\` | 将调用转交给 CRYPTO\_THREAD\_write\_lock。 | 已注释 | — |
| [0x19f040](0x19f040.c) | \`BN\_BLINDING\_unlock\` | 将调用转交给 CRYPTO\_THREAD\_unlock。 | 已注释 | — |
| [0x19f048](0x19f048.c) | \`BN\_BLINDING\_get\_flags\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x19f050](0x19f050.c) | \`BN\_BLINDING\_set\_flags\` | 将 param\_2 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x19f058](0x19f058.c) | \`BN\_BLINDING\_create\_param\` | 功能未能确认；可见对 BN\_BLINDING\_new、BN\_new 的调用。 | 未确认 | — |
| [0x19f1ec](0x19f1ec.c) | \`BN\_BLINDING\_update\` | 功能未能确认；可见对 ERR\_put\_error、BN\_BLINDING\_create\_param 的调用。 | 未确认 | — |
| [0x19f320](0x19f320.c) | \`BN\_BLINDING\_convert\_ex\` | 功能未能确认；可见对 ERR\_put\_error、BN\_BLINDING\_update 的调用。 | 未确认 | — |
| [0x19f404](0x19f404.c) | \`BN\_BLINDING\_convert\` | 调用 BN\_BLINDING\_convert\_ex 并返回其结果。 | 已注释 | — |
| [0x19f414](0x19f414.c) | \`BN\_get\_rfc2409\_prime\_768\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f428](0x19f428.c) | \`BN\_get\_rfc2409\_prime\_1024\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f440](0x19f440.c) | \`BN\_get\_rfc3526\_prime\_1536\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f458](0x19f458.c) | \`BN\_get\_rfc3526\_prime\_2048\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f470](0x19f470.c) | \`BN\_get\_rfc3526\_prime\_3072\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f488](0x19f488.c) | \`BN\_get\_rfc3526\_prime\_4096\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f4a0](0x19f4a0.c) | \`BN\_get\_rfc3526\_prime\_6144\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f4b8](0x19f4b8.c) | \`BN\_get\_rfc3526\_prime\_8192\` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x19f4d0](0x19f4d0.c) | \`BN\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x19f534](0x19f534.c) | \`BN\_CTX\_secure\_new\` | 功能未能确认；可见对 BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x19f554](0x19f554.c) | \`BN\_CTX\_free\` | 功能未能确认；可见对 CRYPTO\_free、BN\_clear\_free 的调用。 | 未确认 | — |
| [0x19f604](0x19f604.c) | \`BN\_CTX\_start\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x19f710](0x19f710.c) | \`BN\_CTX\_end\` | 功能未能确认。 | 未确认 | — |
| [0x19f794](0x19f794.c) | \`BN\_CTX\_get\` | 功能未能确认；可见对 CRYPTO\_malloc、BN\_set\_flags 的调用。 | 未确认 | — |
| [0x19f910](0x19f910.c) | \`BN\_generate\_prime\` | 功能未能确认；可见对 BN\_GENCB\_set\_old、BN\_new 的调用。 | 未确认 | — |
| [0x19f9b0](0x19f9b0.c) | \`BN\_is\_prime\` | 功能未能确认；可见对 BN\_GENCB\_set\_old、BN\_is\_prime\_ex 的调用。 | 未确认 | — |
| [0x19fa04](0x19fa04.c) | \`BN\_is\_prime\_fasttest\` | 功能未能确认；可见对 BN\_GENCB\_set\_old、BN\_is\_prime\_fasttest\_ex 的调用。 | 未确认 | — |
| [0x19fa68](0x19fa68.c) | \`BN\_div\` | 功能未能确认；可见对 BN\_get\_flags、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x19ffb0](0x19ffb0.c) | \`ERR\_load\_BN\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x19fff4](0x19fff4.c) | \`FUN\_0019fff4\` | 功能未能确认；可见调用方 BN\_mod\_exp\_mont\_consttime。 | 未确认 | — |
| [0x1a005c](0x1a005c.c) | \`FUN\_001a005c\` | 功能未能确认；可见调用方 BN\_mod\_exp\_mont\_consttime。 | 未确认 | — |
| [0x1a00ac](0x1a00ac.c) | \`FUN\_001a00ac\` | 功能未能确认；可见对 BN\_num\_bits、BN\_abs\_is\_word 的调用。 | 未确认 | — |
| [0x1a03b8](0x1a03b8.c) | \`FUN\_001a03b8\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1a0560](0x1a0560.c) | \`BN\_exp\` | 功能未能确认；可见对 BN\_get\_flags、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a06f4](0x1a06f4.c) | \`BN\_mod\_exp\_recp\` | 功能未能确认；可见对 BN\_get\_flags、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a07a8](0x1a07a8.c) | \`BN\_mod\_exp\_mont\_consttime\` | 功能未能确认；可见对 BN\_is\_odd、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a0ca8](0x1a0ca8.c) | \`BN\_mod\_exp\_mont\` | 功能未能确认；可见对 BN\_get\_flags、BN\_mod\_exp\_mont\_consttime 的调用。 | 未确认 | — |
| [0x1a1118](0x1a1118.c) | \`BN\_mod\_exp\_mont\_word\` | 功能未能确认；可见对 BN\_get\_flags、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a14e8](0x1a14e8.c) | \`BN\_mod\_exp\` | 功能未能确认；可见对 BN\_is\_odd、BN\_mod\_exp\_recp 的调用。 | 未确认 | — |
| [0x1a15e4](0x1a15e4.c) | \`BN\_mod\_exp\_simple\` | 功能未能确认；可见对 BN\_get\_flags、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a1900](0x1a1900.c) | \`BN\_mod\_exp2\_mont\` | 功能未能确认；可见对 ERR\_put\_error、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1a1f08](0x1a1f08.c) | \`BN\_gcd\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a2094](0x1a2094.c) | \`FUN\_001a2094\` | 功能未能确认；可见对 BN\_abs\_is\_word、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x1a28b8](0x1a28b8.c) | \`BN\_mod\_inverse\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a2904](0x1a2904.c) | \`FUN\_001a2904\` | 功能未能确认；可见调用方 BN\_GF2m\_mod\_mul\_arr。 | 未确认 | — |
| [0x1a2ae0](0x1a2ae0.c) | \`BN\_GF2m\_add\` | 功能未能确认；函数体调用了 FUN\_001a57d8、FUN\_001a5950。 | 未确认 | — |
| [0x1a2bb8](0x1a2bb8.c) | \`BN\_GF2m\_mod\_arr\` | 功能未能确认；可见对 BN\_set\_word 的调用。 | 未确认 | — |
| [0x1a2dc8](0x1a2dc8.c) | \`BN\_GF2m\_mod\_sqr\_arr\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a31bc](0x1a31bc.c) | \`BN\_GF2m\_mod\_mul\_arr\` | 功能未能确认；可见对 BN\_GF2m\_mod\_sqr\_arr、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1a33fc](0x1a33fc.c) | \`BN\_GF2m\_mod\_exp\_arr\` | 功能未能确认；可见对 BN\_is\_zero、BN\_set\_word 的调用。 | 未确认 | — |
| [0x1a353c](0x1a353c.c) | \`BN\_GF2m\_mod\_sqrt\_arr\` | 功能未能确认；可见对 BN\_set\_word、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1a35e4](0x1a35e4.c) | \`BN\_GF2m\_mod\_solve\_quad\_arr\` | 功能未能确认；可见对 BN\_set\_word、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1a38f8](0x1a38f8.c) | \`BN\_GF2m\_poly2arr\` | 功能未能确认；可见对 BN\_is\_zero 的调用。 | 未确认 | — |
| [0x1a39a8](0x1a39a8.c) | \`BN\_GF2m\_mod\` | 功能未能确认；可见对 BN\_GF2m\_poly2arr、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a3a24](0x1a3a24.c) | \`BN\_GF2m\_mod\_mul\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1a3b10](0x1a3b10.c) | \`BN\_GF2m\_mod\_inv\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a3ec0](0x1a3ec0.c) | \`BN\_GF2m\_mod\_div\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a3f5c](0x1a3f5c.c) | \`BN\_GF2m\_mod\_sqr\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1a4040](0x1a4040.c) | \`BN\_GF2m\_mod\_exp\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1a412c](0x1a412c.c) | \`BN\_GF2m\_mod\_sqrt\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1a4210](0x1a4210.c) | \`BN\_GF2m\_mod\_solve\_quad\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1a42f4](0x1a42f4.c) | \`BN\_GF2m\_arr2poly\` | 功能未能确认；可见对 BN\_set\_word、BN\_set\_bit 的调用。 | 未确认 | — |
| [0x1a4344](0x1a4344.c) | \`BN\_GF2m\_mod\_inv\_arr\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a43d0](0x1a43d0.c) | \`BN\_GF2m\_mod\_div\_arr\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a4464](0x1a4464.c) | \`FUN\_001a4464\` | 功能未能确认；可见对 BN\_is\_zero、BN\_is\_negative 的调用。 | 未确认 | — |
| [0x1a46c4](0x1a46c4.c) | \`FUN\_001a46c4\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1a46d4](0x1a46d4.c) | \`FUN\_001a46d4\` | 功能未能确认。 | 未确认 | — |
| [0x1a46fc](0x1a46fc.c) | \`FUN\_001a46fc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1a4758](0x1a4758.c) | \`FUN\_001a4758\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1a477c](0x1a477c.c) | \`FUN\_001a477c\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a47f8](0x1a47f8.c) | \`BN\_kronecker\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a4a6c](0x1a4a6c.c) | \`BN\_set\_params\` | 功能未能确认。 | 未确认 | — |
| [0x1a4ad0](0x1a4ad0.c) | \`BN\_get\_params\` | 功能未能确认。 | 未确认 | — |
| [0x1a4b24](0x1a4b24.c) | \`BN\_value\_one\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a4b30](0x1a4b30.c) | \`BN\_num\_bits\_word\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x1a4be4](0x1a4be4.c) | \`FUN\_001a4be4\` | 功能未能确认；可见调用方 BN\_CTX\_get。 | 未确认 | — |
| [0x1a4c00](0x1a4c00.c) | \`BN\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x1a4c60](0x1a4c60.c) | \`BN\_secure\_new\` | 功能未能确认；可见对 BN\_new 的调用。 | 未确认 | — |
| [0x1a4c84](0x1a4c84.c) | \`BN\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x1a4ce4](0x1a4ce4.c) | \`BN\_clear\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1a4d1c](0x1a4d1c.c) | \`BN\_get\_word\` | 功能未能确认。 | 未确认 | — |
| [0x1a4d48](0x1a4d48.c) | \`BN\_ucmp\` | 功能未能确认。 | 未确认 | — |
| [0x1a4d94](0x1a4d94.c) | \`BN\_cmp\` | 功能未能确认。 | 未确认 | — |
| [0x1a4e48](0x1a4e48.c) | \`BN\_is\_bit\_set\` | 功能未能确认。 | 未确认 | — |
| [0x1a4e7c](0x1a4e7c.c) | \`FUN\_001a4e7c\` | 功能未能确认。 | 未确认 | — |
| [0x1a4ed0](0x1a4ed0.c) | \`FUN\_001a4ed0\` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 未确认 | — |
| [0x1a4f40](0x1a4f40.c) | \`BN\_consttime\_swap\` | 功能未能确认；根据 param\_4 分派处理分支。 | 未确认 | — |
| [0x1a51a0](0x1a51a0.c) | \`BN\_security\_bits\` | 功能未能确认；检查条件 param\_1 &lt; 0x3c00。 | 未确认 | — |
| [0x1a5220](0x1a5220.c) | \`BN\_zero\_ex\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1a522c](0x1a522c.c) | \`BN\_abs\_is\_word\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x1a5260](0x1a5260.c) | \`BN\_is\_zero\` | 返回表达式 \*(int \*)(param\_1 + 8) == 0 的值。 | 已注释 | — |
| [0x1a5270](0x1a5270.c) | \`BN\_num\_bits\` | 功能未能确认；可见对 BN\_is\_zero、BN\_num\_bits\_word 的调用。 | 未确认 | — |
| [0x1a52b4](0x1a52b4.c) | \`BN\_bn2lebinpad\` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1a535c](0x1a535c.c) | \`BN\_set\_negative\` | 功能未能确认；可见对 BN\_is\_zero 的调用。 | 未确认 | — |
| [0x1a5394](0x1a5394.c) | \`BN\_is\_one\` | 功能未能确认；可见对 BN\_abs\_is\_word 的调用。 | 未确认 | — |
| [0x1a53c8](0x1a53c8.c) | \`BN\_is\_word\` | 功能未能确认；可见对 BN\_abs\_is\_word 的调用。 | 未确认 | — |
| [0x1a5408](0x1a5408.c) | \`BN\_is\_odd\` | 功能未能确认。 | 未确认 | — |
| [0x1a542c](0x1a542c.c) | \`BN\_is\_negative\` | 返回表达式 \*(int \*)(param\_1 + 0x10) != 0 的值。 | 已注释 | — |
| [0x1a543c](0x1a543c.c) | \`BN\_to\_montgomery\` | 调用 BN\_mod\_mul\_montgomery 并返回其结果。 | 已注释 | — |
| [0x1a544c](0x1a544c.c) | \`BN\_with\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1a548c](0x1a548c.c) | \`BN\_GENCB\_new\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1a54e0](0x1a54e0.c) | \`BN\_GENCB\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1a54f8](0x1a54f8.c) | \`BN\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1a5508](0x1a5508.c) | \`BN\_get\_flags\` | 返回表达式 param\_2 &amp; \*(uint \*)(param\_1 + 0x14) 的值。 | 已注释 | — |
| [0x1a5514](0x1a5514.c) | \`FUN\_001a5514\` | 功能未能确认；可见对 BN\_get\_flags、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1a5564](0x1a5564.c) | \`BN\_clear\_free\` | 功能未能确认；可见对 BN\_get\_flags、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1a55ec](0x1a55ec.c) | \`BN\_free\` | 功能未能确认；可见对 BN\_get\_flags、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1a5648](0x1a5648.c) | \`FUN\_001a5648\` | 功能未能确认；可见对 BN\_get\_flags、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1a5758](0x1a5758.c) | \`BN\_set\_word\` | 功能未能确认；函数体调用了 FUN\_001a5648。 | 未确认 | — |
| [0x1a57b0](0x1a57b0.c) | \`BN\_GENCB\_set\_old\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1a57c0](0x1a57c0.c) | \`BN\_GENCB\_set\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1a57d0](0x1a57d0.c) | \`BN\_GENCB\_get\_arg\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1a57d8](0x1a57d8.c) | \`FUN\_001a57d8\` | 功能未能确认；可见调用方 BN\_uadd。 | 未确认 | — |
| [0x1a57ec](0x1a57ec.c) | \`BN\_copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1a5850](0x1a5850.c) | \`BN\_dup\` | 功能未能确认；可见对 BN\_get\_flags、BN\_new 的调用。 | 未确认 | — |
| [0x1a58b0](0x1a58b0.c) | \`BN\_set\_bit\` | 功能未能确认；函数体调用了 FUN\_001a57d8。 | 未确认 | — |
| [0x1a5950](0x1a5950.c) | \`FUN\_001a5950\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1a5988](0x1a5988.c) | \`BN\_bin2bn\` | 功能未能确认；可见对 BN\_new、BN\_free 的调用。 | 未确认 | — |
| [0x1a5a80](0x1a5a80.c) | \`FUN\_001a5a80\` | 功能未能确认；可见对 BN\_num\_bits、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1a5b90](0x1a5b90.c) | \`BN\_bn2binpad\` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 未确认 | — |
| [0x1a5ba0](0x1a5ba0.c) | \`BN\_bn2bin\` | 调用 FUN\_001a5a80 并返回其结果。 | 已注释 | — |
| [0x1a5ba8](0x1a5ba8.c) | \`BN\_lebin2bn\` | 功能未能确认；可见对 BN\_new、BN\_free 的调用。 | 未确认 | — |
| [0x1a5ca4](0x1a5ca4.c) | \`BN\_clear\_bit\` | 功能未能确认；函数体调用了 FUN\_001a5950。 | 未确认 | — |
| [0x1a5d00](0x1a5d00.c) | \`BN\_mask\_bits\` | 功能未能确认；函数体调用了 FUN\_001a5950。 | 未确认 | — |
| [0x1a5d68](0x1a5d68.c) | \`BN\_nnmod\` | 功能未能确认；可见对 BN\_div 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a5de4](0x1a5de4.c) | \`BN\_mod\_add\` | 功能未能确认；可见对 BN\_add、BN\_nnmod 的调用。 | 未确认 | — |
| [0x1a5e38](0x1a5e38.c) | \`FUN\_001a5e38\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1a5fc4](0x1a5fc4.c) | \`BN\_mod\_add\_quick\` | 功能未能确认；函数体调用了 FUN\_001a5e38、FUN\_001a5950。 | 未确认 | — |
| [0x1a5ff8](0x1a5ff8.c) | \`BN\_mod\_sub\` | 功能未能确认；可见对 BN\_sub、BN\_nnmod 的调用。 | 未确认 | — |
| [0x1a604c](0x1a604c.c) | \`FUN\_001a604c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1a61c4](0x1a61c4.c) | \`BN\_mod\_sub\_quick\` | 功能未能确认；可见对 BN\_sub、BN\_add 的调用。 | 未确认 | — |
| [0x1a6210](0x1a6210.c) | \`BN\_mod\_mul\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a62c0](0x1a62c0.c) | \`BN\_mod\_sqr\` | 功能未能确认；可见对 BN\_sqr、BN\_div 的调用。 | 未确认 | — |
| [0x1a631c](0x1a631c.c) | \`BN\_mod\_lshift1\` | 功能未能确认；可见对 BN\_lshift1、BN\_nnmod 的调用。 | 未确认 | — |
| [0x1a6370](0x1a6370.c) | \`BN\_mod\_lshift1\_quick\` | 功能未能确认；可见对 BN\_lshift1、BN\_cmp 的调用。 | 未确认 | — |
| [0x1a63c4](0x1a63c4.c) | \`BN\_mod\_lshift\_quick\` | 功能未能确认；可见对 BN\_copy、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1a64b8](0x1a64b8.c) | \`BN\_mod\_lshift\` | 功能未能确认；可见对 BN\_nnmod、BN\_dup 的调用。 | 未确认 | — |
| [0x1a6548](0x1a6548.c) | \`FUN\_001a6548\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1a66cc](0x1a66cc.c) | \`FUN\_001a66cc\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a6800](0x1a6800.c) | \`BN\_mod\_mul\_montgomery\` | 功能未能确认；函数体调用了 FUN\_001a66cc、FUN\_001a5950。 | 未确认 | — |
| [0x1a6830](0x1a6830.c) | \`FUN\_001a6830\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a68b4](0x1a68b4.c) | \`BN\_from\_montgomery\` | 功能未能确认；函数体调用了 FUN\_001a6830、FUN\_001a5950。 | 未确认 | — |
| [0x1a68e4](0x1a68e4.c) | \`FUN\_001a68e4\` | 将调用转交给 FUN\_001a66cc。 | 已注释 | — |
| [0x1a68f4](0x1a68f4.c) | \`FUN\_001a68f4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x1a6930](0x1a6930.c) | \`BN\_MONT\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x1a6994](0x1a6994.c) | \`BN\_MONT\_CTX\_free\` | 功能未能确认；可见对 BN\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1a69f4](0x1a69f4.c) | \`BN\_MONT\_CTX\_set\` | 功能未能确认；可见对 BN\_is\_zero、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1a6c50](0x1a6c50.c) | \`BN\_MONT\_CTX\_copy\` | 功能未能确认；可见对 BN\_copy 的调用。 | 未确认 | — |
| [0x1a6cd0](0x1a6cd0.c) | \`BN\_MONT\_CTX\_set\_locked\` | 功能未能确认；可见对 CRYPTO\_THREAD\_read\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x1a6d7c](0x1a6d7c.c) | \`BN\_bn2mpi\` | 功能未能确认；可见对 BN\_num\_bits、BN\_bn2bin 的调用。 | 未确认 | — |
| [0x1a6e30](0x1a6e30.c) | \`BN\_mpi2bn\` | 功能未能确认；可见对 BN\_new、BN\_bin2bn 的调用。 | 未确认 | — |
| [0x1a6f28](0x1a6f28.c) | \`FUN\_001a6f28\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | — |
| [0x1a70e0](0x1a70e0.c) | \`FUN\_001a70e0\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x1a7214](0x1a7214.c) | \`FUN\_001a7214\` | 功能未能确认；根据 iVar5 \* 3 + iVar6 分派处理分支。 | 未确认 | — |
| [0x1a75e0](0x1a75e0.c) | \`FUN\_001a75e0\` | 功能未能确认；根据 iVar6 \* 3 + iVar7 分派处理分支。 | 未确认 | — |
| [0x1a7a64](0x1a7a64.c) | \`FUN\_001a7a64\` | 功能未能确认；可见对 BN\_set\_word、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1a7cac](0x1a7cac.c) | \`BN\_mul\` | 功能未能确认；函数体调用了 FUN\_001a7a64、FUN\_001a5950。 | 未确认 | — |
| [0x1a7cdc](0x1a7cdc.c) | \`FUN\_001a7cdc\` | 功能未能确认；函数体调用了 FUN\_0019d270、FUN\_0019d150。 | 未确认 | — |
| [0x1a7d90](0x1a7d90.c) | \`FUN\_001a7d90\` | 功能未能确认；函数体调用了 FUN\_001a7214、FUN\_001a7cdc。 | 未确认 | — |
| [0x1a7ea4](0x1a7ea4.c) | \`FUN\_001a7ea4\` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 未确认 | — |
| [0x1a7ee4](0x1a7ee4.c) | \`FUN\_001a7ee4\` | 功能未能确认；可见调用方 BN\_nist\_mod\_192。 | 未确认 | — |
| [0x1a7f00](0x1a7f00.c) | \`BN\_nist\_mod\_192\` | 功能未能确认；可见对 BN\_is\_negative、BN\_ucmp 的调用。 | 未确认 | — |
| [0x1a8110](0x1a8110.c) | \`BN\_nist\_mod\_224\` | 功能未能确认；可见对 BN\_is\_negative、BN\_ucmp 的调用。 | 未确认 | — |
| [0x1a83e4](0x1a83e4.c) | \`BN\_nist\_mod\_256\` | 功能未能确认；可见对 BN\_is\_negative、BN\_ucmp 的调用。 | 未确认 | — |
| [0x1a87e4](0x1a87e4.c) | \`BN\_nist\_mod\_384\` | 功能未能确认；可见对 BN\_is\_negative、BN\_ucmp 的调用。 | 未确认 | — |
| [0x1a8c38](0x1a8c38.c) | \`BN\_nist\_mod\_521\` | 功能未能确认；可见对 BN\_is\_negative、BN\_ucmp 的调用。 | 未确认 | — |
| [0x1a8dfc](0x1a8dfc.c) | \`BN\_get0\_nist\_prime\_192\` | 返回表达式 (BIGNUM \*)&amp;PTR\_DAT\_002e76c8 的值。 | 已注释 | 调用约定未知 |
| [0x1a8e08](0x1a8e08.c) | \`BN\_get0\_nist\_prime\_224\` | 返回表达式 (BIGNUM \*)&amp;PTR\_DAT\_002e76f8 的值。 | 已注释 | 调用约定未知 |
| [0x1a8e18](0x1a8e18.c) | \`BN\_get0\_nist\_prime\_256\` | 返回表达式 (BIGNUM \*)&amp;PTR\_DAT\_002e7728 的值。 | 已注释 | 调用约定未知 |
| [0x1a8e28](0x1a8e28.c) | \`BN\_get0\_nist\_prime\_384\` | 返回表达式 (BIGNUM \*)&amp;PTR\_DAT\_002e7758 的值。 | 已注释 | 调用约定未知 |
| [0x1a8e38](0x1a8e38.c) | \`BN\_get0\_nist\_prime\_521\` | 返回表达式 (BIGNUM \*)&amp;PTR\_DAT\_002e7788 的值。 | 已注释 | 调用约定未知 |
| [0x1a8e48](0x1a8e48.c) | \`BN\_nist\_mod\_func\` | 功能未能确认；可见对 BN\_ucmp 的调用。 | 未确认 | — |
| [0x1a8ef8](0x1a8ef8.c) | \`BN\_GENCB\_call\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a8f6c](0x1a8f6c.c) | \`BN\_is\_prime\_fasttest\_ex\` | 功能未能确认；可见对 BN\_is\_word、BN\_is\_odd 的调用。 | 未确认 | — |
| [0x1a931c](0x1a931c.c) | \`BN\_is\_prime\_ex\` | 调用 BN\_is\_prime\_fasttest\_ex 并返回其结果。 | 已注释 | — |
| [0x1a9328](0x1a9328.c) | \`FUN\_001a9328\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1a944c](0x1a944c.c) | \`BN\_generate\_prime\_ex\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1a99b0](0x1a99b0.c) | \`BN\_bn2hex\` | 功能未能确认；可见对 BN\_is\_zero、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x1a9adc](0x1a9adc.c) | \`BN\_bn2dec\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1a9cd4](0x1a9cd4.c) | \`BN\_hex2bn\` | 功能未能确认；可见对 BN\_new、BN\_set\_word 的调用。 | 未确认 | — |
| [0x1a9e9c](0x1a9e9c.c) | \`BN\_dec2bn\` | 功能未能确认；可见对 BN\_new、BN\_set\_word 的调用。 | 未确认 | — |
| [0x1aa058](0x1aa058.c) | \`BN\_asc2bn\` | 功能未能确认；可见对 BN\_hex2bn、BN\_dec2bn 的调用。 | 未确认 | — |
| [0x1aa0ec](0x1aa0ec.c) | \`BN\_print\` | 功能未能确认；可见对 BIO\_write、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x1aa1d8](0x1aa1d8.c) | \`BN\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x1aa244](0x1aa244.c) | \`BN\_options\` | 功能未能确认；可见对 BIO\_snprintf 的调用。 | 未确认 | 调用约定未知 |
| [0x1aa29c](0x1aa29c.c) | \`FUN\_001aa29c\` | 功能未能确认；可见对 BN\_set\_word、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1aa4e8](0x1aa4e8.c) | \`FUN\_001aa4e8\` | 功能未能确认；可见对 BN\_is\_zero、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1aa698](0x1aa698.c) | \`BN\_rand\` | 调用 FUN\_001aa29c 并返回其结果。 | 已注释 | — |
| [0x1aa6b0](0x1aa6b0.c) | \`BN\_bntest\_rand\` | 调用 FUN\_001aa29c 并返回其结果。 | 已注释 | — |
| [0x1aa6c8](0x1aa6c8.c) | \`BN\_priv\_rand\` | 将调用转交给 FUN\_001aa29c。 | 已注释 | — |
| [0x1aa6e0](0x1aa6e0.c) | \`BN\_rand\_range\` | 调用 FUN\_001aa4e8 并返回其结果。 | 已注释 | — |
| [0x1aa6f0](0x1aa6f0.c) | \`BN\_priv\_rand\_range\` | 将调用转交给 FUN\_001aa4e8。 | 已注释 | — |
| [0x1aa700](0x1aa700.c) | \`BN\_pseudo\_rand\` | 调用 FUN\_001aa29c 并返回其结果。 | 已注释 | — |
| [0x1aa704](0x1aa704.c) | \`BN\_pseudo\_rand\_range\` | 调用 FUN\_001aa4e8 并返回其结果。 | 已注释 | — |
| [0x1aa708](0x1aa708.c) | \`BN\_generate\_dsa\_nonce\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1aa904](0x1aa904.c) | \`FUN\_001aa904\` | 功能未能确认；函数体调用了 FUN\_001a4be4。 | 未确认 | — |
| [0x1aa938](0x1aa938.c) | \`BN\_RECP\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x1aa9a4](0x1aa9a4.c) | \`BN\_RECP\_CTX\_free\` | 功能未能确认；可见对 BN\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1aa9f8](0x1aa9f8.c) | \`BN\_RECP\_CTX\_set\` | 功能未能确认；可见对 BN\_copy、BN\_set\_word 的调用。 | 未确认 | — |
| [0x1aaa44](0x1aaa44.c) | \`BN\_reciprocal\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1aaad0](0x1aaad0.c) | \`BN\_div\_recp\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1aad0c](0x1aad0c.c) | \`BN\_mod\_mul\_reciprocal\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1aadc8](0x1aadc8.c) | \`BN\_lshift1\` | 功能未能确认；函数体调用了 FUN\_001a57d8。 | 未确认 | — |
| [0x1aae8c](0x1aae8c.c) | \`BN\_rshift1\` | 功能未能确认；可见对 BN\_is\_zero、BN\_set\_word 的调用。 | 未确认 | — |
| [0x1aaf74](0x1aaf74.c) | \`BN\_lshift\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1ab08c](0x1ab08c.c) | \`BN\_rshift\` | 功能未能确认；可见对 ERR\_put\_error、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1ab1e8](0x1ab1e8.c) | \`FUN\_001ab1e8\` | 功能未能确认；函数体调用了 FUN\_0019d270、FUN\_0019d150。 | 未确认 | — |
| [0x1ab2e8](0x1ab2e8.c) | \`FUN\_001ab2e8\` | 功能未能确认；检查条件 param\_3 == 4。 | 未确认 | — |
| [0x1ab4c4](0x1ab4c4.c) | \`FUN\_001ab4c4\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1ab658](0x1ab658.c) | \`BN\_sqr\` | 功能未能确认；函数体调用了 FUN\_001ab4c4、FUN\_001a5950。 | 未确认 | — |
| [0x1ab688](0x1ab688.c) | \`BN\_mod\_sqrt\` | 功能未能确认；可见对 BN\_is\_odd、BN\_abs\_is\_word 的调用。 | 未确认 | — |
| [0x1abd38](0x1abd38.c) | \`BN\_div\_word\` | 功能未能确认；可见对 BN\_num\_bits\_word、BN\_lshift 的调用。 | 未确认 | — |
| [0x1abe30](0x1abe30.c) | \`BN\_mod\_word\` | 功能未能确认；可见对 BN\_dup、BN\_div\_word 的调用。 | 未确认 | — |
| [0x1abed0](0x1abed0.c) | \`BN\_sub\_word\` | 功能未能确认；可见对 BN\_is\_zero、BN\_set\_word 的调用。 | 未确认 | — |
| [0x1abfc8](0x1abfc8.c) | \`BN\_add\_word\` | 功能未能确认；可见对 BN\_is\_zero、BN\_set\_word 的调用。 | 未确认 | — |
| [0x1ac0c0](0x1ac0c0.c) | \`BN\_mul\_word\` | 功能未能确认；可见对 BN\_set\_word 的调用。 | 未确认 | — |
| [0x1ac144](0x1ac144.c) | \`FUN\_001ac144\` | 功能未能确认；可见对 BN\_copy、BN\_is\_odd 的调用。 | 未确认 | — |
| [0x1ac204](0x1ac204.c) | \`BN\_X931\_derive\_prime\_ex\` | 功能未能确认；可见对 BN\_is\_odd、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1ac474](0x1ac474.c) | \`BN\_X931\_generate\_Xpq\` | 功能未能确认；可见对 BN\_priv\_rand、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1ac568](0x1ac568.c) | \`BN\_X931\_generate\_prime\_ex\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x1ac670](0x1ac670.c) | \`ERR\_load\_BUF\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1ac6ac](0x1ac6ac.c) | \`FUN\_001ac6ac\` | 功能未能确认；可见对 CRYPTO\_secure\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1ac718](0x1ac718.c) | \`BUF\_MEM\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x1ac76c](0x1ac76c.c) | \`BUF\_MEM\_new\_ex\` | 功能未能确认；可见对 BUF\_MEM\_new 的调用。 | 未确认 | — |
| [0x1ac794](0x1ac794.c) | \`BUF\_MEM\_free\` | 功能未能确认；可见对 CRYPTO\_clear\_free、CRYPTO\_secure\_clear\_free 的调用。 | 未确认 | — |
| [0x1ac7f4](0x1ac7f4.c) | \`BUF\_MEM\_grow\` | 功能未能确认；可见对 CRYPTO\_realloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1ac8e0](0x1ac8e0.c) | \`BUF\_MEM\_grow\_clean\` | 功能未能确认；可见对 CRYPTO\_clear\_realloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1ac9dc](0x1ac9dc.c) | \`BUF\_reverse\` | 功能未能确认。 | 未确认 | — |
| [0x1aca34](0x1aca34.c) | \`FUN\_001aca34\` | 功能未能确认；检查条件 param\_1 != 0x80。 | 未确认 | — |
| [0x1ad220](0x1ad220.c) | \`FUN\_001ad220\` | 功能未能确认；可见调用方 Camellia\_encrypt。 | 未确认 | — |
| [0x1ad6d8](0x1ad6d8.c) | \`FUN\_001ad6d8\` | 功能未能确认；可见调用方 Camellia\_decrypt。 | 未确认 | — |
| [0x1adb90](0x1adb90.c) | \`Camellia\_cbc\_encrypt\` | 功能未能确认；可见对 CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt 的调用。 | 未确认 | — |
| [0x1adbac](0x1adbac.c) | \`Camellia\_cfb128\_encrypt\` | 将调用转交给 CRYPTO\_cfb128\_encrypt，不传入参数。 | 已注释 | — |
| [0x1adbb8](0x1adbb8.c) | \`Camellia\_cfb1\_encrypt\` | 将调用转交给 CRYPTO\_cfb128\_1\_encrypt，不传入参数。 | 已注释 | — |
| [0x1adbc4](0x1adbc4.c) | \`Camellia\_cfb8\_encrypt\` | 将调用转交给 CRYPTO\_cfb128\_8\_encrypt，不传入参数。 | 已注释 | — |
| [0x1adbd0](0x1adbd0.c) | \`Camellia\_ctr128\_encrypt\` | 将调用转交给 CRYPTO\_ctr128\_encrypt，不传入参数。 | 已注释 | — |
| [0x1adbdc](0x1adbdc.c) | \`Camellia\_ecb\_encrypt\` | 功能未能确认；可见对 Camellia\_encrypt、Camellia\_decrypt 的调用。 | 未确认 | — |
| [0x1adbec](0x1adbec.c) | \`Camellia\_set\_key\` | 功能未能确认；函数体调用了 FUN\_001aca34。 | 未确认 | — |
| [0x1adc50](0x1adc50.c) | \`Camellia\_encrypt\` | 将调用转交给 FUN\_001ad220。 | 已注释 | — |
| [0x1adc60](0x1adc60.c) | \`Camellia\_decrypt\` | 将调用转交给 FUN\_001ad6d8。 | 已注释 | — |
| [0x1adc70](0x1adc70.c) | \`Camellia\_ofb128\_encrypt\` | 将调用转交给 CRYPTO\_ofb128\_encrypt，不传入参数。 | 已注释 | — |
| [0x1adc7c](0x1adc7c.c) | \`CAST\_cfb64\_encrypt\` | 功能未能确认；可见对 CAST\_encrypt 的调用。 | 未确认 | — |
| [0x1addfc](0x1addfc.c) | \`CAST\_ecb\_encrypt\` | 功能未能确认；可见对 CAST\_decrypt、CAST\_encrypt 的调用。 | 未确认 | — |
| [0x1ade80](0x1ade80.c) | \`CAST\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x1ae2b4](0x1ae2b4.c) | \`CAST\_decrypt\` | 功能未能确认。 | 未确认 | — |
| [0x1ae6fc](0x1ae6fc.c) | \`CAST\_cbc\_encrypt\` | 功能未能确认；可见对 CAST\_decrypt、CAST\_encrypt 的调用。 | 未确认 | — |
| [0x1aeaac](0x1aeaac.c) | \`CAST\_ofb64\_encrypt\` | 功能未能确认；可见对 CAST\_encrypt 的调用。 | 未确认 | — |
| [0x1aec10](0x1aec10.c) | \`CAST\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1af3c0](0x1af3c0.c) | \`FUN\_001af3c0\` | 功能未能确认；可见对 NEON\_rev32、NEON\_sli 的调用。 | 未确认 | — |
| [0x1b0f5c](0x1b0f5c.c) | \`FUN\_001b0f5c\` | 功能未能确认；可见对 EVP\_PKEY\_get0、CMAC\_CTX\_free 的调用。 | 未确认 | — |
| [0x1b0f70](0x1b0f70.c) | \`FUN\_001b0f70\` | 功能未能确认；可见对 CMAC\_CTX\_copy、CMAC\_Init 的调用。 | 未确认 | — |
| [0x1b1024](0x1b1024.c) | \`FUN\_001b1024\` | 功能未能确认；可见对 EVP\_MD\_CTX\_set\_flags、EVP\_MD\_CTX\_set\_update\_fn 的调用。 | 未确认 | — |
| [0x1b1060](0x1b1060.c) | \`FUN\_001b1060\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、CMAC\_Update 的调用。 | 未确认 | — |
| [0x1b109c](0x1b109c.c) | \`FUN\_001b109c\` | 功能未能确认；可见对 CMAC\_CTX\_new 的调用。 | 未确认 | — |
| [0x1b116c](0x1b116c.c) | \`FUN\_001b116c\` | 功能未能确认；可见对 strcmp、EVP\_get\_cipherbyname 的调用。 | 未确认 | — |
| [0x1b1230](0x1b1230.c) | \`FUN\_001b1230\` | 功能未能确认；可见对 CMAC\_CTX\_copy 的调用。 | 未确认 | — |
| [0x1b126c](0x1b126c.c) | \`FUN\_001b126c\` | 功能未能确认；检查条件 param\_3 == 0x10。 | 未确认 | — |
| [0x1b12cc](0x1b12cc.c) | \`CMAC\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x1b1350](0x1b1350.c) | \`CMAC\_CTX\_cleanup\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_reset、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1b13b0](0x1b13b0.c) | \`CMAC\_CTX\_get0\_cipher\_ctx\` | 功能未能确认。 | 未确认 | — |
| [0x1b13b8](0x1b13b8.c) | \`CMAC\_CTX\_free\` | 功能未能确认；可见对 CMAC\_CTX\_cleanup、EVP\_CIPHER\_CTX\_free 的调用。 | 未确认 | — |
| [0x1b13f8](0x1b13f8.c) | \`CMAC\_CTX\_copy\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_copy、EVP\_CIPHER\_CTX\_block\_size 的调用。 | 未确认 | — |
| [0x1b14a8](0x1b14a8.c) | \`CMAC\_Init\` | 功能未能确认；可见对 EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_block\_size 的调用。 | 未确认 | — |
| [0x1b1630](0x1b1630.c) | \`CMAC\_Update\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_block\_size、memcpy 的调用。 | 未确认 | — |
| [0x1b173c](0x1b173c.c) | \`CMAC\_Final\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_block\_size、EVP\_Cipher 的调用。 | 未确认 | — |
| [0x1b1860](0x1b1860.c) | \`CMAC\_resume\` | 功能未能确认；可见对 EVP\_EncryptInit\_ex 的调用。 | 未确认 | — |
| [0x1b1894](0x1b1894.c) | \`FUN\_001b1894\` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x1b18bc](0x1b18bc.c) | \`FUN\_001b18bc\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_CIPHER\_CTX\_set\_flags 的调用。 | 未确认 | — |
| [0x1b1928](0x1b1928.c) | \`FUN\_001b1928\` | 功能未能确认；可见对 CMS\_stream、CMS\_dataInit 的调用。 | 未确认 | — |
| [0x1b1aa4](0x1b1aa4.c) | \`CMS\_SharedInfo\_encode\` | 功能未能确认；可见对 ASN1\_item\_i2d 的调用。 | 未确认 | — |
| [0x1b1b04](0x1b1b04.c) | \`CMS\_signed\_get\_attr\_count\` | 调用 X509at\_get\_attr\_count 并返回其结果。 | 已注释 | — |
| [0x1b1b0c](0x1b1b0c.c) | \`CMS\_signed\_get\_attr\_by\_NID\` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x1b1b14](0x1b1b14.c) | \`CMS\_signed\_get\_attr\_by\_OBJ\` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x1b1b1c](0x1b1b1c.c) | \`CMS\_signed\_get\_attr\` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x1b1b24](0x1b1b24.c) | \`CMS\_signed\_delete\_attr\` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x1b1b2c](0x1b1b2c.c) | \`CMS\_signed\_add1\_attr\` | 功能未能确认；可见对 X509at\_add1\_attr 的调用。 | 未确认 | — |
| [0x1b1b4c](0x1b1b4c.c) | \`CMS\_signed\_add1\_attr\_by\_OBJ\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_OBJ 的调用。 | 未确认 | — |
| [0x1b1b6c](0x1b1b6c.c) | \`CMS\_signed\_add1\_attr\_by\_NID\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x1b1b8c](0x1b1b8c.c) | \`CMS\_signed\_add1\_attr\_by\_txt\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_txt 的调用。 | 未确认 | — |
| [0x1b1bac](0x1b1bac.c) | \`CMS\_signed\_get0\_data\_by\_OBJ\` | 调用 X509at\_get0\_data\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x1b1bb4](0x1b1bb4.c) | \`CMS\_unsigned\_get\_attr\_count\` | 调用 X509at\_get\_attr\_count 并返回其结果。 | 已注释 | — |
| [0x1b1bbc](0x1b1bbc.c) | \`CMS\_unsigned\_get\_attr\_by\_NID\` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x1b1bc4](0x1b1bc4.c) | \`CMS\_unsigned\_get\_attr\_by\_OBJ\` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x1b1bcc](0x1b1bcc.c) | \`CMS\_unsigned\_get\_attr\` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x1b1bd4](0x1b1bd4.c) | \`CMS\_unsigned\_delete\_attr\` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x1b1bdc](0x1b1bdc.c) | \`CMS\_unsigned\_add1\_attr\` | 功能未能确认；可见对 X509at\_add1\_attr 的调用。 | 未确认 | — |
| [0x1b1bfc](0x1b1bfc.c) | \`CMS\_unsigned\_add1\_attr\_by\_OBJ\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_OBJ 的调用。 | 未确认 | — |
| [0x1b1c1c](0x1b1c1c.c) | \`CMS\_unsigned\_add1\_attr\_by\_NID\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x1b1c3c](0x1b1c3c.c) | \`CMS\_unsigned\_add1\_attr\_by\_txt\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_txt 的调用。 | 未确认 | — |
| [0x1b1c5c](0x1b1c5c.c) | \`CMS\_unsigned\_get0\_data\_by\_OBJ\` | 调用 X509at\_get0\_data\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x1b1c64](0x1b1c64.c) | \`FUN\_001b1c64\` | 功能未能确认；可见对 CMS\_ContentInfo\_new、ASN1\_item\_new 的调用。 | 未确认 | — |
| [0x1b1d24](0x1b1d24.c) | \`FUN\_001b1d24\` | 功能未能确认；可见对 OBJ\_obj2nid、X509\_ALGOR\_get0 的调用。 | 未确认 | — |
| [0x1b1db8](0x1b1db8.c) | \`FUN\_001b1db8\` | 功能未能确认；可见对 CMS\_ContentInfo\_new、ASN1\_item\_new 的调用。 | 未确认 | — |
| [0x1b1e3c](0x1b1e3c.c) | \`FUN\_001b1e3c\` | 将调用转交给 FUN\_001b4f3c。 | 已注释 | — |
| [0x1b1e48](0x1b1e48.c) | \`FUN\_001b1e48\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b1f50](0x1b1f50.c) | \`FUN\_001b1f50\` | 功能未能确认；可见对 BIO\_f\_cipher、BIO\_new 的调用。 | 未确认 | — |
| [0x1b22a8](0x1b22a8.c) | \`FUN\_001b22a8\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b234c](0x1b234c.c) | \`CMS\_EncryptedData\_set1\_key\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_item\_new 的调用。 | 未确认 | — |
| [0x1b2430](0x1b2430.c) | \`FUN\_001b2430\` | 功能未能确认；可见调用方 CMS\_dataInit。 | 未确认 | — |
| [0x1b2454](0x1b2454.c) | \`FUN\_001b2454\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b24a8](0x1b24a8.c) | \`FUN\_001b24a8\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get0\_pkey、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b2568](0x1b2568.c) | \`CMS\_get0\_RecipientInfos\` | 功能未能确认；函数体调用了 FUN\_001b2454。 | 未确认 | — |
| [0x1b258c](0x1b258c.c) | \`CMS\_RecipientInfo\_type\` | 功能未能确认。 | 未确认 | — |
| [0x1b2594](0x1b2594.c) | \`CMS\_RecipientInfo\_get0\_pkey\_ctx\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1b25c4](0x1b25c4.c) | \`CMS\_EnvelopedData\_create\` | 功能未能确认；可见对 CMS\_ContentInfo\_new、ASN1\_item\_new 的调用。 | 未确认 | — |
| [0x1b26ac](0x1b26ac.c) | \`CMS\_RecipientInfo\_ktri\_get0\_algs\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b2714](0x1b2714.c) | \`CMS\_RecipientInfo\_ktri\_get0\_signer\_id\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b2758](0x1b2758.c) | \`CMS\_RecipientInfo\_ktri\_cert\_cmp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b279c](0x1b279c.c) | \`CMS\_RecipientInfo\_set0\_pkey\` | 功能未能确认；可见对 EVP\_PKEY\_free、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b2800](0x1b2800.c) | \`CMS\_RecipientInfo\_kekri\_id\_cmp\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_cmp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b2864](0x1b2864.c) | \`CMS\_add0\_recipient\_key\` | 功能未能确认；可见对 ASN1\_item\_new、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x1b2a5c](0x1b2a5c.c) | \`CMS\_RecipientInfo\_kekri\_get0\_id\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b2b0c](0x1b2b0c.c) | \`CMS\_RecipientInfo\_set0\_key\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b2b58](0x1b2b58.c) | \`CMS\_RecipientInfo\_decrypt\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_CTX\_new 的调用。 | 未确认 | — |
| [0x1b2ecc](0x1b2ecc.c) | \`CMS\_RecipientInfo\_encrypt\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_encrypt\_init 的调用。 | 未确认 | — |
| [0x1b31b8](0x1b31b8.c) | \`FUN\_001b31b8\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1b33dc](0x1b33dc.c) | \`FUN\_001b33dc\` | 功能未能确认；可见调用方 CMS\_add1\_recipient\_cert。 | 未确认 | — |
| [0x1b3420](0x1b3420.c) | \`CMS\_add1\_recipient\_cert\` | 功能未能确认；可见对 ASN1\_item\_new、X509\_get0\_pubkey 的调用。 | 未确认 | — |
| [0x1b35bc](0x1b35bc.c) | \`ERR\_load\_CMS\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1b3600](0x1b3600.c) | \`FUN\_001b3600\` | 功能未能确认；可见对 OBJ\_obj2nid、OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x1b3670](0x1b3670.c) | \`d2i\_CMS\_ReceiptRequest\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1b367c](0x1b367c.c) | \`i2d\_CMS\_ReceiptRequest\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1b3688](0x1b3688.c) | \`CMS\_ReceiptRequest\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x1b3694](0x1b3694.c) | \`CMS\_ReceiptRequest\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1b36a0](0x1b36a0.c) | \`CMS\_get1\_ReceiptRequest\` | 功能未能确认；可见对 OBJ\_nid2obj、CMS\_signed\_get0\_data\_by\_OBJ 的调用。 | 未确认 | — |
| [0x1b371c](0x1b371c.c) | \`CMS\_ReceiptRequest\_create0\` | 功能未能确认；可见对 CMS\_ReceiptRequest\_new、ASN1\_STRING\_set0 的调用。 | 未确认 | — |
| [0x1b3808](0x1b3808.c) | \`CMS\_add1\_ReceiptRequest\` | 功能未能确认；可见对 i2d\_CMS\_ReceiptRequest、CMS\_signed\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x1b3890](0x1b3890.c) | \`CMS\_ReceiptRequest\_get0\_values\` | 功能未能确认。 | 未确认 | — |
| [0x1b38e8](0x1b38e8.c) | \`FUN\_001b38e8\` | 功能未能确认；可见对 CMS\_signed\_add1\_attr\_by\_NID、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b3984](0x1b3984.c) | \`FUN\_001b3984\` | 功能未能确认；可见对 CMS\_get0\_SignerInfos、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1b3c88](0x1b3c88.c) | \`FUN\_001b3c88\` | 功能未能确认；可见对 CMS\_get1\_ReceiptRequest、OBJ\_nid2obj 的调用。 | 未确认 | 全局起始猜测 |
| [0x1b3d54](0x1b3d54.c) | \`CMS\_stream\` | 功能未能确认；可见对 CMS\_get0\_content、ASN1\_OCTET\_STRING\_new 的调用。 | 未确认 | — |
| [0x1b3dd8](0x1b3dd8.c) | \`d2i\_CMS\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x1b3dec](0x1b3dec.c) | \`i2d\_CMS\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x1b3e00](0x1b3e00.c) | \`PEM\_read\_bio\_CMS\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x1b3e24](0x1b3e24.c) | \`PEM\_read\_CMS\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x1b3e48](0x1b3e48.c) | \`PEM\_write\_bio\_CMS\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1b3e90](0x1b3e90.c) | \`PEM\_write\_CMS\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1b3ed8](0x1b3ed8.c) | \`BIO\_new\_CMS\` | 调用 BIO\_new\_NDEF 并返回其结果。 | 已注释 | — |
| [0x1b3ee4](0x1b3ee4.c) | \`i2d\_CMS\_bio\_stream\` | 调用 i2d\_ASN1\_bio\_stream 并返回其结果。 | 已注释 | — |
| [0x1b3ef0](0x1b3ef0.c) | \`PEM\_write\_bio\_CMS\_stream\` | 功能未能确认；可见对 PEM\_write\_bio\_ASN1\_stream 的调用。 | 未确认 | — |
| [0x1b3f04](0x1b3f04.c) | \`SMIME\_write\_CMS\` | 功能未能确认；可见对 OBJ\_obj2nid、CMS\_get0\_eContentType 的调用。 | 未确认 | — |
| [0x1b3f8c](0x1b3f8c.c) | \`SMIME\_read\_CMS\` | 功能未能确认；可见对 SMIME\_read\_ASN1 的调用。 | 未确认 | — |
| [0x1b3f98](0x1b3f98.c) | \`FUN\_001b3f98\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_key\_length、EVP\_PKEY\_derive 的调用。 | 未确认 | — |
| [0x1b40f0](0x1b40f0.c) | \`CMS\_RecipientInfo\_kari\_get0\_alg\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b4158](0x1b4158.c) | \`CMS\_RecipientInfo\_kari\_get0\_reks\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b41a0](0x1b41a0.c) | \`CMS\_RecipientInfo\_kari\_get0\_orig\_id\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b4290](0x1b4290.c) | \`CMS\_RecipientInfo\_kari\_orig\_id\_cmp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b42fc](0x1b42fc.c) | \`CMS\_RecipientEncryptedKey\_get0\_id\` | 功能未能确认。 | 未确认 | — |
| [0x1b43a0](0x1b43a0.c) | \`CMS\_RecipientEncryptedKey\_cert\_cmp\` | 功能未能确认；函数体调用了 FUN\_001b5494、FUN\_001b54fc。 | 未确认 | — |
| [0x1b43d0](0x1b43d0.c) | \`CMS\_RecipientInfo\_kari\_set0\_pkey\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_free、EVP\_PKEY\_CTX\_new 的调用。 | 未确认 | — |
| [0x1b4434](0x1b4434.c) | \`CMS\_RecipientInfo\_kari\_get0\_ctx\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x1b4454](0x1b4454.c) | \`CMS\_RecipientInfo\_kari\_decrypt\` | 功能未能确认；可见对 CRYPTO\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1b4514](0x1b4514.c) | \`FUN\_001b4514\` | 功能未能确认；可见对 ASN1\_item\_new、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x1b469c](0x1b469c.c) | \`FUN\_001b469c\` | 功能未能确认；可见对 EVP\_CIPHER\_key\_length、EVP\_CIPHER\_CTX\_cipher 的调用。 | 未确认 | — |
| [0x1b4860](0x1b4860.c) | \`FUN\_001b4860\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b4908](0x1b4908.c) | \`FUN\_001b4908\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b4974](0x1b4974.c) | \`FUN\_001b4974\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b49ec](0x1b49ec.c) | \`d2i\_CMS\_ContentInfo\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1b49f8](0x1b49f8.c) | \`i2d\_CMS\_ContentInfo\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1b4a04](0x1b4a04.c) | \`CMS\_ContentInfo\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x1b4a10](0x1b4a10.c) | \`CMS\_ContentInfo\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1b4a1c](0x1b4a1c.c) | \`CMS\_ContentInfo\_print\_ctx\` | 调用 ASN1\_item\_print 并返回其结果。 | 已注释 | — |
| [0x1b4a2c](0x1b4a2c.c) | \`CMS\_get0\_type\` | 功能未能确认。 | 未确认 | — |
| [0x1b4a34](0x1b4a34.c) | \`CMS\_get0\_content\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b4b10](0x1b4b10.c) | \`FUN\_001b4b10\` | 功能未能确认；可见对 CMS\_get0\_content、BIO\_s\_null 的调用。 | 未确认 | — |
| [0x1b4b60](0x1b4b60.c) | \`CMS\_dataInit\` | 功能未能确认；可见对 ERR\_put\_error、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b4c7c](0x1b4c7c.c) | \`CMS\_dataFinal\` | 功能未能确认；可见对 CMS\_get0\_content、BIO\_find\_type 的调用。 | 未确认 | — |
| [0x1b4dcc](0x1b4dcc.c) | \`CMS\_get0\_eContentType\` | 功能未能确认；函数体调用了 FUN\_001b4860。 | 未确认 | — |
| [0x1b4df0](0x1b4df0.c) | \`CMS\_set1\_eContentType\` | 功能未能确认；可见对 OBJ\_dup、ASN1\_OBJECT\_free 的调用。 | 未确认 | — |
| [0x1b4e44](0x1b4e44.c) | \`CMS\_is\_detached\` | 功能未能确认；可见对 CMS\_get0\_content 的调用。 | 未确认 | — |
| [0x1b4e70](0x1b4e70.c) | \`CMS\_set\_detached\` | 功能未能确认；可见对 CMS\_get0\_content、ASN1\_OCTET\_STRING\_new 的调用。 | 未确认 | — |
| [0x1b4efc](0x1b4efc.c) | \`FUN\_001b4efc\` | 功能未能确认；可见对 CMS\_ContentInfo\_new、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x1b4f3c](0x1b4f3c.c) | \`FUN\_001b4f3c\` | 功能未能确认；可见对 X509\_ALGOR\_get0、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b4ff8](0x1b4ff8.c) | \`FUN\_001b4ff8\` | 功能未能确认；可见对 X509\_ALGOR\_get0、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b50d0](0x1b50d0.c) | \`CMS\_add0\_CertificateChoices\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ASN1\_item\_new 的调用。 | 未确认 | — |
| [0x1b5154](0x1b5154.c) | \`CMS\_add0\_cert\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1b5218](0x1b5218.c) | \`CMS\_add1\_cert\` | 功能未能确认；可见对 CMS\_add0\_cert、X509\_up\_ref 的调用。 | 未确认 | — |
| [0x1b5250](0x1b5250.c) | \`CMS\_add0\_RevocationInfoChoice\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ASN1\_item\_new 的调用。 | 未确认 | — |
| [0x1b52d4](0x1b52d4.c) | \`CMS\_add0\_crl\` | 功能未能确认；可见对 CMS\_add0\_RevocationInfoChoice 的调用。 | 未确认 | — |
| [0x1b530c](0x1b530c.c) | \`CMS\_add1\_crl\` | 功能未能确认；可见对 CMS\_add0\_crl、X509\_CRL\_up\_ref 的调用。 | 未确认 | — |
| [0x1b5344](0x1b5344.c) | \`CMS\_get1\_certs\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1b53ec](0x1b53ec.c) | \`CMS\_get1\_crls\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1b5494](0x1b5494.c) | \`FUN\_001b5494\` | 功能未能确认；可见对 X509\_get\_issuer\_name、X509\_NAME\_cmp 的调用。 | 未确认 | — |
| [0x1b54fc](0x1b54fc.c) | \`FUN\_001b54fc\` | 功能未能确认；可见对 X509\_get0\_subject\_key\_id、ASN1\_OCTET\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x1b553c](0x1b553c.c) | \`FUN\_001b553c\` | 功能未能确认；可见对 ASN1\_item\_new、X509\_get\_issuer\_name 的调用。 | 未确认 | — |
| [0x1b55fc](0x1b55fc.c) | \`FUN\_001b55fc\` | 功能未能确认；可见对 X509\_get0\_subject\_key\_id、ASN1\_STRING\_dup 的调用。 | 未确认 | — |
| [0x1b5678](0x1b5678.c) | \`CMS\_RecipientInfo\_set0\_password\` | 功能未能确认；可见对 strlen、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b56e8](0x1b56e8.c) | \`CMS\_add0\_recipient\_password\` | 功能未能确认；可见对 ERR\_put\_error、X509\_ALGOR\_new 的调用。 | 未确认 | — |
| [0x1b59ec](0x1b59ec.c) | \`FUN\_001b59ec\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_TYPE\_unpack\_sequence 的调用。 | 未确认 | — |
| [0x1b5f10](0x1b5f10.c) | \`FUN\_001b5f10\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b5f98](0x1b5f98.c) | \`FUN\_001b5f98\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b5fec](0x1b5fec.c) | \`FUN\_001b5fec\` | 功能未能确认；可见对 ASN1\_item\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b6094](0x1b6094.c) | \`CMS\_SignedData\_init\` | 功能未能确认；函数体调用了 FUN\_001b5fec。 | 未确认 | — |
| [0x1b60b0](0x1b60b0.c) | \`FUN\_001b60b0\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b6124](0x1b6124.c) | \`FUN\_001b6124\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1b617c](0x1b617c.c) | \`FUN\_001b617c\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1b61a4](0x1b61a4.c) | \`CMS\_SignerInfo\_get0\_pkey\_ctx\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x1b61ac](0x1b61ac.c) | \`CMS\_SignerInfo\_get0\_md\_ctx\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x1b61b4](0x1b61b4.c) | \`CMS\_get0\_SignerInfos\` | 功能未能确认；函数体调用了 FUN\_001b5f98。 | 未确认 | — |
| [0x1b61d8](0x1b61d8.c) | \`CMS\_get0\_signers\` | 功能未能确认；可见对 CMS\_get0\_SignerInfos、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1b6268](0x1b6268.c) | \`CMS\_SignerInfo\_set1\_signer\_cert\` | 功能未能确认；可见对 X509\_up\_ref、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x1b62b4](0x1b62b4.c) | \`CMS\_SignerInfo\_get0\_signer\_id\` | 调用 FUN\_001b6124 并返回其结果。 | 已注释 | — |
| [0x1b62bc](0x1b62bc.c) | \`CMS\_SignerInfo\_cert\_cmp\` | 调用 FUN\_001b617c 并返回其结果。 | 已注释 | — |
| [0x1b62c4](0x1b62c4.c) | \`CMS\_set1\_signers\_certs\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1b6408](0x1b6408.c) | \`CMS\_SignerInfo\_get0\_algs\` | 功能未能确认。 | 未确认 | — |
| [0x1b643c](0x1b643c.c) | \`CMS\_SignerInfo\_get0\_signature\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1b6444](0x1b6444.c) | \`CMS\_SignerInfo\_sign\` | 功能未能确认；可见对 OBJ\_obj2nid、OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x1b6680](0x1b6680.c) | \`FUN\_001b6680\` | 功能未能确认；可见对 CMS\_get0\_SignerInfos、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1b6944](0x1b6944.c) | \`CMS\_SignerInfo\_verify\` | 功能未能确认；可见对 ERR\_put\_error、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b6aa4](0x1b6aa4.c) | \`FUN\_001b6aa4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1b6cc8](0x1b6cc8.c) | \`CMS\_SignerInfo\_verify\_content\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、CMS\_signed\_get\_attr\_count 的调用。 | 未确认 | — |
| [0x1b6ef4](0x1b6ef4.c) | \`CMS\_add\_smimecap\` | 功能未能确认；可见对 i2d\_X509\_ALGORS、CMS\_signed\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x1b6f64](0x1b6f64.c) | \`CMS\_add\_simple\_smimecap\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x1b7030](0x1b7030.c) | \`FUN\_001b7030\` | 功能未能确认；可见对 OBJ\_nid2sn、EVP\_get\_cipherbyname 的调用。 | 未确认 | — |
| [0x1b708c](0x1b708c.c) | \`FUN\_001b708c\` | 功能未能确认；可见对 OBJ\_nid2sn、EVP\_get\_digestbyname 的调用。 | 未确认 | — |
| [0x1b70d8](0x1b70d8.c) | \`CMS\_add\_standard\_smimecap\` | 功能未能确认；函数体调用了 FUN\_001b7030、FUN\_001b708c。 | 未确认 | — |
| [0x1b71e0](0x1b71e0.c) | \`CMS\_add1\_signer\` | 功能未能确认；可见对 X509\_check\_private\_key、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b7630](0x1b7630.c) | \`FUN\_001b7630\` | 功能未能确认；可见对 BIO\_s\_null、BIO\_new 的调用。 | 未确认 | — |
| [0x1b7684](0x1b7684.c) | \`FUN\_001b7684\` | 功能未能确认；可见对 ERR\_put\_error、BIO\_read 的调用。 | 未确认 | — |
| [0x1b77b8](0x1b77b8.c) | \`FUN\_001b77b8\` | 功能未能确认；可见对 CMS\_get0\_content、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b7800](0x1b7800.c) | \`FUN\_001b7800\` | 功能未能确认；可见对 BIO\_free\_all、BIO\_pop 的调用。 | 未确认 | — |
| [0x1b7854](0x1b7854.c) | \`CMS\_data\` | 功能未能确认；可见对 CMS\_get0\_type、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b78e8](0x1b78e8.c) | \`CMS\_digest\_verify\` | 功能未能确认；可见对 CMS\_get0\_type、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b79b8](0x1b79b8.c) | \`CMS\_EncryptedData\_decrypt\` | 功能未能确认；可见对 CMS\_get0\_type、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b7a94](0x1b7a94.c) | \`CMS\_verify\` | 功能未能确认；可见对 CMS\_get0\_eContentType、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b8000](0x1b8000.c) | \`CMS\_verify\_receipt\` | 功能未能确认；可见对 CMS\_verify 的调用。 | 未确认 | — |
| [0x1b8058](0x1b8058.c) | \`CMS\_decrypt\_set1\_pkey\` | 功能未能确认；可见对 CMS\_get0\_RecipientInfos、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1b8270](0x1b8270.c) | \`CMS\_decrypt\_set1\_key\` | 功能未能确认；可见对 CMS\_get0\_RecipientInfos、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1b8394](0x1b8394.c) | \`CMS\_decrypt\_set1\_password\` | 功能未能确认；可见对 CMS\_get0\_RecipientInfos、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1b8470](0x1b8470.c) | \`CMS\_decrypt\` | 功能未能确认；可见对 CMS\_get0\_type、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b857c](0x1b857c.c) | \`CMS\_final\` | 功能未能确认；可见对 CMS\_dataInit、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b8654](0x1b8654.c) | \`CMS\_data\_create\` | 功能未能确认；可见对 CMS\_final、CMS\_ContentInfo\_free 的调用。 | 未确认 | — |
| [0x1b86b0](0x1b86b0.c) | \`CMS\_digest\_create\` | 功能未能确认；可见对 EVP\_sha1、CMS\_set\_detached 的调用。 | 未确认 | — |
| [0x1b872c](0x1b872c.c) | \`CMS\_EncryptedData\_encrypt\` | 功能未能确认；可见对 ERR\_put\_error、CMS\_ContentInfo\_new 的调用。 | 未确认 | — |
| [0x1b87f0](0x1b87f0.c) | \`CMS\_sign\` | 功能未能确认；可见对 CMS\_ContentInfo\_new、CMS\_SignedData\_init 的调用。 | 未确认 | — |
| [0x1b8930](0x1b8930.c) | \`CMS\_sign\_receipt\` | 功能未能确认；可见对 ERR\_put\_error、CMS\_sign 的调用。 | 未确认 | — |
| [0x1b8aa4](0x1b8aa4.c) | \`CMS\_encrypt\` | 功能未能确认；可见对 CMS\_EnvelopedData\_create、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b8b9c](0x1b8b9c.c) | \`CMS\_uncompress\` | 功能未能确认；可见对 CMS\_get0\_type、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1b8c54](0x1b8c54.c) | \`CMS\_compress\` | 功能未能确认；可见对 CMS\_set\_detached、CMS\_final 的调用。 | 未确认 | — |
| [0x1b8ccc](0x1b8ccc.c) | \`FUN\_001b8ccc\` | 功能未能确认；可见将 param\_4 写入 lVar2 偏移 0x70 处的操作。 | 未确认 | — |
| [0x1b8d30](0x1b8d30.c) | \`FUN\_001b8d30\` | 功能未能确认；可见将 param\_5 写入 puVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x1b8d98](0x1b8d98.c) | \`FUN\_001b8d98\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1b8df8](0x1b8df8.c) | \`FUN\_001b8df8\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1b8eec](0x1b8eec.c) | \`FUN\_001b8eec\` | 功能未能确认；可见对 BIO\_next、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x1b8f28](0x1b8f28.c) | \`FUN\_001b8f28\` | 功能未能确认；可见对 BIO\_next、BIO\_get\_data 的调用。 | 未确认 | — |
| [0x1b91b0](0x1b91b0.c) | \`FUN\_001b91b0\` | 功能未能确认；可见对 BIO\_next、BIO\_get\_data 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1b9398](0x1b9398.c) | \`FUN\_001b9398\` | 功能未能确认；可见对 BIO\_next、BIO\_get\_data 的调用。 | 未确认 | — |
| [0x1b9548](0x1b9548.c) | \`FUN\_001b9548\` | 功能未能确认；可见对 BIO\_get\_data、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1b9600](0x1b9600.c) | \`FUN\_001b9600\` | 功能未能确认；可见对 DSO\_free 的调用。 | 未确认 | — |
| [0x1b962c](0x1b962c.c) | \`COMP\_zlib\` | 功能未能确认；可见对 DSO\_load、DSO\_bind\_func 的调用。 | 未确认 | 调用约定未知 |
| [0x1b978c](0x1b978c.c) | \`FUN\_001b978c\` | 功能未能确认；可见对 COMP\_zlib、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1b9848](0x1b9848.c) | \`BIO\_f\_zlib\` | 返回表达式 &amp;DAT\_00305110 的值。 | 已注释 | — |
| [0x1b9854](0x1b9854.c) | \`ERR\_load\_COMP\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1b9898](0x1b9898.c) | \`COMP\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1b9924](0x1b9924.c) | \`COMP\_CTX\_get\_method\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1b992c](0x1b992c.c) | \`COMP\_get\_type\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1b9934](0x1b9934.c) | \`COMP\_get\_name\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1b993c](0x1b993c.c) | \`COMP\_CTX\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1b9980](0x1b9980.c) | \`COMP\_compress\_block\` | 功能未能确认。 | 未确认 | — |
| [0x1b99d4](0x1b99d4.c) | \`COMP\_expand\_block\` | 功能未能确认。 | 未确认 | — |
| [0x1b9a28](0x1b9a28.c) | \`COMP\_CTX\_get\_type\` | 功能未能确认。 | 未确认 | — |
| [0x1b9a40](0x1b9a40.c) | \`FUN\_001b9a40\` | 功能未能确认；可见对 OPENSSL\_LH\_strhash 的调用。 | 未确认 | — |
| [0x1b9a90](0x1b9a90.c) | \`FUN\_001b9a90\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1b9bb8](0x1b9bb8.c) | \`FUN\_001b9bb8\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve 的调用。 | 未确认 | — |
| [0x1b9bf4](0x1b9bf4.c) | \`FUN\_001b9bf4\` | 功能未能确认；可见调用方 NCONF\_get\_section。 | 未确认 | — |
| [0x1b9c18](0x1b9c18.c) | \`FUN\_001b9c18\` | 功能未能确认；可见对 OPENSSL\_sk\_push、OPENSSL\_LH\_insert 的调用。 | 未确认 | — |
| [0x1b9cb8](0x1b9cb8.c) | \`FUN\_001b9cb8\` | 功能未能确认；可见对 secure\_getenv、OPENSSL\_LH\_retrieve 的调用。 | 未确认 | — |
| [0x1b9d68](0x1b9d68.c) | \`FUN\_001b9d68\` | 功能未能确认；可见对 OPENSSL\_LH\_new 的调用。 | 未确认 | — |
| [0x1b9dc0](0x1b9dc0.c) | \`FUN\_001b9dc0\` | 功能未能确认；可见对 OPENSSL\_LH\_set\_down\_load、OPENSSL\_LH\_doall\_arg 的调用。 | 未确认 | — |
| [0x1b9e28](0x1b9e28.c) | \`FUN\_001b9e28\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1b9f94](0x1b9f94.c) | \`FUN\_001b9f94\` | 功能未能确认；可见对 OPENSSL\_LH\_doall\_arg 的调用。 | 未确认 | — |
| [0x1b9fbc](0x1b9fbc.c) | \`FUN\_001b9fbc\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1ba024](0x1ba024.c) | \`FUN\_001ba024\` | 功能未能确认；可见对 OPENSSL\_DIR\_read、strlen 的调用。 | 未确认 | — |
| [0x1ba188](0x1ba188.c) | \`FUN\_001ba188\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1ba18c](0x1ba18c.c) | \`FUN\_001ba18c\` | 功能未能确认；函数体调用了 FUN\_001b9dc0。 | 未确认 | — |
| [0x1ba1ac](0x1ba1ac.c) | \`FUN\_001ba1ac\` | 功能未能确认。 | 未确认 | — |
| [0x1ba1d4](0x1ba1d4.c) | \`FUN\_001ba1d4\` | 功能未能确认；函数体调用了 FUN\_001ba1ac。 | 未确认 | — |
| [0x1ba224](0x1ba224.c) | \`FUN\_001ba224\` | 功能未能确认；函数体调用了 FUN\_001ba1ac。 | 未确认 | — |
| [0x1ba284](0x1ba284.c) | \`FUN\_001ba284\` | 功能未能确认；函数体调用了 FUN\_001ba1ac。 | 未确认 | — |
| [0x1ba304](0x1ba304.c) | \`FUN\_001ba304\` | 功能未能确认；可见对 BUF\_MEM\_new、strlen 的调用。 | 未确认 | — |
| [0x1ba740](0x1ba740.c) | \`FUN\_001ba740\` | 功能未能确认；可见对 BUF\_MEM\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb0b0](0x1bb0b0.c) | \`FUN\_001bb0b0\` | 功能未能确认；可见对 BIO\_new\_file、ERR\_peek\_last\_error 的调用。 | 未确认 | — |
| [0x1bb154](0x1bb154.c) | \`FUN\_001bb154\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1bb190](0x1bb190.c) | \`NCONF\_default\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1bb19c](0x1bb19c.c) | \`NCONF\_WIN32\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1bb1ac](0x1bb1ac.c) | \`ERR\_load\_CONF\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1bb1f0](0x1bb1f0.c) | \`FUN\_001bb1f0\` | 返回表达式 (param\_2 &amp; 0xff) - 0x30 的值。 | 已注释 | — |
| [0x1bb1fc](0x1bb1fc.c) | \`FUN\_001bb1fc\` | 将调用转交给 FUN\_001bf340。 | 已注释 | — |
| [0x1bb208](0x1bb208.c) | \`CONF\_set\_nconf\` | 功能未能确认；可见对 NCONF\_default 的调用。 | 未确认 | — |
| [0x1bb258](0x1bb258.c) | \`CONF\_set\_default\_method\` | 功能未能确认。 | 未确认 | — |
| [0x1bb268](0x1bb268.c) | \`NCONF\_new\` | 功能未能确认；可见对 NCONF\_default、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb2b8](0x1bb2b8.c) | \`NCONF\_free\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1bb2cc](0x1bb2cc.c) | \`NCONF\_free\_data\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1bb2e0](0x1bb2e0.c) | \`CONF\_free\` | 功能未能确认；可见对 CONF\_set\_nconf、NCONF\_free\_data 的调用。 | 未确认 | — |
| [0x1bb310](0x1bb310.c) | \`NCONF\_load\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1bb350](0x1bb350.c) | \`NCONF\_load\_bio\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1bb390](0x1bb390.c) | \`CONF\_load\_bio\` | 功能未能确认；可见对 CONF\_set\_nconf、NCONF\_load\_bio 的调用。 | 未确认 | — |
| [0x1bb3e4](0x1bb3e4.c) | \`CONF\_load\` | 功能未能确认；可见对 BIO\_new\_file、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb468](0x1bb468.c) | \`CONF\_load\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb4e8](0x1bb4e8.c) | \`NCONF\_load\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb568](0x1bb568.c) | \`NCONF\_get\_section\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb5bc](0x1bb5bc.c) | \`CONF\_get\_section\` | 功能未能确认；可见对 CONF\_set\_nconf、NCONF\_get\_section 的调用。 | 未确认 | — |
| [0x1bb600](0x1bb600.c) | \`NCONF\_get\_string\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x1bb698](0x1bb698.c) | \`CONF\_get\_string\` | 功能未能确认；可见对 CONF\_set\_nconf、NCONF\_get\_string 的调用。 | 未确认 | — |
| [0x1bb6e8](0x1bb6e8.c) | \`NCONF\_get\_number\_e\` | 功能未能确认；可见对 NCONF\_get\_string、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb7f4](0x1bb7f4.c) | \`CONF\_get\_number\` | 功能未能确认；可见对 ERR\_set\_mark、CONF\_set\_nconf 的调用。 | 未确认 | — |
| [0x1bb884](0x1bb884.c) | \`NCONF\_dump\_bio\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1bb8c4](0x1bb8c4.c) | \`CONF\_dump\_bio\` | 功能未能确认；可见对 CONF\_set\_nconf、NCONF\_dump\_bio 的调用。 | 未确认 | — |
| [0x1bb8fc](0x1bb8fc.c) | \`CONF\_dump\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb96c](0x1bb96c.c) | \`NCONF\_dump\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bb9dc](0x1bb9dc.c) | \`OPENSSL\_INIT\_new\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x1bb9fc](0x1bb9fc.c) | \`OPENSSL\_INIT\_set\_config\_appname\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x1bba48](0x1bba48.c) | \`OPENSSL\_INIT\_free\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1bba70](0x1bba70.c) | \`OPENSSL\_load\_builtin\_modules\` | 功能未能确认；可见对 ASN1\_add\_oid\_module、ASN1\_add\_stable\_module 的调用。 | 未确认 | 调用约定未知 |
| [0x1bba90](0x1bba90.c) | \`FUN\_001bba90\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1bbb88](0x1bbb88.c) | \`CONF\_modules\_load\` | 功能未能确认；可见对 NCONF\_get\_string、ERR\_clear\_error 的调用。 | 未确认 | — |
| [0x1bbf84](0x1bbf84.c) | \`CONF\_modules\_finish\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_pop 的调用。 | 未确认 | 调用约定未知 |
| [0x1bc030](0x1bc030.c) | \`CONF\_modules\_unload\` | 功能未能确认；可见对 CONF\_modules\_finish、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1bc0f8](0x1bc0f8.c) | \`CONF\_module\_add\` | 功能未能确认；函数体调用了 FUN\_001bba90。 | 未确认 | — |
| [0x1bc124](0x1bc124.c) | \`FUN\_001bc124\` | 功能未能确认；可见对 CONF\_modules\_finish、CONF\_modules\_unload 的调用。 | 未确认 | — |
| [0x1bc13c](0x1bc13c.c) | \`CONF\_imodule\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1bc144](0x1bc144.c) | \`CONF\_imodule\_get\_value\` | 功能未能确认。 | 未确认 | — |
| [0x1bc14c](0x1bc14c.c) | \`CONF\_imodule\_get\_usr\_data\` | 功能未能确认。 | 未确认 | — |
| [0x1bc154](0x1bc154.c) | \`CONF\_imodule\_set\_usr\_data\` | 功能未能确认。 | 未确认 | — |
| [0x1bc15c](0x1bc15c.c) | \`CONF\_imodule\_get\_module\` | 功能未能确认。 | 未确认 | — |
| [0x1bc164](0x1bc164.c) | \`CONF\_imodule\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1bc16c](0x1bc16c.c) | \`CONF\_imodule\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1bc174](0x1bc174.c) | \`CONF\_module\_get\_usr\_data\` | 功能未能确认。 | 未确认 | — |
| [0x1bc17c](0x1bc17c.c) | \`CONF\_module\_set\_usr\_data\` | 功能未能确认。 | 未确认 | — |
| [0x1bc184](0x1bc184.c) | \`CONF\_get1\_default\_config\_file\` | 功能未能确认；可见对 secure\_getenv、CRYPTO\_strdup 的调用。 | 未确认 | 调用约定未知 |
| [0x1bc21c](0x1bc21c.c) | \`CONF\_modules\_load\_file\` | 功能未能确认；可见对 NCONF\_new、NCONF\_load 的调用。 | 未确认 | — |
| [0x1bc300](0x1bc300.c) | \`CONF\_parse\_list\` | 功能未能确认；可见对 ERR\_put\_error、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1bc42c](0x1bc42c.c) | \`OPENSSL\_config\` | 功能未能确认；可见对 strdup、OPENSSL\_init\_crypto 的调用。 | 未确认 | — |
| [0x1bc458](0x1bc458.c) | \`FUN\_001bc458\` | 功能未能确认；可见对 OPENSSL\_load\_builtin\_modules、ENGINE\_load\_builtin\_engines 的调用。 | 未确认 | — |
| [0x1bc4a4](0x1bc4a4.c) | \`FUN\_001bc4a4\` | 将 1 写入 DAT\_0030ee28。 | 已注释 | — |
| [0x1bc4b4](0x1bc4b4.c) | \`FUN\_001bc4b4\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1bc590](0x1bc590.c) | \`FUN\_001bc590\` | 功能未能确认；可见对 CONF\_imodule\_get\_value、NCONF\_get\_section 的调用。 | 未确认 | — |
| [0x1bc7f4](0x1bc7f4.c) | \`conf\_ssl\_get\` | 功能未能确认。 | 未确认 | — |
| [0x1bc820](0x1bc820.c) | \`conf\_ssl\_name\_find\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1bc8a8](0x1bc8a8.c) | \`conf\_ssl\_get\_cmd\` | 功能未能确认。 | 未确认 | — |
| [0x1bc8c4](0x1bc8c4.c) | \`FUN\_001bc8c4\` | 调用 CONF\_module\_add 并返回其结果。 | 已注释 | — |
| [0x1bc8e0](0x1bc8e0.c) | \`ERR\_load\_CRYPTO\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1bc924](0x1bc924.c) | \`FUN\_001bc924\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1bc9ac](0x1bc9ac.c) | \`OPENSSL\_isservice\` | 直接返回常量 0。 | 已注释 | 调用约定未知 |
| [0x1bc9b4](0x1bc9b4.c) | \`OPENSSL\_die\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1bc9d0](0x1bc9d0.c) | \`FUN\_001bc9d0\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1bcac0](0x1bcac0.c) | \`SCT\_new\_from\_base64\` | 功能未能确认；可见对 SCT\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bcc50](0x1bcc50.c) | \`CTLOG\_new\_from\_base64\` | 功能未能确认；可见对 d2i\_PUBKEY、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1bcd28](0x1bcd28.c) | \`ERR\_load\_CT\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | — |
| [0x1bcd6c](0x1bcd6c.c) | \`CTLOG\_free\` | 功能未能确认；可见对 CRYPTO\_free、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x1bcdbc](0x1bcdbc.c) | \`FUN\_001bcdbc\` | 功能未能确认；可见对 CRYPTO\_strndup、CTLOG\_free 的调用。 | 未确认 | — |
| [0x1bcf0c](0x1bcf0c.c) | \`CTLOG\_STORE\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bcf84](0x1bcf84.c) | \`CTLOG\_STORE\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1bcfc8](0x1bcfc8.c) | \`CTLOG\_STORE\_load\_file\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bd0f0](0x1bd0f0.c) | \`CTLOG\_STORE\_load\_default\_file\` | 功能未能确认；可见对 secure\_getenv、CTLOG\_STORE\_load\_file 的调用。 | 未确认 | — |
| [0x1bd12c](0x1bd12c.c) | \`CTLOG\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bd240](0x1bd240.c) | \`CTLOG\_get0\_name\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1bd248](0x1bd248.c) | \`CTLOG\_get0\_log\_id\` | 功能未能确认。 | 未确认 | — |
| [0x1bd25c](0x1bd25c.c) | \`CTLOG\_get0\_public\_key\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1bd264](0x1bd264.c) | \`CTLOG\_STORE\_get0\_log\_by\_id\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1bd2e0](0x1bd2e0.c) | \`FUN\_001bd2e0\` | 功能未能确认；可见对 SCT\_get\_signature\_nid、SCT\_set1\_signature 的调用。 | 未确认 | — |
| [0x1bd3d4](0x1bd3d4.c) | \`o2i\_SCT\` | 功能未能确认；可见对 ERR\_put\_error、SCT\_new 的调用。 | 未确认 | — |
| [0x1bd5ec](0x1bd5ec.c) | \`FUN\_001bd5ec\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1bd6f4](0x1bd6f4.c) | \`i2o\_SCT\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1bd8dc](0x1bd8dc.c) | \`o2i\_SCT\_LIST\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_pop 的调用。 | 未确认 | — |
| [0x1bda3c](0x1bda3c.c) | \`i2o\_SCT\_LIST\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1bdbf0](0x1bdbf0.c) | \`d2i\_SCT\_LIST\` | 功能未能确认；可见对 d2i\_ASN1\_OCTET\_STRING、o2i\_SCT\_LIST 的调用。 | 未确认 | — |
| [0x1bdc80](0x1bdc80.c) | \`i2d\_SCT\_LIST\` | 功能未能确认；可见对 i2o\_SCT\_LIST、i2d\_ASN1\_OCTET\_STRING 的调用。 | 未确认 | — |
| [0x1bdcf0](0x1bdcf0.c) | \`CT\_POLICY\_EVAL\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bdd60](0x1bdd60.c) | \`CT\_POLICY\_EVAL\_CTX\_free\` | 功能未能确认；可见对 X509\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1bdda4](0x1bdda4.c) | \`CT\_POLICY\_EVAL\_CTX\_set1\_cert\` | 功能未能确认；可见对 X509\_up\_ref 的调用。 | 未确认 | — |
| [0x1bddd8](0x1bddd8.c) | \`CT\_POLICY\_EVAL\_CTX\_set1\_issuer\` | 功能未能确认；可见对 X509\_up\_ref 的调用。 | 未确认 | — |
| [0x1bde0c](0x1bde0c.c) | \`CT\_POLICY\_EVAL\_CTX\_set\_shared\_CTLOG\_STORE\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1bde14](0x1bde14.c) | \`CT\_POLICY\_EVAL\_CTX\_set\_time\` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1bde1c](0x1bde1c.c) | \`CT\_POLICY\_EVAL\_CTX\_get0\_cert\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1bde24](0x1bde24.c) | \`CT\_POLICY\_EVAL\_CTX\_get0\_issuer\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1bde2c](0x1bde2c.c) | \`CT\_POLICY\_EVAL\_CTX\_get0\_log\_store\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1bde34](0x1bde34.c) | \`CT\_POLICY\_EVAL\_CTX\_get\_time\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1bde3c](0x1bde3c.c) | \`SCT\_validation\_status\_string\` | 功能未能确认；可见对 SCT\_get\_validation\_status 的调用。 | 未确认 | — |
| [0x1bdec0](0x1bdec0.c) | \`SCT\_print\` | 功能未能确认；可见对 CTLOG\_STORE\_get0\_log\_by\_id、BIO\_printf 的调用。 | 未确认 | — |
| [0x1be160](0x1be160.c) | \`SCT\_LIST\_print\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1be208](0x1be208.c) | \`SCT\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1be280](0x1be280.c) | \`SCT\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1be2e4](0x1be2e4.c) | \`SCT\_LIST\_free\` | 将调用转交给 OPENSSL\_sk\_pop\_free。 | 已注释 | — |
| [0x1be2f0](0x1be2f0.c) | \`SCT\_set\_version\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1be334](0x1be334.c) | \`SCT\_set\_log\_entry\_type\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1be37c](0x1be37c.c) | \`SCT\_set0\_log\_id\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1be3f8](0x1be3f8.c) | \`SCT\_set1\_log\_id\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1be4b4](0x1be4b4.c) | \`SCT\_set\_timestamp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1be4c0](0x1be4c0.c) | \`SCT\_set\_signature\_nid\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1be51c](0x1be51c.c) | \`SCT\_set0\_extensions\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1be564](0x1be564.c) | \`SCT\_set1\_extensions\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x1be600](0x1be600.c) | \`SCT\_set0\_signature\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1be648](0x1be648.c) | \`SCT\_set1\_signature\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x1be6e4](0x1be6e4.c) | \`SCT\_get\_version\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1be6ec](0x1be6ec.c) | \`SCT\_get\_log\_entry\_type\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x1be6f4](0x1be6f4.c) | \`SCT\_get0\_log\_id\` | 功能未能确认。 | 未确认 | — |
| [0x1be700](0x1be700.c) | \`SCT\_get\_timestamp\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1be708](0x1be708.c) | \`SCT\_get\_signature\_nid\` | 功能未能确认。 | 未确认 | — |
| [0x1be748](0x1be748.c) | \`SCT\_get0\_extensions\` | 功能未能确认。 | 未确认 | — |
| [0x1be754](0x1be754.c) | \`SCT\_get0\_signature\` | 功能未能确认。 | 未确认 | — |
| [0x1be760](0x1be760.c) | \`FUN\_001be760\` | 功能未能确认；可见对 SCT\_get\_signature\_nid 的调用。 | 未确认 | — |
| [0x1be7a0](0x1be7a0.c) | \`FUN\_001be7a0\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x1be7ec](0x1be7ec.c) | \`SCT\_get\_source\` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x1be7f4](0x1be7f4.c) | \`SCT\_set\_source\` | 功能未能确认；可见对 SCT\_set\_log\_entry\_type 的调用。 | 未确认 | — |
| [0x1be830](0x1be830.c) | \`SCT\_get\_validation\_status\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x1be838](0x1be838.c) | \`SCT\_validate\` | 功能未能确认；可见对 CTLOG\_STORE\_get0\_log\_by\_id、CTLOG\_get0\_public\_key 的调用。 | 未确认 | — |
| [0x1be998](0x1be998.c) | \`SCT\_LIST\_validate\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1bea18](0x1bea18.c) | \`FUN\_001bea18\` | 功能未能确认；可见对 X509\_get\_ext\_by\_NID 的调用。 | 未确认 | — |
| [0x1bea7c](0x1bea7c.c) | \`FUN\_001bea7c\` | 功能未能确认；可见对 CRYPTO\_malloc、i2d\_X509\_PUBKEY 的调用。 | 未确认 | — |
| [0x1beb84](0x1beb84.c) | \`FUN\_001beb84\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bebd8](0x1bebd8.c) | \`FUN\_001bebd8\` | 功能未能确认；可见对 EVP\_PKEY\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1bec58](0x1bec58.c) | \`FUN\_001bec58\` | 功能未能确认；可见对 i2d\_X509、X509\_free 的调用。 | 未确认 | — |
| [0x1bee94](0x1bee94.c) | \`FUN\_001bee94\` | 将调用转交给 FUN\_001bea7c。 | 已注释 | — |
| [0x1beea8](0x1beea8.c) | \`FUN\_001beea8\` | 功能未能确认；可见对 X509\_get\_X509\_PUBKEY 的调用。 | 未确认 | — |
| [0x1beed4](0x1beed4.c) | \`FUN\_001beed4\` | 功能未能确认；可见对 X509\_PUBKEY\_get、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x1bef4c](0x1bef4c.c) | \`FUN\_001bef4c\` | 将 param\_2 写入 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x1bef54](0x1bef54.c) | \`FUN\_001bef54\` | 功能未能确认；可见对 memcmp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1bf20c](0x1bf20c.c) | \`FUN\_001bf20c\` | 功能未能确认；可见对 SCT\_LIST\_print 的调用。 | 未确认 | — |
| [0x1bf23c](0x1bf23c.c) | \`FUN\_001bf23c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1bf2a8](0x1bf2a8.c) | \`FUN\_001bf2a8\` | 功能未能确认；可见对 d2i\_SCT\_LIST、SCT\_LIST\_free 的调用。 | 未确认 | — |
| [0x1bf2f4](0x1bf2f4.c) | \`FUN\_001bf2f4\` | 功能未能确认；可见对 d2i\_SCT\_LIST、SCT\_LIST\_free 的调用。 | 未确认 | — |
| [0x1bf340](0x1bf340.c) | \`FUN\_001bf340\` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 未确认 | — |
| [0x1bf368](0x1bf368.c) | \`FUN\_001bf368\` | 功能未能确认；函数体调用了 FUN\_001bf340。 | 未确认 | — |
| [0x1bf398](0x1bf398.c) | \`FUN\_001bf398\` | 功能未能确认；函数体调用了 FUN\_001bf340。 | 未确认 | — |
| [0x1bf3c8](0x1bf3c8.c) | \`OpenSSL\_version\_num\` | 直接返回常量 0x1010101f。 | 已注释 | — |
| [0x1bf3d4](0x1bf3d4.c) | \`OpenSSL\_version\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x1bf448](0x1bf448.c) | \`DES\_cbc\_cksum\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1bf5cc](0x1bf5cc.c) | \`DES\_cbc\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1bf8f8](0x1bf8f8.c) | \`DES\_ede3\_cfb64\_encrypt\` | 功能未能确认；可见对 DES\_encrypt3 的调用。 | 未确认 | — |
| [0x1bfa90](0x1bfa90.c) | \`DES\_ede3\_cfb\_encrypt\` | 功能未能确认；可见对 DES\_encrypt3、memmove 的调用。 | 未确认 | — |
| [0x1c00c0](0x1c00c0.c) | \`DES\_cfb64\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1c024c](0x1c024c.c) | \`DES\_cfb\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1、SUB83 的调用。 | 未确认 | — |
| [0x1c0814](0x1c0814.c) | \`DES\_encrypt1\` | 功能未能确认。 | 未确认 | — |
| [0x1c1acc](0x1c1acc.c) | \`DES\_encrypt2\` | 功能未能确认。 | 未确认 | — |
| [0x1c2cdc](0x1c2cdc.c) | \`DES\_encrypt3\` | 功能未能确认；可见对 DES\_encrypt2 的调用。 | 未确认 | — |
| [0x1c2de0](0x1c2de0.c) | \`DES\_decrypt3\` | 功能未能确认；可见对 DES\_encrypt2 的调用。 | 未确认 | — |
| [0x1c2eec](0x1c2eec.c) | \`DES\_ncbc\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1c328c](0x1c328c.c) | \`DES\_ede3\_cbc\_encrypt\` | 功能未能确认；可见对 DES\_decrypt3、DES\_encrypt3 的调用。 | 未确认 | — |
| [0x1c3654](0x1c3654.c) | \`DES\_ecb3\_encrypt\` | 功能未能确认；可见对 DES\_decrypt3、DES\_encrypt3 的调用。 | 未确认 | — |
| [0x1c36d8](0x1c36d8.c) | \`DES\_options\` | 功能未能确认；可见对 OPENSSL\_strlcpy 的调用。 | 未确认 | 调用约定未知 |
| [0x1c371c](0x1c371c.c) | \`DES\_ecb\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1c3790](0x1c3790.c) | \`DES\_fcrypt\` | 功能未能确认；可见对 DES\_set\_key\_unchecked 的调用。 | 未确认 | — |
| [0x1c3910](0x1c3910.c) | \`DES\_crypt\` | 调用 DES\_fcrypt 并返回其结果。 | 已注释 | — |
| [0x1c391c](0x1c391c.c) | \`FUN\_001c391c\` | 功能未能确认；可见调用方 DES\_fcrypt。 | 未确认 | — |
| [0x1c44d8](0x1c44d8.c) | \`DES\_ede3\_ofb64\_encrypt\` | 功能未能确认；可见对 DES\_encrypt3 的调用。 | 未确认 | — |
| [0x1c4650](0x1c4650.c) | \`DES\_ofb64\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1c47b0](0x1c47b0.c) | \`DES\_ofb\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1c4ac4](0x1c4ac4.c) | \`DES\_pcbc\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1c4d6c](0x1c4d6c.c) | \`DES\_quad\_cksum\` | 功能未能确认。 | 未确认 | — |
| [0x1c4e10](0x1c4e10.c) | \`DES\_random\_key\` | 功能未能确认；可见对 RAND\_priv\_bytes、DES\_is\_weak\_key 的调用。 | 未确认 | — |
| [0x1c4e64](0x1c4e64.c) | \`DES\_set\_odd\_parity\` | 功能未能确认。 | 未确认 | — |
| [0x1c4e8c](0x1c4e8c.c) | \`DES\_check\_key\_parity\` | 功能未能确认。 | 未确认 | — |
| [0x1c4ec4](0x1c4ec4.c) | \`DES\_is\_weak\_key\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1c4f24](0x1c4f24.c) | \`DES\_set\_key\_unchecked\` | 功能未能确认。 | 未确认 | — |
| [0x1c50e8](0x1c50e8.c) | \`DES\_set\_key\_checked\` | 功能未能确认；可见对 DES\_check\_key\_parity、DES\_is\_weak\_key 的调用。 | 未确认 | — |
| [0x1c5148](0x1c5148.c) | \`DES\_set\_key\` | 功能未能确认；可见对 DES\_set\_key\_unchecked、DES\_set\_key\_checked 的调用。 | 未确认 | — |
| [0x1c5174](0x1c5174.c) | \`DES\_key\_sched\` | 功能未能确认；可见对 DES\_set\_key\_unchecked、DES\_set\_key\_checked 的调用。 | 未确认 | — |
| [0x1c5178](0x1c5178.c) | \`DES\_string\_to\_key\` | 功能未能确认；可见对 strlen、DES\_set\_odd\_parity 的调用。 | 未确认 | — |
| [0x1c5280](0x1c5280.c) | \`DES\_string\_to\_2keys\` | 功能未能确认；可见对 strlen、DES\_set\_odd\_parity 的调用。 | 未确认 | — |
| [0x1c5420](0x1c5420.c) | \`DES\_xcbc\_encrypt\` | 功能未能确认；可见对 DES\_encrypt1 的调用。 | 未确认 | — |
| [0x1c5878](0x1c5878.c) | \`FUN\_001c5878\` | 功能未能确认；可见对 BN\_get\_flags、BN\_dup 的调用。 | 未确认 | — |
| [0x1c58f0](0x1c58f0.c) | \`FUN\_001c58f0\` | 功能未能确认；可见对 BIO\_indent、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1c5c50](0x1c5c50.c) | \`FUN\_001c5c50\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x1c5d3c](0x1c5d3c.c) | \`FUN\_001c5d3c\` | 功能未能确认；可见对 DH\_new 的调用。 | 未确认 | — |
| [0x1c5da8](0x1c5da8.c) | \`FUN\_001c5da8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c5dd8](0x1c5dd8.c) | \`FUN\_001c5dd8\` | 功能未能确认；可见对 BN\_cmp 的调用。 | 未确认 | — |
| [0x1c5e68](0x1c5e68.c) | \`FUN\_001c5e68\` | 功能未能确认；可见对 BN\_cmp 的调用。 | 未确认 | — |
| [0x1c5eac](0x1c5eac.c) | \`FUN\_001c5eac\` | 功能未能确认；可见对 i2d\_DHxparams、i2d\_DHparams 的调用。 | 未确认 | — |
| [0x1c5ee0](0x1c5ee0.c) | \`FUN\_001c5ee0\` | 功能未能确认；可见对 ASN1\_STRING\_new、BN\_to\_ASN1\_INTEGER 的调用。 | 未确认 | — |
| [0x1c6008](0x1c6008.c) | \`FUN\_001c6008\` | 功能未能确认；可见对 ASN1\_STRING\_new、BN\_to\_ASN1\_INTEGER 的调用。 | 未确认 | — |
| [0x1c6118](0x1c6118.c) | \`FUN\_001c6118\` | 功能未能确认；可见对 d2i\_DHxparams、d2i\_DHparams 的调用。 | 未确认 | — |
| [0x1c6134](0x1c6134.c) | \`FUN\_001c6134\` | 功能未能确认；可见对 PKCS8\_pkey\_get0、X509\_ALGOR\_get0 的调用。 | 未确认 | — |
| [0x1c6278](0x1c6278.c) | \`FUN\_001c6278\` | 功能未能确认；可见对 X509\_PUBKEY\_get0\_param、X509\_ALGOR\_get0 的调用。 | 未确认 | — |
| [0x1c63d8](0x1c63d8.c) | \`FUN\_001c63d8\` | 功能未能确认；可见对 EVP\_PKEY\_assign、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c6440](0x1c6440.c) | \`DHparams\_dup\` | 功能未能确认；可见对 DH\_new、DH\_free 的调用。 | 未确认 | — |
| [0x1c6488](0x1c6488.c) | \`FUN\_001c6488\` | 功能未能确认；可见对 CMS\_RecipientInfo\_get0\_pkey\_ctx、EVP\_PKEY\_CTX\_get0\_pkey 的调用。 | 未确认 | — |
| [0x1c6c50](0x1c6c50.c) | \`DHparams\_print\` | 调用 FUN\_001c58f0 并返回其结果。 | 已注释 | — |
| [0x1c6c5c](0x1c6c5c.c) | \`FUN\_001c6c5c\` | 功能未能确认；可见对 DH\_new、DH\_free 的调用。 | 未确认 | — |
| [0x1c6cb8](0x1c6cb8.c) | \`d2i\_DHparams\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1c6cc4](0x1c6cc4.c) | \`i2d\_DHparams\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1c6cd0](0x1c6cd0.c) | \`FUN\_001c6cd0\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x1c6cdc](0x1c6cdc.c) | \`FUN\_001c6cdc\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1c6ce8](0x1c6ce8.c) | \`d2i\_DHxparams\` | 功能未能确认；可见对 DH\_new、DH\_free 的调用。 | 未确认 | — |
| [0x1c6dcc](0x1c6dcc.c) | \`i2d\_DHxparams\` | 功能未能确认；函数体调用了 FUN\_001c6cdc。 | 未确认 | — |
| [0x1c6e48](0x1c6e48.c) | \`DH\_check\_params\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1c6f44](0x1c6f44.c) | \`DH\_check\_params\_ex\` | 功能未能确认；可见对 DH\_check\_params 的调用。 | 未确认 | 移除不可达块 |
| [0x1c6fb4](0x1c6fb4.c) | \`DH\_check\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1c7208](0x1c7208.c) | \`DH\_check\_ex\` | 功能未能确认；可见对 DH\_check、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c732c](0x1c732c.c) | \`DH\_check\_pub\_key\_ex\` | 功能未能确认；可见对 DH\_check、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c73c0](0x1c73c0.c) | \`DH\_check\_pub\_key\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1c74e4](0x1c74e4.c) | \`DH\_generate\_parameters\` | 功能未能确认；可见对 DH\_new、BN\_GENCB\_new 的调用。 | 未确认 | — |
| [0x1c7580](0x1c7580.c) | \`ERR\_load\_DH\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1c75c4](0x1c75c4.c) | \`DH\_generate\_parameters\_ex\` | 功能未能确认；可见对 BN\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1c77a0](0x1c77a0.c) | \`FUN\_001c77a0\` | 功能未能确认；可见对 ASN1\_get\_object 的调用。 | 未确认 | — |
| [0x1c7844](0x1c7844.c) | \`DH\_KDF\_X9\_42\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x1c7abc](0x1c7abc.c) | \`FUN\_001c7abc\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free 的调用。 | 未确认 | — |
| [0x1c7af4](0x1c7af4.c) | \`FUN\_001c7af4\` | 功能未能确认；可见对 BN\_num\_bits、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c7c78](0x1c7c78.c) | \`FUN\_001c7c78\` | 功能未能确认；可见对 BN\_num\_bits、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c7e68](0x1c7e68.c) | \`DH\_generate\_key\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1c7e74](0x1c7e74.c) | \`DH\_compute\_key\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1c7e80](0x1c7e80.c) | \`DH\_compute\_key\_padded\` | 功能未能确认；可见对 BN\_num\_bits、memmove 的调用。 | 未确认 | — |
| [0x1c7f10](0x1c7f10.c) | \`DH\_OpenSSL\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1c7f1c](0x1c7f1c.c) | \`DH\_set\_default\_method\` | 功能未能确认。 | 未确认 | — |
| [0x1c7f28](0x1c7f28.c) | \`DH\_get\_default\_method\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1c7f34](0x1c7f34.c) | \`DH\_set\_method\` | 功能未能确认；可见对 ENGINE\_finish 的调用。 | 未确认 | — |
| [0x1c7f84](0x1c7f84.c) | \`DH\_free\` | 功能未能确认；可见对 DataMemoryBarrier、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x1c8064](0x1c8064.c) | \`DH\_new\_method\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c81c8](0x1c81c8.c) | \`DH\_new\` | 调用 DH\_new\_method 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1c81d0](0x1c81d0.c) | \`DH\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1c81f0](0x1c81f0.c) | \`DH\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1c81f8](0x1c81f8.c) | \`DH\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1c8200](0x1c8200.c) | \`DH\_bits\` | 调用 BN\_num\_bits 并返回其结果。 | 已注释 | — |
| [0x1c8208](0x1c8208.c) | \`DH\_size\` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1c822c](0x1c822c.c) | \`DH\_security\_bits\` | 功能未能确认；可见对 BN\_num\_bits、BN\_security\_bits 的调用。 | 未确认 | — |
| [0x1c8274](0x1c8274.c) | \`DH\_get0\_pqg\` | 功能未能确认。 | 未确认 | — |
| [0x1c829c](0x1c829c.c) | \`DH\_set0\_pqg\` | 功能未能确认；可见对 BN\_free、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1c8334](0x1c8334.c) | \`DH\_get\_length\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1c833c](0x1c833c.c) | \`DH\_set\_length\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1c8348](0x1c8348.c) | \`DH\_get0\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1c8364](0x1c8364.c) | \`DH\_set0\_key\` | 功能未能确认；可见对 BN\_free 的调用。 | 未确认 | — |
| [0x1c83b4](0x1c83b4.c) | \`DH\_get0\_p\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1c83bc](0x1c83bc.c) | \`DH\_get0\_q\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1c83c4](0x1c83c4.c) | \`DH\_get0\_g\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1c83cc](0x1c83cc.c) | \`DH\_get0\_priv\_key\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1c83d4](0x1c83d4.c) | \`DH\_get0\_pub\_key\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1c83dc](0x1c83dc.c) | \`DH\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1c83ec](0x1c83ec.c) | \`DH\_test\_flags\` | 返回表达式 param\_2 &amp; \*(uint \*)(param\_1 + 0x30) 的值。 | 已注释 | — |
| [0x1c83f8](0x1c83f8.c) | \`DH\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1c8408](0x1c8408.c) | \`DH\_get0\_engine\` | 读取并返回 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x1c8410](0x1c8410.c) | \`DH\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x1c84ac](0x1c84ac.c) | \`DH\_meth\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1c84f4](0x1c84f4.c) | \`DH\_meth\_dup\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1c858c](0x1c858c.c) | \`DH\_meth\_get0\_name\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1c8594](0x1c8594.c) | \`DH\_meth\_set1\_name\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1c8610](0x1c8610.c) | \`DH\_meth\_get\_flags\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x1c8618](0x1c8618.c) | \`DH\_meth\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1c8624](0x1c8624.c) | \`DH\_meth\_get0\_app\_data\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x1c862c](0x1c862c.c) | \`DH\_meth\_set0\_app\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x1c8638](0x1c8638.c) | \`DH\_meth\_get\_generate\_key\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1c8640](0x1c8640.c) | \`DH\_meth\_set\_generate\_key\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1c864c](0x1c864c.c) | \`DH\_meth\_get\_compute\_key\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1c8654](0x1c8654.c) | \`DH\_meth\_set\_compute\_key\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1c8660](0x1c8660.c) | \`DH\_meth\_get\_bn\_mod\_exp\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1c8668](0x1c8668.c) | \`DH\_meth\_set\_bn\_mod\_exp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1c8674](0x1c8674.c) | \`DH\_meth\_get\_init\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1c867c](0x1c867c.c) | \`DH\_meth\_set\_init\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1c8688](0x1c8688.c) | \`DH\_meth\_get\_finish\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1c8690](0x1c8690.c) | \`DH\_meth\_set\_finish\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1c869c](0x1c869c.c) | \`DH\_meth\_get\_generate\_params\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1c86a4](0x1c86a4.c) | \`DH\_meth\_set\_generate\_params\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x1c86b0](0x1c86b0.c) | \`FUN\_001c86b0\` | 功能未能确认；可见对 CRYPTO\_free、ASN1\_OBJECT\_free 的调用。 | 未确认 | — |
| [0x1c88bc](0x1c88bc.c) | \`FUN\_001c88bc\` | 功能未能确认；可见对 CRYPTO\_free、ASN1\_OBJECT\_free 的调用。 | 未确认 | — |
| [0x1c8914](0x1c8914.c) | \`FUN\_001c8914\` | 功能未能确认；可见对 ERR\_put\_error、DH\_size 的调用。 | 未确认 | — |
| [0x1c8cf8](0x1c8cf8.c) | \`FUN\_001c8cf8\` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 未确认 | — |
| [0x1c8f40](0x1c8f40.c) | \`FUN\_001c8f40\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1c8fcc](0x1c8fcc.c) | \`FUN\_001c8fcc\` | 功能未能确认；可见对 OBJ\_dup、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x1c909c](0x1c909c.c) | \`DHparams\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x1c9124](0x1c9124.c) | \`DH\_get\_1024\_160\` | 功能未能确认；可见对 DH\_new、BN\_dup 的调用。 | 未确认 | — |
| [0x1c919c](0x1c919c.c) | \`DH\_get\_2048\_224\` | 功能未能确认；可见对 DH\_new、BN\_dup 的调用。 | 未确认 | — |
| [0x1c9214](0x1c9214.c) | \`DH\_get\_2048\_256\` | 功能未能确认；可见对 DH\_new、BN\_dup 的调用。 | 未确认 | — |
| [0x1c92c4](0x1c92c4.c) | \`DH\_new\_by\_nid\` | 功能未能确认；可见对 ERR\_put\_error、DH\_new 的调用。 | 未确认 | — |
| [0x1c9368](0x1c9368.c) | \`DH\_get\_nid\` | 功能未能确认；可见对 BN\_get\_word、BN\_cmp 的调用。 | 未确认 | — |
| [0x1c94a8](0x1c94a8.c) | \`FUN\_001c94a8\` | 功能未能确认；可见对 PKCS7\_SIGNER\_INFO\_get0\_algs、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1c9610](0x1c9610.c) | \`FUN\_001c9610\` | 功能未能确认；可见对 BIO\_puts、d2i\_DSA\_SIG 的调用。 | 未确认 | — |
| [0x1c98ac](0x1c98ac.c) | \`FUN\_001c98ac\` | 功能未能确认；可见对 BN\_cmp 的调用。 | 未确认 | — |
| [0x1c98d8](0x1c98d8.c) | \`FUN\_001c98d8\` | 功能未能确认；可见对 DSA\_new、BN\_dup 的调用。 | 未确认 | — |
| [0x1c99bc](0x1c99bc.c) | \`FUN\_001c99bc\` | 功能未能确认；可见对 ERR\_put\_error、ASN1\_STRING\_new 的调用。 | 未确认 | — |
| [0x1c9b10](0x1c9b10.c) | \`FUN\_001c9b10\` | 功能未能确认；可见对 PKCS8\_pkey\_get0、X509\_ALGOR\_get0 的调用。 | 未确认 | — |
| [0x1c9ce0](0x1c9ce0.c) | \`FUN\_001c9ce0\` | 功能未能确认；可见对 BN\_to\_ASN1\_INTEGER、i2d\_ASN1\_INTEGER 的调用。 | 未确认 | — |
| [0x1c9e20](0x1c9e20.c) | \`FUN\_001c9e20\` | 功能未能确认；可见对 X509\_PUBKEY\_get0\_param、X509\_ALGOR\_get0 的调用。 | 未确认 | — |
| [0x1c9fa8](0x1c9fa8.c) | \`FUN\_001c9fa8\` | 功能未能确认；可见对 d2i\_DSAPrivateKey、EVP\_PKEY\_assign 的调用。 | 未确认 | — |
| [0x1ca00c](0x1ca00c.c) | \`FUN\_001ca00c\` | 功能未能确认；可见对 BN\_cmp 的调用。 | 未确认 | — |
| [0x1ca080](0x1ca080.c) | \`FUN\_001ca080\` | 功能未能确认；可见对 d2i\_DSAparams、EVP\_PKEY\_assign 的调用。 | 未确认 | — |
| [0x1ca140](0x1ca140.c) | \`d2i\_DSA\_SIG\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1ca14c](0x1ca14c.c) | \`i2d\_DSA\_SIG\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1ca158](0x1ca158.c) | \`DSA\_SIG\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x1ca1ac](0x1ca1ac.c) | \`DSA\_SIG\_free\` | 功能未能确认；可见对 BN\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1ca1f0](0x1ca1f0.c) | \`DSA\_SIG\_get0\` | 功能未能确认。 | 未确认 | — |
| [0x1ca20c](0x1ca20c.c) | \`DSA\_SIG\_set0\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x1ca264](0x1ca264.c) | \`d2i\_DSAPrivateKey\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1ca274](0x1ca274.c) | \`i2d\_DSAPrivateKey\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1ca284](0x1ca284.c) | \`d2i\_DSAparams\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1ca294](0x1ca294.c) | \`i2d\_DSAparams\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1ca2a4](0x1ca2a4.c) | \`d2i\_DSAPublicKey\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1ca2b4](0x1ca2b4.c) | \`i2d\_DSAPublicKey\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1ca2c4](0x1ca2c4.c) | \`DSAparams\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x1ca2d8](0x1ca2d8.c) | \`DSA\_sign\` | 功能未能确认；可见对 DSA\_do\_sign、i2d\_DSA\_SIG 的调用。 | 未确认 | — |
| [0x1ca334](0x1ca334.c) | \`DSA\_verify\` | 功能未能确认；可见对 DSA\_SIG\_new、d2i\_DSA\_SIG 的调用。 | 未确认 | — |
| [0x1ca424](0x1ca424.c) | \`DSA\_generate\_parameters\` | 功能未能确认；可见对 DSA\_new、BN\_GENCB\_new 的调用。 | 未确认 | — |
| [0x1ca4e4](0x1ca4e4.c) | \`ERR\_load\_DSA\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1ca528](0x1ca528.c) | \`FUN\_001ca528\` | 功能未能确认；可见对 EVP\_sha1、EVP\_sha224 的调用。 | 未确认 | — |
| [0x1caba0](0x1caba0.c) | \`DSA\_generate\_parameters\_ex\` | 功能未能确认；可见对 EVP\_sha1、EVP\_sha256 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cac4c](0x1cac4c.c) | \`FUN\_001cac4c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_sha1 的调用。 | 未确认 | — |
| [0x1cb4d0](0x1cb4d0.c) | \`DSA\_generate\_key\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_secure\_new 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cb600](0x1cb600.c) | \`DSA\_set\_method\` | 功能未能确认；可见对 ENGINE\_finish 的调用。 | 未确认 | — |
| [0x1cb650](0x1cb650.c) | \`DSA\_get\_method\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x1cb658](0x1cb658.c) | \`DSA\_free\` | 功能未能确认；可见对 DataMemoryBarrier、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x1cb714](0x1cb714.c) | \`DSA\_new\_method\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1cb880](0x1cb880.c) | \`DSA\_new\` | 调用 DSA\_new\_method 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1cb888](0x1cb888.c) | \`DSA\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1cb8a8](0x1cb8a8.c) | \`DSA\_size\` | 功能未能确认；可见对 BN\_num\_bits、i2d\_ASN1\_INTEGER 的调用。 | 未确认 | — |
| [0x1cb904](0x1cb904.c) | \`DSA\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1cb90c](0x1cb90c.c) | \`DSA\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1cb914](0x1cb914.c) | \`DSA\_security\_bits\` | 功能未能确认；可见对 BN\_num\_bits、BN\_security\_bits 的调用。 | 未确认 | — |
| [0x1cb964](0x1cb964.c) | \`DSA\_dup\_DH\` | 功能未能确认；可见对 DH\_new、BN\_dup 的调用。 | 未确认 | — |
| [0x1cbae8](0x1cbae8.c) | \`DSA\_get0\_pqg\` | 功能未能确认。 | 未确认 | — |
| [0x1cbb10](0x1cbb10.c) | \`DSA\_set0\_pqg\` | 功能未能确认；可见对 BN\_free 的调用。 | 未确认 | — |
| [0x1cbb9c](0x1cbb9c.c) | \`DSA\_get0\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1cbbb8](0x1cbbb8.c) | \`DSA\_set0\_key\` | 功能未能确认；可见对 BN\_free 的调用。 | 未确认 | — |
| [0x1cbc18](0x1cbc18.c) | \`DSA\_get0\_p\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1cbc20](0x1cbc20.c) | \`DSA\_get0\_q\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1cbc28](0x1cbc28.c) | \`DSA\_get0\_g\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1cbc30](0x1cbc30.c) | \`DSA\_get0\_pub\_key\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1cbc38](0x1cbc38.c) | \`DSA\_get0\_priv\_key\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1cbc40](0x1cbc40.c) | \`DSA\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1cbc50](0x1cbc50.c) | \`DSA\_test\_flags\` | 返回表达式 param\_2 &amp; \*(uint \*)(param\_1 + 0x30) 的值。 | 已注释 | — |
| [0x1cbc5c](0x1cbc5c.c) | \`DSA\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1cbc6c](0x1cbc6c.c) | \`DSA\_get0\_engine\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x1cbc74](0x1cbc74.c) | \`DSA\_bits\` | 调用 BN\_num\_bits 并返回其结果。 | 已注释 | — |
| [0x1cbc7c](0x1cbc7c.c) | \`DSA\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x1cbd18](0x1cbd18.c) | \`DSA\_meth\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1cbd60](0x1cbd60.c) | \`DSA\_meth\_dup\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x1cbdf8](0x1cbdf8.c) | \`DSA\_meth\_get0\_name\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1cbe00](0x1cbe00.c) | \`DSA\_meth\_set1\_name\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1cbe7c](0x1cbe7c.c) | \`DSA\_meth\_get\_flags\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1cbe84](0x1cbe84.c) | \`DSA\_meth\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x1cbe90](0x1cbe90.c) | \`DSA\_meth\_get0\_app\_data\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x1cbe98](0x1cbe98.c) | \`DSA\_meth\_set0\_app\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x1cbea4](0x1cbea4.c) | \`DSA\_meth\_get\_sign\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1cbeac](0x1cbeac.c) | \`DSA\_meth\_set\_sign\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1cbeb8](0x1cbeb8.c) | \`DSA\_meth\_get\_sign\_setup\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1cbec0](0x1cbec0.c) | \`DSA\_meth\_set\_sign\_setup\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1cbecc](0x1cbecc.c) | \`DSA\_meth\_get\_verify\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1cbed4](0x1cbed4.c) | \`DSA\_meth\_set\_verify\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1cbee0](0x1cbee0.c) | \`DSA\_meth\_get\_mod\_exp\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1cbee8](0x1cbee8.c) | \`DSA\_meth\_set\_mod\_exp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1cbef4](0x1cbef4.c) | \`DSA\_meth\_get\_bn\_mod\_exp\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1cbefc](0x1cbefc.c) | \`DSA\_meth\_set\_bn\_mod\_exp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1cbf08](0x1cbf08.c) | \`DSA\_meth\_get\_init\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x1cbf10](0x1cbf10.c) | \`DSA\_meth\_set\_init\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1cbf1c](0x1cbf1c.c) | \`DSA\_meth\_get\_finish\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x1cbf24](0x1cbf24.c) | \`DSA\_meth\_set\_finish\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x1cbf30](0x1cbf30.c) | \`DSA\_meth\_get\_paramgen\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x1cbf38](0x1cbf38.c) | \`DSA\_meth\_set\_paramgen\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x1cbf44](0x1cbf44.c) | \`DSA\_meth\_get\_keygen\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x1cbf4c](0x1cbf4c.c) | \`DSA\_meth\_set\_keygen\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x1cbf6c](0x1cbf6c.c) | \`FUN\_001cbf6c\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free 的调用。 | 未确认 | — |
| [0x1cbf88](0x1cbf88.c) | \`FUN\_001cbf88\` | 功能未能确认；可见对 ERR\_put\_error、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1cc274](0x1cc274.c) | \`FUN\_001cc274\` | 功能未能确认；可见对 ERR\_put\_error、BN\_new 的调用。 | 未确认 | — |
| [0x1cc588](0x1cc588.c) | \`FUN\_001cc588\` | 功能未能确认；可见对 DSA\_SIG\_new、BN\_new 的调用。 | 未确认 | — |
| [0x1cc830](0x1cc830.c) | \`DSA\_set\_default\_method\` | 功能未能确认。 | 未确认 | — |
| [0x1cc83c](0x1cc83c.c) | \`DSA\_get\_default\_method\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1cc848](0x1cc848.c) | \`DSA\_OpenSSL\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1cc858](0x1cc858.c) | \`FUN\_001cc858\` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 未确认 | — |
| [0x1cc950](0x1cc950.c) | \`FUN\_001cc950\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x1ccb20](0x1ccb20.c) | \`FUN\_001ccb20\` | 功能未能确认；可见对 EVP\_MD\_size、DSA\_verify 的调用。 | 未确认 | — |
| [0x1ccba8](0x1ccba8.c) | \`FUN\_001ccba8\` | 功能未能确认；可见对 EVP\_MD\_size、DSA\_sign 的调用。 | 未确认 | — |
| [0x1ccd14](0x1ccd14.c) | \`FUN\_001ccd14\` | 功能未能确认；可见对 CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1ccdf8](0x1ccdf8.c) | \`FUN\_001ccdf8\` | 功能未能确认；函数体调用了 FUN\_001ccd14。 | 未确认 | — |
| [0x1cce4c](0x1cce4c.c) | \`DSA\_print\` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_set1\_DSA 的调用。 | 未确认 | — |
| [0x1ccebc](0x1ccebc.c) | \`DSA\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x1ccf4c](0x1ccf4c.c) | \`DSAparams\_print\` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_set1\_DSA 的调用。 | 未确认 | — |
| [0x1ccfb8](0x1ccfb8.c) | \`DSAparams\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x1cd040](0x1cd040.c) | \`DSA\_do\_sign\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cd04c](0x1cd04c.c) | \`DSA\_sign\_setup\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cd058](0x1cd058.c) | \`DSA\_do\_verify\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cd064](0x1cd064.c) | \`FUN\_001cd064\` | 功能未能确认；可见对 dlopen、dlsym 的调用。 | 未确认 | — |
| [0x1cd0b0](0x1cd0b0.c) | \`FUN\_001cd0b0\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x1cd19c](0x1cd19c.c) | \`FUN\_001cd19c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x1cd294](0x1cd294.c) | \`FUN\_001cd294\` | 功能未能确认；可见对 DSO\_convert\_filename、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1cd3ac](0x1cd3ac.c) | \`FUN\_001cd3ac\` | 功能未能确认；可见对 dladdr、dlerror 的调用。 | 未确认 | — |
| [0x1cd454](0x1cd454.c) | \`FUN\_001cd454\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x1cd5ac](0x1cd5ac.c) | \`FUN\_001cd5ac\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x1cd640](0x1cd640.c) | \`DSO\_METHOD\_openssl\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1cd64c](0x1cd64c.c) | \`ERR\_load\_DSO\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1cd690](0x1cd690.c) | \`DSO\_free\` | 功能未能确认；可见对 DataMemoryBarrier、OPENSSL\_sk\_free 的调用。 | 未确认 | — |
| [0x1cd7a4](0x1cd7a4.c) | \`FUN\_001cd7a4\` | 功能未能确认；可见对 DSO\_METHOD\_openssl、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1cd8bc](0x1cd8bc.c) | \`DSO\_new\` | 功能未能确认；可见对 DSO\_METHOD\_openssl、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1cd8c0](0x1cd8c0.c) | \`DSO\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1cd8d4](0x1cd8d4.c) | \`DSO\_up\_ref\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1cd928](0x1cd928.c) | \`DSO\_bind\_func\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1cd9bc](0x1cd9bc.c) | \`DSO\_ctrl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cda60](0x1cda60.c) | \`DSO\_get\_filename\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1cda9c](0x1cda9c.c) | \`DSO\_set\_filename\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1cdb4c](0x1cdb4c.c) | \`DSO\_load\` | 功能未能确认；可见对 ERR\_put\_error、DSO\_ctrl 的调用。 | 未确认 | — |
| [0x1cdca0](0x1cdca0.c) | \`DSO\_merge\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cdd08](0x1cdd08.c) | \`DSO\_convert\_filename\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1cdde4](0x1cdde4.c) | \`DSO\_pathbyaddr\` | 功能未能确认；可见对 DSO\_METHOD\_openssl、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cde64](0x1cde64.c) | \`DSO\_dsobyaddr\` | 功能未能确认；可见对 DSO\_pathbyaddr、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1cdf18](0x1cdf18.c) | \`DSO\_global\_lookup\` | 功能未能确认；可见对 DSO\_METHOD\_openssl、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1cdf7c](0x1cdf7c.c) | \`FUN\_001cdf7c\` | 功能未能确认。 | 未确认 | — |
| [0x1cdfc0](0x1cdfc0.c) | \`FUN\_001cdfc0\` | 功能未能确认。 | 未确认 | — |
| [0x1cdff8](0x1cdff8.c) | \`FUN\_001cdff8\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x1ce224](0x1ce224.c) | \`FUN\_001ce224\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x1ce390](0x1ce390.c) | \`FUN\_001ce390\` | 功能未能确认。 | 未确认 | — |
| [0x1ce3e4](0x1ce3e4.c) | \`FUN\_001ce3e4\` | 功能未能确认。 | 未确认 | — |
| [0x1ce458](0x1ce458.c) | \`FUN\_001ce458\` | 功能未能确认。 | 未确认 | — |
| [0x1ce498](0x1ce498.c) | \`FUN\_001ce498\` | 功能未能确认。 | 未确认 | — |
| [0x1ce4b4](0x1ce4b4.c) | \`FUN\_001ce4b4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1ce4bc](0x1ce4bc.c) | \`FUN\_001ce4bc\` | 功能未能确认。 | 未确认 | — |
| [0x1ce674](0x1ce674.c) | \`FUN\_001ce674\` | 功能未能确认。 | 未确认 | — |
| [0x1ce698](0x1ce698.c) | \`FUN\_001ce698\` | 功能未能确认。 | 未确认 | — |
| [0x1ce6bc](0x1ce6bc.c) | \`FUN\_001ce6bc\` | 功能未能确认。 | 未确认 | — |
| [0x1cea40](0x1cea40.c) | \`FUN\_001cea40\` | 功能未能确认。 | 未确认 | — |
| [0x1cec84](0x1cec84.c) | \`FUN\_001cec84\` | 功能未能确认；函数体调用了 FUN\_001cea40、FUN\_001ce6bc。 | 未确认 | — |
| [0x1cee9c](0x1cee9c.c) | \`FUN\_001cee9c\` | 功能未能确认。 | 未确认 | — |
| [0x1ceebc](0x1ceebc.c) | \`FUN\_001ceebc\` | 功能未能确认。 | 未确认 | — |
| [0x1ceeec](0x1ceeec.c) | \`FUN\_001ceeec\` | 功能未能确认；函数体调用了 FUN\_001ce6bc。 | 未确认 | — |
| [0x1cef40](0x1cef40.c) | \`FUN\_001cef40\` | 功能未能确认；函数体调用了 FUN\_001ce6bc。 | 未确认 | — |
| [0x1cefb0](0x1cefb0.c) | \`FUN\_001cefb0\` | 功能未能确认；函数体调用了 FUN\_001cea40、FUN\_001ce674。 | 未确认 | — |
| [0x1cf2a4](0x1cf2a4.c) | \`FUN\_001cf2a4\` | 功能未能确认；函数体调用了 FUN\_001ce674、FUN\_001ce698。 | 未确认 | — |
| [0x1cf370](0x1cf370.c) | \`FUN\_001cf370\` | 功能未能确认；函数体调用了 FUN\_001ce674、FUN\_001ce698。 | 未确认 | — |
| [0x1cf44c](0x1cf44c.c) | \`FUN\_001cf44c\` | 功能未能确认；函数体调用了 FUN\_001ceebc。 | 未确认 | — |
| [0x1cf48c](0x1cf48c.c) | \`FUN\_001cf48c\` | 功能未能确认。 | 未确认 | — |
| [0x1cf56c](0x1cf56c.c) | \`FUN\_001cf56c\` | 功能未能确认；函数体调用了 FUN\_001ce498、FUN\_001ce4b4。 | 未确认 | — |
| [0x1cfbfc](0x1cfbfc.c) | \`FUN\_001cfbfc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1cfc18](0x1cfc18.c) | \`FUN\_001cfc18\` | 功能未能确认。 | 未确认 | — |
| [0x1cfc28](0x1cfc28.c) | \`FUN\_001cfc28\` | 功能未能确认；函数体调用了 FUN\_001cefb0。 | 未确认 | — |
| [0x1cfc88](0x1cfc88.c) | \`FUN\_001cfc88\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x1cfce0](0x1cfce0.c) | \`FUN\_001cfce0\` | 功能未能确认；函数体调用了 FUN\_001cec84、FUN\_001ce6bc。 | 未确认 | — |
| [0x1cfd68](0x1cfd68.c) | \`FUN\_001cfd68\` | 功能未能确认；函数体调用了 FUN\_001cfbfc、FUN\_001cfc18。 | 未确认 | — |
| [0x1cfef4](0x1cfef4.c) | \`FUN\_001cfef4\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d00a4](0x1d00a4.c) | \`FUN\_001d00a4\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x1d071c](0x1d071c.c) | \`FUN\_001d071c\` | 功能未能确认；可见对 SHA512\_Init、SHA512\_Update 的调用。 | 未确认 | — |
| [0x1d1438](0x1d1438.c) | \`FUN\_001d1438\` | 功能未能确认；可见对 CRYPTO\_memcmp、SHA512\_Init 的调用。 | 未确认 | — |
| [0x1d1eec](0x1d1eec.c) | \`FUN\_001d1eec\` | 功能未能确认；可见对 SHA512、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d1f68](0x1d1f68.c) | \`FUN\_001d1f68\` | 功能未能确认；可见对 CRYPTO\_memcmp 的调用。 | 未确认 | — |
| [0x1d1fa8](0x1d1fa8.c) | \`FUN\_001d1fa8\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d2068](0x1d2068.c) | \`FUN\_001d2068\` | 功能未能确认。 | 未确认 | — |
| [0x1d21dc](0x1d21dc.c) | \`FUN\_001d21dc\` | 功能未能确认。 | 未确认 | — |
| [0x1d226c](0x1d226c.c) | \`FUN\_001d226c\` | 将调用转交给 FUN\_001d2068。 | 已注释 | — |
| [0x1d2274](0x1d2274.c) | \`FUN\_001d2274\` | 功能未能确认。 | 未确认 | — |
| [0x1d2308](0x1d2308.c) | \`FUN\_001d2308\` | 功能未能确认。 | 未确认 | — |
| [0x1d233c](0x1d233c.c) | \`FUN\_001d233c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1d24a0](0x1d24a0.c) | \`FUN\_001d24a0\` | 功能未能确认；函数体调用了 FUN\_001d2068、FUN\_001d233c。 | 未确认 | — |
| [0x1d2510](0x1d2510.c) | \`FUN\_001d2510\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1d2670](0x1d2670.c) | \`FUN\_001d2670\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x1d26f8](0x1d26f8.c) | \`FUN\_001d26f8\` | 功能未能确认；函数体调用了 FUN\_001d4604、FUN\_001d4570。 | 未确认 | — |
| [0x1d2794](0x1d2794.c) | \`FUN\_001d2794\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1d2880](0x1d2880.c) | \`FUN\_001d2880\` | 功能未能确认。 | 未确认 | — |
| [0x1d28c8](0x1d28c8.c) | \`FUN\_001d28c8\` | 功能未能确认；函数体调用了 FUN\_001d226c、FUN\_001d47e4。 | 未确认 | — |
| [0x1d2948](0x1d2948.c) | \`FUN\_001d2948\` | 功能未能确认；函数体调用了 FUN\_001d4570、FUN\_001d4604。 | 未确认 | — |
| [0x1d29cc](0x1d29cc.c) | \`FUN\_001d29cc\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1d2bbc](0x1d2bbc.c) | \`FUN\_001d2bbc\` | 将调用转交给 FUN\_001d29cc。 | 已注释 | — |
| [0x1d2bc4](0x1d2bc4.c) | \`FUN\_001d2bc4\` | 功能未能确认；函数体调用了 FUN\_001d2068、FUN\_001d4788。 | 未确认 | — |
| [0x1d2c24](0x1d2c24.c) | \`FUN\_001d2c24\` | 功能未能确认；函数体调用了 FUN\_001d2068、FUN\_001d4788。 | 未确认 | — |
| [0x1d2d40](0x1d2d40.c) | \`FUN\_001d2d40\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d2f50](0x1d2f50.c) | \`FUN\_001d2f50\` | 功能未能确认；可见对 memcpy、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d3200](0x1d3200.c) | \`FUN\_001d3200\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d3564](0x1d3564.c) | \`FUN\_001d3564\` | 将调用转交给 OPENSSL\_cleanse。 | 已注释 | — |
| [0x1d356c](0x1d356c.c) | \`FUN\_001d356c\` | 功能未能确认；可见对 memcpy、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d372c](0x1d372c.c) | \`FUN\_001d372c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d37b4](0x1d37b4.c) | \`FUN\_001d37b4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d3858](0x1d3858.c) | \`FUN\_001d3858\` | 功能未能确认；可见对 OPENSSL\_cleanse、memcpy 的调用。 | 未确认 | — |
| [0x1d3bdc](0x1d3bdc.c) | \`FUN\_001d3bdc\` | 功能未能确认；函数体调用了 FUN\_001d3200。 | 未确认 | — |
| [0x1d3c04](0x1d3c04.c) | \`thunk\_FUN\_001d37b4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d3c08](0x1d3c08.c) | \`FUN\_001d3c08\` | 功能未能确认；可见对 EVP\_shake256、EVP\_DigestInit\_ex 的调用。 | 未确认 | — |
| [0x1d3cbc](0x1d3cbc.c) | \`FUN\_001d3cbc\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_shake256 的调用。 | 未确认 | — |
| [0x1d3d5c](0x1d3d5c.c) | \`FUN\_001d3d5c\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x1d3e28](0x1d3e28.c) | \`FUN\_001d3e28\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestUpdate 的调用。 | 未确认 | — |
| [0x1d40dc](0x1d40dc.c) | \`FUN\_001d40dc\` | 将调用转交给 FUN\_001d3e28，不传入参数。 | 已注释 | — |
| [0x1d40f0](0x1d40f0.c) | \`FUN\_001d40f0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestUpdate 的调用。 | 未确认 | — |
| [0x1d4268](0x1d4268.c) | \`FUN\_001d4268\` | 将调用转交给 FUN\_001d40f0，不传入参数。 | 已注释 | — |
| [0x1d427c](0x1d427c.c) | \`FUN\_001d427c\` | 功能未能确认；函数体调用了 FUN\_001d3e28。 | 未确认 | — |
| [0x1d42bc](0x1d42bc.c) | \`FUN\_001d42bc\` | 功能未能确认；函数体调用了 FUN\_001d40f0。 | 未确认 | — |
| [0x1d42fc](0x1d42fc.c) | \`FUN\_001d42fc\` | 功能未能确认；函数体调用了 FUN\_001d40dc。 | 未确认 | — |
| [0x1d4324](0x1d4324.c) | \`FUN\_001d4324\` | 功能未能确认；函数体调用了 FUN\_001d4268。 | 未确认 | — |
| [0x1d4350](0x1d4350.c) | \`FUN\_001d4350\` | 功能未能确认；函数体调用了 FUN\_001d3d5c。 | 未确认 | — |
| [0x1d436c](0x1d436c.c) | \`FUN\_001d436c\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1d43e0](0x1d43e0.c) | \`FUN\_001d43e0\` | 功能未能确认。 | 未确认 | — |
| [0x1d44a0](0x1d44a0.c) | \`FUN\_001d44a0\` | 功能未能确认；函数体调用了 FUN\_001d43e0。 | 未确认 | — |
| [0x1d4530](0x1d4530.c) | \`FUN\_001d4530\` | 功能未能确认；函数体调用了 FUN\_001d43e0。 | 未确认 | — |
| [0x1d4570](0x1d4570.c) | \`FUN\_001d4570\` | 功能未能确认。 | 未确认 | — |
| [0x1d4604](0x1d4604.c) | \`FUN\_001d4604\` | 功能未能确认。 | 未确认 | — |
| [0x1d466c](0x1d466c.c) | \`FUN\_001d466c\` | 功能未能确认；函数体调用了 FUN\_001d4604、FUN\_001d43e0。 | 未确认 | — |
| [0x1d46a8](0x1d46a8.c) | \`FUN\_001d46a8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1d4788](0x1d4788.c) | \`FUN\_001d4788\` | 功能未能确认；函数体调用了 FUN\_001d4570、FUN\_001d43e0。 | 未确认 | — |
| [0x1d47e4](0x1d47e4.c) | \`FUN\_001d47e4\` | 功能未能确认；函数体调用了 FUN\_001d226c、FUN\_001d2068。 | 未确认 | — |
| [0x1d49dc](0x1d49dc.c) | \`FUN\_001d49dc\` | 功能未能确认。 | 未确认 | — |
| [0x1d4a34](0x1d4a34.c) | \`FUN\_001d4a34\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x1d4ab8](0x1d4ab8.c) | \`FUN\_001d4ab8\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x1d4bb8](0x1d4bb8.c) | \`FUN\_001d4bb8\` | 功能未能确认；函数体调用了 FUN\_001d4ab8。 | 未确认 | — |
| [0x1d4bdc](0x1d4bdc.c) | \`FUN\_001d4bdc\` | 将调用转交给 FUN\_001d4a34，不传入参数。 | 已注释 | — |
| [0x1d4be4](0x1d4be4.c) | \`FUN\_001d4be4\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1d4c24](0x1d4c24.c) | \`FUN\_001d4c24\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x1d4ca8](0x1d4ca8.c) | \`FUN\_001d4ca8\` | 将调用转交给 OPENSSL\_cleanse。 | 已注释 | — |
| [0x1d4cb0](0x1d4cb0.c) | \`FUN\_001d4cb0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d4db8](0x1d4db8.c) | \`FUN\_001d4db8\` | 功能未能确认。 | 未确认 | — |
| [0x1d4df4](0x1d4df4.c) | \`FUN\_001d4df4\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x1d4e70](0x1d4e70.c) | \`FUN\_001d4e70\` | 功能未能确认；可见对 ERR\_clear\_error、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1d50d0](0x1d50d0.c) | \`FUN\_001d50d0\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d53bc](0x1d53bc.c) | \`FUN\_001d53bc\` | 功能未能确认；可见对 EC\_POINT\_set\_to\_infinity、EC\_GROUP\_get\_degree 的调用。 | 未确认 | — |
| [0x1d5650](0x1d5650.c) | \`FUN\_001d5650\` | 功能未能确认；通过 \*param\_1 + 0xe0 处的函数指针间接调用。 | 未确认 | — |
| [0x1d56bc](0x1d56bc.c) | \`FUN\_001d56bc\` | 功能未能确认；可见对 BN\_new、BN\_free 的调用。 | 未确认 | — |
| [0x1d5728](0x1d5728.c) | \`FUN\_001d5728\` | 功能未能确认；可见对 BN\_free 的调用。 | 未确认 | — |
| [0x1d5758](0x1d5758.c) | \`FUN\_001d5758\` | 功能未能确认；可见对 BN\_new、BN\_free 的调用。 | 未确认 | — |
| [0x1d57c4](0x1d57c4.c) | \`FUN\_001d57c4\` | 功能未能确认；可见对 BN\_free 的调用。 | 未确认 | — |
| [0x1d57f4](0x1d57f4.c) | \`FUN\_001d57f4\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x1d5834](0x1d5834.c) | \`FUN\_001d5834\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x1d586c](0x1d586c.c) | \`FUN\_001d586c\` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 未确认 | — |
| [0x1d5890](0x1d5890.c) | \`FUN\_001d5890\` | 功能未能确认；可见对 BN\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d5950](0x1d5950.c) | \`FUN\_001d5950\` | 功能未能确认；可见对 BN\_set\_word 的调用。 | 未确认 | — |
| [0x1d5978](0x1d5978.c) | \`FUN\_001d5978\` | 功能未能确认；可见对 BN\_GF2m\_add 的调用。 | 未确认 | — |
| [0x1d5ba8](0x1d5ba8.c) | \`FUN\_001d5ba8\` | 功能未能确认；可见对 BN\_copy 的调用。 | 未确认 | — |
| [0x1d5c28](0x1d5c28.c) | \`FUN\_001d5c28\` | 功能未能确认；可见对 BN\_copy 的调用。 | 未确认 | — |
| [0x1d5c94](0x1d5c94.c) | \`FUN\_001d5c94\` | 功能未能确认；可见对 BN\_copy 的调用。 | 未确认 | — |
| [0x1d5d60](0x1d5d60.c) | \`FUN\_001d5d60\` | 功能未能确认；可见对 BN\_copy、BN\_GF2m\_poly2arr 的调用。 | 未确认 | — |
| [0x1d5e50](0x1d5e50.c) | \`FUN\_001d5e50\` | 功能未能确认；可见对 ERR\_put\_error、BN\_copy 的调用。 | 未确认 | — |
| [0x1d5f04](0x1d5f04.c) | \`FUN\_001d5f04\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_value\_one 的调用。 | 未确认 | — |
| [0x1d5fe8](0x1d5fe8.c) | \`FUN\_001d5fe8\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1d617c](0x1d617c.c) | \`FUN\_001d617c\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1d627c](0x1d627c.c) | \`FUN\_001d627c\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1d6778](0x1d6778.c) | \`FUN\_001d6778\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x1d67e8](0x1d67e8.c) | \`FUN\_001d67e8\` | 功能未能确认；可见对 BN\_is\_zero、EC\_POINT\_set\_to\_infinity 的调用。 | 未确认 | — |
| [0x1d6b6c](0x1d6b6c.c) | \`FUN\_001d6b6c\` | 功能未能确认；可见对 BN\_num\_bits、BN\_priv\_rand 的调用。 | 未确认 | — |
| [0x1d6d60](0x1d6d60.c) | \`FUN\_001d6d60\` | 功能未能确认；可见对 BN\_is\_zero、EC\_POINT\_new 的调用。 | 未确认 | — |
| [0x1d6ef4](0x1d6ef4.c) | \`EC\_GF2m\_simple\_method\` | 返回表达式 &amp;DAT\_00305690 的值。 | 已注释 | — |
| [0x1d6f18](0x1d6f18.c) | \`FUN\_001d6f18\` | 功能未能确认；可见对 EC\_KEY\_get0\_group 的调用。 | 未确认 | — |
| [0x1d6f44](0x1d6f44.c) | \`FUN\_001d6f44\` | 功能未能确认；可见对 d2i\_ECParameters、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d7050](0x1d7050.c) | \`FUN\_001d7050\` | 功能未能确认；可见对 PKCS7\_SIGNER\_INFO\_get0\_algs、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1d7944](0x1d7944.c) | \`FUN\_001d7944\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_GROUP\_order\_bits 的调用。 | 未确认 | — |
| [0x1d795c](0x1d795c.c) | \`FUN\_001d795c\` | 功能未能确认；函数体调用了 FUN\_001d7944。 | 未确认 | — |
| [0x1d79c8](0x1d79c8.c) | \`FUN\_001d79c8\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d7c28](0x1d7c28.c) | \`FUN\_001d7c28\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_GROUP\_cmp 的调用。 | 未确认 | — |
| [0x1d7c84](0x1d7c84.c) | \`FUN\_001d7c84\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_GROUP\_dup 的调用。 | 未确认 | — |
| [0x1d7d04](0x1d7d04.c) | \`FUN\_001d7d04\` | 功能未能确认；可见对 PKCS8\_pkey\_get0、X509\_ALGOR\_get0 的调用。 | 未确认 | — |
| [0x1d7de0](0x1d7de0.c) | \`FUN\_001d7de0\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_KEY\_get0\_public\_key 的调用。 | 未确认 | — |
| [0x1d7e6c](0x1d7e6c.c) | \`FUN\_001d7e6c\` | 功能未能确认；可见对 X509\_PUBKEY\_get0\_param、X509\_ALGOR\_get0 的调用。 | 未确认 | — |
| [0x1d7f60](0x1d7f60.c) | \`FUN\_001d7f60\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d7fa0](0x1d7fa0.c) | \`FUN\_001d7fa0\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d7fd0](0x1d7fd0.c) | \`FUN\_001d7fd0\` | 功能未能确认；可见对 d2i\_ECPrivateKey、EVP\_PKEY\_assign 的调用。 | 未确认 | — |
| [0x1d8034](0x1d8034.c) | \`FUN\_001d8034\` | 功能未能确认；可见对 d2i\_ECParameters、EVP\_PKEY\_assign 的调用。 | 未确认 | — |
| [0x1d8098](0x1d8098.c) | \`FUN\_001d8098\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d8170](0x1d8170.c) | \`FUN\_001d8170\` | 功能未能确认；可见对 memcpy、EC\_KEY\_get\_enc\_flags 的调用。 | 未确认 | — |
| [0x1d82dc](0x1d82dc.c) | \`FUN\_001d82dc\` | 功能未能确认；可见对 ERR\_put\_error、i2o\_ECPublicKey 的调用。 | 未确认 | — |
| [0x1d83f0](0x1d83f0.c) | \`EC\_KEY\_print\` | 功能未能确认；可见对 EC\_KEY\_get0\_private\_key 的调用。 | 未确认 | — |
| [0x1d8438](0x1d8438.c) | \`ECParameters\_print\` | 调用 FUN\_001d79c8 并返回其结果。 | 已注释 | — |
| [0x1d8444](0x1d8444.c) | \`EC\_GROUP\_get\_basis\_type\` | 功能未能确认；可见对 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type 的调用。 | 未确认 | — |
| [0x1d84b0](0x1d84b0.c) | \`EC\_GROUP\_get\_trinomial\_basis\` | 功能未能确认；可见对 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type 的调用。 | 未确认 | — |
| [0x1d8534](0x1d8534.c) | \`EC\_GROUP\_get\_pentanomial\_basis\` | 功能未能确认；可见对 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type 的调用。 | 未确认 | — |
| [0x1d85f0](0x1d85f0.c) | \`FUN\_001d85f0\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1d8608](0x1d8608.c) | \`FUN\_001d8608\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1d8628](0x1d8628.c) | \`ECPARAMETERS\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1d8634](0x1d8634.c) | \`ECPARAMETERS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1d8640](0x1d8640.c) | \`FUN\_001d8640\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x1d864c](0x1d864c.c) | \`FUN\_001d864c\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1d8658](0x1d8658.c) | \`ECPKPARAMETERS\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1d8664](0x1d8664.c) | \`ECPKPARAMETERS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1d8670](0x1d8670.c) | \`FUN\_001d8670\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x1d8680](0x1d8680.c) | \`FUN\_001d8680\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1d8690](0x1d8690.c) | \`FUN\_001d8690\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1d86a0](0x1d86a0.c) | \`FUN\_001d86a0\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1d86b0](0x1d86b0.c) | \`EC\_GROUP\_get\_ecparameters\` | 功能未能确认；可见对 ECPARAMETERS\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d8ca8](0x1d8ca8.c) | \`EC\_GROUP\_get\_ecpkparameters\` | 功能未能确认；可见对 ECPKPARAMETERS\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d8d74](0x1d8d74.c) | \`EC\_GROUP\_new\_from\_ecparameters\` | 功能未能确认；可见对 ERR\_put\_error、BN\_bin2bn 的调用。 | 未确认 | — |
| [0x1d9350](0x1d9350.c) | \`EC\_GROUP\_new\_from\_ecpkparameters\` | 功能未能确认；可见对 ERR\_put\_error、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x1d9428](0x1d9428.c) | \`d2i\_ECPKParameters\` | 功能未能确认；可见对 ERR\_put\_error、ECPKPARAMETERS\_free 的调用。 | 未确认 | — |
| [0x1d94f0](0x1d94f0.c) | \`i2d\_ECPKParameters\` | 功能未能确认；可见对 EC\_GROUP\_get\_ecpkparameters、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d9578](0x1d9578.c) | \`d2i\_ECPrivateKey\` | 功能未能确认；可见对 ERR\_put\_error、EC\_KEY\_new 的调用。 | 未确认 | — |
| [0x1d9760](0x1d9760.c) | \`i2d\_ECPrivateKey\` | 功能未能确认；可见对 ERR\_put\_error、EC\_KEY\_priv2buf 的调用。 | 未确认 | — |
| [0x1d9958](0x1d9958.c) | \`i2d\_ECParameters\` | 功能未能确认；可见对 ERR\_put\_error、i2d\_ECPKParameters 的调用。 | 未确认 | — |
| [0x1d9994](0x1d9994.c) | \`d2i\_ECParameters\` | 功能未能确认；可见对 ERR\_put\_error、EC\_KEY\_new 的调用。 | 未确认 | — |
| [0x1d9a80](0x1d9a80.c) | \`o2i\_ECPublicKey\` | 功能未能确认；可见对 EC\_KEY\_oct2key、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d9b18](0x1d9b18.c) | \`i2o\_ECPublicKey\` | 功能未能确认；可见对 ERR\_put\_error、EC\_POINT\_point2oct 的调用。 | 未确认 | — |
| [0x1d9c44](0x1d9c44.c) | \`d2i\_ECDSA\_SIG\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x1d9c54](0x1d9c54.c) | \`i2d\_ECDSA\_SIG\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1d9c64](0x1d9c64.c) | \`ECDSA\_SIG\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x1d9cb8](0x1d9cb8.c) | \`ECDSA\_SIG\_free\` | 功能未能确认；可见对 BN\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1d9cfc](0x1d9cfc.c) | \`ECDSA\_SIG\_get0\` | 功能未能确认。 | 未确认 | — |
| [0x1d9d18](0x1d9d18.c) | \`ECDSA\_SIG\_get0\_r\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1d9d20](0x1d9d20.c) | \`ECDSA\_SIG\_get0\_s\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1d9d28](0x1d9d28.c) | \`ECDSA\_SIG\_set0\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x1d9d80](0x1d9d80.c) | \`ECDSA\_size\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_GROUP\_order\_bits 的调用。 | 未确认 | — |
| [0x1d9df8](0x1d9df8.c) | \`EC\_GROUP\_check\` | 功能未能确认；可见对 BN\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1d9fb4](0x1d9fb4.c) | \`EC\_GROUP\_new\_by\_curve\_name\` | 功能未能确认；可见对 EC\_GROUP\_new、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1da3e0](0x1da3e0.c) | \`EC\_get\_builtin\_curves\` | 功能未能确认。 | 未确认 | — |
| [0x1da430](0x1da430.c) | \`EC\_curve\_nid2nist\` | 功能未能确认。 | 未确认 | — |
| [0x1da468](0x1da468.c) | \`EC\_curve\_nist2nid\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1da4c8](0x1da4c8.c) | \`EC\_GROUP\_new\_curve\_GFp\` | 功能未能确认；可见对 EC\_GFp\_mont\_method、EC\_GROUP\_new 的调用。 | 未确认 | — |
| [0x1da538](0x1da538.c) | \`EC\_GROUP\_new\_curve\_GF2m\` | 功能未能确认；可见对 EC\_GF2m\_simple\_method、EC\_GROUP\_new 的调用。 | 未确认 | — |
| [0x1da5a8](0x1da5a8.c) | \`ERR\_load\_EC\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x1da5e8](0x1da5e8.c) | \`EC\_KEY\_new\` | 功能未能确认；可见对 EC\_KEY\_new\_method 的调用。 | 未确认 | 调用约定未知 |
| [0x1da5f0](0x1da5f0.c) | \`EC\_KEY\_free\` | 功能未能确认；可见对 DataMemoryBarrier、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x1da6bc](0x1da6bc.c) | \`EC\_KEY\_new\_by\_curve\_name\` | 功能未能确认；可见对 EC\_KEY\_new、EC\_GROUP\_new\_by\_curve\_name 的调用。 | 未确认 | — |
| [0x1da724](0x1da724.c) | \`EC\_KEY\_copy\` | 功能未能确认；可见对 ERR\_put\_error、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x1da904](0x1da904.c) | \`EC\_KEY\_dup\` | 功能未能确认；可见对 EC\_KEY\_new\_method、EC\_KEY\_copy 的调用。 | 未确认 | — |
| [0x1da94c](0x1da94c.c) | \`EC\_KEY\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1da96c](0x1da96c.c) | \`EC\_KEY\_get0\_engine\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1da974](0x1da974.c) | \`EC\_KEY\_generate\_key\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1da9e8](0x1da9e8.c) | \`FUN\_001da9e8\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 未确认 | — |
| [0x1dab14](0x1dab14.c) | \`EC\_KEY\_check\_key\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dab80](0x1dab80.c) | \`FUN\_001dab80\` | 功能未能确认；可见对 ERR\_put\_error、EC\_POINT\_is\_at\_infinity 的调用。 | 未确认 | — |
| [0x1dad98](0x1dad98.c) | \`EC\_KEY\_get0\_group\` | 功能未能确认。 | 未确认 | — |
| [0x1dada0](0x1dada0.c) | \`EC\_KEY\_set\_group\` | 功能未能确认；可见对 EC\_GROUP\_free、EC\_GROUP\_dup 的调用。 | 未确认 | — |
| [0x1dadf4](0x1dadf4.c) | \`EC\_KEY\_get0\_private\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1dadfc](0x1dadfc.c) | \`EC\_KEY\_set\_private\_key\` | 功能未能确认；可见对 BN\_clear\_free、BN\_dup 的调用。 | 未确认 | — |
| [0x1dae88](0x1dae88.c) | \`EC\_KEY\_get0\_public\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1dae90](0x1dae90.c) | \`EC\_KEY\_set\_public\_key\` | 功能未能确认；可见对 EC\_POINT\_free、EC\_POINT\_dup 的调用。 | 未确认 | — |
| [0x1daee8](0x1daee8.c) | \`EC\_KEY\_set\_public\_key\_affine\_coordinates\` | 功能未能确认；可见对 ERR\_put\_error、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1db080](0x1db080.c) | \`EC\_KEY\_get\_enc\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1db088](0x1db088.c) | \`EC\_KEY\_set\_enc\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1db090](0x1db090.c) | \`EC\_KEY\_get\_conv\_form\` | 功能未能确认。 | 未确认 | — |
| [0x1db098](0x1db098.c) | \`EC\_KEY\_set\_conv\_form\` | 功能未能确认；可见对 EC\_GROUP\_set\_point\_conversion\_form 的调用。 | 未确认 | — |
| [0x1db0ac](0x1db0ac.c) | \`EC\_KEY\_set\_asn1\_flag\` | 功能未能确认；可见对 EC\_GROUP\_set\_asn1\_flag 的调用。 | 未确认 | — |
| [0x1db0bc](0x1db0bc.c) | \`EC\_KEY\_precompute\_mult\` | 功能未能确认；可见对 EC\_GROUP\_precompute\_mult 的调用。 | 未确认 | — |
| [0x1db0d0](0x1db0d0.c) | \`EC\_KEY\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1db0d8](0x1db0d8.c) | \`EC\_KEY\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1db0e8](0x1db0e8.c) | \`EC\_KEY\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x1db0f8](0x1db0f8.c) | \`EC\_KEY\_key2buf\` | 功能未能确认；可见对 EC\_POINT\_point2buf 的调用。 | 未确认 | — |
| [0x1db128](0x1db128.c) | \`EC\_KEY\_oct2key\` | 功能未能确认；可见对 EC\_POINT\_new、EC\_POINT\_oct2point 的调用。 | 未确认 | — |
| [0x1db1c4](0x1db1c4.c) | \`EC\_KEY\_priv2oct\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1db218](0x1db218.c) | \`FUN\_001db218\` | 功能未能确认；可见对 EC\_GROUP\_order\_bits、BN\_bn2binpad 的调用。 | 未确认 | — |
| [0x1db2a8](0x1db2a8.c) | \`EC\_KEY\_oct2priv\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1db2fc](0x1db2fc.c) | \`FUN\_001db2fc\` | 功能未能确认；可见对 BN\_secure\_new、BN\_bin2bn 的调用。 | 未确认 | — |
| [0x1db390](0x1db390.c) | \`EC\_KEY\_priv2buf\` | 功能未能确认；可见对 EC\_KEY\_priv2oct、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1db444](0x1db444.c) | \`EC\_KEY\_can\_sign\` | 功能未能确认。 | 未确认 | — |
| [0x1db46c](0x1db46c.c) | \`EC\_KEY\_OpenSSL\` | 功能未能确认。 | 未确认 | — |
| [0x1db478](0x1db478.c) | \`EC\_KEY\_get\_default\_method\` | 返回全局数据 PTR\_PTR\_0030d870。 | 已注释 | — |
| [0x1db484](0x1db484.c) | \`EC\_KEY\_set\_default\_method\` | 功能未能确认。 | 未确认 | — |
| [0x1db4a0](0x1db4a0.c) | \`EC\_KEY\_get\_method\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1db4a8](0x1db4a8.c) | \`EC\_KEY\_set\_method\` | 功能未能确认；可见对 ENGINE\_finish 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1db500](0x1db500.c) | \`EC\_KEY\_new\_method\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1db660](0x1db660.c) | \`ECDH\_compute\_key\` | 功能未能确认；可见对 memcpy、CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x1db734](0x1db734.c) | \`EC\_KEY\_METHOD\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、memcpy 的调用。 | 未确认 | — |
| [0x1db78c](0x1db78c.c) | \`EC\_KEY\_METHOD\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1db7a8](0x1db7a8.c) | \`EC\_KEY\_METHOD\_set\_init\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1db7b8](0x1db7b8.c) | \`EC\_KEY\_METHOD\_set\_keygen\` | 将 param\_2 写入 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1db7c0](0x1db7c0.c) | \`EC\_KEY\_METHOD\_set\_compute\_key\` | 将 param\_2 写入 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x1db7c8](0x1db7c8.c) | \`EC\_KEY\_METHOD\_set\_sign\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x1db7d4](0x1db7d4.c) | \`EC\_KEY\_METHOD\_set\_verify\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x1db7dc](0x1db7dc.c) | \`EC\_KEY\_METHOD\_get\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1db828](0x1db828.c) | \`EC\_KEY\_METHOD\_get\_keygen\` | 功能未能确认。 | 未确认 | — |
| [0x1db838](0x1db838.c) | \`EC\_KEY\_METHOD\_get\_compute\_key\` | 功能未能确认。 | 未确认 | — |
| [0x1db848](0x1db848.c) | \`EC\_KEY\_METHOD\_get\_sign\` | 功能未能确认。 | 未确认 | — |
| [0x1db870](0x1db870.c) | \`EC\_KEY\_METHOD\_get\_verify\` | 功能未能确认。 | 未确认 | — |
| [0x1db88c](0x1db88c.c) | \`FUN\_001db88c\` | 功能未能确认；可见调用方 EC\_POINT\_set\_Jprojective\_coordinates\_GFp。 | 未确认 | — |
| [0x1db8c8](0x1db8c8.c) | \`EC\_GROUP\_new\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x1db9d0](0x1db9d0.c) | \`FUN\_001db9d0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x1dba1c](0x1dba1c.c) | \`EC\_GROUP\_method\_of\` | 功能未能确认。 | 未确认 | — |
| [0x1dba24](0x1dba24.c) | \`EC\_METHOD\_get\_field\_type\` | 功能未能确认。 | 未确认 | — |
| [0x1dba2c](0x1dba2c.c) | \`EC\_GROUP\_get0\_generator\` | 功能未能确认。 | 未确认 | — |
| [0x1dba34](0x1dba34.c) | \`EC\_GROUP\_get\_mont\_data\` | 读取并返回 param\_1 偏移 0x90 处的字段。 | 已注释 | — |
| [0x1dba3c](0x1dba3c.c) | \`EC\_GROUP\_get\_order\` | 功能未能确认；可见对 BN\_copy、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x1dba84](0x1dba84.c) | \`EC\_GROUP\_get0\_order\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1dba8c](0x1dba8c.c) | \`EC\_GROUP\_order\_bits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1dba98](0x1dba98.c) | \`EC\_GROUP\_get\_cofactor\` | 功能未能确认；可见对 BN\_copy、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x1dbae0](0x1dbae0.c) | \`EC\_GROUP\_get0\_cofactor\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1dbae8](0x1dbae8.c) | \`EC\_GROUP\_set\_curve\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1dbaf0](0x1dbaf0.c) | \`EC\_GROUP\_get\_curve\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1dbaf8](0x1dbaf8.c) | \`EC\_GROUP\_set\_asn1\_flag\` | 功能未能确认。 | 未确认 | — |
| [0x1dbb00](0x1dbb00.c) | \`EC\_GROUP\_get\_asn1\_flag\` | 功能未能确认。 | 未确认 | — |
| [0x1dbb08](0x1dbb08.c) | \`EC\_GROUP\_set\_point\_conversion\_form\` | 功能未能确认。 | 未确认 | — |
| [0x1dbb10](0x1dbb10.c) | \`EC\_GROUP\_get\_point\_conversion\_form\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1dbb18](0x1dbb18.c) | \`EC\_GROUP\_set\_seed\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1dbbc0](0x1dbbc0.c) | \`EC\_GROUP\_get0\_seed\` | 功能未能确认。 | 未确认 | — |
| [0x1dbbc8](0x1dbbc8.c) | \`EC\_GROUP\_get\_seed\_len\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x1dbbd0](0x1dbbd0.c) | \`EC\_GROUP\_set\_curve\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbc10](0x1dbc10.c) | \`EC\_GROUP\_get\_curve\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbc50](0x1dbc50.c) | \`EC\_GROUP\_set\_curve\_GFp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbc54](0x1dbc54.c) | \`EC\_GROUP\_get\_curve\_GFp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbc58](0x1dbc58.c) | \`EC\_GROUP\_set\_curve\_GF2m\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbc5c](0x1dbc5c.c) | \`EC\_GROUP\_get\_curve\_GF2m\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbc60](0x1dbc60.c) | \`EC\_GROUP\_get\_degree\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbca0](0x1dbca0.c) | \`EC\_GROUP\_check\_discriminant\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbce0](0x1dbce0.c) | \`EC\_POINT\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1dbdb0](0x1dbdb0.c) | \`EC\_POINT\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x1dbdf4](0x1dbdf4.c) | \`EC\_GROUP\_free\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、EC\_POINT\_free 的调用。 | 未确认 | — |
| [0x1dbe74](0x1dbe74.c) | \`EC\_POINT\_clear\_free\` | 功能未能确认；可见对 CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x1dbecc](0x1dbecc.c) | \`EC\_GROUP\_clear\_free\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、EC\_POINT\_clear\_free 的调用。 | 未确认 | — |
| [0x1dbf60](0x1dbf60.c) | \`EC\_POINT\_copy\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dbfec](0x1dbfec.c) | \`EC\_GROUP\_copy\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、BN\_MONT\_CTX\_new 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc200](0x1dc200.c) | \`EC\_GROUP\_dup\` | 功能未能确认；可见对 EC\_GROUP\_new、EC\_GROUP\_copy 的调用。 | 未确认 | — |
| [0x1dc250](0x1dc250.c) | \`EC\_GROUP\_set\_generator\` | 功能未能确认；可见对 ERR\_put\_error、EC\_POINT\_new 的调用。 | 未确认 | — |
| [0x1dc390](0x1dc390.c) | \`EC\_POINT\_dup\` | 功能未能确认；可见对 EC\_POINT\_new、EC\_POINT\_copy 的调用。 | 未确认 | — |
| [0x1dc3e0](0x1dc3e0.c) | \`EC\_POINT\_method\_of\` | 功能未能确认。 | 未确认 | — |
| [0x1dc3e8](0x1dc3e8.c) | \`EC\_POINT\_set\_to\_infinity\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc44c](0x1dc44c.c) | \`EC\_POINT\_set\_Jprojective\_coordinates\_GFp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc4d4](0x1dc4d4.c) | \`EC\_POINT\_get\_Jprojective\_coordinates\_GFp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc55c](0x1dc55c.c) | \`EC\_POINT\_add\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc604](0x1dc604.c) | \`EC\_POINT\_dbl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc69c](0x1dc69c.c) | \`EC\_POINT\_invert\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc71c](0x1dc71c.c) | \`EC\_POINT\_is\_at\_infinity\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc794](0x1dc794.c) | \`EC\_POINT\_get\_affine\_coordinates\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc874](0x1dc874.c) | \`EC\_POINT\_get\_affine\_coordinates\_GFp\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc878](0x1dc878.c) | \`EC\_POINT\_get\_affine\_coordinates\_GF2m\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc87c](0x1dc87c.c) | \`EC\_POINT\_is\_on\_curve\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc8fc](0x1dc8fc.c) | \`EC\_POINT\_set\_affine\_coordinates\` | 功能未能确认；可见对 ERR\_put\_error、EC\_POINT\_is\_on\_curve 的调用。 | 未确认 | — |
| [0x1dc9e4](0x1dc9e4.c) | \`EC\_POINT\_set\_affine\_coordinates\_GFp\` | 功能未能确认；可见对 ERR\_put\_error、EC\_POINT\_is\_on\_curve 的调用。 | 未确认 | — |
| [0x1dc9e8](0x1dc9e8.c) | \`EC\_POINT\_set\_affine\_coordinates\_GF2m\` | 功能未能确认；可见对 ERR\_put\_error、EC\_POINT\_is\_on\_curve 的调用。 | 未确认 | — |
| [0x1dc9ec](0x1dc9ec.c) | \`EC\_POINT\_cmp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dca84](0x1dca84.c) | \`EC\_GROUP\_cmp\` | 功能未能确认；可见对 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type 的调用。 | 未确认 | — |
| [0x1dcce4](0x1dcce4.c) | \`EC\_POINT\_make\_affine\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dcd64](0x1dcd64.c) | \`EC\_POINTs\_make\_affine\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dce00](0x1dce00.c) | \`EC\_POINTs\_mul\` | 功能未能确认；可见对 EC\_POINT\_set\_to\_infinity、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1dcf3c](0x1dcf3c.c) | \`EC\_POINT\_mul\` | 功能未能确认；可见对 EC\_POINTs\_mul 的调用。 | 未确认 | — |
| [0x1dcf74](0x1dcf74.c) | \`EC\_GROUP\_precompute\_mult\` | 功能未能确认；函数体调用了 FUN\_001de250。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dcf98](0x1dcf98.c) | \`EC\_GROUP\_have\_precompute\_mult\` | 功能未能确认；函数体调用了 FUN\_001de6dc。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dcfbc](0x1dcfbc.c) | \`EC\_KEY\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1dcfc4](0x1dcfc4.c) | \`EC\_KEY\_get\_ex\_data\` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0x1dcfe0](0x1dcfe0.c) | \`FUN\_001dcfe0\` | 功能未能确认；可见对 BN\_CTX\_secure\_new、BN\_CTX\_start 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dd0cc](0x1dd0cc.c) | \`FUN\_001dd0cc\` | 功能未能确认；通过 \*param\_1 + 0x188 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dd0e4](0x1dd0e4.c) | \`FUN\_001dd0e4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1dd100](0x1dd100.c) | \`FUN\_001dd100\` | 功能未能确认；可见对 DataMemoryBarrier、EC\_POINT\_free 的调用。 | 未确认 | — |
| [0x1dd194](0x1dd194.c) | \`FUN\_001dd194\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、EC\_POINT\_set\_to\_infinity 的调用。 | 未确认 | — |
| [0x1dd808](0x1dd808.c) | \`FUN\_001dd808\` | 功能未能确认；可见对 BN\_is\_zero、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1de250](0x1de250.c) | \`FUN\_001de250\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1de6dc](0x1de6dc.c) | \`FUN\_001de6dc\` | 功能未能确认；可见调用方 EC\_GROUP\_have\_precompute\_mult。 | 未确认 | — |
| [0x1de700](0x1de700.c) | \`FUN\_001de700\` | 功能未能确认；可见调用方 EC\_POINT\_set\_compressed\_coordinates。 | 未确认 | — |
| [0x1de73c](0x1de73c.c) | \`EC\_POINT\_set\_compressed\_coordinates\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1de7f8](0x1de7f8.c) | \`EC\_POINT\_set\_compressed\_coordinates\_GFp\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1de7fc](0x1de7fc.c) | \`EC\_POINT\_set\_compressed\_coordinates\_GF2m\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1de800](0x1de800.c) | \`EC\_POINT\_point2oct\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1de8bc](0x1de8bc.c) | \`EC\_POINT\_oct2point\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1de970](0x1de970.c) | \`EC\_POINT\_point2buf\` | 功能未能确认；可见对 EC\_POINT\_point2oct、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1dea48](0x1dea48.c) | \`FUN\_001dea48\` | 功能未能确认；可见对 strcmp、EC\_curve\_nist2nid 的调用。 | 未确认 | — |
| [0x1debd0](0x1debd0.c) | \`FUN\_001debd0\` | 功能未能确认；可见对 EC\_GROUP\_free、EC\_KEY\_free 的调用。 | 未确认 | — |
| [0x1dec38](0x1dec38.c) | \`FUN\_001dec38\` | 功能未能确认；可见对 EC\_GROUP\_set\_asn1\_flag、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1def48](0x1def48.c) | \`FUN\_001def48\` | 功能未能确认；可见对 ERR\_put\_error、EC\_KEY\_get0\_group 的调用。 | 未确认 | — |
| [0x1df008](0x1df008.c) | \`FUN\_001df008\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x1df3bc](0x1df3bc.c) | \`FUN\_001df3bc\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1df424](0x1df424.c) | \`FUN\_001df424\` | 功能未能确认；可见对 EC\_GROUP\_dup、EC\_KEY\_dup 的调用。 | 未确认 | — |
| [0x1df4e4](0x1df4e4.c) | \`EC\_POINT\_point2bn\` | 功能未能确认；可见对 EC\_POINT\_point2buf、BN\_bin2bn 的调用。 | 未确认 | — |
| [0x1df540](0x1df540.c) | \`EC\_POINT\_bn2point\` | 功能未能确认；可见对 BN\_num\_bits、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1df670](0x1df670.c) | \`EC\_POINT\_point2hex\` | 功能未能确认；可见对 EC\_POINT\_point2buf、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x1df748](0x1df748.c) | \`EC\_POINT\_hex2point\` | 功能未能确认；可见对 BN\_hex2bn、EC\_POINT\_bn2point 的调用。 | 未确认 | — |
| [0x1df7b0](0x1df7b0.c) | \`FUN\_001df7b0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x1df92c](0x1df92c.c) | \`ECDH\_KDF\_X9\_62\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x1df974](0x1df974.c) | \`FUN\_001df974\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1dfc20](0x1dfc20.c) | \`FUN\_001dfc20\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1dff2c](0x1dff2c.c) | \`FUN\_001dff2c\` | 功能未能确认；可见对 ECDSA\_do\_sign\_ex、i2d\_ECDSA\_SIG 的调用。 | 未确认 | — |
| [0x1dff9c](0x1dff9c.c) | \`FUN\_001dff9c\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_KEY\_get0\_private\_key 的调用。 | 未确认 | — |
| [0x1e02e8](0x1e02e8.c) | \`FUN\_001e02e8\` | 功能未能确认；可见对 ECDSA\_SIG\_new、d2i\_ECDSA\_SIG 的调用。 | 未确认 | — |
| [0x1e03d8](0x1e03d8.c) | \`FUN\_001e03d8\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_KEY\_get0\_public\_key 的调用。 | 未确认 | — |
| [0x1e0764](0x1e0764.c) | \`ECDSA\_do\_sign\_ex\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e07a4](0x1e07a4.c) | \`ECDSA\_do\_sign\` | 调用 ECDSA\_do\_sign\_ex 并返回其结果。 | 已注释 | — |
| [0x1e07b4](0x1e07b4.c) | \`ECDSA\_sign\_ex\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e07f4](0x1e07f4.c) | \`ECDSA\_sign\` | 调用 ECDSA\_sign\_ex 并返回其结果。 | 已注释 | — |
| [0x1e0804](0x1e0804.c) | \`ECDSA\_sign\_setup\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e0844](0x1e0844.c) | \`ECDSA\_do\_verify\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e0884](0x1e0884.c) | \`ECDSA\_verify\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e08c4](0x1e08c4.c) | \`EC\_KEY\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x1e0954](0x1e0954.c) | \`ECParameters\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x1e09dc](0x1e09dc.c) | \`ECPKParameters\_print\` | 功能未能确认；可见对 BN\_CTX\_new、EC\_GROUP\_get\_asn1\_flag 的调用。 | 未确认 | — |
| [0x1e0f5c](0x1e0f5c.c) | \`ECPKParameters\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x1e0fec](0x1e0fec.c) | \`FUN\_001e0fec\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x1e1010](0x1e1010.c) | \`FUN\_001e1010\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、BN\_free 的调用。 | 未确认 | — |
| [0x1e1048](0x1e1048.c) | \`FUN\_001e1048\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、BN\_clear\_free 的调用。 | 未确认 | — |
| [0x1e1080](0x1e1080.c) | \`FUN\_001e1080\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、BN\_free 的调用。 | 未确认 | — |
| [0x1e11e8](0x1e11e8.c) | \`FUN\_001e11e8\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、BN\_clear\_free 的调用。 | 未确认 | — |
| [0x1e129c](0x1e129c.c) | \`FUN\_001e129c\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1e12e8](0x1e12e8.c) | \`FUN\_001e12e8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1e1338](0x1e1338.c) | \`FUN\_001e1338\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1e1380](0x1e1380.c) | \`FUN\_001e1380\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x1e13b0](0x1e13b0.c) | \`FUN\_001e13b0\` | 功能未能确认；可见对 ERR\_put\_error、BN\_copy 的调用。 | 未确认 | — |
| [0x1e1400](0x1e1400.c) | \`EC\_GFp\_mont\_method\` | 返回表达式 (EC\_METHOD \*)&amp;DAT\_00306840 的值。 | 已注释 | 调用约定未知 |
| [0x1e1418](0x1e1418.c) | \`FUN\_001e1418\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x1e1560](0x1e1560.c) | \`FUN\_001e1560\` | 功能未能确认；可见对 ERR\_put\_error、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1e1640](0x1e1640.c) | \`FUN\_001e1640\` | 功能未能确认；可见对 ERR\_put\_error、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x1e1710](0x1e1710.c) | \`EC\_GFp\_nist\_method\` | 返回表达式 (EC\_METHOD \*)&amp;DAT\_003069e8 的值。 | 已注释 | 调用约定未知 |
| [0x207140](0x207140.c) | \`FUN\_00207140\` | 将调用转交给 FUN\_00207340。 | 已注释 | — |
| [0x207180](0x207180.c) | \`FUN\_00207180\` | 将调用转交给 FUN\_00207340，不传入参数。 | 已注释 | — |
| [0x2071b0](0x2071b0.c) | \`FUN\_002071b0\` | 将调用转交给 FUN\_00207520，不传入参数。 | 已注释 | — |
| [0x2071dc](0x2071dc.c) | \`FUN\_002071dc\` | 将调用转交给 FUN\_00207690。 | 已注释 | — |
| [0x2071e0](0x2071e0.c) | \`FUN\_002071e0\` | 将调用转交给 FUN\_00207690。 | 已注释 | — |
| [0x20720c](0x20720c.c) | \`FUN\_0020720c\` | 将调用转交给 FUN\_00207780，不传入参数。 | 已注释 | — |
| [0x207210](0x207210.c) | \`FUN\_00207210\` | 将调用转交给 FUN\_00207780，不传入参数。 | 已注释 | — |
| [0x207240](0x207240.c) | \`FUN\_00207240\` | 将调用转交给 FUN\_00207690。 | 已注释 | — |
| [0x207280](0x207280.c) | \`FUN\_00207280\` | 功能未能确认；函数体调用了 FUN\_00207690。 | 未确认 | — |
| [0x2072e0](0x2072e0.c) | \`FUN\_002072e0\` | 将调用转交给 FUN\_002076e0，不传入参数。 | 已注释 | — |
| [0x207310](0x207310.c) | \`FUN\_00207310\` | 将调用转交给 FUN\_002076e0。 | 已注释 | — |
| [0x207340](0x207340.c) | \`FUN\_00207340\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x207520](0x207520.c) | \`FUN\_00207520\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x207690](0x207690.c) | \`FUN\_00207690\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x2076e0](0x2076e0.c) | \`FUN\_002076e0\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x207730](0x207730.c) | \`FUN\_00207730\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x207780](0x207780.c) | \`FUN\_00207780\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x2077e0](0x2077e0.c) | \`FUN\_002077e0\` | 功能未能确认；函数体调用了 FUN\_00207690、FUN\_00207520。 | 未确认 | — |
| [0x2079c0](0x2079c0.c) | \`FUN\_002079c0\` | 功能未能确认；函数体调用了 FUN\_00207520、FUN\_00207340。 | 未确认 | — |
| [0x207d40](0x207d40.c) | \`FUN\_00207d40\` | 功能未能确认；函数体调用了 FUN\_00207520、FUN\_00207340。 | 未确认 | — |
| [0x208000](0x208000.c) | \`FUN\_00208000\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x2082b0](0x2082b0.c) | \`FUN\_002082b0\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x2084f0](0x2084f0.c) | \`FUN\_002084f0\` | 功能未能确认。 | 未确认 | — |
| [0x2085c0](0x2085c0.c) | \`FUN\_002085c0\` | 功能未能确认。 | 未确认 | — |
| [0x2086c0](0x2086c0.c) | \`FUN\_002086c0\` | 功能未能确认；可见发出预取提示的操作。 | 未确认 | — |
| [0x208750](0x208750.c) | \`FUN\_00208750\` | 功能未能确认；可见发出预取提示的操作。 | 未确认 | — |
| [0x2087e8](0x2087e8.c) | \`FUN\_002087e8\` | 功能未能确认。 | 未确认 | — |
| [0x20881c](0x20881c.c) | \`FUN\_0020881c\` | 功能未能确认。 | 未确认 | — |
| [0x208850](0x208850.c) | \`FUN\_00208850\` | 功能未能确认。 | 未确认 | — |
| [0x2088bc](0x2088bc.c) | \`FUN\_002088bc\` | 将调用转交给 FUN\_001a46fc。 | 已注释 | — |
| [0x208f84](0x208f84.c) | \`FUN\_00208f84\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x208ff4](0x208ff4.c) | \`FUN\_00208ff4\` | 功能未能确认；函数体调用了 FUN\_001a4758、FUN\_001a46c4。 | 未确认 | — |
| [0x209060](0x209060.c) | \`FUN\_00209060\` | 功能未能确认；可见返回表达式 lVar4 != 0。 | 未确认 | — |
| [0x2091ac](0x2091ac.c) | \`FUN\_002091ac\` | 功能未能确认；可见对 EC\_GROUP\_get0\_generator 的调用。 | 未确认 | — |
| [0x2091fc](0x2091fc.c) | \`FUN\_002091fc\` | 功能未能确认；可见对 ERR\_put\_error、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x209db8](0x209db8.c) | \`FUN\_00209db8\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x209dd4](0x209dd4.c) | \`FUN\_00209dd4\` | 功能未能确认；可见对 DataMemoryBarrier、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x209e4c](0x209e4c.c) | \`FUN\_00209e4c\` | 功能未能确认；可见对 EC\_GROUP\_get0\_generator、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20a1cc](0x20a1cc.c) | \`FUN\_0020a1cc\` | 功能未能确认；可见对 ERR\_clear\_error、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x20a55c](0x20a55c.c) | \`FUN\_0020a55c\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20a808](0x20a808.c) | \`FUN\_0020a808\` | 功能未能确认；可见对 EC\_POINT\_set\_to\_infinity、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x20aa64](0x20aa64.c) | \`FUN\_0020aa64\` | 功能未能确认；可见对 BN\_new、BN\_free 的调用。 | 未确认 | — |
| [0x20aad4](0x20aad4.c) | \`FUN\_0020aad4\` | 功能未能确认；可见对 BN\_free 的调用。 | 未确认 | — |
| [0x20ab04](0x20ab04.c) | \`FUN\_0020ab04\` | 功能未能确认；可见对 BN\_new、BN\_free 的调用。 | 未确认 | — |
| [0x20ab74](0x20ab74.c) | \`FUN\_0020ab74\` | 功能未能确认；可见对 BN\_free 的调用。 | 未确认 | — |
| [0x20aba4](0x20aba4.c) | \`FUN\_0020aba4\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x20abd4](0x20abd4.c) | \`FUN\_0020abd4\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x20ac14](0x20ac14.c) | \`FUN\_0020ac14\` | 功能未能确认；可见对 BN\_copy、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x20ad4c](0x20ad4c.c) | \`FUN\_0020ad4c\` | 功能未能确认；可见对 BN\_copy、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x20aee8](0x20aee8.c) | \`FUN\_0020aee8\` | 功能未能确认；可见对 BN\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20b0f0](0x20b0f0.c) | \`FUN\_0020b0f0\` | 功能未能确认；可见对 BN\_set\_word 的调用。 | 未确认 | — |
| [0x20b118](0x20b118.c) | \`FUN\_0020b118\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_nnmod 的调用。 | 未确认 | — |
| [0x20b298](0x20b298.c) | \`FUN\_0020b298\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20b55c](0x20b55c.c) | \`FUN\_0020b55c\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_set\_word 的调用。 | 未确认 | — |
| [0x20b958](0x20b958.c) | \`FUN\_0020b958\` | 功能未能确认；可见对 BN\_mod\_sub\_quick、BN\_mod\_add\_quick 的调用。 | 未确认 | — |
| [0x20bc08](0x20bc08.c) | \`FUN\_0020bc08\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x20c154](0x20c154.c) | \`FUN\_0020c154\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x20c300](0x20c300.c) | \`FUN\_0020c300\` | 功能未能确认；可见对 BN\_copy 的调用。 | 未确认 | — |
| [0x20c364](0x20c364.c) | \`FUN\_0020c364\` | 功能未能确认；可见对 BN\_copy 的调用。 | 未确认 | — |
| [0x20c3d0](0x20c3d0.c) | \`FUN\_0020c3d0\` | 功能未能确认；可见对 BN\_num\_bits、BN\_is\_odd 的调用。 | 未确认 | — |
| [0x20c57c](0x20c57c.c) | \`FUN\_0020c57c\` | 功能未能确认；可见对 ERR\_put\_error、BN\_value\_one 的调用。 | 未确认 | — |
| [0x20c614](0x20c614.c) | \`FUN\_0020c614\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_cmp 的调用。 | 未确认 | — |
| [0x20c898](0x20c898.c) | \`FUN\_0020c898\` | 功能未能确认；可见对 EC\_POINT\_dbl、EC\_POINT\_is\_at\_infinity 的调用。 | 未确认 | — |
| [0x20cd94](0x20cd94.c) | \`FUN\_0020cd94\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_is\_zero 的调用。 | 未确认 | — |
| [0x20cde4](0x20cde4.c) | \`FUN\_0020cde4\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x20d068](0x20d068.c) | \`FUN\_0020d068\` | 功能未能确认；可见对 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x20d178](0x20d178.c) | \`FUN\_0020d178\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x20d5b8](0x20d5b8.c) | \`FUN\_0020d5b8\` | 功能未能确认；可见对 BN\_is\_zero、EC\_POINT\_set\_to\_infinity 的调用。 | 未确认 | — |
| [0x20dad8](0x20dad8.c) | \`EC\_GFp\_simple\_method\` | 返回表达式 (EC\_METHOD \*)&amp;DAT\_00306d38 的值。 | 已注释 | 调用约定未知 |
| [0x20dbb0](0x20dbb0.c) | \`FUN\_0020dbb0\` | 功能未能确认；可见对 X509\_ALGOR\_get0、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20dea8](0x20dea8.c) | \`FUN\_0020dea8\` | 功能未能确认；可见对 CRYPTO\_secure\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x20df18](0x20df18.c) | \`FUN\_0020df18\` | 功能未能确认；可见对 i2d\_ASN1\_OCTET\_STRING、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x20e04c](0x20e04c.c) | \`FUN\_0020e04c\` | 功能未能确认；可见对 PKCS8\_pkey\_get0、d2i\_ASN1\_OCTET\_STRING 的调用。 | 未确认 | — |
| [0x20e164](0x20e164.c) | \`FUN\_0020e164\` | 功能未能确认；可见对 CRYPTO\_memdup、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x20e2a4](0x20e2a4.c) | \`FUN\_0020e2a4\` | 功能未能确认；可见对 X509\_PUBKEY\_get0\_param 的调用。 | 未确认 | — |
| [0x20e2f8](0x20e2f8.c) | \`FUN\_0020e2f8\` | 功能未能确认；可见对 X509\_SIG\_INFO\_set 的调用。 | 未确认 | — |
| [0x20e320](0x20e320.c) | \`FUN\_0020e320\` | 功能未能确认；可见对 X509\_SIG\_INFO\_set 的调用。 | 未确认 | — |
| [0x20e348](0x20e348.c) | \`FUN\_0020e348\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx 的调用。 | 未确认 | — |
| [0x20e3ac](0x20e3ac.c) | \`FUN\_0020e3ac\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx 的调用。 | 未确认 | — |
| [0x20e4cc](0x20e4cc.c) | \`FUN\_0020e4cc\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20e55c](0x20e55c.c) | \`FUN\_0020e55c\` | 功能未能确认；函数体调用了 FUN\_0020e4cc、FUN\_001d1f68。 | 未确认 | — |
| [0x20e5b8](0x20e5b8.c) | \`FUN\_0020e5b8\` | 功能未能确认；函数体调用了 FUN\_0020e4cc、FUN\_001d3bdc。 | 未确认 | — |
| [0x20e614](0x20e614.c) | \`FUN\_0020e614\` | 功能未能确认；可见对 CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x20e8a8](0x20e8a8.c) | \`FUN\_0020e8a8\` | 功能未能确认；可见对 OBJ\_nid2obj、X509\_ALGOR\_set0 的调用。 | 未确认 | — |
| [0x20e908](0x20e908.c) | \`FUN\_0020e908\` | 功能未能确认；可见对 OBJ\_nid2obj、X509\_ALGOR\_set0 的调用。 | 未确认 | — |
| [0x20e968](0x20e968.c) | \`FUN\_0020e968\` | 功能未能确认；可见对 X509\_ALGOR\_get0、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x20ea00](0x20ea00.c) | \`FUN\_0020ea00\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20ea98](0x20ea98.c) | \`FUN\_0020ea98\` | 功能未能确认；可见对 EVP\_md\_null、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20eb04](0x20eb04.c) | \`FUN\_0020eb04\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20ec50](0x20ec50.c) | \`ENGINE\_load\_builtin\_engines\` | 功能未能确认；可见对 entry、OPENSSL\_init\_crypto 的调用。 | 未确认 | 调用约定未知 |
| [0x20ec6c](0x20ec6c.c) | \`FUN\_0020ec6c\` | 功能未能确认；可见对 OPENSSL\_sk\_pop、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x20ecac](0x20ecac.c) | \`FUN\_0020ecac\` | 功能未能确认；可见对 ENGINE\_init、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x20ed0c](0x20ed0c.c) | \`FUN\_0020ed0c\` | 功能未能确认；可见对 CONF\_imodule\_get\_value、NCONF\_get\_section 的调用。 | 未确认 | — |
| [0x20f08c](0x20f08c.c) | \`ENGINE\_add\_conf\_module\` | 将调用转交给 CONF\_module\_add。 | 已注释 | 调用约定未知 |
| [0x20f0a8](0x20f0a8.c) | \`ENGINE\_ctrl\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x20f3a8](0x20f3a8.c) | \`ENGINE\_cmd\_is\_executable\` | 功能未能确认；可见对 ENGINE\_ctrl、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x20f3fc](0x20f3fc.c) | \`ENGINE\_ctrl\_cmd\` | 功能未能确认；可见对 ERR\_put\_error、ENGINE\_ctrl 的调用。 | 未确认 | — |
| [0x20f4e0](0x20f4e0.c) | \`ENGINE\_ctrl\_cmd\_string\` | 功能未能确认；可见对 ENGINE\_ctrl、ERR\_clear\_error 的调用。 | 未确认 | — |
| [0x20f6c0](0x20f6c0.c) | \`FUN\_0020f6c0\` | 功能未能确认；可见对 CRYPTO\_get\_ex\_new\_index、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x20fd14](0x20fd14.c) | \`FUN\_0020fd14\` | 功能未能确认；可见对 DSO\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x20fd8c](0x20fd8c.c) | \`FUN\_0020fd8c\` | 功能未能确认；可见对 ENGINE\_new、ENGINE\_set\_id 的调用。 | 未确认 | — |
| [0x20fe60](0x20fe60.c) | \`ERR\_load\_ENGINE\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x20fea4](0x20fea4.c) | \`FUN\_0020fea4\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x210070](0x210070.c) | \`ENGINE\_set\_default\` | 功能未能确认；可见对 ENGINE\_set\_default\_ciphers、ENGINE\_set\_default\_digests 的调用。 | 未确认 | — |
| [0x210130](0x210130.c) | \`ENGINE\_set\_default\_string\` | 功能未能确认；可见对 CONF\_parse\_list、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2101c8](0x2101c8.c) | \`ENGINE\_register\_complete\` | 功能未能确认；可见对 ENGINE\_register\_ciphers、ENGINE\_register\_digests 的调用。 | 未确认 | — |
| [0x21022c](0x21022c.c) | \`ENGINE\_register\_all\_complete\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x210270](0x210270.c) | \`FUN\_00210270\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x2102cc](0x2102cc.c) | \`FUN\_002102cc\` | 功能未能确认；可见对 CRYPTO\_THREAD\_unlock、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x210384](0x210384.c) | \`ENGINE\_init\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x210438](0x210438.c) | \`ENGINE\_finish\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x2104ac](0x2104ac.c) | \`FUN\_002104ac\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_lock\_new 的调用。 | 未确认 | — |
| [0x2104f0](0x2104f0.c) | \`FUN\_002104f0\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x210524](0x210524.c) | \`FUN\_00210524\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x21058c](0x21058c.c) | \`ENGINE\_new\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_zalloc 的调用。 | 未确认 | 调用约定未知 |
| [0x210648](0x210648.c) | \`FUN\_00210648\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x13 处的操作。 | 未确认 | — |
| [0x210674](0x210674.c) | \`FUN\_00210674\` | 功能未能确认；可见对 DataMemoryBarrier、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x21071c](0x21071c.c) | \`ENGINE\_free\` | 调用 FUN\_00210674 并返回其结果。 | 已注释 | — |
| [0x210724](0x210724.c) | \`FUN\_00210724\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_insert 的调用。 | 未确认 | — |
| [0x210780](0x210780.c) | \`FUN\_00210780\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x2107f8](0x2107f8.c) | \`FUN\_002107f8\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x210838](0x210838.c) | \`ENGINE\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x210840](0x210840.c) | \`ENGINE\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x210848](0x210848.c) | \`ENGINE\_set\_id\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x210888](0x210888.c) | \`ENGINE\_set\_name\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2108c8](0x2108c8.c) | \`ENGINE\_set\_destroy\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2108d4](0x2108d4.c) | \`ENGINE\_set\_init\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2108e0](0x2108e0.c) | \`ENGINE\_set\_finish\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2108ec](0x2108ec.c) | \`ENGINE\_set\_ctrl\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2108f8](0x2108f8.c) | \`ENGINE\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x210904](0x210904.c) | \`ENGINE\_set\_cmd\_defns\` | 功能未能确认。 | 未确认 | — |
| [0x210910](0x210910.c) | \`ENGINE\_get\_id\` | 功能未能确认。 | 未确认 | — |
| [0x210918](0x210918.c) | \`ENGINE\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x210920](0x210920.c) | \`ENGINE\_get\_destroy\_function\` | 功能未能确认。 | 未确认 | — |
| [0x210928](0x210928.c) | \`ENGINE\_get\_init\_function\` | 功能未能确认。 | 未确认 | — |
| [0x210930](0x210930.c) | \`ENGINE\_get\_finish\_function\` | 功能未能确认。 | 未确认 | — |
| [0x210938](0x210938.c) | \`ENGINE\_get\_ctrl\_function\` | 功能未能确认。 | 未确认 | — |
| [0x210940](0x210940.c) | \`ENGINE\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x210948](0x210948.c) | \`ENGINE\_get\_cmd\_defns\` | 功能未能确认。 | 未确认 | — |
| [0x210950](0x210950.c) | \`ENGINE\_get\_static\_state\` | 返回表达式 &amp;DAT\_0030ee78 的值。 | 已注释 | 调用约定未知 |
| [0x210960](0x210960.c) | \`ENGINE\_get\_first\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x210a04](0x210a04.c) | \`ENGINE\_get\_last\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x210aa8](0x210aa8.c) | \`ENGINE\_get\_next\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x210b38](0x210b38.c) | \`ENGINE\_get\_prev\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x210bc8](0x210bc8.c) | \`ENGINE\_add\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x210d68](0x210d68.c) | \`ENGINE\_remove\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x210e7c](0x210e7c.c) | \`FUN\_00210e7c\` | 功能未能确认；可见对 ENGINE\_remove 的调用。 | 未确认 | — |
| [0x210eb0](0x210eb0.c) | \`ENGINE\_by\_id\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x211158](0x211158.c) | \`ENGINE\_up\_ref\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2111a8](0x2111a8.c) | \`FUN\_002111a8\` | 功能未能确认；可见对 BIO\_new\_file、PEM\_read\_bio\_PrivateKey 的调用。 | 未确认 | 全局起始猜测 |
| [0x211220](0x211220.c) | \`FUN\_00211220\` | 功能未能确认；可见对 EVP\_MD\_meth\_new、EVP\_MD\_meth\_set\_result\_size 的调用。 | 未确认 | — |
| [0x2112e8](0x2112e8.c) | \`FUN\_002112e8\` | 功能未能确认；可见对 EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x211390](0x211390.c) | \`FUN\_00211390\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA1\_Final 的调用。 | 未确认 | — |
| [0x2113b8](0x2113b8.c) | \`FUN\_002113b8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA1\_Update 的调用。 | 未确认 | — |
| [0x2113e4](0x2113e4.c) | \`FUN\_002113e4\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA1\_Init 的调用。 | 未确认 | — |
| [0x2113f8](0x2113f8.c) | \`FUN\_002113f8\` | 功能未能确认；可见对 EVP\_CIPHER\_meth\_new、EVP\_CIPHER\_meth\_set\_iv\_length 的调用。 | 未确认 | — |
| [0x2114ac](0x2114ac.c) | \`FUN\_002114ac\` | 功能未能确认；可见对 EVP\_CIPHER\_meth\_new、EVP\_CIPHER\_meth\_set\_iv\_length 的调用。 | 未确认 | — |
| [0x211560](0x211560.c) | \`FUN\_00211560\` | 功能未能确认；可见对 EVP\_MD\_meth\_free、EVP\_CIPHER\_meth\_free 的调用。 | 未确认 | — |
| [0x2115a8](0x2115a8.c) | \`FUN\_002115a8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、RC4 的调用。 | 未确认 | — |
| [0x2115f0](0x2115f0.c) | \`FUN\_002115f0\` | 功能未能确认；可见对 fputs、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | 全局起始猜测 |
| [0x211688](0x211688.c) | \`FUN\_00211688\` | 功能未能确认；可见对 EVP\_CIPHER\_nid 的调用。 | 未确认 | — |
| [0x211764](0x211764.c) | \`FUN\_00211764\` | 功能未能确认；可见对 ENGINE\_new、ENGINE\_set\_id 的调用。 | 未确认 | — |
| [0x21188c](0x21188c.c) | \`ENGINE\_set\_load\_privkey\_function\` | 功能未能确认。 | 未确认 | — |
| [0x211898](0x211898.c) | \`ENGINE\_set\_load\_pubkey\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2118a4](0x2118a4.c) | \`ENGINE\_set\_load\_ssl\_client\_cert\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2118b0](0x2118b0.c) | \`ENGINE\_get\_load\_privkey\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2118b8](0x2118b8.c) | \`ENGINE\_get\_load\_pubkey\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2118c0](0x2118c0.c) | \`ENGINE\_get\_ssl\_client\_cert\_function\` | 功能未能确认。 | 未确认 | — |
| [0x2118c8](0x2118c8.c) | \`ENGINE\_load\_private\_key\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x2119bc](0x2119bc.c) | \`ENGINE\_load\_public\_key\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x211ab0](0x211ab0.c) | \`ENGINE\_load\_ssl\_client\_cert\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x211bc0](0x211bc0.c) | \`FUN\_00211bc0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x211bf0](0x211bf0.c) | \`FUN\_00211bf0\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_delete 的调用。 | 未确认 | — |
| [0x211c50](0x211c50.c) | \`FUN\_00211c50\` | 功能未能确认；可见对 OPENSSL\_sk\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x211c9c](0x211c9c.c) | \`ENGINE\_get\_table\_flags\` | 返回全局数据 DAT\_0030eed8。 | 已注释 | 调用约定未知 |
| [0x211ca8](0x211ca8.c) | \`ENGINE\_set\_table\_flags\` | 将 flags 写入 DAT\_0030eed8。 | 已注释 | — |
| [0x211cb4](0x211cb4.c) | \`FUN\_00211cb4\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_new 的调用。 | 未确认 | — |
| [0x211e8c](0x211e8c.c) | \`FUN\_00211e8c\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg 的调用。 | 未确认 | — |
| [0x211ee4](0x211ee4.c) | \`FUN\_00211ee4\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall 的调用。 | 未确认 | — |
| [0x211f38](0x211f38.c) | \`FUN\_00211f38\` | 功能未能确认；可见对 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x21205c](0x21205c.c) | \`FUN\_0021205c\` | 功能未能确认；可见对 OPENSSL\_LH\_doall\_arg 的调用。 | 未确认 | — |
| [0x212154](0x212154.c) | \`ENGINE\_unregister\_pkey\_asn1\_meths\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x212164](0x212164.c) | \`ENGINE\_register\_pkey\_asn1\_meths\` | 功能未能确认；通过 e + 0x50 处的函数指针间接调用。 | 未确认 | — |
| [0x2121d4](0x2121d4.c) | \`ENGINE\_register\_all\_pkey\_asn1\_meths\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x21220c](0x21220c.c) | \`ENGINE\_set\_default\_pkey\_asn1\_meths\` | 功能未能确认；通过 e + 0x50 处的函数指针间接调用。 | 未确认 | — |
| [0x21227c](0x21227c.c) | \`ENGINE\_get\_pkey\_asn1\_meth\_engine\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | — |
| [0x21228c](0x21228c.c) | \`ENGINE\_get\_pkey\_asn1\_meths\` | 功能未能确认。 | 未确认 | — |
| [0x212294](0x212294.c) | \`ENGINE\_get\_pkey\_asn1\_meth\` | 功能未能确认；可见对 ENGINE\_get\_pkey\_asn1\_meths、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x212300](0x212300.c) | \`ENGINE\_set\_pkey\_asn1\_meths\` | 功能未能确认。 | 未确认 | — |
| [0x21230c](0x21230c.c) | \`FUN\_0021230c\` | 功能未能确认；可见对 EVP\_PKEY\_asn1\_free 的调用。 | 未确认 | — |
| [0x212390](0x212390.c) | \`ENGINE\_get\_pkey\_asn1\_meth\_str\` | 功能未能确认；可见对 strlen、strncasecmp 的调用。 | 未确认 | — |
| [0x212474](0x212474.c) | \`ENGINE\_pkey\_asn1\_find\_str\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x212550](0x212550.c) | \`ENGINE\_unregister\_ciphers\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x212560](0x212560.c) | \`ENGINE\_register\_ciphers\` | 功能未能确认；通过 e + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x2125d0](0x2125d0.c) | \`ENGINE\_register\_all\_ciphers\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x212608](0x212608.c) | \`ENGINE\_set\_default\_ciphers\` | 功能未能确认；通过 e + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x212678](0x212678.c) | \`ENGINE\_get\_cipher\_engine\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | — |
| [0x212688](0x212688.c) | \`ENGINE\_get\_ciphers\` | 功能未能确认。 | 未确认 | — |
| [0x212690](0x212690.c) | \`ENGINE\_get\_cipher\` | 功能未能确认；可见对 ENGINE\_get\_ciphers、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2126fc](0x2126fc.c) | \`ENGINE\_set\_ciphers\` | 功能未能确认。 | 未确认 | — |
| [0x212714](0x212714.c) | \`ENGINE\_unregister\_DH\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x212724](0x212724.c) | \`ENGINE\_register\_DH\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x21275c](0x21275c.c) | \`ENGINE\_register\_all\_DH\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x212794](0x212794.c) | \`ENGINE\_set\_default\_DH\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x2127cc](0x2127cc.c) | \`ENGINE\_get\_default\_DH\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | 调用约定未知 |
| [0x2127dc](0x2127dc.c) | \`ENGINE\_get\_DH\` | 功能未能确认。 | 未确认 | — |
| [0x2127e4](0x2127e4.c) | \`ENGINE\_set\_DH\` | 功能未能确认。 | 未确认 | — |
| [0x2127fc](0x2127fc.c) | \`ENGINE\_unregister\_digests\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x21280c](0x21280c.c) | \`ENGINE\_register\_digests\` | 功能未能确认；通过 e + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x21287c](0x21287c.c) | \`ENGINE\_register\_all\_digests\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x2128b4](0x2128b4.c) | \`ENGINE\_set\_default\_digests\` | 功能未能确认；通过 e + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x212924](0x212924.c) | \`ENGINE\_get\_digest\_engine\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | — |
| [0x212934](0x212934.c) | \`ENGINE\_get\_digests\` | 功能未能确认。 | 未确认 | — |
| [0x21293c](0x21293c.c) | \`ENGINE\_get\_digest\` | 功能未能确认；可见对 ENGINE\_get\_digests、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2129a8](0x2129a8.c) | \`ENGINE\_set\_digests\` | 功能未能确认。 | 未确认 | — |
| [0x2129c0](0x2129c0.c) | \`ENGINE\_unregister\_DSA\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x2129d0](0x2129d0.c) | \`ENGINE\_register\_DSA\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212a08](0x212a08.c) | \`ENGINE\_register\_all\_DSA\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x212a40](0x212a40.c) | \`ENGINE\_set\_default\_DSA\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212a78](0x212a78.c) | \`ENGINE\_get\_default\_DSA\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | 调用约定未知 |
| [0x212a88](0x212a88.c) | \`ENGINE\_get\_DSA\` | 功能未能确认。 | 未确认 | — |
| [0x212a90](0x212a90.c) | \`ENGINE\_set\_DSA\` | 功能未能确认。 | 未确认 | — |
| [0x212aa8](0x212aa8.c) | \`ENGINE\_unregister\_EC\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x212ab8](0x212ab8.c) | \`ENGINE\_register\_EC\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212af0](0x212af0.c) | \`ENGINE\_register\_all\_EC\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | — |
| [0x212b28](0x212b28.c) | \`ENGINE\_set\_default\_EC\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212b60](0x212b60.c) | \`ENGINE\_get\_default\_EC\` | 将调用转交给 FUN\_00211f38。 | 已注释 | — |
| [0x212b70](0x212b70.c) | \`ENGINE\_get\_EC\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x212b78](0x212b78.c) | \`ENGINE\_set\_EC\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x212b90](0x212b90.c) | \`ENGINE\_unregister\_pkey\_meths\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x212ba0](0x212ba0.c) | \`ENGINE\_register\_pkey\_meths\` | 功能未能确认；通过 e + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x212c10](0x212c10.c) | \`ENGINE\_register\_all\_pkey\_meths\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x212c48](0x212c48.c) | \`ENGINE\_set\_default\_pkey\_meths\` | 功能未能确认；通过 e + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x212cb8](0x212cb8.c) | \`ENGINE\_get\_pkey\_meth\_engine\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | — |
| [0x212cc8](0x212cc8.c) | \`ENGINE\_get\_pkey\_meths\` | 功能未能确认。 | 未确认 | — |
| [0x212cd0](0x212cd0.c) | \`ENGINE\_get\_pkey\_meth\` | 功能未能确认；可见对 ENGINE\_get\_pkey\_meths、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x212d3c](0x212d3c.c) | \`ENGINE\_set\_pkey\_meths\` | 功能未能确认。 | 未确认 | — |
| [0x212d48](0x212d48.c) | \`FUN\_00212d48\` | 功能未能确认；可见对 EVP\_PKEY\_meth\_free 的调用。 | 未确认 | — |
| [0x212dd8](0x212dd8.c) | \`ENGINE\_unregister\_RAND\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x212de8](0x212de8.c) | \`ENGINE\_register\_RAND\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212e20](0x212e20.c) | \`ENGINE\_register\_all\_RAND\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x212e58](0x212e58.c) | \`ENGINE\_set\_default\_RAND\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212e90](0x212e90.c) | \`ENGINE\_get\_default\_RAND\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | 调用约定未知 |
| [0x212ea0](0x212ea0.c) | \`ENGINE\_get\_RAND\` | 功能未能确认。 | 未确认 | — |
| [0x212ea8](0x212ea8.c) | \`ENGINE\_set\_RAND\` | 功能未能确认。 | 未确认 | — |
| [0x212ec0](0x212ec0.c) | \`ENGINE\_unregister\_RSA\` | 将调用转交给 FUN\_00211e8c。 | 已注释 | — |
| [0x212ed0](0x212ed0.c) | \`ENGINE\_register\_RSA\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212f08](0x212f08.c) | \`ENGINE\_register\_all\_RSA\` | 功能未能确认；可见对 ENGINE\_get\_first、ENGINE\_get\_next 的调用。 | 未确认 | 调用约定未知 |
| [0x212f40](0x212f40.c) | \`ENGINE\_set\_default\_RSA\` | 功能未能确认；函数体调用了 FUN\_00211cb4。 | 未确认 | — |
| [0x212f78](0x212f78.c) | \`ENGINE\_get\_default\_RSA\` | 功能未能确认；函数体调用了 FUN\_00211f38。 | 未确认 | 调用约定未知 |
| [0x212f88](0x212f88.c) | \`ENGINE\_get\_RSA\` | 功能未能确认。 | 未确认 | — |
| [0x212f90](0x212f90.c) | \`ENGINE\_set\_RSA\` | 功能未能确认。 | 未确认 | — |
| [0x212fe8](0x212fe8.c) | \`FUN\_00212fe8\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_lock\_new 的调用。 | 未确认 | — |
| [0x213064](0x213064.c) | \`FUN\_00213064\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_insert 的调用。 | 未确认 | — |
| [0x2130c0](0x2130c0.c) | \`FUN\_002130c0\` | 功能未能确认；可见对 CRYPTO\_THREAD\_read\_lock、OPENSSL\_LH\_retrieve 的调用。 | 未确认 | — |
| [0x213110](0x213110.c) | \`FUN\_00213110\` | 功能未能确认；可见对 CRYPTO\_THREAD\_init\_local 的调用。 | 未确认 | — |
| [0x213148](0x213148.c) | \`FUN\_00213148\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x2131cc](0x2131cc.c) | \`FUN\_002131cc\` | 功能未能确认；可见对 CRYPTO\_THREAD\_cleanup\_local、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x213218](0x213218.c) | \`ERR\_load\_ERR\_strings\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | 调用约定未知 |
| [0x213354](0x213354.c) | \`ERR\_load\_strings\` | 功能未能确认；可见对 ERR\_load\_ERR\_strings 的调用。 | 未确认 | — |
| [0x2133a4](0x2133a4.c) | \`ERR\_load\_strings\_const\` | 功能未能确认；可见对 ERR\_load\_ERR\_strings 的调用。 | 未确认 | — |
| [0x2133d4](0x2133d4.c) | \`ERR\_unload\_strings\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x21344c](0x21344c.c) | \`err\_free\_strings\_int\` | 将调用转交给 CRYPTO\_THREAD\_run\_once。 | 已注释 | — |
| [0x213464](0x213464.c) | \`ERR\_lib\_error\_string\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x2134c4](0x2134c4.c) | \`ERR\_func\_error\_string\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x213524](0x213524.c) | \`ERR\_reason\_error\_string\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x2135a0](0x2135a0.c) | \`ERR\_error\_string\_n\` | 功能未能确认；可见对 ERR\_lib\_error\_string、BIO\_snprintf 的调用。 | 未确认 | — |
| [0x2136d4](0x2136d4.c) | \`ERR\_error\_string\` | 功能未能确认；可见对 ERR\_error\_string\_n 的调用。 | 未确认 | — |
| [0x213714](0x213714.c) | \`FUN\_00213714\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local 的调用。 | 未确认 | — |
| [0x213764](0x213764.c) | \`ERR\_remove\_thread\_state\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x213768](0x213768.c) | \`ERR\_remove\_state\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21376c](0x21376c.c) | \`ERR\_get\_state\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | 调用约定未知 |
| [0x213874](0x213874.c) | \`ERR\_put\_error\` | 功能未能确认；可见对 ERR\_get\_state、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x213960](0x213960.c) | \`ERR\_clear\_error\` | 功能未能确认；可见对 ERR\_get\_state、CRYPTO\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x2139f0](0x2139f0.c) | \`FUN\_002139f0\` | 功能未能确认；可见对 ERR\_get\_state、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x213b6c](0x213b6c.c) | \`ERR\_get\_error\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x213b88](0x213b88.c) | \`ERR\_get\_error\_line\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | — |
| [0x213ba4](0x213ba4.c) | \`ERR\_get\_error\_line\_data\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | — |
| [0x213bc0](0x213bc0.c) | \`ERR\_peek\_error\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x213bdc](0x213bdc.c) | \`ERR\_peek\_error\_line\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | — |
| [0x213bf8](0x213bf8.c) | \`ERR\_peek\_error\_line\_data\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | — |
| [0x213c14](0x213c14.c) | \`ERR\_peek\_last\_error\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x213c30](0x213c30.c) | \`ERR\_peek\_last\_error\_line\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | — |
| [0x213c4c](0x213c4c.c) | \`ERR\_peek\_last\_error\_line\_data\` | 调用 FUN\_002139f0 并返回其结果。 | 已注释 | — |
| [0x213c68](0x213c68.c) | \`FUN\_00213c68\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x213d0c](0x213d0c.c) | \`ERR\_get\_next\_error\_library\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | 调用约定未知 |
| [0x213d7c](0x213d7c.c) | \`ERR\_set\_error\_data\` | 功能未能确认；可见对 ERR\_get\_state、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x213dec](0x213dec.c) | \`ERR\_add\_error\_vdata\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_set\_error\_data 的调用。 | 未确认 | — |
| [0x213f68](0x213f68.c) | \`ERR\_add\_error\_data\` | 功能未能确认；可见对 ERR\_add\_error\_vdata 的调用。 | 未确认 | — |
| [0x213fe0](0x213fe0.c) | \`ERR\_set\_mark\` | 功能未能确认；可见对 ERR\_get\_state 的调用。 | 未确认 | 调用约定未知 |
| [0x214024](0x214024.c) | \`ERR\_pop\_to\_mark\` | 功能未能确认；可见对 ERR\_get\_state、CRYPTO\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x2140fc](0x2140fc.c) | \`ERR\_clear\_last\_mark\` | 功能未能确认；可见对 ERR\_get\_state 的调用。 | 未确认 | — |
| [0x21415c](0x21415c.c) | \`FUN\_0021415c\` | 功能未能确认；可见对 ERR\_load\_ERR\_strings、ERR\_load\_BN\_strings 的调用。 | 未确认 | — |
| [0x21427c](0x21427c.c) | \`ERR\_print\_errors\_cb\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_current\_id、ERR\_get\_error\_line\_data 的调用。 | 未确认 | — |
| [0x214364](0x214364.c) | \`ERR\_print\_errors\` | 将调用转交给 ERR\_print\_errors\_cb。 | 已注释 | — |
| [0x214374](0x214374.c) | \`ERR\_print\_errors\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_print\_errors\_cb 的调用。 | 未确认 | — |
| [0x2143bc](0x2143bc.c) | \`FUN\_002143bc\` | 功能未能确认；可见对 BIO\_next、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x2143f8](0x2143f8.c) | \`FUN\_002143f8\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x2147ec](0x2147ec.c) | \`FUN\_002147ec\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x214a2c](0x214a2c.c) | \`FUN\_00214a2c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x214a7c](0x214a7c.c) | \`FUN\_00214a7c\` | 功能未能确认；可见对 BIO\_get\_data、EVP\_ENCODE\_CTX\_free 的调用。 | 未确认 | — |
| [0x214ad4](0x214ad4.c) | \`FUN\_00214ad4\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x214b7c](0x214b7c.c) | \`FUN\_00214b7c\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x214fe4](0x214fe4.c) | \`BIO\_f\_base64\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00306ee0 的值。 | 已注释 | 调用约定未知 |
| [0x214ff0](0x214ff0.c) | \`FUN\_00214ff0\` | 功能未能确认；可见对 BIO\_next、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x21502c](0x21502c.c) | \`FUN\_0021502c\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x2151d4](0x2151d4.c) | \`FUN\_002151d4\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x215438](0x215438.c) | \`FUN\_00215438\` | 功能未能确认；可见对 BIO\_get\_data、EVP\_CIPHER\_CTX\_free 的调用。 | 未确认 | — |
| [0x215494](0x215494.c) | \`FUN\_00215494\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x215548](0x215548.c) | \`FUN\_00215548\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x215800](0x215800.c) | \`BIO\_f\_cipher\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00306f40 的值。 | 已注释 | 调用约定未知 |
| [0x21580c](0x21580c.c) | \`BIO\_set\_cipher\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_get\_callback 的调用。 | 未确认 | — |
| [0x2158f0](0x2158f0.c) | \`FUN\_002158f0\` | 功能未能确认；可见对 BIO\_next、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x21592c](0x21592c.c) | \`FUN\_0021592c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、BIO\_set\_init 的调用。 | 未确认 | — |
| [0x215978](0x215978.c) | \`FUN\_00215978\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x215b14](0x215b14.c) | \`FUN\_00215b14\` | 功能未能确认；可见对 BIO\_get\_data、EVP\_DigestFinal\_ex 的调用。 | 未确认 | — |
| [0x215b68](0x215b68.c) | \`FUN\_00215b68\` | 功能未能确认；可见对 BIO\_get\_data、EVP\_MD\_CTX\_free 的调用。 | 未确认 | — |
| [0x215bb4](0x215bb4.c) | \`FUN\_00215bb4\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x215c64](0x215c64.c) | \`FUN\_00215c64\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x215d34](0x215d34.c) | \`BIO\_f\_md\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00306fa0 的值。 | 已注释 | 调用约定未知 |
| [0x215d40](0x215d40.c) | \`FUN\_00215d40\` | 功能未能确认；可见对 BIO\_next、BIO\_callback\_ctrl 的调用。 | 未确认 | — |
| [0x215d7c](0x215d7c.c) | \`FUN\_00215d7c\` | 功能未能确认；可见对 BIO\_get\_data、EVP\_MD\_CTX\_md 的调用。 | 未确认 | — |
| [0x215e34](0x215e34.c) | \`FUN\_00215e34\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x216010](0x216010.c) | \`FUN\_00216010\` | 功能未能确认；可见对 BIO\_get\_data、EVP\_MD\_CTX\_free 的调用。 | 未确认 | — |
| [0x21607c](0x21607c.c) | \`FUN\_0021607c\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x216128](0x216128.c) | \`FUN\_00216128\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x21641c](0x21641c.c) | \`FUN\_0021641c\` | 功能未能确认；可见对 BIO\_get\_data、BIO\_next 的调用。 | 未确认 | — |
| [0x2167cc](0x2167cc.c) | \`BIO\_f\_reliable\` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_00307000 的值。 | 已注释 | 调用约定未知 |
| [0x2167d8](0x2167d8.c) | \`FUN\_002167d8\` | 功能未能确认；可见对 EVP\_des\_cfb64、EVP\_add\_cipher 的调用。 | 未确认 | — |
| [0x2170ec](0x2170ec.c) | \`FUN\_002170ec\` | 功能未能确认；可见对 EVP\_md4、EVP\_add\_digest 的调用。 | 未确认 | — |
| [0x217228](0x217228.c) | \`EVP\_CIPHER\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x217274](0x217274.c) | \`EVP\_CIPHER\_meth\_dup\` | 功能未能确认；可见对 EVP\_CIPHER\_meth\_new、memcpy 的调用。 | 未确认 | — |
| [0x2172b4](0x2172b4.c) | \`EVP\_CIPHER\_meth\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x2172c4](0x2172c4.c) | \`EVP\_CIPHER\_meth\_set\_iv\_length\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x2172d0](0x2172d0.c) | \`EVP\_CIPHER\_meth\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x2172dc](0x2172dc.c) | \`EVP\_CIPHER\_meth\_set\_impl\_ctx\_size\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x2172e8](0x2172e8.c) | \`EVP\_CIPHER\_meth\_set\_init\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x2172f4](0x2172f4.c) | \`EVP\_CIPHER\_meth\_set\_do\_cipher\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x217300](0x217300.c) | \`EVP\_CIPHER\_meth\_set\_cleanup\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x21730c](0x21730c.c) | \`EVP\_CIPHER\_meth\_set\_set\_asn1\_params\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x217318](0x217318.c) | \`EVP\_CIPHER\_meth\_set\_get\_asn1\_params\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x217324](0x217324.c) | \`EVP\_CIPHER\_meth\_set\_ctrl\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x217330](0x217330.c) | \`EVP\_CIPHER\_meth\_get\_init\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x217338](0x217338.c) | \`EVP\_CIPHER\_meth\_get\_do\_cipher\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x217340](0x217340.c) | \`EVP\_CIPHER\_meth\_get\_cleanup\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x217348](0x217348.c) | \`EVP\_CIPHER\_meth\_get\_set\_asn1\_params\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x217350](0x217350.c) | \`EVP\_CIPHER\_meth\_get\_get\_asn1\_params\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x217358](0x217358.c) | \`EVP\_CIPHER\_meth\_get\_ctrl\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x217360](0x217360.c) | \`EVP\_MD\_CTX\_reset\` | 功能未能确认；可见对 EVP\_MD\_CTX\_test\_flags、CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x217428](0x217428.c) | \`EVP\_MD\_CTX\_new\` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x21743c](0x21743c.c) | \`EVP\_MD\_CTX\_free\` | 功能未能确认；可见对 EVP\_MD\_CTX\_reset、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x21746c](0x21746c.c) | \`EVP\_DigestInit\_ex\` | 功能未能确认；可见对 EVP\_MD\_CTX\_clear\_flags、ENGINE\_finish 的调用。 | 未确认 | 类型传播不收敛、跳转表未恢复、间接跳转当调用 |
| [0x217668](0x217668.c) | \`EVP\_DigestInit\` | 功能未能确认；可见对 EVP\_MD\_CTX\_reset、EVP\_DigestInit\_ex 的调用。 | 未确认 | — |
| [0x217698](0x217698.c) | \`EVP\_DigestUpdate\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2176a0](0x2176a0.c) | \`EVP\_DigestFinal\_ex\` | 功能未能确认；可见对 OPENSSL\_die、EVP\_MD\_CTX\_set\_flags 的调用。 | 未确认 | — |
| [0x21773c](0x21773c.c) | \`EVP\_DigestFinal\` | 功能未能确认；可见对 EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_reset 的调用。 | 未确认 | — |
| [0x21776c](0x21776c.c) | \`EVP\_DigestFinalXOF\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_MD\_CTX\_set\_flags 的调用。 | 未确认 | — |
| [0x217828](0x217828.c) | \`EVP\_MD\_CTX\_copy\_ex\` | 功能未能确认；可见对 ERR\_put\_error、ENGINE\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2179c0](0x2179c0.c) | \`EVP\_MD\_CTX\_copy\` | 功能未能确认；可见对 EVP\_MD\_CTX\_reset、EVP\_MD\_CTX\_copy\_ex 的调用。 | 未确认 | — |
| [0x2179ec](0x2179ec.c) | \`EVP\_Digest\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_set\_flags 的调用。 | 未确认 | — |
| [0x217aa4](0x217aa4.c) | \`EVP\_MD\_CTX\_ctrl\` | 功能未能确认；可见返回表达式 0 &lt; iVar1。 | 未确认 | — |
| [0x217ad8](0x217ad8.c) | \`FUN\_00217ad8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x217b68](0x217b68.c) | \`FUN\_00217b68\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x217c44](0x217c44.c) | \`FUN\_00217c44\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x217e50](0x217e50.c) | \`FUN\_00217e50\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_cipher 的调用。 | 未确认 | — |
| [0x21802c](0x21802c.c) | \`FUN\_0021802c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_block\_size、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x2180ac](0x2180ac.c) | \`FUN\_002180ac\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num 的调用。 | 未确认 | — |
| [0x218134](0x218134.c) | \`FUN\_00218134\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num 的调用。 | 未确认 | — |
| [0x2181d4](0x2181d4.c) | \`FUN\_002181d4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_test\_flags 的调用。 | 未确认 | — |
| [0x21836c](0x21836c.c) | \`FUN\_0021836c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num 的调用。 | 未确认 | — |
| [0x21840c](0x21840c.c) | \`FUN\_0021840c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x2184f0](0x2184f0.c) | \`FUN\_002184f0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x21888c](0x21888c.c) | \`FUN\_0021888c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x2188fc](0x2188fc.c) | \`FUN\_002188fc\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、CRYPTO\_gcm128\_aad 的调用。 | 未确认 | — |
| [0x218b34](0x218b34.c) | \`FUN\_00218b34\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、memcpy 的调用。 | 未确认 | — |
| [0x218c68](0x218c68.c) | \`FUN\_00218c68\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x218f44](0x218f44.c) | \`FUN\_00218f44\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x2192a8](0x2192a8.c) | \`FUN\_002192a8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x2193c4](0x2193c4.c) | \`FUN\_002193c4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x219490](0x219490.c) | \`FUN\_00219490\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_length 的调用。 | 未确认 | — |
| [0x219770](0x219770.c) | \`FUN\_00219770\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、CRYPTO\_ocb128\_cleanup 的调用。 | 未确认 | — |
| [0x219790](0x219790.c) | \`FUN\_00219790\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x219a4c](0x219a4c.c) | \`FUN\_00219a4c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、memcpy 的调用。 | 未确认 | — |
| [0x219c20](0x219c20.c) | \`EVP\_aes\_128\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ece78 的值。 | 已注释 | 调用约定未知 |
| [0x219c2c](0x219c2c.c) | \`EVP\_aes\_128\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eced0 的值。 | 已注释 | 调用约定未知 |
| [0x219c3c](0x219c3c.c) | \`EVP\_aes\_128\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ecf28 的值。 | 已注释 | 调用约定未知 |
| [0x219c4c](0x219c4c.c) | \`EVP\_aes\_128\_cfb128\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ecf80 的值。 | 已注释 | 调用约定未知 |
| [0x219c5c](0x219c5c.c) | \`EVP\_aes\_128\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ecfd8 的值。 | 已注释 | 调用约定未知 |
| [0x219c6c](0x219c6c.c) | \`EVP\_aes\_128\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed030 的值。 | 已注释 | 调用约定未知 |
| [0x219c7c](0x219c7c.c) | \`EVP\_aes\_128\_ctr\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed088 的值。 | 已注释 | 调用约定未知 |
| [0x219c8c](0x219c8c.c) | \`EVP\_aes\_192\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed0e0 的值。 | 已注释 | 调用约定未知 |
| [0x219c9c](0x219c9c.c) | \`EVP\_aes\_192\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed138 的值。 | 已注释 | 调用约定未知 |
| [0x219cac](0x219cac.c) | \`EVP\_aes\_192\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed190 的值。 | 已注释 | 调用约定未知 |
| [0x219cbc](0x219cbc.c) | \`EVP\_aes\_192\_cfb128\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed1e8 的值。 | 已注释 | 调用约定未知 |
| [0x219ccc](0x219ccc.c) | \`EVP\_aes\_192\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed240 的值。 | 已注释 | 调用约定未知 |
| [0x219cdc](0x219cdc.c) | \`EVP\_aes\_192\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed298 的值。 | 已注释 | 调用约定未知 |
| [0x219cec](0x219cec.c) | \`EVP\_aes\_192\_ctr\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed2f0 的值。 | 已注释 | 调用约定未知 |
| [0x219cfc](0x219cfc.c) | \`EVP\_aes\_256\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed348 的值。 | 已注释 | 调用约定未知 |
| [0x219d0c](0x219d0c.c) | \`EVP\_aes\_256\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed3a0 的值。 | 已注释 | 调用约定未知 |
| [0x219d1c](0x219d1c.c) | \`EVP\_aes\_256\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed3f8 的值。 | 已注释 | 调用约定未知 |
| [0x219d2c](0x219d2c.c) | \`EVP\_aes\_256\_cfb128\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed450 的值。 | 已注释 | 调用约定未知 |
| [0x219d3c](0x219d3c.c) | \`EVP\_aes\_256\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed4a8 的值。 | 已注释 | 调用约定未知 |
| [0x219d4c](0x219d4c.c) | \`EVP\_aes\_256\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed500 的值。 | 已注释 | 调用约定未知 |
| [0x219d5c](0x219d5c.c) | \`EVP\_aes\_256\_ctr\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed558 的值。 | 已注释 | 调用约定未知 |
| [0x219d6c](0x219d6c.c) | \`EVP\_aes\_128\_gcm\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed5b0 的值。 | 已注释 | 调用约定未知 |
| [0x219d7c](0x219d7c.c) | \`EVP\_aes\_192\_gcm\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed608 的值。 | 已注释 | 调用约定未知 |
| [0x219d8c](0x219d8c.c) | \`EVP\_aes\_256\_gcm\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed660 的值。 | 已注释 | 调用约定未知 |
| [0x219d9c](0x219d9c.c) | \`EVP\_aes\_128\_xts\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed6b8 的值。 | 已注释 | 调用约定未知 |
| [0x219dac](0x219dac.c) | \`EVP\_aes\_256\_xts\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed710 的值。 | 已注释 | 调用约定未知 |
| [0x219dbc](0x219dbc.c) | \`EVP\_aes\_128\_ccm\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed768 的值。 | 已注释 | 调用约定未知 |
| [0x219dcc](0x219dcc.c) | \`EVP\_aes\_192\_ccm\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed7c0 的值。 | 已注释 | 调用约定未知 |
| [0x219ddc](0x219ddc.c) | \`EVP\_aes\_256\_ccm\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ed818 的值。 | 已注释 | 调用约定未知 |
| [0x219dec](0x219dec.c) | \`EVP\_aes\_128\_wrap\` | 返回表达式 &amp;DAT\_002ed870 的值。 | 已注释 | — |
| [0x219dfc](0x219dfc.c) | \`EVP\_aes\_192\_wrap\` | 返回表达式 &amp;DAT\_002ed8c8 的值。 | 已注释 | — |
| [0x219e0c](0x219e0c.c) | \`EVP\_aes\_256\_wrap\` | 返回表达式 &amp;DAT\_002ed920 的值。 | 已注释 | — |
| [0x219e1c](0x219e1c.c) | \`EVP\_aes\_128\_wrap\_pad\` | 返回表达式 &amp;DAT\_002ed978 的值。 | 已注释 | — |
| [0x219e2c](0x219e2c.c) | \`EVP\_aes\_192\_wrap\_pad\` | 返回表达式 &amp;DAT\_002ed9d0 的值。 | 已注释 | — |
| [0x219e3c](0x219e3c.c) | \`EVP\_aes\_256\_wrap\_pad\` | 返回表达式 &amp;DAT\_002eda28 的值。 | 已注释 | — |
| [0x219e4c](0x219e4c.c) | \`EVP\_aes\_128\_ocb\` | 返回表达式 &amp;DAT\_002eda80 的值。 | 已注释 | — |
| [0x219e5c](0x219e5c.c) | \`EVP\_aes\_192\_ocb\` | 返回表达式 &amp;DAT\_002edad8 的值。 | 已注释 | — |
| [0x219e6c](0x219e6c.c) | \`EVP\_aes\_256\_ocb\` | 返回表达式 &amp;DAT\_002edb30 的值。 | 已注释 | — |
| [0x219e7c](0x219e7c.c) | \`EVP\_aes\_128\_cbc\_hmac\_sha1\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x219e84](0x219e84.c) | \`EVP\_aes\_256\_cbc\_hmac\_sha1\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x219e8c](0x219e8c.c) | \`EVP\_aes\_128\_cbc\_hmac\_sha256\` | 直接返回常量 0。 | 已注释 | — |
| [0x219e94](0x219e94.c) | \`EVP\_aes\_256\_cbc\_hmac\_sha256\` | 直接返回常量 0。 | 已注释 | — |
| [0x219e9c](0x219e9c.c) | \`FUN\_00219e9c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x219f30](0x219f30.c) | \`FUN\_00219f30\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags 的调用。 | 未确认 | — |
| [0x219ff4](0x219ff4.c) | \`FUN\_00219ff4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21a0e4](0x21a0e4.c) | \`FUN\_0021a0e4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_test\_flags 的调用。 | 未确认 | — |
| [0x21a1ec](0x21a1ec.c) | \`FUN\_0021a1ec\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21a2dc](0x21a2dc.c) | \`FUN\_0021a2dc\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21a380](0x21a380.c) | \`FUN\_0021a380\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_length 的调用。 | 未确认 | — |
| [0x21a780](0x21a780.c) | \`FUN\_0021a780\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、CRYPTO\_gcm128\_aad 的调用。 | 未确认 | — |
| [0x21a9b0](0x21a9b0.c) | \`FUN\_0021a9b0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、memcpy 的调用。 | 未确认 | — |
| [0x21acc4](0x21acc4.c) | \`FUN\_0021acc4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x21b02c](0x21b02c.c) | \`FUN\_0021b02c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21b110](0x21b110.c) | \`FUN\_0021b110\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21b25c](0x21b25c.c) | \`FUN\_0021b25c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21b3a8](0x21b3a8.c) | \`EVP\_aria\_128\_cbc\` | 返回表达式 &amp;DAT\_00307060 的值。 | 已注释 | — |
| [0x21b3b4](0x21b3b4.c) | \`EVP\_aria\_128\_cfb128\` | 返回表达式 &amp;DAT\_003070b8 的值。 | 已注释 | — |
| [0x21b3c4](0x21b3c4.c) | \`EVP\_aria\_128\_ofb\` | 返回表达式 &amp;DAT\_00307110 的值。 | 已注释 | — |
| [0x21b3d4](0x21b3d4.c) | \`EVP\_aria\_128\_ecb\` | 返回表达式 &amp;DAT\_00307168 的值。 | 已注释 | — |
| [0x21b3e4](0x21b3e4.c) | \`EVP\_aria\_192\_cbc\` | 返回表达式 &amp;DAT\_003071c0 的值。 | 已注释 | — |
| [0x21b3f4](0x21b3f4.c) | \`EVP\_aria\_192\_cfb128\` | 返回表达式 &amp;DAT\_00307218 的值。 | 已注释 | — |
| [0x21b404](0x21b404.c) | \`EVP\_aria\_192\_ofb\` | 返回表达式 &amp;DAT\_00307270 的值。 | 已注释 | — |
| [0x21b414](0x21b414.c) | \`EVP\_aria\_192\_ecb\` | 返回表达式 &amp;DAT\_003072c8 的值。 | 已注释 | — |
| [0x21b424](0x21b424.c) | \`EVP\_aria\_256\_cbc\` | 返回表达式 &amp;DAT\_00307320 的值。 | 已注释 | — |
| [0x21b434](0x21b434.c) | \`EVP\_aria\_256\_cfb128\` | 返回表达式 &amp;DAT\_00307378 的值。 | 已注释 | — |
| [0x21b444](0x21b444.c) | \`EVP\_aria\_256\_ofb\` | 返回表达式 &amp;DAT\_003073d0 的值。 | 已注释 | — |
| [0x21b454](0x21b454.c) | \`EVP\_aria\_256\_ecb\` | 返回表达式 &amp;DAT\_00307428 的值。 | 已注释 | — |
| [0x21b464](0x21b464.c) | \`EVP\_aria\_128\_cfb1\` | 返回表达式 &amp;DAT\_002edb88 的值。 | 已注释 | — |
| [0x21b470](0x21b470.c) | \`EVP\_aria\_192\_cfb1\` | 返回表达式 &amp;DAT\_002edbe0 的值。 | 已注释 | — |
| [0x21b480](0x21b480.c) | \`EVP\_aria\_256\_cfb1\` | 返回表达式 &amp;DAT\_002edc38 的值。 | 已注释 | — |
| [0x21b490](0x21b490.c) | \`EVP\_aria\_128\_cfb8\` | 返回表达式 &amp;DAT\_002edc90 的值。 | 已注释 | — |
| [0x21b4a0](0x21b4a0.c) | \`EVP\_aria\_192\_cfb8\` | 返回表达式 &amp;DAT\_002edce8 的值。 | 已注释 | — |
| [0x21b4b0](0x21b4b0.c) | \`EVP\_aria\_256\_cfb8\` | 返回表达式 &amp;DAT\_002edd40 的值。 | 已注释 | — |
| [0x21b4c0](0x21b4c0.c) | \`EVP\_aria\_128\_ctr\` | 返回表达式 &amp;DAT\_002edd98 的值。 | 已注释 | — |
| [0x21b4d0](0x21b4d0.c) | \`EVP\_aria\_192\_ctr\` | 返回表达式 &amp;DAT\_002eddf0 的值。 | 已注释 | — |
| [0x21b4e0](0x21b4e0.c) | \`EVP\_aria\_256\_ctr\` | 返回表达式 &amp;DAT\_002ede48 的值。 | 已注释 | — |
| [0x21b4f0](0x21b4f0.c) | \`EVP\_aria\_128\_gcm\` | 返回表达式 &amp;DAT\_002edea0 的值。 | 已注释 | — |
| [0x21b500](0x21b500.c) | \`EVP\_aria\_192\_gcm\` | 返回表达式 &amp;DAT\_002edef8 的值。 | 已注释 | — |
| [0x21b510](0x21b510.c) | \`EVP\_aria\_256\_gcm\` | 返回表达式 &amp;DAT\_002edf50 的值。 | 已注释 | — |
| [0x21b520](0x21b520.c) | \`EVP\_aria\_128\_ccm\` | 返回表达式 &amp;DAT\_002edfa8 的值。 | 已注释 | — |
| [0x21b530](0x21b530.c) | \`EVP\_aria\_192\_ccm\` | 返回表达式 &amp;DAT\_002ee000 的值。 | 已注释 | — |
| [0x21b540](0x21b540.c) | \`EVP\_aria\_256\_ccm\` | 返回表达式 &amp;DAT\_002ee058 的值。 | 已注释 | — |
| [0x21b550](0x21b550.c) | \`FUN\_0021b550\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21b65c](0x21b65c.c) | \`FUN\_0021b65c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21b6a8](0x21b6a8.c) | \`FUN\_0021b6a8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21b77c](0x21b77c.c) | \`FUN\_0021b77c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21b8a8](0x21b8a8.c) | \`FUN\_0021b8a8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21b938](0x21b938.c) | \`EVP\_bf\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307480 的值。 | 已注释 | 调用约定未知 |
| [0x21b944](0x21b944.c) | \`EVP\_bf\_cfb64\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_003074d8 的值。 | 已注释 | 调用约定未知 |
| [0x21b954](0x21b954.c) | \`EVP\_bf\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307530 的值。 | 已注释 | 调用约定未知 |
| [0x21b964](0x21b964.c) | \`EVP\_bf\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307588 的值。 | 已注释 | 调用约定未知 |
| [0x21b974](0x21b974.c) | \`FUN\_0021b974\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x21ba50](0x21ba50.c) | \`FUN\_0021ba50\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_block\_size、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21bad0](0x21bad0.c) | \`FUN\_0021bad0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num 的调用。 | 未确认 | — |
| [0x21bb58](0x21bb58.c) | \`FUN\_0021bb58\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num 的调用。 | 未确认 | — |
| [0x21bbf8](0x21bbf8.c) | \`FUN\_0021bbf8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_test\_flags 的调用。 | 未确认 | — |
| [0x21bd90](0x21bd90.c) | \`FUN\_0021bd90\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num 的调用。 | 未确认 | — |
| [0x21be30](0x21be30.c) | \`FUN\_0021be30\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21bf14](0x21bf14.c) | \`FUN\_0021bf14\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21bfdc](0x21bfdc.c) | \`EVP\_camellia\_128\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee0b0 的值。 | 已注释 | 调用约定未知 |
| [0x21bfe8](0x21bfe8.c) | \`EVP\_camellia\_128\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee108 的值。 | 已注释 | 调用约定未知 |
| [0x21bff8](0x21bff8.c) | \`EVP\_camellia\_128\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee160 的值。 | 已注释 | 调用约定未知 |
| [0x21c008](0x21c008.c) | \`EVP\_camellia\_128\_cfb128\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee1b8 的值。 | 已注释 | 调用约定未知 |
| [0x21c018](0x21c018.c) | \`EVP\_camellia\_128\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee210 的值。 | 已注释 | 调用约定未知 |
| [0x21c028](0x21c028.c) | \`EVP\_camellia\_128\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee268 的值。 | 已注释 | 调用约定未知 |
| [0x21c038](0x21c038.c) | \`EVP\_camellia\_128\_ctr\` | 返回表达式 &amp;DAT\_002ee2c0 的值。 | 已注释 | — |
| [0x21c048](0x21c048.c) | \`EVP\_camellia\_192\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee318 的值。 | 已注释 | 调用约定未知 |
| [0x21c058](0x21c058.c) | \`EVP\_camellia\_192\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee370 的值。 | 已注释 | 调用约定未知 |
| [0x21c068](0x21c068.c) | \`EVP\_camellia\_192\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee3c8 的值。 | 已注释 | 调用约定未知 |
| [0x21c078](0x21c078.c) | \`EVP\_camellia\_192\_cfb128\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee420 的值。 | 已注释 | 调用约定未知 |
| [0x21c088](0x21c088.c) | \`EVP\_camellia\_192\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee478 的值。 | 已注释 | 调用约定未知 |
| [0x21c098](0x21c098.c) | \`EVP\_camellia\_192\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee4d0 的值。 | 已注释 | 调用约定未知 |
| [0x21c0a8](0x21c0a8.c) | \`EVP\_camellia\_192\_ctr\` | 返回表达式 &amp;DAT\_002ee528 的值。 | 已注释 | — |
| [0x21c0b8](0x21c0b8.c) | \`EVP\_camellia\_256\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee580 的值。 | 已注释 | 调用约定未知 |
| [0x21c0c8](0x21c0c8.c) | \`EVP\_camellia\_256\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee5d8 的值。 | 已注释 | 调用约定未知 |
| [0x21c0d8](0x21c0d8.c) | \`EVP\_camellia\_256\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee630 的值。 | 已注释 | 调用约定未知 |
| [0x21c0e8](0x21c0e8.c) | \`EVP\_camellia\_256\_cfb128\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee688 的值。 | 已注释 | 调用约定未知 |
| [0x21c0f8](0x21c0f8.c) | \`EVP\_camellia\_256\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee6e0 的值。 | 已注释 | 调用约定未知 |
| [0x21c108](0x21c108.c) | \`EVP\_camellia\_256\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee738 的值。 | 已注释 | 调用约定未知 |
| [0x21c118](0x21c118.c) | \`EVP\_camellia\_256\_ctr\` | 返回表达式 &amp;DAT\_002ee790 的值。 | 已注释 | — |
| [0x21c128](0x21c128.c) | \`FUN\_0021c128\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21c234](0x21c234.c) | \`FUN\_0021c234\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21c280](0x21c280.c) | \`FUN\_0021c280\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21c354](0x21c354.c) | \`FUN\_0021c354\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21c480](0x21c480.c) | \`FUN\_0021c480\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21c510](0x21c510.c) | \`EVP\_cast5\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_003075e0 的值。 | 已注释 | 调用约定未知 |
| [0x21c51c](0x21c51c.c) | \`EVP\_cast5\_cfb64\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307638 的值。 | 已注释 | 调用约定未知 |
| [0x21c52c](0x21c52c.c) | \`EVP\_cast5\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307690 的值。 | 已注释 | 调用约定未知 |
| [0x21c53c](0x21c53c.c) | \`EVP\_cast5\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_003076e8 的值。 | 已注释 | 调用约定未知 |
| [0x21c54c](0x21c54c.c) | \`FUN\_0021c54c\` | 功能未能确认；可见将 0 写入 lVar3 偏移 0x70 处的操作。 | 未确认 | — |
| [0x21c5e0](0x21c5e0.c) | \`FUN\_0021c5e0\` | 功能未能确认；可见将 0 写入 lVar5 偏移 0x70 处的操作。 | 未确认 | — |
| [0x21c760](0x21c760.c) | \`FUN\_0021c760\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x21ca50](0x21ca50.c) | \`FUN\_0021ca50\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x21ca84](0x21ca84.c) | \`FUN\_0021ca84\` | 功能未能确认；可见对 OPENSSL\_cleanse、CRYPTO\_memcmp 的调用。 | 未确认 | — |
| [0x21cfc4](0x21cfc4.c) | \`EVP\_chacha20\` | 返回表达式 &amp;DAT\_002ee7e8 的值。 | 已注释 | — |
| [0x21cfd0](0x21cfd0.c) | \`EVP\_chacha20\_poly1305\` | 返回表达式 &amp;DAT\_0030de38 的值。 | 已注释 | — |
| [0x21d030](0x21d030.c) | \`FUN\_0021d030\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、DES\_set\_key\_unchecked 的调用。 | 未确认 | — |
| [0x21d070](0x21d070.c) | \`FUN\_0021d070\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21d1c0](0x21d1c0.c) | \`FUN\_0021d1c0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21d2ec](0x21d2ec.c) | \`FUN\_0021d2ec\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21d37c](0x21d37c.c) | \`FUN\_0021d37c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21d4ac](0x21d4ac.c) | \`FUN\_0021d4ac\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21d5c0](0x21d5c0.c) | \`FUN\_0021d5c0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21d700](0x21d700.c) | \`EVP\_des\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307740 的值。 | 已注释 | 调用约定未知 |
| [0x21d70c](0x21d70c.c) | \`EVP\_des\_cfb64\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307798 的值。 | 已注释 | 调用约定未知 |
| [0x21d71c](0x21d71c.c) | \`EVP\_des\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_003077f0 的值。 | 已注释 | 调用约定未知 |
| [0x21d72c](0x21d72c.c) | \`EVP\_des\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307848 的值。 | 已注释 | 调用约定未知 |
| [0x21d73c](0x21d73c.c) | \`EVP\_des\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_003078a0 的值。 | 已注释 | 调用约定未知 |
| [0x21d74c](0x21d74c.c) | \`EVP\_des\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_003078f8 的值。 | 已注释 | 调用约定未知 |
| [0x21d75c](0x21d75c.c) | \`FUN\_0021d75c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21d8a4](0x21d8a4.c) | \`FUN\_0021d8a4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、DES\_set\_key\_unchecked 的调用。 | 未确认 | — |
| [0x21d8f4](0x21d8f4.c) | \`FUN\_0021d8f4\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x21d948](0x21d948.c) | \`FUN\_0021d948\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21daec](0x21daec.c) | \`FUN\_0021daec\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21dc64](0x21dc64.c) | \`FUN\_0021dc64\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21dd1c](0x21dd1c.c) | \`FUN\_0021dd1c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_test\_flags、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21e044](0x21e044.c) | \`FUN\_0021e044\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x21e320](0x21e320.c) | \`EVP\_des\_ede\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee840 的值。 | 已注释 | 调用约定未知 |
| [0x21e32c](0x21e32c.c) | \`EVP\_des\_ede\_cfb64\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee898 的值。 | 已注释 | 调用约定未知 |
| [0x21e33c](0x21e33c.c) | \`EVP\_des\_ede\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee8f0 的值。 | 已注释 | 调用约定未知 |
| [0x21e34c](0x21e34c.c) | \`EVP\_des\_ede\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee948 的值。 | 已注释 | 调用约定未知 |
| [0x21e35c](0x21e35c.c) | \`EVP\_des\_ede3\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee9a0 的值。 | 已注释 | 调用约定未知 |
| [0x21e36c](0x21e36c.c) | \`EVP\_des\_ede3\_cfb64\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee9f8 的值。 | 已注释 | 调用约定未知 |
| [0x21e37c](0x21e37c.c) | \`EVP\_des\_ede3\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eea50 的值。 | 已注释 | 调用约定未知 |
| [0x21e38c](0x21e38c.c) | \`EVP\_des\_ede3\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eeaa8 的值。 | 已注释 | 调用约定未知 |
| [0x21e39c](0x21e39c.c) | \`EVP\_des\_ede3\_cfb1\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eeb00 的值。 | 已注释 | 调用约定未知 |
| [0x21e3ac](0x21e3ac.c) | \`EVP\_des\_ede3\_cfb8\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eeb58 的值。 | 已注释 | 调用约定未知 |
| [0x21e3bc](0x21e3bc.c) | \`EVP\_des\_ede\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ee948 的值。 | 已注释 | 调用约定未知 |
| [0x21e3cc](0x21e3cc.c) | \`EVP\_des\_ede3\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eeaa8 的值。 | 已注释 | 调用约定未知 |
| [0x21e3dc](0x21e3dc.c) | \`EVP\_des\_ede3\_wrap\` | 返回表达式 &amp;DAT\_002eebb0 的值。 | 已注释 | — |
| [0x21e3ec](0x21e3ec.c) | \`FUN\_0021e3ec\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21e4f8](0x21e4f8.c) | \`FUN\_0021e4f8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21e5cc](0x21e5cc.c) | \`FUN\_0021e5cc\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21e6f8](0x21e6f8.c) | \`FUN\_0021e6f8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21e770](0x21e770.c) | \`FUN\_0021e770\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags 的调用。 | 未确认 | — |
| [0x21e81c](0x21e81c.c) | \`EVP\_idea\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307950 的值。 | 已注释 | 调用约定未知 |
| [0x21e828](0x21e828.c) | \`EVP\_idea\_cfb64\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_003079a8 的值。 | 已注释 | 调用约定未知 |
| [0x21e838](0x21e838.c) | \`EVP\_idea\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307a00 的值。 | 已注释 | 调用约定未知 |
| [0x21e848](0x21e848.c) | \`EVP\_idea\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307a58 的值。 | 已注释 | 调用约定未知 |
| [0x21e894](0x21e894.c) | \`EVP\_enc\_null\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eec08 的值。 | 已注释 | 调用约定未知 |
| [0x21e8c8](0x21e8c8.c) | \`FUN\_0021e8c8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_iv\_length、OPENSSL\_die 的调用。 | 未确认 | — |
| [0x21e9f8](0x21e9f8.c) | \`FUN\_0021e9f8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21eb08](0x21eb08.c) | \`FUN\_0021eb08\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21eb64](0x21eb64.c) | \`FUN\_0021eb64\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21ec38](0x21ec38.c) | \`FUN\_0021ec38\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21ed68](0x21ed68.c) | \`FUN\_0021ed68\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21edf8](0x21edf8.c) | \`FUN\_0021edf8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21ee84](0x21ee84.c) | \`FUN\_0021ee84\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_ctrl、EVP\_CIPHER\_CTX\_iv\_length 的调用。 | 未确认 | — |
| [0x21ef30](0x21ef30.c) | \`EVP\_rc2\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eec60 的值。 | 已注释 | 调用约定未知 |
| [0x21ef3c](0x21ef3c.c) | \`EVP\_rc2\_cfb64\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eecb8 的值。 | 已注释 | 调用约定未知 |
| [0x21ef4c](0x21ef4c.c) | \`EVP\_rc2\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eed10 的值。 | 已注释 | 调用约定未知 |
| [0x21ef5c](0x21ef5c.c) | \`EVP\_rc2\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eed68 的值。 | 已注释 | 调用约定未知 |
| [0x21ef6c](0x21ef6c.c) | \`EVP\_rc2\_64\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eedc0 的值。 | 已注释 | 调用约定未知 |
| [0x21ef7c](0x21ef7c.c) | \`EVP\_rc2\_40\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eee18 的值。 | 已注释 | 调用约定未知 |
| [0x21ef8c](0x21ef8c.c) | \`FUN\_0021ef8c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、RC4 的调用。 | 未确认 | — |
| [0x21efd0](0x21efd0.c) | \`FUN\_0021efd0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21f01c](0x21f01c.c) | \`EVP\_rc4\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eee70 的值。 | 已注释 | 调用约定未知 |
| [0x21f028](0x21f028.c) | \`EVP\_rc4\_40\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eeec8 的值。 | 已注释 | 调用约定未知 |
| [0x21f038](0x21f038.c) | \`FUN\_0021f038\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x21f1d4](0x21f1d4.c) | \`FUN\_0021f1d4\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting 的调用。 | 未确认 | — |
| [0x21f38c](0x21f38c.c) | \`FUN\_0021f38c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length 的调用。 | 未确认 | — |
| [0x21f410](0x21f410.c) | \`EVP\_rc4\_hmac\_md5\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_0030de90 的值。 | 已注释 | 调用约定未知 |
| [0x21f41c](0x21f41c.c) | \`FUN\_0021f41c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21f528](0x21f528.c) | \`FUN\_0021f528\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、SEED\_set\_key 的调用。 | 未确认 | — |
| [0x21f558](0x21f558.c) | \`FUN\_0021f558\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21f62c](0x21f62c.c) | \`FUN\_0021f62c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21f758](0x21f758.c) | \`FUN\_0021f758\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21f7e8](0x21f7e8.c) | \`EVP\_seed\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eef20 的值。 | 已注释 | 调用约定未知 |
| [0x21f7f4](0x21f7f4.c) | \`EVP\_seed\_cfb128\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eef78 的值。 | 已注释 | 调用约定未知 |
| [0x21f804](0x21f804.c) | \`EVP\_seed\_ofb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002eefd0 的值。 | 已注释 | 调用约定未知 |
| [0x21f814](0x21f814.c) | \`EVP\_seed\_ecb\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_002ef028 的值。 | 已注释 | 调用约定未知 |
| [0x21f824](0x21f824.c) | \`FUN\_0021f824\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21f854](0x21f854.c) | \`FUN\_0021f854\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21f93c](0x21f93c.c) | \`FUN\_0021f93c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21f9e8](0x21f9e8.c) | \`FUN\_0021f9e8\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21fa8c](0x21fa8c.c) | \`FUN\_0021fa8c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data 的调用。 | 未确认 | — |
| [0x21fbd0](0x21fbd0.c) | \`FUN\_0021fbd0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21fd2c](0x21fd2c.c) | \`EVP\_sm4\_cbc\` | 返回表达式 &amp;DAT\_002ef080 的值。 | 已注释 | — |
| [0x21fd38](0x21fd38.c) | \`EVP\_sm4\_cfb128\` | 返回表达式 &amp;DAT\_002ef0d8 的值。 | 已注释 | — |
| [0x21fd48](0x21fd48.c) | \`EVP\_sm4\_ofb\` | 返回表达式 &amp;DAT\_002ef130 的值。 | 已注释 | — |
| [0x21fd58](0x21fd58.c) | \`EVP\_sm4\_ecb\` | 返回表达式 &amp;DAT\_002ef188 的值。 | 已注释 | — |
| [0x21fd68](0x21fd68.c) | \`EVP\_sm4\_ctr\` | 返回表达式 &amp;DAT\_002ef1e0 的值。 | 已注释 | — |
| [0x21fd78](0x21fd78.c) | \`FUN\_0021fd78\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst 的调用。 | 未确认 | — |
| [0x21fed0](0x21fed0.c) | \`FUN\_0021fed0\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_get\_cipher\_data、DES\_set\_key\_unchecked 的调用。 | 未确认 | — |
| [0x21ff24](0x21ff24.c) | \`EVP\_desx\_cbc\` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_00307ab0 的值。 | 已注释 | 调用约定未知 |
| [0x21ff30](0x21ff30.c) | \`FUN\_0021ff30\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x22001c](0x22001c.c) | \`FUN\_0022001c\` | 功能未能确认；检查 uVar3 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x220194](0x220194.c) | \`EVP\_ENCODE\_CTX\_new\` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x2201a8](0x2201a8.c) | \`EVP\_ENCODE\_CTX\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x2201b8](0x2201b8.c) | \`EVP\_ENCODE\_CTX\_copy\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x2201d4](0x2201d4.c) | \`EVP\_ENCODE\_CTX\_num\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2201dc](0x2201dc.c) | \`FUN\_002201dc\` | 将 param\_2 写入 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x2201e4](0x2201e4.c) | \`EVP\_EncodeInit\` | 功能未能确认。 | 未确认 | — |
| [0x2201f4](0x2201f4.c) | \`EVP\_EncodeUpdate\` | 功能未能确认；可见对 OPENSSL\_die、memcpy 的调用。 | 未确认 | — |
| [0x2203a8](0x2203a8.c) | \`EVP\_EncodeFinal\` | 功能未能确认；检查 extraout\_x8\[0x17\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x220400](0x220400.c) | \`EVP\_EncodeBlock\` | 将一块字节数据编码为 Base64 文本。 | 已注释 | — |
| [0x220414](0x220414.c) | \`EVP\_DecodeInit\` | 功能未能确认。 | 未确认 | — |
| [0x220420](0x220420.c) | \`EVP\_DecodeUpdate\` | 功能未能确认；检查 uVar6 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x22060c](0x22060c.c) | \`EVP\_DecodeBlock\` | 将一块 Base64 文本解码为字节数据。 | 已注释 | — |
| [0x220620](0x220620.c) | \`EVP\_DecodeFinal\` | 功能未能确认；函数体调用了 FUN\_0022001c。 | 未确认 | — |
| [0x22066c](0x22066c.c) | \`FUN\_0022066c\` | 功能未能确认；可见对 CONF\_imodule\_get\_value、NCONF\_get\_section 的调用。 | 未确认 | — |
| [0x2207bc](0x2207bc.c) | \`EVP\_add\_alg\_module\` | 将调用转交给 CONF\_module\_add。 | 已注释 | 调用约定未知 |
| [0x2207d4](0x2207d4.c) | \`EVP\_CIPHER\_CTX\_reset\` | 功能未能确认；可见对 OPENSSL\_cleanse、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x220868](0x220868.c) | \`EVP\_CIPHER\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc 的调用。 | 未确认 | 调用约定未知 |
| [0x22087c](0x22087c.c) | \`EVP\_CIPHER\_CTX\_free\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_reset、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x2208ac](0x2208ac.c) | \`FUN\_002208ac\` | 功能未能确认；可见调用方 EVP\_EncryptUpdate。 | 未确认 | — |
| [0x2208d4](0x2208d4.c) | \`EVP\_EncryptUpdate\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_test\_flags、OPENSSL\_die 的调用。 | 未确认 | — |
| [0x220b34](0x220b34.c) | \`EVP\_EncryptFinal\_ex\` | 功能未能确认；可见对 OPENSSL\_die、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x220c38](0x220c38.c) | \`EVP\_EncryptFinal\` | 功能未能确认；可见对 OPENSSL\_die、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x220c3c](0x220c3c.c) | \`EVP\_DecryptUpdate\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_test\_flags、EVP\_EncryptUpdate 的调用。 | 未确认 | — |
| [0x220e44](0x220e44.c) | \`EVP\_CipherUpdate\` | 功能未能确认；可见对 EVP\_DecryptUpdate、EVP\_EncryptUpdate 的调用。 | 未确认 | — |
| [0x220e54](0x220e54.c) | \`EVP\_DecryptFinal\_ex\` | 功能未能确认；可见对 OPENSSL\_die、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x220fb4](0x220fb4.c) | \`EVP\_CipherFinal\_ex\` | 功能未能确认；可见对 EVP\_DecryptFinal\_ex、EVP\_EncryptFinal\_ex 的调用。 | 未确认 | — |
| [0x220fc4](0x220fc4.c) | \`EVP\_DecryptFinal\` | 功能未能确认；可见对 OPENSSL\_die、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x220fc8](0x220fc8.c) | \`EVP\_CipherFinal\` | 功能未能确认；可见对 EVP\_DecryptFinal、EVP\_EncryptFinal 的调用。 | 未确认 | — |
| [0x220fd8](0x220fd8.c) | \`EVP\_CIPHER\_CTX\_set\_padding\` | 功能未能确认。 | 未确认 | — |
| [0x220ff8](0x220ff8.c) | \`EVP\_CIPHER\_CTX\_ctrl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x22106c](0x22106c.c) | \`EVP\_CipherInit\_ex\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_reset、ENGINE\_get\_cipher\_engine 的调用。 | 未确认 | — |
| [0x2213d0](0x2213d0.c) | \`EVP\_CipherInit\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_reset、EVP\_CipherInit\_ex 的调用。 | 未确认 | — |
| [0x22142c](0x22142c.c) | \`EVP\_EncryptInit\` | 调用 EVP\_CipherInit 并返回其结果。 | 已注释 | — |
| [0x221434](0x221434.c) | \`EVP\_DecryptInit\` | 调用 EVP\_CipherInit 并返回其结果。 | 已注释 | — |
| [0x22143c](0x22143c.c) | \`EVP\_EncryptInit\_ex\` | 调用 EVP\_CipherInit\_ex 并返回其结果。 | 已注释 | — |
| [0x221444](0x221444.c) | \`EVP\_DecryptInit\_ex\` | 调用 EVP\_CipherInit\_ex 并返回其结果。 | 已注释 | — |
| [0x22144c](0x22144c.c) | \`EVP\_CIPHER\_CTX\_set\_key\_length\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_ctrl、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2214c0](0x2214c0.c) | \`EVP\_CIPHER\_CTX\_rand\_key\` | 功能未能确认；可见对 RAND\_priv\_bytes、EVP\_CIPHER\_CTX\_ctrl 的调用。 | 未确认 | — |
| [0x221504](0x221504.c) | \`EVP\_CIPHER\_CTX\_copy\` | 功能未能确认；可见对 ERR\_put\_error、ENGINE\_init 的调用。 | 未确认 | — |
| [0x22164c](0x22164c.c) | \`ERR\_load\_EVP\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x221690](0x221690.c) | \`EVP\_set\_pw\_prompt\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x2216c8](0x2216c8.c) | \`EVP\_get\_pw\_prompt\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x2216e0](0x2216e0.c) | \`EVP\_read\_pw\_string\_min\` | 功能未能确认；可见对 UI\_new、UI\_add\_input\_string 的调用。 | 未确认 | — |
| [0x2217e8](0x2217e8.c) | \`EVP\_read\_pw\_string\` | 调用 EVP\_read\_pw\_string\_min 并返回其结果。 | 已注释 | — |
| [0x2217fc](0x2217fc.c) | \`EVP\_BytesToKey\` | 功能未能确认；可见对 EVP\_CIPHER\_key\_length、EVP\_CIPHER\_iv\_length 的调用。 | 未确认 | — |
| [0x221a5c](0x221a5c.c) | \`EVP\_CIPHER\_block\_size\` | 功能未能确认。 | 未确认 | — |
| [0x221a64](0x221a64.c) | \`EVP\_CIPHER\_CTX\_block\_size\` | 功能未能确认。 | 未确认 | — |
| [0x221a70](0x221a70.c) | \`EVP\_CIPHER\_impl\_ctx\_size\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x221a78](0x221a78.c) | \`EVP\_Cipher\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x221a88](0x221a88.c) | \`EVP\_CIPHER\_CTX\_cipher\` | 功能未能确认。 | 未确认 | — |
| [0x221a90](0x221a90.c) | \`EVP\_CIPHER\_CTX\_encrypting\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x221a98](0x221a98.c) | \`EVP\_CIPHER\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x221aa0](0x221aa0.c) | \`EVP\_CIPHER\_CTX\_get\_app\_data\` | 功能未能确认。 | 未确认 | — |
| [0x221aa8](0x221aa8.c) | \`EVP\_CIPHER\_CTX\_set\_app\_data\` | 功能未能确认。 | 未确认 | — |
| [0x221ab0](0x221ab0.c) | \`EVP\_CIPHER\_CTX\_get\_cipher\_data\` | 读取并返回 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x221ab8](0x221ab8.c) | \`EVP\_CIPHER\_CTX\_set\_cipher\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x221ac8](0x221ac8.c) | \`EVP\_CIPHER\_iv\_length\` | 功能未能确认。 | 未确认 | — |
| [0x221ad0](0x221ad0.c) | \`EVP\_CIPHER\_CTX\_iv\_length\` | 功能未能确认。 | 未确认 | — |
| [0x221adc](0x221adc.c) | \`EVP\_CIPHER\_get\_asn1\_iv\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_iv\_length、OPENSSL\_die 的调用。 | 未确认 | — |
| [0x221b74](0x221b74.c) | \`EVP\_CIPHER\_asn1\_to\_param\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags 的调用。 | 未确认 | — |
| [0x221c60](0x221c60.c) | \`EVP\_CIPHER\_set\_asn1\_iv\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_iv\_length、OPENSSL\_die 的调用。 | 未确认 | — |
| [0x221cbc](0x221cbc.c) | \`EVP\_CIPHER\_CTX\_original\_iv\` | 返回表达式 param\_1 + 0x18 的值。 | 已注释 | — |
| [0x221cc4](0x221cc4.c) | \`EVP\_CIPHER\_CTX\_iv\` | 返回表达式 param\_1 + 0x28 的值。 | 已注释 | — |
| [0x221ccc](0x221ccc.c) | \`EVP\_CIPHER\_CTX\_iv\_noconst\` | 返回表达式 param\_1 + 0x28 的值。 | 已注释 | — |
| [0x221cd4](0x221cd4.c) | \`EVP\_CIPHER\_CTX\_buf\_noconst\` | 返回表达式 param\_1 + 0x38 的值。 | 已注释 | — |
| [0x221cdc](0x221cdc.c) | \`EVP\_CIPHER\_CTX\_num\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x221ce4](0x221ce4.c) | \`EVP\_CIPHER\_CTX\_set\_num\` | 将 param\_2 写入 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x221cec](0x221cec.c) | \`EVP\_CIPHER\_key\_length\` | 功能未能确认。 | 未确认 | — |
| [0x221cf4](0x221cf4.c) | \`EVP\_CIPHER\_CTX\_key\_length\` | 功能未能确认。 | 未确认 | — |
| [0x221cfc](0x221cfc.c) | \`EVP\_CIPHER\_nid\` | 功能未能确认。 | 未确认 | — |
| [0x221d04](0x221d04.c) | \`EVP\_CIPHER\_type\` | 功能未能确认；可见对 EVP\_CIPHER\_nid、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x221e10](0x221e10.c) | \`EVP\_CIPHER\_CTX\_nid\` | 功能未能确认。 | 未确认 | — |
| [0x221e1c](0x221e1c.c) | \`EVP\_CIPHER\_param\_to\_asn1\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags 的调用。 | 未确认 | — |
| [0x221f2c](0x221f2c.c) | \`EVP\_MD\_block\_size\` | 功能未能确认。 | 未确认 | — |
| [0x221f34](0x221f34.c) | \`EVP\_MD\_type\` | 功能未能确认。 | 未确认 | — |
| [0x221f3c](0x221f3c.c) | \`EVP\_MD\_pkey\_type\` | 功能未能确认。 | 未确认 | — |
| [0x221f44](0x221f44.c) | \`EVP\_MD\_size\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x221f80](0x221f80.c) | \`EVP\_MD\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x221f88](0x221f88.c) | \`EVP\_MD\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x221fc4](0x221fc4.c) | \`EVP\_MD\_meth\_dup\` | 功能未能确认；可见对 EVP\_MD\_meth\_new、memcpy 的调用。 | 未确认 | — |
| [0x222004](0x222004.c) | \`EVP\_MD\_meth\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x222014](0x222014.c) | \`EVP\_MD\_meth\_set\_input\_blocksize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x222020](0x222020.c) | \`EVP\_MD\_meth\_set\_result\_size\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x22202c](0x22202c.c) | \`EVP\_MD\_meth\_set\_app\_datasize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 未确认 | — |
| [0x222038](0x222038.c) | \`EVP\_MD\_meth\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x222044](0x222044.c) | \`EVP\_MD\_meth\_set\_init\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x222050](0x222050.c) | \`EVP\_MD\_meth\_set\_update\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x22205c](0x22205c.c) | \`EVP\_MD\_meth\_set\_final\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x222068](0x222068.c) | \`EVP\_MD\_meth\_set\_copy\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x222074](0x222074.c) | \`EVP\_MD\_meth\_set\_cleanup\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x222080](0x222080.c) | \`EVP\_MD\_meth\_set\_ctrl\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x22208c](0x22208c.c) | \`EVP\_MD\_meth\_get\_input\_blocksize\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x222094](0x222094.c) | \`EVP\_MD\_meth\_get\_result\_size\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x22209c](0x22209c.c) | \`EVP\_MD\_meth\_get\_app\_datasize\` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x2220a4](0x2220a4.c) | \`EVP\_MD\_meth\_get\_flags\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x2220ac](0x2220ac.c) | \`EVP\_MD\_meth\_get\_init\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x2220b4](0x2220b4.c) | \`EVP\_MD\_meth\_get\_update\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2220bc](0x2220bc.c) | \`EVP\_MD\_meth\_get\_final\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x2220c4](0x2220c4.c) | \`EVP\_MD\_meth\_get\_copy\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x2220cc](0x2220cc.c) | \`EVP\_MD\_meth\_get\_cleanup\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x2220d4](0x2220d4.c) | \`EVP\_MD\_meth\_get\_ctrl\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x2220dc](0x2220dc.c) | \`EVP\_MD\_CTX\_md\` | 功能未能确认。 | 未确认 | — |
| [0x2220f0](0x2220f0.c) | \`EVP\_MD\_CTX\_pkey\_ctx\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2220f8](0x2220f8.c) | \`EVP\_MD\_CTX\_md\_data\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x222100](0x222100.c) | \`EVP\_MD\_CTX\_update\_fn\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x222108](0x222108.c) | \`EVP\_MD\_CTX\_set\_update\_fn\` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x222110](0x222110.c) | \`EVP\_MD\_CTX\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x222124](0x222124.c) | \`EVP\_MD\_CTX\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x22213c](0x22213c.c) | \`EVP\_MD\_CTX\_test\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x222148](0x222148.c) | \`EVP\_MD\_CTX\_set\_pkey\_ctx\` | 功能未能确认；可见对 EVP\_MD\_CTX\_test\_flags、EVP\_PKEY\_CTX\_free 的调用。 | 未确认 | — |
| [0x222198](0x222198.c) | \`EVP\_CIPHER\_CTX\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x2221ac](0x2221ac.c) | \`EVP\_CIPHER\_CTX\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x2221c4](0x2221c4.c) | \`EVP\_CIPHER\_CTX\_test\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x22222c](0x22222c.c) | \`EVP\_PBE\_alg\_add\_type\` | 功能未能确认；可见对 OPENSSL\_sk\_new、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x222310](0x222310.c) | \`EVP\_PBE\_alg\_add\` | 功能未能确认；可见对 EVP\_CIPHER\_nid、EVP\_MD\_type 的调用。 | 未确认 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x22237c](0x22237c.c) | \`EVP\_PBE\_find\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x222444](0x222444.c) | \`EVP\_PBE\_CipherInit\` | 功能未能确认；可见对 OBJ\_obj2nid、EVP\_PBE\_find 的调用。 | 未确认 | — |
| [0x2225fc](0x2225fc.c) | \`EVP\_PBE\_cleanup\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x22262c](0x22262c.c) | \`EVP\_PBE\_get\` | 功能未能确认；检查条件 param\_3 &lt; 0x1d。 | 未确认 | — |
| [0x222670](0x222670.c) | \`EVP\_PKCS82PKEY\` | 功能未能确认；可见对 PKCS8\_pkey\_get0、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x222790](0x222790.c) | \`EVP\_PKEY2PKCS8\` | 功能未能确认；可见对 PKCS8\_PRIV\_KEY\_INFO\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x222848](0x222848.c) | \`EVP\_PKEY\_get\_attr\_count\` | 功能未能确认；可见对 X509at\_get\_attr\_count 的调用。 | 未确认 | — |
| [0x222850](0x222850.c) | \`EVP\_PKEY\_get\_attr\_by\_NID\` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x222858](0x222858.c) | \`EVP\_PKEY\_get\_attr\_by\_OBJ\` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x222860](0x222860.c) | \`EVP\_PKEY\_get\_attr\` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x222868](0x222868.c) | \`EVP\_PKEY\_delete\_attr\` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x222870](0x222870.c) | \`EVP\_PKEY\_add1\_attr\` | 功能未能确认；可见对 X509at\_add1\_attr 的调用。 | 未确认 | — |
| [0x222890](0x222890.c) | \`EVP\_PKEY\_add1\_attr\_by\_OBJ\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_OBJ 的调用。 | 未确认 | — |
| [0x2228b0](0x2228b0.c) | \`EVP\_PKEY\_add1\_attr\_by\_NID\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x2228d0](0x2228d0.c) | \`EVP\_PKEY\_add1\_attr\_by\_txt\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_txt 的调用。 | 未确认 | — |
| [0x2228f0](0x2228f0.c) | \`FUN\_002228f0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD4\_Final 的调用。 | 未确认 | — |
| [0x222918](0x222918.c) | \`FUN\_00222918\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD4\_Update 的调用。 | 未确认 | — |
| [0x222944](0x222944.c) | \`FUN\_00222944\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD4\_Init 的调用。 | 未确认 | — |
| [0x222958](0x222958.c) | \`EVP\_md4\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002efcb8 的值。 | 已注释 | 调用约定未知 |
| [0x222964](0x222964.c) | \`FUN\_00222964\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD5\_Final 的调用。 | 未确认 | — |
| [0x22298c](0x22298c.c) | \`FUN\_0022298c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD5\_Update 的调用。 | 未确认 | — |
| [0x2229b8](0x2229b8.c) | \`FUN\_002229b8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD5\_Init 的调用。 | 未确认 | — |
| [0x2229cc](0x2229cc.c) | \`EVP\_md5\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002efd08 的值。 | 已注释 | 调用约定未知 |
| [0x2229d8](0x2229d8.c) | \`FUN\_002229d8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD5\_Update 的调用。 | 未确认 | — |
| [0x222a34](0x222a34.c) | \`FUN\_00222a34\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD5\_Final 的调用。 | 未确认 | — |
| [0x222a7c](0x222a7c.c) | \`FUN\_00222a7c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MD5\_Init 的调用。 | 未确认 | — |
| [0x222c3c](0x222c3c.c) | \`EVP\_md5\_sha1\` | 返回表达式 &amp;DAT\_002efd58 的值。 | 已注释 | — |
| [0x222c48](0x222c48.c) | \`FUN\_00222c48\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MDC2\_Final 的调用。 | 未确认 | — |
| [0x222c70](0x222c70.c) | \`FUN\_00222c70\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MDC2\_Update 的调用。 | 未确认 | — |
| [0x222c9c](0x222c9c.c) | \`FUN\_00222c9c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、MDC2\_Init 的调用。 | 未确认 | — |
| [0x222cb0](0x222cb0.c) | \`EVP\_mdc2\` | 返回表达式 &amp;DAT\_002efda8 的值。 | 已注释 | — |
| [0x222cd4](0x222cd4.c) | \`EVP\_md\_null\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002efdf8 的值。 | 已注释 | 调用约定未知 |
| [0x222ce0](0x222ce0.c) | \`FUN\_00222ce0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、RIPEMD160\_Final 的调用。 | 未确认 | — |
| [0x222d08](0x222d08.c) | \`FUN\_00222d08\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、RIPEMD160\_Update 的调用。 | 未确认 | — |
| [0x222d34](0x222d34.c) | \`FUN\_00222d34\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、RIPEMD160\_Init 的调用。 | 未确认 | — |
| [0x222d48](0x222d48.c) | \`EVP\_ripemd160\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002efe48 的值。 | 已注释 | 调用约定未知 |
| [0x222d54](0x222d54.c) | \`FUN\_00222d54\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA1\_Update 的调用。 | 未确认 | — |
| [0x222d80](0x222d80.c) | \`FUN\_00222d80\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA1\_Final 的调用。 | 未确认 | — |
| [0x222da8](0x222da8.c) | \`FUN\_00222da8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA1\_Init 的调用。 | 未确认 | — |
| [0x222dbc](0x222dbc.c) | \`FUN\_00222dbc\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA224\_Final 的调用。 | 未确认 | — |
| [0x222de4](0x222de4.c) | \`FUN\_00222de4\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA224\_Update 的调用。 | 未确认 | — |
| [0x222e10](0x222e10.c) | \`FUN\_00222e10\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA224\_Init 的调用。 | 未确认 | — |
| [0x222e24](0x222e24.c) | \`FUN\_00222e24\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA256\_Final 的调用。 | 未确认 | — |
| [0x222e4c](0x222e4c.c) | \`FUN\_00222e4c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA256\_Update 的调用。 | 未确认 | — |
| [0x222e78](0x222e78.c) | \`FUN\_00222e78\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA256\_Init 的调用。 | 未确认 | — |
| [0x222e8c](0x222e8c.c) | \`FUN\_00222e8c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA512\_Final 的调用。 | 未确认 | — |
| [0x222eb4](0x222eb4.c) | \`FUN\_00222eb4\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA512\_Update 的调用。 | 未确认 | — |
| [0x222ee0](0x222ee0.c) | \`FUN\_00222ee0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x222ef4](0x222ef4.c) | \`FUN\_00222ef4\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x222f08](0x222f08.c) | \`FUN\_00222f08\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA384\_Final 的调用。 | 未确认 | — |
| [0x222f30](0x222f30.c) | \`FUN\_00222f30\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA384\_Update 的调用。 | 未确认 | — |
| [0x222f5c](0x222f5c.c) | \`FUN\_00222f5c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA384\_Init 的调用。 | 未确认 | — |
| [0x222f70](0x222f70.c) | \`FUN\_00222f70\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、SHA512\_Init 的调用。 | 未确认 | — |
| [0x22309c](0x22309c.c) | \`EVP\_sha1\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002efe98 的值。 | 已注释 | 调用约定未知 |
| [0x2230a8](0x2230a8.c) | \`EVP\_sha224\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002efee8 的值。 | 已注释 | 调用约定未知 |
| [0x2230b8](0x2230b8.c) | \`EVP\_sha256\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002eff38 的值。 | 已注释 | 调用约定未知 |
| [0x2230c8](0x2230c8.c) | \`EVP\_sha512\_224\` | 返回表达式 &amp;DAT\_002eff88 的值。 | 已注释 | — |
| [0x2230d8](0x2230d8.c) | \`EVP\_sha512\_256\` | 返回表达式 &amp;DAT\_002effd8 的值。 | 已注释 | — |
| [0x2230e8](0x2230e8.c) | \`EVP\_sha384\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002f0028 的值。 | 已注释 | 调用约定未知 |
| [0x2230f8](0x2230f8.c) | \`EVP\_sha512\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002f0078 的值。 | 已注释 | 调用约定未知 |
| [0x2231ac](0x2231ac.c) | \`FUN\_002231ac\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x223244](0x223244.c) | \`FUN\_00223244\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x223344](0x223344.c) | \`EVP\_sha3\_224\` | 返回表达式 &amp;DAT\_002f00c8 的值。 | 已注释 | — |
| [0x223350](0x223350.c) | \`EVP\_sha3\_256\` | 返回表达式 &amp;DAT\_002f0118 的值。 | 已注释 | — |
| [0x223360](0x223360.c) | \`EVP\_sha3\_384\` | 返回表达式 &amp;DAT\_002f0168 的值。 | 已注释 | — |
| [0x223370](0x223370.c) | \`EVP\_sha3\_512\` | 返回表达式 &amp;DAT\_002f01b8 的值。 | 已注释 | — |
| [0x223380](0x223380.c) | \`EVP\_shake128\` | 返回表达式 &amp;DAT\_002f0208 的值。 | 已注释 | — |
| [0x223390](0x223390.c) | \`EVP\_shake256\` | 返回表达式 &amp;DAT\_002f0258 的值。 | 已注释 | — |
| [0x2233a0](0x2233a0.c) | \`FUN\_002233a0\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2233d0](0x2233d0.c) | \`FUN\_002233d0\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_get\_default\_digest\_nid 的调用。 | 未确认 | — |
| [0x2235b4](0x2235b4.c) | \`EVP\_DigestSignInit\` | 调用 FUN\_002233d0 并返回其结果。 | 已注释 | — |
| [0x2235bc](0x2235bc.c) | \`EVP\_DigestVerifyInit\` | 调用 FUN\_002233d0 并返回其结果。 | 已注释 | — |
| [0x2235c4](0x2235c4.c) | \`EVP\_DigestSignFinal\` | 功能未能确认；可见对 EVP\_MD\_size、EVP\_PKEY\_sign 的调用。 | 未确认 | — |
| [0x2237a0](0x2237a0.c) | \`EVP\_DigestSign\` | 功能未能确认；可见对 EVP\_DigestUpdate、EVP\_DigestSignFinal 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223818](0x223818.c) | \`EVP\_DigestVerifyFinal\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_copy\_ex 的调用。 | 未确认 | — |
| [0x22392c](0x22392c.c) | \`EVP\_DigestVerify\` | 功能未能确认；可见对 EVP\_DigestUpdate、EVP\_DigestVerifyFinal 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2239a0](0x2239a0.c) | \`FUN\_002239a0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、WHIRLPOOL\_Final 的调用。 | 未确认 | — |
| [0x2239c8](0x2239c8.c) | \`FUN\_002239c8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、WHIRLPOOL\_Update 的调用。 | 未确认 | — |
| [0x2239f4](0x2239f4.c) | \`FUN\_002239f4\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data、WHIRLPOOL\_Init 的调用。 | 未确认 | — |
| [0x223a08](0x223a08.c) | \`EVP\_whirlpool\` | 返回表达式 (EVP\_MD \*)&amp;DAT\_002f02a8 的值。 | 已注释 | 调用约定未知 |
| [0x223a6c](0x223a6c.c) | \`EVP\_add\_cipher\` | 功能未能确认；可见对 OBJ\_nid2sn、OBJ\_NAME\_add 的调用。 | 未确认 | — |
| [0x223acc](0x223acc.c) | \`EVP\_add\_digest\` | 功能未能确认；可见对 OBJ\_nid2sn、OBJ\_NAME\_add 的调用。 | 未确认 | — |
| [0x223b68](0x223b68.c) | \`EVP\_get\_cipherbyname\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、OBJ\_NAME\_get 的调用。 | 未确认 | — |
| [0x223bac](0x223bac.c) | \`EVP\_get\_digestbyname\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、OBJ\_NAME\_get 的调用。 | 未确认 | — |
| [0x223bf0](0x223bf0.c) | \`FUN\_00223bf0\` | 功能未能确认；可见对 OBJ\_NAME\_cleanup、EVP\_PBE\_cleanup 的调用。 | 未确认 | — |
| [0x223c20](0x223c20.c) | \`EVP\_CIPHER\_do\_all\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all 的调用。 | 未确认 | — |
| [0x223c68](0x223c68.c) | \`EVP\_CIPHER\_do\_all\_sorted\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all\_sorted 的调用。 | 未确认 | — |
| [0x223cb0](0x223cb0.c) | \`EVP\_MD\_do\_all\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all 的调用。 | 未确认 | — |
| [0x223cf8](0x223cf8.c) | \`EVP\_MD\_do\_all\_sorted\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all\_sorted 的调用。 | 未确认 | — |
| [0x223d40](0x223d40.c) | \`PKCS5\_PBE\_add\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x223d44](0x223d44.c) | \`PKCS5\_PBE\_keyivgen\` | 功能未能确认；可见对 ASN1\_TYPE\_unpack\_sequence、ASN1\_INTEGER\_get 的调用。 | 未确认 | — |
| [0x22400c](0x22400c.c) | \`PKCS5\_PBKDF2\_HMAC\` | 功能未能确认；可见对 EVP\_MD\_size、HMAC\_CTX\_new 的调用。 | 未确认 | — |
| [0x224260](0x224260.c) | \`PKCS5\_PBKDF2\_HMAC\_SHA1\` | 功能未能确认；可见对 EVP\_sha1、PKCS5\_PBKDF2\_HMAC 的调用。 | 未确认 | — |
| [0x2242d0](0x2242d0.c) | \`PKCS5\_v2\_PBE\_keyivgen\` | 功能未能确认；可见对 ASN1\_TYPE\_unpack\_sequence、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x224440](0x224440.c) | \`FUN\_00224440\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_cipher、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x22466c](0x22466c.c) | \`EVP\_PKEY\_decrypt\_old\` | 功能未能确认；可见对 EVP\_PKEY\_id、EVP\_PKEY\_get0\_RSA 的调用。 | 未确认 | — |
| [0x2246f8](0x2246f8.c) | \`EVP\_PKEY\_encrypt\_old\` | 功能未能确认；可见对 EVP\_PKEY\_id、EVP\_PKEY\_get0\_RSA 的调用。 | 未确认 | — |
| [0x224784](0x224784.c) | \`FUN\_00224784\` | 功能未能确认；可见调用方 EVP\_PKEY\_get\_default\_digest\_nid。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2247a4](0x2247a4.c) | \`FUN\_002247a4\` | 功能未能确认；可见对 ENGINE\_finish 的调用。 | 未确认 | — |
| [0x2247f0](0x2247f0.c) | \`FUN\_002247f0\` | 功能未能确认；可见对 ENGINE\_finish、EVP\_PKEY\_asn1\_find 的调用。 | 未确认 | — |
| [0x2248f8](0x2248f8.c) | \`FUN\_002248f8\` | 功能未能确认；可见对 BIO\_indent、OBJ\_nid2ln 的调用。 | 未确认 | — |
| [0x224954](0x224954.c) | \`EVP\_PKEY\_bits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224974](0x224974.c) | \`EVP\_PKEY\_security\_bits\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22499c](0x22499c.c) | \`EVP\_PKEY\_size\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2249bc](0x2249bc.c) | \`EVP\_PKEY\_save\_parameters\` | 功能未能确认。 | 未确认 | — |
| [0x2249ec](0x2249ec.c) | \`EVP\_PKEY\_missing\_parameters\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224a08](0x224a08.c) | \`EVP\_PKEY\_cmp\_parameters\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224a3c](0x224a3c.c) | \`EVP\_PKEY\_cmp\` | 功能未能确认；通过 a-&gt;ameth + 0x30 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224ab8](0x224ab8.c) | \`EVP\_PKEY\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x224b58](0x224b58.c) | \`EVP\_PKEY\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x224b78](0x224b78.c) | \`EVP\_PKEY\_get\_raw\_private\_key\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x224bf4](0x224bf4.c) | \`EVP\_PKEY\_get\_raw\_public\_key\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x224c70](0x224c70.c) | \`EVP\_PKEY\_set\_type\` | 调用 FUN\_002247f0 并返回其结果。 | 已注释 | — |
| [0x224c84](0x224c84.c) | \`EVP\_PKEY\_copy\_parameters\` | 功能未能确认；可见对 EVP\_PKEY\_set\_type、EVP\_PKEY\_missing\_parameters 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224d5c](0x224d5c.c) | \`EVP\_PKEY\_set\_type\_str\` | 调用 FUN\_002247f0 并返回其结果。 | 已注释 | — |
| [0x224d70](0x224d70.c) | \`EVP\_PKEY\_set1\_engine\` | 功能未能确认；可见对 ENGINE\_init、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x224e1c](0x224e1c.c) | \`EVP\_PKEY\_assign\` | 功能未能确认；可见对 EVP\_PKEY\_set\_type 的调用。 | 未确认 | — |
| [0x224e64](0x224e64.c) | \`EVP\_PKEY\_get0\` | 功能未能确认。 | 未确认 | — |
| [0x224e6c](0x224e6c.c) | \`EVP\_PKEY\_get0\_hmac\` | 功能未能确认；可见对 EVP\_PKEY\_get0、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x224ec8](0x224ec8.c) | \`EVP\_PKEY\_get0\_poly1305\` | 功能未能确认；可见对 EVP\_PKEY\_get0、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x224f24](0x224f24.c) | \`EVP\_PKEY\_get0\_siphash\` | 功能未能确认；可见对 EVP\_PKEY\_get0、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x224f80](0x224f80.c) | \`EVP\_PKEY\_set1\_RSA\` | 功能未能确认；可见对 EVP\_PKEY\_assign、RSA\_up\_ref 的调用。 | 未确认 | — |
| [0x224fbc](0x224fbc.c) | \`EVP\_PKEY\_get0\_RSA\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x225000](0x225000.c) | \`EVP\_PKEY\_get1\_RSA\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_RSA、RSA\_up\_ref 的调用。 | 未确认 | — |
| [0x22502c](0x22502c.c) | \`EVP\_PKEY\_set1\_DSA\` | 功能未能确认；可见对 EVP\_PKEY\_assign、DSA\_up\_ref 的调用。 | 未确认 | — |
| [0x225068](0x225068.c) | \`EVP\_PKEY\_get0\_DSA\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2250ac](0x2250ac.c) | \`EVP\_PKEY\_get1\_DSA\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_DSA、DSA\_up\_ref 的调用。 | 未确认 | — |
| [0x2250d8](0x2250d8.c) | \`EVP\_PKEY\_set1\_EC\_KEY\` | 功能未能确认；可见对 EVP\_PKEY\_assign、EC\_KEY\_up\_ref 的调用。 | 未确认 | — |
| [0x225114](0x225114.c) | \`EVP\_PKEY\_get0\_EC\_KEY\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x225158](0x225158.c) | \`EVP\_PKEY\_get1\_EC\_KEY\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_up\_ref 的调用。 | 未确认 | — |
| [0x225184](0x225184.c) | \`EVP\_PKEY\_set1\_DH\` | 功能未能确认；可见对 EVP\_PKEY\_assign、DH\_up\_ref 的调用。 | 未确认 | — |
| [0x2251c0](0x2251c0.c) | \`EVP\_PKEY\_get0\_DH\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x225208](0x225208.c) | \`EVP\_PKEY\_get1\_DH\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_DH、DH\_up\_ref 的调用。 | 未确认 | — |
| [0x225234](0x225234.c) | \`EVP\_PKEY\_type\` | 功能未能确认；可见对 EVP\_PKEY\_asn1\_find、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x225274](0x225274.c) | \`EVP\_PKEY\_id\` | 功能未能确认。 | 未确认 | — |
| [0x22527c](0x22527c.c) | \`EVP\_PKEY\_base\_id\` | 调用 EVP\_PKEY\_type 并返回其结果。 | 已注释 | — |
| [0x225284](0x225284.c) | \`EVP\_PKEY\_set\_alias\_type\` | 功能未能确认；可见对 EVP\_PKEY\_type、EVP\_PKEY\_base\_id 的调用。 | 未确认 | — |
| [0x225308](0x225308.c) | \`EVP\_PKEY\_free\` | 功能未能确认；可见对 DataMemoryBarrier、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x225380](0x225380.c) | \`EVP\_PKEY\_new\_raw\_private\_key\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x22543c](0x22543c.c) | \`EVP\_PKEY\_new\_raw\_public\_key\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2254f8](0x2254f8.c) | \`EVP\_PKEY\_new\_CMAC\_key\` | 功能未能确认；可见对 EVP\_PKEY\_new、CMAC\_CTX\_new 的调用。 | 未确认 | — |
| [0x2255c0](0x2255c0.c) | \`EVP\_PKEY\_print\_public\` | 功能未能确认；函数体调用了 FUN\_002248f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2255f8](0x2255f8.c) | \`EVP\_PKEY\_print\_private\` | 功能未能确认；函数体调用了 FUN\_002248f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x225630](0x225630.c) | \`EVP\_PKEY\_print\_params\` | 功能未能确认；函数体调用了 FUN\_002248f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x225668](0x225668.c) | \`EVP\_PKEY\_get\_default\_digest\_nid\` | 调用 FUN\_00224784 并返回其结果。 | 已注释 | — |
| [0x225678](0x225678.c) | \`EVP\_PKEY\_set1\_tls\_encodedpoint\` | 功能未能确认；检查条件 param\_3 &lt; 0x80000000。 | 未确认 | — |
| [0x2256b0](0x2256b0.c) | \`EVP\_PKEY\_get1\_tls\_encodedpoint\` | 功能未能确认；函数体调用了 FUN\_00224784。 | 未确认 | — |
| [0x2256dc](0x2256dc.c) | \`EVP\_OpenInit\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_reset、EVP\_DecryptInit\_ex 的调用。 | 未确认 | — |
| [0x225854](0x225854.c) | \`EVP\_OpenFinal\` | 功能未能确认；可见对 EVP\_DecryptFinal\_ex、EVP\_DecryptInit\_ex 的调用。 | 未确认 | — |
| [0x225898](0x225898.c) | \`EVP\_SealInit\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_reset、EVP\_EncryptInit\_ex 的调用。 | 未确认 | — |
| [0x2259dc](0x2259dc.c) | \`EVP\_SealFinal\` | 功能未能确认；可见对 EVP\_EncryptFinal\_ex、EVP\_EncryptInit\_ex 的调用。 | 未确认 | — |
| [0x225a20](0x225a20.c) | \`EVP\_SignFinal\` | 功能未能确认；可见对 EVP\_MD\_CTX\_test\_flags、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x225b84](0x225b84.c) | \`EVP\_VerifyFinal\` | 功能未能确认；可见对 EVP\_MD\_CTX\_test\_flags、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x225ccc](0x225ccc.c) | \`FUN\_00225ccc\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x225f6c](0x225f6c.c) | \`EVP\_PBE\_scrypt\` | 功能未能确认；可见对 CRYPTO\_malloc、EVP\_sha256 的调用。 | 未确认 | — |
| [0x226318](0x226318.c) | \`EVP\_PKEY\_sign\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x226394](0x226394.c) | \`EVP\_PKEY\_sign\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_size 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2264d0](0x2264d0.c) | \`EVP\_PKEY\_verify\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x22654c](0x22654c.c) | \`EVP\_PKEY\_verify\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2265c8](0x2265c8.c) | \`EVP\_PKEY\_verify\_recover\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x226644](0x226644.c) | \`EVP\_PKEY\_verify\_recover\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_size 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x226780](0x226780.c) | \`EVP\_PKEY\_encrypt\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2267fc](0x2267fc.c) | \`EVP\_PKEY\_encrypt\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_size 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x226938](0x226938.c) | \`EVP\_PKEY\_decrypt\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2269b4](0x2269b4.c) | \`EVP\_PKEY\_decrypt\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_size 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x226af0](0x226af0.c) | \`EVP\_PKEY\_derive\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x226b6c](0x226b6c.c) | \`EVP\_PKEY\_derive\_set\_peer\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_missing\_parameters 的调用。 | 未确认 | — |
| [0x226cf4](0x226cf4.c) | \`EVP\_PKEY\_derive\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_size 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x226e14](0x226e14.c) | \`FUN\_00226e14\` | 功能未能确认；可见对 BN\_GENCB\_get\_arg 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x226e44](0x226e44.c) | \`EVP\_PKEY\_paramgen\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x226ec0](0x226ec0.c) | \`EVP\_PKEY\_paramgen\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x226fa4](0x226fa4.c) | \`EVP\_PKEY\_keygen\_init\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x227020](0x227020.c) | \`EVP\_PKEY\_keygen\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x2270f0](0x2270f0.c) | \`EVP\_PKEY\_CTX\_set\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x2270f8](0x2270f8.c) | \`EVP\_PKEY\_CTX\_get\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x227100](0x227100.c) | \`FUN\_00227100\` | 将调用转交给 BN\_GENCB\_set。 | 已注释 | — |
| [0x227110](0x227110.c) | \`EVP\_PKEY\_CTX\_get\_keygen\_info\` | 功能未能确认。 | 未确认 | — |
| [0x227144](0x227144.c) | \`EVP\_PKEY\_new\_mac\_key\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new\_id、EVP\_PKEY\_keygen\_init 的调用。 | 未确认 | — |
| [0x2271cc](0x2271cc.c) | \`EVP\_PKEY\_check\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x227250](0x227250.c) | \`EVP\_PKEY\_public\_check\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2272d4](0x2272d4.c) | \`EVP\_PKEY\_param\_check\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x227388](0x227388.c) | \`EVP\_PKEY\_meth\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x2273a8](0x2273a8.c) | \`EVP\_PKEY\_meth\_find\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x227420](0x227420.c) | \`EVP\_PKEY\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x227490](0x227490.c) | \`EVP\_PKEY\_meth\_get0\_info\` | 功能未能确认。 | 未确认 | — |
| [0x2274ac](0x2274ac.c) | \`EVP\_PKEY\_meth\_copy\` | 功能未能确认。 | 未确认 | — |
| [0x227580](0x227580.c) | \`EVP\_PKEY\_meth\_add0\` | 功能未能确认；可见对 OPENSSL\_sk\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x227630](0x227630.c) | \`FUN\_00227630\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x22764c](0x22764c.c) | \`EVP\_PKEY\_meth\_remove\` | 功能未能确认；可见对 OPENSSL\_sk\_delete\_ptr 的调用。 | 未确认 | — |
| [0x227674](0x227674.c) | \`EVP\_PKEY\_meth\_get\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x2276a4](0x2276a4.c) | \`EVP\_PKEY\_meth\_get0\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x22770c](0x22770c.c) | \`EVP\_PKEY\_CTX\_free\` | 功能未能确认；可见对 EVP\_PKEY\_free、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x22776c](0x22776c.c) | \`FUN\_0022776c\` | 功能未能确认；可见对 ENGINE\_init、ENGINE\_get\_pkey\_meth 的调用。 | 未确认 | — |
| [0x2278c8](0x2278c8.c) | \`EVP\_PKEY\_CTX\_new\` | 功能未能确认；函数体调用了 FUN\_0022776c。 | 未确认 | — |
| [0x2278d0](0x2278d0.c) | \`EVP\_PKEY\_CTX\_new\_id\` | 功能未能确认；函数体调用了 FUN\_0022776c。 | 未确认 | — |
| [0x2278dc](0x2278dc.c) | \`EVP\_PKEY\_CTX\_dup\` | 功能未能确认；可见对 ENGINE\_init、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x2279ec](0x2279ec.c) | \`EVP\_PKEY\_CTX\_ctrl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x227ae8](0x227ae8.c) | \`EVP\_PKEY\_CTX\_ctrl\_uint64\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_ctrl 的调用。 | 未确认 | — |
| [0x227b08](0x227b08.c) | \`EVP\_PKEY\_CTX\_str2ctrl\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x227b74](0x227b74.c) | \`EVP\_PKEY\_CTX\_hex2ctrl\` | 功能未能确认；可见对 OPENSSL\_hexstr2buf、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x227c04](0x227c04.c) | \`EVP\_PKEY\_CTX\_md\` | 功能未能确认；可见对 EVP\_get\_digestbyname、EVP\_PKEY\_CTX\_ctrl 的调用。 | 未确认 | — |
| [0x227c88](0x227c88.c) | \`EVP\_PKEY\_CTX\_ctrl\_str\` | 功能未能确认；可见对 ERR\_put\_error、strcmp 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x227d3c](0x227d3c.c) | \`EVP\_PKEY\_CTX\_get\_operation\` | 功能未能确认。 | 未确认 | — |
| [0x227d44](0x227d44.c) | \`EVP\_PKEY\_CTX\_set0\_keygen\_info\` | 功能未能确认。 | 未确认 | — |
| [0x227d50](0x227d50.c) | \`EVP\_PKEY\_CTX\_set\_data\` | 功能未能确认。 | 未确认 | — |
| [0x227d58](0x227d58.c) | \`EVP\_PKEY\_CTX\_get\_data\` | 功能未能确认。 | 未确认 | — |
| [0x227d60](0x227d60.c) | \`EVP\_PKEY\_CTX\_get0\_pkey\` | 功能未能确认。 | 未确认 | — |
| [0x227d68](0x227d68.c) | \`EVP\_PKEY\_CTX\_get0\_peerkey\` | 功能未能确认。 | 未确认 | — |
| [0x227d70](0x227d70.c) | \`EVP\_PKEY\_CTX\_set\_app\_data\` | 功能未能确认。 | 未确认 | — |
| [0x227d78](0x227d78.c) | \`EVP\_PKEY\_CTX\_get\_app\_data\` | 功能未能确认。 | 未确认 | — |
| [0x227d80](0x227d80.c) | \`EVP\_PKEY\_meth\_set\_init\` | 功能未能确认。 | 未确认 | — |
| [0x227d88](0x227d88.c) | \`EVP\_PKEY\_meth\_set\_copy\` | 功能未能确认。 | 未确认 | — |
| [0x227d90](0x227d90.c) | \`EVP\_PKEY\_meth\_set\_cleanup\` | 功能未能确认。 | 未确认 | — |
| [0x227d98](0x227d98.c) | \`EVP\_PKEY\_meth\_set\_paramgen\` | 功能未能确认。 | 未确认 | — |
| [0x227da0](0x227da0.c) | \`EVP\_PKEY\_meth\_set\_keygen\` | 功能未能确认。 | 未确认 | — |
| [0x227da8](0x227da8.c) | \`EVP\_PKEY\_meth\_set\_sign\` | 功能未能确认。 | 未确认 | — |
| [0x227db0](0x227db0.c) | \`EVP\_PKEY\_meth\_set\_verify\` | 功能未能确认。 | 未确认 | — |
| [0x227db8](0x227db8.c) | \`EVP\_PKEY\_meth\_set\_verify\_recover\` | 功能未能确认。 | 未确认 | — |
| [0x227dc0](0x227dc0.c) | \`EVP\_PKEY\_meth\_set\_signctx\` | 功能未能确认。 | 未确认 | — |
| [0x227dc8](0x227dc8.c) | \`EVP\_PKEY\_meth\_set\_verifyctx\` | 功能未能确认。 | 未确认 | — |
| [0x227dd0](0x227dd0.c) | \`EVP\_PKEY\_meth\_set\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x227dd8](0x227dd8.c) | \`EVP\_PKEY\_meth\_set\_decrypt\` | 功能未能确认。 | 未确认 | — |
| [0x227de0](0x227de0.c) | \`EVP\_PKEY\_meth\_set\_derive\` | 功能未能确认。 | 未确认 | — |
| [0x227de8](0x227de8.c) | \`EVP\_PKEY\_meth\_set\_ctrl\` | 功能未能确认。 | 未确认 | — |
| [0x227df0](0x227df0.c) | \`EVP\_PKEY\_meth\_set\_check\` | 将 param\_2 写入 param\_1 偏移 0xe0 处的字段。 | 已注释 | — |
| [0x227df8](0x227df8.c) | \`EVP\_PKEY\_meth\_set\_public\_check\` | 将 param\_2 写入 param\_1 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x227e00](0x227e00.c) | \`EVP\_PKEY\_meth\_set\_param\_check\` | 将 param\_2 写入 param\_1 偏移 0xf0 处的字段。 | 已注释 | — |
| [0x227e08](0x227e08.c) | \`EVP\_PKEY\_meth\_set\_digest\_custom\` | 将 param\_2 写入 param\_1 偏移 0xf8 处的字段。 | 已注释 | — |
| [0x227e10](0x227e10.c) | \`EVP\_PKEY\_meth\_get\_init\` | 将 \*(undefined8 \*)(param\_1 + 8) 写入 \*param\_2。 | 已注释 | — |
| [0x227e1c](0x227e1c.c) | \`EVP\_PKEY\_meth\_get\_copy\` | 将 \*(undefined8 \*)(param\_1 + 0x10) 写入 \*param\_2。 | 已注释 | — |
| [0x227e28](0x227e28.c) | \`EVP\_PKEY\_meth\_get\_cleanup\` | 将 \*(undefined8 \*)(param\_1 + 0x18) 写入 \*param\_2。 | 已注释 | — |
| [0x227e34](0x227e34.c) | \`EVP\_PKEY\_meth\_get\_paramgen\` | 功能未能确认。 | 未确认 | — |
| [0x227e50](0x227e50.c) | \`EVP\_PKEY\_meth\_get\_keygen\` | 功能未能确认。 | 未确认 | — |
| [0x227e6c](0x227e6c.c) | \`EVP\_PKEY\_meth\_get\_sign\` | 功能未能确认。 | 未确认 | — |
| [0x227e88](0x227e88.c) | \`EVP\_PKEY\_meth\_get\_verify\` | 功能未能确认。 | 未确认 | — |
| [0x227ea4](0x227ea4.c) | \`EVP\_PKEY\_meth\_get\_verify\_recover\` | 功能未能确认。 | 未确认 | — |
| [0x227ec0](0x227ec0.c) | \`EVP\_PKEY\_meth\_get\_signctx\` | 功能未能确认。 | 未确认 | — |
| [0x227edc](0x227edc.c) | \`EVP\_PKEY\_meth\_get\_verifyctx\` | 功能未能确认。 | 未确认 | — |
| [0x227ef8](0x227ef8.c) | \`EVP\_PKEY\_meth\_get\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x227f14](0x227f14.c) | \`EVP\_PKEY\_meth\_get\_decrypt\` | 功能未能确认。 | 未确认 | — |
| [0x227f30](0x227f30.c) | \`EVP\_PKEY\_meth\_get\_derive\` | 功能未能确认。 | 未确认 | — |
| [0x227f4c](0x227f4c.c) | \`EVP\_PKEY\_meth\_get\_ctrl\` | 功能未能确认。 | 未确认 | — |
| [0x227f68](0x227f68.c) | \`EVP\_PKEY\_meth\_get\_check\` | 功能未能确认。 | 未确认 | — |
| [0x227f78](0x227f78.c) | \`EVP\_PKEY\_meth\_get\_public\_check\` | 功能未能确认。 | 未确认 | — |
| [0x227f88](0x227f88.c) | \`EVP\_PKEY\_meth\_get\_param\_check\` | 功能未能确认。 | 未确认 | — |
| [0x227f98](0x227f98.c) | \`EVP\_PKEY\_meth\_get\_digest\_custom\` | 功能未能确认。 | 未确认 | — |
| [0x227fc4](0x227fc4.c) | \`FUN\_00227fc4\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_lock\_new 的调用。 | 未确认 | — |
| [0x228008](0x228008.c) | \`FUN\_00228008\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x2280ac](0x2280ac.c) | \`FUN\_002280ac\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x228118](0x228118.c) | \`CRYPTO\_free\_ex\_index\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2281ac](0x2281ac.c) | \`CRYPTO\_get\_ex\_new\_index\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x2282e4](0x2282e4.c) | \`CRYPTO\_set\_ex\_data\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2283b4](0x2283b4.c) | \`CRYPTO\_get\_ex\_data\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x22840c](0x22840c.c) | \`CRYPTO\_new\_ex\_data\` | 功能未能确认；可见对 OPENSSL\_sk\_num、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x228570](0x228570.c) | \`CRYPTO\_dup\_ex\_data\` | 功能未能确认；可见对 OPENSSL\_sk\_num、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x228734](0x228734.c) | \`CRYPTO\_free\_ex\_data\` | 功能未能确认；可见对 OPENSSL\_sk\_num、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x228898](0x228898.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 将调用转发给外部函数 secure\_getenv。 | 外部符号 | — |
| [0x228954](0x228954.c) | \`FUN\_00228954\` | 功能未能确认；可见对 EVP\_PKEY\_get0、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x228998](0x228998.c) | \`FUN\_00228998\` | 功能未能确认；可见对 EVP\_PKEY\_get0、ASN1\_OCTET\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x2289cc](0x2289cc.c) | \`FUN\_002289cc\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set 的调用。 | 未确认 | — |
| [0x228a40](0x228a40.c) | \`FUN\_00228a40\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_set、HMAC\_Init\_ex 的调用。 | 未确认 | — |
| [0x228ad0](0x228ad0.c) | \`FUN\_00228ad0\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x228b40](0x228b40.c) | \`FUN\_00228b40\` | 功能未能确认；可见对 EVP\_MD\_CTX\_test\_flags、HMAC\_CTX\_set\_flags 的调用。 | 未确认 | — |
| [0x228b9c](0x228b9c.c) | \`FUN\_00228b9c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、HMAC\_Update 的调用。 | 未确认 | — |
| [0x228c00](0x228c00.c) | \`FUN\_00228c00\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_dup、EVP\_PKEY\_assign 的调用。 | 未确认 | — |
| [0x228c34](0x228c34.c) | \`FUN\_00228c34\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、HMAC\_CTX\_free 的调用。 | 未确认 | — |
| [0x228cb0](0x228cb0.c) | \`FUN\_00228cb0\` | 功能未能确认；可见对 strcmp、EVP\_PKEY\_CTX\_str2ctrl 的调用。 | 未确认 | — |
| [0x228d4c](0x228d4c.c) | \`FUN\_00228d4c\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x228de4](0x228de4.c) | \`FUN\_00228de4\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、HMAC\_CTX\_copy 的调用。 | 未确认 | — |
| [0x228e74](0x228e74.c) | \`FUN\_00228e74\` | 功能未能确认；可见对 EVP\_MD\_CTX\_reset、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x228eb8](0x228eb8.c) | \`FUN\_00228eb8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x228f28](0x228f28.c) | \`HMAC\_Init\_ex\` | 功能未能确认；可见对 EVP\_MD\_CTX\_copy\_ex、EVP\_MD\_block\_size 的调用。 | 未确认 | — |
| [0x229124](0x229124.c) | \`HMAC\_Update\` | 功能未能确认；可见对 EVP\_DigestUpdate 的调用。 | 未确认 | — |
| [0x22913c](0x22913c.c) | \`HMAC\_Final\` | 功能未能确认；可见对 EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_copy\_ex 的调用。 | 未确认 | — |
| [0x2291d4](0x2291d4.c) | \`HMAC\_size\` | 功能未能确认；可见对 EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x2291f8](0x2291f8.c) | \`HMAC\_CTX\_free\` | 功能未能确认；可见对 EVP\_MD\_CTX\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x229248](0x229248.c) | \`HMAC\_CTX\_reset\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x22928c](0x22928c.c) | \`HMAC\_Init\` | 功能未能确认；可见对 HMAC\_CTX\_reset、HMAC\_Init\_ex 的调用。 | 未确认 | — |
| [0x2292e0](0x2292e0.c) | \`HMAC\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、HMAC\_CTX\_reset 的调用。 | 未确认 | — |
| [0x22932c](0x22932c.c) | \`HMAC\_CTX\_copy\` | 功能未能确认；可见对 EVP\_MD\_CTX\_copy\_ex、memcpy 的调用。 | 未确认 | — |
| [0x2293b8](0x2293b8.c) | \`HMAC\` | 功能未能确认；可见对 HMAC\_CTX\_new、HMAC\_Init\_ex 的调用。 | 未确认 | — |
| [0x229490](0x229490.c) | \`HMAC\_CTX\_set\_flags\` | 功能未能确认；可见对 EVP\_MD\_CTX\_set\_flags 的调用。 | 未确认 | — |
| [0x2294cc](0x2294cc.c) | \`HMAC\_CTX\_get\_md\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2294d4](0x2294d4.c) | \`IDEA\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x229c38](0x229c38.c) | \`IDEA\_cbc\_encrypt\` | 功能未能确认；可见对 IDEA\_encrypt 的调用。 | 未确认 | — |
| [0x229fe8](0x229fe8.c) | \`IDEA\_cfb64\_encrypt\` | 功能未能确认；可见对 IDEA\_encrypt 的调用。 | 未确认 | — |
| [0x22a168](0x22a168.c) | \`IDEA\_options\` | 功能未能确认。 | 未确认 | — |
| [0x22a174](0x22a174.c) | \`IDEA\_ecb\_encrypt\` | 功能未能确认；可见对 IDEA\_encrypt 的调用。 | 未确认 | — |
| [0x22a1ec](0x22a1ec.c) | \`IDEA\_ofb64\_encrypt\` | 功能未能确认；可见对 IDEA\_encrypt 的调用。 | 未确认 | — |
| [0x22a350](0x22a350.c) | \`FUN\_0022a350\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x22a3a8](0x22a3a8.c) | \`IDEA\_set\_encrypt\_key\` | 功能未能确认。 | 未确认 | — |
| [0x22a524](0x22a524.c) | \`IDEA\_set\_decrypt\_key\` | 功能未能确认；函数体调用了 FUN\_0022a350。 | 未确认 | — |
| [0x22a5f4](0x22a5f4.c) | \`FUN\_0022a5f4\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x22a650](0x22a650.c) | \`FUN\_0022a650\` | 功能未能确认；可见将 1 写入 DAT\_0031097c 的操作。 | 未确认 | — |
| [0x22a670](0x22a670.c) | \`FUN\_0022a670\` | 功能未能确认；可见将 1 写入 DAT\_00310980 的操作。 | 未确认 | — |
| [0x22a690](0x22a690.c) | \`FUN\_0022a690\` | 功能未能确认；可见将 1 写入 DAT\_00310984 的操作。 | 未确认 | — |
| [0x22a6b0](0x22a6b0.c) | \`FUN\_0022a6b0\` | 功能未能确认；可见将 1 写入 DAT\_00310988 的操作。 | 未确认 | — |
| [0x22a6e0](0x22a6e0.c) | \`FUN\_0022a6e0\` | 功能未能确认；可见将 1 写入 DAT\_00310998 的操作。 | 未确认 | — |
| [0x22a710](0x22a710.c) | \`FUN\_0022a710\` | 功能未能确认；可见将 1 写入 DAT\_0031099c 的操作。 | 未确认 | — |
| [0x22a730](0x22a730.c) | \`FUN\_0022a730\` | 功能未能确认；可见将 1 写入 DAT\_003109a0 的操作。 | 未确认 | — |
| [0x22a750](0x22a750.c) | \`FUN\_0022a750\` | 功能未能确认；可见将 1 写入 DAT\_003109a4 的操作。 | 未确认 | — |
| [0x22a770](0x22a770.c) | \`FUN\_0022a770\` | 功能未能确认；可见将 1 写入 DAT\_003109a8 的操作。 | 未确认 | — |
| [0x22a794](0x22a794.c) | \`FUN\_0022a794\` | 功能未能确认；可见对 CRYPTO\_THREAD\_init\_local、CRYPTO\_THREAD\_lock\_new 的调用。 | 未确认 | — |
| [0x22a834](0x22a834.c) | \`OPENSSL\_cleanup\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local 的调用。 | 未确认 | 全局起始猜测 |
| [0x22a964](0x22a964.c) | \`OPENSSL\_thread\_stop\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local 的调用。 | 未确认 | 全局起始猜测 |
| [0x22a9b8](0x22a9b8.c) | \`OPENSSL\_init\_crypto\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x22ac84](0x22ac84.c) | \`FUN\_0022ac84\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_get\_local 的调用。 | 未确认 | — |
| [0x22ad48](0x22ad48.c) | \`OPENSSL\_atexit\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x22adb8](0x22adb8.c) | \`OPENSSL\_fork\_prepare\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x22adbc](0x22adbc.c) | \`OPENSSL\_fork\_parent\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x22adc0](0x22adc0.c) | \`OPENSSL\_fork\_child\` | 将 DAT\_003120c0 + 1 写入 DAT\_003120c0。 | 已注释 | — |
| [0x22adc4](0x22adc4.c) | \`FUN\_0022adc4\` | 功能未能确认；可见对 CRYPTO\_clear\_free、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x22af18](0x22af18.c) | \`FUN\_0022af18\` | 功能未能确认；可见对 EVP\_MD\_size、HMAC\_CTX\_new 的调用。 | 未确认 | — |
| [0x22b0a8](0x22b0a8.c) | \`FUN\_0022b0a8\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x22b10c](0x22b10c.c) | \`FUN\_0022b10c\` | 功能未能确认；可见对 CRYPTO\_clear\_free、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x22b168](0x22b168.c) | \`FUN\_0022b168\` | 功能未能确认；可见对 strcmp、EVP\_PKEY\_CTX\_ctrl 的调用。 | 未确认 | — |
| [0x22b354](0x22b354.c) | \`FUN\_0022b354\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x22b3b4](0x22b3b4.c) | \`FUN\_0022b3b4\` | 功能未能确认；可见对 EVP\_MD\_size、HMAC 的调用。 | 未确认 | — |
| [0x22b534](0x22b534.c) | \`ERR\_load\_KDF\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | — |
| [0x22b578](0x22b578.c) | \`FUN\_0022b578\` | 功能未能确认；可见对 CRYPTO\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x22b5c8](0x22b5c8.c) | \`FUN\_0022b5c8\` | 功能未能确认；可见对 CRYPTO\_clear\_free、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x22b694](0x22b694.c) | \`FUN\_0022b694\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x22b748](0x22b748.c) | \`FUN\_0022b748\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x22b7d8](0x22b7d8.c) | \`FUN\_0022b7d8\` | 功能未能确认；可见对 ERR\_put\_error、strcmp 的调用。 | 未确认 | — |
| [0x22ba80](0x22ba80.c) | \`FUN\_0022ba80\` | 功能未能确认；可见对 CRYPTO\_clear\_free、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x22bb80](0x22bb80.c) | \`FUN\_0022bb80\` | 功能未能确认；可见对 EVP\_MD\_size、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x22be1c](0x22be1c.c) | \`FUN\_0022be1c\` | 功能未能确认；可见对 ERR\_put\_error、strcmp 的调用。 | 未确认 | — |
| [0x22bf88](0x22bf88.c) | \`FUN\_0022bf88\` | 功能未能确认；可见对 EVP\_MD\_type、EVP\_md5 的调用。 | 未确认 | — |
| [0x22c1c0](0x22c1c0.c) | \`OPENSSL\_LH\_stats\_bio\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x22c330](0x22c330.c) | \`OPENSSL\_LH\_stats\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x22c398](0x22c398.c) | \`OPENSSL\_LH\_node\_stats\_bio\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x22c40c](0x22c40c.c) | \`OPENSSL\_LH\_node\_stats\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x22c474](0x22c474.c) | \`OPENSSL\_LH\_node\_usage\_stats\_bio\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x22c554](0x22c554.c) | \`OPENSSL\_LH\_node\_usage\_stats\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x22c5bc](0x22c5bc.c) | \`FUN\_0022c5bc\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x22c6b0](0x22c6b0.c) | \`OPENSSL\_LH\_strhash\` | 功能未能确认。 | 未确认 | — |
| [0x22c718](0x22c718.c) | \`OPENSSL\_LH\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x22c7e0](0x22c7e0.c) | \`OPENSSL\_LH\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x22c870](0x22c870.c) | \`OPENSSL\_LH\_insert\` | 功能未能确认；可见对 CRYPTO\_realloc、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x22ca34](0x22ca34.c) | \`OPENSSL\_LH\_delete\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x22cba8](0x22cba8.c) | \`OPENSSL\_LH\_retrieve\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x22cc10](0x22cc10.c) | \`OPENSSL\_LH\_doall\` | 功能未能确认。 | 未确认 | — |
| [0x22cc84](0x22cc84.c) | \`OPENSSL\_LH\_doall\_arg\` | 功能未能确认。 | 未确认 | — |
| [0x22cd00](0x22cd00.c) | \`FUN\_0022cd00\` | 功能未能确认；函数体调用了 FUN\_001bf368。 | 未确认 | — |
| [0x22cd94](0x22cd94.c) | \`OPENSSL\_LH\_num\_items\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x22cda8](0x22cda8.c) | \`OPENSSL\_LH\_get\_down\_load\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x22cdb0](0x22cdb0.c) | \`OPENSSL\_LH\_set\_down\_load\` | 将 param\_2 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x22cdb8](0x22cdb8.c) | \`OPENSSL\_LH\_error\` | 读取并返回 param\_1 偏移 0xa8 处的字段。 | 已注释 | — |
| [0x22cdc0](0x22cdc0.c) | \`MD4\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x22ce08](0x22ce08.c) | \`FUN\_0022ce08\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x22d3c4](0x22d3c4.c) | \`MD4\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x22d4f0](0x22d4f0.c) | \`MD4\_Transform\` | 将调用转交给 FUN\_0022ce08。 | 已注释 | — |
| [0x22d4f8](0x22d4f8.c) | \`MD4\_Final\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x22d66c](0x22d66c.c) | \`MD4\` | 功能未能确认；可见对 MD4\_Init、MD4\_Update 的调用。 | 未确认 | — |
| [0x22d6ec](0x22d6ec.c) | \`MD5\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x22d734](0x22d734.c) | \`FUN\_0022d734\` | 功能未能确认；可见调用方 MD5\_Update。 | 未确认 | — |
| [0x22e148](0x22e148.c) | \`MD5\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x22e274](0x22e274.c) | \`MD5\_Transform\` | 将调用转交给 FUN\_0022d734。 | 已注释 | — |
| [0x22e27c](0x22e27c.c) | \`MD5\_Final\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x22e3f0](0x22e3f0.c) | \`MD5\` | 功能未能确认；可见对 MD5\_Init、MD5\_Update 的调用。 | 未确认 | — |
| [0x22e470](0x22e470.c) | \`MDC2\` | 功能未能确认；可见对 MDC2\_Init、MDC2\_Update 的调用。 | 未确认 | — |
| [0x22e4f0](0x22e4f0.c) | \`FUN\_0022e4f0\` | 功能未能确认；可见对 DES\_set\_odd\_parity、DES\_set\_key\_unchecked 的调用。 | 未确认 | — |
| [0x22e668](0x22e668.c) | \`MDC2\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x22e694](0x22e694.c) | \`MDC2\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x22e754](0x22e754.c) | \`MDC2\_Final\` | 功能未能确认；检查条件 param\_2\[7\] == 2。 | 未确认 | — |
| [0x22e7e0](0x22e7e0.c) | \`CRYPTO\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22e80c](0x22e80c.c) | \`CRYPTO\_malloc\` | 功能未能确认；可见将 0 写入 DAT\_0030df80 的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22e854](0x22e854.c) | \`CRYPTO\_realloc\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_free 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22e8cc](0x22e8cc.c) | \`CRYPTO\_set\_mem\_functions\` | 功能未能确认。 | 未确认 | — |
| [0x22e908](0x22e908.c) | \`CRYPTO\_set\_mem\_debug\` | 返回表达式 DAT\_0030df80 != 0 的值。 | 已注释 | — |
| [0x22e91c](0x22e91c.c) | \`CRYPTO\_get\_mem\_functions\` | 功能未能确认。 | 未确认 | — |
| [0x22e950](0x22e950.c) | \`CRYPTO\_zalloc\` | 功能未能确认；可见对 CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x22e988](0x22e988.c) | \`CRYPTO\_clear\_free\` | 功能未能确认；可见对 OPENSSL\_cleanse、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x22e9d0](0x22e9d0.c) | \`CRYPTO\_clear\_realloc\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x22ea8c](0x22ea8c.c) | \`CRYPTO\_mem\_ctrl\` | 直接返回常量 0。 | 已注释 | — |
| [0x22ea94](0x22ea94.c) | \`FUN\_0022ea94\` | 功能未能确认；可见调用方 CRYPTO\_secure\_malloc。 | 未确认 | — |
| [0x22eb04](0x22eb04.c) | \`FUN\_0022eb04\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22ebe8](0x22ebe8.c) | \`FUN\_0022ebe8\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22ecd0](0x22ecd0.c) | \`FUN\_0022ecd0\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22edb4](0x22edb4.c) | \`FUN\_0022edb4\` | 功能未能确认；可见对 CRYPTO\_free、munmap 的调用。 | 未确认 | — |
| [0x22ee40](0x22ee40.c) | \`FUN\_0022ee40\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22eefc](0x22eefc.c) | \`FUN\_0022eefc\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22ef88](0x22ef88.c) | \`FUN\_0022ef88\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22f000](0x22f000.c) | \`FUN\_0022f000\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22f230](0x22f230.c) | \`FUN\_0022f230\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22f2c8](0x22f2c8.c) | \`CRYPTO\_secure\_malloc\_init\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_new、OPENSSL\_die 的调用。 | 未确认 | — |
| [0x22f5c4](0x22f5c4.c) | \`CRYPTO\_secure\_malloc\_done\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x22f60c](0x22f60c.c) | \`CRYPTO\_secure\_malloc\_initialized\` | 返回全局数据 DAT\_00310a80。 | 已注释 | — |
| [0x22f618](0x22f618.c) | \`CRYPTO\_secure\_malloc\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x22f908](0x22f908.c) | \`CRYPTO\_secure\_zalloc\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_secure\_malloc 的调用。 | 未确认 | — |
| [0x22f91c](0x22f91c.c) | \`CRYPTO\_secure\_allocated\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x22f990](0x22f990.c) | \`CRYPTO\_secure\_free\` | 功能未能确认；可见对 CRYPTO\_secure\_allocated、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x22fa28](0x22fa28.c) | \`CRYPTO\_secure\_clear\_free\` | 功能未能确认；可见对 CRYPTO\_secure\_allocated、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x22fad0](0x22fad0.c) | \`CRYPTO\_secure\_used\` | 返回全局数据 DAT\_00310a90。 | 已注释 | — |
| [0x22fadc](0x22fadc.c) | \`CRYPTO\_secure\_actual\_size\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x22fb20](0x22fb20.c) | \`CRYPTO\_cbc128\_encrypt\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x22fc4c](0x22fc4c.c) | \`CRYPTO\_cbc128\_decrypt\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x22fe20](0x22fe20.c) | \`FUN\_0022fe20\` | 功能未能确认；可见调用方 CRYPTO\_ccm128\_encrypt。 | 未确认 | — |
| [0x22fe4c](0x22fe4c.c) | \`FUN\_0022fe4c\` | 功能未能确认；可见调用方 CRYPTO\_ccm128\_encrypt\_ccm64。 | 未确认 | — |
| [0x22fe88](0x22fe88.c) | \`CRYPTO\_ccm128\_init\` | 功能未能确认；可见将 param\_5 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x22feb4](0x22feb4.c) | \`CRYPTO\_ccm128\_setiv\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x22ff44](0x22ff44.c) | \`CRYPTO\_ccm128\_aad\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x230100](0x230100.c) | \`CRYPTO\_ccm128\_encrypt\` | 功能未能确认；函数体调用了 FUN\_0022fe20。 | 未确认 | — |
| [0x230358](0x230358.c) | \`CRYPTO\_ccm128\_decrypt\` | 功能未能确认；函数体调用了 FUN\_0022fe20。 | 未确认 | — |
| [0x230564](0x230564.c) | \`CRYPTO\_ccm128\_encrypt\_ccm64\` | 功能未能确认；函数体调用了 FUN\_0022fe4c。 | 未确认 | — |
| [0x230750](0x230750.c) | \`CRYPTO\_ccm128\_decrypt\_ccm64\` | 功能未能确认；函数体调用了 FUN\_0022fe4c。 | 未确认 | — |
| [0x230900](0x230900.c) | \`CRYPTO\_ccm128\_tag\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x230950](0x230950.c) | \`FUN\_00230950\` | 功能未能确认；检查 param\_3 与掩码 7 按位与的结果是否为零。 | 未确认 | — |
| [0x230a28](0x230a28.c) | \`CRYPTO\_cfb128\_encrypt\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x230c84](0x230c84.c) | \`CRYPTO\_cfb128\_1\_encrypt\` | 功能未能确认；函数体调用了 FUN\_00230950。 | 未确认 | — |
| [0x230d60](0x230d60.c) | \`CRYPTO\_cfb128\_8\_encrypt\` | 功能未能确认；函数体调用了 FUN\_00230950。 | 未确认 | — |
| [0x230de0](0x230de0.c) | \`FUN\_00230de0\` | 功能未能确认；可见调用方 CRYPTO\_ctr128\_encrypt。 | 未确认 | — |
| [0x230e08](0x230e08.c) | \`FUN\_00230e08\` | 功能未能确认；可见调用方 CRYPTO\_ctr128\_encrypt\_ctr32。 | 未确认 | — |
| [0x230e30](0x230e30.c) | \`CRYPTO\_ctr128\_encrypt\` | 功能未能确认；函数体调用了 FUN\_00230de0。 | 未确认 | — |
| [0x230f7c](0x230f7c.c) | \`CRYPTO\_ctr128\_encrypt\_ctr32\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x2310e8](0x2310e8.c) | \`CRYPTO\_cts128\_encrypt\_block\` | 功能未能确认；可见对 CRYPTO\_cbc128\_encrypt、memcpy 的调用。 | 未确认 | — |
| [0x2311ac](0x2311ac.c) | \`CRYPTO\_nistcts128\_encrypt\_block\` | 功能未能确认；可见对 CRYPTO\_cbc128\_encrypt 的调用。 | 未确认 | — |
| [0x231278](0x231278.c) | \`CRYPTO\_cts128\_encrypt\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x231344](0x231344.c) | \`CRYPTO\_nistcts128\_encrypt\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x2313f4](0x2313f4.c) | \`CRYPTO\_cts128\_decrypt\_block\` | 功能未能确认；可见对 CRYPTO\_cbc128\_decrypt、memcpy 的调用。 | 未确认 | — |
| [0x2314fc](0x2314fc.c) | \`CRYPTO\_nistcts128\_decrypt\_block\` | 功能未能确认；可见对 CRYPTO\_cbc128\_decrypt、memcpy 的调用。 | 未确认 | — |
| [0x231628](0x231628.c) | \`CRYPTO\_cts128\_decrypt\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x231714](0x231714.c) | \`CRYPTO\_nistcts128\_decrypt\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x231978](0x231978.c) | \`CRYPTO\_gcm128\_init\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x231af0](0x231af0.c) | \`CRYPTO\_gcm128\_setiv\` | 功能未能确认；检查条件 param\_3 == 0xc。 | 未确认 | — |
| [0x231c54](0x231c54.c) | \`CRYPTO\_gcm128\_aad\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x231d74](0x231d74.c) | \`CRYPTO\_gcm128\_encrypt\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x174 处的操作。 | 未确认 | — |
| [0x2320b0](0x2320b0.c) | \`CRYPTO\_gcm128\_decrypt\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x174 处的操作。 | 未确认 | — |
| [0x2323e0](0x2323e0.c) | \`CRYPTO\_gcm128\_encrypt\_ctr32\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x174 处的操作。 | 未确认 | — |
| [0x232684](0x232684.c) | \`CRYPTO\_gcm128\_decrypt\_ctr32\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x174 处的操作。 | 未确认 | — |
| [0x232924](0x232924.c) | \`CRYPTO\_gcm128\_finish\` | 功能未能确认；可见对 CRYPTO\_memcmp 的调用。 | 未确认 | — |
| [0x232a64](0x232a64.c) | \`CRYPTO\_gcm128\_tag\` | 功能未能确认；可见对 CRYPTO\_gcm128\_finish、memcpy 的调用。 | 未确认 | — |
| [0x232ab0](0x232ab0.c) | \`CRYPTO\_gcm128\_new\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_gcm128\_init 的调用。 | 未确认 | — |
| [0x232b04](0x232b04.c) | \`CRYPTO\_gcm128\_release\` | 将调用转交给 CRYPTO\_clear\_free。 | 已注释 | — |
| [0x232b20](0x232b20.c) | \`FUN\_00232b20\` | 功能未能确认；可见对 NEON\_ext、NEON\_pmull 的调用。 | 未确认 | — |
| [0x233198](0x233198.c) | \`FUN\_00233198\` | 功能未能确认；可见调用方 CRYPTO\_ocb128\_setiv。 | 未确认 | — |
| [0x2331c0](0x2331c0.c) | \`FUN\_002331c0\` | 功能未能确认；可见对 CRYPTO\_memcmp、memcpy 的调用。 | 未确认 | — |
| [0x23329c](0x23329c.c) | \`FUN\_0023329c\` | 功能未能确认；可见调用方 CRYPTO\_ocb128\_init。 | 未确认 | — |
| [0x2332e0](0x2332e0.c) | \`FUN\_002332e0\` | 功能未能确认；可见对 CRYPTO\_realloc 的调用。 | 未确认 | — |
| [0x233394](0x233394.c) | \`CRYPTO\_ocb128\_init\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2334b4](0x2334b4.c) | \`CRYPTO\_ocb128\_new\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_ocb128\_init 的调用。 | 未确认 | — |
| [0x23354c](0x23354c.c) | \`CRYPTO\_ocb128\_copy\_ctx\` | 功能未能确认；可见对 memcpy、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x2335f8](0x2335f8.c) | \`CRYPTO\_ocb128\_setiv\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x23374c](0x23374c.c) | \`CRYPTO\_ocb128\_aad\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x2338c8](0x2338c8.c) | \`CRYPTO\_ocb128\_encrypt\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x233ad0](0x233ad0.c) | \`CRYPTO\_ocb128\_decrypt\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x233ccc](0x233ccc.c) | \`CRYPTO\_ocb128\_finish\` | 将调用转交给 FUN\_002331c0，不传入参数。 | 已注释 | — |
| [0x233cd4](0x233cd4.c) | \`CRYPTO\_ocb128\_tag\` | 将调用转交给 FUN\_002331c0，不传入参数。 | 已注释 | — |
| [0x233cdc](0x233cdc.c) | \`CRYPTO\_ocb128\_cleanup\` | 功能未能确认；可见对 CRYPTO\_clear\_free、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x233d24](0x233d24.c) | \`CRYPTO\_ofb128\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x233e6c](0x233e6c.c) | \`FUN\_00233e6c\` | 功能未能确认；可见对 memmove、SUB81 的调用。 | 未确认 | — |
| [0x233fb8](0x233fb8.c) | \`CRYPTO\_128\_wrap\` | 功能未能确认；可见对 memmove、SUB81 的调用。 | 未确认 | — |
| [0x2340f8](0x2340f8.c) | \`CRYPTO\_128\_unwrap\` | 功能未能确认；可见对 CRYPTO\_memcmp、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x234168](0x234168.c) | \`CRYPTO\_128\_wrap\_pad\` | 功能未能确认；可见对 memmove、CRYPTO\_128\_wrap 的调用。 | 未确认 | — |
| [0x234280](0x234280.c) | \`CRYPTO\_128\_unwrap\_pad\` | 功能未能确认；可见对 OPENSSL\_cleanse、CRYPTO\_memcmp 的调用。 | 未确认 | — |
| [0x2343ac](0x2343ac.c) | \`CRYPTO\_xts128\_encrypt\` | 功能未能确认；检查条件 param\_5 &lt; 0x10。 | 未确认 | — |
| [0x234608](0x234608.c) | \`OPENSSL\_DIR\_read\` | 功能未能确认；可见对 \_\_errno\_location、opendir 的调用。 | 未确认 | — |
| [0x2346f0](0x2346f0.c) | \`OPENSSL\_DIR\_end\` | 功能未能确认；可见对 closedir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x234750](0x234750.c) | \`FIPS\_mode\` | 直接返回常量 0。 | 已注释 | 调用约定未知 |
| [0x234758](0x234758.c) | \`FIPS\_mode\_set\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x234794](0x234794.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x234798](0x234798.c) | \`OPENSSL\_init\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x23479c](0x23479c.c) | \`OPENSSL\_memcmp\` | 功能未能确认。 | 未确认 | — |
| [0x2347cc](0x2347cc.c) | \`CRYPTO\_strdup\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x23482c](0x23482c.c) | \`CRYPTO\_memdup\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x2348a4](0x2348a4.c) | \`OPENSSL\_strnlen\` | 功能未能确认。 | 未确认 | — |
| [0x2348cc](0x2348cc.c) | \`CRYPTO\_strndup\` | 功能未能确认；可见对 OPENSSL\_strnlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x234938](0x234938.c) | \`OPENSSL\_strlcpy\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x234994](0x234994.c) | \`OPENSSL\_strlcat\` | 功能未能确认；可见对 OPENSSL\_strlcpy 的调用。 | 未确认 | — |
| [0x2349e8](0x2349e8.c) | \`OPENSSL\_hexchar2int\` | 功能未能确认。 | 未确认 | — |
| [0x234a18](0x234a18.c) | \`OPENSSL\_hexstr2buf\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x234b58](0x234b58.c) | \`OPENSSL\_buf2hexstr\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x234c44](0x234c44.c) | \`FUN\_00234c44\` | 功能未能确认；可见对 \_\_xpg\_strerror\_r 的调用。 | 未确认 | — |
| [0x234c60](0x234c60.c) | \`FUN\_00234c60\` | 功能未能确认；可见调用方 OPENSSL\_gmtime\_adj。 | 未确认 | — |
| [0x234d5c](0x234d5c.c) | \`OPENSSL\_gmtime\` | 功能未能确认；可见对 gmtime\_r 的调用。 | 未确认 | — |
| [0x234d84](0x234d84.c) | \`OPENSSL\_gmtime\_adj\` | 功能未能确认；函数体调用了 FUN\_00234c60。 | 未确认 | — |
| [0x234e94](0x234e94.c) | \`OPENSSL\_gmtime\_diff\` | 功能未能确认；函数体调用了 FUN\_00234c60。 | 未确认 | — |
| [0x234f64](0x234f64.c) | \`FUN\_00234f64\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x234fc4](0x234fc4.c) | \`FUN\_00234fc4\` | 功能未能确认；可见对 CRYPTO\_mem\_ctrl、OPENSSL\_LH\_new 的调用。 | 未确认 | — |
| [0x235084](0x235084.c) | \`FUN\_00235084\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x235114](0x235114.c) | \`OBJ\_NAME\_init\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | 调用约定未知 |
| [0x23514c](0x23514c.c) | \`OBJ\_NAME\_new\_index\` | 功能未能确认；可见对 OBJ\_NAME\_init、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x2352f8](0x2352f8.c) | \`OBJ\_NAME\_get\` | 功能未能确认；可见对 OBJ\_NAME\_init、CRYPTO\_THREAD\_read\_lock 的调用。 | 未确认 | — |
| [0x2353b0](0x2353b0.c) | \`OBJ\_NAME\_add\` | 功能未能确认；可见对 OBJ\_NAME\_init、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x2354c8](0x2354c8.c) | \`OBJ\_NAME\_remove\` | 功能未能确认；可见对 OBJ\_NAME\_init、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x2355b8](0x2355b8.c) | \`OBJ\_NAME\_do\_all\` | 功能未能确认；可见对 OPENSSL\_LH\_doall\_arg 的调用。 | 未确认 | — |
| [0x2355e8](0x2355e8.c) | \`OBJ\_NAME\_do\_all\_sorted\` | 功能未能确认；可见对 OPENSSL\_LH\_num\_items、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x2356a4](0x2356a4.c) | \`OBJ\_NAME\_cleanup\` | 功能未能确认；可见对 OPENSSL\_LH\_get\_down\_load、OPENSSL\_LH\_set\_down\_load 的调用。 | 未确认 | — |
| [0x235774](0x235774.c) | \`FUN\_00235774\` | 功能未能确认；可见对 ASN1\_OBJECT\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x2359ac](0x2359ac.c) | \`FUN\_002359ac\` | 功能未能确认；可见对 OPENSSL\_LH\_set\_down\_load、OPENSSL\_LH\_doall 的调用。 | 未确认 | — |
| [0x235a14](0x235a14.c) | \`OBJ\_new\_nid\` | 功能未能确认。 | 未确认 | — |
| [0x235a2c](0x235a2c.c) | \`OBJ\_add\_object\` | 功能未能确认；可见对 OPENSSL\_LH\_new、OBJ\_dup 的调用。 | 未确认 | — |
| [0x235bd0](0x235bd0.c) | \`OBJ\_nid2obj\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x235c78](0x235c78.c) | \`OBJ\_nid2sn\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x235d28](0x235d28.c) | \`OBJ\_nid2ln\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x235dd8](0x235dd8.c) | \`OBJ\_bsearch\_ex\_\` | 功能未能确认。 | 未确认 | — |
| [0x235ee0](0x235ee0.c) | \`OBJ\_bsearch\_\` | 调用 OBJ\_bsearch\_ex\_ 并返回其结果。 | 已注释 | — |
| [0x235ee8](0x235ee8.c) | \`OBJ\_obj2nid\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x235f84](0x235f84.c) | \`OBJ\_obj2txt\` | 功能未能确认；可见对 OBJ\_obj2nid、OBJ\_nid2ln 的调用。 | 未确认 | — |
| [0x236294](0x236294.c) | \`OBJ\_sn2nid\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x236320](0x236320.c) | \`OBJ\_ln2nid\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x2363ac](0x2363ac.c) | \`OBJ\_txt2obj\` | 功能未能确认；可见对 OBJ\_sn2nid、OBJ\_ln2nid 的调用。 | 未确认 | — |
| [0x2364d4](0x2364d4.c) | \`OBJ\_txt2nid\` | 功能未能确认；可见对 OBJ\_txt2obj、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x23650c](0x23650c.c) | \`OBJ\_create\` | 功能未能确认；可见对 OBJ\_sn2nid、OBJ\_ln2nid 的调用。 | 未确认 | — |
| [0x2365ec](0x2365ec.c) | \`OBJ\_create\_objects\` | 功能未能确认；可见对 BIO\_gets、OBJ\_create 的调用。 | 未确认 | — |
| [0x236740](0x236740.c) | \`OBJ\_length\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x236754](0x236754.c) | \`OBJ\_get0\_data\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x236768](0x236768.c) | \`ERR\_load\_OBJ\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x2367ac](0x2367ac.c) | \`OBJ\_dup\` | 功能未能确认；可见对 ASN1\_OBJECT\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2368c8](0x2368c8.c) | \`OBJ\_cmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x236954](0x236954.c) | \`OBJ\_find\_sigid\_algs\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2369f4](0x2369f4.c) | \`OBJ\_find\_sigid\_by\_algs\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x236a98](0x236a98.c) | \`OBJ\_add\_sigid\` | 功能未能确认；可见对 OPENSSL\_sk\_new、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x236bbc](0x236bbc.c) | \`OBJ\_sigid\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x236bfc](0x236bfc.c) | \`d2i\_OCSP\_SIGNATURE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236c08](0x236c08.c) | \`i2d\_OCSP\_SIGNATURE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236c14](0x236c14.c) | \`OCSP\_SIGNATURE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236c20](0x236c20.c) | \`OCSP\_SIGNATURE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236c2c](0x236c2c.c) | \`d2i\_OCSP\_CERTID\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236c38](0x236c38.c) | \`i2d\_OCSP\_CERTID\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236c44](0x236c44.c) | \`OCSP\_CERTID\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236c50](0x236c50.c) | \`OCSP\_CERTID\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236c5c](0x236c5c.c) | \`d2i\_OCSP\_ONEREQ\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236c68](0x236c68.c) | \`i2d\_OCSP\_ONEREQ\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236c74](0x236c74.c) | \`OCSP\_ONEREQ\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236c80](0x236c80.c) | \`OCSP\_ONEREQ\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236c8c](0x236c8c.c) | \`d2i\_OCSP\_REQINFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236c98](0x236c98.c) | \`i2d\_OCSP\_REQINFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236ca4](0x236ca4.c) | \`OCSP\_REQINFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236cb0](0x236cb0.c) | \`OCSP\_REQINFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236cbc](0x236cbc.c) | \`d2i\_OCSP\_REQUEST\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236cc8](0x236cc8.c) | \`i2d\_OCSP\_REQUEST\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236cd4](0x236cd4.c) | \`OCSP\_REQUEST\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236ce0](0x236ce0.c) | \`OCSP\_REQUEST\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236cec](0x236cec.c) | \`d2i\_OCSP\_RESPBYTES\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236cf8](0x236cf8.c) | \`i2d\_OCSP\_RESPBYTES\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236d04](0x236d04.c) | \`OCSP\_RESPBYTES\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236d10](0x236d10.c) | \`OCSP\_RESPBYTES\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236d1c](0x236d1c.c) | \`d2i\_OCSP\_RESPONSE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236d28](0x236d28.c) | \`i2d\_OCSP\_RESPONSE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236d34](0x236d34.c) | \`OCSP\_RESPONSE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236d40](0x236d40.c) | \`OCSP\_RESPONSE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236d4c](0x236d4c.c) | \`d2i\_OCSP\_RESPID\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236d58](0x236d58.c) | \`i2d\_OCSP\_RESPID\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236d64](0x236d64.c) | \`OCSP\_RESPID\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236d70](0x236d70.c) | \`OCSP\_RESPID\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236d7c](0x236d7c.c) | \`d2i\_OCSP\_REVOKEDINFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236d88](0x236d88.c) | \`i2d\_OCSP\_REVOKEDINFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236d94](0x236d94.c) | \`OCSP\_REVOKEDINFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236da0](0x236da0.c) | \`OCSP\_REVOKEDINFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236dac](0x236dac.c) | \`d2i\_OCSP\_CERTSTATUS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236db8](0x236db8.c) | \`i2d\_OCSP\_CERTSTATUS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236dc4](0x236dc4.c) | \`OCSP\_CERTSTATUS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236dd0](0x236dd0.c) | \`OCSP\_CERTSTATUS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236ddc](0x236ddc.c) | \`d2i\_OCSP\_SINGLERESP\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236de8](0x236de8.c) | \`i2d\_OCSP\_SINGLERESP\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236df4](0x236df4.c) | \`OCSP\_SINGLERESP\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236e00](0x236e00.c) | \`OCSP\_SINGLERESP\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236e0c](0x236e0c.c) | \`d2i\_OCSP\_RESPDATA\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236e18](0x236e18.c) | \`i2d\_OCSP\_RESPDATA\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236e24](0x236e24.c) | \`OCSP\_RESPDATA\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236e30](0x236e30.c) | \`OCSP\_RESPDATA\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236e3c](0x236e3c.c) | \`d2i\_OCSP\_BASICRESP\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236e48](0x236e48.c) | \`i2d\_OCSP\_BASICRESP\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236e54](0x236e54.c) | \`OCSP\_BASICRESP\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236e60](0x236e60.c) | \`OCSP\_BASICRESP\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236e6c](0x236e6c.c) | \`d2i\_OCSP\_CRLID\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236e78](0x236e78.c) | \`i2d\_OCSP\_CRLID\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236e84](0x236e84.c) | \`OCSP\_CRLID\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236e90](0x236e90.c) | \`OCSP\_CRLID\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236e9c](0x236e9c.c) | \`d2i\_OCSP\_SERVICELOC\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x236ea8](0x236ea8.c) | \`i2d\_OCSP\_SERVICELOC\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x236eb4](0x236eb4.c) | \`OCSP\_SERVICELOC\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x236ec0](0x236ec0.c) | \`OCSP\_SERVICELOC\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x236ecc](0x236ecc.c) | \`OCSP\_request\_add0\_id\` | 功能未能确认；可见对 OCSP\_ONEREQ\_new、OCSP\_CERTID\_free 的调用。 | 未确认 | — |
| [0x236f34](0x236f34.c) | \`OCSP\_request\_set1\_name\` | 功能未能确认；可见对 GENERAL\_NAME\_new、X509\_NAME\_set 的调用。 | 未确认 | — |
| [0x236fac](0x236fac.c) | \`OCSP\_request\_add1\_cert\` | 功能未能确认；可见对 OCSP\_SIGNATURE\_new、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x237024](0x237024.c) | \`OCSP\_request\_sign\` | 功能未能确认；可见对 X509\_get\_subject\_name、OCSP\_request\_set1\_name 的调用。 | 未确认 | — |
| [0x237148](0x237148.c) | \`OCSP\_response\_status\` | 功能未能确认；可见对 ASN1\_ENUMERATED\_get 的调用。 | 未确认 | — |
| [0x237160](0x237160.c) | \`OCSP\_response\_get1\_basic\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_item\_unpack 的调用。 | 未确认 | — |
| [0x2371dc](0x2371dc.c) | \`OCSP\_resp\_get0\_signature\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x2371e4](0x2371e4.c) | \`OCSP\_resp\_get0\_tbs\_sigalg\` | 返回表达式 param\_1 + 0x30 的值。 | 已注释 | — |
| [0x2371ec](0x2371ec.c) | \`OCSP\_resp\_get0\_respdata\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2371f0](0x2371f0.c) | \`OCSP\_resp\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x237204](0x237204.c) | \`OCSP\_resp\_get0\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x237214](0x237214.c) | \`OCSP\_resp\_get0\_produced\_at\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x23721c](0x23721c.c) | \`OCSP\_resp\_get0\_certs\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x237224](0x237224.c) | \`OCSP\_resp\_get0\_id\` | 功能未能确认。 | 未确认 | — |
| [0x237260](0x237260.c) | \`OCSP\_resp\_get1\_id\` | 功能未能确认；可见对 X509\_NAME\_dup、ASN1\_OCTET\_STRING\_dup 的调用。 | 未确认 | — |
| [0x2372d0](0x2372d0.c) | \`OCSP\_resp\_find\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x237340](0x237340.c) | \`OCSP\_single\_get0\_status\` | 功能未能确认；可见对 ASN1\_ENUMERATED\_get 的调用。 | 未确认 | — |
| [0x2373dc](0x2373dc.c) | \`OCSP\_resp\_find\_status\` | 功能未能确认；可见对 OCSP\_resp\_find、OCSP\_resp\_get0 的调用。 | 未确认 | — |
| [0x23745c](0x23745c.c) | \`OCSP\_check\_validity\` | 功能未能确认；可见对 time、ASN1\_GENERALIZEDTIME\_check 的调用。 | 未确认 | — |
| [0x2375ec](0x2375ec.c) | \`OCSP\_SINGLERESP\_get0\_id\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2375f4](0x2375f4.c) | \`ERR\_load\_OCSP\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x237638](0x237638.c) | \`FUN\_00237638\` | 功能未能确认；可见对 ASN1\_object\_size、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x237730](0x237730.c) | \`OCSP\_REQUEST\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x237738](0x237738.c) | \`OCSP\_REQUEST\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x237740](0x237740.c) | \`OCSP\_REQUEST\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x237748](0x237748.c) | \`OCSP\_REQUEST\_get\_ext\_by\_critical\` | 功能未能确认；可见对 X509v3\_get\_ext\_by\_critical 的调用。 | 未确认 | — |
| [0x237750](0x237750.c) | \`OCSP\_REQUEST\_get\_ext\` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x237758](0x237758.c) | \`OCSP\_REQUEST\_delete\_ext\` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x237760](0x237760.c) | \`OCSP\_REQUEST\_get1\_ext\_d2i\` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x237768](0x237768.c) | \`OCSP\_REQUEST\_add1\_ext\_i2d\` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x237770](0x237770.c) | \`OCSP\_REQUEST\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x237790](0x237790.c) | \`OCSP\_ONEREQ\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x237798](0x237798.c) | \`OCSP\_ONEREQ\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x2377a0](0x2377a0.c) | \`OCSP\_ONEREQ\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x2377a8](0x2377a8.c) | \`OCSP\_ONEREQ\_get\_ext\_by\_critical\` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x2377b0](0x2377b0.c) | \`OCSP\_ONEREQ\_get\_ext\` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x2377b8](0x2377b8.c) | \`OCSP\_ONEREQ\_delete\_ext\` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x2377c0](0x2377c0.c) | \`OCSP\_ONEREQ\_get1\_ext\_d2i\` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x2377c8](0x2377c8.c) | \`OCSP\_ONEREQ\_add1\_ext\_i2d\` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x2377d0](0x2377d0.c) | \`OCSP\_ONEREQ\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x2377f0](0x2377f0.c) | \`OCSP\_BASICRESP\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x2377f8](0x2377f8.c) | \`OCSP\_BASICRESP\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x237800](0x237800.c) | \`OCSP\_BASICRESP\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x237808](0x237808.c) | \`OCSP\_BASICRESP\_get\_ext\_by\_critical\` | 功能未能确认；可见对 X509v3\_get\_ext\_by\_critical 的调用。 | 未确认 | — |
| [0x237810](0x237810.c) | \`OCSP\_BASICRESP\_get\_ext\` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x237818](0x237818.c) | \`OCSP\_BASICRESP\_delete\_ext\` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x237820](0x237820.c) | \`OCSP\_BASICRESP\_get1\_ext\_d2i\` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x237828](0x237828.c) | \`OCSP\_BASICRESP\_add1\_ext\_i2d\` | 功能未能确认；可见对 X509V3\_add1\_i2d 的调用。 | 未确认 | — |
| [0x237830](0x237830.c) | \`OCSP\_BASICRESP\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x237850](0x237850.c) | \`OCSP\_SINGLERESP\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x237858](0x237858.c) | \`OCSP\_SINGLERESP\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x237860](0x237860.c) | \`OCSP\_SINGLERESP\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x237868](0x237868.c) | \`OCSP\_SINGLERESP\_get\_ext\_by\_critical\` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x237870](0x237870.c) | \`OCSP\_SINGLERESP\_get\_ext\` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x237878](0x237878.c) | \`OCSP\_SINGLERESP\_delete\_ext\` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x237880](0x237880.c) | \`OCSP\_SINGLERESP\_get1\_ext\_d2i\` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x237888](0x237888.c) | \`OCSP\_SINGLERESP\_add1\_ext\_i2d\` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x237890](0x237890.c) | \`OCSP\_SINGLERESP\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x2378b0](0x2378b0.c) | \`OCSP\_request\_add1\_nonce\` | 调用 FUN\_00237638 并返回其结果。 | 已注释 | — |
| [0x2378b8](0x2378b8.c) | \`OCSP\_basic\_add1\_nonce\` | 调用 FUN\_00237638 并返回其结果。 | 已注释 | — |
| [0x2378c0](0x2378c0.c) | \`OCSP\_check\_nonce\` | 功能未能确认；可见对 OCSP\_REQUEST\_get\_ext\_by\_NID、OCSP\_BASICRESP\_get\_ext\_by\_NID 的调用。 | 未确认 | — |
| [0x237998](0x237998.c) | \`OCSP\_copy\_nonce\` | 功能未能确认；可见对 OCSP\_REQUEST\_get\_ext\_by\_NID、OCSP\_REQUEST\_get\_ext 的调用。 | 未确认 | — |
| [0x2379f4](0x2379f4.c) | \`OCSP\_crlID\_new\` | 功能未能确认；可见对 OCSP\_CRLID\_new、ASN1\_IA5STRING\_new 的调用。 | 未确认 | — |
| [0x237ab8](0x237ab8.c) | \`OCSP\_accept\_responses\_new\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OBJ\_txt2nid 的调用。 | 未确认 | — |
| [0x237b3c](0x237b3c.c) | \`OCSP\_archive\_cutoff\_new\` | 功能未能确认；可见对 ASN1\_GENERALIZEDTIME\_new、ASN1\_GENERALIZEDTIME\_set\_string 的调用。 | 未确认 | — |
| [0x237b98](0x237b98.c) | \`OCSP\_url\_svcloc\_new\` | 功能未能确认；可见对 OCSP\_SERVICELOC\_new、X509\_NAME\_dup 的调用。 | 未确认 | — |
| [0x237cc0](0x237cc0.c) | \`OCSP\_REQ\_CTX\_free\` | 功能未能确认；可见对 BIO\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x237d10](0x237d10.c) | \`OCSP\_REQ\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、BIO\_s\_mem 的调用。 | 未确认 | — |
| [0x237db8](0x237db8.c) | \`OCSP\_REQ\_CTX\_get0\_mem\_bio\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x237dc0](0x237dc0.c) | \`OCSP\_set\_max\_response\_length\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x237dd8](0x237dd8.c) | \`OCSP\_REQ\_CTX\_i2d\` | 功能未能确认；可见对 ASN1\_item\_i2d、BIO\_printf 的调用。 | 未确认 | — |
| [0x237e5c](0x237e5c.c) | \`OCSP\_REQ\_CTX\_http\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x237ebc](0x237ebc.c) | \`OCSP\_REQ\_CTX\_set1\_req\` | 调用 OCSP\_REQ\_CTX\_i2d 并返回其结果。 | 已注释 | — |
| [0x237ecc](0x237ecc.c) | \`OCSP\_REQ\_CTX\_add1\_header\` | 功能未能确认；可见对 BIO\_puts、BIO\_write 的调用。 | 未确认 | — |
| [0x237f6c](0x237f6c.c) | \`OCSP\_sendreq\_new\` | 功能未能确认；可见对 OCSP\_REQ\_CTX\_new、OCSP\_REQ\_CTX\_http 的调用。 | 未确认 | — |
| [0x237fe0](0x237fe0.c) | \`OCSP\_REQ\_CTX\_nbio\` | 功能未能确认；可见对 BIO\_read、BIO\_test\_flags 的调用。 | 未确认 | — |
| [0x23850c](0x23850c.c) | \`OCSP\_REQ\_CTX\_nbio\_d2i\` | 功能未能确认；可见对 OCSP\_REQ\_CTX\_nbio、BIO\_ctrl 的调用。 | 未确认 | — |
| [0x238594](0x238594.c) | \`OCSP\_sendreq\_nbio\` | 调用 OCSP\_REQ\_CTX\_nbio\_d2i 并返回其结果。 | 已注释 | — |
| [0x2385ac](0x2385ac.c) | \`OCSP\_sendreq\_bio\` | 功能未能确认；可见对 OCSP\_sendreq\_new、OCSP\_sendreq\_nbio 的调用。 | 未确认 | — |
| [0x238628](0x238628.c) | \`OCSP\_cert\_id\_new\` | 功能未能确认；可见对 OCSP\_CERTID\_new、ASN1\_OBJECT\_free 的调用。 | 未确认 | — |
| [0x238768](0x238768.c) | \`OCSP\_cert\_to\_id\` | 功能未能确认；可见对 EVP\_sha1、X509\_get\_subject\_name 的调用。 | 未确认 | — |
| [0x2387e4](0x2387e4.c) | \`OCSP\_id\_issuer\_cmp\` | 功能未能确认；可见对 OBJ\_cmp、ASN1\_OCTET\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x238838](0x238838.c) | \`OCSP\_id\_cmp\` | 功能未能确认；可见对 OCSP\_id\_issuer\_cmp、ASN1\_INTEGER\_cmp 的调用。 | 未确认 | — |
| [0x238874](0x238874.c) | \`OCSP\_parse\_url\` | 功能未能确认；可见对 CRYPTO\_strdup、strchr 的调用。 | 未确认 | — |
| [0x238ab0](0x238ab0.c) | \`OCSP\_CERTID\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x238ac0](0x238ac0.c) | \`FUN\_00238ac0\` | 功能未能确认；可见对 BIO\_printf、i2a\_ASN1\_OBJECT 的调用。 | 未确认 | — |
| [0x238bbc](0x238bbc.c) | \`OCSP\_response\_status\_str\` | 功能未能确认。 | 未确认 | — |
| [0x238bf8](0x238bf8.c) | \`OCSP\_cert\_status\_str\` | 功能未能确认。 | 未确认 | — |
| [0x238c4c](0x238c4c.c) | \`OCSP\_crl\_reason\_str\` | 功能未能确认。 | 未确认 | — |
| [0x238c8c](0x238c8c.c) | \`OCSP\_REQUEST\_print\` | 功能未能确认；可见对 BIO\_write、ASN1\_INTEGER\_get 的调用。 | 未确认 | — |
| [0x238e44](0x238e44.c) | \`OCSP\_RESPONSE\_print\` | 功能未能确认；可见对 BIO\_puts、ASN1\_ENUMERATED\_get 的调用。 | 未确认 | — |
| [0x23925c](0x23925c.c) | \`OCSP\_request\_onereq\_count\` | 调用 OPENSSL\_sk\_num 并返回其结果。 | 已注释 | — |
| [0x239264](0x239264.c) | \`OCSP\_request\_onereq\_get0\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x23926c](0x23926c.c) | \`OCSP\_onereq\_get0\_id\` | 功能未能确认。 | 未确认 | — |
| [0x239274](0x239274.c) | \`OCSP\_id\_get0\_info\` | 功能未能确认。 | 未确认 | — |
| [0x2392b8](0x2392b8.c) | \`OCSP\_request\_is\_signed\` | 功能未能确认。 | 未确认 | — |
| [0x2392c8](0x2392c8.c) | \`OCSP\_response\_create\` | 功能未能确认；可见对 OCSP\_RESPONSE\_new、ASN1\_ENUMERATED\_set 的调用。 | 未确认 | — |
| [0x23935c](0x23935c.c) | \`OCSP\_basic\_add1\_status\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OCSP\_SINGLERESP\_new 的调用。 | 未确认 | — |
| [0x2394c8](0x2394c8.c) | \`OCSP\_basic\_add1\_cert\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x239520](0x239520.c) | \`OCSP\_RESPID\_set\_by\_name\` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_NAME\_set 的调用。 | 未确认 | — |
| [0x23955c](0x23955c.c) | \`OCSP\_RESPID\_set\_by\_key\` | 功能未能确认；可见对 EVP\_sha1、X509\_pubkey\_digest 的调用。 | 未确认 | — |
| [0x2395e8](0x2395e8.c) | \`OCSP\_basic\_sign\_ctx\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、EVP\_PKEY\_CTX\_get0\_pkey 的调用。 | 未确认 | — |
| [0x23973c](0x23973c.c) | \`OCSP\_basic\_sign\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_DigestSignInit 的调用。 | 未确认 | — |
| [0x2397e4](0x2397e4.c) | \`OCSP\_RESPID\_match\` | 功能未能确认；可见对 EVP\_sha1、X509\_pubkey\_digest 的调用。 | 未确认 | — |
| [0x239898](0x239898.c) | \`FUN\_00239898\` | 功能未能确认；可见对 X509\_find\_by\_subject、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x239950](0x239950.c) | \`FUN\_00239950\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x239a98](0x239a98.c) | \`OCSP\_basic\_verify\` | 功能未能确认；可见对 ERR\_put\_error、X509\_STORE\_CTX\_new 的调用。 | 未确认 | — |
| [0x239f24](0x239f24.c) | \`OCSP\_resp\_get0\_signer\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x239f98](0x239f98.c) | \`OCSP\_request\_verify\` | 功能未能确认；可见对 X509\_STORE\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23a1b8](0x23a1b8.c) | \`FUN\_0023a1b8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x23a480](0x23a480.c) | \`FUN\_0023a480\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set 的调用。 | 未确认 | — |
| [0x23a654](0x23a654.c) | \`FUN\_0023a654\` | 功能未能确认；可见对 EVP\_PKEY\_get1\_RSA、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x23a6b0](0x23a6b0.c) | \`FUN\_0023a6b0\` | 功能未能确认；可见对 EVP\_PKEY\_get1\_DSA、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x23a70c](0x23a70c.c) | \`FUN\_0023a70c\` | 功能未能确认；可见对 EVP\_PKEY\_get1\_EC\_KEY、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x23a768](0x23a768.c) | \`PEM\_read\_bio\_X509\_REQ\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23a78c](0x23a78c.c) | \`PEM\_read\_X509\_REQ\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23a7b0](0x23a7b0.c) | \`PEM\_write\_bio\_X509\_REQ\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23a7f8](0x23a7f8.c) | \`PEM\_write\_X509\_REQ\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23a840](0x23a840.c) | \`PEM\_write\_bio\_X509\_REQ\_NEW\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23a888](0x23a888.c) | \`PEM\_write\_X509\_REQ\_NEW\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23a8d0](0x23a8d0.c) | \`PEM\_read\_bio\_X509\_CRL\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23a8f4](0x23a8f4.c) | \`PEM\_read\_X509\_CRL\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23a918](0x23a918.c) | \`PEM\_write\_bio\_X509\_CRL\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23a960](0x23a960.c) | \`PEM\_write\_X509\_CRL\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23a9a8](0x23a9a8.c) | \`PEM\_read\_bio\_PKCS7\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23a9cc](0x23a9cc.c) | \`PEM\_read\_PKCS7\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23a9f0](0x23a9f0.c) | \`PEM\_write\_bio\_PKCS7\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23aa38](0x23aa38.c) | \`PEM\_write\_PKCS7\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23aa80](0x23aa80.c) | \`PEM\_read\_bio\_NETSCAPE\_CERT\_SEQUENCE\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23aaa4](0x23aaa4.c) | \`PEM\_read\_NETSCAPE\_CERT\_SEQUENCE\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23aac8](0x23aac8.c) | \`PEM\_write\_bio\_NETSCAPE\_CERT\_SEQUENCE\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23ab10](0x23ab10.c) | \`PEM\_write\_NETSCAPE\_CERT\_SEQUENCE\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23ab58](0x23ab58.c) | \`PEM\_read\_bio\_RSAPrivateKey\` | 功能未能确认；可见对 PEM\_read\_bio\_PrivateKey 的调用。 | 未确认 | — |
| [0x23ab80](0x23ab80.c) | \`PEM\_read\_RSAPrivateKey\` | 功能未能确认；可见对 PEM\_read\_PrivateKey 的调用。 | 未确认 | — |
| [0x23aba8](0x23aba8.c) | \`PEM\_write\_bio\_RSAPrivateKey\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23abf0](0x23abf0.c) | \`PEM\_write\_RSAPrivateKey\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23ac38](0x23ac38.c) | \`PEM\_read\_bio\_RSAPublicKey\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23ac5c](0x23ac5c.c) | \`PEM\_read\_RSAPublicKey\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23ac80](0x23ac80.c) | \`PEM\_write\_bio\_RSAPublicKey\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23acc8](0x23acc8.c) | \`PEM\_write\_RSAPublicKey\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23ad10](0x23ad10.c) | \`PEM\_read\_bio\_RSA\_PUBKEY\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23ad34](0x23ad34.c) | \`PEM\_read\_RSA\_PUBKEY\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23ad58](0x23ad58.c) | \`PEM\_write\_bio\_RSA\_PUBKEY\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23ada0](0x23ada0.c) | \`PEM\_write\_RSA\_PUBKEY\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23ade8](0x23ade8.c) | \`PEM\_read\_bio\_DSAPrivateKey\` | 功能未能确认；可见对 PEM\_read\_bio\_PrivateKey 的调用。 | 未确认 | — |
| [0x23ae10](0x23ae10.c) | \`PEM\_write\_bio\_DSAPrivateKey\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23ae58](0x23ae58.c) | \`PEM\_write\_DSAPrivateKey\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23aea0](0x23aea0.c) | \`PEM\_read\_bio\_DSA\_PUBKEY\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23aec4](0x23aec4.c) | \`PEM\_read\_DSA\_PUBKEY\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23aee8](0x23aee8.c) | \`PEM\_write\_bio\_DSA\_PUBKEY\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23af30](0x23af30.c) | \`PEM\_write\_DSA\_PUBKEY\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23af78](0x23af78.c) | \`PEM\_read\_DSAPrivateKey\` | 功能未能确认；可见对 PEM\_read\_PrivateKey 的调用。 | 未确认 | — |
| [0x23afa0](0x23afa0.c) | \`PEM\_read\_bio\_DSAparams\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23afc4](0x23afc4.c) | \`PEM\_read\_DSAparams\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23afe8](0x23afe8.c) | \`PEM\_write\_bio\_DSAparams\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23b030](0x23b030.c) | \`PEM\_write\_DSAparams\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23b078](0x23b078.c) | \`PEM\_read\_bio\_ECPrivateKey\` | 功能未能确认；可见对 PEM\_read\_bio\_PrivateKey 的调用。 | 未确认 | — |
| [0x23b0a0](0x23b0a0.c) | \`PEM\_read\_bio\_ECPKParameters\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23b0c4](0x23b0c4.c) | \`PEM\_read\_ECPKParameters\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23b0e8](0x23b0e8.c) | \`PEM\_write\_bio\_ECPKParameters\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23b130](0x23b130.c) | \`PEM\_write\_ECPKParameters\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23b178](0x23b178.c) | \`PEM\_write\_bio\_ECPrivateKey\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23b1c0](0x23b1c0.c) | \`PEM\_write\_ECPrivateKey\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23b208](0x23b208.c) | \`PEM\_read\_bio\_EC\_PUBKEY\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23b22c](0x23b22c.c) | \`PEM\_read\_EC\_PUBKEY\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23b250](0x23b250.c) | \`PEM\_write\_bio\_EC\_PUBKEY\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23b298](0x23b298.c) | \`PEM\_write\_EC\_PUBKEY\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23b2e0](0x23b2e0.c) | \`PEM\_read\_ECPrivateKey\` | 功能未能确认；可见对 PEM\_read\_PrivateKey 的调用。 | 未确认 | — |
| [0x23b308](0x23b308.c) | \`PEM\_write\_bio\_DHparams\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23b350](0x23b350.c) | \`PEM\_write\_DHparams\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23b398](0x23b398.c) | \`PEM\_write\_bio\_DHxparams\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23b3e0](0x23b3e0.c) | \`PEM\_write\_DHxparams\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23b428](0x23b428.c) | \`PEM\_read\_bio\_PUBKEY\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23b44c](0x23b44c.c) | \`PEM\_read\_PUBKEY\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23b470](0x23b470.c) | \`PEM\_write\_bio\_PUBKEY\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23b4b8](0x23b4b8.c) | \`PEM\_write\_PUBKEY\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23b500](0x23b500.c) | \`ERR\_load\_PEM\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x23b544](0x23b544.c) | \`PEM\_X509\_INFO\_read\_bio\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23b9e0](0x23b9e0.c) | \`PEM\_X509\_INFO\_read\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x23ba80](0x23ba80.c) | \`PEM\_X509\_INFO\_write\_bio\` | 功能未能确认；可见对 EVP\_PKEY\_get0\_RSA、PEM\_write\_bio\_RSAPrivateKey 的调用。 | 未确认 | — |
| [0x23bc48](0x23bc48.c) | \`FUN\_0023bc48\` | 功能未能确认；可见调用方 PEM\_read\_bio\_ex。 | 未确认 | — |
| [0x23bd28](0x23bd28.c) | \`FUN\_0023bd28\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_secure\_clear\_free 的调用。 | 未确认 | — |
| [0x23bd54](0x23bd54.c) | \`FUN\_0023bd54\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_secure\_malloc 的调用。 | 未确认 | — |
| [0x23bd7c](0x23bd7c.c) | \`PEM\_def\_callback\` | 功能未能确认；可见对 EVP\_get\_pw\_prompt、EVP\_read\_pw\_string\_min 的调用。 | 未确认 | — |
| [0x23be4c](0x23be4c.c) | \`PEM\_proc\_type\` | 功能未能确认；可见对 strlen、BIO\_snprintf 的调用。 | 未确认 | — |
| [0x23bec8](0x23bec8.c) | \`PEM\_dek\_info\` | 功能未能确认；可见对 strlen、BIO\_snprintf 的调用。 | 未确认 | — |
| [0x23bfa0](0x23bfa0.c) | \`PEM\_ASN1\_read\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x23c058](0x23c058.c) | \`PEM\_do\_header\` | 功能未能确认；可见对 ERR\_put\_error、PEM\_def\_callback 的调用。 | 未确认 | — |
| [0x23c21c](0x23c21c.c) | \`PEM\_get\_EVP\_CIPHER\_INFO\` | 功能未能确认；可见对 strncmp、strspn 的调用。 | 未确认 | — |
| [0x23c50c](0x23c50c.c) | \`PEM\_write\_bio\` | 功能未能确认；可见对 EVP\_ENCODE\_CTX\_new、EVP\_EncodeInit 的调用。 | 未确认 | — |
| [0x23c78c](0x23c78c.c) | \`PEM\_ASN1\_write\_bio\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23cac8](0x23cac8.c) | \`PEM\_ASN1\_write\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x23cba8](0x23cba8.c) | \`PEM\_write\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x23cc50](0x23cc50.c) | \`PEM\_read\_bio\_ex\` | 功能未能确认；可见对 EVP\_ENCODE\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23d208](0x23d208.c) | \`PEM\_read\_bio\` | 调用 PEM\_read\_bio\_ex 并返回其结果。 | 已注释 | — |
| [0x23d210](0x23d210.c) | \`PEM\_read\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x23d2b8](0x23d2b8.c) | \`FUN\_0023d2b8\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x23d334](0x23d334.c) | \`FUN\_0023d334\` | 功能未能确认；可见对 PEM\_read\_bio\_ex、ERR\_peek\_error 的调用。 | 未确认 | — |
| [0x23d6fc](0x23d6fc.c) | \`PEM\_bytes\_read\_bio\` | 调用 FUN\_0023d334 并返回其结果。 | 已注释 | — |
| [0x23d704](0x23d704.c) | \`PEM\_bytes\_read\_bio\_secmem\` | 将调用转交给 FUN\_0023d334，不传入参数。 | 已注释 | — |
| [0x23d70c](0x23d70c.c) | \`PEM\_ASN1\_read\_bio\` | 功能未能确认；可见对 PEM\_bytes\_read\_bio、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23d7a8](0x23d7a8.c) | \`d2i\_PKCS8PrivateKey\_bio\` | 功能未能确认；可见对 d2i\_PKCS8\_bio、PEM\_def\_callback 的调用。 | 未确认 | — |
| [0x23d8a8](0x23d8a8.c) | \`d2i\_PKCS8PrivateKey\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23d928](0x23d928.c) | \`PEM\_read\_bio\_PKCS8\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23d94c](0x23d94c.c) | \`PEM\_read\_PKCS8\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23d970](0x23d970.c) | \`PEM\_write\_bio\_PKCS8\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23d9b8](0x23d9b8.c) | \`PEM\_write\_PKCS8\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23da00](0x23da00.c) | \`PEM\_read\_bio\_PKCS8\_PRIV\_KEY\_INFO\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23da24](0x23da24.c) | \`PEM\_read\_PKCS8\_PRIV\_KEY\_INFO\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23da48](0x23da48.c) | \`PEM\_write\_bio\_PKCS8\_PRIV\_KEY\_INFO\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23da90](0x23da90.c) | \`FUN\_0023da90\` | 功能未能确认；可见对 EVP\_PKEY2PKCS8、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23dc24](0x23dc24.c) | \`PEM\_write\_bio\_PKCS8PrivateKey\_nid\` | 调用 FUN\_0023da90 并返回其结果。 | 已注释 | — |
| [0x23dc5c](0x23dc5c.c) | \`PEM\_write\_bio\_PKCS8PrivateKey\` | 调用 FUN\_0023da90 并返回其结果。 | 已注释 | — |
| [0x23dc94](0x23dc94.c) | \`i2d\_PKCS8PrivateKey\_bio\` | 调用 FUN\_0023da90 并返回其结果。 | 已注释 | — |
| [0x23dccc](0x23dccc.c) | \`i2d\_PKCS8PrivateKey\_nid\_bio\` | 调用 FUN\_0023da90 并返回其结果。 | 已注释 | — |
| [0x23dd04](0x23dd04.c) | \`FUN\_0023dd04\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23ddc4](0x23ddc4.c) | \`i2d\_PKCS8PrivateKey\_fp\` | 调用 FUN\_0023dd04 并返回其结果。 | 已注释 | — |
| [0x23ddfc](0x23ddfc.c) | \`i2d\_PKCS8PrivateKey\_nid\_fp\` | 调用 FUN\_0023dd04 并返回其结果。 | 已注释 | — |
| [0x23de34](0x23de34.c) | \`PEM\_write\_PKCS8PrivateKey\_nid\` | 调用 FUN\_0023dd04 并返回其结果。 | 已注释 | — |
| [0x23de6c](0x23de6c.c) | \`PEM\_write\_PKCS8PrivateKey\` | 调用 FUN\_0023dd04 并返回其结果。 | 已注释 | — |
| [0x23dea4](0x23dea4.c) | \`PEM\_write\_PKCS8\_PRIV\_KEY\_INFO\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23deec](0x23deec.c) | \`PEM\_read\_bio\_PrivateKey\` | 功能未能确认；可见对 PEM\_bytes\_read\_bio\_secmem、strcmp 的调用。 | 未确认 | — |
| [0x23e128](0x23e128.c) | \`PEM\_write\_bio\_PrivateKey\_traditional\` | 功能未能确认；可见对 BIO\_snprintf、PEM\_ASN1\_write\_bio 的调用。 | 未确认 | — |
| [0x23e1c8](0x23e1c8.c) | \`PEM\_write\_bio\_PrivateKey\` | 功能未能确认；可见对 PEM\_write\_bio\_PKCS8PrivateKey、PEM\_write\_bio\_PrivateKey\_traditional 的调用。 | 未确认 | — |
| [0x23e218](0x23e218.c) | \`PEM\_read\_bio\_Parameters\` | 功能未能确认；可见对 PEM\_bytes\_read\_bio、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x23e338](0x23e338.c) | \`PEM\_write\_bio\_Parameters\` | 功能未能确认；可见对 BIO\_snprintf、PEM\_ASN1\_write\_bio 的调用。 | 未确认 | — |
| [0x23e3c8](0x23e3c8.c) | \`PEM\_read\_PrivateKey\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x23e468](0x23e468.c) | \`PEM\_write\_PrivateKey\` | 功能未能确认；可见对 BIO\_new\_fp、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23e510](0x23e510.c) | \`PEM\_read\_bio\_DHparams\` | 功能未能确认；可见对 PEM\_bytes\_read\_bio、strcmp 的调用。 | 未确认 | — |
| [0x23e5e8](0x23e5e8.c) | \`PEM\_read\_DHparams\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x23e688](0x23e688.c) | \`PEM\_SignInit\` | 将调用转交给 EVP\_DigestInit\_ex。 | 已注释 | — |
| [0x23e690](0x23e690.c) | \`PEM\_SignUpdate\` | 将调用转交给 EVP\_DigestUpdate。 | 已注释 | — |
| [0x23e698](0x23e698.c) | \`PEM\_SignFinal\` | 功能未能确认；可见对 EVP\_PKEY\_size、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x23e76c](0x23e76c.c) | \`PEM\_read\_bio\_X509\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23e790](0x23e790.c) | \`PEM\_read\_X509\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23e7b4](0x23e7b4.c) | \`PEM\_write\_bio\_X509\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23e7fc](0x23e7fc.c) | \`PEM\_write\_X509\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23e844](0x23e844.c) | \`PEM\_read\_bio\_X509\_AUX\` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x23e868](0x23e868.c) | \`PEM\_read\_X509\_AUX\` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x23e88c](0x23e88c.c) | \`PEM\_write\_bio\_X509\_AUX\` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x23e8d4](0x23e8d4.c) | \`PEM\_write\_X509\_AUX\` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x23e91c](0x23e91c.c) | \`FUN\_0023e91c\` | 功能未能确认；可见调用方 b2i\_PVK\_bio。 | 未确认 | — |
| [0x23e930](0x23e930.c) | \`FUN\_0023e930\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x23e97c](0x23e97c.c) | \`FUN\_0023e97c\` | 功能未能确认。 | 未确认 | — |
| [0x23e9a8](0x23e9a8.c) | \`FUN\_0023e9a8\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23eb50](0x23eb50.c) | \`FUN\_0023eb50\` | 功能未能确认；可见对 BN\_lebin2bn 的调用。 | 未确认 | — |
| [0x23eba8](0x23eba8.c) | \`FUN\_0023eba8\` | 功能未能确认；可见对 DSA\_new、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x23ed6c](0x23ed6c.c) | \`FUN\_0023ed6c\` | 功能未能确认；可见对 RSA\_new、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x23ef84](0x23ef84.c) | \`FUN\_0023ef84\` | 功能未能确认；可见对 BIO\_read、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23f0f0](0x23f0f0.c) | \`FUN\_0023f0f0\` | 功能未能确认；可见对 BN\_bn2lebinpad 的调用。 | 未确认 | — |
| [0x23f128](0x23f128.c) | \`FUN\_0023f128\` | 功能未能确认；可见对 EVP\_PKEY\_id、EVP\_PKEY\_get0\_DSA 的调用。 | 未确认 | — |
| [0x23f670](0x23f670.c) | \`FUN\_0023f670\` | 功能未能确认；可见对 BIO\_write、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x23f6dc](0x23f6dc.c) | \`FUN\_0023f6dc\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_sha1 的调用。 | 未确认 | — |
| [0x23f790](0x23f790.c) | \`FUN\_0023f790\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23f850](0x23f850.c) | \`FUN\_0023f850\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x23fb00](0x23fb00.c) | \`b2i\_PrivateKey\` | 功能未能确认；函数体调用了 FUN\_0023f790。 | 未确认 | — |
| [0x23fb0c](0x23fb0c.c) | \`FUN\_0023fb0c\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、b2i\_PrivateKey 的调用。 | 未确认 | — |
| [0x23fdc0](0x23fdc0.c) | \`b2i\_PublicKey\` | 功能未能确认；函数体调用了 FUN\_0023f790。 | 未确认 | — |
| [0x23fdcc](0x23fdcc.c) | \`b2i\_PrivateKey\_bio\` | 功能未能确认；函数体调用了 FUN\_0023ef84。 | 未确认 | — |
| [0x23fdd4](0x23fdd4.c) | \`b2i\_PublicKey\_bio\` | 功能未能确认；函数体调用了 FUN\_0023ef84。 | 未确认 | — |
| [0x23fddc](0x23fddc.c) | \`i2b\_PrivateKey\_bio\` | 调用 FUN\_0023f670 并返回其结果。 | 已注释 | — |
| [0x23fde4](0x23fde4.c) | \`i2b\_PublicKey\_bio\` | 调用 FUN\_0023f670 并返回其结果。 | 已注释 | — |
| [0x23fdec](0x23fdec.c) | \`b2i\_PVK\_bio\` | 功能未能确认；可见对 BIO\_read、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x23ffac](0x23ffac.c) | \`i2b\_PVK\_bio\` | 功能未能确认；可见对 BIO\_write、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x24003c](0x24003c.c) | \`PKCS12\_item\_pack\_safebag\` | 功能未能确认；可见对 PKCS12\_BAGS\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x240114](0x240114.c) | \`PKCS12\_pack\_p7data\` | 功能未能确认；可见对 PKCS7\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2401cc](0x2401cc.c) | \`PKCS12\_unpack\_p7data\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_item\_unpack 的调用。 | 未确认 | — |
| [0x240230](0x240230.c) | \`PKCS12\_pack\_p7encdata\` | 功能未能确认；可见对 PKCS7\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x240390](0x240390.c) | \`PKCS12\_unpack\_p7encdata\` | 功能未能确认；可见对 OBJ\_obj2nid、PKCS12\_item\_decrypt\_d2i 的调用。 | 未确认 | — |
| [0x240404](0x240404.c) | \`PKCS12\_decrypt\_skey\` | 调用 PKCS8\_decrypt 并返回其结果。 | 已注释 | — |
| [0x24040c](0x24040c.c) | \`PKCS12\_pack\_authsafes\` | 功能未能确认；可见对 ASN1\_item\_pack 的调用。 | 未确认 | — |
| [0x240440](0x240440.c) | \`PKCS12\_unpack\_authsafes\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_item\_unpack 的调用。 | 未确认 | — |
| [0x2404ac](0x2404ac.c) | \`d2i\_PKCS12\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2404b8](0x2404b8.c) | \`i2d\_PKCS12\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2404c4](0x2404c4.c) | \`PKCS12\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2404d0](0x2404d0.c) | \`PKCS12\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2404dc](0x2404dc.c) | \`d2i\_PKCS12\_MAC\_DATA\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2404e8](0x2404e8.c) | \`i2d\_PKCS12\_MAC\_DATA\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2404f4](0x2404f4.c) | \`PKCS12\_MAC\_DATA\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x240500](0x240500.c) | \`PKCS12\_MAC\_DATA\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x24050c](0x24050c.c) | \`d2i\_PKCS12\_BAGS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x240518](0x240518.c) | \`i2d\_PKCS12\_BAGS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x240524](0x240524.c) | \`PKCS12\_BAGS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x240530](0x240530.c) | \`PKCS12\_BAGS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x24053c](0x24053c.c) | \`d2i\_PKCS12\_SAFEBAG\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x240548](0x240548.c) | \`i2d\_PKCS12\_SAFEBAG\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x240554](0x240554.c) | \`PKCS12\_SAFEBAG\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x240560](0x240560.c) | \`PKCS12\_SAFEBAG\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x24056c](0x24056c.c) | \`PKCS12\_add\_localkeyid\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x24059c](0x24059c.c) | \`PKCS8\_add\_keyusage\` | 功能未能确认；可见对 PKCS8\_pkey\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x2405c4](0x2405c4.c) | \`PKCS12\_add\_friendlyname\_asc\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x2405f4](0x2405f4.c) | \`PKCS12\_add\_friendlyname\_utf8\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x240624](0x240624.c) | \`PKCS12\_add\_friendlyname\_uni\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x240654](0x240654.c) | \`PKCS12\_add\_CSPName\_asc\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x240684](0x240684.c) | \`PKCS12\_get\_attr\_gen\` | 功能未能确认；可见对 X509at\_get\_attr\_by\_NID、X509at\_get\_attr 的调用。 | 未确认 | — |
| [0x2406b8](0x2406b8.c) | \`PKCS12\_get\_friendlyname\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_get0\_attr、OPENSSL\_uni2utf8 的调用。 | 未确认 | — |
| [0x2406f8](0x2406f8.c) | \`PKCS12\_SAFEBAG\_get0\_attrs\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x240700](0x240700.c) | \`PKCS12\_PBE\_add\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x240704](0x240704.c) | \`PKCS12\_PBE\_keyivgen\` | 功能未能确认；可见对 ASN1\_TYPE\_unpack\_sequence、ASN1\_INTEGER\_get 的调用。 | 未确认 | — |
| [0x2408b4](0x2408b4.c) | \`FUN\_002408b4\` | 功能未能确认；可见对 EVP\_PKEY\_get\_attr\_by\_NID、EVP\_PKEY\_get\_attr 的调用。 | 未确认 | — |
| [0x240910](0x240910.c) | \`FUN\_00240910\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x240994](0x240994.c) | \`PKCS12\_add\_cert\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_create\_cert、X509\_alias\_get0 的调用。 | 未确认 | — |
| [0x240a48](0x240a48.c) | \`PKCS12\_add\_key\` | 功能未能确认；可见对 EVP\_PKEY2PKCS8、PKCS8\_add\_keyusage 的调用。 | 未确认 | — |
| [0x240b18](0x240b18.c) | \`PKCS12\_add\_safe\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、PKCS12\_pack\_p7data 的调用。 | 未确认 | — |
| [0x240bec](0x240bec.c) | \`PKCS12\_add\_safes\` | 功能未能确认；可见对 PKCS12\_init、PKCS12\_pack\_authsafes 的调用。 | 未确认 | — |
| [0x240c3c](0x240c3c.c) | \`PKCS12\_create\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x240f20](0x240f20.c) | \`PKCS12\_pbe\_crypt\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_new、EVP\_PBE\_CipherInit 的调用。 | 未确认 | — |
| [0x2410b4](0x2410b4.c) | \`PKCS12\_item\_decrypt\_d2i\` | 功能未能确认；可见对 PKCS12\_pbe\_crypt、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x241188](0x241188.c) | \`PKCS12\_item\_i2d\_encrypt\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_item\_i2d 的调用。 | 未确认 | — |
| [0x2412b0](0x2412b0.c) | \`PKCS12\_init\` | 功能未能确认；可见对 PKCS12\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x241378](0x241378.c) | \`PKCS12\_key\_gen\_uni\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_block\_size 的调用。 | 未确认 | — |
| [0x24170c](0x24170c.c) | \`PKCS12\_key\_gen\_asc\` | 功能未能确认；可见对 OPENSSL\_asc2uni、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2417e8](0x2417e8.c) | \`PKCS12\_key\_gen\_utf8\` | 功能未能确认；可见对 OPENSSL\_utf82uni、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2418c4](0x2418c4.c) | \`FUN\_002418c4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x241acc](0x241acc.c) | \`PKCS12\_parse\` | 功能未能确认；可见对 ERR\_put\_error、PKCS12\_verify\_mac 的调用。 | 未确认 | — |
| [0x241dbc](0x241dbc.c) | \`FUN\_00241dbc\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x242030](0x242030.c) | \`PKCS12\_mac\_present\` | 返回表达式 \*(long \*)(param\_1 + 8) != 0 的值。 | 已注释 | — |
| [0x242040](0x242040.c) | \`PKCS12\_get0\_mac\` | 功能未能确认；可见对 X509\_SIG\_get0 的调用。 | 未确认 | — |
| [0x2420cc](0x2420cc.c) | \`PKCS12\_gen\_mac\` | 调用 FUN\_00241dbc 并返回其结果。 | 已注释 | — |
| [0x2420d4](0x2420d4.c) | \`PKCS12\_verify\_mac\` | 功能未能确认；可见对 ERR\_put\_error、X509\_SIG\_get0 的调用。 | 未确认 | — |
| [0x2421b0](0x2421b0.c) | \`PKCS12\_setup\_mac\` | 功能未能确认；可见对 PKCS12\_MAC\_DATA\_free、PKCS12\_MAC\_DATA\_new 的调用。 | 未确认 | — |
| [0x242344](0x242344.c) | \`PKCS12\_set\_mac\` | 功能未能确认；可见对 EVP\_sha1、PKCS12\_setup\_mac 的调用。 | 未确认 | — |
| [0x24245c](0x24245c.c) | \`FUN\_0024245c\` | 功能未能确认；可见对 ASN1\_TYPE\_unpack\_sequence、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x2424e4](0x2424e4.c) | \`PKCS12\_newpass\` | 功能未能确认；可见对 ERR\_put\_error、PKCS12\_verify\_mac 的调用。 | 未确认 | — |
| [0x242854](0x242854.c) | \`PKCS8\_decrypt\` | 功能未能确认；可见对 X509\_SIG\_get0、PKCS12\_item\_decrypt\_d2i 的调用。 | 未确认 | — |
| [0x24289c](0x24289c.c) | \`PKCS8\_set0\_pbe\` | 功能未能确认；可见对 PKCS12\_item\_i2d\_encrypt、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x242954](0x242954.c) | \`PKCS8\_encrypt\` | 功能未能确认；可见对 PKCS5\_pbe2\_set、EVP\_PBE\_find 的调用。 | 未确认 | — |
| [0x242a6c](0x242a6c.c) | \`PKCS12\_get\_attr\` | 将调用转交给 PKCS12\_get\_attr\_gen。 | 已注释 | — |
| [0x242a74](0x242a74.c) | \`PKCS12\_SAFEBAG\_get0\_attr\` | 将调用转交给 PKCS12\_get\_attr\_gen。 | 已注释 | — |
| [0x242a78](0x242a78.c) | \`PKCS8\_get\_attr\` | 功能未能确认；可见对 PKCS8\_pkey\_get0\_attrs、PKCS12\_get\_attr\_gen 的调用。 | 未确认 | — |
| [0x242a9c](0x242a9c.c) | \`PKCS12\_SAFEBAG\_get0\_pkcs8\` | 功能未能确认；可见对 OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x242ad4](0x242ad4.c) | \`PKCS12\_SAFEBAG\_get0\_safes\` | 功能未能确认；可见对 OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x242b0c](0x242b0c.c) | \`PKCS12\_SAFEBAG\_get0\_type\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x242b14](0x242b14.c) | \`PKCS12\_SAFEBAG\_get\_nid\` | 调用 OBJ\_obj2nid 并返回其结果。 | 已注释 | — |
| [0x242b1c](0x242b1c.c) | \`PKCS12\_SAFEBAG\_get0\_p8inf\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_get\_nid 的调用。 | 未确认 | — |
| [0x242b50](0x242b50.c) | \`PKCS12\_SAFEBAG\_get\_bag\_nid\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_get\_nid、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x242b94](0x242b94.c) | \`PKCS12\_SAFEBAG\_get1\_cert\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_get\_nid、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x242bf0](0x242bf0.c) | \`PKCS12\_SAFEBAG\_get1\_crl\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_get\_nid、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x242c4c](0x242c4c.c) | \`PKCS12\_SAFEBAG\_create\_cert\` | 将调用转交给 PKCS12\_item\_pack\_safebag。 | 已注释 | — |
| [0x242c60](0x242c60.c) | \`PKCS12\_SAFEBAG\_create\_crl\` | 将调用转交给 PKCS12\_item\_pack\_safebag。 | 已注释 | — |
| [0x242c74](0x242c74.c) | \`PKCS12\_SAFEBAG\_create0\_p8inf\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x242ccc](0x242ccc.c) | \`PKCS12\_SAFEBAG\_create0\_pkcs8\` | 功能未能确认；可见对 PKCS12\_SAFEBAG\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x242d24](0x242d24.c) | \`PKCS12\_SAFEBAG\_create\_pkcs8\_encrypt\` | 功能未能确认；可见对 OBJ\_nid2sn、EVP\_get\_cipherbyname 的调用。 | 未确认 | — |
| [0x242dc8](0x242dc8.c) | \`FUN\_00242dc8\` | 功能未能确认；可见对 UTF8\_putc 的调用。 | 未确认 | — |
| [0x242e30](0x242e30.c) | \`OPENSSL\_asc2uni\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x242f10](0x242f10.c) | \`OPENSSL\_uni2asc\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x242fd4](0x242fd4.c) | \`OPENSSL\_utf82uni\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x243198](0x243198.c) | \`OPENSSL\_uni2utf8\` | 功能未能确认；可见对 OPENSSL\_uni2asc、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x2432f0](0x2432f0.c) | \`i2d\_PKCS12\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x243304](0x243304.c) | \`i2d\_PKCS12\_fp\` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x243318](0x243318.c) | \`d2i\_PKCS12\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x24332c](0x24332c.c) | \`d2i\_PKCS12\_fp\` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x243340](0x243340.c) | \`ERR\_load\_PKCS12\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x243384](0x243384.c) | \`BIO\_new\_PKCS7\` | 调用 BIO\_new\_NDEF 并返回其结果。 | 已注释 | — |
| [0x243430](0x243430.c) | \`FUN\_00243430\` | 功能未能确认；可见对 EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x243460](0x243460.c) | \`FUN\_00243460\` | 功能未能确认；可见对 X509\_free 的调用。 | 未确认 | — |
| [0x243488](0x243488.c) | \`d2i\_PKCS7\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243494](0x243494.c) | \`i2d\_PKCS7\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2434a0](0x2434a0.c) | \`PKCS7\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2434ac](0x2434ac.c) | \`PKCS7\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2434b8](0x2434b8.c) | \`i2d\_PKCS7\_NDEF\` | 调用 ASN1\_item\_ndef\_i2d 并返回其结果。 | 已注释 | — |
| [0x2434c4](0x2434c4.c) | \`PKCS7\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x2434d4](0x2434d4.c) | \`d2i\_PKCS7\_SIGNED\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2434e0](0x2434e0.c) | \`i2d\_PKCS7\_SIGNED\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2434ec](0x2434ec.c) | \`PKCS7\_SIGNED\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2434f8](0x2434f8.c) | \`PKCS7\_SIGNED\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x243504](0x243504.c) | \`d2i\_PKCS7\_SIGNER\_INFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243510](0x243510.c) | \`i2d\_PKCS7\_SIGNER\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24351c](0x24351c.c) | \`PKCS7\_SIGNER\_INFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x243528](0x243528.c) | \`PKCS7\_SIGNER\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x243534](0x243534.c) | \`d2i\_PKCS7\_ISSUER\_AND\_SERIAL\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243540](0x243540.c) | \`i2d\_PKCS7\_ISSUER\_AND\_SERIAL\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24354c](0x24354c.c) | \`PKCS7\_ISSUER\_AND\_SERIAL\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x243558](0x243558.c) | \`PKCS7\_ISSUER\_AND\_SERIAL\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x243564](0x243564.c) | \`d2i\_PKCS7\_ENVELOPE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243570](0x243570.c) | \`i2d\_PKCS7\_ENVELOPE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24357c](0x24357c.c) | \`PKCS7\_ENVELOPE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x243588](0x243588.c) | \`PKCS7\_ENVELOPE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x243594](0x243594.c) | \`d2i\_PKCS7\_RECIP\_INFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2435a0](0x2435a0.c) | \`i2d\_PKCS7\_RECIP\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2435ac](0x2435ac.c) | \`PKCS7\_RECIP\_INFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2435b8](0x2435b8.c) | \`PKCS7\_RECIP\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2435c4](0x2435c4.c) | \`d2i\_PKCS7\_ENC\_CONTENT\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2435d0](0x2435d0.c) | \`i2d\_PKCS7\_ENC\_CONTENT\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2435dc](0x2435dc.c) | \`PKCS7\_ENC\_CONTENT\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2435e8](0x2435e8.c) | \`PKCS7\_ENC\_CONTENT\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2435f4](0x2435f4.c) | \`d2i\_PKCS7\_SIGN\_ENVELOPE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243600](0x243600.c) | \`i2d\_PKCS7\_SIGN\_ENVELOPE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24360c](0x24360c.c) | \`PKCS7\_SIGN\_ENVELOPE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x243618](0x243618.c) | \`PKCS7\_SIGN\_ENVELOPE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x243624](0x243624.c) | \`d2i\_PKCS7\_ENCRYPT\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243630](0x243630.c) | \`i2d\_PKCS7\_ENCRYPT\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24363c](0x24363c.c) | \`PKCS7\_ENCRYPT\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x243648](0x243648.c) | \`PKCS7\_ENCRYPT\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x243654](0x243654.c) | \`d2i\_PKCS7\_DIGEST\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243660](0x243660.c) | \`i2d\_PKCS7\_DIGEST\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24366c](0x24366c.c) | \`PKCS7\_DIGEST\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x243678](0x243678.c) | \`PKCS7\_DIGEST\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x243684](0x243684.c) | \`PKCS7\_print\_ctx\` | 调用 ASN1\_item\_print 并返回其结果。 | 已注释 | — |
| [0x243694](0x243694.c) | \`PKCS7\_add\_attrib\_smimecap\` | 功能未能确认；可见对 ASN1\_STRING\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x243720](0x243720.c) | \`PKCS7\_get\_smimecap\` | 功能未能确认；可见对 PKCS7\_get\_signed\_attribute、ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x243774](0x243774.c) | \`PKCS7\_simple\_smimecap\` | 功能未能确认；可见对 X509\_ALGOR\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x243868](0x243868.c) | \`PKCS7\_add\_attrib\_content\_type\` | 功能未能确认；可见对 PKCS7\_get\_signed\_attribute、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x2438c4](0x2438c4.c) | \`PKCS7\_add0\_attrib\_signing\_time\` | 功能未能确认；可见对 X509\_gmtime\_adj、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24392c](0x24392c.c) | \`PKCS7\_add1\_attrib\_digest\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x2439a0](0x2439a0.c) | \`FUN\_002439a0\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_decrypt\_init 的调用。 | 未确认 | — |
| [0x243b48](0x243b48.c) | \`FUN\_00243b48\` | 功能未能确认；可见对 X509at\_get\_attr\_by\_NID、X509at\_get\_attr 的调用。 | 未确认 | — |
| [0x243b7c](0x243b7c.c) | \`FUN\_00243b7c\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x243c88](0x243c88.c) | \`FUN\_00243c88\` | 功能未能确认；可见对 OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x243cf0](0x243cf0.c) | \`FUN\_00243cf0\` | 功能未能确认；可见对 BIO\_f\_md、BIO\_new 的调用。 | 未确认 | — |
| [0x243db4](0x243db4.c) | \`FUN\_00243db4\` | 功能未能确认；可见对 BIO\_find\_type、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x243e68](0x243e68.c) | \`PKCS7\_dataInit\` | 功能未能确认；可见对 ERR\_put\_error、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x2443ac](0x2443ac.c) | \`PKCS7\_dataDecode\` | 功能未能确认；可见对 ERR\_put\_error、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x2449e0](0x2449e0.c) | \`PKCS7\_SIGNER\_INFO\_sign\` | 功能未能确认；可见对 OBJ\_obj2nid、OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x244ba4](0x244ba4.c) | \`PKCS7\_get\_issuer\_and\_serial\` | 功能未能确认；可见对 OBJ\_obj2nid、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x244c0c](0x244c0c.c) | \`PKCS7\_get\_signed\_attribute\` | 功能未能确认；函数体调用了 FUN\_00243b48。 | 未确认 | — |
| [0x244c14](0x244c14.c) | \`PKCS7\_dataFinal\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x2450c4](0x2450c4.c) | \`PKCS7\_get\_attribute\` | 功能未能确认；函数体调用了 FUN\_00243b48。 | 未确认 | — |
| [0x2450cc](0x2450cc.c) | \`PKCS7\_digest\_from\_attributes\` | 功能未能确认；函数体调用了 FUN\_00243b48。 | 未确认 | — |
| [0x2450f4](0x2450f4.c) | \`PKCS7\_signatureVerify\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x245394](0x245394.c) | \`PKCS7\_dataVerify\` | 功能未能确认；可见对 OBJ\_obj2nid、X509\_find\_by\_issuer\_and\_serial 的调用。 | 未确认 | — |
| [0x245520](0x245520.c) | \`PKCS7\_set\_signed\_attributes\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_dup 的调用。 | 未确认 | — |
| [0x2455b8](0x2455b8.c) | \`PKCS7\_set\_attributes\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_dup 的调用。 | 未确认 | — |
| [0x245650](0x245650.c) | \`PKCS7\_add\_signed\_attribute\` | 调用 FUN\_00243b7c 并返回其结果。 | 已注释 | — |
| [0x245658](0x245658.c) | \`PKCS7\_add\_attribute\` | 调用 FUN\_00243b7c 并返回其结果。 | 已注释 | — |
| [0x245660](0x245660.c) | \`PKCS7\_ctrl\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_OCTET\_STRING\_free 的调用。 | 未确认 | — |

<a id="range-4"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x245760](0x245760.c) | \`PKCS7\_set\_content\` | 功能未能确认；可见对 OBJ\_obj2nid、PKCS7\_free 的调用。 | 未确认 | — |
| [0x2457ec](0x2457ec.c) | \`PKCS7\_set\_type\` | 功能未能确认；可见对 OBJ\_nid2obj、ASN1\_OCTET\_STRING\_new 的调用。 | 未确认 | — |
| [0x245964](0x245964.c) | \`PKCS7\_content\_new\` | 功能未能确认；可见对 PKCS7\_new、PKCS7\_set\_type 的调用。 | 未确认 | — |
| [0x2459c8](0x2459c8.c) | \`PKCS7\_set0\_type\_other\` | 功能未能确认；可见对 OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x2459f8](0x2459f8.c) | \`PKCS7\_add\_signer\` | 功能未能确认；可见对 OBJ\_obj2nid、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x245b3c](0x245b3c.c) | \`PKCS7\_add\_certificate\` | 功能未能确认；可见对 OBJ\_obj2nid、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x245bfc](0x245bfc.c) | \`PKCS7\_add\_crl\` | 功能未能确认；可见对 OBJ\_obj2nid、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x245cbc](0x245cbc.c) | \`PKCS7\_SIGNER\_INFO\_set\` | 功能未能确认；可见对 ASN1\_INTEGER\_set、X509\_get\_issuer\_name 的调用。 | 未确认 | — |
| [0x245de8](0x245de8.c) | \`PKCS7\_add\_signature\` | 功能未能确认；可见对 EVP\_PKEY\_get\_default\_digest\_nid、OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x245eb0](0x245eb0.c) | \`PKCS7\_set\_digest\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_TYPE\_new 的调用。 | 未确认 | — |
| [0x245f70](0x245f70.c) | \`PKCS7\_get\_signer\_info\` | 功能未能确认；可见对 OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x245fd0](0x245fd0.c) | \`PKCS7\_SIGNER\_INFO\_get0\_algs\` | 功能未能确认。 | 未确认 | — |
| [0x245ff8](0x245ff8.c) | \`PKCS7\_RECIP\_INFO\_get0\_alg\` | 功能未能确认。 | 未确认 | — |
| [0x246008](0x246008.c) | \`PKCS7\_add\_recipient\_info\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x246088](0x246088.c) | \`PKCS7\_RECIP\_INFO\_set\` | 功能未能确认；可见对 ASN1\_INTEGER\_set、X509\_get\_issuer\_name 的调用。 | 未确认 | — |
| [0x246190](0x246190.c) | \`PKCS7\_add\_recipient\` | 功能未能确认；可见对 PKCS7\_RECIP\_INFO\_new、PKCS7\_RECIP\_INFO\_set 的调用。 | 未确认 | — |
| [0x2461f4](0x2461f4.c) | \`PKCS7\_cert\_from\_signer\_info\` | 功能未能确认；可见对 OBJ\_obj2nid、X509\_find\_by\_issuer\_and\_serial 的调用。 | 未确认 | — |
| [0x246244](0x246244.c) | \`PKCS7\_set\_cipher\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2462f8](0x2462f8.c) | \`PKCS7\_stream\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_OCTET\_STRING\_new 的调用。 | 未确认 | — |
| [0x2463c0](0x2463c0.c) | \`i2d\_PKCS7\_bio\_stream\` | 调用 i2d\_ASN1\_bio\_stream 并返回其结果。 | 已注释 | — |
| [0x2463cc](0x2463cc.c) | \`PEM\_write\_bio\_PKCS7\_stream\` | 调用 PEM\_write\_bio\_ASN1\_stream 并返回其结果。 | 已注释 | — |
| [0x2463e0](0x2463e0.c) | \`SMIME\_write\_PKCS7\` | 功能未能确认；可见对 OBJ\_obj2nid、SMIME\_write\_ASN1 的调用。 | 未确认 | — |
| [0x246450](0x246450.c) | \`SMIME\_read\_PKCS7\` | 功能未能确认；可见对 SMIME\_read\_ASN1 的调用。 | 未确认 | — |
| [0x24645c](0x24645c.c) | \`FUN\_0024645c\` | 功能未能确认；可见对 OBJ\_nid2sn、EVP\_get\_cipherbyname 的调用。 | 未确认 | — |
| [0x2464b8](0x2464b8.c) | \`FUN\_002464b8\` | 功能未能确认；可见对 OBJ\_nid2sn、EVP\_get\_digestbyname 的调用。 | 未确认 | — |
| [0x246504](0x246504.c) | \`PKCS7\_final\` | 功能未能确认；可见对 PKCS7\_dataInit、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2465cc](0x2465cc.c) | \`PKCS7\_sign\_add\_signer\` | 功能未能确认；可见对 X509\_check\_private\_key、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2468a8](0x2468a8.c) | \`PKCS7\_sign\` | 功能未能确认；可见对 PKCS7\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2469f0](0x2469f0.c) | \`PKCS7\_get0\_signers\` | 功能未能确认；可见对 OBJ\_obj2nid、PKCS7\_get\_signer\_info 的调用。 | 未确认 | — |
| [0x246b6c](0x246b6c.c) | \`PKCS7\_verify\` | 功能未能确认；可见对 ERR\_put\_error、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x247054](0x247054.c) | \`PKCS7\_encrypt\` | 功能未能确认；可见对 PKCS7\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24716c](0x24716c.c) | \`PKCS7\_decrypt\` | 功能未能确认；可见对 ERR\_put\_error、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x2473dc](0x2473dc.c) | \`ERR\_load\_PKCS7\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x247420](0x247420.c) | \`FUN\_00247420\` | 功能未能确认。 | 未确认 | — |
| [0x247e00](0x247e00.c) | \`FUN\_00247e00\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x247e08](0x247e08.c) | \`FUN\_00247e08\` | 直接返回常量 0xf8。 | 已注释 | — |
| [0x247e10](0x247e10.c) | \`FUN\_00247e10\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xe0 处的操作。 | 未确认 | — |
| [0x247e88](0x247e88.c) | \`FUN\_00247e88\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x247f58](0x247f58.c) | \`FUN\_00247f58\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x248008](0x248008.c) | \`FUN\_00248008\` | 功能未能确认；可见对 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length 的调用。 | 未确认 | — |
| [0x24807c](0x24807c.c) | \`FUN\_0024807c\` | 功能未能确认；可见对 EVP\_PKEY\_get0、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x2480c0](0x2480c0.c) | \`FUN\_002480c0\` | 功能未能确认；可见对 EVP\_PKEY\_get0、ASN1\_OCTET\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x2480f4](0x2480f4.c) | \`FUN\_002480f4\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set 的调用。 | 未确认 | — |
| [0x248170](0x248170.c) | \`FUN\_00248170\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、EVP\_PKEY\_CTX\_get0\_pkey 的调用。 | 未确认 | — |
| [0x24826c](0x24826c.c) | \`FUN\_0024826c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_set\_flags、EVP\_MD\_CTX\_set\_update\_fn 的调用。 | 未确认 | — |
| [0x2482dc](0x2482dc.c) | \`FUN\_002482dc\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、EVP\_PKEY\_CTX\_get\_data 的调用。 | 未确认 | — |
| [0x248318](0x248318.c) | \`FUN\_00248318\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、ASN1\_STRING\_get0\_data 的调用。 | 未确认 | — |
| [0x24836c](0x24836c.c) | \`FUN\_0024836c\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x2483e4](0x2483e4.c) | \`FUN\_002483e4\` | 功能未能确认；可见对 strcmp、EVP\_PKEY\_CTX\_str2ctrl 的调用。 | 未确认 | — |
| [0x248480](0x248480.c) | \`FUN\_00248480\` | 功能未能确认；可见对 CRYPTO\_zalloc、EVP\_PKEY\_CTX\_set\_data 的调用。 | 未确认 | — |
| [0x248500](0x248500.c) | \`FUN\_00248500\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、ASN1\_STRING\_get0\_data 的调用。 | 未确认 | — |
| [0x248590](0x248590.c) | \`FUN\_00248590\` | 功能未能确认。 | 未确认 | — |
| [0x2485bc](0x2485bc.c) | \`FUN\_002485bc\` | 功能未能确认；可见对 EVP\_CIPHER\_CTX\_free、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x2485f8](0x2485f8.c) | \`FUN\_002485f8\` | 功能未能确认。 | 未确认 | — |
| [0x248680](0x248680.c) | \`FUN\_00248680\` | 功能未能确认；可见对 EVP\_CipherUpdate 的调用。 | 未确认 | — |
| [0x2486d8](0x2486d8.c) | \`FUN\_002486d8\` | 功能未能确认；函数体调用了 FUN\_00248680。 | 未确认 | — |
| [0x248760](0x248760.c) | \`FUN\_00248760\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x24882c](0x24882c.c) | \`FUN\_0024882c\` | 功能未能确认；函数体调用了 FUN\_00248760。 | 未确认 | — |
| [0x248844](0x248844.c) | \`FUN\_00248844\` | 功能未能确认；可见对 EVP\_CipherUpdate、EVP\_CipherInit\_ex 的调用。 | 未确认 | — |
| [0x248be8](0x248be8.c) | \`FUN\_00248be8\` | 功能未能确认；可见对 EVP\_CipherUpdate、memcpy 的调用。 | 未确认 | — |
| [0x248d48](0x248d48.c) | \`FUN\_00248d48\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x248da0](0x248da0.c) | \`FUN\_00248da0\` | 功能未能确认；可见对 EVP\_CipherInit\_ex 的调用。 | 未确认 | — |
| [0x248e2c](0x248e2c.c) | \`FUN\_00248e2c\` | 功能未能确认；可见对 EVP\_aes\_192\_ecb、EVP\_aes\_256\_ecb 的调用。 | 未确认 | — |
| [0x248f54](0x248f54.c) | \`RAND\_DRBG\_set\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24906c](0x24906c.c) | \`RAND\_DRBG\_set\_defaults\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2490dc](0x2490dc.c) | \`RAND\_DRBG\_free\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_free、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x24916c](0x24916c.c) | \`RAND\_DRBG\_instantiate\` | 功能未能确认；可见对 ERR\_put\_error、time 的调用。 | 未确认 | — |
| [0x2493e4](0x2493e4.c) | \`RAND\_DRBG\_uninstantiate\` | 功能未能确认；可见对 ERR\_put\_error、RAND\_DRBG\_set 的调用。 | 未确认 | — |
| [0x249450](0x249450.c) | \`RAND\_DRBG\_reseed\` | 功能未能确认；可见对 ERR\_put\_error、time 的调用。 | 未确认 | — |
| [0x2495f8](0x2495f8.c) | \`FUN\_002495f8\` | 功能未能确认；可见对 ERR\_put\_error、RAND\_DRBG\_uninstantiate 的调用。 | 未确认 | — |
| [0x2497a4](0x2497a4.c) | \`RAND\_DRBG\_generate\` | 功能未能确认；可见对 ERR\_put\_error、time 的调用。 | 未确认 | — |
| [0x2499cc](0x2499cc.c) | \`RAND\_DRBG\_bytes\` | 功能未能确认；可见对 RAND\_DRBG\_generate 的调用。 | 未确认 | — |
| [0x249aa0](0x249aa0.c) | \`RAND\_DRBG\_set\_callbacks\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x148 处的操作。 | 未确认 | — |
| [0x249ac8](0x249ac8.c) | \`RAND\_DRBG\_set\_reseed\_interval\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x74 处的操作。 | 未确认 | — |
| [0x249ae8](0x249ae8.c) | \`RAND\_DRBG\_set\_reseed\_time\_interval\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x249b04](0x249b04.c) | \`RAND\_DRBG\_set\_reseed\_defaults\` | 功能未能确认；可见将 param\_1 写入 DAT\_0030dfd4 的操作。 | 未确认 | — |
| [0x249b44](0x249b44.c) | \`FUN\_00249b44\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x249b58](0x249b58.c) | \`FUN\_00249b58\` | 功能未能确认；可见对 CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | — |
| [0x249b6c](0x249b6c.c) | \`FUN\_00249b6c\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_secure\_zalloc 的调用。 | 未确认 | — |
| [0x249ce4](0x249ce4.c) | \`RAND\_DRBG\_new\` | 将调用转交给 FUN\_00249b6c。 | 已注释 | — |
| [0x249cf8](0x249cf8.c) | \`RAND\_DRBG\_secure\_new\` | 将调用转交给 FUN\_00249b6c。 | 已注释 | — |
| [0x249d0c](0x249d0c.c) | \`FUN\_00249d0c\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x249da4](0x249da4.c) | \`FUN\_00249da4\` | 功能未能确认；可见对 RAND\_DRBG\_secure\_new、RAND\_DRBG\_free 的调用。 | 未确认 | — |
| [0x249e20](0x249e20.c) | \`FUN\_00249e20\` | 功能未能确认；可见对 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_init\_local 的调用。 | 未确认 | — |
| [0x249eb8](0x249eb8.c) | \`RAND\_DRBG\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x249ec0](0x249ec0.c) | \`RAND\_DRBG\_get\_ex\_data\` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0x249ec8](0x249ec8.c) | \`FUN\_00249ec8\` | 功能未能确认；可见对 RAND\_DRBG\_free、CRYPTO\_THREAD\_cleanup\_local 的调用。 | 未确认 | — |
| [0x249f10](0x249f10.c) | \`FUN\_00249f10\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local 的调用。 | 未确认 | — |
| [0x249f7c](0x249f7c.c) | \`FUN\_00249f7c\` | 功能未能确认。 | 未确认 | — |
| [0x249fb8](0x249fb8.c) | \`RAND\_DRBG\_get0\_master\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x24a000](0x24a000.c) | \`FUN\_0024a000\` | 功能未能确认；可见对 RAND\_DRBG\_get0\_master 的调用。 | 未确认 | — |
| [0x24a048](0x24a048.c) | \`FUN\_0024a048\` | 功能未能确认；可见对 RAND\_DRBG\_get0\_master 的调用。 | 未确认 | — |
| [0x24a100](0x24a100.c) | \`RAND\_DRBG\_get0\_public\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_get\_local 的调用。 | 未确认 | — |
| [0x24a188](0x24a188.c) | \`FUN\_0024a188\` | 功能未能确认；可见对 RAND\_DRBG\_get0\_public、RAND\_DRBG\_bytes 的调用。 | 未确认 | — |
| [0x24a1c8](0x24a1c8.c) | \`RAND\_DRBG\_get0\_private\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_get\_local 的调用。 | 未确认 | — |
| [0x24a250](0x24a250.c) | \`RAND\_OpenSSL\` | 功能未能确认。 | 未确认 | — |
| [0x24a25c](0x24a25c.c) | \`ERR\_load\_RAND\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x24a2a0](0x24a2a0.c) | \`FUN\_0024a2a0\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_new、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x24a36c](0x24a36c.c) | \`FUN\_0024a36c\` | 将 DAT\_003120c0 + 1 写入 DAT\_003120c0。 | 已注释 | — |
| [0x24a384](0x24a384.c) | \`RAND\_keep\_random\_devices\_open\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x24a3d4](0x24a3d4.c) | \`FUN\_0024a3d4\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24a4a0](0x24a4a0.c) | \`FUN\_0024a4a0\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24a528](0x24a528.c) | \`FUN\_0024a528\` | 功能未能确认；可见对 CRYPTO\_secure\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x24a578](0x24a578.c) | \`FUN\_0024a578\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x24a580](0x24a580.c) | \`FUN\_0024a580\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x24a588](0x24a588.c) | \`FUN\_0024a588\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x24a590](0x24a590.c) | \`FUN\_0024a590\` | 功能未能确认。 | 未确认 | — |
| [0x24a5a4](0x24a5a4.c) | \`FUN\_0024a5a4\` | 功能未能确认；可见调用方 RAND\_DRBG\_bytes。 | 未确认 | — |
| [0x24a5f8](0x24a5f8.c) | \`FUN\_0024a5f8\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x24a628](0x24a628.c) | \`thunk\_FUN\_0024a5f8\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x24a62c](0x24a62c.c) | \`FUN\_0024a62c\` | 功能未能确认。 | 未确认 | — |
| [0x24a658](0x24a658.c) | \`FUN\_0024a658\` | 功能未能确认。 | 未确认 | — |
| [0x24a66c](0x24a66c.c) | \`FUN\_0024a66c\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24a714](0x24a714.c) | \`FUN\_0024a714\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24a7bc](0x24a7bc.c) | \`FUN\_0024a7bc\` | 功能未能确认；可见对 CRYPTO\_atomic\_add 的调用。 | 未确认 | — |
| [0x24a878](0x24a878.c) | \`FUN\_0024a878\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24a8fc](0x24a8fc.c) | \`FUN\_0024a8fc\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24a960](0x24a960.c) | \`FUN\_0024a960\` | 功能未能确认；可见对 ERR\_put\_error、RAND\_DRBG\_generate 的调用。 | 未确认 | — |
| [0x24aae4](0x24aae4.c) | \`RAND\_set\_rand\_method\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x24ab44](0x24ab44.c) | \`FUN\_0024ab44\` | 功能未能确认；可见对 RAND\_set\_rand\_method、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x24abb8](0x24abb8.c) | \`RAND\_get\_rand\_method\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | 调用约定未知 |
| [0x24ac5c](0x24ac5c.c) | \`RAND\_poll\` | 功能未能确认；可见对 RAND\_get\_rand\_method、RAND\_OpenSSL 的调用。 | 未确认 | 调用约定未知 |
| [0x24ad48](0x24ad48.c) | \`RAND\_set\_rand\_engine\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x24adec](0x24adec.c) | \`RAND\_seed\` | 功能未能确认；可见对 RAND\_get\_rand\_method 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x24ae2c](0x24ae2c.c) | \`RAND\_add\` | 功能未能确认；可见对 RAND\_get\_rand\_method 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x24ae74](0x24ae74.c) | \`RAND\_bytes\` | 功能未能确认；可见对 RAND\_get\_rand\_method、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x24aed4](0x24aed4.c) | \`RAND\_priv\_bytes\` | 功能未能确认；可见对 RAND\_get\_rand\_method、RAND\_OpenSSL 的调用。 | 未确认 | — |
| [0x24af4c](0x24af4c.c) | \`RAND\_pseudo\_bytes\` | 功能未能确认；可见对 RAND\_get\_rand\_method 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x24af90](0x24af90.c) | \`RAND\_status\` | 功能未能确认；可见对 RAND\_get\_rand\_method 的调用。 | 未确认 | 调用约定未知、跳转表未恢复、间接跳转当调用 |
| [0x24afb8](0x24afb8.c) | \`FUN\_0024afb8\` | 功能未能确认；函数体调用了 FUN\_00290b98。 | 未确认 | — |
| [0x24b03c](0x24b03c.c) | \`FUN\_0024b03c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x24b098](0x24b098.c) | \`FUN\_0024b098\` | 功能未能确认；可见将 0xffffffff 写入 DAT\_00310b38 的操作。 | 未确认 | — |
| [0x24b0b8](0x24b0b8.c) | \`FUN\_0024b0b8\` | 功能未能确认；函数体调用了 FUN\_0024b03c。 | 未确认 | — |
| [0x24b0dc](0x24b0dc.c) | \`FUN\_0024b0dc\` | 功能未能确认；可见将 param\_1 写入 DAT\_0030e020 的操作。 | 未确认 | — |
| [0x24b108](0x24b108.c) | \`FUN\_0024b108\` | 功能未能确认；可见对 getentropy、\_\_errno\_location 的调用。 | 未确认 | 移除不可达块 |
| [0x24b384](0x24b384.c) | \`FUN\_0024b384\` | 功能未能确认；可见对 getpid、CRYPTO\_THREAD\_get\_current\_id 的调用。 | 未确认 | — |
| [0x24b408](0x24b408.c) | \`FUN\_0024b408\` | 功能未能确认；可见对 CRYPTO\_THREAD\_get\_current\_id、clock\_gettime 的调用。 | 未确认 | — |
| [0x24b48c](0x24b48c.c) | \`RAND\_load\_file\` | 功能未能确认；可见对 fopen64、fileno 的调用。 | 未确认 | — |
| [0x24b65c](0x24b65c.c) | \`RAND\_write\_file\` | 功能未能确认；可见对 RAND\_priv\_bytes、open64 的调用。 | 未确认 | — |
| [0x24b784](0x24b784.c) | \`RAND\_file\_name\` | 功能未能确认；可见对 secure\_getenv、strlen 的调用。 | 未确认 | — |
| [0x24b858](0x24b858.c) | \`RC2\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x24b980](0x24b980.c) | \`RC2\_decrypt\` | 功能未能确认。 | 未确认 | — |
| [0x24bac8](0x24bac8.c) | \`RC2\_cbc\_encrypt\` | 功能未能确认；可见对 RC2\_decrypt、RC2\_encrypt 的调用。 | 未确认 | — |
| [0x24be58](0x24be58.c) | \`RC2\_ecb\_encrypt\` | 功能未能确认；可见对 RC2\_decrypt、RC2\_encrypt 的调用。 | 未确认 | — |
| [0x24bed4](0x24bed4.c) | \`RC2\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x24bffc](0x24bffc.c) | \`RC2\_cfb64\_encrypt\` | 功能未能确认；可见对 RC2\_encrypt 的调用。 | 未确认 | — |
| [0x24c16c](0x24c16c.c) | \`RC2\_ofb64\_encrypt\` | 功能未能确认；可见对 RC2\_encrypt 的调用。 | 未确认 | — |
| [0x24c2d0](0x24c2d0.c) | \`RC4\` | 功能未能确认。 | 未确认 | — |
| [0x24c70c](0x24c70c.c) | \`RC4\_options\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x24c718](0x24c718.c) | \`RC4\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x24c814](0x24c814.c) | \`RIPEMD160\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x24c86c](0x24c86c.c) | \`FUN\_0024c86c\` | 功能未能确认；可见调用方 RIPEMD160\_Update。 | 未确认 | — |
| [0x24df34](0x24df34.c) | \`RIPEMD160\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x24e060](0x24e060.c) | \`RIPEMD160\_Transform\` | 将调用转交给 FUN\_0024c86c。 | 已注释 | — |
| [0x24e068](0x24e068.c) | \`RIPEMD160\_Final\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x24e200](0x24e200.c) | \`RIPEMD160\` | 功能未能确认；可见对 RIPEMD160\_Init、RIPEMD160\_Update 的调用。 | 未确认 | — |
| [0x24e280](0x24e280.c) | \`FUN\_0024e280\` | 功能未能确认；可见对 EVP\_sha1、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x24e2e4](0x24e2e4.c) | \`FUN\_0024e2e4\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_TYPE\_unpack\_sequence 的调用。 | 未确认 | — |
| [0x24e33c](0x24e33c.c) | \`FUN\_0024e33c\` | 功能未能确认；可见对 BIO\_indent、BIO\_puts 的调用。 | 未确认 | — |
| [0x24e9a8](0x24e9a8.c) | \`FUN\_0024e9a8\` | 功能未能确认；可见对 ASN1\_item\_pack、i2d\_RSAPrivateKey 的调用。 | 未确认 | — |
| [0x24eabc](0x24eabc.c) | \`FUN\_0024eabc\` | 功能未能确认；可见对 EVP\_MD\_type、X509\_ALGOR\_new 的调用。 | 未确认 | — |
| [0x24eac8](0x24eac8.c) | \`FUN\_0024eac8\` | 功能未能确认；可见对 EVP\_MD\_type、X509\_ALGOR\_new 的调用。 | 未确认 | — |
| [0x24eb18](0x24eb18.c) | \`FUN\_0024eb18\` | 功能未能确认；可见对 EVP\_MD\_type、ASN1\_item\_pack 的调用。 | 未确认 | — |
| [0x24ebd0](0x24ebd0.c) | \`FUN\_0024ebd0\` | 功能未能确认；可见对 ASN1\_TYPE\_unpack\_sequence、RSA\_PSS\_PARAMS\_free 的调用。 | 未确认 | — |
| [0x24ec24](0x24ec24.c) | \`FUN\_0024ec24\` | 功能未能确认；可见对 OBJ\_obj2nid、RSA\_PSS\_PARAMS\_free 的调用。 | 未确认 | — |
| [0x24ecec](0x24ecec.c) | \`FUN\_0024ecec\` | 功能未能确认；可见对 d2i\_RSAPrivateKey、EVP\_PKEY\_assign 的调用。 | 未确认 | — |
| [0x24ed54](0x24ed54.c) | \`FUN\_0024ed54\` | 功能未能确认；可见对 X509\_ALGOR\_get0、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x24edec](0x24edec.c) | \`FUN\_0024edec\` | 功能未能确认；可见对 PKCS8\_pkey\_get0、d2i\_RSAPrivateKey 的调用。 | 未确认 | — |
| [0x24eeac](0x24eeac.c) | \`FUN\_0024eeac\` | 功能未能确认；可见对 BN\_cmp 的调用。 | 未确认 | — |
| [0x24ef08](0x24ef08.c) | \`FUN\_0024ef08\` | 功能未能确认；可见对 X509\_PUBKEY\_get0\_param、d2i\_RSAPublicKey 的调用。 | 未确认 | — |
| [0x24efc8](0x24efc8.c) | \`FUN\_0024efc8\` | 功能未能确认；可见对 ASN1\_item\_pack、i2d\_RSAPublicKey 的调用。 | 未确认 | — |
| [0x24f0a4](0x24f0a4.c) | \`FUN\_0024f0a4\` | 功能未能确认；可见对 RSA\_PSS\_PARAMS\_new、ASN1\_INTEGER\_new 的调用。 | 未确认 | — |
| [0x24f14c](0x24f14c.c) | \`FUN\_0024f14c\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get0\_pkey、EVP\_PKEY\_CTX\_ctrl 的调用。 | 未确认 | — |
| [0x24f26c](0x24f26c.c) | \`FUN\_0024f26c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、RSA\_pkey\_ctx\_ctrl 的调用。 | 未确认 | — |
| [0x24f33c](0x24f33c.c) | \`FUN\_0024f33c\` | 功能未能确认；可见对 ASN1\_INTEGER\_get、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24f404](0x24f404.c) | \`FUN\_0024f404\` | 功能未能确认；可见对 OBJ\_obj2nid、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x24f4e4](0x24f4e4.c) | \`FUN\_0024f4e4\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24f678](0x24f678.c) | \`FUN\_0024f678\` | 功能未能确认；可见对 OBJ\_obj2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x24f6f8](0x24f6f8.c) | \`FUN\_0024f6f8\` | 功能未能确认；可见对 PKCS7\_SIGNER\_INFO\_get0\_algs、PKCS7\_RECIP\_INFO\_get0\_alg 的调用。 | 未确认 | — |
| [0x24fdd8](0x24fdd8.c) | \`FUN\_0024fdd8\` | 功能未能确认；可见对 X509\_ALGOR\_free 的调用。 | 未确认 | — |
| [0x24fe08](0x24fe08.c) | \`FUN\_0024fe08\` | 功能未能确认；可见对 X509\_ALGOR\_free 的调用。 | 未确认 | — |
| [0x24fe30](0x24fe30.c) | \`d2i\_RSA\_PSS\_PARAMS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x24fe3c](0x24fe3c.c) | \`i2d\_RSA\_PSS\_PARAMS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24fe48](0x24fe48.c) | \`RSA\_PSS\_PARAMS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x24fe54](0x24fe54.c) | \`RSA\_PSS\_PARAMS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x24fe60](0x24fe60.c) | \`d2i\_RSA\_OAEP\_PARAMS\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x24fe6c](0x24fe6c.c) | \`i2d\_RSA\_OAEP\_PARAMS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24fe78](0x24fe78.c) | \`RSA\_OAEP\_PARAMS\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x24fe84](0x24fe84.c) | \`RSA\_OAEP\_PARAMS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x24fe90](0x24fe90.c) | \`d2i\_RSAPrivateKey\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x24fe9c](0x24fe9c.c) | \`i2d\_RSAPrivateKey\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24fea8](0x24fea8.c) | \`d2i\_RSAPublicKey\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x24feb4](0x24feb4.c) | \`i2d\_RSAPublicKey\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x24fec0](0x24fec0.c) | \`RSAPublicKey\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x24fed0](0x24fed0.c) | \`RSAPrivateKey\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x24fee0](0x24fee0.c) | \`RSA\_check\_key\_ex\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x250580](0x250580.c) | \`RSA\_check\_key\` | 调用 RSA\_check\_key\_ex 并返回其结果。 | 已注释 | — |
| [0x250588](0x250588.c) | \`RSA\_bits\` | 调用 BN\_num\_bits 并返回其结果。 | 已注释 | — |
| [0x250590](0x250590.c) | \`RSA\_size\` | 功能未能确认；可见对 BN\_num\_bits 的调用。 | 未确认 | — |
| [0x2505b4](0x2505b4.c) | \`RSA\_public\_encrypt\` | 功能未能确认；通过 rsa-&gt;version + 8 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2505c0](0x2505c0.c) | \`RSA\_private\_encrypt\` | 功能未能确认；通过 rsa-&gt;version + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2505cc](0x2505cc.c) | \`RSA\_private\_decrypt\` | 功能未能确认；通过 rsa-&gt;version + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2505d8](0x2505d8.c) | \`RSA\_public\_decrypt\` | 功能未能确认；通过 rsa-&gt;version + 0x10 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2505e4](0x2505e4.c) | \`RSA\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x2505fc](0x2505fc.c) | \`RSA\_blinding\_off\` | 功能未能确认；可见对 BN\_BLINDING\_free 的调用。 | 未确认 | — |
| [0x250634](0x250634.c) | \`RSA\_setup\_blinding\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x25085c](0x25085c.c) | \`RSA\_blinding\_on\` | 功能未能确认；可见对 RSA\_blinding\_off、RSA\_setup\_blinding 的调用。 | 未确认 | — |
| [0x2508b8](0x2508b8.c) | \`RSA\_generate\_key\` | 功能未能确认；可见对 BN\_GENCB\_new、RSA\_new 的调用。 | 未确认 | — |
| [0x2509a4](0x2509a4.c) | \`ERR\_load\_RSA\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x2509e8](0x2509e8.c) | \`RSA\_generate\_multi\_prime\_key\` | 功能未能确认；可见对 BN\_CTX\_new、ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x251178](0x251178.c) | \`RSA\_generate\_key\_ex\` | 功能未能确认；可见对 RSA\_generate\_multi\_prime\_key 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x251198](0x251198.c) | \`RSA\_get\_method\` | 功能未能确认。 | 未确认 | — |
| [0x2511a0](0x2511a0.c) | \`RSA\_set\_method\` | 功能未能确认；可见对 ENGINE\_finish 的调用。 | 未确认 | — |
| [0x2511f0](0x2511f0.c) | \`RSA\_free\` | 功能未能确认；可见对 DataMemoryBarrier、ENGINE\_finish 的调用。 | 未确认 | — |
| [0x251300](0x251300.c) | \`RSA\_new\_method\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x25146c](0x25146c.c) | \`RSA\_new\` | 调用 RSA\_new\_method 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x251474](0x251474.c) | \`RSA\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x251494](0x251494.c) | \`RSA\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x25149c](0x25149c.c) | \`RSA\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x2514a4](0x2514a4.c) | \`RSA\_security\_bits\` | 功能未能确认；可见对 BN\_num\_bits、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x251518](0x251518.c) | \`RSA\_set0\_key\` | 功能未能确认；可见对 BN\_free、BN\_clear\_free 的调用。 | 未确认 | — |
| [0x2515a0](0x2515a0.c) | \`RSA\_set0\_factors\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x251614](0x251614.c) | \`RSA\_set0\_crt\_params\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x2516a0](0x2516a0.c) | \`RSA\_set0\_multi\_prime\_params\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_reserve、BN\_free 的调用。 | 未确认 | — |
| [0x2517ec](0x2517ec.c) | \`RSA\_get0\_key\` | 功能未能确认。 | 未确认 | — |
| [0x251814](0x251814.c) | \`RSA\_get0\_factors\` | 功能未能确认。 | 未确认 | — |
| [0x251830](0x251830.c) | \`RSA\_get\_multi\_prime\_extra\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x251850](0x251850.c) | \`RSA\_get0\_multi\_prime\_factors\` | 功能未能确认；可见对 RSA\_get\_multi\_prime\_extra\_count、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2518b4](0x2518b4.c) | \`RSA\_get0\_crt\_params\` | 功能未能确认。 | 未确认 | — |
| [0x2518dc](0x2518dc.c) | \`RSA\_get0\_multi\_prime\_crt\_params\` | 功能未能确认；可见对 RSA\_get\_multi\_prime\_extra\_count、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x251970](0x251970.c) | \`RSA\_get0\_n\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x251978](0x251978.c) | \`RSA\_get0\_e\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x251980](0x251980.c) | \`RSA\_get0\_d\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x251988](0x251988.c) | \`RSA\_get0\_p\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x251990](0x251990.c) | \`RSA\_get0\_q\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x251998](0x251998.c) | \`RSA\_get0\_dmp1\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x2519a0](0x2519a0.c) | \`RSA\_get0\_dmq1\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x2519a8](0x2519a8.c) | \`RSA\_get0\_iqmp\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x2519b0](0x2519b0.c) | \`RSA\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x2519c0](0x2519c0.c) | \`RSA\_test\_flags\` | 返回表达式 param\_2 &amp; \*(uint \*)(param\_1 + 0x74) 的值。 | 已注释 | — |
| [0x2519cc](0x2519cc.c) | \`RSA\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x2519dc](0x2519dc.c) | \`RSA\_get\_version\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x2519e4](0x2519e4.c) | \`RSA\_get0\_engine\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x2519ec](0x2519ec.c) | \`RSA\_pkey\_ctx\_ctrl\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_ctrl 的调用。 | 未确认 | — |
| [0x251a2c](0x251a2c.c) | \`RSA\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x251ac8](0x251ac8.c) | \`RSA\_meth\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x251b10](0x251b10.c) | \`RSA\_meth\_dup\` | 功能未能确认；可见对 CRYPTO\_malloc、memcpy 的调用。 | 未确认 | — |
| [0x251ba8](0x251ba8.c) | \`RSA\_meth\_get0\_name\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x251bb0](0x251bb0.c) | \`RSA\_meth\_set1\_name\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x251c2c](0x251c2c.c) | \`RSA\_meth\_get\_flags\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x251c34](0x251c34.c) | \`RSA\_meth\_set\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x251c40](0x251c40.c) | \`RSA\_meth\_get0\_app\_data\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x251c48](0x251c48.c) | \`RSA\_meth\_set0\_app\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x251c54](0x251c54.c) | \`RSA\_meth\_get\_pub\_enc\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x251c5c](0x251c5c.c) | \`RSA\_meth\_set\_pub\_enc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x251c68](0x251c68.c) | \`RSA\_meth\_get\_pub\_dec\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x251c70](0x251c70.c) | \`RSA\_meth\_set\_pub\_dec\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x251c7c](0x251c7c.c) | \`RSA\_meth\_get\_priv\_enc\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x251c84](0x251c84.c) | \`RSA\_meth\_set\_priv\_enc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x251c90](0x251c90.c) | \`RSA\_meth\_get\_priv\_dec\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x251c98](0x251c98.c) | \`RSA\_meth\_set\_priv\_dec\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x251ca4](0x251ca4.c) | \`RSA\_meth\_get\_mod\_exp\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x251cac](0x251cac.c) | \`RSA\_meth\_set\_mod\_exp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x251cb8](0x251cb8.c) | \`RSA\_meth\_get\_bn\_mod\_exp\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x251cc0](0x251cc0.c) | \`RSA\_meth\_set\_bn\_mod\_exp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x251ccc](0x251ccc.c) | \`RSA\_meth\_get\_init\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x251cd4](0x251cd4.c) | \`RSA\_meth\_set\_init\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x251ce0](0x251ce0.c) | \`RSA\_meth\_get\_finish\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x251ce8](0x251ce8.c) | \`RSA\_meth\_set\_finish\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x251cf4](0x251cf4.c) | \`RSA\_meth\_get\_sign\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x251cfc](0x251cfc.c) | \`RSA\_meth\_set\_sign\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x251d08](0x251d08.c) | \`RSA\_meth\_get\_verify\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x251d10](0x251d10.c) | \`RSA\_meth\_set\_verify\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x251d1c](0x251d1c.c) | \`RSA\_meth\_get\_keygen\` | 读取并返回 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x251d24](0x251d24.c) | \`RSA\_meth\_set\_keygen\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x251d30](0x251d30.c) | \`RSA\_meth\_get\_multi\_prime\_keygen\` | 读取并返回 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x251d38](0x251d38.c) | \`RSA\_meth\_set\_multi\_prime\_keygen\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x251d44](0x251d44.c) | \`FUN\_00251d44\` | 功能未能确认；可见对 BN\_clear\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x251d78](0x251d78.c) | \`FUN\_00251d78\` | 功能未能确认；可见对 BN\_clear\_free 的调用。 | 未确认 | — |
| [0x251db0](0x251db0.c) | \`FUN\_00251db0\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x251e78](0x251e78.c) | \`FUN\_00251e78\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BN\_CTX\_new 的调用。 | 未确认 | — |
| [0x251f50](0x251f50.c) | \`FUN\_00251f50\` | 功能未能确认；检查条件 param\_1 &lt; 0x400。 | 未确认 | — |
| [0x251f84](0x251f84.c) | \`RSA\_padding\_add\_none\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x251fec](0x251fec.c) | \`RSA\_padding\_check\_none\` | 功能未能确认；可见对 ERR\_put\_error、memcpy 的调用。 | 未确认 | — |
| [0x252074](0x252074.c) | \`PKCS1\_MGF1\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x2521cc](0x2521cc.c) | \`RSA\_padding\_add\_PKCS1\_OAEP\_mgf1\` | 功能未能确认；可见对 EVP\_sha1、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x252434](0x252434.c) | \`RSA\_padding\_add\_PKCS1\_OAEP\` | 调用 RSA\_padding\_add\_PKCS1\_OAEP\_mgf1 并返回其结果。 | 已注释 | — |
| [0x252440](0x252440.c) | \`RSA\_padding\_check\_PKCS1\_OAEP\_mgf1\` | 功能未能确认；可见对 EVP\_sha1、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x252784](0x252784.c) | \`RSA\_padding\_check\_PKCS1\_OAEP\` | 调用 RSA\_padding\_check\_PKCS1\_OAEP\_mgf1 并返回其结果。 | 已注释 | — |
| [0x2527bc](0x2527bc.c) | \`FUN\_002527bc\` | 功能未能确认；可见对 BN\_MONT\_CTX\_free、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x252824](0x252824.c) | \`FUN\_00252824\` | 功能未能确认；可见对 BN\_CTX\_start、BN\_CTX\_get 的调用。 | 未确认 | — |
| [0x253064](0x253064.c) | \`FUN\_00253064\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、RSA\_setup\_blinding 的调用。 | 未确认 | — |
| [0x2530fc](0x2530fc.c) | \`FUN\_002530fc\` | 功能未能确认；可见对 BN\_num\_bits、BN\_ucmp 的调用。 | 未确认 | — |
| [0x2533f0](0x2533f0.c) | \`FUN\_002533f0\` | 功能未能确认；可见对 BN\_num\_bits、BN\_ucmp 的调用。 | 未确认 | — |
| [0x2536a4](0x2536a4.c) | \`FUN\_002536a4\` | 功能未能确认；可见对 BN\_BLINDING\_convert\_ex、BN\_BLINDING\_lock 的调用。 | 未确认 | — |
| [0x25371c](0x25371c.c) | \`FUN\_0025371c\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x253ac4](0x253ac4.c) | \`FUN\_00253ac4\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x253e28](0x253e28.c) | \`RSA\_set\_default\_method\` | 功能未能确认。 | 未确认 | — |
| [0x253e34](0x253e34.c) | \`RSA\_get\_default\_method\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x253e40](0x253e40.c) | \`RSA\_PKCS1\_OpenSSL\` | 功能未能确认。 | 未确认 | — |
| [0x253e4c](0x253e4c.c) | \`RSA\_null\_method\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x253e54](0x253e54.c) | \`RSA\_padding\_add\_PKCS1\_type\_1\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x253ef4](0x253ef4.c) | \`RSA\_padding\_check\_PKCS1\_type\_1\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x254024](0x254024.c) | \`RSA\_padding\_add\_PKCS1\_type\_2\` | 功能未能确认；可见对 RAND\_bytes、memcpy 的调用。 | 未确认 | — |
| [0x2540fc](0x2540fc.c) | \`RSA\_padding\_check\_PKCS1\_type\_2\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2542d4](0x2542d4.c) | \`FUN\_002542d4\` | 功能未能确认；可见对 ERR\_put\_error、strcmp 的调用。 | 未确认 | — |
| [0x2546b8](0x2546b8.c) | \`FUN\_002546b8\` | 功能未能确认；可见对 BN\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x254720](0x254720.c) | \`FUN\_00254720\` | 功能未能确认；可见对 CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x2547bc](0x2547bc.c) | \`FUN\_002547bc\` | 功能未能确认；可见对 RSA\_size、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x254884](0x254884.c) | \`FUN\_00254884\` | 功能未能确认；可见对 EVP\_MD\_type、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x254890](0x254890.c) | \`FUN\_00254890\` | 功能未能确认；可见对 EVP\_MD\_type、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x254974](0x254974.c) | \`FUN\_00254974\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x254e4c](0x254e4c.c) | \`FUN\_00254e4c\` | 功能未能确认；可见对 EVP\_PKEY\_size、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x254e6c](0x254e6c.c) | \`FUN\_00254e6c\` | 功能未能确认；可见对 EVP\_PKEY\_size、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x255084](0x255084.c) | \`FUN\_00255084\` | 功能未能确认；可见对 RSA\_public\_decrypt、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x255214](0x255214.c) | \`FUN\_00255214\` | 功能未能确认；可见对 RSA\_public\_decrypt、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x2553b4](0x2553b4.c) | \`FUN\_002553b4\` | 功能未能确认；可见对 EVP\_MD\_size、EVP\_MD\_type 的调用。 | 未确认 | — |
| [0x2555c4](0x2555c4.c) | \`FUN\_002555c4\` | 功能未能确认；可见对 BN\_new、BN\_set\_word 的调用。 | 未确认 | — |
| [0x2556f4](0x2556f4.c) | \`FUN\_002556f4\` | 功能未能确认；可见对 BN\_dup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x2557b4](0x2557b4.c) | \`RSA\_print\` | 功能未能确认；可见对 EVP\_PKEY\_new、EVP\_PKEY\_set1\_RSA 的调用。 | 未确认 | — |
| [0x255824](0x255824.c) | \`RSA\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x2558b4](0x2558b4.c) | \`RSA\_verify\_PKCS1\_PSS\_mgf1\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x255c04](0x255c04.c) | \`RSA\_verify\_PKCS1\_PSS\` | 调用 RSA\_verify\_PKCS1\_PSS\_mgf1 并返回其结果。 | 已注释 | — |
| [0x255c14](0x255c14.c) | \`RSA\_padding\_add\_PKCS1\_PSS\_mgf1\` | 功能未能确认；可见对 EVP\_MD\_size、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x255f0c](0x255f0c.c) | \`RSA\_padding\_add\_PKCS1\_PSS\` | 调用 RSA\_padding\_add\_PKCS1\_PSS\_mgf1 并返回其结果。 | 已注释 | — |
| [0x255f18](0x255f18.c) | \`RSA\_sign\_ASN1\_OCTET\_STRING\` | 功能未能确认；可见对 i2d\_ASN1\_OCTET\_STRING、RSA\_size 的调用。 | 未确认 | — |
| [0x25603c](0x25603c.c) | \`RSA\_verify\_ASN1\_OCTET\_STRING\` | 功能未能确认；可见对 RSA\_size、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2561a0](0x2561a0.c) | \`FUN\_002561a0\` | 功能未能确认；可见对 OBJ\_nid2obj、OBJ\_length 的调用。 | 未确认 | — |
| [0x256278](0x256278.c) | \`RSA\_sign\` | 功能未能确认；可见对 ERR\_put\_error、RSA\_size 的调用。 | 未确认 | — |
| [0x2563a8](0x2563a8.c) | \`FUN\_002563a8\` | 功能未能确认；可见对 RSA\_size、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x256688](0x256688.c) | \`RSA\_verify\` | 功能未能确认；函数体调用了 FUN\_002563a8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2566b0](0x2566b0.c) | \`RSA\_padding\_add\_SSLv23\` | 功能未能确认；可见对 RAND\_bytes、builtin\_memcpy 的调用。 | 未确认 | — |
| [0x256790](0x256790.c) | \`RSA\_padding\_check\_SSLv23\` | 功能未能确认；可见对 ERR\_put\_error、memcpy 的调用。 | 未确认 | — |
| [0x2568d8](0x2568d8.c) | \`RSA\_padding\_add\_X931\` | 功能未能确认；可见对 ERR\_put\_error、memcpy 的调用。 | 未确认 | — |
| [0x2569a0](0x2569a0.c) | \`RSA\_padding\_check\_X931\` | 功能未能确认；可见对 memcpy、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x256a84](0x256a84.c) | \`RSA\_X931\_hash\_id\` | 功能未能确认。 | 未确认 | — |
| [0x256ad0](0x256ad0.c) | \`RSA\_X931\_derive\_ex\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_free 的调用。 | 未确认 | — |
| [0x256dc8](0x256dc8.c) | \`RSA\_X931\_generate\_key\_ex\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_CTX\_start 的调用。 | 未确认 | — |
| [0x256f24](0x256f24.c) | \`SEED\_set\_key\` | 功能未能确认。 | 未确认 | — |
| [0x257904](0x257904.c) | \`SEED\_encrypt\` | 功能未能确认。 | 未确认 | — |
| [0x258658](0x258658.c) | \`SEED\_decrypt\` | 功能未能确认。 | 未确认 | — |
| [0x2593ac](0x2593ac.c) | \`SEED\_cbc\_encrypt\` | 功能未能确认；可见对 CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt 的调用。 | 未确认 | — |
| [0x2593c8](0x2593c8.c) | \`SEED\_cfb128\_encrypt\` | 将调用转交给 CRYPTO\_cfb128\_encrypt，不传入参数。 | 已注释 | — |
| [0x2593d4](0x2593d4.c) | \`SEED\_ecb\_encrypt\` | 功能未能确认；可见对 SEED\_decrypt、SEED\_encrypt 的调用。 | 未确认 | — |
| [0x2593e0](0x2593e0.c) | \`SEED\_ofb128\_encrypt\` | 将调用转交给 CRYPTO\_ofb128\_encrypt，不传入参数。 | 已注释 | — |
| [0x259500](0x259500.c) | \`FUN\_00259500\` | 功能未能确认。 | 未确认 | — |
| [0x259740](0x259740.c) | \`FUN\_00259740\` | 功能未能确认；函数体调用了 FUN\_00259500。 | 未确认 | — |
| [0x259800](0x259800.c) | \`FUN\_00259800\` | 功能未能确认；检查条件 param\_4 != 0x10。 | 未确认 | — |
| [0x259a60](0x259a60.c) | \`FUN\_00259a60\` | 功能未能确认；检查条件 param\_3 &lt; 8。 | 未确认 | — |
| [0x259b40](0x259b40.c) | \`FUN\_00259b40\` | 功能未能确认。 | 未确认 | — |
| [0x259d7c](0x259d7c.c) | \`FUN\_00259d7c\` | 功能未能确认；函数体调用了 FUN\_00259b40。 | 未确认 | — |
| [0x259d80](0x259d80.c) | \`FUN\_00259d80\` | 功能未能确认；函数体调用了 FUN\_00259b40。 | 未确认 | — |
| [0x259e20](0x259e20.c) | \`FUN\_00259e20\` | 功能未能确认；检查条件 param\_4 != 0x10。 | 未确认 | — |
| [0x25a040](0x25a040.c) | \`FUN\_0025a040\` | 功能未能确认；检查条件 param\_3 &lt; 8。 | 未确认 | — |
| [0x25a180](0x25a180.c) | \`FUN\_0025a180\` | 功能未能确认；可见对 NEON\_rev32、NEON\_sha1c 的调用。 | 未确认 | — |
| [0x25b40c](0x25b40c.c) | \`SHA1\` | 功能未能确认；可见对 SHA1\_Init、SHA1\_Update 的调用。 | 未确认 | — |
| [0x25b48c](0x25b48c.c) | \`SHA1\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x25b5b8](0x25b5b8.c) | \`SHA1\_Transform\` | 将调用转交给 FUN\_0025a180。 | 已注释 | — |
| [0x25b5c0](0x25b5c0.c) | \`SHA1\_Final\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x25b758](0x25b758.c) | \`SHA1\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x25b7c0](0x25b7c0.c) | \`FUN\_0025b7c0\` | 功能未能确认；可见对 NEON\_rev32、NEON\_sha256su0 的调用。 | 未确认 | — |
| [0x25c9ac](0x25c9ac.c) | \`FUN\_0025c9ac\` | 功能未能确认；可见对 NEON\_rev32、NEON\_ext 的调用。 | 未确认 | — |
| [0x25d6b0](0x25d6b0.c) | \`SHA224\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x25d728](0x25d728.c) | \`SHA256\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x25d7a0](0x25d7a0.c) | \`SHA256\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x25d8cc](0x25d8cc.c) | \`SHA224\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x25d8d0](0x25d8d0.c) | \`SHA256\_Transform\` | 将调用转交给 FUN\_0025b7c0。 | 已注释 | — |
| [0x25d8d8](0x25d8d8.c) | \`SHA256\_Final\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x25da90](0x25da90.c) | \`SHA224\` | 功能未能确认；可见对 SHA224\_Init、SHA256\_Update 的调用。 | 未确认 | — |
| [0x25db04](0x25db04.c) | \`SHA256\` | 功能未能确认；可见对 SHA256\_Init、SHA256\_Update 的调用。 | 未确认 | — |
| [0x25db7c](0x25db7c.c) | \`SHA224\_Final\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x25db80](0x25db80.c) | \`FUN\_0025db80\` | 功能未能确认；可见对 NEON\_rev64、NEON\_ext 的调用。 | 未确认 | — |
| [0x25f4a0](0x25f4a0.c) | \`FUN\_0025f4a0\` | 功能未能确认。 | 未确认 | — |
| [0x25f554](0x25f554.c) | \`FUN\_0025f554\` | 功能未能确认。 | 未确认 | — |
| [0x25f608](0x25f608.c) | \`SHA384\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x25f6bc](0x25f6bc.c) | \`SHA512\_Init\` | 功能未能确认。 | 未确认 | — |
| [0x25f770](0x25f770.c) | \`SHA512\_Final\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x25fa3c](0x25fa3c.c) | \`SHA384\_Final\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x25fa40](0x25fa40.c) | \`SHA512\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x25fb5c](0x25fb5c.c) | \`SHA384\_Update\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x25fb60](0x25fb60.c) | \`SHA512\_Transform\` | 将调用转交给 FUN\_0025db80。 | 已注释 | — |
| [0x25fb68](0x25fb68.c) | \`SHA384\` | 功能未能确认；可见对 SHA384\_Init、SHA512\_Update 的调用。 | 未确认 | — |
| [0x25fbdc](0x25fbdc.c) | \`SHA512\` | 功能未能确认；可见对 SHA512\_Init、SHA512\_Update 的调用。 | 未确认 | — |
| [0x25fc5c](0x25fc5c.c) | \`FUN\_0025fc5c\` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x25fc64](0x25fc64.c) | \`FUN\_0025fc64\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x25fcb8](0x25fcb8.c) | \`FUN\_0025fcb8\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x25fd74](0x25fd74.c) | \`FUN\_0025fd74\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x25fee0](0x25fee0.c) | \`FUN\_0025fee0\` | 功能未能确认；根据 (int)param\_1\[5\] 分派处理分支。 | 未确认 | — |
| [0x260110](0x260110.c) | \`FUN\_00260110\` | 功能未能确认；可见对 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length 的调用。 | 未确认 | — |
| [0x260184](0x260184.c) | \`FUN\_00260184\` | 功能未能确认；可见对 EVP\_PKEY\_get0、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x2601c8](0x2601c8.c) | \`FUN\_002601c8\` | 功能未能确认；可见对 EVP\_PKEY\_get0、ASN1\_OCTET\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x2601fc](0x2601fc.c) | \`FUN\_002601fc\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set 的调用。 | 未确认 | — |
| [0x260278](0x260278.c) | \`FUN\_00260278\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、EVP\_PKEY\_CTX\_get0\_pkey 的调用。 | 未确认 | — |
| [0x26035c](0x26035c.c) | \`FUN\_0026035c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x2603bc](0x2603bc.c) | \`FUN\_002603bc\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、EVP\_PKEY\_CTX\_get0\_pkey 的调用。 | 未确认 | — |
| [0x260448](0x260448.c) | \`FUN\_00260448\` | 功能未能确认；可见对 EVP\_MD\_CTX\_pkey\_ctx、EVP\_PKEY\_CTX\_get\_data 的调用。 | 未确认 | — |
| [0x260484](0x260484.c) | \`FUN\_00260484\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、ASN1\_STRING\_get0\_data 的调用。 | 未确认 | — |
| [0x2604d8](0x2604d8.c) | \`FUN\_002604d8\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、CRYPTO\_clear\_free 的调用。 | 未确认 | — |
| [0x260550](0x260550.c) | \`FUN\_00260550\` | 功能未能确认；可见对 strcmp、atoi 的调用。 | 未确认 | — |
| [0x260628](0x260628.c) | \`FUN\_00260628\` | 功能未能确认；可见对 CRYPTO\_zalloc、EVP\_PKEY\_CTX\_set\_data 的调用。 | 未确认 | — |
| [0x2606a8](0x2606a8.c) | \`FUN\_002606a8\` | 功能未能确认；可见对 EVP\_PKEY\_CTX\_get\_data、ASN1\_STRING\_get0\_data 的调用。 | 未确认 | — |
| [0x260748](0x260748.c) | \`FUN\_00260748\` | 功能未能确认；可见对 BN\_new、EC\_GROUP\_get\_curve 的调用。 | 未确认 | — |
| [0x2607ec](0x2607ec.c) | \`FUN\_002607ec\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x2607f8](0x2607f8.c) | \`FUN\_002607f8\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x260810](0x260810.c) | \`FUN\_00260810\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26081c](0x26081c.c) | \`FUN\_0026081c\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x2608d0](0x2608d0.c) | \`FUN\_002608d0\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x26097c](0x26097c.c) | \`FUN\_0026097c\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EC\_KEY\_get0\_group 的调用。 | 未确认 | — |
| [0x260e98](0x260e98.c) | \`FUN\_00260e98\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x26130c](0x26130c.c) | \`FUN\_0026130c\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | — |
| [0x261350](0x261350.c) | \`FUN\_00261350\` | 功能未能确认；可见对 ERR\_put\_error、EC\_GROUP\_set\_asn1\_flag 的调用。 | 未确认 | — |
| [0x2614f8](0x2614f8.c) | \`FUN\_002614f8\` | 功能未能确认；可见对 EC\_GROUP\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x261558](0x261558.c) | \`FUN\_00261558\` | 功能未能确认；可见对 EVP\_sm3 的调用。 | 未确认 | — |
| [0x2615f4](0x2615f4.c) | \`FUN\_002615f4\` | 功能未能确认；可见对 EVP\_sm3 的调用。 | 未确认 | — |
| [0x26178c](0x26178c.c) | \`FUN\_0026178c\` | 功能未能确认；可见对 strcmp、EC\_curve\_nist2nid 的调用。 | 未确认 | — |
| [0x261954](0x261954.c) | \`FUN\_00261954\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2619b4](0x2619b4.c) | \`FUN\_002619b4\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x261d28](0x261d28.c) | \`FUN\_00261d28\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EC\_GROUP\_get0\_order 的调用。 | 未确认 | — |
| [0x261f6c](0x261f6c.c) | \`FUN\_00261f6c\` | 功能未能确认；可见对 EC\_KEY\_get0\_group、EVP\_MD\_CTX\_new 的调用。 | 未确认 | — |
| [0x262340](0x262340.c) | \`FUN\_00262340\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、EVP\_MD\_size 的调用。 | 未确认 | — |
| [0x2627a4](0x2627a4.c) | \`FUN\_002627a4\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x2627cc](0x2627cc.c) | \`FUN\_002627cc\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x2627f8](0x2627f8.c) | \`FUN\_002627f8\` | 功能未能确认；可见对 EVP\_MD\_CTX\_md\_data 的调用。 | 未确认 | — |
| [0x26280c](0x26280c.c) | \`EVP\_sm3\` | 返回表达式 &amp;DAT\_002ffaa0 的值。 | 已注释 | — |
| [0x262818](0x262818.c) | \`FUN\_00262818\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd 处的操作。 | 未确认 | — |
| [0x262888](0x262888.c) | \`FUN\_00262888\` | 功能未能确认。 | 未确认 | — |
| [0x2648b8](0x2648b8.c) | \`FUN\_002648b8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x2649ec](0x2649ec.c) | \`FUN\_002649ec\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x264bf0](0x264bf0.c) | \`FUN\_00264bf0\` | 功能未能确认。 | 未确认 | — |
| [0x264c24](0x264c24.c) | \`FUN\_00264c24\` | 功能未能确认。 | 未确认 | — |
| [0x264c44](0x264c44.c) | \`FUN\_00264c44\` | 功能未能确认。 | 未确认 | — |
| [0x264c98](0x264c98.c) | \`FUN\_00264c98\` | 功能未能确认。 | 未确认 | — |
| [0x264cd8](0x264cd8.c) | \`FUN\_00264cd8\` | 功能未能确认；函数体调用了 FUN\_00264bf0。 | 未确认 | — |
| [0x264e04](0x264e04.c) | \`FUN\_00264e04\` | 功能未能确认；函数体调用了 FUN\_00264bf0、FUN\_00264c44。 | 未确认 | — |
| [0x265164](0x265164.c) | \`FUN\_00265164\` | 功能未能确认；函数体调用了 FUN\_00264bf0、FUN\_00264c44。 | 未确认 | — |
| [0x2654c4](0x2654c4.c) | \`FUN\_002654c4\` | 功能未能确认；可见对 BN\_num\_bits、BN\_ucmp 的调用。 | 未确认 | — |
| [0x2655ec](0x2655ec.c) | \`SRP\_Calc\_u\` | 功能未能确认；可见对 BN\_num\_bits、BN\_ucmp 的调用。 | 未确认 | — |
| [0x2655f0](0x2655f0.c) | \`SRP\_Calc\_server\_key\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 未确认 | — |
| [0x2656f4](0x2656f4.c) | \`SRP\_Calc\_B\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 未确认 | — |
| [0x265840](0x265840.c) | \`SRP\_Calc\_x\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、BN\_num\_bits 的调用。 | 未确认 | — |
| [0x2659f4](0x2659f4.c) | \`SRP\_Calc\_A\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 未确认 | — |
| [0x265a88](0x265a88.c) | \`SRP\_Calc\_client\_key\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 未确认 | — |
| [0x265c48](0x265c48.c) | \`SRP\_Verify\_B\_mod\_N\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 未确认 | — |
| [0x265cdc](0x265cdc.c) | \`SRP\_Verify\_A\_mod\_N\` | 功能未能确认；可见对 BN\_CTX\_new、BN\_new 的调用。 | 未确认 | — |
| [0x265ce0](0x265ce0.c) | \`SRP\_check\_known\_gN\_param\` | 功能未能确认；可见对 BN\_cmp 的调用。 | 未确认 | — |
| [0x265d80](0x265d80.c) | \`SRP\_get\_default\_gN\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x265df4](0x265df4.c) | \`FUN\_00265df4\` | 功能未能确认；可见对 CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x265e28](0x265e28.c) | \`FUN\_00265e28\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x265eb4](0x265eb4.c) | \`FUN\_00265eb4\` | 功能未能确认；可见对 EVP\_ENCODE\_CTX\_new、EVP\_EncodeInit 的调用。 | 未确认 | — |
| [0x265fec](0x265fec.c) | \`SRP\_user\_pwd\_free\` | 功能未能确认；可见对 BN\_free、BN\_clear\_free 的调用。 | 未确认 | — |
| [0x266054](0x266054.c) | \`FUN\_00266054\` | 功能未能确认；可见对 CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x2660c8](0x2660c8.c) | \`FUN\_002660c8\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x266134](0x266134.c) | \`FUN\_00266134\` | 功能未能确认；可见对 strlen、EVP\_ENCODE\_CTX\_new 的调用。 | 未确认 | — |
| [0x266294](0x266294.c) | \`FUN\_00266294\` | 功能未能确认；可见对 BN\_bin2bn、BN\_free 的调用。 | 未确认 | — |
| [0x266338](0x266338.c) | \`FUN\_00266338\` | 功能未能确认；可见对 CRYPTO\_malloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x2663fc](0x2663fc.c) | \`FUN\_002663fc\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_insert 的调用。 | 未确认 | — |
| [0x2664d8](0x2664d8.c) | \`SRP\_VBASE\_new\` | 功能未能确认；可见对 CRYPTO\_malloc、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x26658c](0x26658c.c) | \`SRP\_VBASE\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_free 的调用。 | 未确认 | — |
| [0x2665ec](0x2665ec.c) | \`SRP\_VBASE\_init\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、BIO\_s\_file 的调用。 | 未确认 | — |
| [0x26685c](0x26685c.c) | \`SRP\_VBASE\_get\_by\_user\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x266868](0x266868.c) | \`SRP\_VBASE\_get1\_by\_user\` | 功能未能确认；可见对 BN\_dup、RAND\_priv\_bytes 的调用。 | 未确认 | — |
| [0x266a1c](0x266a1c.c) | \`SRP\_create\_verifier\_BN\` | 功能未能确认；可见对 BN\_CTX\_new、RAND\_bytes 的调用。 | 未确认 | — |
| [0x266b68](0x266b68.c) | \`SRP\_create\_verifier\` | 功能未能确认；可见对 BN\_bin2bn、SRP\_get\_default\_gN 的调用。 | 未确认 | — |
| [0x266e00](0x266e00.c) | \`FUN\_00266e00\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x266f0c](0x266f0c.c) | \`FUN\_00266f0c\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x266f70](0x266f70.c) | \`FUN\_00266f70\` | 功能未能确认；可见对 qsort、OBJ\_bsearch\_ex\_ 的调用。 | 未确认 | — |
| [0x267034](0x267034.c) | \`OPENSSL\_sk\_set\_cmp\_func\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x267050](0x267050.c) | \`OPENSSL\_sk\_reserve\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x267070](0x267070.c) | \`OPENSSL\_sk\_insert\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x267128](0x267128.c) | \`OPENSSL\_sk\_delete\_ptr\` | 功能未能确认；函数体调用了 FUN\_00266f0c。 | 未确认 | — |
| [0x267160](0x267160.c) | \`OPENSSL\_sk\_delete\` | 功能未能确认；函数体调用了 FUN\_00266f0c。 | 未确认 | — |
| [0x267184](0x267184.c) | \`OPENSSL\_sk\_find\` | 将调用转交给 FUN\_00266f70。 | 已注释 | — |
| [0x26718c](0x26718c.c) | \`OPENSSL\_sk\_find\_ex\` | 将调用转交给 FUN\_00266f70。 | 已注释 | — |
| [0x267194](0x267194.c) | \`OPENSSL\_sk\_push\` | 功能未能确认；可见对 OPENSSL\_sk\_insert 的调用。 | 未确认 | — |
| [0x2671a8](0x2671a8.c) | \`OPENSSL\_sk\_unshift\` | 将调用转交给 OPENSSL\_sk\_insert。 | 已注释 | — |
| [0x2671b0](0x2671b0.c) | \`OPENSSL\_sk\_shift\` | 功能未能确认；函数体调用了 FUN\_00266f0c。 | 未确认 | — |
| [0x2671cc](0x2671cc.c) | \`OPENSSL\_sk\_pop\` | 功能未能确认；函数体调用了 FUN\_00266f0c。 | 未确认 | — |
| [0x2671e8](0x2671e8.c) | \`OPENSSL\_sk\_zero\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x267228](0x267228.c) | \`OPENSSL\_sk\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x267270](0x267270.c) | \`OPENSSL\_sk\_dup\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x267334](0x267334.c) | \`OPENSSL\_sk\_deep\_copy\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x267478](0x267478.c) | \`OPENSSL\_sk\_new\_reserve\` | 功能未能确认；可见对 CRYPTO\_zalloc、OPENSSL\_sk\_free 的调用。 | 未确认 | — |
| [0x2674e8](0x2674e8.c) | \`OPENSSL\_sk\_new\_null\` | 将调用转交给 OPENSSL\_sk\_new\_reserve。 | 已注释 | — |
| [0x2674f4](0x2674f4.c) | \`OPENSSL\_sk\_new\` | 将调用转交给 OPENSSL\_sk\_new\_reserve。 | 已注释 | — |
| [0x2674fc](0x2674fc.c) | \`OPENSSL\_sk\_pop\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_free 的调用。 | 未确认 | — |
| [0x267558](0x267558.c) | \`OPENSSL\_sk\_num\` | 功能未能确认。 | 未确认 | — |
| [0x26756c](0x26756c.c) | \`OPENSSL\_sk\_value\` | 功能未能确认。 | 未确认 | — |
| [0x267598](0x267598.c) | \`OPENSSL\_sk\_set\` | 功能未能确认。 | 未确认 | — |
| [0x2675d4](0x2675d4.c) | \`OPENSSL\_sk\_sort\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | — |
| [0x26762c](0x26762c.c) | \`OPENSSL\_sk\_is\_sorted\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x26765c](0x26765c.c) | \`FUN\_0026765c\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x2676cc](0x2676cc.c) | \`FUN\_002676cc\` | 功能未能确认；可见对 OPENSSL\_DIR\_end、BIO\_free\_all 的调用。 | 未确认 | — |
| [0x267714](0x267714.c) | \`FUN\_00267714\` | 功能未能确认；可见对 UI\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x267858](0x267858.c) | \`FUN\_00267858\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x267890](0x267890.c) | \`FUN\_00267890\` | 功能未能确认；可见对 EVP\_PKEY\_asn1\_get\_count、EVP\_PKEY\_asn1\_get0 的调用。 | 未确认 | — |
| [0x267a14](0x267a14.c) | \`FUN\_00267a14\` | 功能未能确认；可见对 strcmp、d2i\_PUBKEY 的调用。 | 未确认 | — |
| [0x267a7c](0x267a7c.c) | \`FUN\_00267a7c\` | 功能未能确认；可见对 EVP\_PKEY\_asn1\_get\_count、EVP\_PKEY\_new 的调用。 | 未确认 | — |
| [0x267c34](0x267c34.c) | \`FUN\_00267c34\` | 功能未能确认；可见对 strcmp、d2i\_X509\_CRL 的调用。 | 未确认 | — |
| [0x267cac](0x267cac.c) | \`FUN\_00267cac\` | 功能未能确认；可见对 strcmp、d2i\_X509\_AUX 的调用。 | 未确认 | — |
| [0x267d8c](0x267d8c.c) | \`FUN\_00267d8c\` | 功能未能确认；可见对 strcmp、d2i\_X509\_SIG 的调用。 | 未确认 | — |
| [0x267efc](0x267efc.c) | \`FUN\_00267efc\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x267f2c](0x267f2c.c) | \`FUN\_00267f2c\` | 功能未能确认；可见对 d2i\_PKCS12、PKCS12\_verify\_mac 的调用。 | 未确认 | — |
| [0x26857c](0x26857c.c) | \`FUN\_0026857c\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x268590](0x268590.c) | \`FUN\_00268590\` | 功能未能确认；可见对 BIO\_ctrl 的调用。 | 未确认 | — |
| [0x2685dc](0x2685dc.c) | \`FUN\_002685dc\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x2685e0](0x2685e0.c) | \`FUN\_002685e0\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x268604](0x268604.c) | \`FUN\_00268604\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_secure\_clear\_free 的调用。 | 未确认 | — |
| [0x26862c](0x26862c.c) | \`FUN\_0026862c\` | 功能未能确认；可见对 ERR\_clear\_error、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x268d64](0x268d64.c) | \`FUN\_00268d64\` | 功能未能确认；可见对 OSSL\_STORE\_SEARCH\_get\_type、OSSL\_STORE\_SEARCH\_get0\_name 的调用。 | 未确认 | — |
| [0x268e84](0x268e84.c) | \`FUN\_00268e84\` | 功能未能确认；函数体调用了 FUN\_0026765c。 | 未确认 | — |
| [0x268e9c](0x268e9c.c) | \`FUN\_00268e9c\` | 功能未能确认；可见对 OPENSSL\_atexit 的调用。 | 未确认 | — |
| [0x268ed4](0x268ed4.c) | \`ERR\_load\_OSSL\_STORE\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | — |
| [0x268f18](0x268f18.c) | \`FUN\_00268f18\` | 功能未能确认；可见对 OPENSSL\_init\_crypto 的调用。 | 未确认 | — |
| [0x268f4c](0x268f4c.c) | \`FUN\_00268f4c\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x268fb0](0x268fb0.c) | \`thunk\_FUN\_0026a39c\` | 功能未能确认；可见对 OPENSSL\_LH\_free、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x268fb4](0x268fb4.c) | \`FUN\_00268fb4\` | 功能未能确认；可见对 CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x268ff4](0x268ff4.c) | \`OSSL\_STORE\_open\` | 功能未能确认；可见对 OPENSSL\_strlcpy、strchr 的调用。 | 未确认 | — |
| [0x26917c](0x26917c.c) | \`OSSL\_STORE\_vctrl\` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x2691bc](0x2691bc.c) | \`OSSL\_STORE\_ctrl\` | 功能未能确认；可见对 OSSL\_STORE\_vctrl 的调用。 | 未确认 | — |
| [0x269230](0x269230.c) | \`OSSL\_STORE\_expect\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x269288](0x269288.c) | \`OSSL\_STORE\_find\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2692ec](0x2692ec.c) | \`OSSL\_STORE\_error\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2692f8](0x2692f8.c) | \`OSSL\_STORE\_eof\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x269304](0x269304.c) | \`OSSL\_STORE\_close\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x26934c](0x26934c.c) | \`OSSL\_STORE\_INFO\_new\_NAME\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2693a4](0x2693a4.c) | \`OSSL\_STORE\_INFO\_set0\_NAME\_description\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2693ec](0x2693ec.c) | \`OSSL\_STORE\_INFO\_new\_PARAMS\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269438](0x269438.c) | \`OSSL\_STORE\_INFO\_new\_PKEY\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269484](0x269484.c) | \`OSSL\_STORE\_INFO\_new\_CERT\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2694d0](0x2694d0.c) | \`OSSL\_STORE\_INFO\_new\_CRL\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26951c](0x26951c.c) | \`OSSL\_STORE\_INFO\_get\_type\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x269524](0x269524.c) | \`OSSL\_STORE\_INFO\_get0\_NAME\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x269540](0x269540.c) | \`OSSL\_STORE\_INFO\_get1\_NAME\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2695c0](0x2695c0.c) | \`OSSL\_STORE\_INFO\_get0\_NAME\_description\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x2695dc](0x2695dc.c) | \`OSSL\_STORE\_INFO\_get1\_NAME\_description\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269668](0x269668.c) | \`OSSL\_STORE\_INFO\_get0\_PARAMS\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x269684](0x269684.c) | \`OSSL\_STORE\_INFO\_get1\_PARAMS\` | 功能未能确认；可见对 EVP\_PKEY\_up\_ref、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2696dc](0x2696dc.c) | \`OSSL\_STORE\_INFO\_get0\_PKEY\` | 功能未能确认；检查条件 \*param\_1 == 3。 | 未确认 | — |
| [0x2696f8](0x2696f8.c) | \`OSSL\_STORE\_INFO\_get1\_PKEY\` | 功能未能确认；可见对 EVP\_PKEY\_up\_ref、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269750](0x269750.c) | \`OSSL\_STORE\_INFO\_get0\_CERT\` | 功能未能确认；检查条件 \*param\_1 == 4。 | 未确认 | — |
| [0x26976c](0x26976c.c) | \`OSSL\_STORE\_INFO\_get1\_CERT\` | 功能未能确认；可见对 X509\_up\_ref、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2697c4](0x2697c4.c) | \`OSSL\_STORE\_INFO\_get0\_CRL\` | 功能未能确认；检查条件 \*param\_1 == 5。 | 未确认 | — |
| [0x2697e0](0x2697e0.c) | \`OSSL\_STORE\_INFO\_get1\_CRL\` | 功能未能确认；可见对 X509\_CRL\_up\_ref、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269838](0x269838.c) | \`OSSL\_STORE\_INFO\_free\` | 功能未能确认；可见对 CRYPTO\_free、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x2698f8](0x2698f8.c) | \`OSSL\_STORE\_load\` | 功能未能确认；可见对 OSSL\_STORE\_eof、OSSL\_STORE\_INFO\_get\_type 的调用。 | 未确认 | — |
| [0x269998](0x269998.c) | \`OSSL\_STORE\_supports\_search\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x2699d0](0x2699d0.c) | \`OSSL\_STORE\_SEARCH\_by\_name\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269a40](0x269a40.c) | \`OSSL\_STORE\_SEARCH\_by\_issuer\_serial\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269ab4](0x269ab4.c) | \`OSSL\_STORE\_SEARCH\_by\_key\_fingerprint\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269bdc](0x269bdc.c) | \`OSSL\_STORE\_SEARCH\_by\_alias\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x269c58](0x269c58.c) | \`OSSL\_STORE\_SEARCH\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x269c68](0x269c68.c) | \`OSSL\_STORE\_SEARCH\_get\_type\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x269c70](0x269c70.c) | \`OSSL\_STORE\_SEARCH\_get0\_name\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x269c78](0x269c78.c) | \`OSSL\_STORE\_SEARCH\_get0\_serial\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x269c80](0x269c80.c) | \`OSSL\_STORE\_SEARCH\_get0\_bytes\` | 功能未能确认。 | 未确认 | — |
| [0x269c90](0x269c90.c) | \`OSSL\_STORE\_SEARCH\_get0\_string\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x269c98](0x269c98.c) | \`OSSL\_STORE\_SEARCH\_get0\_digest\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x269ca0](0x269ca0.c) | \`FUN\_00269ca0\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x269d58](0x269d58.c) | \`FUN\_00269d58\` | 功能未能确认。 | 未确认 | — |
| [0x269d74](0x269d74.c) | \`FUN\_00269d74\` | 功能未能确认。 | 未确认 | — |
| [0x269e9c](0x269e9c.c) | \`FUN\_00269e9c\` | 功能未能确认；可见对 CRYPTO\_THREAD\_lock\_new 的调用。 | 未确认 | — |
| [0x269ec8](0x269ec8.c) | \`OSSL\_STORE\_LOADER\_new\` | 功能未能确认；可见对 ERR\_put\_error、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x269f58](0x269f58.c) | \`OSSL\_STORE\_LOADER\_get0\_engine\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x269f60](0x269f60.c) | \`OSSL\_STORE\_LOADER\_get0\_scheme\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x269f68](0x269f68.c) | \`OSSL\_STORE\_LOADER\_set\_open\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x269f74](0x269f74.c) | \`OSSL\_STORE\_LOADER\_set\_ctrl\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x269f80](0x269f80.c) | \`OSSL\_STORE\_LOADER\_set\_expect\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x269f8c](0x269f8c.c) | \`OSSL\_STORE\_LOADER\_set\_find\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x269f98](0x269f98.c) | \`OSSL\_STORE\_LOADER\_set\_load\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x269fa4](0x269fa4.c) | \`OSSL\_STORE\_LOADER\_set\_eof\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x269fb0](0x269fb0.c) | \`OSSL\_STORE\_LOADER\_set\_error\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x269fbc](0x269fbc.c) | \`OSSL\_STORE\_LOADER\_set\_close\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x269fc8](0x269fc8.c) | \`OSSL\_STORE\_LOADER\_free\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x269fd8](0x269fd8.c) | \`FUN\_00269fd8\` | 功能未能确认；可见对 strchr、CRYPTO\_THREAD\_run\_once 的调用。 | 未确认 | — |
| [0x26a180](0x26a180.c) | \`OSSL\_STORE\_register\_loader\` | 功能未能确认；函数体调用了 FUN\_00268f4c、FUN\_00269fd8。 | 未确认 | — |
| [0x26a1b4](0x26a1b4.c) | \`FUN\_0026a1b4\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock 的调用。 | 未确认 | — |
| [0x26a290](0x26a290.c) | \`FUN\_0026a290\` | 功能未能确认；可见对 CRYPTO\_THREAD\_run\_once、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26a364](0x26a364.c) | \`OSSL\_STORE\_unregister\_loader\` | 功能未能确认；函数体调用了 FUN\_00268f4c、FUN\_0026a290。 | 未确认 | — |
| [0x26a39c](0x26a39c.c) | \`FUN\_0026a39c\` | 功能未能确认；可见对 OPENSSL\_LH\_free、CRYPTO\_THREAD\_lock\_free 的调用。 | 未确认 | — |
| [0x26a3d4](0x26a3d4.c) | \`OSSL\_STORE\_do\_all\_loaders\` | 功能未能确认；可见对 OPENSSL\_LH\_doall\_arg 的调用。 | 未确认 | — |
| [0x26a3fc](0x26a3fc.c) | \`OSSL\_STORE\_INFO\_type\_string\` | 功能未能确认。 | 未确认 | — |
| [0x26a43c](0x26a43c.c) | \`CRYPTO\_THREAD\_lock\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、pthread\_rwlock\_init 的调用。 | 未确认 | — |
| [0x26a498](0x26a498.c) | \`CRYPTO\_THREAD\_read\_lock\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock 的调用。 | 未确认 | — |
| [0x26a4b4](0x26a4b4.c) | \`CRYPTO\_THREAD\_write\_lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock 的调用。 | 未确认 | — |
| [0x26a4d0](0x26a4d0.c) | \`CRYPTO\_THREAD\_unlock\` | 功能未能确认；可见对 pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x26a4ec](0x26a4ec.c) | \`CRYPTO\_THREAD\_lock\_free\` | 功能未能确认；可见对 pthread\_rwlock\_destroy、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x26a524](0x26a524.c) | \`CRYPTO\_THREAD\_run\_once\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x26a540](0x26a540.c) | \`CRYPTO\_THREAD\_init\_local\` | 功能未能确认；可见对 pthread\_key\_create 的调用。 | 未确认 | — |
| [0x26a55c](0x26a55c.c) | \`CRYPTO\_THREAD\_get\_local\` | 将调用转交给 pthread\_getspecific。 | 已注释 | — |
| [0x26a564](0x26a564.c) | \`CRYPTO\_THREAD\_set\_local\` | 功能未能确认；可见对 pthread\_setspecific 的调用。 | 未确认 | — |
| [0x26a584](0x26a584.c) | \`CRYPTO\_THREAD\_cleanup\_local\` | 功能未能确认；可见对 pthread\_key\_delete 的调用。 | 未确认 | — |
| [0x26a5a4](0x26a5a4.c) | \`CRYPTO\_THREAD\_get\_current\_id\` | 调用 pthread\_self 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x26a5a8](0x26a5a8.c) | \`CRYPTO\_THREAD\_compare\_id\` | 调用 pthread\_equal 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x26a5ac](0x26a5ac.c) | \`CRYPTO\_atomic\_add\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x26a5c8](0x26a5c8.c) | \`FUN\_0026a5c8\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x26a5f4](0x26a5f4.c) | \`d2i\_TS\_MSG\_IMPRINT\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a600](0x26a600.c) | \`d2i\_TS\_REQ\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a610](0x26a610.c) | \`d2i\_TS\_TST\_INFO\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a620](0x26a620.c) | \`d2i\_TS\_RESP\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a630](0x26a630.c) | \`i2d\_TS\_MSG\_IMPRINT\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a63c](0x26a63c.c) | \`i2d\_TS\_REQ\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a64c](0x26a64c.c) | \`i2d\_TS\_TST\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a65c](0x26a65c.c) | \`i2d\_TS\_RESP\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a66c](0x26a66c.c) | \`TS\_MSG\_IMPRINT\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a678](0x26a678.c) | \`TS\_REQ\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a688](0x26a688.c) | \`TS\_TST\_INFO\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a698](0x26a698.c) | \`TS\_RESP\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a6a8](0x26a6a8.c) | \`TS\_MSG\_IMPRINT\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a6b4](0x26a6b4.c) | \`TS\_MSG\_IMPRINT\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26a6c4](0x26a6c4.c) | \`d2i\_TS\_MSG\_IMPRINT\_bio\` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x26a6e0](0x26a6e0.c) | \`i2d\_TS\_MSG\_IMPRINT\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x26a6f4](0x26a6f4.c) | \`d2i\_TS\_MSG\_IMPRINT\_fp\` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x26a710](0x26a710.c) | \`i2d\_TS\_MSG\_IMPRINT\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x26a724](0x26a724.c) | \`TS\_REQ\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a734](0x26a734.c) | \`TS\_REQ\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26a748](0x26a748.c) | \`d2i\_TS\_REQ\_bio\` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x26a764](0x26a764.c) | \`i2d\_TS\_REQ\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x26a778](0x26a778.c) | \`d2i\_TS\_REQ\_fp\` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x26a794](0x26a794.c) | \`i2d\_TS\_REQ\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x26a7a8](0x26a7a8.c) | \`d2i\_TS\_ACCURACY\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a7b8](0x26a7b8.c) | \`i2d\_TS\_ACCURACY\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a7c8](0x26a7c8.c) | \`TS\_ACCURACY\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a7d8](0x26a7d8.c) | \`TS\_ACCURACY\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a7e8](0x26a7e8.c) | \`TS\_ACCURACY\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26a7fc](0x26a7fc.c) | \`TS\_TST\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a80c](0x26a80c.c) | \`TS\_TST\_INFO\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26a820](0x26a820.c) | \`d2i\_TS\_TST\_INFO\_bio\` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x26a83c](0x26a83c.c) | \`i2d\_TS\_TST\_INFO\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x26a850](0x26a850.c) | \`d2i\_TS\_TST\_INFO\_fp\` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x26a86c](0x26a86c.c) | \`i2d\_TS\_TST\_INFO\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x26a880](0x26a880.c) | \`d2i\_TS\_STATUS\_INFO\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a890](0x26a890.c) | \`i2d\_TS\_STATUS\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a8a0](0x26a8a0.c) | \`TS\_STATUS\_INFO\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a8b0](0x26a8b0.c) | \`TS\_STATUS\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a8c0](0x26a8c0.c) | \`TS\_STATUS\_INFO\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26a8d4](0x26a8d4.c) | \`TS\_RESP\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a8e4](0x26a8e4.c) | \`TS\_RESP\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26a8f8](0x26a8f8.c) | \`d2i\_TS\_RESP\_bio\` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x26a914](0x26a914.c) | \`i2d\_TS\_RESP\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x26a928](0x26a928.c) | \`d2i\_TS\_RESP\_fp\` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x26a944](0x26a944.c) | \`i2d\_TS\_RESP\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x26a958](0x26a958.c) | \`d2i\_ESS\_ISSUER\_SERIAL\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a968](0x26a968.c) | \`i2d\_ESS\_ISSUER\_SERIAL\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a978](0x26a978.c) | \`ESS\_ISSUER\_SERIAL\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a988](0x26a988.c) | \`ESS\_ISSUER\_SERIAL\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a998](0x26a998.c) | \`ESS\_ISSUER\_SERIAL\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26a9ac](0x26a9ac.c) | \`d2i\_ESS\_CERT\_ID\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26a9bc](0x26a9bc.c) | \`i2d\_ESS\_CERT\_ID\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26a9cc](0x26a9cc.c) | \`ESS\_CERT\_ID\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26a9dc](0x26a9dc.c) | \`ESS\_CERT\_ID\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26a9ec](0x26a9ec.c) | \`ESS\_CERT\_ID\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26aa00](0x26aa00.c) | \`d2i\_ESS\_SIGNING\_CERT\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26aa10](0x26aa10.c) | \`i2d\_ESS\_SIGNING\_CERT\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26aa20](0x26aa20.c) | \`ESS\_SIGNING\_CERT\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26aa30](0x26aa30.c) | \`ESS\_SIGNING\_CERT\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26aa40](0x26aa40.c) | \`ESS\_SIGNING\_CERT\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26aa54](0x26aa54.c) | \`d2i\_ESS\_CERT\_ID\_V2\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26aa64](0x26aa64.c) | \`i2d\_ESS\_CERT\_ID\_V2\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26aa74](0x26aa74.c) | \`ESS\_CERT\_ID\_V2\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26aa84](0x26aa84.c) | \`ESS\_CERT\_ID\_V2\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26aa94](0x26aa94.c) | \`ESS\_CERT\_ID\_V2\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26aaa8](0x26aaa8.c) | \`d2i\_ESS\_SIGNING\_CERT\_V2\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x26aab8](0x26aab8.c) | \`i2d\_ESS\_SIGNING\_CERT\_V2\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x26aac8](0x26aac8.c) | \`ESS\_SIGNING\_CERT\_V2\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x26aad8](0x26aad8.c) | \`ESS\_SIGNING\_CERT\_V2\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x26aae8](0x26aae8.c) | \`ESS\_SIGNING\_CERT\_V2\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x26aafc](0x26aafc.c) | \`PKCS7\_to\_TS\_TST\_INFO\` | 功能未能确认；可见对 OBJ\_obj2nid、PKCS7\_ctrl 的调用。 | 未确认 | — |
| [0x26abd8](0x26abd8.c) | \`FUN\_0026abd8\` | 功能未能确认；可见对 TS\_TST\_INFO\_free、ASN1\_INTEGER\_get 的调用。 | 未确认 | — |
| [0x26aca4](0x26aca4.c) | \`FUN\_0026aca4\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x26acf4](0x26acf4.c) | \`FUN\_0026acf4\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x26ad44](0x26ad44.c) | \`FUN\_0026ad44\` | 功能未能确认；可见对 NCONF\_get\_string、strcmp 的调用。 | 未确认 | — |
| [0x26add0](0x26add0.c) | \`TS\_CONF\_load\_cert\` | 功能未能确认；可见对 BIO\_new\_file、PEM\_read\_bio\_X509\_AUX 的调用。 | 未确认 | — |
| [0x26ae44](0x26ae44.c) | \`TS\_CONF\_load\_certs\` | 功能未能确认；可见对 BIO\_new\_file、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x26af28](0x26af28.c) | \`TS\_CONF\_load\_key\` | 功能未能确认；可见对 BIO\_new\_file、PEM\_read\_bio\_PrivateKey 的调用。 | 未确认 | — |
| [0x26afa0](0x26afa0.c) | \`TS\_CONF\_get\_tsa\_section\` | 功能未能确认；可见对 NCONF\_get\_string 的调用。 | 未确认 | — |
| [0x26affc](0x26affc.c) | \`TS\_CONF\_set\_serial\` | 功能未能确认；可见对 NCONF\_get\_string、TS\_RESP\_CTX\_set\_serial\_cb 的调用。 | 未确认 | — |
| [0x26b064](0x26b064.c) | \`TS\_CONF\_set\_default\_engine\` | 功能未能确认；可见对 strcmp、ENGINE\_by\_id 的调用。 | 未确认 | — |
| [0x26b12c](0x26b12c.c) | \`TS\_CONF\_set\_crypto\_device\` | 功能未能确认；可见对 NCONF\_get\_string、TS\_CONF\_set\_default\_engine 的调用。 | 未确认 | — |
| [0x26b18c](0x26b18c.c) | \`TS\_CONF\_set\_signer\_cert\` | 功能未能确认；可见对 NCONF\_get\_string、TS\_CONF\_load\_cert 的调用。 | 未确认 | — |
| [0x26b218](0x26b218.c) | \`TS\_CONF\_set\_certs\` | 功能未能确认；可见对 NCONF\_get\_string、TS\_CONF\_load\_certs 的调用。 | 未确认 | — |
| [0x26b298](0x26b298.c) | \`TS\_CONF\_set\_signer\_key\` | 功能未能确认；可见对 NCONF\_get\_string、TS\_CONF\_load\_key 的调用。 | 未确认 | — |
| [0x26b32c](0x26b32c.c) | \`TS\_CONF\_set\_signer\_digest\` | 功能未能确认；可见对 NCONF\_get\_string、EVP\_get\_digestbyname 的调用。 | 未确认 | — |
| [0x26b3b8](0x26b3b8.c) | \`TS\_CONF\_set\_def\_policy\` | 功能未能确认；可见对 NCONF\_get\_string、OBJ\_txt2obj 的调用。 | 未确认 | — |
| [0x26b45c](0x26b45c.c) | \`TS\_CONF\_set\_policies\` | 功能未能确认；可见对 NCONF\_get\_string、X509V3\_parse\_list 的调用。 | 未确认 | — |
| [0x26b550](0x26b550.c) | \`TS\_CONF\_set\_digests\` | 功能未能确认；可见对 NCONF\_get\_string、X509V3\_parse\_list 的调用。 | 未确认 | — |
| [0x26b658](0x26b658.c) | \`TS\_CONF\_set\_accuracy\` | 功能未能确认；可见对 NCONF\_get\_string、X509V3\_parse\_list 的调用。 | 未确认 | — |
| [0x26b7c8](0x26b7c8.c) | \`TS\_CONF\_set\_clock\_precision\_digits\` | 功能未能确认；可见对 NCONF\_get\_number\_e、TS\_RESP\_CTX\_set\_clock\_precision\_digits 的调用。 | 未确认 | — |
| [0x26b83c](0x26b83c.c) | \`TS\_CONF\_set\_ordering\` | 将调用转交给 FUN\_0026ad44。 | 已注释 | — |
| [0x26b850](0x26b850.c) | \`TS\_CONF\_set\_tsa\_name\` | 将调用转交给 FUN\_0026ad44。 | 已注释 | — |
| [0x26b864](0x26b864.c) | \`TS\_CONF\_set\_ess\_cert\_id\_chain\` | 将调用转交给 FUN\_0026ad44。 | 已注释 | — |
| [0x26b878](0x26b878.c) | \`TS\_CONF\_set\_ess\_cert\_id\_digest\` | 功能未能确认；可见对 NCONF\_get\_string、EVP\_get\_digestbyname 的调用。 | 未确认 | — |
| [0x26b8e8](0x26b8e8.c) | \`ERR\_load\_TS\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | — |
| [0x26b92c](0x26b92c.c) | \`TS\_ASN1\_INTEGER\_print\_bio\` | 功能未能确认；可见对 ASN1\_INTEGER\_to\_BN、BN\_bn2hex 的调用。 | 未确认 | — |
| [0x26b9e4](0x26b9e4.c) | \`TS\_OBJ\_print\_bio\` | 功能未能确认；可见对 OBJ\_obj2txt、BIO\_printf 的调用。 | 未确认 | — |
| [0x26ba30](0x26ba30.c) | \`TS\_ext\_print\_bio\` | 功能未能确认；可见对 BIO\_printf、X509v3\_get\_ext\_count 的调用。 | 未确认 | — |
| [0x26bb48](0x26bb48.c) | \`TS\_X509\_ALGOR\_print\_bio\` | 功能未能确认；可见对 OBJ\_obj2nid、OBJ\_nid2ln 的调用。 | 未确认 | — |
| [0x26bb90](0x26bb90.c) | \`TS\_MSG\_IMPRINT\_print\_bio\` | 功能未能确认；可见对 TS\_X509\_ALGOR\_print\_bio、BIO\_printf 的调用。 | 未确认 | — |
| [0x26bc00](0x26bc00.c) | \`TS\_REQ\_print\_bio\` | 功能未能确认；可见对 TS\_REQ\_get\_version、BIO\_printf 的调用。 | 未确认 | — |
| [0x26bd14](0x26bd14.c) | \`TS\_REQ\_set\_version\` | 将调用转交给 ASN1\_INTEGER\_set。 | 已注释 | — |
| [0x26bd1c](0x26bd1c.c) | \`TS\_REQ\_get\_version\` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x26bd24](0x26bd24.c) | \`TS\_REQ\_set\_msg\_imprint\` | 功能未能确认；可见对 TS\_MSG\_IMPRINT\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26bd90](0x26bd90.c) | \`TS\_REQ\_get\_msg\_imprint\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x26bd98](0x26bd98.c) | \`TS\_MSG\_IMPRINT\_set\_algo\` | 功能未能确认；可见对 X509\_ALGOR\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26be04](0x26be04.c) | \`TS\_MSG\_IMPRINT\_get\_algo\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x26be0c](0x26be0c.c) | \`TS\_MSG\_IMPRINT\_set\_msg\` | 调用 ASN1\_OCTET\_STRING\_set 并返回其结果。 | 已注释 | — |
| [0x26be14](0x26be14.c) | \`TS\_MSG\_IMPRINT\_get\_msg\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x26be1c](0x26be1c.c) | \`TS\_REQ\_set\_policy\_id\` | 功能未能确认；可见对 OBJ\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26be88](0x26be88.c) | \`TS\_REQ\_get\_policy\_id\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x26be90](0x26be90.c) | \`TS\_REQ\_set\_nonce\` | 功能未能确认；可见对 ASN1\_INTEGER\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26befc](0x26befc.c) | \`TS\_REQ\_get\_nonce\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x26bf04](0x26bf04.c) | \`TS\_REQ\_set\_cert\_req\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x26bf1c](0x26bf1c.c) | \`TS\_REQ\_get\_cert\_req\` | 返回表达式 \*(int \*)(param\_1 + 0x20) != 0 的值。 | 已注释 | — |
| [0x26bf2c](0x26bf2c.c) | \`TS\_REQ\_get\_exts\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x26bf34](0x26bf34.c) | \`TS\_REQ\_ext\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x26bf6c](0x26bf6c.c) | \`TS\_REQ\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x26bf74](0x26bf74.c) | \`TS\_REQ\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x26bf7c](0x26bf7c.c) | \`TS\_REQ\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x26bf84](0x26bf84.c) | \`TS\_REQ\_get\_ext\_by\_critical\` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x26bf8c](0x26bf8c.c) | \`TS\_REQ\_get\_ext\` | 将调用转交给 X509v3\_get\_ext。 | 已注释 | — |
| [0x26bf94](0x26bf94.c) | \`TS\_REQ\_delete\_ext\` | 将调用转交给 X509v3\_delete\_ext。 | 已注释 | — |
| [0x26bf9c](0x26bf9c.c) | \`TS\_REQ\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x26bfbc](0x26bfbc.c) | \`TS\_REQ\_get\_ext\_d2i\` | 将调用转交给 X509V3\_get\_d2i。 | 已注释 | — |
| [0x26bfc4](0x26bfc4.c) | \`TS\_STATUS\_INFO\_print\_bio\` | 功能未能确认；可见对 BIO\_printf、ASN1\_INTEGER\_get 的调用。 | 未确认 | — |
| [0x26c170](0x26c170.c) | \`TS\_TST\_INFO\_print\_bio\` | 功能未能确认；可见对 ASN1\_INTEGER\_get、BIO\_printf 的调用。 | 未确认 | — |
| [0x26c424](0x26c424.c) | \`TS\_RESP\_print\_bio\` | 功能未能确认；可见对 BIO\_printf、TS\_STATUS\_INFO\_print\_bio 的调用。 | 未确认 | — |
| [0x26c494](0x26c494.c) | \`FUN\_0026c494\` | 功能未能确认；可见对 X509\_check\_purpose、ESS\_CERT\_ID\_new 的调用。 | 未确认 | — |
| [0x26c5bc](0x26c5bc.c) | \`FUN\_0026c5bc\` | 功能未能确认；可见对 ESS\_CERT\_ID\_V2\_new、EVP\_sha256 的调用。 | 未确认 | — |
| [0x26c740](0x26c740.c) | \`TS\_RESP\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26c7c4](0x26c7c4.c) | \`TS\_RESP\_CTX\_free\` | 功能未能确认；可见对 X509\_free、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x26c850](0x26c850.c) | \`TS\_RESP\_CTX\_set\_signer\_cert\` | 功能未能确认；可见对 X509\_check\_purpose、X509\_free 的调用。 | 未确认 | — |
| [0x26c8d0](0x26c8d0.c) | \`TS\_RESP\_CTX\_set\_signer\_key\` | 功能未能确认；可见对 EVP\_PKEY\_free、EVP\_PKEY\_up\_ref 的调用。 | 未确认 | — |
| [0x26c908](0x26c908.c) | \`TS\_RESP\_CTX\_set\_signer\_digest\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x26c914](0x26c914.c) | \`TS\_RESP\_CTX\_set\_def\_policy\` | 功能未能确认；可见对 ASN1\_OBJECT\_free、OBJ\_dup 的调用。 | 未确认 | — |
| [0x26c974](0x26c974.c) | \`TS\_RESP\_CTX\_set\_certs\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、X509\_chain\_up\_ref 的调用。 | 未确认 | — |
| [0x26c9e4](0x26c9e4.c) | \`TS\_RESP\_CTX\_add\_policy\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OBJ\_dup 的调用。 | 未确认 | — |
| [0x26ca70](0x26ca70.c) | \`TS\_RESP\_CTX\_add\_md\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x26cadc](0x26cadc.c) | \`TS\_RESP\_CTX\_set\_accuracy\` | 功能未能确认；可见对 ASN1\_INTEGER\_free、ASN1\_INTEGER\_new 的调用。 | 未确认 | — |
| [0x26cbd4](0x26cbd4.c) | \`TS\_RESP\_CTX\_add\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x26cbe4](0x26cbe4.c) | \`TS\_RESP\_CTX\_set\_serial\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x26cbec](0x26cbec.c) | \`TS\_RESP\_CTX\_set\_time\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x26cbf4](0x26cbf4.c) | \`TS\_RESP\_CTX\_set\_extension\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x26cbfc](0x26cbfc.c) | \`TS\_RESP\_CTX\_set\_status\_info\` | 功能未能确认；可见对 TS\_STATUS\_INFO\_new、ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x26ccf0](0x26ccf0.c) | \`FUN\_0026ccf0\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x26cd60](0x26cd60.c) | \`TS\_RESP\_CTX\_set\_status\_info\_cond\` | 功能未能确认；可见对 ASN1\_INTEGER\_get、TS\_RESP\_CTX\_set\_status\_info 的调用。 | 未确认 | — |
| [0x26cdc0](0x26cdc0.c) | \`TS\_RESP\_CTX\_add\_failure\_info\` | 功能未能确认；可见对 ASN1\_BIT\_STRING\_new、ASN1\_BIT\_STRING\_set\_bit 的调用。 | 未确认 | — |
| [0x26ce34](0x26ce34.c) | \`FUN\_0026ce34\` | 功能未能确认；可见对 TS\_RESP\_CTX\_set\_status\_info、TS\_RESP\_CTX\_add\_failure\_info 的调用。 | 未确认 | — |
| [0x26ce70](0x26ce70.c) | \`FUN\_0026ce70\` | 功能未能确认；可见对 gettimeofday、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26cf04](0x26cf04.c) | \`TS\_RESP\_CTX\_get\_request\` | 读取并返回 param\_1 偏移 0x90 处的字段。 | 已注释 | — |
| [0x26cf0c](0x26cf0c.c) | \`TS\_RESP\_CTX\_get\_tst\_info\` | 读取并返回 param\_1 偏移 0xa0 处的字段。 | 已注释 | — |
| [0x26cf14](0x26cf14.c) | \`TS\_RESP\_CTX\_set\_clock\_precision\_digits\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x26cf30](0x26cf30.c) | \`TS\_RESP\_create\_response\` | 功能未能确认；可见对 TS\_RESP\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26db54](0x26db54.c) | \`TS\_RESP\_CTX\_set\_ess\_cert\_id\_digest\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x26db60](0x26db60.c) | \`TS\_RESP\_set\_status\_info\` | 功能未能确认；可见对 TS\_STATUS\_INFO\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26dbcc](0x26dbcc.c) | \`TS\_RESP\_get\_status\_info\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x26dbd4](0x26dbd4.c) | \`TS\_RESP\_set\_tst\_info\` | 功能未能确认；可见对 PKCS7\_free、TS\_TST\_INFO\_free 的调用。 | 未确认 | — |
| [0x26dc18](0x26dc18.c) | \`TS\_RESP\_get\_token\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x26dc20](0x26dc20.c) | \`TS\_RESP\_get\_tst\_info\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x26dc28](0x26dc28.c) | \`TS\_TST\_INFO\_set\_version\` | 将调用转交给 ASN1\_INTEGER\_set。 | 已注释 | — |
| [0x26dc30](0x26dc30.c) | \`TS\_TST\_INFO\_get\_version\` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x26dc38](0x26dc38.c) | \`TS\_TST\_INFO\_set\_policy\_id\` | 功能未能确认；可见对 OBJ\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26dca4](0x26dca4.c) | \`TS\_TST\_INFO\_get\_policy\_id\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x26dcac](0x26dcac.c) | \`TS\_TST\_INFO\_set\_msg\_imprint\` | 功能未能确认；可见对 TS\_MSG\_IMPRINT\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26dd18](0x26dd18.c) | \`TS\_TST\_INFO\_get\_msg\_imprint\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x26dd20](0x26dd20.c) | \`TS\_TST\_INFO\_set\_serial\` | 功能未能确认；可见对 ASN1\_INTEGER\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26dd8c](0x26dd8c.c) | \`TS\_TST\_INFO\_get\_serial\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x26dd94](0x26dd94.c) | \`TS\_TST\_INFO\_set\_time\` | 功能未能确认；可见对 ASN1\_STRING\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26de00](0x26de00.c) | \`TS\_TST\_INFO\_get\_time\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x26de08](0x26de08.c) | \`TS\_TST\_INFO\_set\_accuracy\` | 功能未能确认；可见对 TS\_ACCURACY\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26de74](0x26de74.c) | \`TS\_TST\_INFO\_get\_accuracy\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x26de7c](0x26de7c.c) | \`TS\_ACCURACY\_set\_seconds\` | 功能未能确认；可见对 ASN1\_INTEGER\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26dee8](0x26dee8.c) | \`TS\_ACCURACY\_get\_seconds\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x26def0](0x26def0.c) | \`TS\_ACCURACY\_set\_millis\` | 功能未能确认；可见对 ASN1\_INTEGER\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26df64](0x26df64.c) | \`TS\_ACCURACY\_get\_millis\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x26df6c](0x26df6c.c) | \`TS\_ACCURACY\_set\_micros\` | 功能未能确认；可见对 ASN1\_INTEGER\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26dfe0](0x26dfe0.c) | \`TS\_ACCURACY\_get\_micros\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x26dfe8](0x26dfe8.c) | \`TS\_TST\_INFO\_set\_ordering\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x26e000](0x26e000.c) | \`TS\_TST\_INFO\_get\_ordering\` | 返回表达式 \*(int \*)(param\_1 + 0x30) != 0 的值。 | 已注释 | — |
| [0x26e010](0x26e010.c) | \`TS\_TST\_INFO\_set\_nonce\` | 功能未能确认；可见对 ASN1\_INTEGER\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26e07c](0x26e07c.c) | \`TS\_TST\_INFO\_get\_nonce\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x26e084](0x26e084.c) | \`TS\_TST\_INFO\_set\_tsa\` | 功能未能确认；可见对 GENERAL\_NAME\_dup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26e0f0](0x26e0f0.c) | \`TS\_TST\_INFO\_get\_tsa\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x26e0f8](0x26e0f8.c) | \`TS\_TST\_INFO\_get\_exts\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x26e100](0x26e100.c) | \`TS\_TST\_INFO\_ext\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x26e138](0x26e138.c) | \`TS\_TST\_INFO\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x26e140](0x26e140.c) | \`TS\_TST\_INFO\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x26e148](0x26e148.c) | \`TS\_TST\_INFO\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x26e150](0x26e150.c) | \`TS\_TST\_INFO\_get\_ext\_by\_critical\` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x26e158](0x26e158.c) | \`TS\_TST\_INFO\_get\_ext\` | 将调用转交给 X509v3\_get\_ext。 | 已注释 | — |
| [0x26e160](0x26e160.c) | \`TS\_TST\_INFO\_delete\_ext\` | 将调用转交给 X509v3\_delete\_ext。 | 已注释 | — |
| [0x26e168](0x26e168.c) | \`TS\_TST\_INFO\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x26e188](0x26e188.c) | \`TS\_TST\_INFO\_get\_ext\_d2i\` | 将调用转交给 X509V3\_get\_d2i。 | 已注释 | — |
| [0x26e190](0x26e190.c) | \`TS\_STATUS\_INFO\_set\_status\` | 将调用转交给 ASN1\_INTEGER\_set。 | 已注释 | — |
| [0x26e19c](0x26e19c.c) | \`TS\_STATUS\_INFO\_get0\_status\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x26e1a4](0x26e1a4.c) | \`TS\_STATUS\_INFO\_get0\_text\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x26e1ac](0x26e1ac.c) | \`TS\_STATUS\_INFO\_get0\_failure\_info\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x26e1b4](0x26e1b4.c) | \`FUN\_0026e1b4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x26e25c](0x26e25c.c) | \`FUN\_0026e25c\` | 功能未能确认；可见对 EVP\_sha1、X509\_digest 的调用。 | 未确认 | — |
| [0x26e334](0x26e334.c) | \`FUN\_0026e334\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x26e414](0x26e414.c) | \`FUN\_0026e414\` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_NAME\_cmp 的调用。 | 未确认 | — |
| [0x26e4ec](0x26e4ec.c) | \`FUN\_0026e4ec\` | 功能未能确认；可见对 X509\_ALGOR\_dup、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x26e67c](0x26e67c.c) | \`FUN\_0026e67c\` | 功能未能确认；可见对 OBJ\_cmp、ASN1\_TYPE\_get 的调用。 | 未确认 | — |
| [0x26e750](0x26e750.c) | \`TS\_RESP\_verify\_signature\` | 功能未能确认；可见对 OBJ\_obj2nid、PKCS7\_get\_signer\_info 的调用。 | 未确认 | — |
| [0x26ebb4](0x26ebb4.c) | \`FUN\_0026ebb4\` | 功能未能确认；可见对 TS\_RESP\_verify\_signature、TS\_TST\_INFO\_get\_version 的调用。 | 未确认 | — |
| [0x26ed98](0x26ed98.c) | \`TS\_RESP\_verify\_response\` | 功能未能确认；可见对 ASN1\_INTEGER\_get、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x26f050](0x26f050.c) | \`TS\_RESP\_verify\_token\` | 功能未能确认；可见对 PKCS7\_to\_TS\_TST\_INFO、TS\_TST\_INFO\_free 的调用。 | 未确认 | — |
| [0x26f0b0](0x26f0b0.c) | \`TS\_VERIFY\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26f104](0x26f104.c) | \`TS\_VERIFY\_CTX\_init\` | 功能未能确认；可见对 OPENSSL\_die 的调用。 | 未确认 | — |
| [0x26f140](0x26f140.c) | \`TS\_VERIFY\_CTX\_add\_flags\` | 功能未能确认；可见返回表达式 param\_2 \| uVar1。 | 未确认 | — |
| [0x26f154](0x26f154.c) | \`TS\_VERIFY\_CTX\_set\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x26f160](0x26f160.c) | \`TS\_VERIFY\_CTX\_set\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x26f16c](0x26f16c.c) | \`TS\_VERIFY\_CTX\_set\_store\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x26f178](0x26f178.c) | \`TS\_VERIFY\_CTS\_set\_certs\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x26f184](0x26f184.c) | \`TS\_VERIFY\_CTX\_set\_imprint\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x26f194](0x26f194.c) | \`TS\_VERIFY\_CTX\_cleanup\` | 功能未能确认；可见对 X509\_STORE\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x26f210](0x26f210.c) | \`TS\_VERIFY\_CTX\_free\` | 功能未能确认；可见对 TS\_VERIFY\_CTX\_cleanup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x26f248](0x26f248.c) | \`TS\_REQ\_to\_TS\_VERIFY\_CTX\` | 功能未能确认；可见对 OPENSSL\_die、TS\_VERIFY\_CTX\_new 的调用。 | 未确认 | — |
| [0x26f37c](0x26f37c.c) | \`TXT\_DB\_read\` | 功能未能确认；可见对 BUF\_MEM\_new、BUF\_MEM\_grow 的调用。 | 未确认 | — |
| [0x26f654](0x26f654.c) | \`TXT\_DB\_get\_by\_index\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve 的调用。 | 未确认 | — |
| [0x26f6b0](0x26f6b0.c) | \`TXT\_DB\_create\_index\` | 功能未能确认；可见对 OPENSSL\_LH\_new、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x26f7e4](0x26f7e4.c) | \`TXT\_DB\_write\` | 功能未能确认；可见对 BUF\_MEM\_new、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x26f944](0x26f944.c) | \`TXT\_DB\_insert\` | 功能未能确认；可见对 OPENSSL\_LH\_retrieve、OPENSSL\_LH\_insert 的调用。 | 未确认 | — |
| [0x26fab0](0x26fab0.c) | \`TXT\_DB\_free\` | 功能未能确认；可见对 OPENSSL\_LH\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x26fbfc](0x26fbfc.c) | \`ERR\_load\_UI\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x26fc40](0x26fc40.c) | \`FUN\_0026fc40\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x26fccc](0x26fccc.c) | \`FUN\_0026fccc\` | 功能未能确认；通过 \*param\_3 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x26fd28](0x26fd28.c) | \`FUN\_0026fd28\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26fdd4](0x26fdd4.c) | \`FUN\_0026fdd4\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x26fe78](0x26fe78.c) | \`FUN\_0026fe78\` | 功能未能确认；可见对 strchr、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x26ffb4](0x26ffb4.c) | \`UI\_new\_method\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27008c](0x27008c.c) | \`UI\_new\` | 调用 UI\_new\_method 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x270094](0x270094.c) | \`UI\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x270108](0x270108.c) | \`UI\_add\_input\_string\` | 调用 FUN\_0026fdd4 并返回其结果。 | 已注释 | — |
| [0x270140](0x270140.c) | \`UI\_dup\_input\_string\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2701f0](0x2701f0.c) | \`UI\_add\_verify\_string\` | 调用 FUN\_0026fdd4 并返回其结果。 | 已注释 | — |
| [0x270228](0x270228.c) | \`UI\_dup\_verify\_string\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2702e4](0x2702e4.c) | \`UI\_add\_input\_boolean\` | 调用 FUN\_0026fe78 并返回其结果。 | 已注释 | — |
| [0x2702f4](0x2702f4.c) | \`UI\_dup\_input\_boolean\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2704c0](0x2704c0.c) | \`UI\_add\_info\_string\` | 调用 FUN\_0026fdd4 并返回其结果。 | 已注释 | — |
| [0x2704f8](0x2704f8.c) | \`UI\_dup\_info\_string\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x270588](0x270588.c) | \`UI\_add\_error\_string\` | 调用 FUN\_0026fdd4 并返回其结果。 | 已注释 | — |
| [0x2705c0](0x2705c0.c) | \`UI\_dup\_error\_string\` | 功能未能确认；可见对 CRYPTO\_strdup、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x270650](0x270650.c) | \`UI\_construct\_prompt\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x2707a0](0x2707a0.c) | \`UI\_add\_user\_data\` | 功能未能确认。 | 未确认 | — |
| [0x2707f0](0x2707f0.c) | \`UI\_dup\_user\_data\` | 功能未能确认；可见对 UI\_add\_user\_data、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27087c](0x27087c.c) | \`UI\_get0\_user\_data\` | 功能未能确认。 | 未确认 | — |
| [0x270884](0x270884.c) | \`UI\_process\` | 功能未能确认；可见对 ERR\_print\_errors\_cb、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x270a40](0x270a40.c) | \`UI\_ctrl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x270ac8](0x270ac8.c) | \`UI\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x270ad0](0x270ad0.c) | \`UI\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x270ad8](0x270ad8.c) | \`UI\_get\_method\` | 功能未能确认。 | 未确认 | — |
| [0x270ae0](0x270ae0.c) | \`UI\_set\_method\` | 功能未能确认。 | 未确认 | — |
| [0x270aec](0x270aec.c) | \`UI\_create\_method\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x270ba0](0x270ba0.c) | \`UI\_destroy\_method\` | 功能未能确认；可见对 CRYPTO\_free\_ex\_data、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x270bfc](0x270bfc.c) | \`UI\_method\_set\_opener\` | 功能未能确认。 | 未确认 | — |
| [0x270c14](0x270c14.c) | \`UI\_method\_set\_writer\` | 功能未能确认。 | 未确认 | — |
| [0x270c2c](0x270c2c.c) | \`UI\_method\_set\_flusher\` | 功能未能确认。 | 未确认 | — |
| [0x270c44](0x270c44.c) | \`UI\_method\_set\_reader\` | 功能未能确认。 | 未确认 | — |
| [0x270c5c](0x270c5c.c) | \`UI\_method\_set\_closer\` | 功能未能确认。 | 未确认 | — |
| [0x270c74](0x270c74.c) | \`UI\_method\_set\_data\_duplicator\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x270c8c](0x270c8c.c) | \`UI\_method\_set\_prompt\_constructor\` | 功能未能确认。 | 未确认 | — |
| [0x270ca4](0x270ca4.c) | \`UI\_method\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x270cac](0x270cac.c) | \`UI\_method\_get\_opener\` | 功能未能确认。 | 未确认 | — |
| [0x270cc0](0x270cc0.c) | \`UI\_method\_get\_writer\` | 功能未能确认。 | 未确认 | — |
| [0x270cd4](0x270cd4.c) | \`UI\_method\_get\_flusher\` | 功能未能确认。 | 未确认 | — |
| [0x270ce8](0x270ce8.c) | \`UI\_method\_get\_reader\` | 功能未能确认。 | 未确认 | — |
| [0x270cfc](0x270cfc.c) | \`UI\_method\_get\_closer\` | 功能未能确认。 | 未确认 | — |
| [0x270d10](0x270d10.c) | \`UI\_method\_get\_prompt\_constructor\` | 功能未能确认。 | 未确认 | — |
| [0x270d24](0x270d24.c) | \`UI\_method\_get\_data\_duplicator\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x270d38](0x270d38.c) | \`UI\_method\_get\_data\_destructor\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x270d4c](0x270d4c.c) | \`UI\_method\_get\_ex\_data\` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0x270d54](0x270d54.c) | \`UI\_get\_string\_type\` | 功能未能确认。 | 未确认 | — |
| [0x270d5c](0x270d5c.c) | \`UI\_get\_input\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x270d64](0x270d64.c) | \`UI\_get0\_output\_string\` | 功能未能确认。 | 未确认 | — |
| [0x270d6c](0x270d6c.c) | \`UI\_get0\_action\_string\` | 功能未能确认。 | 未确认 | — |
| [0x270d88](0x270d88.c) | \`UI\_get0\_result\_string\` | 功能未能确认。 | 未确认 | — |
| [0x270da8](0x270da8.c) | \`UI\_get0\_result\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x270e28](0x270e28.c) | \`UI\_get\_result\_string\_length\` | 功能未能确认。 | 未确认 | — |
| [0x270e48](0x270e48.c) | \`UI\_get\_result\_length\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x270ec8](0x270ec8.c) | \`UI\_get0\_test\_string\` | 功能未能确认。 | 未确认 | — |
| [0x270ee4](0x270ee4.c) | \`UI\_get\_result\_minsize\` | 功能未能确认。 | 未确认 | — |
| [0x270f04](0x270f04.c) | \`UI\_get\_result\_maxsize\` | 功能未能确认。 | 未确认 | — |
| [0x270f24](0x270f24.c) | \`UI\_set\_result\_ex\` | 功能未能确认；可见对 BIO\_snprintf、memcpy 的调用。 | 未确认 | — |
| [0x271104](0x271104.c) | \`UI\_set\_result\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x271148](0x271148.c) | \`UI\_null\` | 功能未能确认。 | 未确认 | — |
| [0x271160](0x271160.c) | \`FUN\_00271160\` | 功能未能确认；可见对 fclose、CRYPTO\_THREAD\_unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x2711d0](0x2711d0.c) | \`FUN\_002711d0\` | 功能未能确认；可见对 UI\_get\_string\_type、UI\_get0\_output\_string 的调用。 | 未确认 | — |
| [0x271224](0x271224.c) | \`FUN\_00271224\` | 功能未能确认；可见对 sigaction、signal 的调用。 | 未确认 | — |
| [0x2714c4](0x2714c4.c) | \`FUN\_002714c4\` | 功能未能确认；可见对 UI\_get\_string\_type、UI\_get0\_output\_string 的调用。 | 未确认 | — |
| [0x271634](0x271634.c) | \`FUN\_00271634\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、fopen64 的调用。 | 未确认 | 全局起始猜测 |
| [0x271758](0x271758.c) | \`UI\_OpenSSL\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x271764](0x271764.c) | \`UI\_set\_default\_method\` | 功能未能确认。 | 未确认 | — |
| [0x271770](0x271770.c) | \`UI\_get\_default\_method\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x2717a4](0x2717a4.c) | \`FUN\_002717a4\` | 功能未能确认；可见对 CRYPTO\_get\_ex\_new\_index 的调用。 | 未确认 | — |
| [0x271838](0x271838.c) | \`FUN\_00271838\` | 功能未能确认；可见对 UI\_get\_method、UI\_method\_get\_ex\_data 的调用。 | 未确认 | — |
| [0x2718ec](0x2718ec.c) | \`FUN\_002718ec\` | 功能未能确认；可见对 UI\_get\_string\_type 的调用。 | 未确认 | — |
| [0x27193c](0x27193c.c) | \`UI\_UTIL\_read\_pw\` | 功能未能确认；可见对 UI\_new、UI\_add\_input\_string 的调用。 | 未确认 | — |
| [0x271a14](0x271a14.c) | \`UI\_UTIL\_read\_pw\_string\` | 功能未能确认；可见对 UI\_UTIL\_read\_pw、OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x271a70](0x271a70.c) | \`UI\_UTIL\_wrap\_read\_pem\_callback\` | 功能未能确认；可见对 CRYPTO\_zalloc、UI\_create\_method 的调用。 | 未确认 | — |
| [0x271b88](0x271b88.c) | \`OPENSSL\_issetugid\` | 功能未能确认；可见对 getauxval 的调用。 | 未确认 | 调用约定未知 |
| [0x271ba8](0x271ba8.c) | \`FUN\_00271ba8\` | 功能未能确认；可见调用方 WHIRLPOOL\_BitUpdate。 | 未确认 | — |
| [0x27278c](0x27278c.c) | \`WHIRLPOOL\_Init\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2727ac](0x2727ac.c) | \`WHIRLPOOL\_BitUpdate\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x272a40](0x272a40.c) | \`WHIRLPOOL\_Update\` | 功能未能确认；可见对 WHIRLPOOL\_BitUpdate 的调用。 | 未确认 | — |
| [0x272ad8](0x272ad8.c) | \`WHIRLPOOL\_Final\` | 功能未能确认；可见对 OPENSSL\_cleanse 的调用。 | 未确认 | — |
| [0x272c18](0x272c18.c) | \`WHIRLPOOL\` | 功能未能确认；可见对 WHIRLPOOL\_Init、WHIRLPOOL\_Update 的调用。 | 未确认 | — |
| [0x2730ac](0x2730ac.c) | \`FUN\_002730ac\` | 功能未能确认；可见对 CRYPTO\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x2730fc](0x2730fc.c) | \`FUN\_002730fc\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、BUF\_MEM\_free 的调用。 | 未确认 | — |
| [0x273148](0x273148.c) | \`FUN\_00273148\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27320c](0x27320c.c) | \`FUN\_0027320c\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x2733e4](0x2733e4.c) | \`FUN\_002733e4\` | 功能未能确认；可见对 X509\_get\_default\_cert\_dir\_env、secure\_getenv 的调用。 | 未确认 | — |
| [0x273484](0x273484.c) | \`X509\_LOOKUP\_hash\_dir\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x273490](0x273490.c) | \`X509\_LOOKUP\_file\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x27349c](0x27349c.c) | \`X509\_load\_cert\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x27361c](0x27361c.c) | \`X509\_load\_crl\_file\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x27379c](0x27379c.c) | \`X509\_load\_cert\_crl\_file\` | 功能未能确认；可见对 X509\_load\_cert\_file、BIO\_new\_file 的调用。 | 未确认 | — |
| [0x2738e8](0x2738e8.c) | \`FUN\_002738e8\` | 功能未能确认；可见对 X509\_get\_default\_cert\_file\_env、secure\_getenv 的调用。 | 未确认 | — |
| [0x273998](0x273998.c) | \`X509\_CRL\_print\_ex\` | 功能未能确认；可见对 BIO\_printf、X509\_CRL\_get\_version 的调用。 | 未确认 | — |
| [0x273c34](0x273c34.c) | \`X509\_CRL\_print\` | 调用 X509\_CRL\_print\_ex 并返回其结果。 | 已注释 | — |
| [0x273c3c](0x273c3c.c) | \`X509\_CRL\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x273cc4](0x273cc4.c) | \`X509\_REQ\_print\_ex\` | 功能未能确认；可见对 BIO\_write、X509\_REQ\_get\_version 的调用。 | 未确认 | — |
| [0x274274](0x274274.c) | \`X509\_REQ\_print\` | 调用 X509\_REQ\_print\_ex 并返回其结果。 | 已注释 | — |
| [0x274280](0x274280.c) | \`X509\_REQ\_print\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x274308](0x274308.c) | \`X509\_ocspid\_print\` | 功能未能确认；可见对 BIO\_printf、X509\_get\_subject\_name 的调用。 | 未确认 | — |
| [0x2744b8](0x2744b8.c) | \`X509\_signature\_dump\` | 功能未能确认；可见对 BIO\_write、BIO\_indent 的调用。 | 未确认 | — |
| [0x2745b0](0x2745b0.c) | \`X509\_signature\_print\` | 功能未能确认；可见对 BIO\_puts、i2a\_ASN1\_OBJECT 的调用。 | 未确认 | — |
| [0x27468c](0x27468c.c) | \`X509\_aux\_print\` | 功能未能确认；可见对 X509\_trusted、X509\_get0\_trust\_objects 的调用。 | 未确认 | — |
| [0x274924](0x274924.c) | \`X509\_print\_ex\` | 功能未能确认；可见对 BIO\_write、X509\_get\_version 的调用。 | 未确认 | — |
| [0x274ee4](0x274ee4.c) | \`X509\_print\_ex\_fp\` | 功能未能确认；可见对 BIO\_s\_file、BIO\_new 的调用。 | 未确认 | — |
| [0x274f84](0x274f84.c) | \`X509\_print\_fp\` | 调用 X509\_print\_ex\_fp 并返回其结果。 | 已注释 | — |
| [0x274f90](0x274f90.c) | \`X509\_print\` | 调用 X509\_print\_ex 并返回其结果。 | 已注释 | — |
| [0x274f9c](0x274f9c.c) | \`X509at\_get\_attr\_count\` | 功能未能确认。 | 未确认 | — |
| [0x274fa0](0x274fa0.c) | \`X509at\_get\_attr\_by\_OBJ\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x275010](0x275010.c) | \`X509at\_get\_attr\_by\_NID\` | 功能未能确认；可见对 OBJ\_nid2obj、X509at\_get\_attr\_by\_OBJ 的调用。 | 未确认 | — |
| [0x275058](0x275058.c) | \`X509at\_get\_attr\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2750ac](0x2750ac.c) | \`X509at\_delete\_attr\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_delete 的调用。 | 未确认 | — |
| [0x275100](0x275100.c) | \`X509at\_add1\_attr\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x2751d0](0x2751d0.c) | \`X509\_ATTRIBUTE\_set1\_object\` | 功能未能确认；可见对 ASN1\_OBJECT\_free、OBJ\_dup 的调用。 | 未确认 | — |
| [0x275220](0x275220.c) | \`X509\_ATTRIBUTE\_set1\_data\` | 功能未能确认；可见对 ASN1\_STRING\_type\_new、ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x275394](0x275394.c) | \`X509\_ATTRIBUTE\_create\_by\_OBJ\` | 功能未能确认；可见对 X509\_ATTRIBUTE\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x275464](0x275464.c) | \`X509at\_add1\_attr\_by\_OBJ\` | 功能未能确认；可见对 X509\_ATTRIBUTE\_create\_by\_OBJ、X509at\_add1\_attr 的调用。 | 未确认 | — |
| [0x2754b4](0x2754b4.c) | \`X509\_ATTRIBUTE\_create\_by\_NID\` | 功能未能确认；可见对 OBJ\_nid2obj、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27554c](0x27554c.c) | \`X509at\_add1\_attr\_by\_NID\` | 功能未能确认；可见对 X509\_ATTRIBUTE\_create\_by\_NID、X509at\_add1\_attr 的调用。 | 未确认 | — |
| [0x27559c](0x27559c.c) | \`X509\_ATTRIBUTE\_create\_by\_txt\` | 功能未能确认；可见对 OBJ\_txt2obj、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27564c](0x27564c.c) | \`X509at\_add1\_attr\_by\_txt\` | 功能未能确认；可见对 X509\_ATTRIBUTE\_create\_by\_txt、X509at\_add1\_attr 的调用。 | 未确认 | — |
| [0x27569c](0x27569c.c) | \`X509\_ATTRIBUTE\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x2756b0](0x2756b0.c) | \`X509\_ATTRIBUTE\_get0\_object\` | 功能未能确认。 | 未确认 | — |
| [0x2756c4](0x2756c4.c) | \`X509\_ATTRIBUTE\_get0\_type\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2756d4](0x2756d4.c) | \`X509\_ATTRIBUTE\_get0\_data\` | 功能未能确认；可见对 X509\_ATTRIBUTE\_get0\_type、ASN1\_TYPE\_get 的调用。 | 未确认 | — |
| [0x275730](0x275730.c) | \`X509at\_get0\_data\_by\_OBJ\` | 功能未能确认；可见对 X509at\_get\_attr\_by\_OBJ、X509at\_get\_attr 的调用。 | 未确认 | — |
| [0x2757e8](0x2757e8.c) | \`FUN\_002757e8\` | 功能未能确认；可见对 EVP\_PKEY\_id、EVP\_PKEY\_get0\_EC\_KEY 的调用。 | 未确认 | — |
| [0x2758b0](0x2758b0.c) | \`X509\_issuer\_and\_serial\_hash\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、X509\_NAME\_oneline 的调用。 | 未确认 | — |
| [0x27597c](0x27597c.c) | \`X509\_CRL\_match\` | 逐字节比较两段内存 并返回调用结果。 | 已注释 | — |
| [0x27598c](0x27598c.c) | \`X509\_get\_issuer\_name\` | 功能未能确认。 | 未确认 | — |
| [0x275994](0x275994.c) | \`X509\_get\_subject\_name\` | 功能未能确认。 | 未确认 | — |
| [0x27599c](0x27599c.c) | \`X509\_get\_serialNumber\` | 功能未能确认。 | 未确认 | — |
| [0x2759a4](0x2759a4.c) | \`X509\_get0\_serialNumber\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x2759ac](0x2759ac.c) | \`X509\_cmp\` | 功能未能确认；可见对 X509\_check\_purpose、memcmp 的调用。 | 未确认 | — |
| [0x275a40](0x275a40.c) | \`X509\_NAME\_cmp\` | 功能未能确认；可见对 i2d\_X509\_NAME、memcmp 的调用。 | 未确认 | — |
| [0x275ad4](0x275ad4.c) | \`X509\_issuer\_and\_serial\_cmp\` | 功能未能确认；可见对 ASN1\_INTEGER\_cmp、X509\_NAME\_cmp 的调用。 | 未确认 | — |
| [0x275b18](0x275b18.c) | \`X509\_issuer\_name\_cmp\` | 调用 X509\_NAME\_cmp 并返回其结果。 | 已注释 | — |
| [0x275b24](0x275b24.c) | \`X509\_subject\_name\_cmp\` | 调用 X509\_NAME\_cmp 并返回其结果。 | 已注释 | — |
| [0x275b30](0x275b30.c) | \`X509\_CRL\_cmp\` | 调用 X509\_NAME\_cmp 并返回其结果。 | 已注释 | — |
| [0x275b3c](0x275b3c.c) | \`X509\_NAME\_hash\` | 功能未能确认；可见对 i2d\_X509\_NAME、EVP\_sha1 的调用。 | 未确认 | — |
| [0x275b94](0x275b94.c) | \`X509\_issuer\_name\_hash\` | 调用 X509\_NAME\_hash 并返回其结果。 | 已注释 | — |
| [0x275b9c](0x275b9c.c) | \`X509\_subject\_name\_hash\` | 调用 X509\_NAME\_hash 并返回其结果。 | 已注释 | — |
| [0x275ba4](0x275ba4.c) | \`X509\_NAME\_hash\_old\` | 功能未能确认；可见对 EVP\_MD\_CTX\_new、i2d\_X509\_NAME 的调用。 | 未确认 | — |
| [0x275c44](0x275c44.c) | \`X509\_issuer\_name\_hash\_old\` | 调用 X509\_NAME\_hash\_old 并返回其结果。 | 已注释 | — |
| [0x275c4c](0x275c4c.c) | \`X509\_subject\_name\_hash\_old\` | 调用 X509\_NAME\_hash\_old 并返回其结果。 | 已注释 | — |
| [0x275c54](0x275c54.c) | \`X509\_find\_by\_issuer\_and\_serial\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x275cd4](0x275cd4.c) | \`X509\_find\_by\_subject\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x275d40](0x275d40.c) | \`X509\_get0\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_get0 的调用。 | 未确认 | — |
| [0x275d50](0x275d50.c) | \`X509\_get\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_get 的调用。 | 未确认 | — |
| [0x275d60](0x275d60.c) | \`X509\_check\_private\_key\` | 功能未能确认；可见对 X509\_get0\_pubkey、EVP\_PKEY\_cmp 的调用。 | 未确认 | — |
| [0x275e08](0x275e08.c) | \`X509\_chain\_check\_suiteb\` | 功能未能确认；可见对 OPENSSL\_sk\_value、X509\_get0\_pubkey 的调用。 | 未确认 | — |
| [0x275f8c](0x275f8c.c) | \`X509\_CRL\_check\_suiteb\` | 功能未能确认；可见对 OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x275fd4](0x275fd4.c) | \`X509\_chain\_up\_ref\` | 功能未能确认；可见对 OPENSSL\_sk\_dup、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x276024](0x276024.c) | \`X509\_STORE\_set\_default\_paths\` | 功能未能确认；可见对 X509\_LOOKUP\_file、X509\_STORE\_add\_lookup 的调用。 | 未确认 | — |
| [0x2760a0](0x2760a0.c) | \`X509\_STORE\_load\_locations\` | 功能未能确认；可见对 X509\_LOOKUP\_hash\_dir、X509\_STORE\_add\_lookup 的调用。 | 未确认 | — |
| [0x276150](0x276150.c) | \`X509\_get\_default\_private\_dir\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x27615c](0x27615c.c) | \`X509\_get\_default\_cert\_area\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x276168](0x276168.c) | \`X509\_get\_default\_cert\_dir\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x276174](0x276174.c) | \`X509\_get\_default\_cert\_file\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x276180](0x276180.c) | \`X509\_get\_default\_cert\_dir\_env\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x27618c](0x27618c.c) | \`X509\_get\_default\_cert\_file\_env\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x276198](0x276198.c) | \`ERR\_load\_X509\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x2761dc](0x2761dc.c) | \`X509\_CRL\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x2761e4](0x2761e4.c) | \`X509\_CRL\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x2761ec](0x2761ec.c) | \`X509\_CRL\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x2761f4](0x2761f4.c) | \`X509\_CRL\_get\_ext\_by\_critical\` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x2761fc](0x2761fc.c) | \`X509\_CRL\_get\_ext\` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x276204](0x276204.c) | \`X509\_CRL\_delete\_ext\` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x27620c](0x27620c.c) | \`X509\_CRL\_get\_ext\_d2i\` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x276214](0x276214.c) | \`X509\_CRL\_add1\_ext\_i2d\` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x27621c](0x27621c.c) | \`X509\_CRL\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x27623c](0x27623c.c) | \`X509\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x276244](0x276244.c) | \`X509\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x27624c](0x27624c.c) | \`X509\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x276254](0x276254.c) | \`X509\_get\_ext\_by\_critical\` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x27625c](0x27625c.c) | \`X509\_get\_ext\` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x276264](0x276264.c) | \`X509\_delete\_ext\` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |

<a id="range-5"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x27626c](0x27626c.c) | \`X509\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x27628c](0x27628c.c) | \`X509\_get\_ext\_d2i\` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x276294](0x276294.c) | \`X509\_add1\_ext\_i2d\` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x27629c](0x27629c.c) | \`X509\_REVOKED\_get\_ext\_count\` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x2762a4](0x2762a4.c) | \`X509\_REVOKED\_get\_ext\_by\_NID\` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x2762ac](0x2762ac.c) | \`X509\_REVOKED\_get\_ext\_by\_OBJ\` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x2762b4](0x2762b4.c) | \`X509\_REVOKED\_get\_ext\_by\_critical\` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x2762bc](0x2762bc.c) | \`X509\_REVOKED\_get\_ext\` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x2762c4](0x2762c4.c) | \`X509\_REVOKED\_delete\_ext\` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x2762cc](0x2762cc.c) | \`X509\_REVOKED\_add\_ext\` | 功能未能确认；可见对 X509v3\_add\_ext 的调用。 | 未确认 | — |
| [0x2762ec](0x2762ec.c) | \`X509\_REVOKED\_get\_ext\_d2i\` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x2762f4](0x2762f4.c) | \`X509\_REVOKED\_add1\_ext\_i2d\` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x2762fc](0x2762fc.c) | \`FUN\_002762fc\` | 功能未能确认；可见对 X509\_subject\_name\_cmp、X509\_CRL\_cmp 的调用。 | 未确认 | — |
| [0x276340](0x276340.c) | \`FUN\_00276340\` | 功能未能确认；可见对 X509\_free、X509\_CRL\_free 的调用。 | 未确认 | — |
| [0x27636c](0x27636c.c) | \`X509\_OBJECT\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x27639c](0x27639c.c) | \`FUN\_0027639c\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x276490](0x276490.c) | \`X509\_LOOKUP\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27651c](0x27651c.c) | \`X509\_LOOKUP\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x276564](0x276564.c) | \`X509\_STORE\_lock\` | 将调用转交给 CRYPTO\_THREAD\_write\_lock。 | 已注释 | — |
| [0x27656c](0x27656c.c) | \`X509\_STORE\_unlock\` | 将调用转交给 CRYPTO\_THREAD\_unlock。 | 已注释 | — |
| [0x276574](0x276574.c) | \`X509\_LOOKUP\_init\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x276598](0x276598.c) | \`X509\_LOOKUP\_shutdown\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2765bc](0x2765bc.c) | \`X509\_LOOKUP\_ctrl\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2765e0](0x2765e0.c) | \`X509\_LOOKUP\_by\_subject\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x276604](0x276604.c) | \`X509\_LOOKUP\_by\_issuer\_serial\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x276620](0x276620.c) | \`X509\_LOOKUP\_by\_fingerprint\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x27663c](0x27663c.c) | \`X509\_LOOKUP\_by\_alias\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x276658](0x276658.c) | \`X509\_LOOKUP\_set\_method\_data\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x276664](0x276664.c) | \`X509\_LOOKUP\_get\_method\_data\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x27666c](0x27666c.c) | \`X509\_LOOKUP\_get\_store\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x276674](0x276674.c) | \`X509\_STORE\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x27679c](0x27679c.c) | \`X509\_STORE\_free\` | 功能未能确认；可见对 DataMemoryBarrier、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x276874](0x276874.c) | \`X509\_STORE\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x276894](0x276894.c) | \`X509\_STORE\_add\_lookup\` | 功能未能确认；可见对 OPENSSL\_sk\_num、X509\_LOOKUP\_new 的调用。 | 未确认 | — |
| [0x276970](0x276970.c) | \`X509\_OBJECT\_up\_ref\_count\` | 功能未能确认；可见对 X509\_up\_ref、X509\_CRL\_up\_ref 的调用。 | 未确认 | — |
| [0x27699c](0x27699c.c) | \`X509\_OBJECT\_get0\_X509\` | 功能未能确认。 | 未确认 | — |
| [0x2769bc](0x2769bc.c) | \`X509\_OBJECT\_get0\_X509\_CRL\` | 功能未能确认。 | 未确认 | — |
| [0x2769dc](0x2769dc.c) | \`X509\_OBJECT\_get\_type\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2769e4](0x2769e4.c) | \`X509\_OBJECT\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x276a40](0x276a40.c) | \`X509\_OBJECT\_set1\_X509\` | 功能未能确认；可见对 X509\_up\_ref 的调用。 | 未确认 | — |
| [0x276a94](0x276a94.c) | \`X509\_OBJECT\_set1\_X509\_CRL\` | 功能未能确认；可见对 X509\_CRL\_up\_ref 的调用。 | 未确认 | — |
| [0x276aec](0x276aec.c) | \`X509\_OBJECT\_idx\_by\_subject\` | 调用 FUN\_0027639c 并返回其结果。 | 已注释 | — |
| [0x276af4](0x276af4.c) | \`X509\_OBJECT\_retrieve\_by\_subject\` | 功能未能确认；可见对 X509\_OBJECT\_idx\_by\_subject、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x276b34](0x276b34.c) | \`X509\_STORE\_CTX\_get\_by\_subject\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、X509\_OBJECT\_retrieve\_by\_subject 的调用。 | 未确认 | — |
| [0x276c1c](0x276c1c.c) | \`X509\_STORE\_CTX\_get\_obj\_by\_subject\` | 功能未能确认；可见对 X509\_OBJECT\_new、X509\_STORE\_CTX\_get\_by\_subject 的调用。 | 未确认 | — |
| [0x276c7c](0x276c7c.c) | \`X509\_STORE\_get0\_objects\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x276c84](0x276c84.c) | \`X509\_STORE\_CTX\_get1\_certs\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、X509\_OBJECT\_new 的调用。 | 未确认 | — |
| [0x276df0](0x276df0.c) | \`X509\_STORE\_CTX\_get1\_crls\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、X509\_OBJECT\_new 的调用。 | 未确认 | — |
| [0x276f2c](0x276f2c.c) | \`X509\_OBJECT\_retrieve\_match\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x277018](0x277018.c) | \`FUN\_00277018\` | 功能未能确认；可见对 X509\_OBJECT\_new、X509\_OBJECT\_up\_ref\_count 的调用。 | 未确认 | — |
| [0x2770cc](0x2770cc.c) | \`X509\_STORE\_add\_crl\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x277114](0x277114.c) | \`X509\_STORE\_add\_cert\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27715c](0x27715c.c) | \`X509\_STORE\_CTX\_get1\_issuer\` | 功能未能确认；可见对 X509\_OBJECT\_new、X509\_get\_issuer\_name 的调用。 | 未确认 | — |
| [0x277310](0x277310.c) | \`X509\_STORE\_set\_flags\` | 调用 X509\_VERIFY\_PARAM\_set\_flags 并返回其结果。 | 已注释 | — |
| [0x277318](0x277318.c) | \`X509\_STORE\_set\_depth\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_set\_depth 的调用。 | 未确认 | — |
| [0x277334](0x277334.c) | \`X509\_STORE\_set\_purpose\` | 调用 X509\_VERIFY\_PARAM\_set\_purpose 并返回其结果。 | 已注释 | — |
| [0x27733c](0x27733c.c) | \`X509\_STORE\_set\_trust\` | 调用 X509\_VERIFY\_PARAM\_set\_trust 并返回其结果。 | 已注释 | — |
| [0x277344](0x277344.c) | \`X509\_STORE\_set1\_param\` | 调用 X509\_VERIFY\_PARAM\_set1 并返回其结果。 | 已注释 | — |
| [0x27734c](0x27734c.c) | \`X509\_STORE\_get0\_param\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x277354](0x277354.c) | \`X509\_STORE\_set\_verify\` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x27735c](0x27735c.c) | \`X509\_STORE\_get\_verify\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x277364](0x277364.c) | \`X509\_STORE\_set\_verify\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x27736c](0x27736c.c) | \`X509\_STORE\_get\_verify\_cb\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x277374](0x277374.c) | \`X509\_STORE\_set\_get\_issuer\` | 将 param\_2 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x27737c](0x27737c.c) | \`X509\_STORE\_get\_get\_issuer\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x277384](0x277384.c) | \`X509\_STORE\_set\_check\_issued\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x27738c](0x27738c.c) | \`X509\_STORE\_get\_check\_issued\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x277394](0x277394.c) | \`X509\_STORE\_set\_check\_revocation\` | 将 param\_2 写入 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x27739c](0x27739c.c) | \`X509\_STORE\_get\_check\_revocation\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x2773a4](0x2773a4.c) | \`X509\_STORE\_set\_get\_crl\` | 将 param\_2 写入 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x2773ac](0x2773ac.c) | \`X509\_STORE\_get\_get\_crl\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x2773b4](0x2773b4.c) | \`X509\_STORE\_set\_check\_crl\` | 将 param\_2 写入 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x2773bc](0x2773bc.c) | \`X509\_STORE\_get\_check\_crl\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x2773c4](0x2773c4.c) | \`X509\_STORE\_set\_cert\_crl\` | 将 param\_2 写入 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x2773cc](0x2773cc.c) | \`X509\_STORE\_get\_cert\_crl\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x2773d4](0x2773d4.c) | \`X509\_STORE\_set\_check\_policy\` | 将 param\_2 写入 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x2773dc](0x2773dc.c) | \`X509\_STORE\_get\_check\_policy\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x2773e4](0x2773e4.c) | \`X509\_STORE\_set\_lookup\_certs\` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x2773ec](0x2773ec.c) | \`X509\_STORE\_get\_lookup\_certs\` | 读取并返回 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x2773f4](0x2773f4.c) | \`X509\_STORE\_set\_lookup\_crls\` | 将 param\_2 写入 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x2773fc](0x2773fc.c) | \`X509\_STORE\_get\_lookup\_crls\` | 读取并返回 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x277404](0x277404.c) | \`X509\_STORE\_set\_cleanup\` | 将 param\_2 写入 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x27740c](0x27740c.c) | \`X509\_STORE\_get\_cleanup\` | 读取并返回 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x277414](0x277414.c) | \`X509\_STORE\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x27741c](0x27741c.c) | \`X509\_STORE\_get\_ex\_data\` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0x277424](0x277424.c) | \`X509\_STORE\_CTX\_get0\_store\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x27742c](0x27742c.c) | \`X509\_LOOKUP\_meth\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x2774b8](0x2774b8.c) | \`X509\_LOOKUP\_meth\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x2774f8](0x2774f8.c) | \`X509\_LOOKUP\_meth\_set\_new\_item\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x277504](0x277504.c) | \`X509\_LOOKUP\_meth\_get\_new\_item\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x27750c](0x27750c.c) | \`X509\_LOOKUP\_meth\_set\_free\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x277518](0x277518.c) | \`X509\_LOOKUP\_meth\_get\_free\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x277520](0x277520.c) | \`X509\_LOOKUP\_meth\_set\_init\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x27752c](0x27752c.c) | \`X509\_LOOKUP\_meth\_get\_init\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x277534](0x277534.c) | \`X509\_LOOKUP\_meth\_set\_shutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x277540](0x277540.c) | \`X509\_LOOKUP\_meth\_get\_shutdown\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x277548](0x277548.c) | \`X509\_LOOKUP\_meth\_set\_ctrl\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x277554](0x277554.c) | \`X509\_LOOKUP\_meth\_get\_ctrl\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x27755c](0x27755c.c) | \`X509\_LOOKUP\_meth\_set\_get\_by\_subject\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x277568](0x277568.c) | \`X509\_LOOKUP\_meth\_get\_get\_by\_subject\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x277570](0x277570.c) | \`X509\_LOOKUP\_meth\_set\_get\_by\_issuer\_serial\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x27757c](0x27757c.c) | \`X509\_LOOKUP\_meth\_get\_get\_by\_issuer\_serial\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x277584](0x277584.c) | \`X509\_LOOKUP\_meth\_set\_get\_by\_fingerprint\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x277590](0x277590.c) | \`X509\_LOOKUP\_meth\_get\_get\_by\_fingerprint\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x277598](0x277598.c) | \`X509\_LOOKUP\_meth\_set\_get\_by\_alias\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x2775a4](0x2775a4.c) | \`X509\_LOOKUP\_meth\_get\_get\_by\_alias\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x2775ac](0x2775ac.c) | \`X509\_NAME\_oneline\` | 功能未能确认；可见对 BUF\_MEM\_new、BUF\_MEM\_grow 的调用。 | 未确认 | — |
| [0x27791c](0x27791c.c) | \`X509\_REQ\_to\_X509\` | 功能未能确认；可见对 X509\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x277a40](0x277a40.c) | \`X509\_to\_X509\_REQ\` | 功能未能确认；可见对 X509\_REQ\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x277b2c](0x277b2c.c) | \`X509\_REQ\_get\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_get 的调用。 | 未确认 | — |
| [0x277b3c](0x277b3c.c) | \`X509\_REQ\_get0\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_get0 的调用。 | 未确认 | — |
| [0x277b4c](0x277b4c.c) | \`X509\_REQ\_get\_X509\_PUBKEY\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x277b54](0x277b54.c) | \`X509\_REQ\_check\_private\_key\` | 功能未能确认；可见对 X509\_REQ\_get\_pubkey、EVP\_PKEY\_cmp 的调用。 | 未确认 | — |
| [0x277c50](0x277c50.c) | \`X509\_REQ\_extension\_nid\` | 功能未能确认。 | 未确认 | — |
| [0x277c78](0x277c78.c) | \`X509\_REQ\_get\_extension\_nids\` | 返回表达式 (int \*)PTR\_DAT\_0030e3c8 的值。 | 已注释 | 调用约定未知 |
| [0x277c84](0x277c84.c) | \`X509\_REQ\_set\_extension\_nids\` | 功能未能确认。 | 未确认 | — |
| [0x277c90](0x277c90.c) | \`X509\_REQ\_get\_attr\_count\` | 调用 X509at\_get\_attr\_count 并返回其结果。 | 已注释 | — |
| [0x277c98](0x277c98.c) | \`X509\_REQ\_get\_attr\_by\_NID\` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x277ca0](0x277ca0.c) | \`X509\_REQ\_get\_attr\_by\_OBJ\` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x277ca8](0x277ca8.c) | \`X509\_REQ\_get\_attr\` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x277cb0](0x277cb0.c) | \`X509\_REQ\_get\_extensions\` | 功能未能确认；可见对 X509\_REQ\_get\_attr\_by\_NID、X509\_REQ\_get\_attr 的调用。 | 未确认 | — |
| [0x277d58](0x277d58.c) | \`X509\_REQ\_delete\_attr\` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x277d60](0x277d60.c) | \`X509\_REQ\_add1\_attr\` | 功能未能确认；可见对 X509at\_add1\_attr 的调用。 | 未确认 | — |
| [0x277d80](0x277d80.c) | \`X509\_REQ\_add1\_attr\_by\_OBJ\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_OBJ 的调用。 | 未确认 | — |
| [0x277da0](0x277da0.c) | \`X509\_REQ\_add1\_attr\_by\_NID\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x277dc0](0x277dc0.c) | \`X509\_REQ\_add\_extensions\_nid\` | 功能未能确认；可见对 ASN1\_item\_i2d、X509\_REQ\_add1\_attr\_by\_NID 的调用。 | 未确认 | — |
| [0x277e3c](0x277e3c.c) | \`X509\_REQ\_add\_extensions\` | 调用 X509\_REQ\_add\_extensions\_nid 并返回其结果。 | 已注释 | — |
| [0x277e44](0x277e44.c) | \`X509\_REQ\_add1\_attr\_by\_txt\` | 功能未能确认；可见对 X509at\_add1\_attr\_by\_txt 的调用。 | 未确认 | — |
| [0x277e64](0x277e64.c) | \`X509\_REQ\_get\_version\` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x277e6c](0x277e6c.c) | \`X509\_REQ\_get\_subject\_name\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x277e74](0x277e74.c) | \`X509\_REQ\_get0\_signature\` | 功能未能确认。 | 未确认 | — |
| [0x277e90](0x277e90.c) | \`X509\_REQ\_get\_signature\_nid\` | 调用 OBJ\_obj2nid 并返回其结果。 | 已注释 | — |
| [0x277e98](0x277e98.c) | \`i2d\_re\_X509\_REQ\_tbs\` | 功能未能确认；可见对 i2d\_X509\_REQ\_INFO 的调用。 | 未确认 | — |
| [0x277ea4](0x277ea4.c) | \`X509\_set\_version\` | 功能未能确认；可见对 ASN1\_INTEGER\_free、ASN1\_INTEGER\_new 的调用。 | 未确认 | — |
| [0x277f10](0x277f10.c) | \`X509\_set\_serialNumber\` | 功能未能确认；可见对 ASN1\_STRING\_copy 的调用。 | 未确认 | — |
| [0x277f34](0x277f34.c) | \`X509\_set\_issuer\_name\` | 功能未能确认；可见对 X509\_NAME\_set 的调用。 | 未确认 | — |
| [0x277f48](0x277f48.c) | \`X509\_set\_subject\_name\` | 功能未能确认；可见对 X509\_NAME\_set 的调用。 | 未确认 | — |
| [0x277f5c](0x277f5c.c) | \`FUN\_00277f5c\` | 功能未能确认；可见对 ASN1\_STRING\_dup、ASN1\_TIME\_free 的调用。 | 未确认 | — |
| [0x277fac](0x277fac.c) | \`X509\_set1\_notBefore\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x277fc0](0x277fc0.c) | \`X509\_set1\_notAfter\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x277fd4](0x277fd4.c) | \`X509\_set\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_set 的调用。 | 未确认 | — |
| [0x277fe8](0x277fe8.c) | \`X509\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x278008](0x278008.c) | \`X509\_get\_version\` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x278010](0x278010.c) | \`X509\_get0\_notBefore\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x278018](0x278018.c) | \`X509\_get0\_notAfter\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x278020](0x278020.c) | \`X509\_getm\_notBefore\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x278028](0x278028.c) | \`X509\_getm\_notAfter\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x278030](0x278030.c) | \`X509\_get\_signature\_type\` | 功能未能确认；可见对 OBJ\_obj2nid、EVP\_PKEY\_type 的调用。 | 未确认 | — |
| [0x278048](0x278048.c) | \`X509\_get\_X509\_PUBKEY\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x278050](0x278050.c) | \`X509\_get0\_extensions\` | 读取并返回 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x278058](0x278058.c) | \`X509\_get0\_uids\` | 功能未能确认。 | 未确认 | — |
| [0x278074](0x278074.c) | \`X509\_get0\_tbs\_sigalg\` | 返回表达式 param\_1 + 0x20 的值。 | 已注释 | — |
| [0x27807c](0x27807c.c) | \`X509\_SIG\_INFO\_get\` | 功能未能确认。 | 未确认 | — |
| [0x2780b8](0x2780b8.c) | \`X509\_SIG\_INFO\_set\` | 功能未能确认。 | 未确认 | — |
| [0x2780c4](0x2780c4.c) | \`X509\_get\_signature\_info\` | 功能未能确认；可见对 X509\_check\_purpose、X509\_SIG\_INFO\_get 的调用。 | 未确认 | — |
| [0x278120](0x278120.c) | \`FUN\_00278120\` | 功能未能确认；可见对 OBJ\_obj2nid、OBJ\_find\_sigid\_algs 的调用。 | 未确认 | — |
| [0x278210](0x278210.c) | \`FUN\_00278210\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x27825c](0x27825c.c) | \`FUN\_0027825c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2783d4](0x2783d4.c) | \`X509\_TRUST\_set\_default\` | 功能未能确认。 | 未确认 | — |
| [0x2783e8](0x2783e8.c) | \`X509\_TRUST\_get\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | 调用约定未知 |
| [0x278414](0x278414.c) | \`X509\_TRUST\_get0\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x278450](0x278450.c) | \`X509\_TRUST\_get\_by\_id\` | 功能未能确认；可见对 OPENSSL\_sk\_find 的调用。 | 未确认 | — |
| [0x2784a8](0x2784a8.c) | \`X509\_check\_trust\` | 功能未能确认；可见对 X509\_TRUST\_get\_by\_id、X509\_TRUST\_get0 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x27852c](0x27852c.c) | \`X509\_TRUST\_set\` | 功能未能确认；可见对 X509\_TRUST\_get\_by\_id、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x278588](0x278588.c) | \`X509\_TRUST\_add\` | 功能未能确认；可见对 X509\_TRUST\_get\_by\_id、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x278740](0x278740.c) | \`X509\_TRUST\_cleanup\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x278770](0x278770.c) | \`X509\_TRUST\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x278778](0x278778.c) | \`X509\_TRUST\_get0\_name\` | 功能未能确认。 | 未确认 | — |
| [0x278780](0x278780.c) | \`X509\_TRUST\_get\_trust\` | 功能未能确认。 | 未确认 | — |
| [0x278788](0x278788.c) | \`X509\_verify\_cert\_error\_string\` | 功能未能确认；根据 n &amp; 0xffffffff 分派处理分支。 | 未确认 | — |
| [0x278b44](0x278b44.c) | \`X509v3\_get\_ext\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x278b54](0x278b54.c) | \`X509v3\_get\_ext\_by\_OBJ\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x278bc4](0x278bc4.c) | \`X509v3\_get\_ext\_by\_NID\` | 功能未能确认；可见对 OBJ\_nid2obj、X509v3\_get\_ext\_by\_OBJ 的调用。 | 未确认 | — |
| [0x278c0c](0x278c0c.c) | \`X509v3\_get\_ext\_by\_critical\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x278c84](0x278c84.c) | \`X509v3\_get\_ext\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x278cd8](0x278cd8.c) | \`X509v3\_delete\_ext\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_delete 的调用。 | 未确认 | — |
| [0x278d2c](0x278d2c.c) | \`X509v3\_add\_ext\` | 功能未能确认；可见对 ERR\_put\_error、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x278e34](0x278e34.c) | \`X509\_EXTENSION\_set\_object\` | 功能未能确认；可见对 ASN1\_OBJECT\_free、OBJ\_dup 的调用。 | 未确认 | — |
| [0x278e84](0x278e84.c) | \`X509\_EXTENSION\_set\_critical\` | 功能未能确认。 | 未确认 | — |
| [0x278ea8](0x278ea8.c) | \`X509\_EXTENSION\_set\_data\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_set 的调用。 | 未确认 | — |
| [0x278edc](0x278edc.c) | \`X509\_EXTENSION\_create\_by\_OBJ\` | 功能未能确认；可见对 X509\_EXTENSION\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x278fb0](0x278fb0.c) | \`X509\_EXTENSION\_create\_by\_NID\` | 功能未能确认；可见对 OBJ\_nid2obj、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x279038](0x279038.c) | \`X509\_EXTENSION\_get\_object\` | 功能未能确认。 | 未确认 | — |
| [0x27904c](0x27904c.c) | \`X509\_EXTENSION\_get\_data\` | 功能未能确认。 | 未确认 | — |
| [0x27905c](0x27905c.c) | \`X509\_EXTENSION\_get\_critical\` | 功能未能确认。 | 未确认 | — |
| [0x27907c](0x27907c.c) | \`FUN\_0027907c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x279090](0x279090.c) | \`FUN\_00279090\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2790e0](0x2790e0.c) | \`FUN\_002790e0\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2793fc](0x2793fc.c) | \`FUN\_002793fc\` | 功能未能确认；可见对 X509\_chain\_check\_suiteb 的调用。 | 未确认 | — |
| [0x279454](0x279454.c) | \`FUN\_00279454\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x279484](0x279484.c) | \`FUN\_00279484\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27955c](0x27955c.c) | \`FUN\_0027955c\` | 功能未能确认；可见对 X509\_CRL\_get\_ext\_by\_NID、X509\_CRL\_get\_ext 的调用。 | 未确认 | — |
| [0x279664](0x279664.c) | \`FUN\_00279664\` | 功能未能确认；可见对 X509\_check\_issued、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x279724](0x279724.c) | \`FUN\_00279724\` | 功能未能确认；可见对 X509\_get0\_pubkey、EVP\_PKEY\_security\_bits 的调用。 | 未确认 | — |
| [0x279794](0x279794.c) | \`FUN\_00279794\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27981c](0x27981c.c) | \`FUN\_0027981c\` | 功能未能确认；可见对 OPENSSL\_sk\_push、X509\_policy\_check 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2799b4](0x2799b4.c) | \`FUN\_002799b4\` | 功能未能确认；可见对 X509\_CRL\_get0\_by\_cert 的调用。 | 未确认 | — |
| [0x279a4c](0x279a4c.c) | \`FUN\_00279a4c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x279c70](0x279c70.c) | \`FUN\_00279c70\` | 功能未能确认；可见对 OPENSSL\_sk\_num、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x279db8](0x279db8.c) | \`X509\_time\_adj\_ex\` | 功能未能确认；可见对 time、ASN1\_UTCTIME\_adj 的调用。 | 未确认 | — |
| [0x279e58](0x279e58.c) | \`X509\_time\_adj\` | 调用 X509\_time\_adj\_ex 并返回其结果。 | 已注释 | — |
| [0x279e68](0x279e68.c) | \`X509\_cmp\_time\` | 功能未能确认；可见对 X509\_time\_adj、ASN1\_TIME\_diff 的调用。 | 未确认 | — |
| [0x279f68](0x279f68.c) | \`FUN\_00279f68\` | 功能未能确认；可见对 X509\_get0\_notBefore、X509\_cmp\_time 的调用。 | 未确认 | — |
| [0x27a060](0x27a060.c) | \`FUN\_0027a060\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27a0fc](0x27a0fc.c) | \`FUN\_0027a0fc\` | 功能未能确认；可见对 X509\_up\_ref 的调用。 | 未确认 | — |
| [0x27a13c](0x27a13c.c) | \`FUN\_0027a13c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27a2bc](0x27a2bc.c) | \`X509\_cmp\_current\_time\` | 调用 X509\_cmp\_time 并返回其结果。 | 已注释 | — |
| [0x27a2c4](0x27a2c4.c) | \`FUN\_0027a2c4\` | 功能未能确认；可见对 X509\_CRL\_get0\_lastUpdate、X509\_cmp\_time 的调用。 | 未确认 | — |
| [0x27a3bc](0x27a3bc.c) | \`FUN\_0027a3bc\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27aa30](0x27aa30.c) | \`FUN\_0027aa30\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27acdc](0x27acdc.c) | \`X509\_gmtime\_adj\` | 调用 X509\_time\_adj 并返回其结果。 | 已注释 | — |
| [0x27ace4](0x27ace4.c) | \`X509\_get\_pubkey\_parameters\` | 功能未能确认；可见对 EVP\_PKEY\_missing\_parameters、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x27add0](0x27add0.c) | \`FUN\_0027add0\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27bb70](0x27bb70.c) | \`X509\_verify\_cert\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x27bd80](0x27bd80.c) | \`X509\_CRL\_diff\` | 功能未能确认；可见对 X509\_CRL\_get\_issuer、X509\_NAME\_cmp 的调用。 | 未确认 | — |
| [0x27c080](0x27c080.c) | \`X509\_STORE\_CTX\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x27c088](0x27c088.c) | \`X509\_STORE\_CTX\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x27c090](0x27c090.c) | \`X509\_STORE\_CTX\_get\_error\` | 功能未能确认。 | 未确认 | — |
| [0x27c098](0x27c098.c) | \`X509\_STORE\_CTX\_set\_error\` | 功能未能确认。 | 未确认 | — |
| [0x27c0a0](0x27c0a0.c) | \`X509\_STORE\_CTX\_get\_error\_depth\` | 功能未能确认。 | 未确认 | — |
| [0x27c0a8](0x27c0a8.c) | \`X509\_STORE\_CTX\_set\_error\_depth\` | 将 param\_2 写入 param\_1 偏移 0xac 处的字段。 | 已注释 | — |
| [0x27c0b0](0x27c0b0.c) | \`X509\_STORE\_CTX\_get\_current\_cert\` | 功能未能确认。 | 未确认 | — |
| [0x27c0b8](0x27c0b8.c) | \`X509\_STORE\_CTX\_set\_current\_cert\` | 将 param\_2 写入 param\_1 偏移 0xb8 处的字段。 | 已注释 | — |
| [0x27c0c0](0x27c0c0.c) | \`X509\_STORE\_CTX\_get0\_chain\` | 读取并返回 param\_1 偏移 0x98 处的字段。 | 已注释 | — |
| [0x27c0c8](0x27c0c8.c) | \`X509\_STORE\_CTX\_get1\_chain\` | 功能未能确认；可见对 X509\_chain\_up\_ref 的调用。 | 未确认 | — |
| [0x27c0dc](0x27c0dc.c) | \`X509\_STORE\_CTX\_get0\_current\_issuer\` | 功能未能确认。 | 未确认 | — |
| [0x27c0e4](0x27c0e4.c) | \`X509\_STORE\_CTX\_get0\_current\_crl\` | 功能未能确认。 | 未确认 | — |
| [0x27c0ec](0x27c0ec.c) | \`X509\_STORE\_CTX\_get0\_parent\_ctx\` | 功能未能确认。 | 未确认 | — |
| [0x27c0f4](0x27c0f4.c) | \`X509\_STORE\_CTX\_set\_cert\` | 功能未能确认。 | 未确认 | — |
| [0x27c0fc](0x27c0fc.c) | \`X509\_STORE\_CTX\_set0\_crls\` | 功能未能确认。 | 未确认 | — |
| [0x27c104](0x27c104.c) | \`X509\_STORE\_CTX\_purpose\_inherit\` | 功能未能确认；可见对 X509\_TRUST\_get\_by\_id、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27c228](0x27c228.c) | \`X509\_STORE\_CTX\_set\_purpose\` | 调用 X509\_STORE\_CTX\_purpose\_inherit 并返回其结果。 | 已注释 | — |
| [0x27c238](0x27c238.c) | \`X509\_STORE\_CTX\_set\_trust\` | 调用 X509\_STORE\_CTX\_purpose\_inherit 并返回其结果。 | 已注释 | — |
| [0x27c248](0x27c248.c) | \`X509\_STORE\_CTX\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x27c29c](0x27c29c.c) | \`X509\_STORE\_CTX\_set0\_trusted\_stack\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x27c2bc](0x27c2bc.c) | \`X509\_STORE\_CTX\_cleanup\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_free、X509\_policy\_tree\_free 的调用。 | 未确认 | — |
| [0x27c334](0x27c334.c) | \`X509\_STORE\_CTX\_free\` | 功能未能确认；可见对 X509\_STORE\_CTX\_cleanup、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x27c36c](0x27c36c.c) | \`X509\_STORE\_CTX\_init\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_new、X509\_VERIFY\_PARAM\_lookup 的调用。 | 未确认 | — |
| [0x27c5d0](0x27c5d0.c) | \`X509\_STORE\_CTX\_set\_depth\` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_depth。 | 已注释 | — |
| [0x27c5d8](0x27c5d8.c) | \`X509\_STORE\_CTX\_set\_flags\` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_flags。 | 已注释 | — |
| [0x27c5e0](0x27c5e0.c) | \`X509\_STORE\_CTX\_set\_time\` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_time。 | 已注释 | — |
| [0x27c5ec](0x27c5ec.c) | \`X509\_STORE\_CTX\_get0\_cert\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x27c5f4](0x27c5f4.c) | \`X509\_STORE\_CTX\_get0\_untrusted\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x27c5fc](0x27c5fc.c) | \`X509\_STORE\_CTX\_set0\_untrusted\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x27c604](0x27c604.c) | \`X509\_STORE\_CTX\_set0\_verified\_chain\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x27c638](0x27c638.c) | \`X509\_STORE\_CTX\_set\_verify\_cb\` | 功能未能确认。 | 未确认 | — |
| [0x27c640](0x27c640.c) | \`X509\_STORE\_CTX\_get\_verify\_cb\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x27c648](0x27c648.c) | \`X509\_STORE\_CTX\_set\_verify\` | 将 param\_2 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x27c650](0x27c650.c) | \`X509\_STORE\_CTX\_get\_verify\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x27c658](0x27c658.c) | \`X509\_STORE\_CTX\_get\_get\_issuer\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x27c660](0x27c660.c) | \`X509\_STORE\_CTX\_get\_check\_issued\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x27c668](0x27c668.c) | \`X509\_STORE\_CTX\_get\_check\_revocation\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x27c670](0x27c670.c) | \`X509\_STORE\_CTX\_get\_get\_crl\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x27c678](0x27c678.c) | \`X509\_STORE\_CTX\_get\_check\_crl\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x27c680](0x27c680.c) | \`X509\_STORE\_CTX\_get\_cert\_crl\` | 读取并返回 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x27c688](0x27c688.c) | \`X509\_STORE\_CTX\_get\_check\_policy\` | 读取并返回 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x27c690](0x27c690.c) | \`X509\_STORE\_CTX\_get\_lookup\_certs\` | 读取并返回 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x27c698](0x27c698.c) | \`X509\_STORE\_CTX\_get\_lookup\_crls\` | 读取并返回 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x27c6a0](0x27c6a0.c) | \`X509\_STORE\_CTX\_get\_cleanup\` | 读取并返回 param\_1 偏移 0x88 处的字段。 | 已注释 | — |
| [0x27c6a8](0x27c6a8.c) | \`X509\_STORE\_CTX\_get0\_policy\_tree\` | 功能未能确认。 | 未确认 | — |
| [0x27c6b0](0x27c6b0.c) | \`X509\_STORE\_CTX\_get\_explicit\_policy\` | 功能未能确认。 | 未确认 | — |
| [0x27c6b8](0x27c6b8.c) | \`X509\_STORE\_CTX\_get\_num\_untrusted\` | 读取并返回 param\_1 偏移 0x94 处的字段。 | 已注释 | — |
| [0x27c6c0](0x27c6c0.c) | \`X509\_STORE\_CTX\_set\_default\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_lookup、X509\_VERIFY\_PARAM\_inherit 的调用。 | 未确认 | — |
| [0x27c700](0x27c700.c) | \`X509\_STORE\_CTX\_get0\_param\` | 功能未能确认。 | 未确认 | — |
| [0x27c708](0x27c708.c) | \`X509\_STORE\_CTX\_set0\_param\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_free 的调用。 | 未确认 | — |
| [0x27c734](0x27c734.c) | \`FUN\_0027c734\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27c984](0x27c984.c) | \`X509\_STORE\_CTX\_set0\_dane\` | 将 param\_2 写入 param\_1 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x27c9ac](0x27c9ac.c) | \`FUN\_0027c9ac\` | 功能未能确认；可见对 strlen、CRYPTO\_memdup 的调用。 | 未确认 | — |
| [0x27ca68](0x27ca68.c) | \`X509\_VERIFY\_PARAM\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x27caf0](0x27caf0.c) | \`FUN\_0027caf0\` | 功能未能确认；可见对 memchr、strlen 的调用。 | 未确认 | — |
| [0x27cc44](0x27cc44.c) | \`X509\_VERIFY\_PARAM\_new\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | 调用约定未知 |
| [0x27ccac](0x27ccac.c) | \`X509\_VERIFY\_PARAM\_set1\_name\` | 功能未能确认；可见对 CRYPTO\_free、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x27cd08](0x27cd08.c) | \`X509\_VERIFY\_PARAM\_set\_flags\` | 功能未能确认；检查 flags 与掩码 0x780 按位与的结果是否为零。 | 未确认 | — |
| [0x27cd28](0x27cd28.c) | \`X509\_VERIFY\_PARAM\_clear\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x27cd3c](0x27cd3c.c) | \`X509\_VERIFY\_PARAM\_get\_flags\` | 功能未能确认。 | 未确认 | — |
| [0x27cd44](0x27cd44.c) | \`X509\_VERIFY\_PARAM\_get\_inh\_flags\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x27cd4c](0x27cd4c.c) | \`X509\_VERIFY\_PARAM\_set\_inh\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x27cd58](0x27cd58.c) | \`X509\_VERIFY\_PARAM\_set\_purpose\` | 调用 X509\_PURPOSE\_set 并返回其结果。 | 已注释 | — |
| [0x27cd60](0x27cd60.c) | \`X509\_VERIFY\_PARAM\_set\_trust\` | 调用 X509\_TRUST\_set 并返回其结果。 | 已注释 | — |
| [0x27cd68](0x27cd68.c) | \`X509\_VERIFY\_PARAM\_set\_depth\` | 功能未能确认。 | 未确认 | — |
| [0x27cd70](0x27cd70.c) | \`X509\_VERIFY\_PARAM\_set\_auth\_level\` | 将 param\_2 写入 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x27cd78](0x27cd78.c) | \`X509\_VERIFY\_PARAM\_get\_time\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x27cd80](0x27cd80.c) | \`X509\_VERIFY\_PARAM\_set\_time\` | 功能未能确认。 | 未确认 | — |
| [0x27cd94](0x27cd94.c) | \`X509\_VERIFY\_PARAM\_add0\_policy\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x27cde0](0x27cde0.c) | \`X509\_VERIFY\_PARAM\_set1\_policies\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x27ceac](0x27ceac.c) | \`X509\_VERIFY\_PARAM\_set1\_host\` | 将调用转交给 FUN\_0027caf0。 | 已注释 | — |
| [0x27cec0](0x27cec0.c) | \`X509\_VERIFY\_PARAM\_add1\_host\` | 将调用转交给 FUN\_0027caf0。 | 已注释 | — |
| [0x27ced4](0x27ced4.c) | \`X509\_VERIFY\_PARAM\_set\_hostflags\` | 将 param\_2 写入 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x27cedc](0x27cedc.c) | \`X509\_VERIFY\_PARAM\_get\_hostflags\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x27cee4](0x27cee4.c) | \`X509\_VERIFY\_PARAM\_get0\_peername\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x27ceec](0x27ceec.c) | \`X509\_VERIFY\_PARAM\_move\_peername\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x27cf4c](0x27cf4c.c) | \`X509\_VERIFY\_PARAM\_set1\_email\` | 将调用转交给 FUN\_0027c9ac。 | 已注释 | — |
| [0x27cf60](0x27cf60.c) | \`X509\_VERIFY\_PARAM\_set1\_ip\` | 功能未能确认；函数体调用了 FUN\_0027c9ac。 | 未确认 | — |
| [0x27cf8c](0x27cf8c.c) | \`X509\_VERIFY\_PARAM\_inherit\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_set1\_policies、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x27d1b0](0x27d1b0.c) | \`X509\_VERIFY\_PARAM\_set1\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_inherit 的调用。 | 未确认 | — |
| [0x27d1e0](0x27d1e0.c) | \`X509\_VERIFY\_PARAM\_set1\_ip\_asc\` | 功能未能确认；可见对 X509\_VERIFY\_PARAM\_set1\_ip 的调用。 | 未确认 | — |
| [0x27d224](0x27d224.c) | \`X509\_VERIFY\_PARAM\_get\_depth\` | 功能未能确认。 | 未确认 | — |
| [0x27d22c](0x27d22c.c) | \`X509\_VERIFY\_PARAM\_get\_auth\_level\` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x27d234](0x27d234.c) | \`X509\_VERIFY\_PARAM\_get0\_name\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x27d23c](0x27d23c.c) | \`X509\_VERIFY\_PARAM\_add0\_table\` | 功能未能确认；可见对 OPENSSL\_sk\_new、OPENSSL\_sk\_find 的调用。 | 未确认 | — |
| [0x27d2bc](0x27d2bc.c) | \`X509\_VERIFY\_PARAM\_get\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x27d2e8](0x27d2e8.c) | \`X509\_VERIFY\_PARAM\_get0\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27d314](0x27d314.c) | \`X509\_VERIFY\_PARAM\_lookup\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OBJ\_bsearch\_ 的调用。 | 未确认 | — |
| [0x27d37c](0x27d37c.c) | \`X509\_VERIFY\_PARAM\_table\_cleanup\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x27d3ac](0x27d3ac.c) | \`X509\_CRL\_set\_version\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x27d404](0x27d404.c) | \`X509\_CRL\_set\_issuer\_name\` | 功能未能确认；可见对 X509\_NAME\_set 的调用。 | 未确认 | — |
| [0x27d418](0x27d418.c) | \`X509\_CRL\_set1\_lastUpdate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x27d42c](0x27d42c.c) | \`X509\_CRL\_set1\_nextUpdate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x27d440](0x27d440.c) | \`X509\_CRL\_sort\` | 功能未能确认；可见对 OPENSSL\_sk\_sort、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x27d498](0x27d498.c) | \`X509\_CRL\_up\_ref\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x27d4b8](0x27d4b8.c) | \`X509\_CRL\_get\_version\` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x27d4c0](0x27d4c0.c) | \`X509\_CRL\_get0\_lastUpdate\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x27d4c8](0x27d4c8.c) | \`X509\_CRL\_get0\_nextUpdate\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x27d4d0](0x27d4d0.c) | \`X509\_CRL\_get\_lastUpdate\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x27d4d8](0x27d4d8.c) | \`X509\_CRL\_get\_nextUpdate\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x27d4e0](0x27d4e0.c) | \`X509\_CRL\_get\_issuer\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x27d4e8](0x27d4e8.c) | \`X509\_CRL\_get0\_extensions\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x27d4f0](0x27d4f0.c) | \`X509\_CRL\_get\_REVOKED\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x27d4f8](0x27d4f8.c) | \`X509\_CRL\_get0\_signature\` | 功能未能确认。 | 未确认 | — |
| [0x27d514](0x27d514.c) | \`X509\_CRL\_get\_signature\_nid\` | 调用 OBJ\_obj2nid 并返回其结果。 | 已注释 | — |
| [0x27d51c](0x27d51c.c) | \`X509\_REVOKED\_get0\_revocationDate\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x27d524](0x27d524.c) | \`X509\_REVOKED\_set\_revocationDate\` | 功能未能确认；可见对 ASN1\_STRING\_dup、ASN1\_TIME\_free 的调用。 | 未确认 | — |
| [0x27d580](0x27d580.c) | \`X509\_REVOKED\_get0\_serialNumber\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x27d584](0x27d584.c) | \`X509\_REVOKED\_set\_serialNumber\` | 功能未能确认；可见对 ASN1\_STRING\_copy 的调用。 | 未确认 | — |
| [0x27d5a4](0x27d5a4.c) | \`X509\_REVOKED\_get0\_extensions\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x27d5ac](0x27d5ac.c) | \`i2d\_re\_X509\_CRL\_tbs\` | 功能未能确认；可见对 i2d\_X509\_CRL\_INFO 的调用。 | 未确认 | — |
| [0x27d5b8](0x27d5b8.c) | \`X509\_NAME\_entry\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x27d5cc](0x27d5cc.c) | \`X509\_NAME\_get\_index\_by\_OBJ\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27d640](0x27d640.c) | \`X509\_NAME\_get\_index\_by\_NID\` | 功能未能确认；可见对 OBJ\_nid2obj、X509\_NAME\_get\_index\_by\_OBJ 的调用。 | 未确认 | — |
| [0x27d688](0x27d688.c) | \`X509\_NAME\_get\_entry\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27d6e0](0x27d6e0.c) | \`X509\_NAME\_delete\_entry\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_delete 的调用。 | 未确认 | — |
| [0x27d7c4](0x27d7c4.c) | \`X509\_NAME\_add\_entry\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27d928](0x27d928.c) | \`X509\_NAME\_ENTRY\_set\_object\` | 功能未能确认；可见对 ERR\_put\_error、ASN1\_OBJECT\_free 的调用。 | 未确认 | — |
| [0x27d994](0x27d994.c) | \`X509\_NAME\_ENTRY\_set\_data\` | 功能未能确认；可见对 OBJ\_obj2nid、ASN1\_STRING\_set\_by\_NID 的调用。 | 未确认 | — |
| [0x27da70](0x27da70.c) | \`X509\_NAME\_ENTRY\_create\_by\_OBJ\` | 功能未能确认；可见对 X509\_NAME\_ENTRY\_new、X509\_NAME\_ENTRY\_set\_object 的调用。 | 未确认 | — |
| [0x27db24](0x27db24.c) | \`X509\_NAME\_add\_entry\_by\_OBJ\` | 功能未能确认；可见对 X509\_NAME\_ENTRY\_create\_by\_OBJ、X509\_NAME\_add\_entry 的调用。 | 未确认 | — |
| [0x27db8c](0x27db8c.c) | \`X509\_NAME\_ENTRY\_create\_by\_txt\` | 功能未能确认；可见对 OBJ\_txt2obj、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27dc3c](0x27dc3c.c) | \`X509\_NAME\_add\_entry\_by\_txt\` | 功能未能确认；可见对 X509\_NAME\_ENTRY\_create\_by\_txt、X509\_NAME\_add\_entry 的调用。 | 未确认 | — |
| [0x27dca4](0x27dca4.c) | \`X509\_NAME\_ENTRY\_create\_by\_NID\` | 功能未能确认；可见对 OBJ\_nid2obj、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27dd38](0x27dd38.c) | \`X509\_NAME\_add\_entry\_by\_NID\` | 功能未能确认；可见对 X509\_NAME\_ENTRY\_create\_by\_NID、X509\_NAME\_add\_entry 的调用。 | 未确认 | — |
| [0x27dda0](0x27dda0.c) | \`X509\_NAME\_ENTRY\_get\_object\` | 功能未能确认。 | 未确认 | — |
| [0x27ddb4](0x27ddb4.c) | \`X509\_NAME\_ENTRY\_get\_data\` | 功能未能确认。 | 未确认 | — |
| [0x27ddc8](0x27ddc8.c) | \`X509\_NAME\_get\_text\_by\_OBJ\` | 功能未能确认；可见对 X509\_NAME\_get\_index\_by\_OBJ、X509\_NAME\_get\_entry 的调用。 | 未确认 | — |
| [0x27de60](0x27de60.c) | \`X509\_NAME\_get\_text\_by\_NID\` | 功能未能确认；可见对 OBJ\_nid2obj、X509\_NAME\_get\_text\_by\_OBJ 的调用。 | 未确认 | — |
| [0x27debc](0x27debc.c) | \`X509\_NAME\_ENTRY\_set\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x27dec4](0x27dec4.c) | \`X509\_REQ\_set\_version\` | 功能未能确认；可见对 ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x27dee0](0x27dee0.c) | \`X509\_REQ\_set\_subject\_name\` | 功能未能确认；可见对 X509\_NAME\_set 的调用。 | 未确认 | — |
| [0x27defc](0x27defc.c) | \`X509\_REQ\_set\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_set 的调用。 | 未确认 | — |
| [0x27df18](0x27df18.c) | \`NETSCAPE\_SPKI\_set\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_set 的调用。 | 未确认 | — |
| [0x27df30](0x27df30.c) | \`NETSCAPE\_SPKI\_get\_pubkey\` | 功能未能确认；可见对 X509\_PUBKEY\_get 的调用。 | 未确认 | — |
| [0x27df4c](0x27df4c.c) | \`NETSCAPE\_SPKI\_b64\_decode\` | 功能未能确认；可见对 strlen、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x27e034](0x27e034.c) | \`NETSCAPE\_SPKI\_b64\_encode\` | 功能未能确认；可见对 i2d\_NETSCAPE\_SPKI、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x27e120](0x27e120.c) | \`X509\_certificate\_type\` | 功能未能确认；可见对 X509\_get0\_pubkey、EVP\_PKEY\_id 的调用。 | 未确认 | — |
| [0x27e258](0x27e258.c) | \`X509\_verify\` | 功能未能确认；可见对 X509\_ALGOR\_cmp、ASN1\_item\_verify 的调用。 | 未确认 | — |
| [0x27e2c0](0x27e2c0.c) | \`X509\_REQ\_verify\` | 调用 ASN1\_item\_verify 并返回其结果。 | 已注释 | — |
| [0x27e2dc](0x27e2dc.c) | \`NETSCAPE\_SPKI\_verify\` | 调用 ASN1\_item\_verify 并返回其结果。 | 已注释 | — |
| [0x27e2f8](0x27e2f8.c) | \`X509\_sign\` | 功能未能确认；可见对 ASN1\_item\_sign 的调用。 | 未确认 | — |
| [0x27e324](0x27e324.c) | \`X509\_sign\_ctx\` | 功能未能确认；可见对 ASN1\_item\_sign\_ctx 的调用。 | 未确认 | — |
| [0x27e34c](0x27e34c.c) | \`X509\_http\_nbio\` | 将调用转交给 OCSP\_REQ\_CTX\_nbio\_d2i。 | 已注释 | — |
| [0x27e358](0x27e358.c) | \`X509\_REQ\_sign\` | 调用 ASN1\_item\_sign 并返回其结果。 | 已注释 | — |
| [0x27e37c](0x27e37c.c) | \`X509\_REQ\_sign\_ctx\` | 调用 ASN1\_item\_sign\_ctx 并返回其结果。 | 已注释 | — |
| [0x27e39c](0x27e39c.c) | \`X509\_CRL\_sign\` | 功能未能确认；可见对 ASN1\_item\_sign 的调用。 | 未确认 | — |
| [0x27e3c8](0x27e3c8.c) | \`X509\_CRL\_sign\_ctx\` | 功能未能确认；可见对 ASN1\_item\_sign\_ctx 的调用。 | 未确认 | — |
| [0x27e3f0](0x27e3f0.c) | \`X509\_CRL\_http\_nbio\` | 将调用转交给 OCSP\_REQ\_CTX\_nbio\_d2i。 | 已注释 | — |
| [0x27e3fc](0x27e3fc.c) | \`NETSCAPE\_SPKI\_sign\` | 调用 ASN1\_item\_sign 并返回其结果。 | 已注释 | — |
| [0x27e420](0x27e420.c) | \`d2i\_X509\_fp\` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e434](0x27e434.c) | \`i2d\_X509\_fp\` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e448](0x27e448.c) | \`d2i\_X509\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e45c](0x27e45c.c) | \`i2d\_X509\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e470](0x27e470.c) | \`d2i\_X509\_CRL\_fp\` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e484](0x27e484.c) | \`i2d\_X509\_CRL\_fp\` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e498](0x27e498.c) | \`d2i\_X509\_CRL\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e4ac](0x27e4ac.c) | \`i2d\_X509\_CRL\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e4c0](0x27e4c0.c) | \`d2i\_PKCS7\_fp\` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e4d4](0x27e4d4.c) | \`i2d\_PKCS7\_fp\` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e4e8](0x27e4e8.c) | \`d2i\_PKCS7\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e4fc](0x27e4fc.c) | \`i2d\_PKCS7\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e510](0x27e510.c) | \`d2i\_X509\_REQ\_fp\` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e524](0x27e524.c) | \`i2d\_X509\_REQ\_fp\` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e538](0x27e538.c) | \`d2i\_X509\_REQ\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e54c](0x27e54c.c) | \`i2d\_X509\_REQ\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e560](0x27e560.c) | \`d2i\_RSAPrivateKey\_fp\` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e574](0x27e574.c) | \`i2d\_RSAPrivateKey\_fp\` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e588](0x27e588.c) | \`d2i\_RSAPublicKey\_fp\` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e59c](0x27e59c.c) | \`d2i\_RSA\_PUBKEY\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e5b8](0x27e5b8.c) | \`i2d\_RSAPublicKey\_fp\` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e5cc](0x27e5cc.c) | \`i2d\_RSA\_PUBKEY\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e5e0](0x27e5e0.c) | \`d2i\_RSAPrivateKey\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e5f4](0x27e5f4.c) | \`i2d\_RSAPrivateKey\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e608](0x27e608.c) | \`d2i\_RSAPublicKey\_bio\` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e61c](0x27e61c.c) | \`d2i\_RSA\_PUBKEY\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e638](0x27e638.c) | \`i2d\_RSAPublicKey\_bio\` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e64c](0x27e64c.c) | \`i2d\_RSA\_PUBKEY\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e660](0x27e660.c) | \`d2i\_DSAPrivateKey\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e67c](0x27e67c.c) | \`i2d\_DSAPrivateKey\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e690](0x27e690.c) | \`d2i\_DSA\_PUBKEY\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e6ac](0x27e6ac.c) | \`i2d\_DSA\_PUBKEY\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e6c0](0x27e6c0.c) | \`d2i\_DSAPrivateKey\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e6dc](0x27e6dc.c) | \`i2d\_DSAPrivateKey\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e6f0](0x27e6f0.c) | \`d2i\_DSA\_PUBKEY\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e70c](0x27e70c.c) | \`i2d\_DSA\_PUBKEY\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e720](0x27e720.c) | \`d2i\_EC\_PUBKEY\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e73c](0x27e73c.c) | \`i2d\_EC\_PUBKEY\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e750](0x27e750.c) | \`d2i\_ECPrivateKey\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e76c](0x27e76c.c) | \`i2d\_ECPrivateKey\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e780](0x27e780.c) | \`d2i\_EC\_PUBKEY\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e79c](0x27e79c.c) | \`i2d\_EC\_PUBKEY\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e7b0](0x27e7b0.c) | \`d2i\_ECPrivateKey\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e7cc](0x27e7cc.c) | \`i2d\_ECPrivateKey\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27e7e0](0x27e7e0.c) | \`X509\_pubkey\_digest\` | 功能未能确认；可见对 X509\_get0\_pubkey\_bitstr、EVP\_Digest 的调用。 | 未确认 | — |
| [0x27e840](0x27e840.c) | \`X509\_digest\` | 功能未能确认；可见对 EVP\_sha1、ASN1\_item\_digest 的调用。 | 未确认 | — |
| [0x27e8cc](0x27e8cc.c) | \`X509\_CRL\_digest\` | 功能未能确认；可见对 EVP\_sha1、ASN1\_item\_digest 的调用。 | 未确认 | — |
| [0x27e958](0x27e958.c) | \`X509\_REQ\_digest\` | 调用 ASN1\_item\_digest 并返回其结果。 | 已注释 | — |
| [0x27e970](0x27e970.c) | \`X509\_NAME\_digest\` | 调用 ASN1\_item\_digest 并返回其结果。 | 已注释 | — |
| [0x27e988](0x27e988.c) | \`PKCS7\_ISSUER\_AND\_SERIAL\_digest\` | 调用 ASN1\_item\_digest 并返回其结果。 | 已注释 | — |
| [0x27e9a0](0x27e9a0.c) | \`d2i\_PKCS8\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27e9bc](0x27e9bc.c) | \`i2d\_PKCS8\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27e9d0](0x27e9d0.c) | \`d2i\_PKCS8\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27e9ec](0x27e9ec.c) | \`i2d\_PKCS8\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27ea00](0x27ea00.c) | \`d2i\_PKCS8\_PRIV\_KEY\_INFO\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27ea1c](0x27ea1c.c) | \`i2d\_PKCS8\_PRIV\_KEY\_INFO\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27ea30](0x27ea30.c) | \`i2d\_PKCS8PrivateKeyInfo\_fp\` | 功能未能确认；可见对 EVP\_PKEY2PKCS8、i2d\_PKCS8\_PRIV\_KEY\_INFO\_fp 的调用。 | 未确认 | — |
| [0x27ea80](0x27ea80.c) | \`i2d\_PrivateKey\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27ea94](0x27ea94.c) | \`d2i\_PrivateKey\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27eab0](0x27eab0.c) | \`i2d\_PUBKEY\_fp\` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x27eac4](0x27eac4.c) | \`d2i\_PUBKEY\_fp\` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x27eae0](0x27eae0.c) | \`d2i\_PKCS8\_PRIV\_KEY\_INFO\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27eafc](0x27eafc.c) | \`i2d\_PKCS8\_PRIV\_KEY\_INFO\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27eb10](0x27eb10.c) | \`i2d\_PKCS8PrivateKeyInfo\_bio\` | 功能未能确认；可见对 EVP\_PKEY2PKCS8、i2d\_PKCS8\_PRIV\_KEY\_INFO\_bio 的调用。 | 未确认 | — |
| [0x27eb60](0x27eb60.c) | \`i2d\_PrivateKey\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27eb74](0x27eb74.c) | \`d2i\_PrivateKey\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27eb90](0x27eb90.c) | \`i2d\_PUBKEY\_bio\` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x27eba4](0x27eba4.c) | \`d2i\_PUBKEY\_bio\` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x27ebc0](0x27ebc0.c) | \`d2i\_X509\_ATTRIBUTE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27ebcc](0x27ebcc.c) | \`i2d\_X509\_ATTRIBUTE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27ebd8](0x27ebd8.c) | \`X509\_ATTRIBUTE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x27ebe4](0x27ebe4.c) | \`X509\_ATTRIBUTE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x27ebf0](0x27ebf0.c) | \`X509\_ATTRIBUTE\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x27ec00](0x27ec00.c) | \`X509\_ATTRIBUTE\_create\` | 功能未能确认；可见对 X509\_ATTRIBUTE\_new、OBJ\_nid2obj 的调用。 | 未确认 | — |
| [0x27f2c0](0x27f2c0.c) | \`d2i\_X509\_REVOKED\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27f2cc](0x27f2cc.c) | \`i2d\_X509\_REVOKED\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27f2d8](0x27f2d8.c) | \`X509\_REVOKED\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x27f2e4](0x27f2e4.c) | \`X509\_REVOKED\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x27f2f0](0x27f2f0.c) | \`X509\_REVOKED\_dup\` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x27f300](0x27f300.c) | \`d2i\_X509\_CRL\_INFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27f30c](0x27f30c.c) | \`i2d\_X509\_CRL\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27f318](0x27f318.c) | \`X509\_CRL\_INFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x27f324](0x27f324.c) | \`X509\_CRL\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x27f330](0x27f330.c) | \`d2i\_X509\_CRL\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27f33c](0x27f33c.c) | \`i2d\_X509\_CRL\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27f348](0x27f348.c) | \`X509\_CRL\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x27f354](0x27f354.c) | \`X509\_CRL\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x27f360](0x27f360.c) | \`X509\_CRL\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x27f370](0x27f370.c) | \`X509\_CRL\_add0\_revoked\` | 功能未能确认；可见对 OPENSSL\_sk\_new、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x27f3e8](0x27f3e8.c) | \`X509\_CRL\_verify\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x27f400](0x27f400.c) | \`X509\_CRL\_get0\_by\_serial\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x27f41c](0x27f41c.c) | \`X509\_CRL\_get0\_by\_cert\` | 功能未能确认；可见对 X509\_get\_serialNumber、X509\_get\_issuer\_name 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x27f49c](0x27f49c.c) | \`X509\_CRL\_set\_default\_method\` | 功能未能确认。 | 未确认 | — |
| [0x27f4b8](0x27f4b8.c) | \`X509\_CRL\_METHOD\_new\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x27f540](0x27f540.c) | \`X509\_CRL\_METHOD\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x27f560](0x27f560.c) | \`X509\_CRL\_set\_meth\_data\` | 将 param\_2 写入 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x27f568](0x27f568.c) | \`X509\_CRL\_get\_meth\_data\` | 读取并返回 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x27f570](0x27f570.c) | \`d2i\_X509\_EXTENSION\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27f57c](0x27f57c.c) | \`i2d\_X509\_EXTENSION\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27f588](0x27f588.c) | \`X509\_EXTENSION\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x27f594](0x27f594.c) | \`X509\_EXTENSION\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x27f5a0](0x27f5a0.c) | \`d2i\_X509\_EXTENSIONS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27f5ac](0x27f5ac.c) | \`i2d\_X509\_EXTENSIONS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27f5b8](0x27f5b8.c) | \`X509\_EXTENSION\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x27f5c8](0x27f5c8.c) | \`X509\_NAME\_ENTRY\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x27f5d4](0x27f5d4.c) | \`FUN\_0027f5d4\` | 功能未能确认；可见对 X509\_NAME\_print\_ex 的调用。 | 未确认 | — |
| [0x27f600](0x27f600.c) | \`FUN\_0027f600\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x27f69c](0x27f69c.c) | \`FUN\_0027f69c\` | 功能未能确认；可见对 BUF\_MEM\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x27f714](0x27f714.c) | \`FUN\_0027f714\` | 功能未能确认；可见对 CRYPTO\_zalloc、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x27f7b8](0x27f7b8.c) | \`d2i\_X509\_NAME\_ENTRY\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27f7c4](0x27f7c4.c) | \`i2d\_X509\_NAME\_ENTRY\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27f7d0](0x27f7d0.c) | \`X509\_NAME\_ENTRY\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x27f7dc](0x27f7dc.c) | \`FUN\_0027f7dc\` | 功能未能确认；可见对 CRYPTO\_free、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x27fb40](0x27fb40.c) | \`FUN\_0027fb40\` | 功能未能确认；可见对 memcpy、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x27fcf8](0x27fcf8.c) | \`X509\_NAME\_ENTRY\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x27fd08](0x27fd08.c) | \`d2i\_X509\_NAME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x27fd14](0x27fd14.c) | \`i2d\_X509\_NAME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x27fd20](0x27fd20.c) | \`X509\_NAME\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x27fd2c](0x27fd2c.c) | \`X509\_NAME\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x27fd38](0x27fd38.c) | \`FUN\_0027fd38\` | 功能未能确认；可见对 ASN1\_item\_ex\_d2i、BUF\_MEM\_grow 的调用。 | 未确认 | — |
| [0x27fef0](0x27fef0.c) | \`X509\_NAME\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x27ff00](0x27ff00.c) | \`X509\_NAME\_set\` | 功能未能确认；可见对 X509\_NAME\_dup、X509\_NAME\_free 的调用。 | 未确认 | — |
| [0x27ff5c](0x27ff5c.c) | \`X509\_NAME\_print\` | 功能未能确认；可见对 X509\_NAME\_oneline、BIO\_write 的调用。 | 未确认 | — |
| [0x2800b8](0x2800b8.c) | \`X509\_NAME\_get0\_der\` | 功能未能确认；可见对 i2d\_X509\_NAME 的调用。 | 未确认 | — |
| [0x280120](0x280120.c) | \`FUN\_00280120\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28020c](0x28020c.c) | \`FUN\_0028020c\` | 功能未能确认；可见对 EVP\_PKEY\_free、ERR\_set\_mark 的调用。 | 未确认 | — |
| [0x28027c](0x28027c.c) | \`d2i\_X509\_PUBKEY\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x280288](0x280288.c) | \`i2d\_X509\_PUBKEY\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x280294](0x280294.c) | \`X509\_PUBKEY\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2802a0](0x2802a0.c) | \`X509\_PUBKEY\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2802ac](0x2802ac.c) | \`X509\_PUBKEY\_set\` | 功能未能确认；可见对 X509\_PUBKEY\_new、X509\_PUBKEY\_free 的调用。 | 未确认 | — |
| [0x280378](0x280378.c) | \`X509\_PUBKEY\_get0\` | 功能未能确认；可见对 ERR\_put\_error、EVP\_PKEY\_free 的调用。 | 未确认 | — |
| [0x2803ec](0x2803ec.c) | \`X509\_PUBKEY\_get\` | 功能未能确认；可见对 X509\_PUBKEY\_get0、EVP\_PKEY\_up\_ref 的调用。 | 未确认 | — |
| [0x280418](0x280418.c) | \`d2i\_PUBKEY\` | 功能未能确认；可见对 d2i\_X509\_PUBKEY、X509\_PUBKEY\_get 的调用。 | 未确认 | — |
| [0x280494](0x280494.c) | \`i2d\_PUBKEY\` | 功能未能确认；可见对 X509\_PUBKEY\_set、i2d\_X509\_PUBKEY 的调用。 | 未确认 | — |
| [0x2804f4](0x2804f4.c) | \`d2i\_RSA\_PUBKEY\` | 功能未能确认；可见对 d2i\_PUBKEY、EVP\_PKEY\_get1\_RSA 的调用。 | 未确认 | — |
| [0x280570](0x280570.c) | \`i2d\_RSA\_PUBKEY\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2805f8](0x2805f8.c) | \`d2i\_DSA\_PUBKEY\` | 功能未能确认；可见对 d2i\_PUBKEY、EVP\_PKEY\_get1\_DSA 的调用。 | 未确认 | — |
| [0x280674](0x280674.c) | \`i2d\_DSA\_PUBKEY\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2806fc](0x2806fc.c) | \`d2i\_EC\_PUBKEY\` | 功能未能确认；可见对 d2i\_PUBKEY、EVP\_PKEY\_get1\_EC\_KEY 的调用。 | 未确认 | — |
| [0x280778](0x280778.c) | \`i2d\_EC\_PUBKEY\` | 功能未能确认；可见对 EVP\_PKEY\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x280800](0x280800.c) | \`X509\_PUBKEY\_set0\_param\` | 功能未能确认；可见对 X509\_ALGOR\_set0、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x280870](0x280870.c) | \`X509\_PUBKEY\_get0\_param\` | 功能未能确认。 | 未确认 | — |
| [0x2808ac](0x2808ac.c) | \`X509\_get0\_pubkey\_bitstr\` | 功能未能确认。 | 未确认 | — |
| [0x280900](0x280900.c) | \`d2i\_X509\_REQ\_INFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28090c](0x28090c.c) | \`i2d\_X509\_REQ\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x280918](0x280918.c) | \`X509\_REQ\_INFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x280924](0x280924.c) | \`X509\_REQ\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x280930](0x280930.c) | \`d2i\_X509\_REQ\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28093c](0x28093c.c) | \`i2d\_X509\_REQ\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x280948](0x280948.c) | \`X509\_REQ\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x280954](0x280954.c) | \`X509\_REQ\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x280960](0x280960.c) | \`X509\_REQ\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x280970](0x280970.c) | \`FUN\_00280970\` | 功能未能确认；可见对 CRYPTO\_new\_ex\_data、CRYPTO\_free\_ex\_data 的调用。 | 未确认 | — |
| [0x280a38](0x280a38.c) | \`d2i\_X509\_CINF\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x280a44](0x280a44.c) | \`i2d\_X509\_CINF\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x280a50](0x280a50.c) | \`X509\_CINF\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x280a5c](0x280a5c.c) | \`X509\_CINF\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x280a68](0x280a68.c) | \`d2i\_X509\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x280a74](0x280a74.c) | \`i2d\_X509\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x280a80](0x280a80.c) | \`FUN\_00280a80\` | 功能未能确认；可见对 i2d\_X509、i2d\_X509\_CERT\_AUX 的调用。 | 未确认 | — |
| [0x280af4](0x280af4.c) | \`X509\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x280b00](0x280b00.c) | \`X509\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x280b0c](0x280b0c.c) | \`X509\_dup\` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x280b1c](0x280b1c.c) | \`X509\_set\_ex\_data\` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x280b24](0x280b24.c) | \`X509\_get\_ex\_data\` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x280b2c](0x280b2c.c) | \`d2i\_X509\_AUX\` | 功能未能确认；可见对 d2i\_X509、d2i\_X509\_CERT\_AUX 的调用。 | 未确认 | — |
| [0x280bf0](0x280bf0.c) | \`i2d\_X509\_AUX\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x280cc0](0x280cc0.c) | \`i2d\_re\_X509\_tbs\` | 功能未能确认；可见对 i2d\_X509\_CINF 的调用。 | 未确认 | — |
| [0x280ccc](0x280ccc.c) | \`X509\_get0\_signature\` | 功能未能确认。 | 未确认 | — |
| [0x280ce8](0x280ce8.c) | \`X509\_get\_signature\_nid\` | 调用 OBJ\_obj2nid 并返回其结果。 | 已注释 | — |
| [0x280cf0](0x280cf0.c) | \`d2i\_X509\_CERT\_AUX\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x280cfc](0x280cfc.c) | \`i2d\_X509\_CERT\_AUX\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x280d08](0x280d08.c) | \`X509\_CERT\_AUX\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x280d14](0x280d14.c) | \`FUN\_00280d14\` | 功能未能确认；可见对 X509\_CERT\_AUX\_new 的调用。 | 未确认 | — |
| [0x280d5c](0x280d5c.c) | \`X509\_CERT\_AUX\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x280d68](0x280d68.c) | \`X509\_trusted\` | 返回表达式 \*(long \*)(param\_1 + 0x148) != 0 的值。 | 已注释 | — |
| [0x280d78](0x280d78.c) | \`X509\_alias\_set1\` | 功能未能确认；可见对 ASN1\_UTF8STRING\_free、ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x280e14](0x280e14.c) | \`X509\_keyid\_set1\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_free、ASN1\_STRING\_set 的调用。 | 未确认 | — |
| [0x280eb0](0x280eb0.c) | \`X509\_alias\_get0\` | 功能未能确认。 | 未确认 | — |
| [0x280edc](0x280edc.c) | \`X509\_keyid\_get0\` | 功能未能确认。 | 未确认 | — |
| [0x280f08](0x280f08.c) | \`X509\_add1\_trust\_object\` | 功能未能确认；可见对 OBJ\_dup、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x280f94](0x280f94.c) | \`X509\_add1\_reject\_object\` | 功能未能确认；可见对 OBJ\_dup、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x281004](0x281004.c) | \`X509\_trust\_clear\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x281044](0x281044.c) | \`X509\_reject\_clear\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x281084](0x281084.c) | \`X509\_get0\_trust\_objects\` | 功能未能确认。 | 未确认 | — |
| [0x28109c](0x28109c.c) | \`X509\_get0\_reject\_objects\` | 功能未能确认。 | 未确认 | — |
| [0x2810c8](0x2810c8.c) | \`FUN\_002810c8\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free、CRYPTO\_free 的调用。 | 未确认 | — |
| [0x281114](0x281114.c) | \`FUN\_00281114\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x281458](0x281458.c) | \`FUN\_00281458\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x281490](0x281490.c) | \`FUN\_00281490\` | 功能未能确认；可见对 ASN1\_OBJECT\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x2814f4](0x2814f4.c) | \`FUN\_002814f4\` | 功能未能确认；可见对 OBJ\_dup、CRYPTO\_zalloc 的调用。 | 未确认 | — |
| [0x281608](0x281608.c) | \`X509\_policy\_tree\_level\_count\` | 功能未能确认。 | 未确认 | — |
| [0x28161c](0x28161c.c) | \`X509\_policy\_tree\_get0\_level\` | 功能未能确认。 | 未确认 | — |
| [0x28164c](0x28164c.c) | \`X509\_policy\_tree\_get0\_policies\` | 功能未能确认。 | 未确认 | — |
| [0x281660](0x281660.c) | \`X509\_policy\_tree\_get0\_user\_policies\` | 功能未能确认。 | 未确认 | — |
| [0x281684](0x281684.c) | \`X509\_policy\_level\_node\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x2816c8](0x2816c8.c) | \`X509\_policy\_level\_get0\_node\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2816f0](0x2816f0.c) | \`X509\_policy\_node\_get0\_policy\` | 功能未能确认。 | 未确认 | — |
| [0x281708](0x281708.c) | \`X509\_policy\_node\_get0\_qualifiers\` | 功能未能确认。 | 未确认 | — |
| [0x281720](0x281720.c) | \`X509\_policy\_node\_get0\_parent\` | 功能未能确认。 | 未确认 | — |
| [0x28172c](0x28172c.c) | \`FUN\_0028172c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28189c](0x28189c.c) | \`FUN\_0028189c\` | 将调用转交给 OPENSSL\_sk\_new。 | 已注释 | — |
| [0x2818a8](0x2818a8.c) | \`FUN\_002818a8\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2818e4](0x2818e4.c) | \`FUN\_002818e4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x281970](0x281970.c) | \`FUN\_00281970\` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x281980](0x281980.c) | \`FUN\_00281980\` | 功能未能确认；可见对 CRYPTO\_zalloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x281ac0](0x281ac0.c) | \`FUN\_00281ac0\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x281b78](0x281b78.c) | \`FUN\_00281b78\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x281c20](0x281c20.c) | \`FUN\_00281c20\` | 功能未能确认；可见对 OPENSSL\_sk\_find、OPENSSL\_sk\_push 的调用。 | 未确认 | — |
| [0x281c88](0x281c88.c) | \`X509\_policy\_tree\_free\` | 功能未能确认；可见对 OPENSSL\_sk\_free、OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x281d44](0x281d44.c) | \`X509\_policy\_check\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x282604](0x282604.c) | \`FUN\_00282604\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x282624](0x282624.c) | \`IPAddressFamily\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x282630](0x282630.c) | \`FUN\_00282630\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x282680](0x282680.c) | \`FUN\_00282680\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x282734](0x282734.c) | \`FUN\_00282734\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x282874](0x282874.c) | \`FUN\_00282874\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x2829c0](0x2829c0.c) | \`FUN\_002829c0\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x282a7c](0x282a7c.c) | \`FUN\_00282a7c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x282b8c](0x282b8c.c) | \`FUN\_00282b8c\` | 功能未能确认；可见对 BIO\_printf、BIO\_puts 的调用。 | 未确认 | — |
| [0x282d54](0x282d54.c) | \`d2i\_IPAddressRange\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x282d60](0x282d60.c) | \`i2d\_IPAddressRange\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x282d6c](0x282d6c.c) | \`IPAddressRange\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x282d78](0x282d78.c) | \`IPAddressRange\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x282d84](0x282d84.c) | \`d2i\_IPAddressOrRange\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x282d90](0x282d90.c) | \`i2d\_IPAddressOrRange\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x282d9c](0x282d9c.c) | \`IPAddressOrRange\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x282da8](0x282da8.c) | \`IPAddressOrRange\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x282db4](0x282db4.c) | \`FUN\_00282db4\` | 功能未能确认；可见对 IPAddressOrRange\_new、ASN1\_BIT\_STRING\_new 的调用。 | 未确认 | — |
| [0x282ea8](0x282ea8.c) | \`FUN\_00282ea8\` | 功能未能确认；可见对 IPAddressOrRange\_new、IPAddressRange\_new 的调用。 | 未确认 | — |
| [0x283090](0x283090.c) | \`d2i\_IPAddressChoice\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28309c](0x28309c.c) | \`i2d\_IPAddressChoice\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2830a8](0x2830a8.c) | \`IPAddressChoice\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2830b4](0x2830b4.c) | \`IPAddressChoice\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2830c0](0x2830c0.c) | \`d2i\_IPAddressFamily\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2830cc](0x2830cc.c) | \`i2d\_IPAddressFamily\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2830d8](0x2830d8.c) | \`IPAddressFamily\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2830e4](0x2830e4.c) | \`FUN\_002830e4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2831fc](0x2831fc.c) | \`FUN\_002831fc\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_set\_cmp\_func 的调用。 | 未确认 | — |
| [0x2832ac](0x2832ac.c) | \`X509v3\_addr\_get\_afi\` | 功能未能确认。 | 未确认 | — |
| [0x2832e4](0x2832e4.c) | \`FUN\_002832e4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x283600](0x283600.c) | \`X509v3\_addr\_add\_inherit\` | 功能未能确认；可见对 ASN1\_NULL\_new 的调用。 | 未确认 | — |
| [0x283674](0x283674.c) | \`X509v3\_addr\_add\_prefix\` | 功能未能确认；可见对 OPENSSL\_sk\_push、IPAddressOrRange\_free 的调用。 | 未确认 | — |
| [0x2836ec](0x2836ec.c) | \`X509v3\_addr\_add\_range\` | 功能未能确认；可见对 OPENSSL\_sk\_push、IPAddressOrRange\_free 的调用。 | 未确认 | — |
| [0x283774](0x283774.c) | \`X509v3\_addr\_get\_range\` | 功能未能确认；函数体调用了 FUN\_00282604、FUN\_002829c0。 | 未确认 | — |
| [0x2837ec](0x2837ec.c) | \`X509v3\_addr\_is\_canonical\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x283a88](0x283a88.c) | \`FUN\_00283a88\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x283e24](0x283e24.c) | \`X509v3\_addr\_canonize\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_set\_cmp\_func 的调用。 | 未确认 | — |
| [0x284088](0x284088.c) | \`FUN\_00284088\` | 功能未能确认；可见对 OPENSSL\_sk\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x284558](0x284558.c) | \`X509v3\_addr\_inherits\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2845c0](0x2845c0.c) | \`X509v3\_addr\_subset\` | 功能未能确认；可见对 X509v3\_addr\_inherits、OPENSSL\_sk\_set\_cmp\_func 的调用。 | 未确认 | — |
| [0x2846c4](0x2846c4.c) | \`X509v3\_addr\_validate\_path\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x28471c](0x28471c.c) | \`X509v3\_addr\_validate\_resource\_set\` | 功能未能确认；可见对 OPENSSL\_sk\_num、X509v3\_addr\_inherits 的调用。 | 未确认 | — |
| [0x284794](0x284794.c) | \`PROFESSION\_INFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2847a0](0x2847a0.c) | \`ADMISSIONS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x284d90](0x284d90.c) | \`d2i\_NAMING\_AUTHORITY\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x284d9c](0x284d9c.c) | \`i2d\_NAMING\_AUTHORITY\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x284da8](0x284da8.c) | \`NAMING\_AUTHORITY\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x284db4](0x284db4.c) | \`NAMING\_AUTHORITY\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x284dc0](0x284dc0.c) | \`d2i\_PROFESSION\_INFO\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x284dcc](0x284dcc.c) | \`i2d\_PROFESSION\_INFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x284dd8](0x284dd8.c) | \`PROFESSION\_INFO\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x284de4](0x284de4.c) | \`d2i\_ADMISSIONS\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x284df0](0x284df0.c) | \`i2d\_ADMISSIONS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x284dfc](0x284dfc.c) | \`ADMISSIONS\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x284e08](0x284e08.c) | \`d2i\_ADMISSION\_SYNTAX\` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x284e14](0x284e14.c) | \`i2d\_ADMISSION\_SYNTAX\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x284e20](0x284e20.c) | \`ADMISSION\_SYNTAX\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x284e2c](0x284e2c.c) | \`ADMISSION\_SYNTAX\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x284e38](0x284e38.c) | \`NAMING\_AUTHORITY\_get0\_authorityId\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x284e40](0x284e40.c) | \`NAMING\_AUTHORITY\_set0\_authorityId\` | 功能未能确认；可见对 ASN1\_OBJECT\_free 的调用。 | 未确认 | — |
| [0x284e6c](0x284e6c.c) | \`NAMING\_AUTHORITY\_get0\_authorityURL\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x284e74](0x284e74.c) | \`NAMING\_AUTHORITY\_set0\_authorityURL\` | 功能未能确认；可见对 ASN1\_IA5STRING\_free 的调用。 | 未确认 | — |
| [0x284ea0](0x284ea0.c) | \`NAMING\_AUTHORITY\_get0\_authorityText\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x284ea8](0x284ea8.c) | \`NAMING\_AUTHORITY\_set0\_authorityText\` | 功能未能确认；可见对 ASN1\_IA5STRING\_free 的调用。 | 未确认 | — |
| [0x284ed4](0x284ed4.c) | \`ADMISSION\_SYNTAX\_get0\_admissionAuthority\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x284edc](0x284edc.c) | \`ADMISSION\_SYNTAX\_set0\_admissionAuthority\` | 功能未能确认；可见对 GENERAL\_NAME\_free 的调用。 | 未确认 | — |
| [0x284f08](0x284f08.c) | \`ADMISSION\_SYNTAX\_get0\_contentsOfAdmissions\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x284f10](0x284f10.c) | \`ADMISSION\_SYNTAX\_set0\_contentsOfAdmissions\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x284f44](0x284f44.c) | \`ADMISSIONS\_get0\_admissionAuthority\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x284f4c](0x284f4c.c) | \`ADMISSIONS\_set0\_admissionAuthority\` | 功能未能确认；可见对 GENERAL\_NAME\_free 的调用。 | 未确认 | — |
| [0x284f78](0x284f78.c) | \`ADMISSIONS\_get0\_namingAuthority\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x284f80](0x284f80.c) | \`ADMISSIONS\_set0\_namingAuthority\` | 功能未能确认；可见对 NAMING\_AUTHORITY\_free 的调用。 | 未确认 | — |
| [0x284fac](0x284fac.c) | \`ADMISSIONS\_get0\_professionInfos\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x284fb4](0x284fb4.c) | \`ADMISSIONS\_set0\_professionInfos\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x284fe8](0x284fe8.c) | \`PROFESSION\_INFO\_get0\_addProfessionInfo\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x284ff0](0x284ff0.c) | \`PROFESSION\_INFO\_set0\_addProfessionInfo\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_free 的调用。 | 未确认 | — |
| [0x28501c](0x28501c.c) | \`PROFESSION\_INFO\_get0\_namingAuthority\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x285024](0x285024.c) | \`PROFESSION\_INFO\_set0\_namingAuthority\` | 功能未能确认；可见对 NAMING\_AUTHORITY\_free 的调用。 | 未确认 | — |
| [0x285050](0x285050.c) | \`PROFESSION\_INFO\_get0\_professionItems\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x285058](0x285058.c) | \`PROFESSION\_INFO\_set0\_professionItems\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x28508c](0x28508c.c) | \`PROFESSION\_INFO\_get0\_professionOIDs\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x285094](0x285094.c) | \`PROFESSION\_INFO\_set0\_professionOIDs\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | — |
| [0x2850c8](0x2850c8.c) | \`PROFESSION\_INFO\_get0\_registrationNumber\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x2850d0](0x2850d0.c) | \`PROFESSION\_INFO\_set0\_registrationNumber\` | 功能未能确认；可见对 ASN1\_PRINTABLESTRING\_free 的调用。 | 未确认 | — |
| [0x2850fc](0x2850fc.c) | \`FUN\_002850fc\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2853f4](0x2853f4.c) | \`FUN\_002853f4\` | 功能未能确认；可见对 OPENSSL\_buf2hexstr、X509V3\_add\_value 的调用。 | 未确认 | — |
| [0x2854b0](0x2854b0.c) | \`d2i\_AUTHORITY\_KEYID\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2854bc](0x2854bc.c) | \`i2d\_AUTHORITY\_KEYID\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x2854c8](0x2854c8.c) | \`AUTHORITY\_KEYID\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x2854d4](0x2854d4.c) | \`AUTHORITY\_KEYID\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x2854e0](0x2854e0.c) | \`FUN\_002854e0\` | 功能未能确认；可见对 ERR\_put\_error、X509\_REQ\_get\_subject\_name 的调用。 | 未确认 | — |
| [0x285650](0x285650.c) | \`i2v\_GENERAL\_NAME\` | 功能未能确认；可见对 X509\_NAME\_oneline、X509V3\_add\_value\_uchar 的调用。 | 未确认 | — |
| [0x28586c](0x28586c.c) | \`i2v\_GENERAL\_NAMES\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x2858ec](0x2858ec.c) | \`GENERAL\_NAME\_print\` | 功能未能确认；可见对 BIO\_printf、X509\_NAME\_print\_ex 的调用。 | 未确认 | — |
| [0x285a9c](0x285a9c.c) | \`a2i\_GENERAL\_NAME\` | 功能未能确认；可见对 ERR\_put\_error、GENERAL\_NAME\_new 的调用。 | 未确认 | — |
| [0x285da0](0x285da0.c) | \`v2i\_GENERAL\_NAME\_ex\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x285f18](0x285f18.c) | \`v2i\_GENERAL\_NAME\` | 调用 v2i\_GENERAL\_NAME\_ex 并返回其结果。 | 已注释 | — |
| [0x285f30](0x285f30.c) | \`FUN\_00285f30\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x286120](0x286120.c) | \`FUN\_00286120\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x286280](0x286280.c) | \`v2i\_GENERAL\_NAMES\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x286358](0x286358.c) | \`FUN\_00286358\` | 功能未能确认；可见对 ASN1\_INTEGER\_cmp 的调用。 | 未确认 | — |
| [0x2863dc](0x2863dc.c) | \`FUN\_002863dc\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x286430](0x286430.c) | \`FUN\_00286430\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28652c](0x28652c.c) | \`FUN\_0028652c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28671c](0x28671c.c) | \`FUN\_0028671c\` | 功能未能确认；可见对 BIO\_printf、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x286728](0x286728.c) | \`FUN\_00286728\` | 功能未能确认；可见对 BIO\_printf、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x2868c0](0x2868c0.c) | \`FUN\_002868c0\` | 功能未能确认；函数体调用了 FUN\_0028671c。 | 未确认 | — |
| [0x286928](0x286928.c) | \`d2i\_ASRange\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x286934](0x286934.c) | \`i2d\_ASRange\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x286940](0x286940.c) | \`ASRange\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28694c](0x28694c.c) | \`ASRange\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x286958](0x286958.c) | \`d2i\_ASIdOrRange\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x286964](0x286964.c) | \`i2d\_ASIdOrRange\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x286970](0x286970.c) | \`ASIdOrRange\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28697c](0x28697c.c) | \`ASIdOrRange\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x286988](0x286988.c) | \`FUN\_00286988\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_sort 的调用。 | 未确认 | — |
| [0x286c90](0x286c90.c) | \`d2i\_ASIdentifierChoice\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x286c9c](0x286c9c.c) | \`i2d\_ASIdentifierChoice\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x286ca8](0x286ca8.c) | \`ASIdentifierChoice\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x286cb4](0x286cb4.c) | \`ASIdentifierChoice\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x286cc0](0x286cc0.c) | \`d2i\_ASIdentifiers\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x286ccc](0x286ccc.c) | \`i2d\_ASIdentifiers\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x286cd8](0x286cd8.c) | \`ASIdentifiers\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x286ce4](0x286ce4.c) | \`ASIdentifiers\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x286cf0](0x286cf0.c) | \`X509v3\_asid\_add\_inherit\` | 功能未能确认；可见对 ASIdentifierChoice\_new、ASN1\_NULL\_new 的调用。 | 未确认 | — |
| [0x286d74](0x286d74.c) | \`X509v3\_asid\_add\_id\_or\_range\` | 功能未能确认；可见对 ASIdentifierChoice\_new、OPENSSL\_sk\_new 的调用。 | 未确认 | — |
| [0x286e88](0x286e88.c) | \`X509v3\_asid\_is\_canonical\` | 功能未能确认；函数体调用了 FUN\_0028652c。 | 未确认 | — |
| [0x286ecc](0x286ecc.c) | \`FUN\_00286ecc\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x287278](0x287278.c) | \`X509v3\_asid\_canonize\` | 功能未能确认；函数体调用了 FUN\_00286988。 | 未确认 | — |
| [0x2872bc](0x2872bc.c) | \`FUN\_002872bc\` | 功能未能确认；可见对 ASIdentifiers\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x287600](0x287600.c) | \`X509v3\_asid\_inherits\` | 功能未能确认。 | 未确认 | — |
| [0x28763c](0x28763c.c) | \`X509v3\_asid\_subset\` | 功能未能确认；可见对 X509v3\_asid\_inherits 的调用。 | 未确认 | — |
| [0x2876cc](0x2876cc.c) | \`X509v3\_asid\_validate\_path\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x287724](0x287724.c) | \`X509v3\_asid\_validate\_resource\_set\` | 功能未能确认；可见对 OPENSSL\_sk\_num、X509v3\_asid\_inherits 的调用。 | 未确认 | — |
| [0x28779c](0x28779c.c) | \`FUN\_0028779c\` | 功能未能确认；可见对 X509V3\_add\_value\_bool、X509V3\_add\_value\_int 的调用。 | 未确认 | — |
| [0x2877ec](0x2877ec.c) | \`d2i\_BASIC\_CONSTRAINTS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x2877f8](0x2877f8.c) | \`i2d\_BASIC\_CONSTRAINTS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x287804](0x287804.c) | \`BASIC\_CONSTRAINTS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x287810](0x287810.c) | \`BASIC\_CONSTRAINTS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28781c](0x28781c.c) | \`FUN\_0028781c\` | 功能未能确认；可见对 BASIC\_CONSTRAINTS\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x287958](0x287958.c) | \`i2v\_ASN1\_BIT\_STRING\` | 功能未能确认；可见对 ASN1\_BIT\_STRING\_get\_bit、X509V3\_add\_value 的调用。 | 未确认 | — |
| [0x2879bc](0x2879bc.c) | \`v2i\_ASN1\_BIT\_STRING\` | 功能未能确认；可见对 ASN1\_BIT\_STRING\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x287b14](0x287b14.c) | \`FUN\_00287b14\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x287b88](0x287b88.c) | \`FUN\_00287b88\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x287c38](0x287c38.c) | \`FUN\_00287c38\` | 功能未能确认；可见对 OBJ\_txt2obj、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x287dcc](0x287dcc.c) | \`FUN\_00287dcc\` | 功能未能确认；可见对 CRYPTO\_malloc、ASN1\_item\_i2d 的调用。 | 未确认 | — |
| [0x287ef0](0x287ef0.c) | \`FUN\_00287ef0\` | 功能未能确认；可见对 X509V3\_EXT\_get\_nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x288120](0x288120.c) | \`X509V3\_EXT\_nconf\` | 功能未能确认；可见对 OBJ\_sn2nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2881fc](0x2881fc.c) | \`X509V3\_EXT\_nconf\_nid\` | 功能未能确认；可见对 OBJ\_nid2sn 的调用。 | 未确认 | — |
| [0x28828c](0x28828c.c) | \`X509V3\_EXT\_i2d\` | 功能未能确认；可见对 X509V3\_EXT\_get\_nid、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x2882fc](0x2882fc.c) | \`X509V3\_EXT\_add\_nconf\_sk\` | 功能未能确认；可见对 NCONF\_get\_section、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x288420](0x288420.c) | \`X509V3\_EXT\_add\_nconf\` | 功能未能确认；可见对 X509V3\_EXT\_add\_nconf\_sk 的调用。 | 未确认 | — |
| [0x288430](0x288430.c) | \`X509V3\_EXT\_CRL\_add\_nconf\` | 功能未能确认；可见对 X509V3\_EXT\_add\_nconf\_sk 的调用。 | 未确认 | — |
| [0x288440](0x288440.c) | \`X509V3\_EXT\_REQ\_add\_nconf\` | 功能未能确认；可见对 X509V3\_EXT\_add\_nconf\_sk、X509\_REQ\_add\_extensions 的调用。 | 未确认 | — |
| [0x2884b4](0x2884b4.c) | \`X509V3\_get\_string\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x288504](0x288504.c) | \`X509V3\_get\_section\` | 功能未能确认；可见对 ERR\_put\_error 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x288554](0x288554.c) | \`X509V3\_string\_free\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x288570](0x288570.c) | \`X509V3\_section\_free\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x28858c](0x28858c.c) | \`X509V3\_set\_nconf\` | 功能未能确认。 | 未确认 | — |
| [0x28859c](0x28859c.c) | \`X509V3\_set\_ctx\` | 功能未能确认。 | 未确认 | — |
| [0x2885ac](0x2885ac.c) | \`X509V3\_EXT\_conf\` | 功能未能确认；可见对 CONF\_set\_nconf、X509V3\_EXT\_nconf 的调用。 | 未确认 | — |
| [0x2885fc](0x2885fc.c) | \`X509V3\_EXT\_conf\_nid\` | 功能未能确认；可见对 CONF\_set\_nconf、X509V3\_EXT\_nconf\_nid 的调用。 | 未确认 | — |
| [0x28864c](0x28864c.c) | \`X509V3\_set\_conf\_lhash\` | 功能未能确认。 | 未确认 | — |
| [0x288660](0x288660.c) | \`X509V3\_EXT\_add\_conf\` | 功能未能确认；可见对 CONF\_set\_nconf、X509V3\_EXT\_add\_nconf 的调用。 | 未确认 | — |
| [0x2886b0](0x2886b0.c) | \`X509V3\_EXT\_CRL\_add\_conf\` | 功能未能确认；可见对 CONF\_set\_nconf、X509V3\_EXT\_CRL\_add\_nconf 的调用。 | 未确认 | — |
| [0x288700](0x288700.c) | \`X509V3\_EXT\_REQ\_add\_conf\` | 功能未能确认；可见对 CONF\_set\_nconf、X509V3\_EXT\_REQ\_add\_nconf 的调用。 | 未确认 | — |
| [0x288750](0x288750.c) | \`FUN\_00288750\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x288984](0x288984.c) | \`FUN\_00288984\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x288a44](0x288a44.c) | \`POLICYINFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x288a50](0x288a50.c) | \`d2i\_CERTIFICATEPOLICIES\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x288a5c](0x288a5c.c) | \`i2d\_CERTIFICATEPOLICIES\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x288a68](0x288a68.c) | \`CERTIFICATEPOLICIES\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x288a74](0x288a74.c) | \`CERTIFICATEPOLICIES\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x288a80](0x288a80.c) | \`d2i\_POLICYINFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x288a8c](0x288a8c.c) | \`i2d\_POLICYINFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x288a98](0x288a98.c) | \`POLICYINFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x288aa4](0x288aa4.c) | \`d2i\_POLICYQUALINFO\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x288ab0](0x288ab0.c) | \`i2d\_POLICYQUALINFO\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x288abc](0x288abc.c) | \`POLICYQUALINFO\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x288ac8](0x288ac8.c) | \`POLICYQUALINFO\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x288ad4](0x288ad4.c) | \`d2i\_USERNOTICE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x288ae0](0x288ae0.c) | \`i2d\_USERNOTICE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x288aec](0x288aec.c) | \`USERNOTICE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x288af8](0x288af8.c) | \`USERNOTICE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x288b04](0x288b04.c) | \`d2i\_NOTICEREF\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x288b10](0x288b10.c) | \`i2d\_NOTICEREF\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x288b1c](0x288b1c.c) | \`NOTICEREF\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x288b28](0x288b28.c) | \`FUN\_00288b28\` | 功能未能确认；可见对 X509V3\_parse\_list、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x2893f8](0x2893f8.c) | \`NOTICEREF\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x289404](0x289404.c) | \`X509\_POLICY\_NODE\_print\` | 功能未能确认；可见对 BIO\_printf、i2a\_ASN1\_OBJECT 的调用。 | 未确认 | — |
| [0x2894cc](0x2894cc.c) | \`FUN\_002894cc\` | 功能未能确认；可见对 BIO\_printf、ASN1\_BIT\_STRING\_get\_bit 的调用。 | 未确认 | — |
| [0x28959c](0x28959c.c) | \`FUN\_0028959c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_printf 的调用。 | 未确认 | — |
| [0x289660](0x289660.c) | \`FUN\_00289660\` | 功能未能确认；可见对 X509\_NAME\_free 的调用。 | 未确认 | — |
| [0x28967c](0x28967c.c) | \`FUN\_0028967c\` | 功能未能确认；可见对 X509V3\_parse\_list、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x28977c](0x28977c.c) | \`DIST\_POINT\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x289788](0x289788.c) | \`FUN\_00289788\` | 功能未能确认；可见对 BIO\_printf、X509\_NAME\_print\_ex 的调用。 | 未确认 | — |
| [0x289834](0x289834.c) | \`FUN\_00289834\` | 功能未能确认；可见对 BIO\_printf 的调用。 | 未确认 | — |
| [0x289990](0x289990.c) | \`FUN\_00289990\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_puts 的调用。 | 未确认 | — |
| [0x289a78](0x289a78.c) | \`FUN\_00289a78\` | 功能未能确认；可见对 X509V3\_get\_section、X509V3\_parse\_list 的调用。 | 未确认 | — |
| [0x289b30](0x289b30.c) | \`d2i\_DIST\_POINT\_NAME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x289b3c](0x289b3c.c) | \`i2d\_DIST\_POINT\_NAME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x289b48](0x289b48.c) | \`DIST\_POINT\_NAME\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x289b54](0x289b54.c) | \`FUN\_00289b54\` | 功能未能确认；可见对 strncmp、DIST\_POINT\_NAME\_new 的调用。 | 未确认 | — |
| [0x289d10](0x289d10.c) | \`DIST\_POINT\_NAME\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x289d1c](0x289d1c.c) | \`d2i\_DIST\_POINT\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x289d28](0x289d28.c) | \`i2d\_DIST\_POINT\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x289d34](0x289d34.c) | \`DIST\_POINT\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x289d40](0x289d40.c) | \`FUN\_00289d40\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x289f98](0x289f98.c) | \`d2i\_CRL\_DIST\_POINTS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x289fa4](0x289fa4.c) | \`i2d\_CRL\_DIST\_POINTS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x289fb0](0x289fb0.c) | \`CRL\_DIST\_POINTS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x289fbc](0x289fbc.c) | \`CRL\_DIST\_POINTS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x289fc8](0x289fc8.c) | \`d2i\_ISSUING\_DIST\_POINT\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x289fd4](0x289fd4.c) | \`i2d\_ISSUING\_DIST\_POINT\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x289fe0](0x289fe0.c) | \`ISSUING\_DIST\_POINT\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x289fec](0x289fec.c) | \`ISSUING\_DIST\_POINT\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x289ff8](0x289ff8.c) | \`FUN\_00289ff8\` | 功能未能确认；可见对 ISSUING\_DIST\_POINT\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28a1b0](0x28a1b0.c) | \`DIST\_POINT\_set\_dpname\` | 功能未能确认；可见对 X509\_NAME\_dup、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x28a27c](0x28a27c.c) | \`i2s\_ASN1\_ENUMERATED\_TABLE\` | 功能未能确认；可见对 ASN1\_ENUMERATED\_get、i2s\_ASN1\_ENUMERATED 的调用。 | 未确认 | — |
| [0x28a2e8](0x28a2e8.c) | \`FUN\_0028a2e8\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x28a400](0x28a400.c) | \`FUN\_0028a400\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28a47c](0x28a47c.c) | \`d2i\_EXTENDED\_KEY\_USAGE\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28a488](0x28a488.c) | \`i2d\_EXTENDED\_KEY\_USAGE\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28a494](0x28a494.c) | \`EXTENDED\_KEY\_USAGE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28a4a0](0x28a4a0.c) | \`EXTENDED\_KEY\_USAGE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28a4ac](0x28a4ac.c) | \`d2i\_GENERAL\_NAME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28a4b8](0x28a4b8.c) | \`i2d\_GENERAL\_NAME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28a4c4](0x28a4c4.c) | \`d2i\_OTHERNAME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28a4d0](0x28a4d0.c) | \`i2d\_OTHERNAME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28a4dc](0x28a4dc.c) | \`OTHERNAME\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28a4e8](0x28a4e8.c) | \`OTHERNAME\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28a4f4](0x28a4f4.c) | \`d2i\_EDIPARTYNAME\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28a500](0x28a500.c) | \`i2d\_EDIPARTYNAME\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28a50c](0x28a50c.c) | \`EDIPARTYNAME\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28a518](0x28a518.c) | \`EDIPARTYNAME\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28a524](0x28a524.c) | \`GENERAL\_NAME\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28a530](0x28a530.c) | \`GENERAL\_NAME\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28a53c](0x28a53c.c) | \`d2i\_GENERAL\_NAMES\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28a548](0x28a548.c) | \`i2d\_GENERAL\_NAMES\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28a554](0x28a554.c) | \`GENERAL\_NAMES\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28a560](0x28a560.c) | \`GENERAL\_NAMES\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28a56c](0x28a56c.c) | \`GENERAL\_NAME\_dup\` | 调用 ASN1\_dup 并返回其结果。 | 已注释 | — |
| [0x28a584](0x28a584.c) | \`OTHERNAME\_cmp\` | 功能未能确认；可见对 OBJ\_cmp、ASN1\_TYPE\_cmp 的调用。 | 未确认 | — |
| [0x28a5dc](0x28a5dc.c) | \`GENERAL\_NAME\_cmp\` | 功能未能确认；可见对 OTHERNAME\_cmp、ASN1\_STRING\_cmp 的调用。 | 未确认 | — |
| [0x28a668](0x28a668.c) | \`GENERAL\_NAME\_set0\_value\` | 功能未能确认；根据 type 分派处理分支。 | 未确认 | — |
| [0x28a694](0x28a694.c) | \`GENERAL\_NAME\_get0\_value\` | 功能未能确认；根据 a-&gt;type 分派处理分支。 | 未确认 | — |
| [0x28a6d4](0x28a6d4.c) | \`GENERAL\_NAME\_set0\_othername\` | 功能未能确认；可见对 OTHERNAME\_new、ASN1\_TYPE\_free 的调用。 | 未确认 | — |
| [0x28a734](0x28a734.c) | \`GENERAL\_NAME\_get0\_otherName\` | 功能未能确认。 | 未确认 | — |
| [0x28a76c](0x28a76c.c) | \`i2s\_ASN1\_IA5STRING\` | 功能未能确认；可见对 CRYPTO\_malloc、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28a7fc](0x28a7fc.c) | \`s2i\_ASN1\_IA5STRING\` | 功能未能确认；可见对 ERR\_put\_error、ASN1\_IA5STRING\_new 的调用。 | 未确认 | — |
| [0x28a894](0x28a894.c) | \`FUN\_0028a894\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x28aa10](0x28aa10.c) | \`ACCESS\_DESCRIPTION\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28aa1c](0x28aa1c.c) | \`d2i\_ACCESS\_DESCRIPTION\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28aa28](0x28aa28.c) | \`i2d\_ACCESS\_DESCRIPTION\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28aa34](0x28aa34.c) | \`ACCESS\_DESCRIPTION\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28aa40](0x28aa40.c) | \`FUN\_0028aa40\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x28ac30](0x28ac30.c) | \`d2i\_AUTHORITY\_INFO\_ACCESS\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28ac3c](0x28ac3c.c) | \`i2d\_AUTHORITY\_INFO\_ACCESS\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28ac48](0x28ac48.c) | \`AUTHORITY\_INFO\_ACCESS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28ac54](0x28ac54.c) | \`AUTHORITY\_INFO\_ACCESS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28ac60](0x28ac60.c) | \`i2a\_ACCESS\_DESCRIPTION\` | 功能未能确认；可见对 i2a\_ASN1\_OBJECT 的调用。 | 未确认 | — |
| [0x28acd0](0x28acd0.c) | \`X509V3\_EXT\_add\` | 功能未能确认；可见对 OPENSSL\_sk\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28ad78](0x28ad78.c) | \`X509V3\_EXT\_get\_nid\` | 功能未能确认；可见对 OBJ\_bsearch\_、OPENSSL\_sk\_find 的调用。 | 未确认 | — |
| [0x28adf4](0x28adf4.c) | \`X509V3\_EXT\_get\` | 功能未能确认；可见对 X509\_EXTENSION\_get\_object、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x28ae1c](0x28ae1c.c) | \`X509V3\_EXT\_add\_list\` | 功能未能确认；可见对 X509V3\_EXT\_add 的调用。 | 未确认 | — |
| [0x28ae5c](0x28ae5c.c) | \`X509V3\_EXT\_add\_alias\` | 功能未能确认；可见对 X509V3\_EXT\_get\_nid、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x28af08](0x28af08.c) | \`X509V3\_EXT\_cleanup\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x28af38](0x28af38.c) | \`X509V3\_add\_standard\_extensions\` | 直接返回常量 1。 | 已注释 | 调用约定未知 |
| [0x28af40](0x28af40.c) | \`X509V3\_EXT\_d2i\` | 功能未能确认；可见对 X509V3\_EXT\_get、X509\_EXTENSION\_get\_data 的调用。 | 未确认 | — |
| [0x28afc4](0x28afc4.c) | \`X509V3\_get\_d2i\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28b0d0](0x28b0d0.c) | \`X509V3\_add1\_i2d\` | 功能未能确认；可见对 X509V3\_EXT\_i2d、OPENSSL\_sk\_new\_null 的调用。 | 未确认 | — |
| [0x28b240](0x28b240.c) | \`FUN\_0028b240\` | 功能未能确认。 | 未确认 | — |
| [0x28b2b4](0x28b2b4.c) | \`FUN\_0028b2b4\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_printf 的调用。 | 未确认 | — |
| [0x28b48c](0x28b48c.c) | \`FUN\_0028b48c\` | 功能未能确认；函数体调用了 FUN\_0028b2b4。 | 未确认 | — |
| [0x28b4ec](0x28b4ec.c) | \`FUN\_0028b4ec\` | 功能未能确认；可见对 strchr、strncmp 的调用。 | 未确认 | — |
| [0x28b7d0](0x28b7d0.c) | \`FUN\_0028b7d0\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28b908](0x28b908.c) | \`GENERAL\_SUBTREE\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28b914](0x28b914.c) | \`GENERAL\_SUBTREE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28b920](0x28b920.c) | \`NAME\_CONSTRAINTS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28b92c](0x28b92c.c) | \`NAME\_CONSTRAINTS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28b938](0x28b938.c) | \`FUN\_0028b938\` | 功能未能确认；可见对 NAME\_CONSTRAINTS\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28bad0](0x28bad0.c) | \`NAME\_CONSTRAINTS\_check\` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_NAME\_entry\_count 的调用。 | 未确认 | — |
| [0x28bc60](0x28bc60.c) | \`NAME\_CONSTRAINTS\_check\_CN\` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_NAME\_get\_index\_by\_NID 的调用。 | 未确认 | — |
| [0x28be4c](0x28be4c.c) | \`FUN\_0028be4c\` | 功能未能确认；可见对 strcmp、OBJ\_txt2obj 的调用。 | 未确认 | — |
| [0x28c35c](0x28c35c.c) | \`FUN\_0028c35c\` | 功能未能确认；可见对 X509V3\_parse\_list、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x28c5b4](0x28c5b4.c) | \`FUN\_0028c5b4\` | 功能未能确认；可见对 BIO\_printf、i2a\_ASN1\_INTEGER 的调用。 | 未确认 | — |
| [0x28c6a4](0x28c6a4.c) | \`d2i\_PROXY\_POLICY\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28c6b0](0x28c6b0.c) | \`i2d\_PROXY\_POLICY\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28c6bc](0x28c6bc.c) | \`PROXY\_POLICY\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28c6c8](0x28c6c8.c) | \`PROXY\_POLICY\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28c6d4](0x28c6d4.c) | \`d2i\_PROXY\_CERT\_INFO\_EXTENSION\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28c6e0](0x28c6e0.c) | \`i2d\_PROXY\_CERT\_INFO\_EXTENSION\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28c6ec](0x28c6ec.c) | \`PROXY\_CERT\_INFO\_EXTENSION\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28c6f8](0x28c6f8.c) | \`PROXY\_CERT\_INFO\_EXTENSION\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28c704](0x28c704.c) | \`FUN\_0028c704\` | 功能未能确认；可见对 X509V3\_add\_value\_int 的调用。 | 未确认 | — |
| [0x28c754](0x28c754.c) | \`POLICY\_CONSTRAINTS\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28c760](0x28c760.c) | \`POLICY\_CONSTRAINTS\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28c76c](0x28c76c.c) | \`FUN\_0028c76c\` | 功能未能确认；可见对 POLICY\_CONSTRAINTS\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28c8d0](0x28c8d0.c) | \`FUN\_0028c8d0\` | 功能未能确认；可见对 BIO\_printf、BIO\_write 的调用。 | 未确认 | — |
| [0x28c97c](0x28c97c.c) | \`d2i\_PKEY\_USAGE\_PERIOD\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28c988](0x28c988.c) | \`i2d\_PKEY\_USAGE\_PERIOD\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28c994](0x28c994.c) | \`PKEY\_USAGE\_PERIOD\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28c9a0](0x28c9a0.c) | \`PKEY\_USAGE\_PERIOD\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28c9ac](0x28c9ac.c) | \`FUN\_0028c9ac\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28ca48](0x28ca48.c) | \`POLICY\_MAPPING\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28ca54](0x28ca54.c) | \`POLICY\_MAPPING\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28ca60](0x28ca60.c) | \`FUN\_0028ca60\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve 的调用。 | 未确认 | — |
| [0x28cc24](0x28cc24.c) | \`FUN\_0028cc24\` | 功能未能确认；可见对 BIO\_printf、ASN1\_parse\_dump 的调用。 | 未确认 | — |
| [0x28ccd0](0x28ccd0.c) | \`X509V3\_EXT\_val\_prn\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_printf 的调用。 | 未确认 | — |
| [0x28ce18](0x28ce18.c) | \`X509V3\_EXT\_print\` | 功能未能确认；可见对 X509\_EXTENSION\_get\_data、ASN1\_STRING\_get0\_data 的调用。 | 未确认 | — |
| [0x28cff0](0x28cff0.c) | \`X509V3\_extensions\_print\` | 功能未能确认；可见对 OPENSSL\_sk\_num、BIO\_printf 的调用。 | 未确认 | — |
| [0x28d184](0x28d184.c) | \`X509V3\_EXT\_print\_fp\` | 功能未能确认；可见对 BIO\_new\_fp、X509V3\_EXT\_print 的调用。 | 未确认 | — |
| [0x28d218](0x28d218.c) | \`FUN\_0028d218\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x28d290](0x28d290.c) | \`FUN\_0028d290\` | 功能未能确认；函数体调用了 FUN\_0028d218。 | 未确认 | — |
| [0x28d318](0x28d318.c) | \`FUN\_0028d318\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x28d378](0x28d378.c) | \`FUN\_0028d378\` | 功能未能确认；函数体调用了 FUN\_0028d318。 | 未确认 | — |
| [0x28d3ac](0x28d3ac.c) | \`FUN\_0028d3ac\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x28d4e4](0x28d4e4.c) | \`FUN\_0028d4e4\` | 功能未能确认；可见对 X509\_get\_ext\_by\_NID、X509\_get\_ext 的调用。 | 未确认 | — |
| [0x28d5e4](0x28d5e4.c) | \`X509\_PURPOSE\_get\_count\` | 功能未能确认；可见对 OPENSSL\_sk\_num 的调用。 | 未确认 | 调用约定未知 |
| [0x28d610](0x28d610.c) | \`X509\_PURPOSE\_get0\` | 功能未能确认；可见对 OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28d648](0x28d648.c) | \`X509\_PURPOSE\_get\_by\_sname\` | 功能未能确认；可见对 X509\_PURPOSE\_get\_count、X509\_PURPOSE\_get0 的调用。 | 未确认 | — |
| [0x28d69c](0x28d69c.c) | \`X509\_PURPOSE\_get\_by\_id\` | 功能未能确认；可见对 OPENSSL\_sk\_find 的调用。 | 未确认 | — |
| [0x28d6f4](0x28d6f4.c) | \`X509\_PURPOSE\_set\` | 功能未能确认；可见对 X509\_PURPOSE\_get\_by\_id、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28d750](0x28d750.c) | \`X509\_PURPOSE\_add\` | 功能未能确认；可见对 X509\_PURPOSE\_get\_by\_id、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x28d954](0x28d954.c) | \`X509\_PURPOSE\_cleanup\` | 功能未能确认；可见对 OPENSSL\_sk\_pop\_free 的调用。 | 未确认 | 调用约定未知 |
| [0x28d984](0x28d984.c) | \`X509\_PURPOSE\_get\_id\` | 返回表达式 param\_1-&gt;purpose 的值。 | 已注释 | — |
| [0x28d98c](0x28d98c.c) | \`X509\_PURPOSE\_get0\_name\` | 功能未能确认。 | 未确认 | — |
| [0x28d994](0x28d994.c) | \`X509\_PURPOSE\_get0\_sname\` | 功能未能确认。 | 未确认 | — |
| [0x28d99c](0x28d99c.c) | \`X509\_PURPOSE\_get\_trust\` | 功能未能确认。 | 未确认 | — |
| [0x28d9a4](0x28d9a4.c) | \`X509\_supported\_extension\` | 功能未能确认；可见对 X509\_EXTENSION\_get\_object、OBJ\_obj2nid 的调用。 | 未确认 | — |
| [0x28d9ec](0x28d9ec.c) | \`X509\_set\_proxy\_flag\` | 功能未能确认。 | 未确认 | — |
| [0x28d9fc](0x28d9fc.c) | \`X509\_set\_proxy\_pathlen\` | 将 param\_2 写入 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x28da04](0x28da04.c) | \`X509\_check\_akid\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_cmp、X509\_get\_serialNumber 的调用。 | 未确认 | — |
| [0x28dae0](0x28dae0.c) | \`FUN\_0028dae0\` | 功能未能确认；可见对 CRYPTO\_THREAD\_write\_lock、EVP\_sha1 的调用。 | 未确认 | — |
| [0x28e0dc](0x28e0dc.c) | \`X509\_check\_purpose\` | 功能未能确认；可见对 X509\_PURPOSE\_get\_by\_id、X509\_PURPOSE\_get0 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x28e150](0x28e150.c) | \`X509\_check\_ca\` | 功能未能确认；函数体调用了 FUN\_0028dae0、FUN\_0028d218。 | 未确认 | — |
| [0x28e174](0x28e174.c) | \`X509\_check\_issued\` | 功能未能确认；可见对 X509\_get\_subject\_name、X509\_get\_issuer\_name 的调用。 | 未确认 | — |
| [0x28e220](0x28e220.c) | \`X509\_get\_extension\_flags\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x28e24c](0x28e24c.c) | \`X509\_get\_key\_usage\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x28e288](0x28e288.c) | \`X509\_get\_extended\_key\_usage\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x28e2c4](0x28e2c4.c) | \`X509\_get0\_subject\_key\_id\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x28e2f0](0x28e2f0.c) | \`X509\_get0\_authority\_key\_id\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x28e32c](0x28e32c.c) | \`X509\_get\_pathlen\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x28e370](0x28e370.c) | \`X509\_get\_proxy\_pathlen\` | 功能未能确认；可见对 X509\_check\_purpose 的调用。 | 未确认 | — |
| [0x28e3b4](0x28e3b4.c) | \`i2s\_ASN1\_OCTET\_STRING\` | 功能未能确认；可见对 OPENSSL\_buf2hexstr 的调用。 | 未确认 | — |
| [0x28e3c4](0x28e3c4.c) | \`s2i\_ASN1\_OCTET\_STRING\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28e43c](0x28e43c.c) | \`FUN\_0028e43c\` | 功能未能确认；可见对 strcmp、s2i\_ASN1\_OCTET\_STRING 的调用。 | 未确认 | — |
| [0x28e590](0x28e590.c) | \`FUN\_0028e590\` | 功能未能确认；可见对 ASN1\_INTEGER\_get、BIO\_printf 的调用。 | 未确认 | — |
| [0x28e688](0x28e688.c) | \`d2i\_SXNETID\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28e694](0x28e694.c) | \`i2d\_SXNETID\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28e6a0](0x28e6a0.c) | \`SXNETID\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28e6ac](0x28e6ac.c) | \`SXNETID\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28e6b8](0x28e6b8.c) | \`d2i\_SXNET\` | 功能未能确认；可见对 ASN1\_item\_d2i 的调用。 | 未确认 | — |
| [0x28e6c4](0x28e6c4.c) | \`i2d\_SXNET\` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x28e6d0](0x28e6d0.c) | \`SXNET\_new\` | 功能未能确认；可见对 ASN1\_item\_new 的调用。 | 未确认 | 调用约定未知 |
| [0x28e6dc](0x28e6dc.c) | \`SXNET\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28e6e8](0x28e6e8.c) | \`SXNET\_get\_id\_INTEGER\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28e758](0x28e758.c) | \`SXNET\_add\_id\_INTEGER\` | 功能未能确认；可见对 strlen、SXNET\_new 的调用。 | 未确认 | — |
| [0x28e8c4](0x28e8c4.c) | \`SXNET\_add\_id\_asc\` | 功能未能确认；可见对 s2i\_ASN1\_INTEGER、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28e93c](0x28e93c.c) | \`FUN\_0028e93c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28e9b0](0x28e9b0.c) | \`SXNET\_add\_id\_ulong\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x28ea4c](0x28ea4c.c) | \`SXNET\_get\_id\_asc\` | 功能未能确认；可见对 s2i\_ASN1\_INTEGER、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28eab8](0x28eab8.c) | \`SXNET\_get\_id\_ulong\` | 功能未能确认；可见对 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set 的调用。 | 未确认 | — |
| [0x28eb40](0x28eb40.c) | \`FUN\_0028eb40\` | 功能未能确认；可见对 OPENSSL\_sk\_new\_null、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28ed0c](0x28ed0c.c) | \`FUN\_0028ed0c\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x28edc0](0x28edc0.c) | \`TLS\_FEATURE\_new\` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x28edd0](0x28edd0.c) | \`TLS\_FEATURE\_free\` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x28ede0](0x28ede0.c) | \`FUN\_0028ede0\` | 功能未能确认。 | 未确认 | — |
| [0x28ee2c](0x28ee2c.c) | \`FUN\_0028ee2c\` | 功能未能确认；函数体调用了 FUN\_0028ede0。 | 未确认 | — |
| [0x28ef00](0x28ef00.c) | \`FUN\_0028ef00\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x28ef88](0x28ef88.c) | \`FUN\_0028ef88\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x28efe8](0x28efe8.c) | \`FUN\_0028efe8\` | 功能未能确认；可见对 strncasecmp 的调用。 | 未确认 | — |
| [0x28f2e8](0x28f2e8.c) | \`FUN\_0028f2e8\` | 功能未能确认；可见对 ASN1\_STRING\_to\_UTF8、CRYPTO\_strndup 的调用。 | 未确认 | — |
| [0x28f43c](0x28f43c.c) | \`FUN\_0028f43c\` | 功能未能确认；可见对 strlen、X509\_get\_ext\_d2i 的调用。 | 未确认 | — |
| [0x28f61c](0x28f61c.c) | \`FUN\_0028f61c\` | 功能未能确认；可见对 \_\_isoc99\_sscanf 的调用。 | 未确认 | — |
| [0x28f6ac](0x28f6ac.c) | \`FUN\_0028f6ac\` | 功能未能确认；可见对 OPENSSL\_hexchar2int 的调用。 | 未确认 | — |
| [0x28f7a4](0x28f7a4.c) | \`X509V3\_conf\_free\` | 功能未能确认；可见对 CRYPTO\_free 的调用。 | 未确认 | — |
| [0x28f80c](0x28f80c.c) | \`FUN\_0028f80c\` | 功能未能确认；可见对 BN\_num\_bits、BN\_bn2dec 的调用。 | 未确认 | — |
| [0x28f9c0](0x28f9c0.c) | \`X509V3\_add\_value\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x28faec](0x28faec.c) | \`X509V3\_add\_value\_uchar\` | 功能未能确认；可见对 CRYPTO\_strdup、CRYPTO\_malloc 的调用。 | 未确认 | — |
| [0x28faf0](0x28faf0.c) | \`X509V3\_add\_value\_bool\` | 功能未能确认；可见对 X509V3\_add\_value 的调用。 | 未确认 | — |
| [0x28fb0c](0x28fb0c.c) | \`X509V3\_add\_value\_bool\_nf\` | 功能未能确认；可见对 X509V3\_add\_value 的调用。 | 未确认 | — |
| [0x28fb24](0x28fb24.c) | \`i2s\_ASN1\_ENUMERATED\` | 功能未能确认；可见对 ASN1\_ENUMERATED\_to\_BN、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28fb98](0x28fb98.c) | \`i2s\_ASN1\_INTEGER\` | 功能未能确认；可见对 ASN1\_INTEGER\_to\_BN、ERR\_put\_error 的调用。 | 未确认 | — |
| [0x28fc0c](0x28fc0c.c) | \`s2i\_ASN1\_INTEGER\` | 功能未能确认；可见对 ERR\_put\_error、BN\_new 的调用。 | 未确认 | — |
| [0x28fd5c](0x28fd5c.c) | \`X509V3\_add\_value\_int\` | 功能未能确认；可见对 i2s\_ASN1\_INTEGER、X509V3\_add\_value 的调用。 | 未确认 | — |
| [0x28fdd4](0x28fdd4.c) | \`X509V3\_get\_value\_bool\` | 功能未能确认；可见对 ERR\_put\_error、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x28ff54](0x28ff54.c) | \`X509V3\_get\_value\_int\` | 功能未能确认；可见对 s2i\_ASN1\_INTEGER、ERR\_add\_error\_data 的调用。 | 未确认 | — |
| [0x28ffbc](0x28ffbc.c) | \`X509V3\_parse\_list\` | 功能未能确认；可见对 CRYPTO\_strdup、X509V3\_add\_value 的调用。 | 未确认 | — |
| [0x29019c](0x29019c.c) | \`FUN\_0029019c\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x2901f4](0x2901f4.c) | \`X509\_email\_free\` | 将调用转交给 OPENSSL\_sk\_pop\_free。 | 已注释 | — |
| [0x290200](0x290200.c) | \`FUN\_00290200\` | 功能未能确认；可见对 OPENSSL\_sk\_new、OPENSSL\_sk\_find 的调用。 | 未确认 | — |
| [0x2902d0](0x2902d0.c) | \`FUN\_002902d0\` | 功能未能确认；可见对 X509\_NAME\_get\_index\_by\_NID、X509\_NAME\_get\_entry 的调用。 | 未确认 | — |
| [0x290394](0x290394.c) | \`X509\_get1\_email\` | 功能未能确认；可见对 X509\_get\_ext\_d2i、X509\_get\_subject\_name 的调用。 | 未确认 | — |
| [0x2903ec](0x2903ec.c) | \`X509\_REQ\_get1\_email\` | 功能未能确认；可见对 X509\_REQ\_get\_extensions、X509V3\_get\_d2i 的调用。 | 未确认 | — |
| [0x290464](0x290464.c) | \`X509\_get1\_ocsp\` | 功能未能确认；可见对 X509\_get\_ext\_d2i、OPENSSL\_sk\_num 的调用。 | 未确认 | — |
| [0x290514](0x290514.c) | \`X509\_check\_host\` | 功能未能确认；可见对 strlen、memchr 的调用。 | 未确认 | — |
| [0x2905cc](0x2905cc.c) | \`X509\_check\_email\` | 功能未能确认；可见对 strlen、memchr 的调用。 | 未确认 | — |
| [0x290674](0x290674.c) | \`X509\_check\_ip\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x29068c](0x29068c.c) | \`FUN\_0029068c\` | 功能未能确认；可见对 strchr、CONF\_parse\_list 的调用。 | 未确认 | — |
| [0x290844](0x290844.c) | \`X509\_check\_ip\_asc\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x2908ac](0x2908ac.c) | \`a2i\_IPADDRESS\` | 功能未能确认；可见对 ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set 的调用。 | 未确认 | — |
| [0x290914](0x290914.c) | \`a2i\_IPADDRESS\_NC\` | 功能未能确认；可见对 strchr、CRYPTO\_strdup 的调用。 | 未确认 | — |
| [0x290a1c](0x290a1c.c) | \`X509V3\_NAME\_from\_section\` | 功能未能确认；可见对 OPENSSL\_sk\_num、OPENSSL\_sk\_value 的调用。 | 未确认 | — |
| [0x290b04](0x290b04.c) | \`ERR\_load\_X509V3\_strings\` | 功能未能确认；可见对 ERR\_func\_error\_string、ERR\_load\_strings\_const 的调用。 | 未确认 | 调用约定未知 |
| [0x290b68](0x290b68.c) | \`FUN\_00290b68\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x290b88](0x290b88.c) | \`FUN\_00290b88\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x290b98](0x290b98.c) | \`FUN\_00290b98\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x290ba8](0x290ba8.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x313000](0x313000.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313008](0x313008.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313010](0x313010.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313018](0x313018.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313020](0x313020.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313028](0x313028.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313030](0x313030.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313038](0x313038.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313040](0x313040.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313048](0x313048.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313050](0x313050.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313058](0x313058.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313060](0x313060.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313068](0x313068.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |

<a id="range-6"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x313070](0x313070.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313078](0x313078.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313080](0x313080.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313088](0x313088.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313090](0x313090.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313098](0x313098.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130a0](0x3130a0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130a8](0x3130a8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130b0](0x3130b0.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130b8](0x3130b8.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130c0](0x3130c0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130c8](0x3130c8.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130d0](0x3130d0.c) | \`&lt;EXTERNAL&gt;::gethostbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130d8](0x3130d8.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130e0](0x3130e0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130e8](0x3130e8.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130f0](0x3130f0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3130f8](0x3130f8.c) | \`&lt;EXTERNAL&gt;::closelog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313100](0x313100.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313108](0x313108.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313110](0x313110.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313118](0x313118.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313120](0x313120.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313128](0x313128.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313130](0x313130.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313138](0x313138.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313140](0x313140.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313148](0x313148.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313150](0x313150.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313158](0x313158.c) | \`&lt;EXTERNAL&gt;::getcontext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313160](0x313160.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313168](0x313168.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313178](0x313178.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313180](0x313180.c) | \`&lt;EXTERNAL&gt;::getentropy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313188](0x313188.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313190](0x313190.c) | \`&lt;EXTERNAL&gt;::strspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313198](0x313198.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3131a0](0x3131a0.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131a8](0x3131a8.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131b0](0x3131b0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131b8](0x3131b8.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131c0](0x3131c0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131c8](0x3131c8.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131d0](0x3131d0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131d8](0x3131d8.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131e0](0x3131e0.c) | \`&lt;EXTERNAL&gt;::\_\_register\_atfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3131e8](0x3131e8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131f0](0x3131f0.c) | \`&lt;EXTERNAL&gt;::mprotect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3131f8](0x3131f8.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313208](0x313208.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313210](0x313210.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313218](0x313218.c) | \`&lt;EXTERNAL&gt;::mlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313220](0x313220.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313228](0x313228.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313230](0x313230.c) | \`&lt;EXTERNAL&gt;::siglongjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313238](0x313238.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313240](0x313240.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313248](0x313248.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313250](0x313250.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313258](0x313258.c) | \`&lt;EXTERNAL&gt;::pthread\_equal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313260](0x313260.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313268](0x313268.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313270](0x313270.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313278](0x313278.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313280](0x313280.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313288](0x313288.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313290](0x313290.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313298](0x313298.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132a0](0x3132a0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132a8](0x3132a8.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132b0](0x3132b0.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3132b8](0x3132b8.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3132c0](0x3132c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132c8](0x3132c8.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132d0](0x3132d0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132d8](0x3132d8.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132e0](0x3132e0.c) | \`&lt;EXTERNAL&gt;::\_longjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132e8](0x3132e8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132f0](0x3132f0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3132f8](0x3132f8.c) | \`&lt;EXTERNAL&gt;::setbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313300](0x313300.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313308](0x313308.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313310](0x313310.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313318](0x313318.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313320](0x313320.c) | \`&lt;EXTERNAL&gt;::makecontext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313328](0x313328.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313330](0x313330.c) | \`&lt;EXTERNAL&gt;::openlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313338](0x313338.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313340](0x313340.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313348](0x313348.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313350](0x313350.c) | \`&lt;EXTERNAL&gt;::setcontext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313358](0x313358.c) | \`&lt;EXTERNAL&gt;::getauxval\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x313360](0x313360.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313368](0x313368.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313370](0x313370.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313378](0x313378.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313380](0x313380.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313388](0x313388.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313390](0x313390.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313398](0x313398.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133a0](0x3133a0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133a8](0x3133a8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133b0](0x3133b0.c) | \`&lt;EXTERNAL&gt;::madvise\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133b8](0x3133b8.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133c0](0x3133c0.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133c8](0x3133c8.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133d0](0x3133d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133d8](0x3133d8.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133e0](0x3133e0.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x3133e8](0x3133e8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133f0](0x3133f0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x3133f8](0x3133f8.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313400](0x313400.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313408](0x313408.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313410](0x313410.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313418](0x313418.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313420](0x313420.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313428](0x313428.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313430](0x313430.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313438](0x313438.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x313440](0x313440.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
