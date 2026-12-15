<!-- index_readmes.py -->

# rsyslogd · AArch64 · 13de99c17ebc 函数索引

[上级组件](../README.md)

正文 1032 · 未确认 1132 · 截断正文 251 · 无正文 1 · 外部符号 503 · 控制流预警 512

地址分段：[0x40d348–0x43d760](#range-0) · [0x43ed5c–0x48c7f0](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x40d348](0x40d348.c) | \`\_init\` | 调用 FUN\_0040eb48 并返回其结果。 | 已注释 | — |
| [0x40d360](0x40d360.c) | \`FUN\_0040d360\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x40d380](0x40d380.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x40d390](0x40d390.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 将调用转发给外部函数 getpwnam\_r。 | 外部符号 | 调用约定未知 |
| [0x40d3a0](0x40d3a0.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 将调用转发给外部函数 initgroups。 | 外部符号 | 调用约定未知 |
| [0x40d3b0](0x40d3b0.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 将调用转发给外部函数 pthread\_sigmask。 | 外部符号 | 调用约定未知 |
| [0x40d3c0](0x40d3c0.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 将调用转发给外部函数 gai\_strerror。 | 外部符号 | 调用约定未知 |
| [0x40d3d0](0x40d3d0.c) | \`&lt;EXTERNAL&gt;::pthread\_setname\_np\` | 将调用转发给外部函数 pthread\_setname\_np。 | 外部符号 | 调用约定未知 |
| [0x40d3e0](0x40d3e0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x40d3f0](0x40d3f0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x40d400](0x40d400.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x40d410](0x40d410.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x40d420](0x40d420.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x40d430](0x40d430.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x40d440](0x40d440.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 将调用转发给外部函数 pthread\_mutexattr\_settype。 | 外部符号 | 调用约定未知 |
| [0x40d450](0x40d450.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x40d460](0x40d460.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40d470](0x40d470.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_length\` | 将调用转发给外部函数 fjson\_object\_array\_length。 | 外部符号 | — |
| [0x40d480](0x40d480.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_new\` | 将调用转发给外部函数 fjson\_tokener\_new。 | 外部符号 | — |
| [0x40d490](0x40d490.c) | \`&lt;EXTERNAL&gt;::getutent\` | 将调用转发给外部函数 getutent。 | 外部符号 | — |
| [0x40d4a0](0x40d4a0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_setkind\_np\` | 将调用转发给外部函数 pthread\_rwlockattr\_setkind\_np。 | 外部符号 | 调用约定未知 |
| [0x40d4b0](0x40d4b0.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x40d4c0](0x40d4c0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_get\_idx\` | 将调用转发给外部函数 fjson\_object\_array\_get\_idx。 | 外部符号 | — |
| [0x40d4d0](0x40d4d0.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x40d4e0](0x40d4e0.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x40d4f0](0x40d4f0.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 将调用转发给外部函数 fdatasync。 | 外部符号 | 调用约定未知 |
| [0x40d500](0x40d500.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x40d510](0x40d510.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 将调用转发给外部函数 fjson\_object\_new\_string。 | 外部符号 | — |
| [0x40d520](0x40d520.c) | \`&lt;EXTERNAL&gt;::setutent\` | 将调用转发给外部函数 setutent。 | 外部符号 | — |
| [0x40d530](0x40d530.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 将调用转发给外部函数 \_\_sigsetjmp。 | 外部符号 | — |
| [0x40d540](0x40d540.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_end\` | 将调用转发给外部函数 fjson\_object\_iter\_end。 | 外部符号 | — |
| [0x40d550](0x40d550.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 将调用转发给外部函数 sysinfo。 | 外部符号 | 调用约定未知 |
| [0x40d560](0x40d560.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 将调用转发给外部函数 pthread\_mutex\_trylock。 | 外部符号 | 调用约定未知 |
| [0x40d570](0x40d570.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x40d580](0x40d580.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x40d590](0x40d590.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x40d5a0](0x40d5a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 将调用转发给外部函数 pthread\_mutexattr\_init。 | 外部符号 | 调用约定未知 |
| [0x40d5b0](0x40d5b0.c) | \`&lt;EXTERNAL&gt;::es\_strncmp\` | 将调用转发给外部函数 es\_strncmp。 | 外部符号 | — |
| [0x40d5c0](0x40d5c0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_name\` | 将调用转发给外部函数 fjson\_object\_iter\_peek\_name。 | 外部符号 | — |
| [0x40d5d0](0x40d5d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 将调用转发给外部函数 pthread\_cancel。 | 外部符号 | 调用约定未知 |
| [0x40d5e0](0x40d5e0.c) | \`&lt;EXTERNAL&gt;::es\_newStr\` | 将调用转发给外部函数 es\_newStr。 | 外部符号 | — |
| [0x40d5f0](0x40d5f0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x40d600](0x40d600.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x40d610](0x40d610.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x40d620](0x40d620.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x40d630](0x40d630.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x40d640](0x40d640.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x40d650](0x40d650.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x40d660](0x40d660.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x40d670](0x40d670.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x40d680](0x40d680.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x40d690](0x40d690.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x40d6a0](0x40d6a0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 将调用转发给外部函数 \_\_pthread\_register\_cancel。 | 外部符号 | 调用约定未知 |
| [0x40d6b0](0x40d6b0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 将调用转发给外部函数 fjson\_object\_object\_add。 | 外部符号 | — |
| [0x40d6c0](0x40d6c0.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x40d6d0](0x40d6d0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x40d6e0](0x40d6e0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int64\` | 将调用转发给外部函数 fjson\_object\_new\_int64。 | 外部符号 | — |
| [0x40d6f0](0x40d6f0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x40d700](0x40d700.c) | \`&lt;EXTERNAL&gt;::uncompress\` | 将调用转发给外部函数 uncompress。 | 外部符号 | — |
| [0x40d710](0x40d710.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 将调用转发给外部函数 stpcpy。 | 外部符号 | 调用约定未知 |
| [0x40d720](0x40d720.c) | \`&lt;EXTERNAL&gt;::mq\_getattr\` | 将调用转发给外部函数 mq\_getattr。 | 外部符号 | 调用约定未知 |
| [0x40d730](0x40d730.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x40d740](0x40d740.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x40d750](0x40d750.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x40d760](0x40d760.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x40d770](0x40d770.c) | \`&lt;EXTERNAL&gt;::es\_strbufcmp\` | 将调用转发给外部函数 es\_strbufcmp。 | 外部符号 | — |
| [0x40d780](0x40d780.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromCStr\` | 将调用转发给外部函数 es\_newStrFromCStr。 | 外部符号 | — |
| [0x40d790](0x40d790.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x40d7a0](0x40d7a0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x40d7b0](0x40d7b0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_type\` | 将调用转发给外部函数 fjson\_object\_get\_type。 | 外部符号 | — |
| [0x40d7c0](0x40d7c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x40d7d0](0x40d7d0.c) | \`&lt;EXTERNAL&gt;::toupper\` | 将调用转发给外部函数 toupper。 | 外部符号 | 调用约定未知 |
| [0x40d7e0](0x40d7e0.c) | \`&lt;EXTERNAL&gt;::ctime\_r\` | 将调用转发给外部函数 ctime\_r。 | 外部符号 | 调用约定未知 |
| [0x40d7f0](0x40d7f0.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x40d800](0x40d800.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x40d810](0x40d810.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setinheritsched\` | 将调用转发给外部函数 pthread\_attr\_setinheritsched。 | 外部符号 | 调用约定未知 |
| [0x40d820](0x40d820.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\_len\` | 将调用转发给外部函数 fjson\_object\_new\_string\_len。 | 外部符号 | — |
| [0x40d830](0x40d830.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x40d840](0x40d840.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\` | 将调用转发给外部函数 fjson\_object\_get。 | 外部符号 | — |
| [0x40d850](0x40d850.c) | \`&lt;EXTERNAL&gt;::getppid\` | 将调用转发给外部函数 getppid。 | 外部符号 | 调用约定未知 |
| [0x40d860](0x40d860.c) | \`&lt;EXTERNAL&gt;::deflate\` | 将调用转发给外部函数 deflate。 | 外部符号 | — |
| [0x40d870](0x40d870.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x40d880](0x40d880.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x40d890](0x40d890.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_double\` | 将调用转发给外部函数 fjson\_object\_new\_double。 | 外部符号 | — |
| [0x40d8a0](0x40d8a0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x40d8b0](0x40d8b0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\_ex\` | 将调用转发给外部函数 fjson\_object\_object\_get\_ex。 | 外部符号 | — |
| [0x40d8c0](0x40d8c0.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x40d8d0](0x40d8d0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x40d8e0](0x40d8e0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_boolean\` | 将调用转发给外部函数 fjson\_object\_get\_boolean。 | 外部符号 | — |
| [0x40d8f0](0x40d8f0.c) | \`&lt;EXTERNAL&gt;::es\_strContains\` | 将调用转发给外部函数 es\_strContains。 | 外部符号 | — |
| [0x40d900](0x40d900.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_begin\` | 将调用转发给外部函数 fjson\_object\_iter\_begin。 | 外部符号 | — |
| [0x40d910](0x40d910.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x40d920](0x40d920.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x40d930](0x40d930.c) | \`&lt;EXTERNAL&gt;::getopt\` | 将调用转发给外部函数 getopt。 | 外部符号 | 调用约定未知 |
| [0x40d940](0x40d940.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x40d950](0x40d950.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_array\` | 将调用转发给外部函数 fjson\_object\_new\_array。 | 外部符号 | — |
| [0x40d960](0x40d960.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x40d970](0x40d970.c) | \`&lt;EXTERNAL&gt;::es\_deleteStr\` | 将调用转发给外部函数 es\_deleteStr。 | 外部符号 | — |
| [0x40d980](0x40d980.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x40d990](0x40d990.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 将调用转发给外部函数 \_IO\_getc。 | 外部符号 | 调用约定未知 |
| [0x40d9a0](0x40d9a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\` | 将调用转发给外部函数 fjson\_object\_to\_json\_string。 | 外部符号 | — |
| [0x40d9b0](0x40d9b0.c) | \`&lt;EXTERNAL&gt;::random\` | 将调用转发给外部函数 random。 | 外部符号 | 调用约定未知 |
| [0x40d9c0](0x40d9c0.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x40d9d0](0x40d9d0.c) | \`&lt;EXTERNAL&gt;::strerror\_r\` | 将调用转发给外部函数 strerror\_r。 | 外部符号 | 调用约定未知 |
| [0x40d9e0](0x40d9e0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 将调用转发给外部函数 pthread\_attr\_setdetachstate。 | 外部符号 | 调用约定未知 |
| [0x40d9f0](0x40d9f0.c) | \`&lt;EXTERNAL&gt;::stdlog\_log\` | 将调用转发给外部函数 stdlog\_log。 | 外部符号 | — |
| [0x40da00](0x40da00.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 将调用转发给外部函数 fjson\_object\_put。 | 外部符号 | — |
| [0x40da10](0x40da10.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x40da20](0x40da20.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x40da30](0x40da30.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 将调用转发给外部函数 pthread\_rwlock\_destroy。 | 外部符号 | 调用约定未知 |
| [0x40da40](0x40da40.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 将调用转发给外部函数 \_\_pthread\_unregister\_cancel。 | 外部符号 | 调用约定未知 |
| [0x40da50](0x40da50.c) | \`&lt;EXTERNAL&gt;::es\_addBuf\` | 将调用转发给外部函数 es\_addBuf。 | 外部符号 | — |
| [0x40da60](0x40da60.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x40da70](0x40da70.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_basename\` | 将调用转发给外部函数 \_\_xpg\_basename。 | 外部符号 | 调用约定未知 |
| [0x40da80](0x40da80.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 将调用转发给外部函数 bsearch。 | 外部符号 | 调用约定未知 |
| [0x40da90](0x40da90.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x40daa0](0x40daa0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x40dab0](0x40dab0.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromSubStr\` | 将调用转发给外部函数 es\_newStrFromSubStr。 | 外部符号 | — |
| [0x40dac0](0x40dac0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x40dad0](0x40dad0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int64\` | 将调用转发给外部函数 fjson\_object\_get\_int64。 | 外部符号 | — |
| [0x40dae0](0x40dae0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 将调用转发给外部函数 \_\_pthread\_unwind\_next。 | 外部符号 | 调用约定未知 |
| [0x40daf0](0x40daf0.c) | \`&lt;EXTERNAL&gt;::deflateInit\_\` | 将调用转发给外部函数 deflateInit\_。 | 外部符号 | — |
| [0x40db00](0x40db00.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x40db10](0x40db10.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x40db20](0x40db20.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x40db30](0x40db30.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x40db40](0x40db40.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x40db50](0x40db50.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x40db60](0x40db60.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromNumber\` | 将调用转发给外部函数 es\_newStrFromNumber。 | 外部符号 | — |
| [0x40db70](0x40db70.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_length\` | 将调用转发给外部函数 fjson\_object\_object\_length。 | 外部符号 | — |
| [0x40db80](0x40db80.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x40db90](0x40db90.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x40dba0](0x40dba0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x40dbb0](0x40dbb0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x40dbc0](0x40dbc0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40dbd0](0x40dbd0.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 将调用转发给外部函数 pthread\_setcancelstate。 | 外部符号 | 调用约定未知 |
| [0x40dbe0](0x40dbe0.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 将调用转发给外部函数 pthread\_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40dbf0](0x40dbf0.c) | \`&lt;EXTERNAL&gt;::setgid\` | 将调用转发给外部函数 setgid。 | 外部符号 | 调用约定未知 |
| [0x40dc00](0x40dc00.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\_ext\` | 将调用转发给外部函数 fjson\_object\_to\_json\_string\_ext。 | 外部符号 | — |
| [0x40dc10](0x40dc10.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x40dc20](0x40dc20.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\` | 将调用转发给外部函数 fjson\_object\_object\_get。 | 外部符号 | — |
| [0x40dc30](0x40dc30.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedpolicy\` | 将调用转发给外部函数 pthread\_attr\_setschedpolicy。 | 外部符号 | 调用约定未知 |
| [0x40dc40](0x40dc40.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x40dc50](0x40dc50.c) | \`&lt;EXTERNAL&gt;::malloc\_trim\` | 将调用转发给外部函数 malloc\_trim。 | 外部符号 | — |
| [0x40dc60](0x40dc60.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x40dc70](0x40dc70.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_tryrdlock\` | 将调用转发给外部函数 pthread\_rwlock\_tryrdlock。 | 外部符号 | 调用约定未知 |
| [0x40dc80](0x40dc80.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x40dc90](0x40dc90.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x40dca0](0x40dca0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x40dcb0](0x40dcb0.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 将调用转发给外部函数 setrlimit64。 | 外部符号 | 调用约定未知 |
| [0x40dcc0](0x40dcc0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x40dcd0](0x40dcd0.c) | \`&lt;EXTERNAL&gt;::pthread\_getschedparam\` | 将调用转发给外部函数 pthread\_getschedparam。 | 外部符号 | 调用约定未知 |
| [0x40dce0](0x40dce0.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 将调用转发给外部函数 getgrnam\_r。 | 外部符号 | 调用约定未知 |
| [0x40dcf0](0x40dcf0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x40dd00](0x40dd00.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_is\_type\` | 将调用转发给外部函数 fjson\_object\_is\_type。 | 外部符号 | — |
| [0x40dd10](0x40dd10.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x40dd20](0x40dd20.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int\` | 将调用转发给外部函数 fjson\_object\_get\_int。 | 外部符号 | — |
| [0x40dd30](0x40dd30.c) | \`&lt;EXTERNAL&gt;::es\_addChar\` | 将调用转发给外部函数 es\_addChar。 | 外部符号 | — |
| [0x40dd40](0x40dd40.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x40dd50](0x40dd50.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromBuf\` | 将调用转发给外部函数 es\_newStrFromBuf。 | 外部符号 | — |
| [0x40dd60](0x40dd60.c) | \`&lt;EXTERNAL&gt;::es\_str2num\` | 将调用转发给外部函数 es\_str2num。 | 外部符号 | — |
| [0x40dd70](0x40dd70.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x40dd80](0x40dd80.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x40dd90](0x40dd90.c) | \`&lt;EXTERNAL&gt;::stdlog\_open\` | 将调用转发给外部函数 stdlog\_open。 | 外部符号 | — |
| [0x40dda0](0x40dda0.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x40ddb0](0x40ddb0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x40ddc0](0x40ddc0.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 将调用转发给外部函数 deflateEnd。 | 外部符号 | — |
| [0x40ddd0](0x40ddd0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x40dde0](0x40dde0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x40ddf0](0x40ddf0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x40de00](0x40de00.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x40de10](0x40de10.c) | \`&lt;EXTERNAL&gt;::uuid\_generate\` | 将调用转发给外部函数 uuid\_generate。 | 外部符号 | — |
| [0x40de20](0x40de20.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_boolean\` | 将调用转发给外部函数 fjson\_object\_new\_boolean。 | 外部符号 | — |
| [0x40de30](0x40de30.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x40de40](0x40de40.c) | \`&lt;EXTERNAL&gt;::es\_strcasebufcmp\` | 将调用转发给外部函数 es\_strcasebufcmp。 | 外部符号 | — |
| [0x40de50](0x40de50.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_value\` | 将调用转发给外部函数 fjson\_object\_iter\_peek\_value。 | 外部符号 | — |
| [0x40de60](0x40de60.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_init\` | 将调用转发给外部函数 pthread\_rwlockattr\_init。 | 外部符号 | 调用约定未知 |
| [0x40de70](0x40de70.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_double\` | 将调用转发给外部函数 fjson\_object\_get\_double。 | 外部符号 | — |
| [0x40de80](0x40de80.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 将调用转发给外部函数 pthread\_kill。 | 外部符号 | 调用约定未知 |
| [0x40de90](0x40de90.c) | \`&lt;EXTERNAL&gt;::strndup\` | 将调用转发给外部函数 strndup。 | 外部符号 | 调用约定未知 |
| [0x40dea0](0x40dea0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x40deb0](0x40deb0.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x40dec0](0x40dec0.c) | \`&lt;EXTERNAL&gt;::endutent\` | 将调用转发给外部函数 endutent。 | 外部符号 | — |
| [0x40ded0](0x40ded0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_string\` | 将调用转发给外部函数 fjson\_object\_get\_string。 | 外部符号 | — |
| [0x40dee0](0x40dee0.c) | \`&lt;EXTERNAL&gt;::globfree64\` | 将调用转发给外部函数 globfree64。 | 外部符号 | 调用约定未知 |
| [0x40def0](0x40def0.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x40df00](0x40df00.c) | \`&lt;EXTERNAL&gt;::dirname\` | 将调用转发给外部函数 dirname。 | 外部符号 | 调用约定未知 |
| [0x40df10](0x40df10.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x40df20](0x40df20.c) | \`&lt;EXTERNAL&gt;::setgroups\` | 将调用转发给外部函数 setgroups。 | 外部符号 | 调用约定未知 |
| [0x40df30](0x40df30.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x40df40](0x40df40.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_del\` | 将调用转发给外部函数 fjson\_object\_object\_del。 | 外部符号 | — |
| [0x40df50](0x40df50.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x40df60](0x40df60.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_equal\` | 将调用转发给外部函数 fjson\_object\_iter\_equal。 | 外部符号 | — |
| [0x40df70](0x40df70.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_parse\_ex\` | 将调用转发给外部函数 fjson\_tokener\_parse\_ex。 | 外部符号 | — |
| [0x40df80](0x40df80.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_add\` | 将调用转发给外部函数 fjson\_object\_array\_add。 | 外部符号 | — |
| [0x40df90](0x40df90.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_error\_desc\` | 将调用转发给外部函数 fjson\_tokener\_error\_desc。 | 外部符号 | — |
| [0x40dfa0](0x40dfa0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x40dfb0](0x40dfb0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x40dfc0](0x40dfc0.c) | \`&lt;EXTERNAL&gt;::chroot\` | 将调用转发给外部函数 chroot。 | 外部符号 | 调用约定未知 |
| [0x40dfd0](0x40dfd0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x40dfe0](0x40dfe0.c) | \`&lt;EXTERNAL&gt;::compress2\` | 将调用转发给外部函数 compress2。 | 外部符号 | — |
| [0x40dff0](0x40dff0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 将调用转发给外部函数 fjson\_object\_new\_object。 | 外部符号 | — |
| [0x40e000](0x40e000.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x40e010](0x40e010.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 将调用转发给外部函数 unsetenv。 | 外部符号 | 调用约定未知 |
| [0x40e020](0x40e020.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x40e030](0x40e030.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x40e040](0x40e040.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_free\` | 将调用转发给外部函数 fjson\_tokener\_free。 | 外部符号 | — |
| [0x40e050](0x40e050.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x40e060](0x40e060.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x40e070](0x40e070.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x40e080](0x40e080.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x40e090](0x40e090.c) | \`&lt;EXTERNAL&gt;::es\_unescapeStr\` | 将调用转发给外部函数 es\_unescapeStr。 | 外部符号 | — |
| [0x40e0a0](0x40e0a0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x40e0b0](0x40e0b0.c) | \`&lt;EXTERNAL&gt;::es\_strncasecmp\` | 将调用转发给外部函数 es\_strncasecmp。 | 外部符号 | — |
| [0x40e0c0](0x40e0c0.c) | \`&lt;EXTERNAL&gt;::setsid\` | 将调用转发给外部函数 setsid。 | 外部符号 | 调用约定未知 |
| [0x40e0d0](0x40e0d0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x40e0e0](0x40e0e0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 将调用转发给外部函数 pthread\_rwlock\_init。 | 外部符号 | 调用约定未知 |
| [0x40e0f0](0x40e0f0.c) | \`&lt;EXTERNAL&gt;::srandom\` | 将调用转发给外部函数 srandom。 | 外部符号 | 调用约定未知 |
| [0x40e100](0x40e100.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x40e110](0x40e110.c) | \`&lt;EXTERNAL&gt;::regexec\` | 将调用转发给外部函数 regexec。 | 外部符号 | 调用约定未知 |
| [0x40e120](0x40e120.c) | \`&lt;EXTERNAL&gt;::glob64\` | 将调用转发给外部函数 glob64。 | 外部符号 | 调用约定未知 |
| [0x40e130](0x40e130.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x40e140](0x40e140.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x40e150](0x40e150.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_next\` | 将调用转发给外部函数 fjson\_object\_iter\_next。 | 外部符号 | — |
| [0x40e160](0x40e160.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x40e170](0x40e170.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x40e180](0x40e180.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x40e190](0x40e190.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x40e1a0](0x40e1a0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x40e1b0](0x40e1b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x40e1c0](0x40e1c0.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x40e1d0](0x40e1d0.c) | \`&lt;EXTERNAL&gt;::execlp\` | 将调用转发给外部函数 execlp。 | 外部符号 | 调用约定未知 |
| [0x40e1e0](0x40e1e0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x40e1f0](0x40e1f0.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x40e200](0x40e200.c) | \`&lt;EXTERNAL&gt;::alarm\` | 将调用转发给外部函数 alarm。 | 外部符号 | 调用约定未知 |
| [0x40e210](0x40e210.c) | \`&lt;EXTERNAL&gt;::chown\` | 将调用转发给外部函数 chown。 | 外部符号 | 调用约定未知 |
| [0x40e220](0x40e220.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x40e230](0x40e230.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x40e240](0x40e240.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x40e250](0x40e250.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedparam\` | 将调用转发给外部函数 pthread\_attr\_setschedparam。 | 外部符号 | 调用约定未知 |
| [0x40e260](0x40e260.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x40e270](0x40e270.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x40e280](0x40e280.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x40e290](0x40e290.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 将调用转发给外部函数 getdtablesize。 | 外部符号 | 调用约定未知 |
| [0x40e2a0](0x40e2a0.c) | \`&lt;EXTERNAL&gt;::fchown\` | 将调用转发给外部函数 fchown。 | 外部符号 | 调用约定未知 |
| [0x40e2b0](0x40e2b0.c) | \`&lt;EXTERNAL&gt;::stdlog\_init\` | 将调用转发给外部函数 stdlog\_init。 | 外部符号 | — |
| [0x40e2c0](0x40e2c0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x40e2d0](0x40e2d0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x40e2e0](0x40e2e0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x40e2f0](0x40e2f0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x40e300](0x40e300.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x40e310](0x40e310.c) | \`&lt;EXTERNAL&gt;::es\_strCaseContains\` | 将调用转发给外部函数 es\_strCaseContains。 | 外部符号 | — |
| [0x40e320](0x40e320.c) | \`&lt;EXTERNAL&gt;::es\_tolower\` | 将调用转发给外部函数 es\_tolower。 | 外部符号 | — |
| [0x40e330](0x40e330.c) | \`FUN\_0040e330\` | 功能未能确认；可见对 dbgprintf、pipe 的调用。 | 未确认 | 子程序不返回 |
| [0x40e6b0](0x40e6b0.c) | \`FUN\_0040e6b0\` | 功能未能确认；可见对 asprintf、dbgprintf 的调用。 | 未确认 | — |
| [0x40e7c8](0x40e7c8.c) | \`main\` | 功能未能确认；可见对 getenv、strcmp 的调用。 | 未确认 | — |
| [0x40eb00](0x40eb00.c) | \`\_start\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x40eb48](0x40eb48.c) | \`FUN\_0040eb48\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x40eb60](0x40eb60.c) | \`FUN\_0040eb60\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40eb90](0x40eb90.c) | \`FUN\_0040eb90\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40ebc8](0x40ebc8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0040eb60。 | 未确认 | — |
| [0x40ebf8](0x40ebf8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40ebfc](0x40ebfc.c) | \`FUN\_0040ebfc\` | 向文件流写入格式化内容 并返回调用结果。 | 已注释 | — |
| [0x40ec20](0x40ec20.c) | \`rsrtSetErrLogger\` | 功能未能确认。 | 未确认 | — |
| [0x40ec30](0x40ec30.c) | \`rsrtInit\` | 功能未能确认；可见对 seedRandomNumber、stdlog\_init 的调用。 | 未确认 | — |
| [0x40eee0](0x40eee0.c) | \`rsrtExit\` | 功能未能确认；可见对 confClassExit、glblClassExit 的调用。 | 未确认 | — |
| [0x40ef48](0x40ef48.c) | \`rsrtIsInit\` | 返回全局数据 DAT\_0048a990。 | 已注释 | — |
| [0x40ef54](0x40ef54.c) | \`FUN\_0040ef54\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40efd4](0x40efd4.c) | \`FUN\_0040efd4\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x40eff8](0x40eff8.c) | \`FUN\_0040eff8\` | 功能未能确认；函数体调用了 FUN\_0040efd4。 | 未确认 | — |
| [0x40f034](0x40f034.c) | \`FUN\_0040f034\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x40f07c](0x40f07c.c) | \`FUN\_0040f07c\` | 功能未能确认；可见对 pthread\_setcancelstate、getnameinfo 的调用。 | 未确认 | — |
| [0x40f4e8](0x40f4e8.c) | \`dnscacheInit\` | 功能未能确认；可见对 create\_hashtable、dbgprintf 的调用。 | 未确认 | — |
| [0x40f638](0x40f638.c) | \`dnscacheDeinit\` | 功能未能确认；可见对 hashtable\_destroy、pthread\_rwlock\_destroy 的调用。 | 未确认 | — |
| [0x40f6e8](0x40f6e8.c) | \`dnscacheLookup\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、hashtable\_search 的调用。 | 未确认 | — |
| [0x40fc20](0x40fc20.c) | \`glblQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 9。 | 未确认 | — |
| [0x40fee8](0x40fee8.c) | \`FUN\_0040fee8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40ff1c](0x40ff1c.c) | \`FUN\_0040ff1c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40ff50](0x40ff50.c) | \`FUN\_0040ff50\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40ff84](0x40ff84.c) | \`FUN\_0040ff84\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40ffc4](0x40ffc4.c) | \`FUN\_0040ffc4\` | 功能未能确认；可见将 0 写入 DAT\_0048a9e8 的操作。 | 未确认 | — |
| [0x410068](0x410068.c) | \`FUN\_00410068\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x4100a0](0x4100a0.c) | \`FUN\_004100a0\` | 功能未能确认；可见对 dbgprintf、strcmp 的调用。 | 未确认 | — |
| [0x4101e4](0x4101e4.c) | \`FUN\_004101e4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x41030c](0x41030c.c) | \`FUN\_0041030c\` | 功能未能确认；可见对 dbgSetDebugLevel、dbgprintf 的调用。 | 未确认 | — |
| [0x410350](0x410350.c) | \`FUN\_00410350\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x410380](0x410380.c) | \`FUN\_00410380\` | 功能未能确认；可见将 0x7fffffff 写入 DAT\_00484ac0 的操作。 | 未确认 | — |
| [0x410400](0x410400.c) | \`FUN\_00410400\` | 功能未能确认；函数体调用了 FUN\_00410380。 | 未确认 | — |
| [0x410454](0x410454.c) | \`FUN\_00410454\` | 功能未能确认；可见对 strlen、dbgprintf 的调用。 | 未确认 | — |
| [0x4104fc](0x4104fc.c) | \`FUN\_004104fc\` | 功能未能确认；函数体调用了 FUN\_00410454。 | 未确认 | — |
| [0x41053c](0x41053c.c) | \`FUN\_0041053c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x410618](0x410618.c) | \`FUN\_00410618\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x410654](0x410654.c) | \`GetGnuTLSLoglevel\` | 返回全局数据 DAT\_0048aac8。 | 已注释 | — |
| [0x410660](0x410660.c) | \`glblGetWorkDirRaw\` | 返回全局数据 DAT\_0048aa60。 | 已注释 | — |
| [0x41066c](0x41066c.c) | \`glblPrepCnf\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4106a4](0x4106a4.c) | \`glblFindTimezoneInfo\` | 将调用转交给 bsearch。 | 已注释 | — |
| [0x4106c8](0x4106c8.c) | \`glblProcessTimezone\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x41098c](0x41098c.c) | \`glblProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x410af8](0x410af8.c) | \`glblProcessMainQCnf\` | 功能未能确认；可见将 param\_1 写入 DAT\_0048a9f0 的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x410b2c](0x410b2c.c) | \`glblDestructMainqCnfObj\` | 功能未能确认；可见对 nvlstChkUnused、cnfobjDestruct 的调用。 | 未确认 | — |
| [0x410b6c](0x410b6c.c) | \`glblDoneLoadCnf\` | 功能未能确认；可见对 qsort、dbgprintf 的调用。 | 未确认 | — |
| [0x411360](0x411360.c) | \`glblClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41174c](0x41174c.c) | \`glblClassExit\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x411860](0x411860.c) | \`confQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 6。 | 未确认 | — |
| [0x4118c0](0x4118c0.c) | \`FUN\_004118c0\` | 功能未能确认；可见对 getSubString、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x411acc](0x411acc.c) | \`FUN\_00411acc\` | 功能未能确认；可见对 \_\_errno\_location、getSubString 的调用。 | 未确认 | — |
| [0x411b84](0x411b84.c) | \`cflineParseTemplateName\` | 功能未能确认；可见对 skipWhiteSpace、strdup 的调用。 | 未确认 | — |
| [0x411d20](0x411d20.c) | \`cflineParseFileName\` | 功能未能确认；可见对 cflineParseTemplateName 的调用。 | 未确认 | — |
| [0x411d8c](0x411d8c.c) | \`DecodePRIFilter\` | 功能未能确认；可见对 dbgprintf、strchr 的调用。 | 未确认 | — |
| [0x412180](0x412180.c) | \`cflineDoAction\` | 功能未能确认；可见对 dbgprintf、addAction 的调用。 | 未确认 | — |
| [0x4122e4](0x4122e4.c) | \`confClassExit\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4123bc](0x4123bc.c) | \`confClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41250c](0x41250c.c) | \`janitorAddEtry\` | 功能未能确认；可见对 strdup、dbgprintf 的调用。 | 未确认 | — |
| [0x4125bc](0x4125bc.c) | \`janitorDelEtry\` | 功能未能确认；可见对 dbgprintf、strcmp 的调用。 | 未确认 | — |
| [0x412698](0x412698.c) | \`janitorRun\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x412724](0x412724.c) | \`rsconfQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x41276c](0x41276c.c) | \`FUN\_0041276c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4127a8](0x4127a8.c) | \`FUN\_004127a8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4127ec](0x4127ec.c) | \`FUN\_004127ec\` | 功能未能确认；可见对 strcasecmp、dbgprintf 的调用。 | 未确认 | — |
| [0x412960](0x412960.c) | \`FUN\_00412960\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x412a3c](0x412a3c.c) | \`rsconfDebugPrint\` | 功能未能确认；可见对 dbgprintf、tplPrintList 的调用。 | 未确认 | — |
| [0x412bf8](0x412bf8.c) | \`FUN\_00412bf8\` | 功能未能确认；可见对 setgroups、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x412d48](0x412d48.c) | \`FUN\_00412d48\` | 功能未能确认；可见对 getpwuid、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x412f24](0x412f24.c) | \`rsconfDestruct\` | 功能未能确认；可见对 dbgprintf、tplDeleteAll 的调用。 | 未确认 | — |
| [0x413000](0x413000.c) | \`FUN\_00413000\` | 功能未能确认；可见对 dbgprintf、umask 的调用。 | 未确认 | — |
| [0x413518](0x413518.c) | \`FUN\_00413518\` | 功能未能确认；可见对 readyModForCnf、addModToCnfList 的调用。 | 未确认 | — |
| [0x413570](0x413570.c) | \`rsconfConstruct\` | 功能未能确认；可见对 calloc、lookupInitCnf 的调用。 | 未确认 | — |
| [0x414660](0x414660.c) | \`FUN\_00414660\` | 功能未能确认；可见将 0x100000000 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x414738](0x414738.c) | \`rsconfNeedDropPriv\` | 返回表达式 \*(long \*)(param\_1 + 0x30) != 0 的值。 | 已注释 | — |
| [0x414748](0x414748.c) | \`parser\_warnmsg\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x414834](0x414834.c) | \`parser\_errmsg\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x41493c](0x41493c.c) | \`yyerror\` | 功能未能确认；可见对 parser\_errmsg 的调用。 | 未确认 | — |
| [0x41496c](0x41496c.c) | \`cnfDoObj\` | 功能未能确认；可见对 dbgprintf、cnfobjPrint 的调用。 | 未确认 | — |
| [0x414cf0](0x414cf0.c) | \`cnfDoScript\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x414d40](0x414d40.c) | \`cnfDoCfsysline\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x414d90](0x414d90.c) | \`cnfDoBSDTag\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x414df0](0x414df0.c) | \`cnfDoBSDHost\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x414e50](0x414e50.c) | \`rsconfClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x415018](0x415018.c) | \`rsconfClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41513c](0x41513c.c) | \`parserQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x4151f4](0x4151f4.c) | \`parserConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x41523c](0x41523c.c) | \`parserDestruct\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4152b8](0x4152b8.c) | \`FUN\_004152b8\` | 功能未能确认；可见调用方 parserClassExit。 | 未确认 | — |
| [0x4152f0](0x4152f0.c) | \`FUN\_004152f0\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x415338](0x415338.c) | \`FUN\_00415338\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x415398](0x415398.c) | \`FUN\_00415398\` | 功能未能确认；可见对 dbgprintf、memcpy 的调用。 | 未确认 | — |
| [0x415818](0x415818.c) | \`FUN\_00415818\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x415898](0x415898.c) | \`FUN\_00415898\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4158f0](0x4158f0.c) | \`FUN\_004158f0\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x41595c](0x41595c.c) | \`FUN\_0041595c\` | 功能未能确认；可见对 uncompress、dbgprintf 的调用。 | 未确认 | — |
| [0x415d00](0x415d00.c) | \`printParserList\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x415d40](0x415d40.c) | \`parserConstructViaModAndName\` | 功能未能确认；可见对 parserConstruct 的调用。 | 未确认 | — |
| [0x415e18](0x415e18.c) | \`parserClassExit\` | 功能未能确认；可见对 parserDestruct 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x415ef4](0x415ef4.c) | \`parserClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x417040](0x417040.c) | \`strgenQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x4170c8](0x4170c8.c) | \`strgenConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x417110](0x417110.c) | \`FUN\_00417110\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x417148](0x417148.c) | \`strgenDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4171a0](0x4171a0.c) | \`FUN\_004171a0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x417200](0x417200.c) | \`FUN\_00417200\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x41725c](0x41725c.c) | \`FUN\_0041725c\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x4172a4](0x4172a4.c) | \`FUN\_004172a4\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4172fc](0x4172fc.c) | \`strgenClassExit\` | 功能未能确认；可见对 strgenDestruct 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4173b0](0x4173b0.c) | \`strgenClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4174b8](0x4174b8.c) | \`FUN\_004174b8\` | 功能未能确认；可见调用方 msgGetJSONMESG。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4174ec](0x4174ec.c) | \`FUN\_004174ec\` | 功能未能确认；可见返回表达式 param\_1 + iVar1。 | 未确认 | — |
| [0x417554](0x417554.c) | \`FUN\_00417554\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x417718](0x417718.c) | \`FUN\_00417718\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x417818](0x417818.c) | \`msgConstruct\` | 功能未能确认；函数体调用了 FUN\_00417718。 | 未确认 | — |
| [0x417878](0x417878.c) | \`FUN\_00417878\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf8 处的操作。 | 未确认 | — |
| [0x4178d4](0x4178d4.c) | \`FUN\_004178d4\` | 功能未能确认；可见对 fjson\_object\_get\_type、fjson\_object\_get\_boolean 的调用。 | 未确认 | — |
| [0x417a4c](0x417a4c.c) | \`FUN\_00417a4c\` | 功能未能确认；可见对 fjson\_object\_iter\_begin、fjson\_object\_iter\_end 的调用。 | 未确认 | — |
| [0x417aec](0x417aec.c) | \`FUN\_00417aec\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、memcpy 的调用。 | 未确认 | — |
| [0x417bcc](0x417bcc.c) | \`FUN\_00417bcc\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x417d0c](0x417d0c.c) | \`FUN\_00417d0c\` | 功能未能确认；可见对 fjson\_object\_new\_object、fjson\_object\_object\_add 的调用。 | 未确认 | — |
| [0x417e28](0x417e28.c) | \`FUN\_00417e28\` | 功能未能确认；检查条件 \*param\_4 != 0。 | 未确认 | — |
| [0x417ea8](0x417ea8.c) | \`FUN\_00417ea8\` | 功能未能确认；可见对 timeConvertToUTC、getWeekdayNbr 的调用。 | 未确认 | — |
| [0x4180fc](0x4180fc.c) | \`FUN\_004180fc\` | 功能未能确认；可见对 es\_newStr、es\_newStrFromBuf 的调用。 | 未确认 | — |
| [0x4183ac](0x4183ac.c) | \`FUN\_004183ac\` | 功能未能确认；可见对 strlen、es\_str2cstr 的调用。 | 未确认 | — |
| [0x418460](0x418460.c) | \`FUN\_00418460\` | 功能未能确认；可见对 strlen、es\_newStr 的调用。 | 未确认 | — |
| [0x418570](0x418570.c) | \`FUN\_00418570\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | — |
| [0x4185b8](0x4185b8.c) | \`FUN\_004185b8\` | 功能未能确认；可见对 dbgprintf、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x418754](0x418754.c) | \`msgDestruct\` | 功能未能确认；可见对 rsCStrDestruct、fjson\_object\_put 的调用。 | 未确认 | — |
| [0x41895c](0x41895c.c) | \`propNameToID\` | 功能未能确认；可见对 strcasecmp、strncmp 的调用。 | 未确认 | — |
| [0x418fa4](0x418fa4.c) | \`propIDToName\` | 功能未能确认；检查条件 param\_1 == 0x19。 | 未确认 | — |
| [0x4193a8](0x4193a8.c) | \`msgConstructWithTime\` | 功能未能确认；函数体调用了 FUN\_00417718。 | 未确认 | — |
| [0x419410](0x419410.c) | \`msgConstructForDeserializer\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x419414](0x419414.c) | \`MsgAddRef\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x419454](0x419454.c) | \`setProtocolVersion\` | 设置 ProtocolVersion。 | 已注释 | — |
| [0x419494](0x419494.c) | \`msgSetPRI\` | 功能未能确认。 | 未确认 | — |
| [0x4194b8](0x4194b8.c) | \`getRawMsg\` | 功能未能确认。 | 未确认 | — |
| [0x4194e8](0x4194e8.c) | \`getRawMsgAfterPRI\` | 功能未能确认。 | 未确认 | — |
| [0x41956c](0x41956c.c) | \`setMSGLen\` | 设置 MSGLen。 | 已注释 | — |
| [0x419574](0x419574.c) | \`getMSGLen\` | 读取 MSGLen。 | 已注释 | — |
| [0x419588](0x419588.c) | \`getMSG\` | 读取 MSG。 | 已注释 | — |
| [0x4195b0](0x4195b0.c) | \`getPRI\` | 读取 PRI。 | 已注释 | — |
| [0x4195fc](0x4195fc.c) | \`getTimeReported\` | 读取 TimeReported。 | 已注释 | — |
| [0x4198d4](0x4198d4.c) | \`MsgSetFlowControlType\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x4198e0](0x4198e0.c) | \`MsgSetAfterPRIOffs\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x52 处的操作。 | 未确认 | — |
| [0x4198ec](0x4198ec.c) | \`MsgSetAPPNAME\` | 功能未能确认；可见对 cstrConstruct、rsCStrSetSzStr 的调用。 | 未确认 | — |
| [0x419934](0x419934.c) | \`MsgSetPROCID\` | 功能未能确认；可见对 cstrConstruct、rsCStrSetSzStr 的调用。 | 未确认 | — |
| [0x419994](0x419994.c) | \`getPROCID\` | 读取 PROCID。 | 已注释 | — |
| [0x419aa8](0x419aa8.c) | \`MsgSetMSGID\` | 功能未能确认；可见对 cstrConstruct、rsCStrSetSzStr 的调用。 | 未确认 | — |
| [0x419af0](0x419af0.c) | \`MsgSetParseSuccess\` | 将 param\_2 写入 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x419af8](0x419af8.c) | \`MsgSetRuleset\` | 将 param\_2 写入 param\_1 偏移 0x100 处的字段。 | 已注释 | — |
| [0x419b00](0x419b00.c) | \`MsgSetTAG\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x419b98](0x419b98.c) | \`MsgSetStructuredData\` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 未确认 | — |
| [0x419be8](0x419be8.c) | \`MsgGetStructuredData\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x419c4c](0x419c4c.c) | \`getProgramName\` | 读取 ProgramName。 | 已注释 | — |
| [0x419cc8](0x419cc8.c) | \`FUN\_00419cc8\` | 功能未能确认；可见对 getProgramName、MsgSetAPPNAME 的调用。 | 未确认 | — |
| [0x419d14](0x419d14.c) | \`getAPPNAME\` | 读取 APPNAME。 | 已注释 | — |
| [0x419d8c](0x419d8c.c) | \`FUN\_00419d8c\` | 功能未能确认；可见对 getPROCID、strcmp 的调用。 | 未确认 | — |
| [0x419e88](0x419e88.c) | \`getTAG\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x419f00](0x419f00.c) | \`MsgSetInputName\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe8 处的操作。 | 未确认 | — |
| [0x419f54](0x419f54.c) | \`MsgSetDfltTZ\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x419f80](0x419f80.c) | \`msgSetFromSockinfo\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x419fc8](0x419fc8.c) | \`MsgDup\` | 功能未能确认；可见对 msgConstructWithTime、msgSetFromSockinfo 的调用。 | 未确认 | — |
| [0x41a28c](0x41a28c.c) | \`MsgSetRcvFrom\` | 功能未能确认；函数体调用了 FUN\_00417878。 | 未确认 | — |
| [0x41a2c4](0x41a2c4.c) | \`MsgSetRcvFromStr\` | 功能未能确认；可见对 MsgSetRcvFrom 的调用。 | 未确认 | — |
| [0x41a2fc](0x41a2fc.c) | \`FUN\_0041a2fc\` | 功能未能确认；可见对 MsgSetRcvFromStr 的调用。 | 未确认 | — |
| [0x41a408](0x41a408.c) | \`FUN\_0041a408\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x41a468](0x41a468.c) | \`getHOSTNAMELen\` | 读取 HOSTNAMELen。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x41a4c4](0x41a4c4.c) | \`getHOSTNAME\` | 读取 HOSTNAME。 | 已注释 | — |
| [0x41a530](0x41a530.c) | \`getRcvFrom\` | 读取 RcvFrom。 | 已注释 | — |
| [0x41a590](0x41a590.c) | \`msgGetJSONMESG\` | 功能未能确认；可见对 fjson\_object\_new\_object、getMSG 的调用。 | 未确认 | — |
| [0x41a9c8](0x41a9c8.c) | \`FUN\_0041a9c8\` | 功能未能确认；可见对 getRcvFrom、fjson\_object\_get\_string 的调用。 | 未确认 | — |
| [0x41ad68](0x41ad68.c) | \`MsgSetRcvFromIP\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x41adc0](0x41adc0.c) | \`MsgSetRcvFromIPStr\` | 功能未能确认；可见对 MsgSetRcvFromIP 的调用。 | 未确认 | — |
| [0x41ae10](0x41ae10.c) | \`MsgSetHOSTNAME\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41aea4](0x41aea4.c) | \`MsgSetMSGoffs\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x41aec4](0x41aec4.c) | \`MsgReplaceMSG\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41af8c](0x41af8c.c) | \`MsgSetRawMsg\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41b054](0x41b054.c) | \`MsgDeserialize\` | 功能未能确认；可见对 objDeserializeProperty、rsCStrSzStrCmp 的调用。 | 未确认 | — |
| [0x41b888](0x41b888.c) | \`MsgSetRawMsgWOSize\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41b8bc](0x41b8bc.c) | \`getJSONPropVal\` | 读取 JSONPropVal。 | 已注释 | — |
| [0x41ba5c](0x41ba5c.c) | \`msgGetJSONPropJSONorString\` | 功能未能确认；可见对 strcmp、strdup 的调用。 | 未确认 | — |
| [0x41bbf4](0x41bbf4.c) | \`msgGetJSONPropJSON\` | 功能未能确认；可见对 strcmp、dbgprintf 的调用。 | 未确认 | — |
| [0x41bd54](0x41bd54.c) | \`MsgGetProp\` | 功能未能确认；可见对 getRawMsgAfterPRI、sysinfo 的调用。 | 未确认 | — |
| [0x41d528](0x41d528.c) | \`MsgGetSeverity\` | 功能未能确认。 | 未确认 | — |
| [0x41d538](0x41d538.c) | \`jsonFind\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x41d5e0](0x41d5e0.c) | \`msgAddJSON\` | 功能未能确认；可见对 fjson\_object\_new\_object、strlen 的调用。 | 未确认 | — |
| [0x41d800](0x41d800.c) | \`MsgSetPropsViaJSON\` | 功能未能确认；可见对 dbgprintf、strcmp 的调用。 | 未确认 | — |
| [0x41dc58](0x41dc58.c) | \`msgDelJSON\` | 功能未能确认；可见对 dbgprintf、fjson\_object\_put 的调用。 | 未确认 | — |
| [0x41de2c](0x41de2c.c) | \`msgAddMetadata\` | 功能未能确认；可见对 fjson\_object\_new\_object、fjson\_object\_new\_string 的调用。 | 未确认 | — |
| [0x41deb4](0x41deb4.c) | \`msgSetJSONFromVar\` | 功能未能确认；可见对 fjson\_object\_new\_int64、es\_str2cstr 的调用。 | 未确认 | — |
| [0x41df80](0x41df80.c) | \`MsgAddToStructuredData\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41e024](0x41e024.c) | \`msgPropDescrFill\` | 功能未能确认；可见对 propNameToID、strdup 的调用。 | 未确认 | — |
| [0x41e0c4](0x41e0c4.c) | \`msgPropDescrDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41e0ec](0x41e0ec.c) | \`msgClassInit\` | 功能未能确认；可见对 objGetObjInterface、pthread\_mutex\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41e250](0x41e250.c) | \`FUN\_0041e250\` | 功能未能确认；通过 param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x41e2e8](0x41e2e8.c) | \`FUN\_0041e2e8\` | 功能未能确认；通过 param\_1 + 2 处的函数指针间接调用。 | 未确认 | — |
| [0x41e340](0x41e340.c) | \`llInit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x41e358](0x41e358.c) | \`llDestroy\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x41e3a4](0x41e3a4.c) | \`llDestroyRootElt\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x41e3cc](0x41e3cc.c) | \`llGetNextElt\` | 功能未能确认。 | 未确认 | — |
| [0x41e400](0x41e400.c) | \`llGetKey\` | 功能未能确认。 | 未确认 | — |
| [0x41e410](0x41e410.c) | \`llAppend\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x41e480](0x41e480.c) | \`llFind\` | 功能未能确认；函数体调用了 FUN\_0041e250。 | 未确认 | — |
| [0x41e4b8](0x41e4b8.c) | \`llFindAndDelete\` | 功能未能确认；函数体调用了 FUN\_0041e250、FUN\_0041e2e8。 | 未确认 | — |
| [0x41e514](0x41e514.c) | \`llGetNumElts\` | 功能未能确认。 | 未确认 | — |
| [0x41e524](0x41e524.c) | \`llExecFunc\` | 功能未能确认；可见对 llGetNextElt 的调用。 | 未确认 | — |
| [0x41e5e4](0x41e5e4.c) | \`OMSRdestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41e64c](0x41e64c.c) | \`OMSRconstruct\` | 功能未能确认；可见对 calloc、OMSRdestruct 的调用。 | 未确认 | — |
| [0x41e6e8](0x41e6e8.c) | \`OMSRsetEntry\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41e748](0x41e748.c) | \`OMSRgetEntryCount\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41e750](0x41e750.c) | \`OMSRgetEntry\` | 功能未能确认。 | 未确认 | — |
| [0x41e774](0x41e774.c) | \`OMSRgetSupportedTplOpts\` | 功能未能确认。 | 未确认 | — |
| [0x41e784](0x41e784.c) | \`cstrConstruct\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x41e7c4](0x41e7c4.c) | \`FUN\_0041e7c4\` | 功能未能确认；可见对 vsnprintf、cstrConstruct 的调用。 | 未确认 | — |
| [0x41e8b8](0x41e8b8.c) | \`rsCStrConstructFromszStr\` | 功能未能确认；可见对 cstrConstruct、strlen 的调用。 | 未确认 | — |
| [0x41e94c](0x41e94c.c) | \`rsCStrConstructFromszStrf\` | 功能未能确认；函数体调用了 FUN\_0041e7c4。 | 未确认 | — |
| [0x41e9c0](0x41e9c0.c) | \`cstrConstructFromESStr\` | 功能未能确认；可见对 cstrConstruct、memcpy 的调用。 | 未确认 | — |
| [0x41ea48](0x41ea48.c) | \`rsCStrConstructFromCStr\` | 功能未能确认；可见对 cstrConstruct、memcpy 的调用。 | 未确认 | — |
| [0x41ead4](0x41ead4.c) | \`rsCStrDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41eb08](0x41eb08.c) | \`cstrAppendChar\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x41eb7c](0x41eb7c.c) | \`rsCStrAppendStrWithLen\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41ec18](0x41ec18.c) | \`rsCStrAppendStr\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41ec4c](0x41ec4c.c) | \`cstrAppendCStr\` | 将调用转交给 rsCStrAppendStrWithLen。 | 已注释 | — |
| [0x41ec58](0x41ec58.c) | \`rsCStrAppendStrf\` | 功能未能确认；可见对 cstrAppendCStr、rsCStrDestruct 的调用。 | 未确认 | — |
| [0x41ed14](0x41ed14.c) | \`rsCStrAppendInt\` | 功能未能确认；可见对 srUtilItoA、rsCStrAppendStr 的调用。 | 未确认 | — |
| [0x41ed54](0x41ed54.c) | \`rsCStrSetSzStr\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x41edf8](0x41edf8.c) | \`cstrGetSzStrNoNULL\` | 功能未能确认。 | 未确认 | — |
| [0x41ee1c](0x41ee1c.c) | \`cstrConvSzStrAndDestruct\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x41ee94](0x41ee94.c) | \`rsCStrTruncate\` | 功能未能确认。 | 未确认 | — |
| [0x41eeb8](0x41eeb8.c) | \`cstrTrimTrailingWhiteSpace\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x41ef40](0x41ef40.c) | \`rsCStrCStrCmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x41ef70](0x41ef70.c) | \`rsCStrSzStrStartsWithCStr\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x41efa4](0x41efa4.c) | \`rsCStrSzStrMatchRegex\` | 功能未能确认；可见对 calloc、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x41f07c](0x41f07c.c) | \`rsCStrRegexDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41f0e0](0x41f0e0.c) | \`rsCStrOffsetSzStrCmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x41f11c](0x41f11c.c) | \`rsCStrSzStrCmp\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x41f144](0x41f144.c) | \`rsCStrLocateInSzStr\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x41f1e8](0x41f1e8.c) | \`strExit\` | 功能未能确认。 | 未确认 | — |
| [0x41f224](0x41f224.c) | \`strInit\` | 将调用转交给 objGetObjInterface。 | 已注释 | — |
| [0x41f234](0x41f234.c) | \`FUN\_0041f234\` | 功能未能确认；检查条件 \*param\_2 &lt; 1。 | 未确认 | — |
| [0x41f288](0x41f288.c) | \`FUN\_0041f288\` | 功能未能确认；函数体调用了 FUN\_0041f234。 | 未确认 | — |
| [0x41fc94](0x41fc94.c) | \`FUN\_0041fc94\` | 功能未能确认；可见调用方 getOrdinal。 | 未确认 | — |
| [0x41fdb4](0x41fdb4.c) | \`datetimeQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 10。 | 未确认 | — |
| [0x41fe60](0x41fe60.c) | \`FUN\_0041fe60\` | 功能未能确认；可见对 localtime\_r、gmtime\_r 的调用。 | 未确认 | — |
| [0x41ff54](0x41ff54.c) | \`FUN\_0041ff54\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41ff90](0x41ff90.c) | \`FUN\_0041ff90\` | 功能未能确认；可见对 glblFindTimezoneInfo、dbgprintf 的调用。 | 未确认 | — |
| [0x42077c](0x42077c.c) | \`FUN\_0042077c\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x4207c0](0x4207c0.c) | \`FUN\_004207c0\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x420818](0x420818.c) | \`applyDfltTZ\` | 功能未能确认。 | 未确认 | — |
| [0x420850](0x420850.c) | \`getWeekdayNbr\` | 读取 WeekdayNbr。 | 已注释 | — |
| [0x4208b4](0x4208b4.c) | \`getOrdinal\` | 读取 Ordinal。 | 已注释 | — |
| [0x420960](0x420960.c) | \`getWeek\` | 读取 Week。 | 已注释 | — |
| [0x4209e4](0x4209e4.c) | \`timeConvertToUTC\` | 功能未能确认；函数体调用了 FUN\_0041fc94、FUN\_0041fe60。 | 未确认 | — |
| [0x420a24](0x420a24.c) | \`datetimeClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x420ae4](0x420ae4.c) | \`srUtilItoA\` | 功能未能确认。 | 未确认 | — |
| [0x420b88](0x420b88.c) | \`srUtilStrDup\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x420bd0](0x420bd0.c) | \`makeFileParentDirs\` | 功能未能确认；可见对 memcpy、access 的调用。 | 未确认 | — |
| [0x420ce0](0x420ce0.c) | \`execProg\` | 功能未能确认；可见对 dbgprintf、fork 的调用。 | 未确认 | 子程序不返回 |
| [0x420de0](0x420de0.c) | \`skipWhiteSpace\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x420e30](0x420e30.c) | \`genFileName\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x420f54](0x420f54.c) | \`getNumberDigits\` | 读取 NumberDigits。 | 已注释 | — |
| [0x420f7c](0x420f7c.c) | \`timeoutComp\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x421004](0x421004.c) | \`currentTimeMills\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x421038](0x421038.c) | \`timeoutVal\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x421094](0x421094.c) | \`mutexCancelCleanup\` | 释放互斥锁 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x421098](0x421098.c) | \`srSleep\` | 功能未能确认；可见对 select 的调用。 | 未确认 | — |
| [0x4210cc](0x4210cc.c) | \`rs\_strerror\_r\` | 功能未能确认；可见对 strerror\_r、strncpy 的调用。 | 未确认 | — |
| [0x421114](0x421114.c) | \`decodeSyslogName\` | 功能未能确认；可见对 dbgprintf、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x421234](0x421234.c) | \`getSubString\` | 读取 SubString。 | 已注释 | — |
| [0x42132c](0x42132c.c) | \`getFileSize\` | 读取 FileSize。 | 已注释 | — |
| [0x42139c](0x42139c.c) | \`containsGlobWildcard\` | 功能未能确认。 | 未确认 | — |
| [0x4213f4](0x4213f4.c) | \`seedRandomNumber\` | 功能未能确认；可见对 timeoutComp、srandom 的调用。 | 未确认 | — |
| [0x421420](0x421420.c) | \`randomNumber\` | 调用 random 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x421424](0x421424.c) | \`errmsgQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x421458](0x421458.c) | \`FUN\_00421458\` | 功能未能确认；可见对 dbgprintf、snprintf 的调用。 | 未确认 | — |
| [0x421734](0x421734.c) | \`resetErrMsgsFlag\` | 重置 ErrMsgsFlag。 | 已注释 | — |
| [0x421740](0x421740.c) | \`hadErrMsgs\` | 返回全局数据 DAT\_0048ac58。 | 已注释 | — |
| [0x42174c](0x42174c.c) | \`errmsgClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4217dc](0x4217dc.c) | \`errmsgClassExit\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_00486ae8 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4217f0](0x4217f0.c) | \`FUN\_004217f0\` | 功能未能确认；可见对 calloc、pthread\_self 的调用。 | 未确认 | — |
| [0x421878](0x421878.c) | \`FUN\_00421878\` | 功能未能确认；可见对 pthread\_self 的调用。 | 未确认 | — |
| [0x4218f4](0x4218f4.c) | \`FUN\_004218f4\` | 功能未能确认；可见对 pthread\_getspecific、calloc 的调用。 | 未确认 | — |
| [0x42198c](0x42198c.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x421990](0x421990.c) | \`FUN\_00421990\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x4219e4](0x4219e4.c) | \`FUN\_004219e4\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x421a40](0x421a40.c) | \`FUN\_00421a40\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x421aa0](0x421aa0.c) | \`FUN\_00421aa0\` | 功能未能确认；可见对 pthread\_self、clock\_gettime 的调用。 | 未确认 | — |
| [0x421c64](0x421c64.c) | \`FUN\_00421c64\` | 功能未能确认；可见对 \_\_sigsetjmp、\_\_pthread\_unwind\_next 的调用。 | 未确认 | — |
| [0x421d14](0x421d14.c) | \`dbgSetThrdName\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x421d70](0x421d70.c) | \`dbgoprint\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x421e70](0x421e70.c) | \`dbgprintf\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x421f70](0x421f70.c) | \`dbgOutputTID\` | 功能未能确认；可见对 syscall、dbgprintf 的调用。 | 未确认 | — |
| [0x421ff8](0x421ff8.c) | \`FUN\_00421ff8\` | 功能未能确认；可见对 snprintf、dbgprintf 的调用。 | 未确认 | — |
| [0x42210c](0x42210c.c) | \`FUN\_0042210c\` | 功能未能确认；可见对 pthread\_self、dbgprintf 的调用。 | 未确认 | — |
| [0x422218](0x422218.c) | \`dbgMutexLock\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4222a8](0x4222a8.c) | \`dbgMutexTryLock\` | 功能未能确认；可见对 pthread\_mutex\_trylock、dbgprintf 的调用。 | 未确认 | — |
| [0x42233c](0x42233c.c) | \`FUN\_0042233c\` | 功能未能确认；可见对 pthread\_self、dbgprintf 的调用。 | 未确认 | — |
| [0x42246c](0x42246c.c) | \`dbgMutexUnlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x4224bc](0x4224bc.c) | \`dbgCondWait\` | 功能未能确认；可见对 dbgprintf、pthread\_cond\_wait 的调用。 | 未确认 | — |
| [0x422554](0x422554.c) | \`dbgCondTimedWait\` | 功能未能确认；可见对 dbgprintf、pthread\_cond\_timedwait 的调用。 | 未确认 | — |
| [0x422610](0x422610.c) | \`dbgFree\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x422674](0x422674.c) | \`FUN\_00422674\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x42271c](0x42271c.c) | \`dbgEntrFunc\` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x422954](0x422954.c) | \`dbgExitFunc\` | 功能未能确认；可见对 pthread\_self、dbgprintf 的调用。 | 未确认 | — |
| [0x422ab4](0x422ab4.c) | \`dbgSetExecLocation\` | 功能未能确认；函数体调用了 FUN\_004218f4。 | 未确认 | — |
| [0x422ae0](0x422ae0.c) | \`dbgPrintAllDebugInfo\` | 功能未能确认；可见对 dbgprintf、snprintf 的调用。 | 未确认 | — |
| [0x422cd8](0x422cd8.c) | \`sigsegvHdlr\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | 子程序不返回 |
| [0x422d88](0x422d88.c) | \`FUN\_00422d88\` | 功能未能确认；可见对 dbgprintf、dbgPrintAllDebugInfo 的调用。 | 未确认 | — |
| [0x422da4](0x422da4.c) | \`dbgmalloc\` | 功能未能确认；可见对 malloc、memset 的调用。 | 未确认 | — |
| [0x422ddc](0x422ddc.c) | \`dbgGetDbglogFd\` | 功能未能确认。 | 未确认 | — |
| [0x422dec](0x422dec.c) | \`dbgSetDebugLevel\` | 功能未能确认。 | 未确认 | — |
| [0x422e10](0x422e10.c) | \`dbgSetDebugFile\` | 功能未能确认；可见对 dbgprintf、close 的调用。 | 未确认 | — |
| [0x422ec0](0x422ec0.c) | \`dbgClassInit\` | 功能未能确认；可见对 pthread\_key\_create、pthread\_mutexattr\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x4233a4](0x4233a4.c) | \`dbgClassExit\` | 功能未能确认；可见对 pthread\_key\_delete、dbgPrintAllDebugInfo 的调用。 | 未确认 | — |
| [0x42344c](0x42344c.c) | \`FUN\_0042344c\` | 功能未能确认；可见调用方 objDeserializeWithMethods。 | 未确认 | — |
| [0x42355c](0x42355c.c) | \`FUN\_0042355c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4235fc](0x4235fc.c) | \`FUN\_004235fc\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x423714](0x423714.c) | \`FUN\_00423714\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x42396c](0x42396c.c) | \`FUN\_0042396c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x423988](0x423988.c) | \`FUN\_00423988\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x4239c8](0x4239c8.c) | \`FUN\_004239c8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x423ca8](0x423ca8.c) | \`FUN\_00423ca8\` | 功能未能确认；可见分配清零的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x423d54](0x423d54.c) | \`FUN\_00423d54\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x423e60](0x423e60.c) | \`FUN\_00423e60\` | 功能未能确认；函数体调用了 FUN\_00423d54。 | 未确认 | — |
| [0x423eac](0x423eac.c) | \`FUN\_00423eac\` | 功能未能确认；函数体调用了 FUN\_00423d54。 | 未确认 | — |
| [0x423ef8](0x423ef8.c) | \`FUN\_00423ef8\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x423f84](0x423f84.c) | \`FUN\_00423f84\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x423fe8](0x423fe8.c) | \`FUN\_00423fe8\` | 功能未能确认；可见对 strcmp、dbgprintf 的调用。 | 未确认 | — |
| [0x424068](0x424068.c) | \`FUN\_00424068\` | 功能未能确认；可见将 0 写入 param\_4 偏移 4 处的操作。 | 未确认 | — |
| [0x424108](0x424108.c) | \`FUN\_00424108\` | 功能未能确认；可见将 2 写入 param\_4 偏移 4 处的操作。 | 未确认 | — |
| [0x424224](0x424224.c) | \`FUN\_00424224\` | 功能未能确认；可见对 strcmp、dbgprintf 的调用。 | 未确认 | — |
| [0x4242bc](0x4242bc.c) | \`objDeserializeProperty\` | 功能未能确认；可见对 cstrConstruct、dbgprintf 的调用。 | 未确认 | — |
| [0x4247b8](0x4247b8.c) | \`FUN\_004247b8\` | 功能未能确认；可见对 objDeserializeProperty、rsCStrDestruct 的调用。 | 未确认 | — |
| [0x4248b8](0x4248b8.c) | \`FUN\_004248b8\` | 功能未能确认；可见对 rsCStrSzStrCmp、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x4249a4](0x4249a4.c) | \`FUN\_004249a4\` | 功能未能确认；可见对 strlen、rsCStrSzStrCmp 的调用。 | 未确认 | — |
| [0x424b30](0x424b30.c) | \`objDeserializeWithMethods\` | 功能未能确认；可见对 rsCStrSzStrCmp、dbgprintf 的调用。 | 未确认 | — |
| [0x424c9c](0x424c9c.c) | \`objDeserializeDummy\` | 功能未能确认；可见对 objDeserializeProperty、rsCStrDestruct 的调用。 | 未确认 | — |
| [0x424d70](0x424d70.c) | \`objQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x424e40](0x424e40.c) | \`objGetObjInterface\` | 功能未能确认；可见对 objQueryInterface 的调用。 | 未确认 | — |
| [0x424e58](0x424e58.c) | \`objClassExit\` | 功能未能确认；可见对 errmsgClassExit、moduleClassExit 的调用。 | 未确认 | — |
| [0x424f04](0x424f04.c) | \`objClassInit\` | 功能未能确认；可见对 pthread\_mutexattr\_init、pthread\_mutexattr\_settype 的调用。 | 未确认 | — |
| [0x425064](0x425064.c) | \`FUN\_00425064\` | 功能未能确认。 | 未确认 | — |
| [0x4250b4](0x4250b4.c) | \`modGetName\` | 功能未能确认。 | 未确认 | — |
| [0x4250cc](0x4250cc.c) | \`FUN\_004250cc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42511c](0x42511c.c) | \`moduleQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 5。 | 未确认 | — |
| [0x4251c8](0x4251c8.c) | \`FUN\_004251c8\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4251fc](0x4251fc.c) | \`FUN\_004251fc\` | 功能未能确认；可见对 modGetName、dbgprintf 的调用。 | 未确认 | — |
| [0x4254dc](0x4254dc.c) | \`FUN\_004254dc\` | 功能未能确认；可见对 dbgprintf、dlclose 的调用。 | 未确认 | — |
| [0x425550](0x425550.c) | \`FUN\_00425550\` | 功能未能确认；可见对 dbgprintf、strdup 的调用。 | 未确认 | — |
| [0x4255a8](0x4255a8.c) | \`FUN\_004255a8\` | 功能未能确认；可见对 modGetName、dbgprintf 的调用。 | 未确认 | — |
| [0x4256b0](0x4256b0.c) | \`FUN\_004256b0\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x42572c](0x42572c.c) | \`FUN\_0042572c\` | 功能未能确认；函数体调用了 FUN\_004255a8、FUN\_004250cc。 | 未确认 | — |
| [0x4257a8](0x4257a8.c) | \`FUN\_004257a8\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x4258c8](0x4258c8.c) | \`FUN\_004258c8\` | 功能未能确认；可见对 calloc、dbgprintf 的调用。 | 未确认 | — |
| [0x4260a4](0x4260a4.c) | \`readyModForCnf\` | 功能未能确认；可见对 modGetName、dbgprintf 的调用。 | 未确认 | — |
| [0x4261dc](0x4261dc.c) | \`addModToCnfList\` | 添加 ModToCnfList。 | 已注释 | — |
| [0x426238](0x426238.c) | \`FUN\_00426238\` | 功能未能确认；可见对 dbgprintf、strlen 的调用。 | 未确认 | — |
| [0x4267d8](0x4267d8.c) | \`modulesProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x4268d8](0x4268d8.c) | \`moduleClassExit\` | 调用 free 释放堆内存。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x426930](0x426930.c) | \`moduleClassInit\` | 功能未能确认；可见对 objGetObjInterface、getenv 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x426a4c](0x426a4c.c) | \`statsobjQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 0xd。 | 未确认 | — |
| [0x426b34](0x426b34.c) | \`FUN\_00426b34\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x426b5c](0x426b5c.c) | \`FUN\_00426b5c\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x426b90](0x426b90.c) | \`FUN\_00426b90\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x426bc4](0x426bc4.c) | \`FUN\_00426bc4\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x426bf8](0x426bf8.c) | \`FUN\_00426bf8\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x426c3c](0x426c3c.c) | \`FUN\_00426c3c\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x426cc4](0x426cc4.c) | \`FUN\_00426cc4\` | 功能未能确认；可见对 calloc、strdup 的调用。 | 未确认 | — |
| [0x426dcc](0x426dcc.c) | \`FUN\_00426dcc\` | 将调用转交给 FUN\_00426cc4，不传入参数。 | 已注释 | — |
| [0x426de8](0x426de8.c) | \`FUN\_00426de8\` | 功能未能确认；可见将 param\_1 写入 DAT\_0048b598 的操作。 | 未确认 | — |
| [0x426e7c](0x426e7c.c) | \`statsobjDestruct\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x426f64](0x426f64.c) | \`statsobjDebugPrint\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x426f84](0x426f84.c) | \`FUN\_00426f84\` | 功能未能确认；可见对 hashtable\_count、hashtable\_iterator 的调用。 | 未确认 | — |
| [0x427068](0x427068.c) | \`FUN\_00427068\` | 功能未能确认。 | 未确认 | — |
| [0x4270a8](0x4270a8.c) | \`statsobjConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x42710c](0x42710c.c) | \`FUN\_0042710c\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x20 处的操作。 | 未确认 | — |
| [0x42716c](0x42716c.c) | \`FUN\_0042716c\` | 功能未能确认；可见对 cstrConstruct、rsCStrAppendStrWithLen 的调用。 | 未确认 | — |
| [0x4273e4](0x4273e4.c) | \`FUN\_004273e4\` | 功能未能确认；可见对 cstrConstruct、rsCStrAppendStr 的调用。 | 未确认 | — |
| [0x4275c0](0x4275c0.c) | \`statsRecordSender\` | 功能未能确认；可见对 hashtable\_search、dbgprintf 的调用。 | 未确认 | — |
| [0x42772c](0x42772c.c) | \`checkGoneAwaySenders\` | 检查 GoneAwaySenders。 | 已注释 | — |
| [0x427848](0x427848.c) | \`statsobjClassInit\` | 功能未能确认；可见对 objGetObjInterface、pthread\_mutex\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42798c](0x42798c.c) | \`statsobjClassExit\` | 功能未能确认；可见对 pthread\_mutex\_destroy、hashtable\_destroy 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4279dc](0x4279dc.c) | \`FUN\_004279dc\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x427a14](0x427a14.c) | \`FUN\_00427a14\` | 功能未能确认；可见对 hashtable\_destroy 的调用。 | 未确认 | — |
| [0x427ab4](0x427ab4.c) | \`FUN\_00427ab4\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x427bb0](0x427bb0.c) | \`FUN\_00427bb0\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、create\_hashtable 的调用。 | 未确认 | — |
| [0x427d74](0x427d74.c) | \`FUN\_00427d74\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、timeoutVal 的调用。 | 未确认 | — |
| [0x427e04](0x427e04.c) | \`dynstatsClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x427e8c](0x427e8c.c) | \`dynstats\_processCnf\` | 功能未能确认；可见对 nvlstGetParams、strcmp 的调用。 | 未确认 | — |
| [0x42846c](0x42846c.c) | \`dynstats\_initCnf\` | 功能未能确认；可见对 pthread\_rwlock\_init 的调用。 | 未确认 | — |
| [0x428554](0x428554.c) | \`dynstats\_destroyAllBuckets\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x4285dc](0x4285dc.c) | \`dynstats\_findBucket\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、strcmp 的调用。 | 未确认 | — |
| [0x428670](0x428670.c) | \`dynstats\_inc\` | 功能未能确认；可见对 pthread\_rwlock\_tryrdlock、hashtable\_search 的调用。 | 未确认 | — |
| [0x428a4c](0x428a4c.c) | \`FUN\_00428a4c\` | 功能未能确认。 | 未确认 | — |
| [0x428a88](0x428a88.c) | \`strmSetiMaxFileSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x428a94](0x428a94.c) | \`strmSetiFileNumDigits\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x428aa0](0x428aa0.c) | \`strmSettOperationsMode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x428aac](0x428aac.c) | \`strmSettOpenMode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x428ab8](0x428ab8.c) | \`strmSetsType\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x428ac4](0x428ac4.c) | \`strmSetiZipLevel\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x428ad0](0x428ad0.c) | \`strmSetbVeryReliableZip\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc5 处的操作。 | 未确认 | — |
| [0x428adc](0x428adc.c) | \`strmSetbSync\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5a 处的操作。 | 未确认 | — |
| [0x428ae8](0x428ae8.c) | \`strmSetbReopenOnTruncate\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5b 处的操作。 | 未确认 | — |
| [0x428af4](0x428af4.c) | \`strmSetsIOBufSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x428b00](0x428b00.c) | \`strmSetiSizeLimit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x250 处的操作。 | 未确认 | — |
| [0x428b0c](0x428b0c.c) | \`strmSetiFlushInterval\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x428b18](0x428b18.c) | \`strmSetpszSizeLimitCmd\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 600 处的操作。 | 未确认 | — |
| [0x428b24](0x428b24.c) | \`strmSetcryprov\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x198 处的操作。 | 未确认 | — |
| [0x428b30](0x428b30.c) | \`strmSetcryprovData\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a0 处的操作。 | 未确认 | — |
| [0x428b3c](0x428b3c.c) | \`FUN\_00428b3c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x428ba8](0x428ba8.c) | \`strmQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 0xc。 | 未确认 | — |
| [0x428d80](0x428d80.c) | \`FUN\_00428d80\` | 功能未能确认；可见对 dbgprintf、open64 的调用。 | 未确认 | — |
| [0x428f94](0x428f94.c) | \`FUN\_00428f94\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4290c4](0x4290c4.c) | \`FUN\_004290c4\` | 功能未能确认；可见对 dbgprintf、fdatasync 的调用。 | 未确认 | — |
| [0x42919c](0x42919c.c) | \`FUN\_0042919c\` | 功能未能确认；可见对 getNumberDigits 的调用。 | 未确认 | — |
| [0x4291cc](0x4291cc.c) | \`FUN\_004291cc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x429234](0x429234.c) | \`FUN\_00429234\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4294bc](0x4294bc.c) | \`FUN\_004294bc\` | 功能未能确认；可见对 strdup、genFileName 的调用。 | 未确认 | — |
| [0x42952c](0x42952c.c) | \`FUN\_0042952c\` | 功能未能确认；可见对 getFileSize、dbgprintf 的调用。 | 未确认 | — |
| [0x429678](0x429678.c) | \`FUN\_00429678\` | 功能未能确认；可见通知条件变量的等待者、等待条件变量的操作。 | 未确认 | — |
| [0x4296cc](0x4296cc.c) | \`FUN\_004296cc\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x429790](0x429790.c) | \`FUN\_00429790\` | 功能未能确认；可见对 rsCStrSzStrCmp、strmSetsType 的调用。 | 未确认 | — |
| [0x429a04](0x429a04.c) | \`strmConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x429a88](0x429a88.c) | \`FUN\_00429a88\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x429b10](0x429b10.c) | \`FUN\_00429b10\` | 功能未能确认；可见对 dbgprintf、strdup 的调用。 | 未确认 | — |
| [0x429d74](0x429d74.c) | \`FUN\_00429d74\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x429ea0](0x429ea0.c) | \`FUN\_00429ea0\` | 功能未能确认；可见对 dbgoprint、dbgprintf 的调用。 | 未确认 | — |
| [0x42a088](0x42a088.c) | \`FUN\_0042a088\` | 功能未能确认；可见对 dbgoprint、pthread\_cond\_wait 的调用。 | 未确认 | — |
| [0x42a258](0x42a258.c) | \`FUN\_0042a258\` | 功能未能确认；可见对 dbgoprint、lseek64 的调用。 | 未确认 | — |
| [0x42a42c](0x42a42c.c) | \`strmDestruct\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x42a548](0x42a548.c) | \`FUN\_0042a548\` | 功能未能确认；可见对 strmConstruct、strdup 的调用。 | 未确认 | — |
| [0x42a638](0x42a638.c) | \`FUN\_0042a638\` | 功能未能确认；函数体调用了 FUN\_0042a088。 | 未确认 | — |
| [0x42a898](0x42a898.c) | \`FUN\_0042a898\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x42a8e8](0x42a8e8.c) | \`FUN\_0042a8e8\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x42a988](0x42a988.c) | \`FUN\_0042a988\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x42aa98](0x42aa98.c) | \`FUN\_0042aa98\` | 功能未能确认；可见对 srUtilItoA、strlen 的调用。 | 未确认 | — |
| [0x42aae4](0x42aae4.c) | \`FUN\_0042aae4\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x42adc8](0x42adc8.c) | \`FUN\_0042adc8\` | 功能未能确认；可见对 read、dbgoprint 的调用。 | 未确认 | — |
| [0x42b07c](0x42b07c.c) | \`FUN\_0042b07c\` | 功能未能确认；可见对 dbgoprint、lseek64 的调用。 | 未确认 | — |
| [0x42b1a0](0x42b1a0.c) | \`FUN\_0042b1a0\` | 功能未能确认；可见对 cstrConstruct、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x42b508](0x42b508.c) | \`strmDebugOutBuf\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x42b540](0x42b540.c) | \`strmReadMultiLine\` | 功能未能确认；可见对 cstrConstruct、cstrAppendCStr 的调用。 | 未确认 | — |
| [0x42b6e8](0x42b6e8.c) | \`strmMultiFileSeek\` | 功能未能确认；可见对 genFileName、dbgprintf 的调用。 | 未确认 | — |
| [0x42b7d8](0x42b7d8.c) | \`strmClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42b8fc](0x42b8fc.c) | \`varQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x42b948](0x42b948.c) | \`varConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x42b990](0x42b990.c) | \`varDestruct\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | — |
| [0x42b9fc](0x42b9fc.c) | \`varDebugPrint\` | 功能未能确认；可见对 cstrGetSzStrNoNULL、dbgoprint 的调用。 | 未确认 | — |
| [0x42ba6c](0x42ba6c.c) | \`varClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42bb40](0x42bb40.c) | \`wtpDestruct\` | 功能未能确认；可见对 wtiDestruct、pthread\_cond\_destroy 的调用。 | 未确认 | — |
| [0x42bbe4](0x42bbe4.c) | \`wtpConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x42bccc](0x42bccc.c) | \`FUN\_0042bccc\` | 功能未能确认；可见对 wtiSetState、dbgprintf 的调用。 | 未确认 | — |
| [0x42bd74](0x42bd74.c) | \`FUN\_0042bd74\` | 功能未能确认；可见对 dbgprintf、pthread\_cond\_broadcast 的调用。 | 未确认 | — |
| [0x42bdd0](0x42bdd0.c) | \`FUN\_0042bdd0\` | 功能未能确认；可见对 sigfillset、pthread\_sigmask 的调用。 | 未确认 | 子程序不返回 |
| [0x42bf30](0x42bf30.c) | \`wtpConstructFinalize\` | 功能未能确认；可见对 dbgprintf、wtiConstruct 的调用。 | 未确认 | — |
| [0x42c050](0x42c050.c) | \`wtpSetState\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x42c05c](0x42c05c.c) | \`wtpChkStopWrkr\` | 功能未能确认；通过 param\_1 + 0xe8 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42c0e0](0x42c0e0.c) | \`wtpShutdownAll\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x42c2e4](0x42c2e4.c) | \`wtpCancelAll\` | 功能未能确认；可见对 wtiCancelThrd 的调用。 | 未确认 | — |
| [0x42c328](0x42c328.c) | \`wtpAdviseMaxWorkers\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x42c554](0x42c554.c) | \`wtpSettoWrkShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x42c560](0x42c560.c) | \`wtpSetwtpState\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x42c56c](0x42c56c.c) | \`wtpSetiNumWorkerThreads\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x42c578](0x42c578.c) | \`wtpSetpUsr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x42c584](0x42c584.c) | \`wtpSetpmutUsr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe0 处的操作。 | 未确认 | — |
| [0x42c590](0x42c590.c) | \`wtpSetpfChkStopWrkr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe8 处的操作。 | 未确认 | — |
| [0x42c59c](0x42c59c.c) | \`wtpSetpfRateLimiter\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x100 处的操作。 | 未确认 | — |
| [0x42c5a8](0x42c5a8.c) | \`wtpSetpfGetDeqBatchSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x42c5b4](0x42c5b4.c) | \`wtpSetpfDoWork\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x108 处的操作。 | 未确认 | — |
| [0x42c5c0](0x42c5c0.c) | \`wtpSetpfObjProcessed\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf8 处的操作。 | 未确认 | — |
| [0x42c5cc](0x42c5cc.c) | \`wtpSetDbgHdr\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42c63c](0x42c63c.c) | \`wtpClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42c688](0x42c688.c) | \`wtpClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42c748](0x42c748.c) | \`wtiDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42c7c0](0x42c7c0.c) | \`FUN\_0042c7c0\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x42c85c](0x42c85c.c) | \`wtiConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x42c8c0](0x42c8c0.c) | \`wtiGetState\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x42c8f8](0x42c8f8.c) | \`wtiSetAlwaysRunning\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x42c908](0x42c908.c) | \`wtiSetState\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x42c958](0x42c958.c) | \`wtiWakeupThrd\` | 功能未能确认；可见对 wtiGetState、pthread\_kill 的调用。 | 未确认 | — |
| [0x42c9b0](0x42c9b0.c) | \`wtiCancelThrd\` | 功能未能确认；可见对 wtiGetState、pthread\_kill 的调用。 | 未确认 | — |
| [0x42ca88](0x42ca88.c) | \`wtiNewIParam\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x42cb64](0x42cb64.c) | \`wtiConstructFinalize\` | 功能未能确认；可见对 dbgprintf、calloc 的调用。 | 未确认 | — |
| [0x42cc50](0x42cc50.c) | \`wtiWorker\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x42d000](0x42d000.c) | \`wtiSetpWtp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x42d00c](0x42d00c.c) | \`wtiSetDbgHdr\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42d07c](0x42d07c.c) | \`wtiGetDummy\` | 功能未能确认；可见对 pthread\_getspecific、wtiConstruct 的调用。 | 未确认 | — |
| [0x42d0f4](0x42d0f4.c) | \`wtiClassExit\` | 功能未能确认；可见对 pthread\_key\_delete 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42d150](0x42d150.c) | \`wtiClassInit\` | 功能未能确认；可见对 objGetObjInterface、pthread\_key\_create 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42d2d0](0x42d2d0.c) | \`FUN\_0042d2d0\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x42d3b0](0x42d3b0.c) | \`qqueueConstruct\` | 功能未能确认；可见对 glblGetWorkDirRaw、calloc 的调用。 | 未确认 | — |
| [0x42d4a0](0x42d4a0.c) | \`FUN\_0042d4a0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42d544](0x42d544.c) | \`FUN\_0042d544\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x248 处的操作。 | 未确认 | — |
| [0x42d588](0x42d588.c) | \`FUN\_0042d588\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x42d5f4](0x42d5f4.c) | \`FUN\_0042d5f4\` | 功能未能确认；可见对 snprintf、strdup 的调用。 | 未确认 | — |
| [0x42d734](0x42d734.c) | \`FUN\_0042d734\` | 功能未能确认；可见对 msgDestruct、dbgoprint 的调用。 | 未确认 | — |
| [0x42d84c](0x42d84c.c) | \`FUN\_0042d84c\` | 功能未能确认；可见对 dbgoprint、msgDestruct 的调用。 | 未确认 | — |
| [0x42d8f0](0x42d8f0.c) | \`FUN\_0042d8f0\` | 功能未能确认；函数体调用了 FUN\_0042d84c。 | 未确认 | — |
| [0x42d908](0x42d908.c) | \`FUN\_0042d908\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42d934](0x42d934.c) | \`FUN\_0042d934\` | 功能未能确认；可见对 MsgGetSeverity、dbgoprint 的调用。 | 未确认 | — |
| [0x42da1c](0x42da1c.c) | \`FUN\_0042da1c\` | 功能未能确认；可见对 dbgoprint、asprintf 的调用。 | 未确认 | — |
| [0x42de54](0x42de54.c) | \`FUN\_0042de54\` | 功能未能确认；可见对 msgDestruct 的调用。 | 未确认 | — |
| [0x42deb8](0x42deb8.c) | \`FUN\_0042deb8\` | 功能未能确认；可见对 wtiGetDummy 的调用。 | 未确认 | — |
| [0x42df24](0x42df24.c) | \`FUN\_0042df24\` | 功能未能确认；可见对 wtiGetDummy 的调用。 | 未确认 | — |
| [0x42dfb0](0x42dfb0.c) | \`FUN\_0042dfb0\` | 功能未能确认；可见对 \_\_errno\_location、dbgoprint 的调用。 | 未确认 | — |
| [0x42e61c](0x42e61c.c) | \`qqueueDestruct\` | 功能未能确认；可见对 dbgoprint、wtpSetState 的调用。 | 未确认 | — |
| [0x42ed68](0x42ed68.c) | \`FUN\_0042ed68\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x42edb8](0x42edb8.c) | \`FUN\_0042edb8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x248 处的操作。 | 未确认 | — |
| [0x42ee38](0x42ee38.c) | \`FUN\_0042ee38\` | 功能未能确认；可见对 dbgoprint、timeoutComp 的调用。 | 未确认 | — |
| [0x42f27c](0x42f27c.c) | \`FUN\_0042f27c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x42f2d0](0x42f2d0.c) | \`FUN\_0042f2d0\` | 功能未能确认；可见对 dbgoprint、wtpAdviseMaxWorkers 的调用。 | 未确认 | — |
| [0x42f390](0x42f390.c) | \`FUN\_0042f390\` | 功能未能确认；可见对 pthread\_setcancelstate、dbgoprint 的调用。 | 未确认 | — |
| [0x42f460](0x42f460.c) | \`FUN\_0042f460\` | 功能未能确认；可见对 rsCStrSzStrCmp 的调用。 | 未确认 | — |
| [0x42f510](0x42f510.c) | \`FUN\_0042f510\` | 直接返回常量 0。 | 已注释 | — |
| [0x42f518](0x42f518.c) | \`FUN\_0042f518\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x42f670](0x42f670.c) | \`FUN\_0042f670\` | 功能未能确认；可见对 MsgAddRef、dbgprintf 的调用。 | 未确认 | — |
| [0x42f848](0x42f848.c) | \`FUN\_0042f848\` | 功能未能确认；可见对 pthread\_setcancelstate 的调用。 | 未确认 | — |
| [0x42f89c](0x42f89c.c) | \`FUN\_0042f89c\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x42fbcc](0x42fbcc.c) | \`FUN\_0042fbcc\` | 功能未能确认；可见对 pthread\_setcancelstate、dbgoprint 的调用。 | 未确认 | — |
| [0x42fe14](0x42fe14.c) | \`qqueueDbgPrint\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x43007c](0x43007c.c) | \`qqueueSetDefaultsActionQueue\` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x4300f0](0x4300f0.c) | \`qqueueSetDefaultsRulesetQueue\` | 功能未能确认；可见将 8 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x430164](0x430164.c) | \`qqueueSetSpoolDir\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x4301b8](0x4301b8.c) | \`qqueueSetFilePrefix\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x430224](0x430224.c) | \`qqueueSetMaxFileSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e8 处的操作。 | 未确认 | — |
| [0x430240](0x430240.c) | \`qqueueEnqMsg\` | 功能未能确认；可见对 pthread\_setcancelstate、dbgoprint 的调用。 | 未确认 | — |
| [0x4302f8](0x4302f8.c) | \`FUN\_004302f8\` | 功能未能确认；可见对 pthread\_setcancelstate、MsgAddRef 的调用。 | 未确认 | — |
| [0x430484](0x430484.c) | \`queueCnfParamsSet\` | 功能未能确认；可见对 nvlstGetParams、cnfparamvalsIsSet 的调用。 | 未确认 | — |
| [0x4304dc](0x4304dc.c) | \`qqueueApplyCnfParam\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x430a28](0x430a28.c) | \`qqueueSetbSyncQueueFiles\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x430a34](0x430a34.c) | \`qqueueSetiPersistUpdCnt\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x430a40](0x430a40.c) | \`qqueueSetiDeqtWinFromHr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x9c 处的操作。 | 未确认 | — |
| [0x430a4c](0x430a4c.c) | \`qqueueSetiDeqtWinToHr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x430a58](0x430a58.c) | \`qqueueSettoQShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x430a64](0x430a64.c) | \`qqueueSettoActShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7c 处的操作。 | 未确认 | — |
| [0x430a70](0x430a70.c) | \`qqueueSettoWrkShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x430a7c](0x430a7c.c) | \`qqueueSettoEnq\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x430a88](0x430a88.c) | \`qqueueSetiHighWtrMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 未确认 | — |
| [0x430a94](0x430a94.c) | \`qqueueSetiLowWtrMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x430aa0](0x430aa0.c) | \`qqueueSetiDiscardMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 100 处的操作。 | 未确认 | — |
| [0x430aac](0x430aac.c) | \`qqueueSetiDiscardSeverity\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x430ab8](0x430ab8.c) | \`qqueueSetiLightDlyMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6c 处的操作。 | 未确认 | — |
| [0x430ac4](0x430ac4.c) | \`qqueueSetiNumWorkerThreads\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x430ad0](0x430ad0.c) | \`qqueueSetiMinMsgsPerWrkr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x430adc](0x430adc.c) | \`qqueueSetbSaveOnShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1d 处的操作。 | 未确认 | — |
| [0x430ae8](0x430ae8.c) | \`qqueueSetpAction\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x430af4](0x430af4.c) | \`qqueueSetiDeqSlowdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x430b00](0x430b00.c) | \`qqueueSetiDeqBatchSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x94 处的操作。 | 未确认 | — |
| [0x430b0c](0x430b0c.c) | \`qqueueSetsizeOnDiskMax\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1f0 处的操作。 | 未确认 | — |
| [0x430b18](0x430b18.c) | \`qqueueStart\` | 功能未能确认；可见对 dbgoprint、strdup 的调用。 | 未确认 | — |
| [0x43183c](0x43183c.c) | \`qqueueClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4319c0](0x4319c0.c) | \`FUN\_004319c0\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x4319fc](0x4319fc.c) | \`rulesetQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 8。 | 未确认 | — |
| [0x431ad8](0x431ad8.c) | \`rulesetKeyDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x431af0](0x431af0.c) | \`FUN\_00431af0\` | 功能未能确认；可见对 llExecFunc 的调用。 | 未确认 | — |
| [0x431b18](0x431b18.c) | \`FUN\_00431b18\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x431c30](0x431c30.c) | \`FUN\_00431c30\` | 功能未能确认；可见对 dbgprintf、llExecFunc 的调用。 | 未确认 | — |
| [0x431c7c](0x431c7c.c) | \`FUN\_00431c7c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x431d84](0x431d84.c) | \`FUN\_00431d84\` | 功能未能确认；函数体调用了 FUN\_00431c7c。 | 未确认 | — |
| [0x431da8](0x431da8.c) | \`FUN\_00431da8\` | 功能未能确认；可见对 dbgprintf、startMainQueue 的调用。 | 未确认 | — |
| [0x431de4](0x431de4.c) | \`rulesetGetRuleset\` | 将调用转交给 llFind。 | 已注释 | — |
| [0x431df8](0x431df8.c) | \`FUN\_00431df8\` | 功能未能确认；可见对 rulesetGetRuleset、dbgprintf 的调用。 | 未确认 | — |
| [0x431e60](0x431e60.c) | \`FUN\_00431e60\` | 功能未能确认；可见对 rulesetGetRuleset、dbgprintf 的调用。 | 未确认 | — |
| [0x431ec8](0x431ec8.c) | \`rulesetConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x431f14](0x431f14.c) | \`rulesetDestruct\` | 功能未能确认；可见对 dbgprintf、qqueueDestruct 的调用。 | 未确认 | — |
| [0x431fbc](0x431fbc.c) | \`rulesetDestructForLinkedList\` | 功能未能确认；可见对 rulesetDestruct 的调用。 | 未确认 | — |
| [0x431fdc](0x431fdc.c) | \`rulesetDebugPrint\` | 功能未能确认；可见对 dbgoprint、cnfstmtPrint 的调用。 | 未确认 | — |
| [0x432038](0x432038.c) | \`FUN\_00432038\` | 功能未能确认；可见对 dbgprintf、rulesetDebugPrint 的调用。 | 未确认 | — |
| [0x4320b0](0x4320b0.c) | \`FUN\_004320b0\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x4320f0](0x4320f0.c) | \`FUN\_004320f0\` | 功能未能确认；可见对 strdup、llAppend 的调用。 | 未确认 | — |
| [0x432144](0x432144.c) | \`FUN\_00432144\` | 功能未能确认；可见对 llDestroy、llInit 的调用。 | 未确认 | — |
| [0x432198](0x432198.c) | \`FUN\_00432198\` | 功能未能确认；可见对 dbgprintf、createMainQueue 的调用。 | 未确认 | — |
| [0x432268](0x432268.c) | \`FUN\_00432268\` | 功能未能确认；可见对 msgSetJSONFromVar 的调用。 | 未确认 | — |
| [0x4322cc](0x4322cc.c) | \`FUN\_004322cc\` | 功能未能确认；可见对 dbgprintf、cnfstmtPrintOnly 的调用。 | 未确认 | — |
| [0x4329c4](0x4329c4.c) | \`FUN\_004329c4\` | 功能未能确认；可见对 dbgprintf、actionCommitAllDirect 的调用。 | 未确认 | — |
| [0x432b00](0x432b00.c) | \`activateRulesetQueues\` | 功能未能确认；可见对 llExecFunc 的调用。 | 未确认 | — |
| [0x432b34](0x432b34.c) | \`rulesetOptimizeAll\` | 功能未能确认；可见对 dbgprintf、llExecFunc 的调用。 | 未确认 | — |
| [0x432b80](0x432b80.c) | \`rulesetProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x432dac](0x432dac.c) | \`rulesetClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x432e20](0x432e20.c) | \`rulesetClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x432f78](0x432f78.c) | \`FUN\_00432f78\` | 功能未能确认。 | 未确认 | — |
| [0x432fac](0x432fac.c) | \`propQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x433040](0x433040.c) | \`propDestruct\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x4330c8](0x4330c8.c) | \`FUN\_004330c8\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x433108](0x433108.c) | \`propDebugPrint\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x43312c](0x43312c.c) | \`FUN\_0043312c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4331b8](0x4331b8.c) | \`propConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x433218](0x433218.c) | \`FUN\_00433218\` | 功能未能确认；可见对 propConstruct、propDestruct 的调用。 | 未确认 | — |
| [0x43329c](0x43329c.c) | \`FUN\_0043329c\` | 功能未能确认；可见对 strcmp、propDestruct 的调用。 | 未确认 | — |
| [0x433318](0x433318.c) | \`propClassExit\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_00487f10 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x43332c](0x43332c.c) | \`propClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4333f8](0x4333f8.c) | \`FUN\_004333f8\` | 功能未能确认；可见对 snprintf、logmsgInternal 的调用。 | 未确认 | — |
| [0x43345c](0x43345c.c) | \`FUN\_0043345c\` | 功能未能确认；可见对 time、snprintf 的调用。 | 未确认 | — |
| [0x433534](0x433534.c) | \`FUN\_00433534\` | 功能未能确认；可见对 MsgAddRef、MsgDup 的调用。 | 未确认 | — |
| [0x4335e8](0x4335e8.c) | \`ratelimitMsg\` | 功能未能确认；可见对 msgDestruct、MsgAddRef 的调用。 | 未确认 | — |
| [0x433828](0x433828.c) | \`ratelimitChecked\` | 功能未能确认。 | 未确认 | — |
| [0x433848](0x433848.c) | \`ratelimitAddMsg\` | 功能未能确认；可见对 ratelimitMsg、submitMsg2 的调用。 | 未确认 | — |
| [0x433928](0x433928.c) | \`ratelimitNew\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x4339f0](0x4339f0.c) | \`ratelimitSetLinuxLike\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x433a00](0x433a00.c) | \`ratelimitSetThreadSafe\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x433a14](0x433a14.c) | \`ratelimitSetNoTimeCache\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x433a28](0x433a28.c) | \`ratelimitSetSeverity\` | 将 param\_2 写入 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x433a30](0x433a30.c) | \`ratelimitDestruct\` | 功能未能确认；可见对 submitMsg2、msgDestruct 的调用。 | 未确认 | — |
| [0x433a94](0x433a94.c) | \`ratelimitModExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x433b30](0x433b30.c) | \`ratelimitModInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x433c40](0x433c40.c) | \`FUN\_00433c40\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x433c6c](0x433c6c.c) | \`FUN\_00433c6c\` | 功能未能确认；可见对 strlen、es\_newStrFromCStr 的调用。 | 未确认 | — |
| [0x433cc8](0x433cc8.c) | \`FUN\_00433cc8\` | 功能未能确认；可见对 \_\_errno\_location、rs\_strerror\_r 的调用。 | 未确认 | — |
| [0x4346f4](0x4346f4.c) | \`FUN\_004346f4\` | 功能未能确认；可见对 bsearch、strlen 的调用。 | 未确认 | — |
| [0x43475c](0x43475c.c) | \`FUN\_0043475c\` | 功能未能确认；可见调用方 lookupDestroyCnf。 | 未确认 | — |
| [0x434790](0x434790.c) | \`FUN\_00434790\` | 功能未能确认；可见调用方 lookupDestroyCnf。 | 未确认 | — |
| [0x434860](0x434860.c) | \`FUN\_00434860\` | 功能未能确认；可见对 dbgprintf、calloc 的调用。 | 未确认 | — |
| [0x4349cc](0x4349cc.c) | \`FUN\_004349cc\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x434b04](0x434b04.c) | \`FUN\_00434b04\` | 功能未能确认；可见对 strlen、es\_newStrFromCStr 的调用。 | 未确认 | — |
| [0x434ba4](0x434ba4.c) | \`lookupInitCnf\` | 功能未能确认。 | 未确认 | — |
| [0x434bac](0x434bac.c) | \`lookupDestroyCnf\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x434c70](0x434c70.c) | \`lookupFindTable\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x434cbc](0x434cbc.c) | \`lookupReload\` | 功能未能确认；可见对 pthread\_mutex\_trylock、strdup 的调用。 | 未确认 | — |
| [0x434d5c](0x434d5c.c) | \`lookupDoHUP\` | 功能未能确认；可见对 lookupReload 的调用。 | 未确认 | — |
| [0x434da4](0x434da4.c) | \`lookupPendingReloadCount\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x434e08](0x434e08.c) | \`lookupKey\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x434e4c](0x434e4c.c) | \`lookupTableDefProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x435140](0x435140.c) | \`lookupClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4351a4](0x4351a4.c) | \`lookupClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x43522c](0x43522c.c) | \`FUN\_0043522c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x435238](0x435238.c) | \`FUN\_00435238\` | 功能未能确认。 | 未确认 | — |
| [0x435284](0x435284.c) | \`FUN\_00435284\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x43529c](0x43529c.c) | \`FUN\_0043529c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4352cc](0x4352cc.c) | \`FUN\_004352cc\` | 功能未能确认；可见对 llFindAndDelete、llGetNumElts 的调用。 | 未确认 | — |
| [0x435310](0x435310.c) | \`FUN\_00435310\` | 功能未能确认；可见对 skipWhiteSpace 的调用。 | 未确认 | — |
| [0x4353dc](0x4353dc.c) | \`FUN\_004353dc\` | 功能未能确认；可见对 skipWhiteSpace、\_\_ctype\_b\_loc 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4355ec](0x4355ec.c) | \`FUN\_004355ec\` | 功能未能确认；函数体调用了 FUN\_004353dc。 | 未确认 | — |
| [0x435690](0x435690.c) | \`FUN\_00435690\` | 功能未能确认；可见对 skipWhiteSpace、getSubString 的调用。 | 未确认 | — |
| [0x435784](0x435784.c) | \`FUN\_00435784\` | 功能未能确认；可见对 getSubString、realloc 的调用。 | 未确认 | — |
| [0x435900](0x435900.c) | \`FUN\_00435900\` | 功能未能确认；可见对 getSubString、getpwnam\_r 的调用。 | 未确认 | — |
| [0x435a04](0x435a04.c) | \`FUN\_00435a04\` | 功能未能确认；可见对 skipWhiteSpace 的调用。 | 未确认 | — |
| [0x435a8c](0x435a8c.c) | \`FUN\_00435a8c\` | 功能未能确认；可见对 skipWhiteSpace、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x435b14](0x435b14.c) | \`FUN\_00435b14\` | 功能未能确认；可见对 cstrConstruct、cstrConvSzStrAndDestruct 的调用。 | 未确认 | — |
| [0x435c14](0x435c14.c) | \`FUN\_00435c14\` | 功能未能确认；可见对 calloc、llAppend 的调用。 | 未确认 | — |
| [0x435cac](0x435cac.c) | \`FUN\_00435cac\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x435cc4](0x435cc4.c) | \`FUN\_00435cc4\` | 功能未能确认；可见对 cstrConstruct、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x435d70](0x435d70.c) | \`FUN\_00435d70\` | 将调用转交给 FUN\_00435cc4，不传入参数。 | 已注释 | — |
| [0x435d7c](0x435d7c.c) | \`FUN\_00435d7c\` | 将调用转交给 FUN\_00435cc4，不传入参数。 | 已注释 | — |
| [0x435d88](0x435d88.c) | \`regCfSysLineHdlr2\` | 功能未能确认；可见对 llFind、calloc 的调用。 | 未确认 | — |
| [0x435ed8](0x435ed8.c) | \`regCfSysLineHdlr\` | 将调用转交给 regCfSysLineHdlr2，不传入参数。 | 已注释 | — |
| [0x435ee0](0x435ee0.c) | \`unregCfSysLineHdlrs\` | 将调用转交给 llDestroy。 | 已注释 | — |
| [0x435eec](0x435eec.c) | \`unregCfSysLineHdlrs4Owner\` | 功能未能确认；可见对 llExecFunc 的调用。 | 未确认 | — |
| [0x435f20](0x435f20.c) | \`processCfSysLineCommand\` | 功能未能确认；可见对 llFind、llGetNextElt 的调用。 | 未确认 | — |
| [0x436114](0x436114.c) | \`dbgPrintCfSysLineHandlers\` | 功能未能确认；可见对 dbgprintf、llGetNextElt 的调用。 | 未确认 | — |
| [0x43621c](0x43621c.c) | \`cfsyslineInit\` | 功能未能确认；可见对 objGetObjInterface、llInit 的调用。 | 未确认 | — |
| [0x43629c](0x43629c.c) | \`FUN\_0043629c\` | 功能未能确认；可见对 getsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4363b8](0x4363b8.c) | \`sd\_listen\_fds\` | 功能未能确认；可见对 getenv、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x43651c](0x43651c.c) | \`sd\_is\_fifo\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x4365cc](0x4365cc.c) | \`sd\_is\_special\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x4366c8](0x4366c8.c) | \`sd\_is\_socket\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x436780](0x436780.c) | \`sd\_is\_socket\_inet\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x436884](0x436884.c) | \`sd\_is\_socket\_unix\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x436990](0x436990.c) | \`sd\_is\_mq\` | 功能未能确认；可见对 mq\_getattr、stpcpy 的调用。 | 未确认 | — |
| [0x436a78](0x436a78.c) | \`sd\_notify\` | 功能未能确认；可见对 getenv、socket 的调用。 | 未确认 | — |
| [0x436bf0](0x436bf0.c) | \`sd\_notifyf\` | 功能未能确认；可见对 vasprintf、sd\_notify 的调用。 | 未确认 | — |
| [0x436ca4](0x436ca4.c) | \`sd\_booted\` | 功能未能确认；函数体调用了 FUN\_00457638。 | 未确认 | — |
| [0x436ce0](0x436ce0.c) | \`FUN\_00436ce0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x436d48](0x436d48.c) | \`FUN\_00436d48\` | 调用 free 释放堆内存。 | 已注释 | 全局起始猜测 |
| [0x436de0](0x436de0.c) | \`FUN\_00436de0\` | 功能未能确认；可见对 strcasecmp、dbgprintf 的调用。 | 未确认 | — |
| [0x436f44](0x436f44.c) | \`FUN\_00436f44\` | 功能未能确认。 | 未确认 | — |
| [0x436fbc](0x436fbc.c) | \`FUN\_00436fbc\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x43704c](0x43704c.c) | \`FUN\_0043704c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4370ac](0x4370ac.c) | \`FUN\_004370ac\` | 功能未能确认；函数体调用了 FUN\_0043704c。 | 未确认 | — |
| [0x4370f4](0x4370f4.c) | \`FUN\_004370f4\` | 功能未能确认；可见对 dbgprintf、srSleep 的调用。 | 未确认 | — |
| [0x4374b4](0x4374b4.c) | \`FUN\_004374b4\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x437554](0x437554.c) | \`FUN\_00437554\` | 功能未能确认；可见对 dbgprintf、realloc 的调用。 | 未确认 | — |
| [0x437838](0x437838.c) | \`FUN\_00437838\` | 功能未能确认；可见对 qqueueStart、modGetName 的调用。 | 未确认 | — |
| [0x4378ec](0x4378ec.c) | \`FUN\_004378ec\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x437974](0x437974.c) | \`FUN\_00437974\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x437a80](0x437a80.c) | \`FUN\_00437a80\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x437dec](0x437dec.c) | \`FUN\_00437dec\` | 功能未能确认；可见对 tplToString、tplToArray 的调用。 | 未确认 | — |
| [0x4380b4](0x4380b4.c) | \`FUN\_004380b4\` | 功能未能确认；可见对 dbgprintf、MsgAddRef 的调用。 | 未确认 | — |
| [0x438264](0x438264.c) | \`FUN\_00438264\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x438378](0x438378.c) | \`FUN\_00438378\` | 功能未能确认；可见将 0 写入 param\_3 偏移 200 处的操作。 | 未确认 | — |
| [0x438438](0x438438.c) | \`actionDestruct\` | 功能未能确认；可见对 modGetName、strcmp 的调用。 | 未确认 | — |
| [0x4384e4](0x4384e4.c) | \`actionConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x4385a8](0x4385a8.c) | \`actionConstructFinalize\` | 功能未能确认；可见对 modGetName、strcmp 的调用。 | 未确认 | — |
| [0x438d84](0x438d84.c) | \`actionSetGlobalResumeInterval\` | 功能未能确认；可见将 param\_1 写入 DAT\_0048bc78 的操作。 | 未确认 | — |
| [0x438d98](0x438d98.c) | \`actionCommitAllDirect\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x438e4c](0x438e4c.c) | \`actionRemoveWorker\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x438ec0](0x438ec0.c) | \`actionCallHUPHdlr\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x438fe4](0x438fe4.c) | \`actionWriteToAction\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x439180](0x439180.c) | \`FUN\_00439180\` | 功能未能确认；可见对 \_\_sigsetjmp、mutexCancelCleanup 的调用。 | 未确认 | — |
| [0x4392a4](0x4392a4.c) | \`activateActions\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_00488858 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4392c8](0x4392c8.c) | \`addAction\` | 添加 Action。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x43981c](0x43981c.c) | \`actionNewInst\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x43997c](0x43997c.c) | \`actionClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 全局起始猜测 |
| [0x439f98](0x439f98.c) | \`FUN\_00439f98\` | 功能未能确认；可见对 dbgprintf、timeoutComp 的调用。 | 未确认 | — |
| [0x43a100](0x43a100.c) | \`FUN\_0043a100\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x43a228](0x43a228.c) | \`thrdTerminate\` | 功能未能确认；可见对 dbgprintf、pthread\_cancel 的调用。 | 未确认 | — |
| [0x43a28c](0x43a28c.c) | \`FUN\_0043a28c\` | 功能未能确认；可见对 thrdTerminate、pthread\_join 的调用。 | 未确认 | — |
| [0x43a2fc](0x43a2fc.c) | \`thrdTerminateAll\` | 功能未能确认；可见对 llDestroy 的调用。 | 未确认 | — |
| [0x43a31c](0x43a31c.c) | \`thrdCreate\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x43a3dc](0x43a3dc.c) | \`thrdInit\` | 将调用转交给 llInit。 | 已注释 | — |
| [0x43a3f8](0x43a3f8.c) | \`thrdExit\` | 将调用转交给 llDestroy。 | 已注释 | — |
| [0x43a404](0x43a404.c) | \`rsParsDestruct\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | — |
| [0x43a438](0x43a438.c) | \`rsParsConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x43a474](0x43a474.c) | \`rsParsAssignString\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x43a484](0x43a484.c) | \`rsParsConstructFromSz\` | 功能未能确认；可见对 rsCStrConstructFromszStr、rsParsConstruct 的调用。 | 未确认 | — |
| [0x43a4fc](0x43a4fc.c) | \`parsInt\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x43a5bc](0x43a5bc.c) | \`parsSkipAfterChar\` | 功能未能确认。 | 未确认 | — |
| [0x43a624](0x43a624.c) | \`parsSkipWhitespace\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x43a684](0x43a684.c) | \`parsDelimCStr\` | 功能未能确认；可见对 cstrConstruct、parsSkipWhitespace 的调用。 | 未确认 | — |
| [0x43a7b0](0x43a7b0.c) | \`parsQuotedCStr\` | 功能未能确认；可见对 parsSkipAfterChar、cstrConstruct 的调用。 | 未确认 | — |
| [0x43a8f4](0x43a8f4.c) | \`parsAddrWithBits\` | 功能未能确认；可见对 cstrConstruct、parsSkipWhitespace 的调用。 | 未确认 | — |
| [0x43ac60](0x43ac60.c) | \`parsIsAtEndOfParseString\` | 返回表达式 (int)\*(undefined8 \*)(\*param\_1 + 0x10) &lt;= (int)param\_1\[1\] 的值。 | 已注释 | — |
| [0x43ac78](0x43ac78.c) | \`rsParsGetParsePointer\` | 功能未能确认。 | 未确认 | — |
| [0x43ac98](0x43ac98.c) | \`parsPeekAtCharAtParsPtr\` | 返回表达式 \*(undefined1 \*)(\*(long \*)\*param\_1 + (long)\*(int \*)(param\_1 + 1)) 的值。 | 已注释 | — |
| [0x43acac](0x43acac.c) | \`parsGetCurrentPosition\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x43acb4](0x43acb4.c) | \`create\_hashtable\` | 创建 hashtable。 | 已注释 | — |
| [0x43ad94](0x43ad94.c) | \`hash\` | 功能未能确认；通过 param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x43adc4](0x43adc4.c) | \`hashtable\_count\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x43adcc](0x43adcc.c) | \`hashtable\_insert\` | 功能未能确认；可见对 realloc、hash 的调用。 | 未确认 | — |
| [0x43afc8](0x43afc8.c) | \`hashtable\_search\` | 功能未能确认；可见对 hash 的调用。 | 未确认 | — |
| [0x43b044](0x43b044.c) | \`hashtable\_remove\` | 功能未能确认；可见对 hash 的调用。 | 未确认 | — |
| [0x43b104](0x43b104.c) | \`hashtable\_destroy\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x43b1cc](0x43b1cc.c) | \`hash\_from\_string\` | 功能未能确认。 | 未确认 | — |
| [0x43b1f0](0x43b1f0.c) | \`key\_equals\_string\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x43b20c](0x43b20c.c) | \`hashtable\_iterator\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x43b274](0x43b274.c) | \`hashtable\_iterator\_advance\` | 功能未能确认。 | 未确认 | — |
| [0x43b2f4](0x43b2f4.c) | \`hashtable\_iterator\_remove\` | 功能未能确认；可见对 hashtable\_iterator\_advance 的调用。 | 未确认 | — |
| [0x43b384](0x43b384.c) | \`hashtable\_iterator\_search\` | 功能未能确认；可见对 hash 的调用。 | 未确认 | — |
| [0x43b430](0x43b430.c) | \`FUN\_0043b430\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x43b48c](0x43b48c.c) | \`ochConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x43b4d4](0x43b4d4.c) | \`ochAddLine\` | 功能未能确认；可见对 ochConstruct、strlen 的调用。 | 未确认 | — |
| [0x43b6d0](0x43b6d0.c) | \`ochFind\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43b734](0x43b734.c) | \`ochDeleteAll\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x43b7a8](0x43b7a8.c) | \`ochPrintList\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x43b848](0x43b848.c) | \`FUN\_0043b848\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x43b898](0x43b898.c) | \`FUN\_0043b898\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x43ba3c](0x43ba3c.c) | \`FUN\_0043ba3c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、dbgprintf 的调用。 | 未确认 | — |
| [0x43bbdc](0x43bbdc.c) | \`FUN\_0043bbdc\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x43cb3c](0x43cb3c.c) | \`FUN\_0043cb3c\` | 功能未能确认；可见对 \_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x43cbd8](0x43cbd8.c) | \`ExtendBuf\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x43cc20](0x43cc20.c) | \`tplToArray\` | 功能未能确认；可见对 calloc、strdup 的调用。 | 未确认 | — |
| [0x43cd94](0x43cd94.c) | \`tplToJSON\` | 功能未能确认；可见对 fjson\_object\_new\_object、fjson\_object\_new\_string 的调用。 | 未确认 | — |
| [0x43cf58](0x43cf58.c) | \`doEscape\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x43d1a4](0x43d1a4.c) | \`tplToString\` | 功能未能确认；可见对 dbgprintf、MsgGetProp 的调用。 | 未确认 | — |
| [0x43d3d4](0x43d3d4.c) | \`tplAddLine\` | 功能未能确认；可见对 calloc、dbgprintf 的调用。 | 未确认 | — |
| [0x43d760](0x43d760.c) | \`tplProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、cnfparamsPrint 的调用。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x43ed5c](0x43ed5c.c) | \`tplFind\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43edb4](0x43edb4.c) | \`tplDeleteAll\` | 功能未能确认；可见对 msgPropDescrDestruct 的调用。 | 未确认 | — |
| [0x43eeb0](0x43eeb0.c) | \`tplDeleteNew\` | 功能未能确认；可见对 msgPropDescrDestruct 的调用。 | 未确认 | — |
| [0x43efc4](0x43efc4.c) | \`tplLastStaticInit\` | 将 param\_2 写入 param\_1 偏移 0xd0 处的字段。 | 已注释 | — |
| [0x43efcc](0x43efcc.c) | \`tplPrintList\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x43f348](0x43f348.c) | \`tplGetEntryCount\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x43f350](0x43f350.c) | \`templateInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x43f3d8](0x43f3d8.c) | \`syslogd\_crunch\_list\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x43f524](0x43f524.c) | \`FUN\_0043f524\` | 功能未能确认；可见对 dbgprintf、MsgSetRcvFrom 的调用。 | 未确认 | — |
| [0x43f730](0x43f730.c) | \`FUN\_0043f730\` | 功能未能确认；可见对 localtime\_r、dbgprintf 的调用。 | 未确认 | — |
| [0x43f808](0x43f808.c) | \`FUN\_0043f808\` | 功能未能确认；可见对 fputs、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x43f82c](0x43f82c.c) | \`FUN\_0043f82c\` | 功能未能确认；可见对 strchr、strdup 的调用。 | 未确认 | — |
| [0x43f910](0x43f910.c) | \`FUN\_0043f910\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x43f95c](0x43f95c.c) | \`FUN\_0043f95c\` | 功能未能确认；可见对 actionCallHUPHdlr 的调用。 | 未确认 | — |
| [0x43f974](0x43f974.c) | \`rsyslogdDoDie\` | 功能未能确认；可见对 dbgprintf、write 的调用。 | 未确认 | 子程序不返回 |
| [0x43fa34](0x43fa34.c) | \`createMainQueue\` | 创建 MainQueue。 | 已注释 | — |
| [0x440028](0x440028.c) | \`startMainQueue\` | 启动 MainQueue。 | 已注释 | — |
| [0x44006c](0x44006c.c) | \`logmsgInternal\` | 功能未能确认；可见对 strlen、strdup 的调用。 | 未确认 | — |
| [0x4402dc](0x4402dc.c) | \`rsyslogd\_submitErrMsg\` | 将调用转交给 logmsgInternal。 | 已注释 | — |
| [0x4402f8](0x4402f8.c) | \`FUN\_004402f8\` | 功能未能确认；可见对 getopt、getcwd 的调用。 | 未确认 | 子程序不返回 |
| [0x441020](0x441020.c) | \`FUN\_00441020\` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4410b8](0x4410b8.c) | \`submitMsg\` | 将调用转交给 ratelimitAddMsg。 | 已注释 | — |
| [0x4410cc](0x4410cc.c) | \`submitMsg2\` | 功能未能确认；可见对 dbgprintf、qqueueEnqMsg 的调用。 | 未确认 | — |
| [0x441138](0x441138.c) | \`multiSubmitMsg2\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4411c0](0x4411c0.c) | \`multiSubmitMsg\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4411c4](0x4411c4.c) | \`multiSubmitFlush\` | 功能未能确认；可见对 multiSubmitMsg2 的调用。 | 未确认 | — |
| [0x4411dc](0x4411dc.c) | \`parseAndSubmitMessage\` | 解析 AndSubmitMessage。 | 已注释 | — |
| [0x44152c](0x44152c.c) | \`FUN\_0044152c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x441530](0x441530.c) | \`FUN\_00441530\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x441550](0x441550.c) | \`FUN\_00441550\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x441574](0x441574.c) | \`FUN\_00441574\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x4415bc](0x4415bc.c) | \`FUN\_004415bc\` | 功能未能确认；可见对 OMSRconstruct、calloc 的调用。 | 未确认 | — |
| [0x4416bc](0x4416bc.c) | \`FUN\_004416bc\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x4416e0](0x4416e0.c) | \`FUN\_004416e0\` | 功能未能确认；可见对 dbgprintf、execProg 的调用。 | 未确认 | — |
| [0x441740](0x441740.c) | \`modInitShell\` | 功能未能确认。 | 未确认 | — |
| [0x441a90](0x441a90.c) | \`FUN\_00441a90\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x441ae4](0x441ae4.c) | \`FUN\_00441ae4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x441b2c](0x441b2c.c) | \`FUN\_00441b2c\` | 功能未能确认；可见对 dbgprintf、\_\_ctype\_b\_loc 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x441d54](0x441d54.c) | \`FUN\_00441d54\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x441d58](0x441d58.c) | \`FUN\_00441d58\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x441d78](0x441d78.c) | \`FUN\_00441d78\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x441da8](0x441da8.c) | \`FUN\_00441da8\` | 功能未能确认；可见对 OMSRconstruct、strncmp 的调用。 | 未确认 | — |
| [0x441fdc](0x441fdc.c) | \`FUN\_00441fdc\` | 功能未能确认；可见对 setutent、getutent 的调用。 | 未确认 | — |
| [0x442158](0x442158.c) | \`FUN\_00442158\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44218c](0x44218c.c) | \`FUN\_0044218c\` | 功能未能确认；可见对 nvlstGetParams、calloc 的调用。 | 未确认 | — |
| [0x442384](0x442384.c) | \`modInitUsrMsg\` | 功能未能确认。 | 未确认 | — |
| [0x4424ac](0x4424ac.c) | \`FUN\_004424ac\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x442858](0x442858.c) | \`FUN\_00442858\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44287c](0x44287c.c) | \`FUN\_0044287c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4428ac](0x4428ac.c) | \`FUN\_004428ac\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4428e0](0x4428e0.c) | \`FUN\_004428e0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x442938](0x442938.c) | \`FUN\_00442938\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x44297c](0x44297c.c) | \`FUN\_0044297c\` | 功能未能确认；函数体调用了 FUN\_00442938。 | 未确认 | — |
| [0x442a6c](0x442a6c.c) | \`FUN\_00442a6c\` | 功能未能确认；可见将 0 写入 \_DAT\_0048b728 的操作。 | 未确认 | 全局起始猜测 |
| [0x442a98](0x442a98.c) | \`FUN\_00442a98\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x442ae0](0x442ae0.c) | \`FUN\_00442ae0\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x442c1c](0x442c1c.c) | \`FUN\_00442c1c\` | 功能未能确认；可见分配清零的内存、复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x442cb4](0x442cb4.c) | \`FUN\_00442cb4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x442d04](0x442d04.c) | \`FUN\_00442d04\` | 功能未能确认；可见对 dbgprintf、deflate 的调用。 | 未确认 | — |
| [0x442e1c](0x442e1c.c) | \`FUN\_00442e1c\` | 功能未能确认；函数体调用了 FUN\_00442d04。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x442e74](0x442e74.c) | \`FUN\_00442e74\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x442f60](0x442f60.c) | \`FUN\_00442f60\` | 功能未能确认；函数体调用了 FUN\_00442e1c。 | 未确认 | — |
| [0x442f78](0x442f78.c) | \`FUN\_00442f78\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x443150](0x443150.c) | \`FUN\_00443150\` | 功能未能确认；可见对 freeaddrinfo 的调用。 | 未确认 | — |
| [0x443198](0x443198.c) | \`FUN\_00443198\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4431ec](0x4431ec.c) | \`FUN\_004431ec\` | 功能未能确认；可见对 deflateInit\_、dbgprintf 的调用。 | 未确认 | — |
| [0x443350](0x443350.c) | \`FUN\_00443350\` | 功能未能确认；函数体调用了 FUN\_00442e74、FUN\_004431ec。 | 未确认 | — |
| [0x44336c](0x44336c.c) | \`FUN\_0044336c\` | 功能未能确认；可见对 dbgprintf、memcpy 的调用。 | 未确认 | — |
| [0x443464](0x443464.c) | \`FUN\_00443464\` | 功能未能确认；可见对 getaddrinfo、gai\_strerror 的调用。 | 未确认 | — |
| [0x4435bc](0x4435bc.c) | \`FUN\_004435bc\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4435ec](0x4435ec.c) | \`FUN\_004435ec\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x443618](0x443618.c) | \`FUN\_00443618\` | 功能未能确认；可见对 dbgprintf、sendto 的调用。 | 未确认 | — |
| [0x443838](0x443838.c) | \`FUN\_00443838\` | 功能未能确认。 | 未确认 | — |
| [0x443868](0x443868.c) | \`FUN\_00443868\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | — |
| [0x4440d0](0x4440d0.c) | \`FUN\_004440d0\` | 功能未能确认；可见对 OMSRconstruct、\_\_ctype\_b\_loc 的调用。 | 未确认 | 全局起始猜测 |
| [0x4445c4](0x4445c4.c) | \`FUN\_004445c4\` | 功能未能确认；可见将 param\_2 写入 DAT\_0048b718 的操作。 | 未确认 | — |
| [0x444634](0x444634.c) | \`FUN\_00444634\` | 功能未能确认；可见对 dbgprintf、compress2 的调用。 | 未确认 | — |
| [0x444878](0x444878.c) | \`FUN\_00444878\` | 功能未能确认；可见对 calloc、dbgprintf 的调用。 | 未确认 | — |
| [0x444998](0x444998.c) | \`modInitFwd\` | 功能未能确认；可见对 regCfSysLineHdlr 的调用。 | 未确认 | 全局起始猜测 |
| [0x444cfc](0x444cfc.c) | \`FUN\_00444cfc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x444d68](0x444d68.c) | \`FUN\_00444d68\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4451d8](0x4451d8.c) | \`FUN\_004451d8\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4452a0](0x4452a0.c) | \`FUN\_004452a0\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x445318](0x445318.c) | \`FUN\_00445318\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4454b8](0x4454b8.c) | \`FUN\_004454b8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4454e8](0x4454e8.c) | \`FUN\_004454e8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x44551c](0x44551c.c) | \`FUN\_0044551c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x445520](0x445520.c) | \`FUN\_00445520\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x445540](0x445540.c) | \`FUN\_00445540\` | 调用 free 释放堆内存。 | 已注释 | 全局起始猜测 |
| [0x4455b4](0x4455b4.c) | \`FUN\_004455b4\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x445604](0x445604.c) | \`FUN\_00445604\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x445668](0x445668.c) | \`FUN\_00445668\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x4456b0](0x4456b0.c) | \`FUN\_004456b0\` | 功能未能确认；可见对 snprintf、strdup 的调用。 | 未确认 | — |
| [0x4457c8](0x4457c8.c) | \`FUN\_004457c8\` | 功能未能确认；可见对 snprintf、strdup 的调用。 | 未确认 | — |
| [0x445904](0x445904.c) | \`FUN\_00445904\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x445b90](0x445b90.c) | \`FUN\_00445b90\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x445c28](0x445c28.c) | \`FUN\_00445c28\` | 功能未能确认；可见对 \_\_errno\_location、dbgprintf 的调用。 | 未确认 | — |
| [0x445ce4](0x445ce4.c) | \`FUN\_00445ce4\` | 功能未能确认；可见对 access、strlen 的调用。 | 未确认 | — |
| [0x44607c](0x44607c.c) | \`FUN\_0044607c\` | 功能未能确认。 | 未确认 | — |
| [0x4460a8](0x4460a8.c) | \`FUN\_004460a8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x446118](0x446118.c) | \`FUN\_00446118\` | 功能未能确认；可见对 snprintf、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x446300](0x446300.c) | \`FUN\_00446300\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x44634c](0x44634c.c) | \`FUN\_0044634c\` | 功能未能确认；可见对 dbgprintf、strcmp 的调用。 | 未确认 | — |
| [0x44680c](0x44680c.c) | \`FUN\_0044680c\` | 功能未能确认；可见对 janitorDelEtry、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x446958](0x446958.c) | \`FUN\_00446958\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | — |
| [0x447090](0x447090.c) | \`FUN\_00447090\` | 功能未能确认；可见对 strncmp、OMSRconstruct 的调用。 | 未确认 | — |
| [0x44746c](0x44746c.c) | \`modInitFile\` | 功能未能确认；可见对 pthread\_mutex\_init、dbgprintf 的调用。 | 未确认 | — |
| [0x447d2c](0x447d2c.c) | \`FUN\_00447d2c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x447d74](0x447d74.c) | \`FUN\_00447d74\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x447dc4](0x447dc4.c) | \`FUN\_00447dc4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x447e0c](0x447e0c.c) | \`FUN\_00447e0c\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x447e6c](0x447e6c.c) | \`FUN\_00447e6c\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x447fb4](0x447fb4.c) | \`FUN\_00447fb4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x447fe4](0x447fe4.c) | \`FUN\_00447fe4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x448018](0x448018.c) | \`FUN\_00448018\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44801c](0x44801c.c) | \`FUN\_0044801c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x448080](0x448080.c) | \`FUN\_00448080\` | 功能未能确认；可见对 pthread\_mutex\_destroy、close 的调用。 | 未确认 | — |
| [0x4480c8](0x4480c8.c) | \`FUN\_004480c8\` | 功能未能确认；可见对 nvlstGetParams、OMSRconstruct 的调用。 | 未确认 | — |
| [0x44828c](0x44828c.c) | \`FUN\_0044828c\` | 功能未能确认；可见对 OMSRconstruct、cflineParseFileName 的调用。 | 未确认 | — |
| [0x4483a4](0x4483a4.c) | \`FUN\_004483a4\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x44843c](0x44843c.c) | \`FUN\_0044843c\` | 功能未能确认；可见对 select、dbgprintf 的调用。 | 未确认 | — |
| [0x44851c](0x44851c.c) | \`FUN\_0044851c\` | 功能未能确认；可见对 dbgprintf、strlen 的调用。 | 未确认 | — |
| [0x448610](0x448610.c) | \`modInitPipe\` | 功能未能确认。 | 未确认 | — |
| [0x449938](0x449938.c) | \`FUN\_00449938\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x449958](0x449958.c) | \`FUN\_00449958\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44995c](0x44995c.c) | \`FUN\_0044995c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x44997c](0x44997c.c) | \`FUN\_0044997c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x449980](0x449980.c) | \`FUN\_00449980\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4499a0](0x4499a0.c) | \`FUN\_004499a0\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x4499e8](0x4499e8.c) | \`FUN\_004499e8\` | 功能未能确认；可见对 OMSRconstruct、dbgprintf 的调用。 | 未确认 | — |
| [0x449ab8](0x449ab8.c) | \`modInitDiscard\` | 功能未能确认。 | 未确认 | — |
| [0x449be0](0x449be0.c) | \`FUN\_00449be0\` | 功能未能确认；检查条件 \*param\_3 &lt; 1。 | 未确认 | — |
| [0x449c34](0x449c34.c) | \`FUN\_00449c34\` | 功能未能确认。 | 未确认 | — |
| [0x449e20](0x449e20.c) | \`FUN\_00449e20\` | 功能未能确认；可见对 dbgprintf、setProtocolVersion 的调用。 | 未确认 | — |
| [0x44a13c](0x44a13c.c) | \`modInitpmrfc5424\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44a320](0x44a320.c) | \`FUN\_0044a320\` | 功能未能确认。 | 未确认 | — |
| [0x44a56c](0x44a56c.c) | \`FUN\_0044a56c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44a5a8](0x44a5a8.c) | \`FUN\_0044a5a8\` | 功能未能确认；可见对 dbgprintf、setProtocolVersion 的调用。 | 未确认 | — |
| [0x44a958](0x44a958.c) | \`FUN\_0044a958\` | 功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。 | 未确认 | — |
| [0x44ab20](0x44ab20.c) | \`modInitpmrfc3164\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44ae18](0x44ae18.c) | \`FUN\_0044ae18\` | 功能未能确认；可见对 getTimeReported、getHOSTNAME 的调用。 | 未确认 | — |
| [0x44afa4](0x44afa4.c) | \`modInitsmtradfile\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44b1d0](0x44b1d0.c) | \`FUN\_0044b1d0\` | 功能未能确认；可见对 getTimeReported、strlen 的调用。 | 未确认 | — |
| [0x44b368](0x44b368.c) | \`modInitsmfile\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44b594](0x44b594.c) | \`FUN\_0044b594\` | 功能未能确认；可见对 getPRI、strlen 的调用。 | 未确认 | — |
| [0x44b784](0x44b784.c) | \`modInitsmfwd\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44b9b0](0x44b9b0.c) | \`FUN\_0044b9b0\` | 功能未能确认；可见对 getPRI、strlen 的调用。 | 未确认 | — |
| [0x44bb9c](0x44bb9c.c) | \`modInitsmtradfwd\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x44bc68](0x44bc68.c) | \`FUN\_0044bc68\` | 功能未能确认；可见对 msgDestruct 的调用。 | 未确认 | — |
| [0x44bc9c](0x44bc9c.c) | \`iminternalAddMsg\` | 功能未能确认；可见对 calloc、dbgprintf 的调用。 | 未确认 | — |
| [0x44bd20](0x44bd20.c) | \`iminternalRemoveMsg\` | 功能未能确认；可见对 llGetNextElt、llDestroyRootElt 的调用。 | 未确认 | — |
| [0x44bd94](0x44bd94.c) | \`iminternalHaveMsgReady\` | 将调用转交给 llGetNumElts。 | 已注释 | — |
| [0x44bda4](0x44bda4.c) | \`modInitIminternal\` | 将调用转交给 llInit。 | 已注释 | — |
| [0x44bdc0](0x44bdc0.c) | \`modExitIminternal\` | 将调用转交给 llDestroy。 | 已注释 | — |
| [0x44bdcc](0x44bdcc.c) | \`FUN\_0044bdcc\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x44be38](0x44be38.c) | \`FUN\_0044be38\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | — |
| [0x44be8c](0x44be8c.c) | \`FUN\_0044be8c\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | — |
| [0x44beec](0x44beec.c) | \`yyparse\` | 功能未能确认；可见对 fputs、memcpy 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x44cab0](0x44cab0.c) | \`FUN\_0044cab0\` | 功能未能确认；可见调用方 yylex。 | 未确认 | — |
| [0x44cb8c](0x44cb8c.c) | \`FUN\_0044cb8c\` | 功能未能确认；可见调用方 yy\_flush\_buffer。 | 未确认 | — |
| [0x44cbdc](0x44cbdc.c) | \`FUN\_0044cbdc\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 子程序不返回 |
| [0x44cc08](0x44cc08.c) | \`yy\_flush\_buffer\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x44cc5c](0x44cc5c.c) | \`FUN\_0044cc5c\` | 功能未能确认；可见对 \_\_errno\_location、yy\_flush\_buffer 的调用。 | 未确认 | — |
| [0x44ccf4](0x44ccf4.c) | \`yyget\_lineno\` | 功能未能确认。 | 未确认 | — |
| [0x44cd04](0x44cd04.c) | \`yyget\_in\` | 功能未能确认。 | 未确认 | — |
| [0x44cd14](0x44cd14.c) | \`yyget\_out\` | 功能未能确认。 | 未确认 | — |
| [0x44cd24](0x44cd24.c) | \`yyget\_leng\` | 功能未能确认。 | 未确认 | — |
| [0x44cd34](0x44cd34.c) | \`yyget\_text\` | 功能未能确认。 | 未确认 | — |
| [0x44cd44](0x44cd44.c) | \`yyset\_lineno\` | 功能未能确认。 | 未确认 | — |
| [0x44cd54](0x44cd54.c) | \`yyset\_in\` | 功能未能确认。 | 未确认 | — |
| [0x44cd64](0x44cd64.c) | \`yyset\_out\` | 功能未能确认。 | 未确认 | — |
| [0x44cd74](0x44cd74.c) | \`yyget\_debug\` | 功能未能确认。 | 未确认 | — |
| [0x44cd84](0x44cd84.c) | \`yyset\_debug\` | 功能未能确认。 | 未确认 | — |
| [0x44cd94](0x44cd94.c) | \`yyalloc\` | 分配堆内存 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x44cd98](0x44cd98.c) | \`yy\_create\_buffer\` | 功能未能确认；可见对 yyalloc 的调用。 | 未确认 | — |
| [0x44ce0c](0x44ce0c.c) | \`yyrealloc\` | 调整已分配内存的大小 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x44ce10](0x44ce10.c) | \`FUN\_0044ce10\` | 功能未能确认；可见对 yyalloc、yyrealloc 的调用。 | 未确认 | — |
| [0x44ceac](0x44ceac.c) | \`yyrestart\` | 功能未能确认；可见对 yy\_create\_buffer 的调用。 | 未确认 | — |
| [0x44cf38](0x44cf38.c) | \`yy\_switch\_to\_buffer\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x44cfbc](0x44cfbc.c) | \`yy\_scan\_buffer\` | 功能未能确认；可见对 yyalloc、yy\_switch\_to\_buffer 的调用。 | 未确认 | — |
| [0x44d044](0x44d044.c) | \`yy\_scan\_bytes\` | 功能未能确认；可见对 yyalloc、yy\_scan\_buffer 的调用。 | 未确认 | — |
| [0x44d0d0](0x44d0d0.c) | \`yy\_scan\_string\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x44d0f8](0x44d0f8.c) | \`yypush\_buffer\_state\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x44d180](0x44d180.c) | \`yyfree\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x44d184](0x44d184.c) | \`yy\_delete\_buffer\` | 功能未能确认；可见对 yyfree 的调用。 | 未确认 | — |
| [0x44d1e4](0x44d1e4.c) | \`yypop\_buffer\_state\` | 功能未能确认；可见对 yy\_delete\_buffer 的调用。 | 未确认 | — |
| [0x44d254](0x44d254.c) | \`yylex\_destroy\` | 功能未能确认；可见对 yy\_delete\_buffer、yypop\_buffer\_state 的调用。 | 未确认 | — |
| [0x44d2e8](0x44d2e8.c) | \`cnfParseBuffer\` | 功能未能确认；可见对 strdup、yy\_scan\_buffer 的调用。 | 未确认 | — |
| [0x44d3bc](0x44d3bc.c) | \`cnfSetLexFile\` | 功能未能确认；可见对 strcmp、parser\_errmsg 的调用。 | 未确认 | 全局起始猜测 |
| [0x44d524](0x44d524.c) | \`popfile\` | 功能未能确认；可见对 dbgprintf、yy\_delete\_buffer 的调用。 | 未确认 | — |
| [0x44d5e8](0x44d5e8.c) | \`yylex\` | 功能未能确认；可见对 yy\_create\_buffer、unescapeStr 的调用。 | 未确认 | 全局起始猜测 |
| [0x44f2ac](0x44f2ac.c) | \`tellLexEndParsing\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4502d8](0x4502d8.c) | \`FUN\_004502d8\` | 功能未能确认；可见调用方 cnfexprOptimize。 | 未确认 | — |
| [0x4502f8](0x4502f8.c) | \`FUN\_004502f8\` | 将调用转交给 es\_addBuf。 | 已注释 | — |
| [0x450304](0x450304.c) | \`FUN\_00450304\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x45034c](0x45034c.c) | \`FUN\_0045034c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x4503c8](0x4503c8.c) | \`FUN\_004503c8\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x450810](0x450810.c) | \`FUN\_00450810\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x45093c](0x45093c.c) | \`FUN\_0045093c\` | 将调用转交给 es\_strbufcmp。 | 已注释 | — |
| [0x450954](0x450954.c) | \`FUN\_00450954\` | 将调用转交给 es\_newStrFromSubStr。 | 已注释 | — |
| [0x450960](0x450960.c) | \`FUN\_00450960\` | 功能未能确认；可见对 fjson\_object\_put、es\_deleteStr 的调用。 | 未确认 | — |
| [0x45099c](0x45099c.c) | \`FUN\_0045099c\` | 将调用转交给 FUN\_00450960。 | 已注释 | — |
| [0x4509ac](0x4509ac.c) | \`FUN\_004509ac\` | 功能未能确认；可见对 es\_str2cstr、getpwnam\_r 的调用。 | 未确认 | — |
| [0x450a68](0x450a68.c) | \`FUN\_00450a68\` | 功能未能确认；可见对 es\_str2cstr、getgrnam\_r 的调用。 | 未确认 | — |
| [0x450b24](0x450b24.c) | \`FUN\_00450b24\` | 功能未能确认；可见对 es\_str2num、parser\_errmsg 的调用。 | 未确认 | — |
| [0x450b80](0x450b80.c) | \`FUN\_00450b80\` | 功能未能确认；可见对 es\_newStrFromNumber、fjson\_object\_get\_string 的调用。 | 未确认 | — |
| [0x450bf4](0x450bf4.c) | \`FUN\_00450bf4\` | 功能未能确认；可见对 es\_newStr、es\_deleteStr 的调用。 | 未确认 | — |
| [0x450dc0](0x450dc0.c) | \`FUN\_00450dc0\` | 功能未能确认；可见对 es\_str2cstr、es\_deleteStr 的调用。 | 未确认 | — |
| [0x450e14](0x450e14.c) | \`FUN\_00450e14\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、fjson\_object\_get\_int64 的调用。 | 未确认 | — |
| [0x450ef4](0x450ef4.c) | \`getFIOPName\` | 读取 FIOPName。 | 已注释 | — |
| [0x450f6c](0x450f6c.c) | \`cnfFiltType2str\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x450fc8](0x450fc8.c) | \`cnfobjType2str\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x451090](0x451090.c) | \`readConfFile\` | 读取 ConfFile。 | 已注释 | — |
| [0x451238](0x451238.c) | \`scriptAddStmt\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x451260](0x451260.c) | \`nvlstNewStr\` | 功能未能确认；可见将 0x53 写入 puVar1 偏移 3 处的操作。 | 未确认 | — |
| [0x45129c](0x45129c.c) | \`nvlstNewArray\` | 功能未能确认；可见将 0x41 写入 puVar1 偏移 3 处的操作。 | 未确认 | — |
| [0x4512d8](0x4512d8.c) | \`nvlstSetName\` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x4512e0](0x4512e0.c) | \`nvlstFindName\` | 功能未能确认；函数体调用了 FUN\_0045093c。 | 未确认 | — |
| [0x451320](0x451320.c) | \`nvlstChkUnused\` | 功能未能确认；可见对 es\_str2cstr、parser\_errmsg 的调用。 | 未确认 | — |
| [0x451384](0x451384.c) | \`cnfparamvalsIsSet\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x451404](0x451404.c) | \`cnfobjNew\` | 功能未能确认；可见对 nvlstFindName、es\_str2cstr 的调用。 | 未确认 | — |
| [0x4514a0](0x4514a0.c) | \`cnfexprNew\` | 功能未能确认；可见将 param\_2 写入 piVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x451508](0x451508.c) | \`cnfexprEval\` | 功能未能确认；可见对 dbgprintf、cnfexprEval 的调用。 | 未确认 | — |
| [0x4529e0](0x4529e0.c) | \`FUN\_004529e0\` | 功能未能确认；可见对 dbgprintf、cnfexprEval 的调用。 | 未确认 | — |
| [0x45369c](0x45369c.c) | \`cnfarrayContentDestruct\` | 功能未能确认；可见对 es\_deleteStr 的调用。 | 未确认 | — |
| [0x4536e4](0x4536e4.c) | \`cnfexprDestruct\` | 功能未能确认；可见对 dbgprintf、cnfexprDestruct 的调用。 | 未确认 | — |
| [0x453874](0x453874.c) | \`cnfexprEvalBool\` | 功能未能确认；可见对 cnfexprEval 的调用。 | 未确认 | — |
| [0x4538b8](0x4538b8.c) | \`cnfexprEvalCollection\` | 功能未能确认；可见对 cnfexprEval 的调用。 | 未确认 | — |
| [0x453900](0x453900.c) | \`cnfnumvalNew\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x453934](0x453934.c) | \`cnfstringvalNew\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x453968](0x453968.c) | \`cnfarrayNew\` | 功能未能确认；可见对 malloc、free 的调用。 | 未确认 | — |
| [0x4539c8](0x4539c8.c) | \`cnfarrayAdd\` | 功能未能确认；可见对 realloc、dbgprintf 的调用。 | 未确认 | — |
| [0x453a40](0x453a40.c) | \`cnfarrayDup\` | 功能未能确认；可见对 cnfarrayNew、cnfarrayAdd 的调用。 | 未确认 | — |
| [0x453ab0](0x453ab0.c) | \`cnfvarNew\` | 功能未能确认；可见对 strlen、msgPropDescrFill 的调用。 | 未确认 | — |
| [0x453b04](0x453b04.c) | \`cnfstmtNew\` | 功能未能确认；可见将 0 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x453b34](0x453b34.c) | \`cnfstmtDestructLst\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x453b64](0x453b64.c) | \`FUN\_00453b64\` | 功能未能确认；可见对 cnfstmtDestructLst、msgPropDescrDestruct 的调用。 | 未确认 | — |
| [0x453cb0](0x453cb0.c) | \`FUN\_00453cb0\` | 功能未能确认；可见调用方 cnfstmtOptimize。 | 未确认 | — |
| [0x453d24](0x453d24.c) | \`cnfNewIterator\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x453d54](0x453d54.c) | \`cnfstmtNewSet\` | 功能未能确认；可见对 cnfstmtNew 的调用。 | 未确认 | — |
| [0x453d94](0x453d94.c) | \`cnfstmtNewCall\` | 功能未能确认；可见对 cnfstmtNew 的调用。 | 未确认 | — |
| [0x453dc0](0x453dc0.c) | \`cnfstmtNewReloadLookupTable\` | 功能未能确认；可见对 cnfstmtNew、parser\_errmsg 的调用。 | 未确认 | — |
| [0x453f24](0x453f24.c) | \`cnfstmtNewUnset\` | 功能未能确认；可见对 cnfstmtNew 的调用。 | 未确认 | — |
| [0x453f50](0x453f50.c) | \`cnfstmtNewContinue\` | 将调用转交给 cnfstmtNew。 | 已注释 | — |
| [0x453f58](0x453f58.c) | \`cnfstmtNewPRIFILT\` | 功能未能确认；可见对 cnfstmtNew、DecodePRIFilter 的调用。 | 未确认 | — |
| [0x453fa8](0x453fa8.c) | \`cnfstmtNewPROPFILT\` | 功能未能确认；可见对 cnfstmtNew、dbgprintf 的调用。 | 未确认 | — |
| [0x454270](0x454270.c) | \`cnfstmtNewLegaAct\` | 功能未能确认；可见对 cnfstmtNew、strdup 的调用。 | 未确认 | — |
| [0x454320](0x454320.c) | \`cnffparamlstNew\` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x454358](0x454358.c) | \`cnffuncNew\` | 功能未能确认；可见对 es\_strbufcmp、parser\_errmsg 的调用。 | 未确认 | — |
| [0x454a54](0x454a54.c) | \`cnffuncNew\_prifilt\` | 功能未能确认；可见对 calloc、es\_newStrFromCStr 的调用。 | 未确认 | — |
| [0x454ae8](0x454ae8.c) | \`FUN\_00454ae8\` | 功能未能确认；可见对 strcmp、parser\_errmsg 的调用。 | 未确认 | — |
| [0x454ce8](0x454ce8.c) | \`cnfexprOptimize\` | 功能未能确认；可见对 dbgprintf、cnfexprOptimize 的调用。 | 未确认 | — |
| [0x4552d0](0x4552d0.c) | \`FUN\_004552d0\` | 功能未能确认；可见对 cnfexprOptimize、es\_str2num 的调用。 | 未确认 | — |
| [0x4553c0](0x4553c0.c) | \`cnfstmtOptimize\` | 功能未能确认；可见对 parser\_errmsg、cnfexprOptimize 的调用。 | 未确认 | — |
| [0x4556b0](0x4556b0.c) | \`FUN\_004556b0\` | 功能未能确认；可见对 cnfstmtOptimize、dbgprintf 的调用。 | 未确认 | — |
| [0x455790](0x455790.c) | \`cnfDoInclude\` | 功能未能确认；可见对 snprintf、glob64 的调用。 | 未确认 | — |
| [0x4559a0](0x4559a0.c) | \`varDelete\` | 功能未能确认；可见对 cnfarrayContentDestruct 的调用。 | 未确认 | — |
| [0x4559ec](0x4559ec.c) | \`nvlstDestruct\` | 功能未能确认；可见对 es\_deleteStr、varDelete 的调用。 | 未确认 | — |
| [0x455a2c](0x455a2c.c) | \`cnfobjDestruct\` | 功能未能确认；可见对 nvlstDestruct、objlstDestruct 的调用。 | 未确认 | — |
| [0x455a64](0x455a64.c) | \`objlstDestruct\` | 功能未能确认；可见对 cnfobjDestruct 的调用。 | 未确认 | — |
| [0x455a9c](0x455a9c.c) | \`cnfstmtNewAct\` | 功能未能确认；可见对 cnfstmtNew、actionNewInst 的调用。 | 未确认 | — |
| [0x455b88](0x455b88.c) | \`cnfparamvalsDestruct\` | 功能未能确认；可见对 varDelete 的调用。 | 未确认 | — |
| [0x455bec](0x455bec.c) | \`nvlstGetParams\` | 功能未能确认；可见对 calloc、strlen 的调用。 | 未确认 | — |
| [0x4563b0](0x4563b0.c) | \`cnfparamGetIdx\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x456420](0x456420.c) | \`cstrPrint\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x456464](0x456464.c) | \`FUN\_00456464\` | 功能未能确认；可见对 dbgprintf、cstrPrint 的调用。 | 未确认 | — |
| [0x4564f0](0x4564f0.c) | \`nvlstPrint\` | 功能未能确认；可见对 dbgprintf、es\_str2cstr 的调用。 | 未确认 | — |
| [0x4565d0](0x4565d0.c) | \`cnfobjPrint\` | 功能未能确认；可见对 cnfobjType2str、dbgprintf 的调用。 | 未确认 | — |
| [0x456608](0x456608.c) | \`objlstNew\` | 功能未能确认；可见对 cnfobjPrint 的调用。 | 未确认 | — |
| [0x456644](0x456644.c) | \`objlstAdd\` | 功能未能确认；可见对 objlstNew 的调用。 | 未确认 | — |
| [0x456688](0x456688.c) | \`objlstPrint\` | 功能未能确认；可见对 dbgprintf、cnfobjPrint 的调用。 | 未确认 | — |
| [0x4566c8](0x4566c8.c) | \`cnfparamsPrint\` | 功能未能确认；可见对 dbgprintf、es\_str2cstr 的调用。 | 未确认 | — |
| [0x4567ec](0x4567ec.c) | \`cnfexprPrint\` | 功能未能确认；可见对 cnfexprPrint、dbgprintf 的调用。 | 未确认 | — |
| [0x456c2c](0x456c2c.c) | \`cnfstmtPrintOnly\` | 功能未能确认；可见对 dbgprintf、cnfstmtPrint 的调用。 | 未确认 | — |
| [0x457038](0x457038.c) | \`cnfstmtPrint\` | 功能未能确认；可见对 cnfstmtPrintOnly 的调用。 | 未确认 | — |
| [0x457074](0x457074.c) | \`rmLeadingSpace\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x4570b8](0x4570b8.c) | \`initRainerscript\` | 初始化 Rainerscript。 | 已注释 | — |
| [0x4570c8](0x4570c8.c) | \`unescapeStr\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x45736c](0x45736c.c) | \`tokenval2str\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x457590](0x457590.c) | \`\_\_libc\_csu\_init\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x457610](0x457610.c) | \`\_\_libc\_csu\_fini\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x457618](0x457618.c) | \`FUN\_00457618\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x457628](0x457628.c) | \`FUN\_00457628\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x457638](0x457638.c) | \`FUN\_00457638\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x457648](0x457648.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x48c000](0x48c000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c008](0x48c008.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c010](0x48c010.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c018](0x48c018.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c020](0x48c020.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c028](0x48c028.c) | \`&lt;EXTERNAL&gt;::pthread\_setname\_np\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c030](0x48c030.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c038](0x48c038.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c040](0x48c040.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c048](0x48c048.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c050](0x48c050.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c058](0x48c058.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c060](0x48c060.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c068](0x48c068.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c070](0x48c070.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c078](0x48c078.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c080](0x48c080.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c088](0x48c088.c) | \`&lt;EXTERNAL&gt;::getutent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c090](0x48c090.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_setkind\_np\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c098](0x48c098.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c0a8](0x48c0a8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_get\_idx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c0b0](0x48c0b0.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c0b8](0x48c0b8.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c0c0](0x48c0c0.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c0c8](0x48c0c8.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c0d0](0x48c0d0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c0d8](0x48c0d8.c) | \`&lt;EXTERNAL&gt;::setutent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c0e0](0x48c0e0.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c0e8](0x48c0e8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c0f0](0x48c0f0.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c0f8](0x48c0f8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c100](0x48c100.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c108](0x48c108.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c110](0x48c110.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c118](0x48c118.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c120](0x48c120.c) | \`&lt;EXTERNAL&gt;::es\_strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c128](0x48c128.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c130](0x48c130.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c138](0x48c138.c) | \`&lt;EXTERNAL&gt;::es\_newStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c140](0x48c140.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c148](0x48c148.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c150](0x48c150.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c158](0x48c158.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c160](0x48c160.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c168](0x48c168.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c170](0x48c170.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c178](0x48c178.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c180](0x48c180.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c188](0x48c188.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c190](0x48c190.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c198](0x48c198.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1a0](0x48c1a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c1a8](0x48c1a8.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c1b0](0x48c1b0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1b8](0x48c1b8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c1c0](0x48c1c0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1c8](0x48c1c8.c) | \`&lt;EXTERNAL&gt;::uncompress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c1d0](0x48c1d0.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1d8](0x48c1d8.c) | \`&lt;EXTERNAL&gt;::mq\_getattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1e0](0x48c1e0.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1e8](0x48c1e8.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1f0](0x48c1f0.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c1f8](0x48c1f8.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c200](0x48c200.c) | \`&lt;EXTERNAL&gt;::es\_strbufcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c208](0x48c208.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromCStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c210](0x48c210.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c218](0x48c218.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c220](0x48c220.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c228](0x48c228.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c230](0x48c230.c) | \`&lt;EXTERNAL&gt;::toupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c238](0x48c238.c) | \`&lt;EXTERNAL&gt;::ctime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c240](0x48c240.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c248](0x48c248.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c250](0x48c250.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setinheritsched\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c258](0x48c258.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c260](0x48c260.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c268](0x48c268.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c270](0x48c270.c) | \`&lt;EXTERNAL&gt;::getppid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c278](0x48c278.c) | \`&lt;EXTERNAL&gt;::deflate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c280](0x48c280.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c288](0x48c288.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c290](0x48c290.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c298](0x48c298.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c2a0](0x48c2a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c2a8](0x48c2a8.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c2b0](0x48c2b0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c2c0](0x48c2c0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_boolean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c2c8](0x48c2c8.c) | \`&lt;EXTERNAL&gt;::es\_strContains\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c2d0](0x48c2d0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_begin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c2d8](0x48c2d8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c2e0](0x48c2e0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c2e8](0x48c2e8.c) | \`&lt;EXTERNAL&gt;::getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c2f0](0x48c2f0.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c2f8](0x48c2f8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_array\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c300](0x48c300.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c308](0x48c308.c) | \`&lt;EXTERNAL&gt;::es\_deleteStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c310](0x48c310.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c318](0x48c318.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c320](0x48c320.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c328](0x48c328.c) | \`&lt;EXTERNAL&gt;::random\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c330](0x48c330.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c338](0x48c338.c) | \`&lt;EXTERNAL&gt;::strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c340](0x48c340.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c348](0x48c348.c) | \`&lt;EXTERNAL&gt;::stdlog\_log\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c350](0x48c350.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c358](0x48c358.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c360](0x48c360.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c368](0x48c368.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c370](0x48c370.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c378](0x48c378.c) | \`&lt;EXTERNAL&gt;::es\_addBuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c380](0x48c380.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c388](0x48c388.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_basename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c390](0x48c390.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c398](0x48c398.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3a0](0x48c3a0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3a8](0x48c3a8.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromSubStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c3b0](0x48c3b0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3b8](0x48c3b8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c3c0](0x48c3c0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3c8](0x48c3c8.c) | \`&lt;EXTERNAL&gt;::deflateInit\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c3d8](0x48c3d8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3e0](0x48c3e0.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3e8](0x48c3e8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3f0](0x48c3f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c3f8](0x48c3f8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c400](0x48c400.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c408](0x48c408.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromNumber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c410](0x48c410.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c418](0x48c418.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c420](0x48c420.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c428](0x48c428.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c430](0x48c430.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c438](0x48c438.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c440](0x48c440.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c448](0x48c448.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c450](0x48c450.c) | \`&lt;EXTERNAL&gt;::setgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c458](0x48c458.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\_ext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c460](0x48c460.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c468](0x48c468.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c470](0x48c470.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedpolicy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c478](0x48c478.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c480](0x48c480.c) | \`&lt;EXTERNAL&gt;::malloc\_trim\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c488](0x48c488.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c490](0x48c490.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_tryrdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c498](0x48c498.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4a0](0x48c4a0.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4a8](0x48c4a8.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4b0](0x48c4b0.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4b8](0x48c4b8.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4c0](0x48c4c0.c) | \`&lt;EXTERNAL&gt;::pthread\_getschedparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4c8](0x48c4c8.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4d0](0x48c4d0.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4d8](0x48c4d8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_is\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c4e0](0x48c4e0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c4e8](0x48c4e8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c4f0](0x48c4f0.c) | \`&lt;EXTERNAL&gt;::es\_addChar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c4f8](0x48c4f8.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c500](0x48c500.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromBuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c508](0x48c508.c) | \`&lt;EXTERNAL&gt;::es\_str2num\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c510](0x48c510.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c518](0x48c518.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c520](0x48c520.c) | \`&lt;EXTERNAL&gt;::stdlog\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c528](0x48c528.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c530](0x48c530.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c538](0x48c538.c) | \`&lt;EXTERNAL&gt;::deflateEnd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c540](0x48c540.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c548](0x48c548.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c550](0x48c550.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c558](0x48c558.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c560](0x48c560.c) | \`&lt;EXTERNAL&gt;::uuid\_generate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c568](0x48c568.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_boolean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c570](0x48c570.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c578](0x48c578.c) | \`&lt;EXTERNAL&gt;::es\_strcasebufcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c580](0x48c580.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c588](0x48c588.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c590](0x48c590.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c598](0x48c598.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5a0](0x48c5a0.c) | \`&lt;EXTERNAL&gt;::strndup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5a8](0x48c5a8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5b0](0x48c5b0.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5b8](0x48c5b8.c) | \`&lt;EXTERNAL&gt;::endutent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c5c0](0x48c5c0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c5c8](0x48c5c8.c) | \`&lt;EXTERNAL&gt;::globfree64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5d0](0x48c5d0.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5d8](0x48c5d8.c) | \`&lt;EXTERNAL&gt;::dirname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5e0](0x48c5e0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5e8](0x48c5e8.c) | \`&lt;EXTERNAL&gt;::setgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5f0](0x48c5f0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c5f8](0x48c5f8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_del\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c600](0x48c600.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c608](0x48c608.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_equal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c610](0x48c610.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_parse\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c618](0x48c618.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c620](0x48c620.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_error\_desc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c628](0x48c628.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c630](0x48c630.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c638](0x48c638.c) | \`&lt;EXTERNAL&gt;::chroot\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c640](0x48c640.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c648](0x48c648.c) | \`&lt;EXTERNAL&gt;::compress2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c650](0x48c650.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c658](0x48c658.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c660](0x48c660.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c668](0x48c668.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c670](0x48c670.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c678](0x48c678.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c680](0x48c680.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c688](0x48c688.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c690](0x48c690.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c698](0x48c698.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6a0](0x48c6a0.c) | \`&lt;EXTERNAL&gt;::es\_unescapeStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c6a8](0x48c6a8.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6b0](0x48c6b0.c) | \`&lt;EXTERNAL&gt;::es\_strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c6b8](0x48c6b8.c) | \`&lt;EXTERNAL&gt;::setsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6c0](0x48c6c0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6c8](0x48c6c8.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6d0](0x48c6d0.c) | \`&lt;EXTERNAL&gt;::srandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6d8](0x48c6d8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6e0](0x48c6e0.c) | \`&lt;EXTERNAL&gt;::regexec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6e8](0x48c6e8.c) | \`&lt;EXTERNAL&gt;::glob64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6f0](0x48c6f0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c6f8](0x48c6f8.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c708](0x48c708.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c710](0x48c710.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c718](0x48c718.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c720](0x48c720.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c728](0x48c728.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c730](0x48c730.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c738](0x48c738.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c740](0x48c740.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c748](0x48c748.c) | \`&lt;EXTERNAL&gt;::execlp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c750](0x48c750.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c758](0x48c758.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c760](0x48c760.c) | \`&lt;EXTERNAL&gt;::alarm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c768](0x48c768.c) | \`&lt;EXTERNAL&gt;::chown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c770](0x48c770.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c778](0x48c778.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c780](0x48c780.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c788](0x48c788.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c790](0x48c790.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c798](0x48c798.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7a0](0x48c7a0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7a8](0x48c7a8.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7b0](0x48c7b0.c) | \`&lt;EXTERNAL&gt;::fchown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7b8](0x48c7b8.c) | \`&lt;EXTERNAL&gt;::stdlog\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c7c0](0x48c7c0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7c8](0x48c7c8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7d0](0x48c7d0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7d8](0x48c7d8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7e0](0x48c7e0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x48c7e8](0x48c7e8.c) | \`&lt;EXTERNAL&gt;::es\_strCaseContains\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x48c7f0](0x48c7f0.c) | \`&lt;EXTERNAL&gt;::es\_tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
