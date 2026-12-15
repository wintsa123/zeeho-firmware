<!-- index_readmes.py -->

# bash · AArch64 · 175962b23d38 函数索引

[上级组件](../README.md)

正文 1491 · 未确认 1445 · 截断正文 277 · 无正文 3 · 外部符号 554 · 控制流预警 565

地址分段：[0x417580–0x44c2b8](#range-0) · [0x44c2c4–0x4b9728](#range-1) · [0x4b9730–0x4b98b0](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x417580](0x417580.c) | \`\_init\` | 调用 FUN\_0041cc00 并返回其结果。 | 已注释 | — |
| [0x4175a0](0x4175a0.c) | \`FUN\_004175a0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x4175c0](0x4175c0.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 将调用转发给外部函数 mbrtowc。 | 外部符号 | 调用约定未知 |
| [0x4175d0](0x4175d0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x4175e0](0x4175e0.c) | \`&lt;EXTERNAL&gt;::endservent\` | 将调用转发给外部函数 endservent。 | 外部符号 | 调用约定未知 |
| [0x4175f0](0x4175f0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x417600](0x417600.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 将调用转发给外部函数 gai\_strerror。 | 外部符号 | 调用约定未知 |
| [0x417610](0x417610.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x417620](0x417620.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x417630](0x417630.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x417640](0x417640.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x417650](0x417650.c) | \`&lt;EXTERNAL&gt;::rl\_insert\_text\` | 将调用转发给外部函数 rl\_insert\_text。 | 外部符号 | — |
| [0x417660](0x417660.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x417670](0x417670.c) | \`&lt;EXTERNAL&gt;::stifle\_history\` | 将调用转发给外部函数 stifle\_history。 | 外部符号 | — |
| [0x417680](0x417680.c) | \`&lt;EXTERNAL&gt;::getpeername\` | 将调用转发给外部函数 getpeername。 | 外部符号 | 调用约定未知 |
| [0x417690](0x417690.c) | \`&lt;EXTERNAL&gt;::rl\_tilde\_expand\` | 将调用转发给外部函数 rl\_tilde\_expand。 | 外部符号 | — |
| [0x4176a0](0x4176a0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x4176b0](0x4176b0.c) | \`&lt;EXTERNAL&gt;::mbstowcs\` | 将调用转发给外部函数 mbstowcs。 | 外部符号 | 调用约定未知 |
| [0x4176c0](0x4176c0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x4176d0](0x4176d0.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_end\_word\` | 将调用转发给外部函数 rl\_vi\_end\_word。 | 外部符号 | — |
| [0x4176e0](0x4176e0.c) | \`&lt;EXTERNAL&gt;::dup\` | 将调用转发给外部函数 dup。 | 外部符号 | 调用约定未知 |
| [0x4176f0](0x4176f0.c) | \`&lt;EXTERNAL&gt;::tcsetpgrp\` | 将调用转发给外部函数 tcsetpgrp。 | 外部符号 | 调用约定未知 |
| [0x417700](0x417700.c) | \`&lt;EXTERNAL&gt;::rl\_get\_termcap\` | 将调用转发给外部函数 rl\_get\_termcap。 | 外部符号 | — |
| [0x417710](0x417710.c) | \`&lt;EXTERNAL&gt;::rl\_forced\_update\_display\` | 将调用转发给外部函数 rl\_forced\_update\_display。 | 外部符号 | — |
| [0x417720](0x417720.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 将调用转发给外部函数 strtoimax。 | 外部符号 | 调用约定未知 |
| [0x417730](0x417730.c) | \`&lt;EXTERNAL&gt;::mbtowc\` | 将调用转发给外部函数 mbtowc。 | 外部符号 | 调用约定未知 |
| [0x417740](0x417740.c) | \`&lt;EXTERNAL&gt;::getegid\` | 将调用转发给外部函数 getegid。 | 外部符号 | 调用约定未知 |
| [0x417750](0x417750.c) | \`&lt;EXTERNAL&gt;::wctype\` | 将调用转发给外部函数 wctype。 | 外部符号 | 调用约定未知 |
| [0x417760](0x417760.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x417770](0x417770.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 将调用转发给外部函数 strnlen。 | 外部符号 | 调用约定未知 |
| [0x417780](0x417780.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x417790](0x417790.c) | \`&lt;EXTERNAL&gt;::iconv\_close\` | 将调用转发给外部函数 iconv\_close。 | 外部符号 | 调用约定未知 |
| [0x4177a0](0x4177a0.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_keyseq\` | 将调用转发给外部函数 rl\_bind\_keyseq。 | 外部符号 | — |
| [0x4177b0](0x4177b0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x4177c0](0x4177c0.c) | \`&lt;EXTERNAL&gt;::where\_history\` | 将调用转发给外部函数 where\_history。 | 外部符号 | — |
| [0x4177d0](0x4177d0.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 将调用转发给外部函数 \_\_sigsetjmp。 | 外部符号 | — |
| [0x4177e0](0x4177e0.c) | \`&lt;EXTERNAL&gt;::getrlimit64\` | 将调用转发给外部函数 getrlimit64。 | 外部符号 | 调用约定未知 |
| [0x4177f0](0x4177f0.c) | \`&lt;EXTERNAL&gt;::ttyname\` | 将调用转发给外部函数 ttyname。 | 外部符号 | 调用约定未知 |
| [0x417800](0x417800.c) | \`&lt;EXTERNAL&gt;::rl\_forward\_word\` | 将调用转发给外部函数 rl\_forward\_word。 | 外部符号 | — |
| [0x417810](0x417810.c) | \`&lt;EXTERNAL&gt;::history\_truncate\_file\` | 将调用转发给外部函数 history\_truncate\_file。 | 外部符号 | — |
| [0x417820](0x417820.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x417830](0x417830.c) | \`&lt;EXTERNAL&gt;::rl\_complete\_internal\` | 将调用转发给外部函数 rl\_complete\_internal。 | 外部符号 | — |
| [0x417840](0x417840.c) | \`&lt;EXTERNAL&gt;::rl\_variable\_bind\` | 将调用转发给外部函数 rl\_variable\_bind。 | 外部符号 | — |
| [0x417850](0x417850.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x417860](0x417860.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x417870](0x417870.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x417880](0x417880.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x417890](0x417890.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x4178a0](0x4178a0.c) | \`&lt;EXTERNAL&gt;::rl\_completion\_matches\` | 将调用转发给外部函数 rl\_completion\_matches。 | 外部符号 | — |
| [0x4178b0](0x4178b0.c) | \`&lt;EXTERNAL&gt;::add\_history\` | 将调用转发给外部函数 add\_history。 | 外部符号 | — |
| [0x4178c0](0x4178c0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x4178d0](0x4178d0.c) | \`&lt;EXTERNAL&gt;::rl\_read\_init\_file\` | 将调用转发给外部函数 rl\_read\_init\_file。 | 外部符号 | — |
| [0x4178e0](0x4178e0.c) | \`&lt;EXTERNAL&gt;::rl\_funmap\_names\` | 将调用转发给外部函数 rl\_funmap\_names。 | 外部符号 | — |
| [0x4178f0](0x4178f0.c) | \`&lt;EXTERNAL&gt;::rl\_parse\_and\_bind\` | 将调用转发给外部函数 rl\_parse\_and\_bind。 | 外部符号 | — |
| [0x417900](0x417900.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x417910](0x417910.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x417920](0x417920.c) | \`&lt;EXTERNAL&gt;::mktemp\` | 将调用转发给外部函数 mktemp。 | 外部符号 | 调用约定未知 |
| [0x417930](0x417930.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 将调用转发给外部函数 setvbuf。 | 外部符号 | 调用约定未知 |
| [0x417940](0x417940.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x417950](0x417950.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x417960](0x417960.c) | \`&lt;EXTERNAL&gt;::pathconf\` | 将调用转发给外部函数 pathconf。 | 外部符号 | 调用约定未知 |
| [0x417970](0x417970.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x417980](0x417980.c) | \`&lt;EXTERNAL&gt;::history\_is\_stifled\` | 将调用转发给外部函数 history\_is\_stifled。 | 外部符号 | — |
| [0x417990](0x417990.c) | \`&lt;EXTERNAL&gt;::imaxdiv\` | 将调用转发给外部函数 imaxdiv。 | 外部符号 | 调用约定未知 |
| [0x4179a0](0x4179a0.c) | \`&lt;EXTERNAL&gt;::endgrent\` | 将调用转发给外部函数 endgrent。 | 外部符号 | 调用约定未知 |
| [0x4179b0](0x4179b0.c) | \`&lt;EXTERNAL&gt;::rl\_set\_keymap\` | 将调用转发给外部函数 rl\_set\_keymap。 | 外部符号 | — |
| [0x4179c0](0x4179c0.c) | \`&lt;EXTERNAL&gt;::eaccess\` | 将调用转发给外部函数 eaccess。 | 外部符号 | 调用约定未知 |
| [0x4179d0](0x4179d0.c) | \`&lt;EXTERNAL&gt;::rl\_complete\` | 将调用转发给外部函数 rl\_complete。 | 外部符号 | — |
| [0x4179e0](0x4179e0.c) | \`&lt;EXTERNAL&gt;::clear\_history\` | 将调用转发给外部函数 clear\_history。 | 外部符号 | — |
| [0x4179f0](0x4179f0.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x417a00](0x417a00.c) | \`&lt;EXTERNAL&gt;::rl\_yank\_last\_arg\` | 将调用转发给外部函数 rl\_yank\_last\_arg。 | 外部符号 | — |
| [0x417a10](0x417a10.c) | \`&lt;EXTERNAL&gt;::write\_history\` | 将调用转发给外部函数 write\_history。 | 外部符号 | — |
| [0x417a20](0x417a20.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x417a30](0x417a30.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x417a40](0x417a40.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 将调用转发给外部函数 localeconv。 | 外部符号 | 调用约定未知 |
| [0x417a50](0x417a50.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 将调用转发给外部函数 tcgetattr。 | 外部符号 | 调用约定未知 |
| [0x417a60](0x417a60.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x417a70](0x417a70.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x417a80](0x417a80.c) | \`&lt;EXTERNAL&gt;::rl\_generic\_bind\` | 将调用转发给外部函数 rl\_generic\_bind。 | 外部符号 | — |
| [0x417a90](0x417a90.c) | \`&lt;EXTERNAL&gt;::rl\_unbind\_key\_in\_map\` | 将调用转发给外部函数 rl\_unbind\_key\_in\_map。 | 外部符号 | — |
| [0x417aa0](0x417aa0.c) | \`&lt;EXTERNAL&gt;::rl\_add\_undo\` | 将调用转发给外部函数 rl\_add\_undo。 | 外部符号 | — |
| [0x417ab0](0x417ab0.c) | \`&lt;EXTERNAL&gt;::read\_history\` | 将调用转发给外部函数 read\_history。 | 外部符号 | — |
| [0x417ac0](0x417ac0.c) | \`&lt;EXTERNAL&gt;::wcschr\` | 将调用转发给外部函数 wcschr。 | 外部符号 | 调用约定未知 |
| [0x417ad0](0x417ad0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x417ae0](0x417ae0.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_start\_inserting\` | 将调用转发给外部函数 rl\_vi\_start\_inserting。 | 外部符号 | — |
| [0x417af0](0x417af0.c) | \`&lt;EXTERNAL&gt;::rl\_function\_of\_keyseq\` | 将调用转发给外部函数 rl\_function\_of\_keyseq。 | 外部符号 | — |
| [0x417b00](0x417b00.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x417b10](0x417b10.c) | \`&lt;EXTERNAL&gt;::rl\_filename\_completion\_function\` | 将调用转发给外部函数 rl\_filename\_completion\_function。 | 外部符号 | — |
| [0x417b20](0x417b20.c) | \`&lt;EXTERNAL&gt;::wctob\` | 将调用转发给外部函数 wctob。 | 外部符号 | 调用约定未知 |
| [0x417b30](0x417b30.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x417b40](0x417b40.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x417b50](0x417b50.c) | \`&lt;EXTERNAL&gt;::iswctype\` | 将调用转发给外部函数 iswctype。 | 外部符号 | 调用约定未知 |
| [0x417b60](0x417b60.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x417b70](0x417b70.c) | \`&lt;EXTERNAL&gt;::toupper\` | 将调用转发给外部函数 toupper。 | 外部符号 | 调用约定未知 |
| [0x417b80](0x417b80.c) | \`&lt;EXTERNAL&gt;::wcwidth\` | 将调用转发给外部函数 wcwidth。 | 外部符号 | 调用约定未知 |
| [0x417b90](0x417b90.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x417ba0](0x417ba0.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x417bb0](0x417bb0.c) | \`&lt;EXTERNAL&gt;::mkstemp64\` | 将调用转发给外部函数 mkstemp64。 | 外部符号 | 调用约定未知 |
| [0x417bc0](0x417bc0.c) | \`&lt;EXTERNAL&gt;::read\_history\_range\` | 将调用转发给外部函数 read\_history\_range。 | 外部符号 | — |
| [0x417bd0](0x417bd0.c) | \`&lt;EXTERNAL&gt;::rl\_reset\_terminal\` | 将调用转发给外部函数 rl\_reset\_terminal。 | 外部符号 | — |
| [0x417be0](0x417be0.c) | \`&lt;EXTERNAL&gt;::rl\_variable\_dumper\` | 将调用转发给外部函数 rl\_variable\_dumper。 | 外部符号 | — |
| [0x417bf0](0x417bf0.c) | \`&lt;EXTERNAL&gt;::tzset\` | 将调用转发给外部函数 tzset。 | 外部符号 | 调用约定未知 |
| [0x417c00](0x417c00.c) | \`&lt;EXTERNAL&gt;::wcswidth\` | 将调用转发给外部函数 wcswidth。 | 外部符号 | 调用约定未知 |
| [0x417c10](0x417c10.c) | \`&lt;EXTERNAL&gt;::rl\_newline\` | 将调用转发给外部函数 rl\_newline。 | 外部符号 | — |
| [0x417c20](0x417c20.c) | \`&lt;EXTERNAL&gt;::getppid\` | 将调用转发给外部函数 getppid。 | 外部符号 | 调用约定未知 |
| [0x417c30](0x417c30.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x417c40](0x417c40.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x417c50](0x417c50.c) | \`&lt;EXTERNAL&gt;::wcsncmp\` | 将调用转发给外部函数 wcsncmp。 | 外部符号 | 调用约定未知 |
| [0x417c60](0x417c60.c) | \`&lt;EXTERNAL&gt;::free\_history\_entry\` | 将调用转发给外部函数 free\_history\_entry。 | 外部符号 | — |
| [0x417c70](0x417c70.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x417c80](0x417c80.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x417c90](0x417c90.c) | \`&lt;EXTERNAL&gt;::rl\_insert\` | 将调用转发给外部函数 rl\_insert。 | 外部符号 | — |
| [0x417ca0](0x417ca0.c) | \`&lt;EXTERNAL&gt;::\_\_fpurge\` | 将调用转发给外部函数 \_\_fpurge。 | 外部符号 | — |
| [0x417cb0](0x417cb0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x417cc0](0x417cc0.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x417cd0](0x417cd0.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x417ce0](0x417ce0.c) | \`&lt;EXTERNAL&gt;::readline\` | 将调用转发给外部函数 readline。 | 外部符号 | — |
| [0x417cf0](0x417cf0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x417d00](0x417d00.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 将调用转发给外部函数 wcslen。 | 外部符号 | 调用约定未知 |
| [0x417d10](0x417d10.c) | \`&lt;EXTERNAL&gt;::getgroups\` | 将调用转发给外部函数 getgroups。 | 外部符号 | 调用约定未知 |
| [0x417d20](0x417d20.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x417d30](0x417d30.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x417d40](0x417d40.c) | \`&lt;EXTERNAL&gt;::rl\_kill\_text\` | 将调用转发给外部函数 rl\_kill\_text。 | 外部符号 | — |
| [0x417d50](0x417d50.c) | \`&lt;EXTERNAL&gt;::history\_get\` | 将调用转发给外部函数 history\_get。 | 外部符号 | — |
| [0x417d60](0x417d60.c) | \`&lt;EXTERNAL&gt;::rl\_macro\_dumper\` | 将调用转发给外部函数 rl\_macro\_dumper。 | 外部符号 | — |
| [0x417d70](0x417d70.c) | \`&lt;EXTERNAL&gt;::previous\_history\` | 将调用转发给外部函数 previous\_history。 | 外部符号 | — |
| [0x417d80](0x417d80.c) | \`&lt;EXTERNAL&gt;::rl\_list\_funmap\_names\` | 将调用转发给外部函数 rl\_list\_funmap\_names。 | 外部符号 | — |
| [0x417d90](0x417d90.c) | \`&lt;EXTERNAL&gt;::rl\_completion\_mode\` | 将调用转发给外部函数 rl\_completion\_mode。 | 外部符号 | — |
| [0x417da0](0x417da0.c) | \`&lt;EXTERNAL&gt;::getgrent\` | 将调用转发给外部函数 getgrent。 | 外部符号 | 调用约定未知 |
| [0x417db0](0x417db0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x417dc0](0x417dc0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x417dd0](0x417dd0.c) | \`&lt;EXTERNAL&gt;::rl\_add\_defun\` | 将调用转发给外部函数 rl\_add\_defun。 | 外部符号 | — |
| [0x417de0](0x417de0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x417df0](0x417df0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x417e00](0x417e00.c) | \`&lt;EXTERNAL&gt;::rl\_read\_key\` | 将调用转发给外部函数 rl\_read\_key。 | 外部符号 | — |
| [0x417e10](0x417e10.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x417e20](0x417e20.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x417e30](0x417e30.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x417e40](0x417e40.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x417e50](0x417e50.c) | \`&lt;EXTERNAL&gt;::rl\_tab\_insert\` | 将调用转发给外部函数 rl\_tab\_insert。 | 外部符号 | — |
| [0x417e60](0x417e60.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 将调用转发给外部函数 tcgetpgrp。 | 外部符号 | 调用约定未知 |
| [0x417e70](0x417e70.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x417e80](0x417e80.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x417e90](0x417e90.c) | \`&lt;EXTERNAL&gt;::rl\_menu\_complete\` | 将调用转发给外部函数 rl\_menu\_complete。 | 外部符号 | — |
| [0x417ea0](0x417ea0.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 将调用转发给外部函数 strtoumax。 | 外部符号 | 调用约定未知 |
| [0x417eb0](0x417eb0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x417ec0](0x417ec0.c) | \`&lt;EXTERNAL&gt;::rl\_named\_function\` | 将调用转发给外部函数 rl\_named\_function。 | 外部符号 | — |
| [0x417ed0](0x417ed0.c) | \`&lt;EXTERNAL&gt;::history\_list\` | 将调用转发给外部函数 history\_list。 | 外部符号 | — |
| [0x417ee0](0x417ee0.c) | \`&lt;EXTERNAL&gt;::setgid\` | 将调用转发给外部函数 setgid。 | 外部符号 | 调用约定未知 |
| [0x417ef0](0x417ef0.c) | \`&lt;EXTERNAL&gt;::mbsinit\` | 将调用转发给外部函数 mbsinit。 | 外部符号 | 调用约定未知 |
| [0x417f00](0x417f00.c) | \`&lt;EXTERNAL&gt;::wcsrtombs\` | 将调用转发给外部函数 wcsrtombs。 | 外部符号 | 调用约定未知 |
| [0x417f10](0x417f10.c) | \`&lt;EXTERNAL&gt;::rl\_get\_previous\_history\` | 将调用转发给外部函数 rl\_get\_previous\_history。 | 外部符号 | — |
| [0x417f20](0x417f20.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x417f30](0x417f30.c) | \`&lt;EXTERNAL&gt;::getrusage\` | 将调用转发给外部函数 getrusage。 | 外部符号 | 调用约定未知 |
| [0x417f40](0x417f40.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 将调用转发给外部函数 \_IO\_putc。 | 外部符号 | 调用约定未知 |
| [0x417f50](0x417f50.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x417f60](0x417f60.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x417f70](0x417f70.c) | \`&lt;EXTERNAL&gt;::iconv\` | 将调用转发给外部函数 iconv。 | 外部符号 | 调用约定未知 |
| [0x417f80](0x417f80.c) | \`&lt;EXTERNAL&gt;::using\_history\` | 将调用转发给外部函数 using\_history。 | 外部符号 | — |
| [0x417f90](0x417f90.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x417fa0](0x417fa0.c) | \`&lt;EXTERNAL&gt;::rl\_clear\_visible\_line\` | 将调用转发给外部函数 rl\_clear\_visible\_line。 | 外部符号 | — |
| [0x417fb0](0x417fb0.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_key\_in\_map\` | 将调用转发给外部函数 rl\_bind\_key\_in\_map。 | 外部符号 | — |
| [0x417fc0](0x417fc0.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 将调用转发给外部函数 setrlimit64。 | 外部符号 | 调用约定未知 |
| [0x417fd0](0x417fd0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x417fe0](0x417fe0.c) | \`&lt;EXTERNAL&gt;::wctomb\` | 将调用转发给外部函数 wctomb。 | 外部符号 | 调用约定未知 |
| [0x417ff0](0x417ff0.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 将调用转发给外部函数 setpgid。 | 外部符号 | 调用约定未知 |
| [0x418000](0x418000.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x418010](0x418010.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_editing\_mode\` | 将调用转发给外部函数 rl\_vi\_editing\_mode。 | 外部符号 | — |
| [0x418020](0x418020.c) | \`&lt;EXTERNAL&gt;::strtold\` | 将调用转发给外部函数 strtold。 | 外部符号 | 调用约定未知 |
| [0x418030](0x418030.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_bWord\` | 将调用转发给外部函数 rl\_vi\_bWord。 | 外部符号 | — |
| [0x418040](0x418040.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x418050](0x418050.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x418060](0x418060.c) | \`&lt;EXTERNAL&gt;::rl\_delete\_text\` | 将调用转发给外部函数 rl\_delete\_text。 | 外部符号 | — |
| [0x418070](0x418070.c) | \`&lt;EXTERNAL&gt;::rl\_crlf\` | 将调用转发给外部函数 rl\_crlf。 | 外部符号 | — |
| [0x418080](0x418080.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 将调用转发给外部函数 \_\_ctype\_get\_mb\_cur\_max。 | 外部符号 | 调用约定未知 |
| [0x418090](0x418090.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x4180a0](0x4180a0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x4180b0](0x4180b0.c) | \`&lt;EXTERNAL&gt;::rl\_redisplay\` | 将调用转发给外部函数 rl\_redisplay。 | 外部符号 | — |
| [0x4180c0](0x4180c0.c) | \`&lt;EXTERNAL&gt;::getpgrp\` | 将调用转发给外部函数 getpgrp。 | 外部符号 | 调用约定未知 |
| [0x4180d0](0x4180d0.c) | \`&lt;EXTERNAL&gt;::rl\_username\_completion\_function\` | 将调用转发给外部函数 rl\_username\_completion\_function。 | 外部符号 | — |
| [0x4180e0](0x4180e0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x4180f0](0x4180f0.c) | \`&lt;EXTERNAL&gt;::rl\_on\_new\_line\` | 将调用转发给外部函数 rl\_on\_new\_line。 | 外部符号 | — |
| [0x418100](0x418100.c) | \`&lt;EXTERNAL&gt;::rl\_unbind\_function\_in\_map\` | 将调用转发给外部函数 rl\_unbind\_function\_in\_map。 | 外部符号 | — |
| [0x418110](0x418110.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x418120](0x418120.c) | \`&lt;EXTERNAL&gt;::siglongjmp\` | 将调用转发给外部函数 siglongjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x418130](0x418130.c) | \`&lt;EXTERNAL&gt;::rl\_cleanup\_after\_signal\` | 将调用转发给外部函数 rl\_cleanup\_after\_signal。 | 外部符号 | — |
| [0x418140](0x418140.c) | \`&lt;EXTERNAL&gt;::rl\_function\_dumper\` | 将调用转发给外部函数 rl\_function\_dumper。 | 外部符号 | — |
| [0x418150](0x418150.c) | \`&lt;EXTERNAL&gt;::rl\_set\_screen\_size\` | 将调用转发给外部函数 rl\_set\_screen\_size。 | 外部符号 | — |
| [0x418160](0x418160.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x418170](0x418170.c) | \`&lt;EXTERNAL&gt;::mbsnrtowcs\` | 将调用转发给外部函数 mbsnrtowcs。 | 外部符号 | 调用约定未知 |
| [0x418180](0x418180.c) | \`&lt;EXTERNAL&gt;::rl\_initialize\` | 将调用转发给外部函数 rl\_initialize。 | 外部符号 | — |
| [0x418190](0x418190.c) | \`&lt;EXTERNAL&gt;::killpg\` | 将调用转发给外部函数 killpg。 | 外部符号 | 调用约定未知 |
| [0x4181a0](0x4181a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x4181b0](0x4181b0.c) | \`&lt;EXTERNAL&gt;::rl\_ding\` | 将调用转发给外部函数 rl\_ding。 | 外部符号 | — |
| [0x4181c0](0x4181c0.c) | \`&lt;EXTERNAL&gt;::setitimer\` | 将调用转发给外部函数 setitimer。 | 外部符号 | 调用约定未知 |
| [0x4181d0](0x4181d0.c) | \`&lt;EXTERNAL&gt;::history\_set\_pos\` | 将调用转发给外部函数 history\_set\_pos。 | 外部符号 | — |
| [0x4181e0](0x4181e0.c) | \`&lt;EXTERNAL&gt;::execve\` | 将调用转发给外部函数 execve。 | 外部符号 | 调用约定未知 |
| [0x4181f0](0x4181f0.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 将调用转发给外部函数 wmemchr。 | 外部符号 | 调用约定未知 |
| [0x418200](0x418200.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x418210](0x418210.c) | \`&lt;EXTERNAL&gt;::wcsdup\` | 将调用转发给外部函数 wcsdup。 | 外部符号 | 调用约定未知 |
| [0x418220](0x418220.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x418230](0x418230.c) | \`&lt;EXTERNAL&gt;::setgrent\` | 将调用转发给外部函数 setgrent。 | 外部符号 | 调用约定未知 |
| [0x418240](0x418240.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x418250](0x418250.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x418260](0x418260.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x418270](0x418270.c) | \`&lt;EXTERNAL&gt;::rl\_make\_bare\_keymap\` | 将调用转发给外部函数 rl\_make\_bare\_keymap。 | 外部符号 | — |
| [0x418280](0x418280.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x418290](0x418290.c) | \`&lt;EXTERNAL&gt;::rl\_variable\_value\` | 将调用转发给外部函数 rl\_variable\_value。 | 外部符号 | — |
| [0x4182a0](0x4182a0.c) | \`&lt;EXTERNAL&gt;::getservent\` | 将调用转发给外部函数 getservent。 | 外部符号 | 调用约定未知 |
| [0x4182b0](0x4182b0.c) | \`&lt;EXTERNAL&gt;::endpwent\` | 将调用转发给外部函数 endpwent。 | 外部符号 | 调用约定未知 |
| [0x4182c0](0x4182c0.c) | \`&lt;EXTERNAL&gt;::rl\_invoking\_keyseqs\` | 将调用转发给外部函数 rl\_invoking\_keyseqs。 | 外部符号 | — |
| [0x4182d0](0x4182d0.c) | \`&lt;EXTERNAL&gt;::iconv\_open\` | 将调用转发给外部函数 iconv\_open。 | 外部符号 | 调用约定未知 |
| [0x4182e0](0x4182e0.c) | \`&lt;EXTERNAL&gt;::confstr\` | 将调用转发给外部函数 confstr。 | 外部符号 | 调用约定未知 |
| [0x4182f0](0x4182f0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x418300](0x418300.c) | \`&lt;EXTERNAL&gt;::rl\_redraw\_prompt\_last\_line\` | 将调用转发给外部函数 rl\_redraw\_prompt\_last\_line。 | 外部符号 | — |
| [0x418310](0x418310.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 将调用转发给外部函数 mbsrtowcs。 | 外部符号 | 调用约定未知 |
| [0x418320](0x418320.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x418330](0x418330.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x418340](0x418340.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x418350](0x418350.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 将调用转发给外部函数 tcsetattr。 | 外部符号 | 调用约定未知 |
| [0x418360](0x418360.c) | \`&lt;EXTERNAL&gt;::rl\_get\_keymap\_by\_name\` | 将调用转发给外部函数 rl\_get\_keymap\_by\_name。 | 外部符号 | — |
| [0x418370](0x418370.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x418380](0x418380.c) | \`&lt;EXTERNAL&gt;::iswupper\` | 将调用转发给外部函数 iswupper。 | 外部符号 | 调用约定未知 |
| [0x418390](0x418390.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x4183a0](0x4183a0.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 将调用转发给外部函数 gethostname。 | 外部符号 | 调用约定未知 |
| [0x4183b0](0x4183b0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x4183c0](0x4183c0.c) | \`&lt;EXTERNAL&gt;::mbrlen\` | 将调用转发给外部函数 mbrlen。 | 外部符号 | 调用约定未知 |
| [0x4183d0](0x4183d0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x4183e0](0x4183e0.c) | \`&lt;EXTERNAL&gt;::iswalnum\` | 将调用转发给外部函数 iswalnum。 | 外部符号 | 调用约定未知 |
| [0x4183f0](0x4183f0.c) | \`&lt;EXTERNAL&gt;::setservent\` | 将调用转发给外部函数 setservent。 | 外部符号 | 调用约定未知 |
| [0x418400](0x418400.c) | \`&lt;EXTERNAL&gt;::strchrnul\` | 将调用转发给外部函数 strchrnul。 | 外部符号 | 调用约定未知 |
| [0x418410](0x418410.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x418420](0x418420.c) | \`&lt;EXTERNAL&gt;::history\_get\_time\` | 将调用转发给外部函数 history\_get\_time。 | 外部符号 | — |
| [0x418430](0x418430.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x418440](0x418440.c) | \`&lt;EXTERNAL&gt;::wcscmp\` | 将调用转发给外部函数 wcscmp。 | 外部符号 | 调用约定未知 |
| [0x418450](0x418450.c) | \`&lt;EXTERNAL&gt;::regexec\` | 将调用转发给外部函数 regexec。 | 外部符号 | 调用约定未知 |
| [0x418460](0x418460.c) | \`&lt;EXTERNAL&gt;::tilde\_expand\` | 将调用转发给外部函数 tilde\_expand。 | 外部符号 | — |
| [0x418470](0x418470.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 将调用转发给外部函数 sigdelset。 | 外部符号 | 调用约定未知 |
| [0x418480](0x418480.c) | \`&lt;EXTERNAL&gt;::regfree\` | 将调用转发给外部函数 regfree。 | 外部符号 | 调用约定未知 |
| [0x418490](0x418490.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x4184a0](0x4184a0.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 将调用转发给外部函数 regcomp。 | 外部符号 | 调用约定未知 |
| [0x4184b0](0x4184b0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x4184c0](0x4184c0.c) | \`&lt;EXTERNAL&gt;::remove\_history\` | 将调用转发给外部函数 remove\_history。 | 外部符号 | — |
| [0x4184d0](0x4184d0.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 将调用转发给外部函数 strsignal。 | 外部符号 | 调用约定未知 |
| [0x4184e0](0x4184e0.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x4184f0](0x4184f0.c) | \`&lt;EXTERNAL&gt;::history\_tokenize\` | 将调用转发给外部函数 history\_tokenize。 | 外部符号 | — |
| [0x418500](0x418500.c) | \`&lt;EXTERNAL&gt;::history\_expand\` | 将调用转发给外部函数 history\_expand。 | 外部符号 | — |
| [0x418510](0x418510.c) | \`&lt;EXTERNAL&gt;::towupper\` | 将调用转发给外部函数 towupper。 | 外部符号 | 调用约定未知 |
| [0x418520](0x418520.c) | \`&lt;EXTERNAL&gt;::rl\_get\_keymap\` | 将调用转发给外部函数 rl\_get\_keymap。 | 外部符号 | — |
| [0x418530](0x418530.c) | \`&lt;EXTERNAL&gt;::iswprint\` | 将调用转发给外部函数 iswprint。 | 外部符号 | 调用约定未知 |
| [0x418540](0x418540.c) | \`&lt;EXTERNAL&gt;::wcscoll\` | 将调用转发给外部函数 wcscoll。 | 外部符号 | 调用约定未知 |
| [0x418550](0x418550.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_key\_if\_unbound\_in\_map\` | 将调用转发给外部函数 rl\_bind\_key\_if\_unbound\_in\_map。 | 外部符号 | — |
| [0x418560](0x418560.c) | \`&lt;EXTERNAL&gt;::unstifle\_history\` | 将调用转发给外部函数 unstifle\_history。 | 外部符号 | — |
| [0x418570](0x418570.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x418580](0x418580.c) | \`&lt;EXTERNAL&gt;::faccessat\` | 将调用转发给外部函数 faccessat。 | 外部符号 | 调用约定未知 |
| [0x418590](0x418590.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x4185a0](0x4185a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x4185b0](0x4185b0.c) | \`&lt;EXTERNAL&gt;::rl\_push\_macro\_input\` | 将调用转发给外部函数 rl\_push\_macro\_input。 | 外部符号 | — |
| [0x4185c0](0x4185c0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x4185d0](0x4185d0.c) | \`&lt;EXTERNAL&gt;::bcopy\` | 将调用转发给外部函数 bcopy。 | 外部符号 | 调用约定未知 |
| [0x4185e0](0x4185e0.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x4185f0](0x4185f0.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_keyseq\_in\_map\` | 将调用转发给外部函数 rl\_bind\_keyseq\_in\_map。 | 外部符号 | — |
| [0x418600](0x418600.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x418610](0x418610.c) | \`&lt;EXTERNAL&gt;::alarm\` | 将调用转发给外部函数 alarm。 | 外部符号 | 调用约定未知 |
| [0x418620](0x418620.c) | \`&lt;EXTERNAL&gt;::mblen\` | 将调用转发给外部函数 mblen。 | 外部符号 | 调用约定未知 |
| [0x418630](0x418630.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x418640](0x418640.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x418650](0x418650.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 将调用转发给外部函数 getdtablesize。 | 外部符号 | 调用约定未知 |
| [0x418660](0x418660.c) | \`&lt;EXTERNAL&gt;::replace\_history\_entry\` | 将调用转发给外部函数 replace\_history\_entry。 | 外部符号 | — |
| [0x418670](0x418670.c) | \`&lt;EXTERNAL&gt;::towlower\` | 将调用转发给外部函数 towlower。 | 外部符号 | 调用约定未知 |
| [0x418680](0x418680.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x418690](0x418690.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x4186a0](0x4186a0.c) | \`&lt;EXTERNAL&gt;::append\_history\` | 将调用转发给外部函数 append\_history。 | 外部符号 | — |
| [0x4186b0](0x4186b0.c) | \`&lt;EXTERNAL&gt;::strcasestr\` | 将调用转发给外部函数 strcasestr。 | 外部符号 | 调用约定未知 |
| [0x4186c0](0x4186c0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x4186d0](0x4186d0.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x4186e0](0x4186e0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x4186f0](0x4186f0.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 将调用转发给外部函数 wcrtomb。 | 外部符号 | 调用约定未知 |
| [0x418700](0x418700.c) | \`&lt;EXTERNAL&gt;::iswlower\` | 将调用转发给外部函数 iswlower。 | 外部符号 | 调用约定未知 |
| [0x418710](0x418710.c) | \`FUN\_00418710\` | 功能未能确认；可见对 bash\_history\_reinit、set\_job\_control 的调用。 | 未确认 | — |
| [0x418768](0x418768.c) | \`FUN\_00418768\` | 功能未能确认；可见对 \_\_sigsetjmp、strlen 的调用。 | 未确认 | — |
| [0x41882c](0x41882c.c) | \`FUN\_0041882c\` | 功能未能确认；可见对 make\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x418940](0x418940.c) | \`FUN\_00418940\` | 功能未能确认；可见对 force\_execute\_file、internal\_warning 的调用。 | 未确认 | — |
| [0x4189c4](0x4189c4.c) | \`FUN\_004189c4\` | 功能未能确认；可见对 sh\_setlinebuf、initialize\_shell\_builtins 的调用。 | 未确认 | — |
| [0x418b3c](0x418b3c.c) | \`FUN\_00418b3c\` | 功能未能确认；可见对 bind\_variable 的调用。 | 未确认 | — |
| [0x418b7c](0x418b7c.c) | \`FUN\_00418b7c\` | 功能未能确认；可见对 expand\_words\_no\_vars、xtrace\_print\_arith\_cmd 的调用。 | 未确认 | — |
| [0x418c70](0x418c70.c) | \`FUN\_00418c70\` | 功能未能确认；可见对 begin\_unwind\_frame、unwind\_protect\_mem 的调用。 | 未确认 | 子程序不返回 |
| [0x41906c](0x41906c.c) | \`FUN\_0041906c\` | 功能未能确认；可见对 mbstowcs、xmalloc 的调用。 | 未确认 | — |
| [0x419130](0x419130.c) | \`FUN\_00419130\` | 功能未能确认；可见对 termsig\_handler、throw\_to\_top\_level 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x41a2dc](0x41a2dc.c) | \`FUN\_0041a2dc\` | 功能未能确认；可见对 execute\_command、reap\_dead\_jobs 的调用。 | 未确认 | — |
| [0x41a464](0x41a464.c) | \`FUN\_0041a464\` | 功能未能确认；可见对 maybe\_make\_export\_env、kill\_current\_pipeline 的调用。 | 未确认 | 子程序不返回 |
| [0x41a690](0x41a690.c) | \`FUN\_0041a690\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x41aaa8](0x41aaa8.c) | \`FUN\_0041aaa8\` | 功能未能确认；检查条件 param\_1 == 0x2f。 | 未确认 | — |
| [0x41ab18](0x41ab18.c) | \`FUN\_0041ab18\` | 功能未能确认；可见对 strlen、strmatch 的调用。 | 未确认 | — |
| [0x41ad64](0x41ad64.c) | \`FUN\_0041ad64\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x41b068](0x41b068.c) | \`FUN\_0041b068\` | 功能未能确认；可见对 alloc\_word\_desc、xmalloc 的调用。 | 未确认 | — |
| [0x41b150](0x41b150.c) | \`FUN\_0041b150\` | 功能未能确认；可见对 alloc\_word\_desc、xmalloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x41b544](0x41b544.c) | \`FUN\_0041b544\` | 功能未能确认；可见对 test\_unop 的调用。 | 未确认 | 子程序不返回 |
| [0x41b5c8](0x41b5c8.c) | \`FUN\_0041b5c8\` | 功能未能确认；可见对 test\_binop 的调用。 | 未确认 | 子程序不返回 |
| [0x41b6f4](0x41b6f4.c) | \`main\` | 功能未能确认；可见对 \_\_sigsetjmp、xtrace\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x41cbb8](0x41cbb8.c) | \`\_start\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x41cc00](0x41cc00.c) | \`FUN\_0041cc00\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x41cc18](0x41cc18.c) | \`FUN\_0041cc18\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41cc48](0x41cc48.c) | \`FUN\_0041cc48\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41cc80](0x41cc80.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0041cc18。 | 未确认 | — |
| [0x41ccb0](0x41ccb0.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41ccb4](0x41ccb4.c) | \`FUN\_0041ccb4\` | 功能未能确认；可见对 shell\_version\_string、fputs 的调用。 | 未确认 | — |
| [0x41cec4](0x41cec4.c) | \`FUN\_0041cec4\` | 功能未能确认；可见对 expand\_string\_unsplit\_to\_string、maybe\_execute\_file 的调用。 | 未确认 | — |
| [0x41cf1c](0x41cf1c.c) | \`exit\_shell\` | 功能未能确认；可见对 fflush、read\_tty\_modified 的调用。 | 未确认 | 子程序不返回 |
| [0x41cfd4](0x41cfd4.c) | \`sh\_exit\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x41cfe0](0x41cfe0.c) | \`subshell\_exit\` | 功能未能确认；可见对 fflush、signal\_is\_trapped 的调用。 | 未确认 | 子程序不返回 |
| [0x41d024](0x41d024.c) | \`shell\_is\_restricted\` | 功能未能确认；可见对 base\_pathname、strcmp 的调用。 | 未确认 | — |
| [0x41d084](0x41d084.c) | \`maybe\_make\_restricted\` | 功能未能确认；可见对 base\_pathname、strcmp 的调用。 | 未确认 | — |
| [0x41d114](0x41d114.c) | \`disable\_priv\_mode\` | 禁用 priv\_mode。 | 已注释 | — |
| [0x41d188](0x41d188.c) | \`unbind\_args\` | 功能未能确认；可见对 remember\_args、pop\_args 的调用。 | 未确认 | — |
| [0x41d1a4](0x41d1a4.c) | \`unset\_bash\_input\` | 功能未能确认；可见对 close\_buffered\_fd 的调用。 | 未确认 | — |
| [0x41d204](0x41d204.c) | \`get\_current\_user\_info\` | 功能未能确认；可见对 getpwuid、xmalloc 的调用。 | 未确认 | — |
| [0x41d320](0x41d320.c) | \`FUN\_0041d320\` | 功能未能确认；可见对 fflush、bash\_logout 的调用。 | 未确认 | 子程序不返回 |
| [0x41d34c](0x41d34c.c) | \`parse\_command\` | 解析 command。 | 已注释 | — |
| [0x41d428](0x41d428.c) | \`read\_command\` | 读取 command。 | 已注释 | — |
| [0x41d53c](0x41d53c.c) | \`reader\_loop\` | 功能未能确认；可见对 \_\_sigsetjmp、unlink\_fifo\_list 的调用。 | 未确认 | — |
| [0x41d814](0x41d814.c) | \`FUN\_0041d814\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_004b2f68 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41d890](0x41d890.c) | \`FUN\_0041d890\` | 功能未能确认；可见调用方 yyparse。 | 未确认 | — |
| [0x41d8c4](0x41d8c4.c) | \`FUN\_0041d8c4\` | 功能未能确认；可见将 param\_1 写入 DAT\_004af838 的操作。 | 未确认 | — |
| [0x41d8f8](0x41d8f8.c) | \`FUN\_0041d8f8\` | 功能未能确认；可见返回表达式 DAT\_004af840 != 0x7c。 | 未确认 | — |
| [0x41d9e4](0x41d9e4.c) | \`FUN\_0041d9e4\` | 功能未能确认；可见调用方 reset\_parser。 | 未确认 | — |
| [0x41da54](0x41da54.c) | \`FUN\_0041da54\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x41dad0](0x41dad0.c) | \`FUN\_0041dad0\` | 功能未能确认；可见对 strlen、xrealloc 的调用。 | 未确认 | — |
| [0x41dbb4](0x41dbb4.c) | \`FUN\_0041dbb4\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x41dc9c](0x41dc9c.c) | \`FUN\_0041dc9c\` | 功能未能确认；可见调用方 parser\_restore\_alias。 | 未确认 | — |
| [0x41dd34](0x41dd34.c) | \`FUN\_0041dd34\` | 调用 fflush 刷新流缓冲区。 | 已注释 | — |
| [0x41dd64](0x41dd64.c) | \`FUN\_0041dd64\` | 功能未能确认；可见对 initialize\_readline、give\_terminal\_to 的调用。 | 未确认 | — |
| [0x41deec](0x41deec.c) | \`FUN\_0041deec\` | 功能未能确认；检查条件 param\_1 == 0x108。 | 未确认 | — |
| [0x41dfc8](0x41dfc8.c) | \`FUN\_0041dfc8\` | 功能未能确认；可见对 find\_token\_in\_alist、strlen 的调用。 | 未确认 | — |
| [0x41e0c0](0x41e0c0.c) | \`FUN\_0041e0c0\` | 功能未能确认；可见对 parser\_error、mbschr 的调用。 | 未确认 | — |
| [0x41e2e4](0x41e2e4.c) | \`return\_EOF\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x41e2ec](0x41e2ec.c) | \`initialize\_bash\_input\` | 初始化 bash\_input。 | 已注释 | — |
| [0x41e32c](0x41e32c.c) | \`init\_yy\_io\` | 初始化 yy\_io。 | 已注释 | — |
| [0x41e3b0](0x41e3b0.c) | \`yy\_input\_name\` | 功能未能确认。 | 未确认 | — |
| [0x41e3c8](0x41e3c8.c) | \`with\_input\_from\_string\` | 将调用转交给 init\_yy\_io。 | 已注释 | — |
| [0x41e3e8](0x41e3e8.c) | \`with\_input\_from\_stream\` | 将调用转交给 init\_yy\_io。 | 已注释 | — |
| [0x41e408](0x41e408.c) | \`push\_stream\` | 功能未能确认；可见对 xmalloc、xbcopy 的调用。 | 未确认 | — |
| [0x41e4a4](0x41e4a4.c) | \`pop\_stream\` | 功能未能确认；可见对 init\_yy\_io、fcntl 的调用。 | 未确认 | — |
| [0x41e58c](0x41e58c.c) | \`stream\_on\_stack\` | 功能未能确认。 | 未确认 | — |
| [0x41e5bc](0x41e5bc.c) | \`with\_input\_from\_stdin\` | 功能未能确认；可见对 stream\_on\_stack、init\_yy\_io 的调用。 | 未确认 | — |
| [0x41e618](0x41e618.c) | \`save\_token\_state\` | 保存 token\_state。 | 已注释 | — |
| [0x41e658](0x41e658.c) | \`restore\_token\_state\` | 功能未能确认。 | 未确认 | — |
| [0x41e68c](0x41e68c.c) | \`free\_pushed\_string\_input\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41e690](0x41e690.c) | \`parser\_expanding\_alias\` | 功能未能确认。 | 未确认 | — |
| [0x41e6b4](0x41e6b4.c) | \`parser\_save\_alias\` | 功能未能确认；函数体调用了 FUN\_0041dbb4。 | 未确认 | — |
| [0x41e6e4](0x41e6e4.c) | \`parser\_restore\_alias\` | 功能未能确认；函数体调用了 FUN\_0041dc9c。 | 未确认 | — |
| [0x41e6f8](0x41e6f8.c) | \`clear\_shell\_input\_line\` | 清除 shell\_input\_line。 | 已注释 | — |
| [0x41e714](0x41e714.c) | \`parser\_remaining\_input\` | 功能未能确认。 | 未确认 | — |
| [0x41e740](0x41e740.c) | \`push\_token\` | 功能未能确认。 | 未确认 | — |
| [0x41e76c](0x41e76c.c) | \`gather\_here\_documents\` | 功能未能确认；可见对 make\_here\_document 的调用。 | 未确认 | — |
| [0x41e818](0x41e818.c) | \`reset\_parser\` | 重置 parser。 | 已注释 | — |
| [0x41e8b8](0x41e8b8.c) | \`FUN\_0041e8b8\` | 功能未能确认；可见对 parser\_error、reset\_parser 的调用。 | 未确认 | — |
| [0x41e964](0x41e964.c) | \`find\_reserved\_word\` | 查找 reserved\_word。 | 已注释 | — |
| [0x41e9d0](0x41e9d0.c) | \`parser\_in\_command\_position\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x41ea48](0x41ea48.c) | \`history\_delimiting\_chars\` | 功能未能确认；可见查找子串的操作。 | 未确认 | — |
| [0x41ec1c](0x41ec1c.c) | \`get\_current\_prompt\_level\` | 读取 current\_prompt\_level。 | 已注释 | — |
| [0x41ec48](0x41ec48.c) | \`set\_current\_prompt\_level\` | 设置 current\_prompt\_level。 | 已注释 | — |
| [0x41ec78](0x41ec78.c) | \`decode\_prompt\_string\` | 功能未能确认；可见对 xmalloc、dequote\_string 的调用。 | 未确认 | 全局起始猜测 |
| [0x41f5dc](0x41f5dc.c) | \`FUN\_0041f5dc\` | 功能未能确认；可见对 get\_string\_value、decode\_prompt\_string 的调用。 | 未确认 | — |
| [0x41f6f8](0x41f6f8.c) | \`FUN\_0041f6f8\` | 功能未能确认；可见对 termsig\_handler、throw\_to\_top\_level 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x41fd34](0x41fd34.c) | \`read\_secondary\_line\` | 读取 secondary\_line。 | 已注释 | — |
| [0x41ff70](0x41ff70.c) | \`FUN\_0041ff70\` | 功能未能确认；可见对 xmalloc、strncmp 的调用。 | 未确认 | — |
| [0x420f54](0x420f54.c) | \`FUN\_00420f54\` | 功能未能确认；可见对 xmalloc、parser\_error 的调用。 | 未确认 | — |
| [0x421c04](0x421c04.c) | \`FUN\_00421c04\` | 功能未能确认；可见对 xmalloc、strncpy 的调用。 | 未确认 | — |
| [0x421d40](0x421d40.c) | \`FUN\_00421d40\` | 功能未能确认；可见对 make\_cond\_command、parser\_error 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x423de4](0x423de4.c) | \`FUN\_00423de4\` | 功能未能确认；函数体调用了 FUN\_00421d40、FUN\_0041f5dc。 | 未确认 | — |
| [0x423e48](0x423e48.c) | \`FUN\_00423e48\` | 功能未能确认；可见对 dispose\_cond\_node、parser\_error 的调用。 | 未确认 | — |
| [0x4242c0](0x4242c0.c) | \`FUN\_004242c0\` | 功能未能确认；可见对 make\_cond\_node 的调用。 | 未确认 | — |
| [0x424310](0x424310.c) | \`FUN\_00424310\` | 功能未能确认；可见对 make\_cond\_node 的调用。 | 未确认 | — |
| [0x424360](0x424360.c) | \`yyparse\` | 功能未能确认；可见对 memcpy、reset\_parser 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x42606c](0x42606c.c) | \`yyerror\` | 功能未能确认；可见对 reset\_parser 的调用。 | 未确认 | — |
| [0x426088](0x426088.c) | \`parse\_string\_to\_word\_list\` | 解析 string\_to\_word\_list。 | 已注释 | 子程序不返回 |
| [0x4262c8](0x4262c8.c) | \`save\_parser\_state\` | 保存 parser\_state。 | 已注释 | — |
| [0x4263f0](0x4263f0.c) | \`restore\_parser\_state\` | 功能未能确认；可见对 restore\_token\_state、restore\_pipestatus\_array 的调用。 | 未确认 | — |
| [0x426514](0x426514.c) | \`execute\_variable\_command\` | 功能未能确认；可见对 save\_parser\_state、get\_string\_value 的调用。 | 未确认 | — |
| [0x4265d0](0x4265d0.c) | \`save\_input\_line\_state\` | 保存 input\_line\_state。 | 已注释 | — |
| [0x426624](0x426624.c) | \`restore\_input\_line\_state\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42667c](0x42667c.c) | \`xparse\_dolparen\` | 功能未能确认；可见对 save\_parser\_state、save\_input\_line\_state 的调用。 | 未确认 | 子程序不返回 |
| [0x4267c0](0x4267c0.c) | \`FUN\_004267c0\` | 功能未能确认；可见对 get\_string\_value、get\_dirstack\_from\_string 的调用。 | 未确认 | — |
| [0x426878](0x426878.c) | \`FUN\_00426878\` | 功能未能确认；可见对 getmaxgroups、xrealloc 的调用。 | 未确认 | — |
| [0x4269e4](0x4269e4.c) | \`posix\_initialize\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x426a2c](0x426a2c.c) | \`string\_to\_rlimtype\` | 功能未能确认。 | 未确认 | — |
| [0x426ab4](0x426ab4.c) | \`print\_rlimtype\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x426b10](0x426b10.c) | \`all\_digits\` | 功能未能确认。 | 未确认 | — |
| [0x426b40](0x426b40.c) | \`legal\_number\` | 功能未能确认；可见对 \_\_errno\_location、strtoimax 的调用。 | 未确认 | — |
| [0x426bec](0x426bec.c) | \`legal\_identifier\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x426c6c](0x426c6c.c) | \`valid\_nameref\_value\` | 功能未能确认；可见对 legal\_identifier、valid\_array\_reference 的调用。 | 未确认 | — |
| [0x426cd4](0x426cd4.c) | \`check\_selfref\` | 检查 selfref。 | 已注释 | — |
| [0x426d70](0x426d70.c) | \`check\_identifier\` | 检查 identifier。 | 已注释 | — |
| [0x426df0](0x426df0.c) | \`legal\_alias\_name\` | 功能未能确认。 | 未确认 | — |
| [0x426e40](0x426e40.c) | \`assignment\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、skipsubscript 的调用。 | 未确认 | — |
| [0x426f44](0x426f44.c) | \`sh\_unset\_nodelay\_mode\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x426f98](0x426f98.c) | \`sh\_validfd\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x426fbc](0x426fbc.c) | \`fd\_ispipe\` | 功能未能确认；可见对 \_\_errno\_location、lseek64 的调用。 | 未确认 | — |
| [0x42700c](0x42700c.c) | \`check\_dev\_tty\` | 检查 dev\_tty。 | 已注释 | — |
| [0x427058](0x427058.c) | \`same\_file\` | 功能未能确认；函数体调用了 FUN\_0047ef80。 | 未确认 | — |
| [0x4270e0](0x4270e0.c) | \`move\_to\_high\_fd\` | 功能未能确认；可见对 getdtablesize、fcntl 的调用。 | 未确认 | — |
| [0x4271c0](0x4271c0.c) | \`check\_binary\_file\` | 检查 binary\_file。 | 已注释 | — |
| [0x4271f0](0x4271f0.c) | \`sh\_openpipe\` | 功能未能确认；可见对 pipe、move\_to\_high\_fd 的调用。 | 未确认 | — |
| [0x427240](0x427240.c) | \`sh\_closepipe\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x427280](0x427280.c) | \`file\_exists\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x4272a0](0x4272a0.c) | \`file\_isdir\` | 功能未能确认；函数体调用了 FUN\_0047ef80。 | 未确认 | — |
| [0x4272d4](0x4272d4.c) | \`file\_iswdir\` | 功能未能确认；可见对 file\_isdir、sh\_eaccess 的调用。 | 未确认 | — |
| [0x42730c](0x42730c.c) | \`path\_dot\_or\_dotdot\` | 功能未能确认。 | 未确认 | — |
| [0x427358](0x427358.c) | \`absolute\_pathname\` | 功能未能确认。 | 未确认 | — |
| [0x4273b0](0x4273b0.c) | \`absolute\_program\` | 功能未能确认；可见对 mbschr 的调用。 | 未确认 | — |
| [0x4273d0](0x4273d0.c) | \`importable\_function\_name\` | 功能未能确认；可见对 absolute\_program、legal\_identifier 的调用。 | 未确认 | — |
| [0x42744c](0x42744c.c) | \`exportable\_function\_name\` | 功能未能确认；可见对 absolute\_program、mbschr 的调用。 | 未确认 | — |
| [0x42748c](0x42748c.c) | \`make\_absolute\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x4274dc](0x4274dc.c) | \`base\_pathname\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x427524](0x427524.c) | \`polite\_directory\_format\` | 功能未能确认；可见对 get\_string\_value、strlen 的调用。 | 未确认 | — |
| [0x4275bc](0x4275bc.c) | \`trim\_pathname\` | 功能未能确认；可见对 strlen、get\_string\_value 的调用。 | 未确认 | — |
| [0x427708](0x427708.c) | \`printable\_filename\` | 功能未能确认；可见对 ansic\_shouldquote、ansic\_quote 的调用。 | 未确认 | — |
| [0x42776c](0x42776c.c) | \`extract\_colon\_unit\` | 功能未能确认；可见对 strlen、substring 的调用。 | 未确认 | — |
| [0x427818](0x427818.c) | \`tilde\_initialize\` | 功能未能确认；可见对 strvec\_create 的调用。 | 未确认 | — |
| [0x4278d0](0x4278d0.c) | \`bash\_tilde\_find\_word\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x427998](0x427998.c) | \`bash\_tilde\_expand\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x427aa8](0x427aa8.c) | \`full\_pathname\` | 功能未能确认；可见对 bash\_tilde\_expand、strlen 的调用。 | 未确认 | — |
| [0x427b24](0x427b24.c) | \`group\_member\` | 功能未能确认；函数体调用了 FUN\_00426878。 | 未确认 | — |
| [0x427bbc](0x427bbc.c) | \`get\_group\_list\` | 读取 group\_list。 | 已注释 | — |
| [0x427c74](0x427c74.c) | \`get\_group\_array\` | 读取 group\_array。 | 已注释 | — |
| [0x427d28](0x427d28.c) | \`conf\_standard\_path\` | 功能未能确认；可见对 confstr、xmalloc 的调用。 | 未确认 | — |
| [0x427d98](0x427d98.c) | \`cmd\_init\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x427dd8](0x427dd8.c) | \`alloc\_word\_desc\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x427e28](0x427e28.c) | \`make\_bare\_word\` | 功能未能确认；可见对 alloc\_word\_desc、xmalloc 的调用。 | 未确认 | — |
| [0x427e88](0x427e88.c) | \`make\_word\_flags\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x427f9c](0x427f9c.c) | \`make\_word\` | 功能未能确认；可见对 make\_bare\_word、make\_word\_flags 的调用。 | 未确认 | — |
| [0x427fc0](0x427fc0.c) | \`make\_word\_from\_token\` | 功能未能确认；可见对 make\_word 的调用。 | 未确认 | — |
| [0x427fe0](0x427fe0.c) | \`make\_word\_list\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x428034](0x428034.c) | \`FUN\_00428034\` | 功能未能确认；可见对 make\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x428074](0x428074.c) | \`make\_command\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x4280ac](0x4280ac.c) | \`command\_connect\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x4280f0](0x4280f0.c) | \`make\_for\_command\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x42813c](0x42813c.c) | \`make\_select\_command\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x428188](0x428188.c) | \`make\_arith\_for\_command\` | 功能未能确认；可见对 skip\_to\_delim、substring 的调用。 | 未确认 | — |
| [0x428394](0x428394.c) | \`make\_group\_command\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x4283c4](0x4283c4.c) | \`make\_case\_command\` | 功能未能确认；可见对 xmalloc、list\_reverse 的调用。 | 未确认 | — |
| [0x428428](0x428428.c) | \`make\_pattern\_list\` | 功能未能确认；可见对 xmalloc、list\_reverse 的调用。 | 未确认 | — |
| [0x428484](0x428484.c) | \`make\_if\_command\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x4284cc](0x4284cc.c) | \`make\_while\_command\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x428504](0x428504.c) | \`make\_until\_command\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x42853c](0x42853c.c) | \`make\_arith\_command\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x428590](0x428590.c) | \`make\_cond\_node\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x4285e0](0x4285e0.c) | \`make\_cond\_command\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x428624](0x428624.c) | \`make\_bare\_simple\_command\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x428674](0x428674.c) | \`make\_simple\_command\` | 功能未能确认；可见对 make\_bare\_simple\_command、make\_word\_list 的调用。 | 未确认 | — |
| [0x428718](0x428718.c) | \`make\_here\_document\` | 功能未能确认；可见对 internal\_error、string\_quote\_removal 的调用。 | 未确认 | — |
| [0x428970](0x428970.c) | \`make\_redirection\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x428a98](0x428a98.c) | \`make\_function\_def\` | 功能未能确认；可见对 xmalloc、find\_variable 的调用。 | 未确认 | — |
| [0x428b84](0x428b84.c) | \`make\_subshell\_command\` | 功能未能确认；可见对 xmalloc、make\_command 的调用。 | 未确认 | — |
| [0x428bbc](0x428bbc.c) | \`make\_coproc\_command\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x428c1c](0x428c1c.c) | \`clean\_simple\_command\` | 功能未能确认；可见对 list\_reverse、command\_error 的调用。 | 未确认 | — |
| [0x428cac](0x428cac.c) | \`connect\_async\_list\` | 功能未能确认；可见对 command\_connect 的调用。 | 未确认 | — |
| [0x428d48](0x428d48.c) | \`FUN\_00428d48\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | — |
| [0x428dcc](0x428dcc.c) | \`FUN\_00428dcc\` | 功能未能确认；可见对 xmalloc、xrealloc 的调用。 | 未确认 | — |
| [0x428e44](0x428e44.c) | \`FUN\_00428e44\` | 功能未能确认；可见对 strlen、programming\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x429074](0x429074.c) | \`FUN\_00429074\` | 功能未能确认；可见对 xrealloc 的调用。 | 未确认 | — |
| [0x42910c](0x42910c.c) | \`FUN\_0042910c\` | 功能未能确认；函数体调用了 FUN\_00428e44。 | 未确认 | — |
| [0x429148](0x429148.c) | \`FUN\_00429148\` | 功能未能确认；可见调用方 named\_function\_string。 | 未确认 | — |
| [0x42919c](0x42919c.c) | \`FUN\_0042919c\` | 功能未能确认；可见对 sh\_single\_quote 的调用。 | 未确认 | — |
| [0x429268](0x429268.c) | \`FUN\_00429268\` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x18) 分派处理分支。 | 未确认 | — |
| [0x429614](0x429614.c) | \`FUN\_00429614\` | 功能未能确认；可见调用方 print\_cond\_command。 | 未确认 | — |
| [0x429754](0x429754.c) | \`FUN\_00429754\` | 功能未能确认；可见对 copy\_redirect、dispose\_redirects 的调用。 | 未确认 | — |
| [0x4298f4](0x4298f4.c) | \`FUN\_004298f4\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x429950](0x429950.c) | \`FUN\_00429950\` | 功能未能确认；可见对 dispose\_redirects 的调用。 | 未确认 | — |
| [0x429a74](0x429a74.c) | \`print\_word\_list\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x429ad0](0x429ad0.c) | \`xtrace\_set\` | 功能未能确认；可见对 sh\_validfd、internal\_error 的调用。 | 未确认 | — |
| [0x429b70](0x429b70.c) | \`xtrace\_init\` | 将调用转交给 xtrace\_set。 | 已注释 | — |
| [0x429b80](0x429b80.c) | \`xtrace\_reset\` | 功能未能确认；可见对 close、fflush 的调用。 | 未确认 | — |
| [0x429bf0](0x429bf0.c) | \`xtrace\_fdchk\` | 功能未能确认；可见对 xtrace\_reset 的调用。 | 未确认 | — |
| [0x429c08](0x429c08.c) | \`indirection\_level\_string\` | 功能未能确认；可见对 get\_string\_value、xmalloc 的调用。 | 未确认 | — |
| [0x429e20](0x429e20.c) | \`xtrace\_print\_assignment\` | 功能未能确认；可见对 indirection\_level\_string、fputs 的调用。 | 未确认 | — |
| [0x429f2c](0x429f2c.c) | \`xtrace\_print\_word\_list\` | 功能未能确认；可见对 indirection\_level\_string、fputs 的调用。 | 未确认 | — |
| [0x42a080](0x42a080.c) | \`print\_for\_command\_head\` | 功能未能确认；函数体调用了 FUN\_00428e44、FUN\_004298f4。 | 未确认 | — |
| [0x42a0bc](0x42a0bc.c) | \`xtrace\_print\_for\_command\_head\` | 功能未能确认；可见对 indirection\_level\_string、fputs 的调用。 | 未确认 | — |
| [0x42a12c](0x42a12c.c) | \`print\_select\_command\_head\` | 功能未能确认；函数体调用了 FUN\_00428e44、FUN\_004298f4。 | 未确认 | — |
| [0x42a168](0x42a168.c) | \`xtrace\_print\_select\_command\_head\` | 功能未能确认；可见对 indirection\_level\_string、fputs 的调用。 | 未确认 | — |
| [0x42a1d8](0x42a1d8.c) | \`print\_case\_command\_head\` | 将调用转交给 FUN\_00428e44。 | 已注释 | — |
| [0x42a1ec](0x42a1ec.c) | \`xtrace\_print\_case\_command\_head\` | 功能未能确认；可见对 indirection\_level\_string、fputs 的调用。 | 未确认 | — |
| [0x42a250](0x42a250.c) | \`print\_arith\_command\` | 功能未能确认；函数体调用了 FUN\_00428e44、FUN\_004298f4。 | 未确认 | — |
| [0x42a290](0x42a290.c) | \`print\_cond\_command\` | 功能未能确认；函数体调用了 FUN\_00428e44、FUN\_00429614。 | 未确认 | — |
| [0x42a2c8](0x42a2c8.c) | \`xtrace\_print\_cond\_term\` | 功能未能确认；可见对 indirection\_level\_string、fputs 的调用。 | 未确认 | — |
| [0x42a424](0x42a424.c) | \`xtrace\_print\_arith\_cmd\` | 功能未能确认；可见对 indirection\_level\_string、fputs 的调用。 | 未确认 | — |
| [0x42a4d4](0x42a4d4.c) | \`print\_simple\_command\` | 功能未能确认；函数体调用了 FUN\_004298f4、FUN\_00428e44。 | 未确认 | — |
| [0x42a524](0x42a524.c) | \`FUN\_0042a524\` | 功能未能确认；可见对 print\_for\_command\_head、print\_case\_command\_head 的调用。 | 未确认 | — |
| [0x42ad98](0x42ad98.c) | \`make\_command\_string\` | 功能未能确认；可见将 0 写入 DAT\_004b0c38 的操作。 | 未确认 | — |
| [0x42adcc](0x42adcc.c) | \`print\_command\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x42adf4](0x42adf4.c) | \`FUN\_0042adf4\` | 功能未能确认；函数体调用了 FUN\_00428e44、FUN\_0042a524。 | 未确认 | — |
| [0x42aec0](0x42aec0.c) | \`named\_function\_string\` | 功能未能确认；可见对 find\_reserved\_word、copy\_command 的调用。 | 未确认 | — |
| [0x42b09c](0x42b09c.c) | \`dispose\_word\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x42b104](0x42b104.c) | \`dispose\_cond\_node\` | 功能未能确认；可见对 dispose\_cond\_node、dispose\_word 的调用。 | 未确认 | — |
| [0x42b150](0x42b150.c) | \`dispose\_word\_desc\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x42b190](0x42b190.c) | \`dispose\_words\` | 功能未能确认；可见对 dispose\_word、xfree 的调用。 | 未确认 | — |
| [0x42b204](0x42b204.c) | \`dispose\_redirects\` | 功能未能确认；可见对 dispose\_word 的调用。 | 未确认 | — |
| [0x42b298](0x42b298.c) | \`dispose\_command\` | 功能未能确认；可见对 dispose\_redirects、dispose\_word 的调用。 | 未确认 | — |
| [0x42b430](0x42b430.c) | \`dispose\_function\_def\_contents\` | 功能未能确认；可见对 dispose\_word、dispose\_command 的调用。 | 未确认 | — |
| [0x42b470](0x42b470.c) | \`dispose\_function\_def\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42b494](0x42b494.c) | \`dispose\_fd\_bitmap\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42b4c0](0x42b4c0.c) | \`FUN\_0042b4c0\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42b4f8](0x42b4f8.c) | \`FUN\_0042b4f8\` | 功能未能确认；可见对 do\_redirections、dispose\_redirects 的调用。 | 未确认 | — |
| [0x42b530](0x42b530.c) | \`FUN\_0042b530\` | 功能未能确认；可见对 dup2、close 的调用。 | 未确认 | — |
| [0x42b558](0x42b558.c) | \`FUN\_0042b558\` | 功能未能确认；可见对 localeconv 的调用。 | 未确认 | — |
| [0x42b710](0x42b710.c) | \`FUN\_0042b710\` | 功能未能确认；可见对 cond\_expand\_word、xtrace\_print\_cond\_term 的调用。 | 未确认 | 子程序不返回 |
| [0x42ba48](0x42ba48.c) | \`restore\_funcarray\_state\` | 功能未能确认；可见对 array\_shift、array\_dispose\_element 的调用。 | 未确认 | — |
| [0x42bad4](0x42bad4.c) | \`close\_fd\_bitmap\` | 关闭 fd\_bitmap。 | 已注释 | — |
| [0x42bb2c](0x42bb2c.c) | \`FUN\_0042bb2c\` | 功能未能确认；可见对 open64、dup2 的调用。 | 未确认 | — |
| [0x42bba0](0x42bba0.c) | \`FUN\_0042bba0\` | 功能未能确认；可见对 dup2、sys\_error 的调用。 | 未确认 | — |
| [0x42bc74](0x42bc74.c) | \`new\_fd\_bitmap\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x42bcc8](0x42bcc8.c) | \`executing\_line\_number\` | 功能未能确认。 | 未确认 | — |
| [0x42bd3c](0x42bd3c.c) | \`dispose\_exec\_redirects\` | 功能未能确认；可见对 dispose\_redirects 的调用。 | 未确认 | — |
| [0x42bd6c](0x42bd6c.c) | \`getcoprocbypid\` | 功能未能确认。 | 未确认 | — |
| [0x42bd84](0x42bd84.c) | \`getcoprocbyname\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x42bdd4](0x42bdd4.c) | \`coproc\_init\` | 功能未能确认。 | 未确认 | — |
| [0x42bdf0](0x42bdf0.c) | \`coproc\_alloc\` | 功能未能确认；可见对 coproc\_init、strlen 的调用。 | 未确认 | — |
| [0x42be58](0x42be58.c) | \`coproc\_close\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42bea4](0x42bea4.c) | \`coproc\_closeall\` | 将调用转交给 coproc\_close。 | 已注释 | — |
| [0x42beb0](0x42beb0.c) | \`coproc\_rclose\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42bef0](0x42bef0.c) | \`coproc\_wclose\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42bf30](0x42bf30.c) | \`coproc\_fdsave\` | 功能未能确认。 | 未确认 | — |
| [0x42bf44](0x42bf44.c) | \`coproc\_fdrestore\` | 功能未能确认。 | 未确认 | — |
| [0x42bf58](0x42bf58.c) | \`coproc\_pidchk\` | 功能未能确认；可见将 0 写入 DAT\_004a7ca4 的操作。 | 未确认 | — |
| [0x42bf84](0x42bf84.c) | \`coproc\_setvars\` | 功能未能确认；可见对 check\_identifier、strlen 的调用。 | 未确认 | — |
| [0x42c11c](0x42c11c.c) | \`coproc\_checkfd\` | 功能未能确认；可见对 coproc\_setvars 的调用。 | 未确认 | — |
| [0x42c160](0x42c160.c) | \`coproc\_fdchk\` | 将调用转交给 coproc\_checkfd。 | 已注释 | — |
| [0x42c170](0x42c170.c) | \`coproc\_fdclose\` | 功能未能确认；可见对 coproc\_rclose、coproc\_wclose 的调用。 | 未确认 | — |
| [0x42c1a4](0x42c1a4.c) | \`coproc\_unsetvars\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x42c20c](0x42c20c.c) | \`FUN\_0042c20c\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x42c294](0x42c294.c) | \`coproc\_dispose\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42c2a0](0x42c2a0.c) | \`coproc\_flush\` | 将调用转交给 FUN\_0042c20c。 | 已注释 | — |
| [0x42c2ac](0x42c2ac.c) | \`coproc\_reap\` | 功能未能确认；函数体调用了 FUN\_0042c20c。 | 未确认 | — |
| [0x42c2c4](0x42c2c4.c) | \`setup\_async\_signals\` | 功能未能确认；可见对 get\_original\_signal、set\_signal\_handler 的调用。 | 未确认 | — |
| [0x42c308](0x42c308.c) | \`shell\_execve\` | 功能未能确认；可见对 execve、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x42c738](0x42c738.c) | \`execute\_command\_internal\` | 功能未能确认；可见对 termsig\_handler、throw\_to\_top\_level 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回、不返回 |
| [0x42e75c](0x42e75c.c) | \`execute\_command\` | 功能未能确认；可见对 new\_fd\_bitmap、begin\_unwind\_frame 的调用。 | 未确认 | — |
| [0x42e818](0x42e818.c) | \`FUN\_0042e818\` | 功能未能确认；可见对 stdin\_redirects、reset\_terminating\_signals 的调用。 | 未确认 | 子程序不返回 |
| [0x42ec60](0x42ec60.c) | \`FUN\_0042ec60\` | 功能未能确认；可见对 internal\_warning、coproc\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x42ee40](0x42ee40.c) | \`FUN\_0042ee40\` | 功能未能确认；可见对 internal\_error、jump\_to\_top\_level 的调用。 | 未确认 | 子程序不返回 |
| [0x42f4c8](0x42f4c8.c) | \`execute\_shell\_function\` | 功能未能确认；可见对 new\_fd\_bitmap、begin\_unwind\_frame 的调用。 | 未确认 | — |
| [0x42f550](0x42f550.c) | \`FUN\_0042f550\` | 功能未能确认；可见对 gettimeofday、getrusage 的调用。 | 未确认 | 子程序不返回 |
| [0x42fba0](0x42fba0.c) | \`FUN\_0042fba0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x42fc38](0x42fc38.c) | \`FUN\_0042fc38\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x42fc7c](0x42fc7c.c) | \`FUN\_0042fc7c\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x42fdb0](0x42fdb0.c) | \`FUN\_0042fdb0\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x42fe1c](0x42fe1c.c) | \`FUN\_0042fe1c\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x42fe84](0x42fe84.c) | \`FUN\_0042fe84\` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x42fed4](0x42fed4.c) | \`FUN\_0042fed4\` | 功能未能确认；可见对 gettimeofday、getpid 的调用。 | 未确认 | — |
| [0x42ff1c](0x42ff1c.c) | \`FUN\_0042ff1c\` | 功能未能确认；可见对 assoc\_dispose、hash\_create 的调用。 | 未确认 | — |
| [0x42ffe4](0x42ffe4.c) | \`FUN\_0042ffe4\` | 功能未能确认；可见对 add\_alias 的调用。 | 未确认 | — |
| [0x43000c](0x43000c.c) | \`FUN\_0043000c\` | 功能未能确认；函数体调用了 FUN\_0042ff1c。 | 未确认 | — |
| [0x430030](0x430030.c) | \`FUN\_00430030\` | 功能未能确认；可见对 assoc\_dispose、hash\_create 的调用。 | 未确认 | — |
| [0x4300f8](0x4300f8.c) | \`FUN\_004300f8\` | 功能未能确认；函数体调用了 FUN\_00430030。 | 未确认 | — |
| [0x43011c](0x43011c.c) | \`FUN\_0043011c\` | 功能未能确认；可见对 strchr、phash\_insert 的调用。 | 未确认 | — |
| [0x430198](0x430198.c) | \`FUN\_00430198\` | 功能未能确认；可见对 set\_dirstack\_element 的调用。 | 未确认 | — |
| [0x4301c8](0x4301c8.c) | \`FUN\_004301c8\` | 功能未能确认；可见对 get\_directory\_stack、array\_from\_word\_list 的调用。 | 未确认 | — |
| [0x430218](0x430218.c) | \`FUN\_00430218\` | 功能未能确认；可见对 enable\_hostname\_completion、strlen 的调用。 | 未确认 | — |
| [0x430284](0x430284.c) | \`FUN\_00430284\` | 功能未能确认；可见对 history\_number、itos 的调用。 | 未确认 | — |
| [0x4302c4](0x4302c4.c) | \`FUN\_004302c4\` | 功能未能确认；可见对 getpid、itos 的调用。 | 未确认 | — |
| [0x430314](0x430314.c) | \`FUN\_00430314\` | 功能未能确认；可见对 itos 的调用。 | 未确认 | — |
| [0x430354](0x430354.c) | \`FUN\_00430354\` | 功能未能确认；可见对 legal\_number 的调用。 | 未确认 | — |
| [0x4303ac](0x4303ac.c) | \`FUN\_004303ac\` | 功能未能确认；可见对 legal\_number 的调用。 | 未确认 | — |
| [0x4303fc](0x4303fc.c) | \`FUN\_004303fc\` | 功能未能确认；可见对 executing\_line\_number、itos 的调用。 | 未确认 | — |
| [0x43043c](0x43043c.c) | \`FUN\_0043043c\` | 功能未能确认；可见对 legal\_number、time 的调用。 | 未确认 | — |
| [0x430488](0x430488.c) | \`FUN\_00430488\` | 功能未能确认；可见对 time、itos 的调用。 | 未确认 | — |
| [0x4304ec](0x4304ec.c) | \`FUN\_004304ec\` | 功能未能确认；可见对 hash\_search 的调用。 | 未确认 | — |
| [0x430528](0x430528.c) | \`FUN\_00430528\` | 功能未能确认；可见对 strvec\_len、strvec\_create 的调用。 | 未确认 | — |
| [0x430634](0x430634.c) | \`sv\_path\` | 功能未能确认；可见对 hash\_flush 的调用。 | 未确认 | — |
| [0x430638](0x430638.c) | \`sv\_mail\` | 功能未能确认；可见对 reset\_mail\_timer、free\_mail\_files 的调用。 | 未确认 | — |
| [0x43065c](0x43065c.c) | \`sv\_execignore\` | 将调用转交给 setup\_ignore\_patterns。 | 已注释 | — |
| [0x430660](0x430660.c) | \`sv\_globignore\` | 功能未能确认；可见对 setup\_glob\_ignore 的调用。 | 未确认 | — |
| [0x430674](0x430674.c) | \`sv\_histignore\` | 将调用转交给 setup\_ignore\_patterns。 | 已注释 | — |
| [0x430678](0x430678.c) | \`FUN\_00430678\` | 功能未能确认；可见对 get\_group\_list、array\_insert 的调用。 | 未确认 | — |
| [0x4306ec](0x4306ec.c) | \`FUN\_004306ec\` | 功能未能确认；可见对 strtoul、getpid 的调用。 | 未确认 | — |
| [0x430744](0x430744.c) | \`FUN\_00430744\` | 功能未能确认；可见调用方 bind\_variable。 | 未确认 | — |
| [0x4307c4](0x4307c4.c) | \`FUN\_004307c4\` | 功能未能确认；可见对 dispose\_command、array\_dispose 的调用。 | 未确认 | — |
| [0x4307f0](0x4307f0.c) | \`FUN\_004307f0\` | 功能未能确认；可见对 strcmp、xrealloc 的调用。 | 未确认 | — |
| [0x430928](0x430928.c) | \`FUN\_00430928\` | 功能未能确认；可见对 strvec\_resize 的调用。 | 未确认 | — |
| [0x4309d4](0x4309d4.c) | \`sh\_get\_home\_dir\` | 功能未能确认；可见对 get\_current\_user\_info 的调用。 | 未确认 | — |
| [0x430a0c](0x430a0c.c) | \`print\_var\_value\` | 功能未能确认；可见对 ansic\_shouldquote、ansic\_quote 的调用。 | 未确认 | — |
| [0x430aa8](0x430aa8.c) | \`print\_var\_function\` | 功能未能确认；可见对 named\_function\_string 的调用。 | 未确认 | — |
| [0x430ae4](0x430ae4.c) | \`print\_func\_list\` | 功能未能确认；可见对 print\_var\_function、putchar 的调用。 | 未确认 | — |
| [0x430b40](0x430b40.c) | \`print\_assignment\` | 功能未能确认；可见对 print\_array\_assignment、print\_assoc\_assignment 的调用。 | 未确认 | — |
| [0x430bd4](0x430bd4.c) | \`print\_var\_list\` | 功能未能确认；可见对 print\_assignment 的调用。 | 未确认 | — |
| [0x430c14](0x430c14.c) | \`get\_random\_number\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | — |
| [0x430cc0](0x430cc0.c) | \`FUN\_00430cc0\` | 功能未能确认；可见对 get\_random\_number、itos 的调用。 | 未确认 | — |
| [0x430d14](0x430d14.c) | \`var\_lookup\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x430d54](0x430d54.c) | \`FUN\_00430d54\` | 功能未能确认；可见对 var\_lookup 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x430e10](0x430e10.c) | \`find\_variable\_nameref\` | 查找 variable\_nameref。 | 已注释 | — |
| [0x430edc](0x430edc.c) | \`find\_variable\_tempenv\` | 查找 variable\_tempenv。 | 已注释 | — |
| [0x430f10](0x430f10.c) | \`find\_variable\_notempenv\` | 查找 variable\_notempenv。 | 已注释 | — |
| [0x430f44](0x430f44.c) | \`find\_global\_variable\` | 查找 global\_variable。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x430f98](0x430f98.c) | \`find\_global\_variable\_noref\` | 查找 global\_variable\_noref。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x430fd0](0x430fd0.c) | \`find\_global\_variable\_last\_nameref\` | 查找 global\_variable\_last\_nameref。 | 已注释 | — |
| [0x431050](0x431050.c) | \`find\_shell\_variable\` | 查找 shell\_variable。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x4310a4](0x4310a4.c) | \`find\_variable\` | 查找 variable。 | 已注释 | — |
| [0x431114](0x431114.c) | \`make\_funcname\_visible\` | 功能未能确认；可见对 find\_variable 的调用。 | 未确认 | — |
| [0x431160](0x431160.c) | \`sv\_ifs\` | 功能未能确认；可见对 find\_variable、setifs 的调用。 | 未确认 | — |
| [0x43117c](0x43117c.c) | \`sv\_funcnest\` | 功能未能确认；可见对 find\_variable、legal\_number 的调用。 | 未确认 | — |
| [0x4311c0](0x4311c0.c) | \`sv\_comp\_wordbreaks\` | 功能未能确认；可见对 find\_variable、reset\_completer\_word\_break\_chars 的调用。 | 未确认 | — |
| [0x4311e0](0x4311e0.c) | \`sv\_hostfile\` | 功能未能确认；可见对 find\_variable、clear\_hostname\_list 的调用。 | 未确认 | — |
| [0x431208](0x431208.c) | \`sv\_histtimefmt\` | 功能未能确认；可见对 find\_variable 的调用。 | 未确认 | — |
| [0x431244](0x431244.c) | \`sv\_ignoreeof\` | 功能未能确认；可见对 find\_variable、all\_digits 的调用。 | 未确认 | — |
| [0x4312c0](0x4312c0.c) | \`sv\_strict\_posix\` | 功能未能确认；可见对 find\_variable、posix\_initialize 的调用。 | 未确认 | — |
| [0x431314](0x431314.c) | \`sv\_xtracefd\` | 功能未能确认；可见对 find\_variable、xtrace\_reset 的调用。 | 未确认 | — |
| [0x4313dc](0x4313dc.c) | \`sv\_shcompat\` | 功能未能确认；可见对 find\_variable、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x4314c0](0x4314c0.c) | \`find\_variable\_no\_invisible\` | 查找 variable\_no\_invisible。 | 已注释 | — |
| [0x431534](0x431534.c) | \`find\_variable\_for\_assignment\` | 查找 variable\_for\_assignment。 | 已注释 | — |
| [0x431538](0x431538.c) | \`find\_variable\_noref\` | 查找 variable\_noref。 | 已注释 | — |
| [0x431574](0x431574.c) | \`find\_variable\_last\_nameref\` | 查找 variable\_last\_nameref。 | 已注释 | — |
| [0x43163c](0x43163c.c) | \`find\_variable\_nameref\_for\_create\` | 查找 variable\_nameref\_for\_create。 | 已注释 | — |
| [0x4316e4](0x4316e4.c) | \`find\_variable\_nameref\_for\_assignment\` | 查找 variable\_nameref\_for\_assignment。 | 已注释 | — |
| [0x431778](0x431778.c) | \`find\_function\` | 查找 function。 | 已注释 | — |
| [0x431784](0x431784.c) | \`find\_function\_def\` | 查找 function\_def。 | 已注释 | — |
| [0x431790](0x431790.c) | \`get\_variable\_value\` | 读取 variable\_value。 | 已注释 | — |
| [0x4317c0](0x4317c0.c) | \`sv\_optind\` | 功能未能确认；可见对 find\_variable、get\_variable\_value 的调用。 | 未确认 | — |
| [0x431808](0x431808.c) | \`get\_string\_value\` | 功能未能确认；可见对 find\_variable、get\_variable\_value 的调用。 | 未确认 | — |
| [0x431828](0x431828.c) | \`sv\_terminal\` | 功能未能确认；可见对 get\_string\_value、rl\_reset\_terminal 的调用。 | 未确认 | — |
| [0x431860](0x431860.c) | \`sv\_histsize\` | 功能未能确认；可见对 get\_string\_value、legal\_number 的调用。 | 未确认 | — |
| [0x431910](0x431910.c) | \`sv\_history\_control\` | 功能未能确认；可见对 get\_string\_value、extract\_colon\_unit 的调用。 | 未确认 | — |
| [0x431a10](0x431a10.c) | \`sv\_histchars\` | 功能未能确认；可见对 get\_string\_value 的调用。 | 未确认 | — |
| [0x431a80](0x431a80.c) | \`sv\_opterr\` | 功能未能确认；可见对 get\_string\_value、atoi 的调用。 | 未确认 | — |
| [0x431abc](0x431abc.c) | \`sv\_locale\` | 功能未能确认；可见对 get\_string\_value、set\_lang 的调用。 | 未确认 | — |
| [0x431b28](0x431b28.c) | \`sv\_childmax\` | 功能未能确认；可见对 get\_string\_value、atoi 的调用。 | 未确认 | — |
| [0x431b54](0x431b54.c) | \`sh\_get\_env\_value\` | 功能未能确认；可见对 find\_variable、get\_variable\_value 的调用。 | 未确认 | — |
| [0x431b58](0x431b58.c) | \`make\_variable\_value\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x431e08](0x431e08.c) | \`bind\_variable\_value\` | 功能未能确认；可见对 make\_variable\_value、check\_selfref 的调用。 | 未确认 | — |
| [0x431f6c](0x431f6c.c) | \`bind\_function\` | 功能未能确认；可见对 find\_function、strlen 的调用。 | 未确认 | — |
| [0x432064](0x432064.c) | \`bind\_function\_def\` | 功能未能确认；可见对 find\_function\_def、copy\_function\_def 的调用。 | 未确认 | — |
| [0x4320f8](0x4320f8.c) | \`dispose\_variable\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x432158](0x432158.c) | \`unbind\_func\` | 功能未能确认；可见对 hash\_remove、set\_itemlist\_dirty 的调用。 | 未确认 | — |
| [0x4321d8](0x4321d8.c) | \`unbind\_function\_def\` | 功能未能确认；可见对 hash\_remove、dispose\_function\_def 的调用。 | 未确认 | — |
| [0x432230](0x432230.c) | \`delete\_var\` | 删除 var。 | 已注释 | — |
| [0x4322a0](0x4322a0.c) | \`delete\_all\_variables\` | 删除 all\_variables。 | 已注释 | — |
| [0x4322ac](0x4322ac.c) | \`kill\_all\_local\_variables\` | 功能未能确认；可见对 delete\_all\_variables、hash\_dispose 的调用。 | 未确认 | — |
| [0x432314](0x432314.c) | \`map\_over\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4323a4](0x4323a4.c) | \`map\_over\_funcs\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x432410](0x432410.c) | \`sort\_variables\` | 功能未能确认；可见对 strvec\_len、qsort 的调用。 | 未确认 | — |
| [0x432444](0x432444.c) | \`FUN\_00432444\` | 功能未能确认；可见对 map\_over、sort\_variables 的调用。 | 未确认 | — |
| [0x432478](0x432478.c) | \`all\_shell\_variables\` | 将调用转交给 FUN\_00432444。 | 已注释 | — |
| [0x432480](0x432480.c) | \`all\_shell\_functions\` | 功能未能确认；可见对 map\_over\_funcs、sort\_variables 的调用。 | 未确认 | — |
| [0x4324b0](0x4324b0.c) | \`all\_visible\_functions\` | 功能未能确认；可见对 map\_over\_funcs、sort\_variables 的调用。 | 未确认 | — |
| [0x4324e4](0x4324e4.c) | \`all\_visible\_variables\` | 将调用转交给 FUN\_00432444。 | 已注释 | — |
| [0x4324f0](0x4324f0.c) | \`all\_exported\_variables\` | 将调用转交给 FUN\_00432444。 | 已注释 | — |
| [0x4324fc](0x4324fc.c) | \`local\_exported\_variables\` | 将调用转交给 FUN\_00432444。 | 已注释 | — |
| [0x432508](0x432508.c) | \`all\_local\_variables\` | 功能未能确认；可见对 internal\_error、sort\_variables 的调用。 | 未确认 | — |
| [0x4325b0](0x4325b0.c) | \`all\_array\_variables\` | 将调用转交给 FUN\_00432444。 | 已注释 | — |
| [0x4325bc](0x4325bc.c) | \`all\_variables\_matching\_prefix\` | 功能未能确认；可见对 strlen、all\_visible\_variables 的调用。 | 未确认 | — |
| [0x4326f0](0x4326f0.c) | \`find\_tempenv\_variable\` | 查找 tempenv\_variable。 | 已注释 | — |
| [0x432708](0x432708.c) | \`flush\_temporary\_env\` | 功能未能确认；可见对 hash\_flush、hash\_dispose 的调用。 | 未确认 | — |
| [0x432748](0x432748.c) | \`add\_or\_supercede\_exported\_var\` | 添加 or\_supercede\_exported\_var。 | 已注释 | — |
| [0x4328e4](0x4328e4.c) | \`update\_export\_env\_inplace\` | 更新 export\_env\_inplace。 | 已注释 | — |
| [0x432988](0x432988.c) | \`put\_command\_name\_into\_env\` | 将调用转交给 update\_export\_env\_inplace。 | 已注释 | — |
| [0x43299c](0x43299c.c) | \`new\_var\_context\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x432a0c](0x432a0c.c) | \`FUN\_00432a0c\` | 功能未能确认；可见对 new\_var\_context、hash\_create 的调用。 | 未确认 | — |
| [0x432a90](0x432a90.c) | \`FUN\_00432a90\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x432afc](0x432afc.c) | \`FUN\_00432afc\` | 功能未能确认；可见对 make\_variable\_value、find\_global\_variable 的调用。 | 未确认 | — |
| [0x432e3c](0x432e3c.c) | \`FUN\_00432e3c\` | 功能未能确认；可见对 hash\_create、strlen 的调用。 | 未确认 | — |
| [0x432ff0](0x432ff0.c) | \`make\_local\_variable\` | 功能未能确认；可见对 find\_variable\_noref、find\_variable 的调用。 | 未确认 | — |
| [0x433248](0x433248.c) | \`make\_local\_array\_variable\` | 功能未能确认；可见对 make\_local\_variable、array\_create 的调用。 | 未确认 | — |
| [0x4332a4](0x4332a4.c) | \`make\_local\_assoc\_variable\` | 功能未能确认；可见对 make\_local\_variable、hash\_create 的调用。 | 未确认 | — |
| [0x4332f0](0x4332f0.c) | \`make\_new\_array\_variable\` | 功能未能确认；可见对 array\_create 的调用。 | 未确认 | — |
| [0x433334](0x433334.c) | \`FUN\_00433334\` | 功能未能确认；可见对 find\_variable、make\_new\_array\_variable 的调用。 | 未确认 | — |
| [0x433388](0x433388.c) | \`make\_new\_assoc\_variable\` | 功能未能确认；可见对 hash\_create 的调用。 | 未确认 | — |
| [0x4333d0](0x4333d0.c) | \`set\_if\_not\` | 设置 if\_not。 | 已注释 | — |
| [0x433448](0x433448.c) | \`bind\_variable\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x433690](0x433690.c) | \`adjust\_shell\_level\` | 功能未能确认；可见对 get\_string\_value、legal\_number 的调用。 | 未确认 | — |
| [0x4337d8](0x4337d8.c) | \`set\_pwd\` | 设置 pwd。 | 已注释 | — |
| [0x433984](0x433984.c) | \`set\_ppid\` | 设置 ppid。 | 已注释 | — |
| [0x4339f0](0x4339f0.c) | \`sh\_set\_lines\_and\_columns\` | 功能未能确认；可见对 inttostr、bind\_variable 的调用。 | 未确认 | — |
| [0x433a54](0x433a54.c) | \`bind\_int\_variable\` | 功能未能确认；可见对 valid\_array\_reference、find\_variable 的调用。 | 未确认 | — |
| [0x433b54](0x433b54.c) | \`bind\_var\_to\_int\` | 功能未能确认；可见对 fmtulong、bind\_int\_variable 的调用。 | 未确认 | — |
| [0x433b94](0x433b94.c) | \`set\_var\_read\_only\` | 设置 var\_read\_only。 | 已注释 | 不返回 |
| [0x433bfc](0x433bfc.c) | \`bind\_global\_variable\` | 功能未能确认；函数体调用了 FUN\_00432a0c、FUN\_00432afc。 | 未确认 | — |
| [0x433c5c](0x433c5c.c) | \`maybe\_make\_export\_env\` | 功能未能确认；可见对 strvec\_flush、strvec\_resize 的调用。 | 未确认 | — |
| [0x433e0c](0x433e0c.c) | \`chkexport\` | 功能未能确认；可见对 find\_variable、maybe\_make\_export\_env 的调用。 | 未确认 | — |
| [0x433e54](0x433e54.c) | \`sv\_tz\` | 功能未能确认；可见对 chkexport、tzset 的调用。 | 未确认 | — |
| [0x433e74](0x433e74.c) | \`dispose\_var\_context\` | 功能未能确认；可见对 delete\_all\_variables、hash\_dispose 的调用。 | 未确认 | — |
| [0x433eb4](0x433eb4.c) | \`push\_var\_context\` | 功能未能确认；可见对 new\_var\_context 的调用。 | 未确认 | — |
| [0x433f1c](0x433f1c.c) | \`pop\_var\_context\` | 功能未能确认；可见对 hash\_flush、dispose\_var\_context 的调用。 | 未确认 | — |
| [0x433f90](0x433f90.c) | \`delete\_all\_contexts\` | 删除 all\_contexts。 | 已注释 | — |
| [0x433fdc](0x433fdc.c) | \`push\_scope\` | 将调用转交给 push\_var\_context。 | 已注释 | — |
| [0x433fec](0x433fec.c) | \`pop\_scope\` | 功能未能确认；可见对 internal\_error、hash\_flush 的调用。 | 未确认 | — |
| [0x434090](0x434090.c) | \`push\_dollar\_vars\` | 功能未能确认；可见对 xrealloc、list\_rest\_of\_args 的调用。 | 未确认 | — |
| [0x43410c](0x43410c.c) | \`push\_context\` | 功能未能确认；可见对 push\_dollar\_vars、push\_var\_context 的调用。 | 未确认 | — |
| [0x434150](0x434150.c) | \`pop\_dollar\_vars\` | 功能未能确认；可见对 remember\_args、dispose\_words 的调用。 | 未确认 | — |
| [0x4341bc](0x4341bc.c) | \`pop\_context\` | 功能未能确认；可见对 pop\_dollar\_vars、pop\_var\_context 的调用。 | 未确认 | — |
| [0x4341ec](0x4341ec.c) | \`dispose\_saved\_dollar\_vars\` | 功能未能确认；可见对 dispose\_words 的调用。 | 未确认 | — |
| [0x434230](0x434230.c) | \`push\_args\` | 功能未能确认；可见对 find\_variable、array\_rshift 的调用。 | 未确认 | — |
| [0x4342e4](0x4342e4.c) | \`pop\_args\` | 功能未能确认；可见对 find\_variable、array\_shift 的调用。 | 未确认 | — |
| [0x4343a4](0x4343a4.c) | \`stupidly\_hack\_special\_variables\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x434424](0x434424.c) | \`assign\_in\_env\` | 功能未能确认；可见对 assignment、strlen 的调用。 | 未确认 | — |
| [0x434688](0x434688.c) | \`makunbound\` | 功能未能确认；可见对 hash\_remove、assoc\_dispose 的调用。 | 未确认 | — |
| [0x4347fc](0x4347fc.c) | \`unbind\_variable\` | 功能未能确认；可见对 var\_lookup、find\_variable\_nameref 的调用。 | 未确认 | — |
| [0x43485c](0x43485c.c) | \`check\_unbind\_variable\` | 检查 unbind\_variable。 | 已注释 | — |
| [0x4348b4](0x4348b4.c) | \`unbind\_nameref\` | 功能未能确认；可见对 var\_lookup、makunbound 的调用。 | 未确认 | — |
| [0x434904](0x434904.c) | \`unbind\_variable\_noref\` | 功能未能确认；可见对 var\_lookup、makunbound 的调用。 | 未确认 | — |
| [0x43494c](0x43494c.c) | \`initialize\_shell\_variables\` | 初始化 shell\_variables。 | 已注释 | — |
| [0x435628](0x435628.c) | \`FUN\_00435628\` | 功能未能确认；可见对 strvec\_create、hash\_flush 的调用。 | 未确认 | — |
| [0x4356f0](0x4356f0.c) | \`dispose\_used\_env\_vars\` | 功能未能确认；可见对 maybe\_make\_export\_env 的调用。 | 未确认 | — |
| [0x43571c](0x43571c.c) | \`merge\_temporary\_env\` | 功能未能确认；函数体调用了 FUN\_00435628。 | 未确认 | — |
| [0x435738](0x435738.c) | \`FUN\_00435738\` | 功能未能确认；可见对 strcmp、stupidly\_hack\_special\_variables 的调用。 | 未确认 | — |
| [0x435888](0x435888.c) | \`FUN\_00435888\` | 功能未能确认；可见对 stupidly\_hack\_special\_variables、dispose\_variable 的调用。 | 未确认 | — |
| [0x435920](0x435920.c) | \`reinit\_special\_variables\` | 功能未能确认；可见对 sv\_comp\_wordbreaks、sv\_globignore 的调用。 | 未确认 | — |
| [0x435950](0x435950.c) | \`set\_pipestatus\_array\` | 设置 pipestatus\_array。 | 已注释 | — |
| [0x435ac4](0x435ac4.c) | \`save\_pipestatus\_array\` | 保存 pipestatus\_array。 | 已注释 | — |
| [0x435b00](0x435b00.c) | \`restore\_pipestatus\_array\` | 功能未能确认；可见对 find\_variable、array\_dispose 的调用。 | 未确认 | — |
| [0x435b50](0x435b50.c) | \`set\_pipestatus\_from\_exit\` | 设置 pipestatus\_from\_exit。 | 已注释 | — |
| [0x435b68](0x435b68.c) | \`copy\_word\` | 复制 word。 | 已注释 | — |
| [0x435b94](0x435b94.c) | \`FUN\_00435b94\` | 功能未能确认；可见对 xmalloc、copy\_word 的调用。 | 未确认 | — |
| [0x435c08](0x435c08.c) | \`copy\_word\_list\` | 复制 word\_list。 | 已注释 | — |
| [0x435c68](0x435c68.c) | \`copy\_redirect\` | 复制 redirect。 | 已注释 | — |
| [0x435d1c](0x435d1c.c) | \`copy\_redirects\` | 复制 redirects。 | 已注释 | — |
| [0x435d78](0x435d78.c) | \`copy\_command\` | 复制 command。 | 已注释 | — |
| [0x4360c8](0x4360c8.c) | \`copy\_function\_def\_contents\` | 复制 function\_def\_contents。 | 已注释 | — |
| [0x436138](0x436138.c) | \`copy\_function\_def\` | 复制 function\_def。 | 已注释 | — |
| [0x436164](0x436164.c) | \`FUN\_00436164\` | 功能未能确认；可见对 xmalloc、copy\_word 的调用。 | 未确认 | — |
| [0x4361c4](0x4361c4.c) | \`get\_name\_for\_error\` | 读取 name\_for\_error。 | 已注释 | — |
| [0x436250](0x436250.c) | \`FUN\_00436250\` | 功能未能确认；可见对 get\_name\_for\_error、executing\_line\_number 的调用。 | 未确认 | — |
| [0x4362f0](0x4362f0.c) | \`programming\_error\` | 功能未能确认；可见对 give\_terminal\_to、vfprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x4363dc](0x4363dc.c) | \`report\_error\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | — |
| [0x4364a8](0x4364a8.c) | \`file\_error\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x4364e0](0x4364e0.c) | \`fatal\_error\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 子程序不返回 |
| [0x436580](0x436580.c) | \`internal\_error\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | — |
| [0x436624](0x436624.c) | \`internal\_warning\` | 功能未能确认；可见对 fputs、vfprintf 的调用。 | 未确认 | — |
| [0x4366d8](0x4366d8.c) | \`internal\_inform\` | 功能未能确认；可见对 fputs、vfprintf 的调用。 | 未确认 | — |
| [0x43678c](0x43678c.c) | \`sys\_error\` | 功能未能确认；可见对 \_\_errno\_location、vfprintf 的调用。 | 未确认 | — |
| [0x436854](0x436854.c) | \`parser\_error\` | 功能未能确认；可见对 get\_name\_for\_error、yy\_input\_name 的调用。 | 未确认 | — |
| [0x4369f8](0x4369f8.c) | \`command\_error\` | 功能未能确认；可见对 programming\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x436a28](0x436a28.c) | \`command\_errstr\` | 功能未能确认。 | 未确认 | — |
| [0x436a40](0x436a40.c) | \`err\_badarraysub\` | 将调用转交给 report\_error。 | 已注释 | — |
| [0x436a58](0x436a58.c) | \`err\_unboundvar\` | 将调用转交给 report\_error。 | 已注释 | — |
| [0x436a68](0x436a68.c) | \`err\_readonly\` | 将调用转交给 report\_error。 | 已注释 | — |
| [0x436a78](0x436a78.c) | \`FUN\_00436a78\` | 功能未能确认；可见将 0 写入 DAT\_004b0de8 的操作。 | 未确认 | — |
| [0x436af0](0x436af0.c) | \`FUN\_00436af0\` | 功能未能确认；可见对 internal\_error、siglongjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x436b84](0x436b84.c) | \`FUN\_00436b84\` | 功能未能确认；可见对 bind\_int\_variable、siglongjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x436bd0](0x436bd0.c) | \`FUN\_00436bd0\` | 功能未能确认；可见对 fmtumax、array\_variable\_name 的调用。 | 未确认 | — |
| [0x436c68](0x436c68.c) | \`FUN\_00436c68\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、mbschr 的调用。 | 未确认 | 类型传播不收敛、不返回、子程序不返回 |
| [0x437410](0x437410.c) | \`FUN\_00437410\` | 功能未能确认；可见将 0xc 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x437578](0x437578.c) | \`FUN\_00437578\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x437820](0x437820.c) | \`FUN\_00437820\` | 功能未能确认；函数体调用了 FUN\_00437578、FUN\_00436c68。 | 未确认 | — |
| [0x43785c](0x43785c.c) | \`FUN\_0043785c\` | 功能未能确认；可见对 xrealloc、xmalloc 的调用。 | 未确认 | — |
| [0x437a74](0x437a74.c) | \`FUN\_00437a74\` | 功能未能确认；可见对 itos 的调用。 | 未确认 | — |
| [0x437d10](0x437d10.c) | \`FUN\_00437d10\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x437da4](0x437da4.c) | \`FUN\_00437da4\` | 功能未能确认；可见对 imaxdiv 的调用。 | 未确认 | — |
| [0x437f10](0x437f10.c) | \`FUN\_00437f10\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x437f88](0x437f88.c) | \`FUN\_00437f88\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x437ffc](0x437ffc.c) | \`FUN\_00437ffc\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x4380ac](0x4380ac.c) | \`FUN\_004380ac\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x43812c](0x43812c.c) | \`FUN\_0043812c\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x438184](0x438184.c) | \`FUN\_00438184\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x4381dc](0x4381dc.c) | \`FUN\_004381dc\` | 功能未能确认；可见将 6 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x438234](0x438234.c) | \`FUN\_00438234\` | 功能未能确认；可见将 7 写入 DAT\_004b0f4c 的操作。 | 未确认 | — |
| [0x4382cc](0x4382cc.c) | \`evalexp\` | 功能未能确认；可见对 memcpy、\_\_sigsetjmp 的调用。 | 未确认 | — |
| [0x43839c](0x43839c.c) | \`find\_flag\` | 查找 flag。 | 已注释 | — |
| [0x4383d8](0x4383d8.c) | \`change\_flag\` | 功能未能确认；可见对 find\_flag、set\_job\_control 的调用。 | 未确认 | — |
| [0x438514](0x438514.c) | \`which\_set\_flags\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x4385b0](0x4385b0.c) | \`get\_current\_flags\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x4385f4](0x4385f4.c) | \`set\_current\_flags\` | 设置 current\_flags。 | 已注释 | — |
| [0x438620](0x438620.c) | \`reset\_shell\_flags\` | 重置 shell\_flags。 | 已注释 | — |
| [0x438674](0x438674.c) | \`initialize\_flags\` | 初始化 flags。 | 已注释 | — |
| [0x4386d4](0x4386d4.c) | \`FUN\_004386d4\` | 功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x438740](0x438740.c) | \`FUN\_00438740\` | 功能未能确认；可见调用方 stop\_pipeline。 | 未确认 | — |
| [0x43876c](0x43876c.c) | \`FUN\_0043876c\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x4387f4](0x4387f4.c) | \`FUN\_004387f4\` | 功能未能确认；可见调用方 kill\_pid。 | 未确认 | — |
| [0x4388dc](0x4388dc.c) | \`FUN\_004388dc\` | 功能未能确认；可见将 1 写入 plVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x43891c](0x43891c.c) | \`FUN\_0043891c\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x4389b4](0x4389b4.c) | \`FUN\_004389b4\` | 功能未能确认；可见将 0 写入 DAT\_004b0fc8 的操作。 | 未确认 | — |
| [0x4389f4](0x4389f4.c) | \`FUN\_004389f4\` | 功能未能确认；可见对 xrealloc 的调用。 | 未确认 | — |
| [0x438b04](0x438b04.c) | \`FUN\_00438b04\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x438bbc](0x438bbc.c) | \`FUN\_00438bbc\` | 功能未能确认；可见对 internal\_warning 的调用。 | 未确认 | — |
| [0x438c7c](0x438c7c.c) | \`FUN\_00438c7c\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x438cc4](0x438cc4.c) | \`FUN\_00438cc4\` | 功能未能确认；可见对 get\_string\_value、getcwd 的调用。 | 未确认 | — |
| [0x438d28](0x438d28.c) | \`FUN\_00438d28\` | 功能未能确认；可见对 signal\_is\_trapped、trap\_to\_sighandler 的调用。 | 未确认 | 子程序不返回 |
| [0x438e78](0x438e78.c) | \`FUN\_00438e78\` | 功能未能确认；可见调用方 delete\_job。 | 未确认 | — |
| [0x438ea8](0x438ea8.c) | \`FUN\_00438ea8\` | 功能未能确认；可见对 xrealloc、set\_pipestatus\_array 的调用。 | 未确认 | — |
| [0x438f68](0x438f68.c) | \`FUN\_00438f68\` | 功能未能确认；可见调用方 job\_exit\_status。 | 未确认 | — |
| [0x438fc8](0x438fc8.c) | \`FUN\_00438fc8\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x439068](0x439068.c) | \`FUN\_00439068\` | 功能未能确认；可见对 strsignal、snprintf 的调用。 | 未确认 | — |
| [0x4390b4](0x4390b4.c) | \`FUN\_004390b4\` | 功能未能确认；可见对 fputc、fputs 的调用。 | 未确认 | — |
| [0x4395e4](0x4395e4.c) | \`FUN\_004395e4\` | 功能未能确认；函数体调用了 FUN\_004390b4。 | 未确认 | — |
| [0x439624](0x439624.c) | \`FUN\_00439624\` | 功能未能确认；可见调用方 delete\_job。 | 未确认 | — |
| [0x439654](0x439654.c) | \`FUN\_00439654\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 子程序不返回 |
| [0x4399f8](0x4399f8.c) | \`FUN\_004399f8\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x439ac4](0x439ac4.c) | \`FUN\_00439ac4\` | 功能未能确认；可见调用方 start\_job。 | 未确认 | — |
| [0x439b9c](0x439b9c.c) | \`FUN\_00439b9c\` | 功能未能确认；可见将 0xffffffffffffffff 写入 DAT\_004a7fa0 的操作。 | 未确认 | — |
| [0x439c58](0x439c58.c) | \`FUN\_00439c58\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x439e24](0x439e24.c) | \`init\_job\_stats\` | 初始化 job\_stats。 | 已注释 | — |
| [0x439e4c](0x439e4c.c) | \`stop\_making\_children\` | 停止 making\_children。 | 已注释 | — |
| [0x439e58](0x439e58.c) | \`alloc\_pipeline\_saver\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x439e74](0x439e74.c) | \`save\_pipeline\` | 保存 pipeline。 | 已注释 | — |
| [0x439f00](0x439f00.c) | \`nohup\_job\` | 功能未能确认。 | 未确认 | — |
| [0x439f2c](0x439f2c.c) | \`discard\_pipeline\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x439f84](0x439f84.c) | \`cleanup\_the\_pipeline\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x439ff4](0x439ff4.c) | \`start\_pipeline\` | 启动 pipeline。 | 已注释 | — |
| [0x43a024](0x43a024.c) | \`making\_children\` | 功能未能确认；可见对 start\_pipeline 的调用。 | 未确认 | — |
| [0x43a044](0x43a044.c) | \`discard\_last\_procsub\_child\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43a0b4](0x43a0b4.c) | \`restore\_pipeline\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43a15c](0x43a15c.c) | \`delete\_job\` | 删除 job。 | 已注释 | 全局起始猜测 |
| [0x43a454](0x43a454.c) | \`append\_process\` | 追加 process。 | 已注释 | — |
| [0x43a4e4](0x43a4e4.c) | \`terminate\_current\_pipeline\` | 功能未能确认；可见对 killpg 的调用。 | 未确认 | — |
| [0x43a538](0x43a538.c) | \`terminate\_stopped\_jobs\` | 功能未能确认；可见对 killpg 的调用。 | 未确认 | — |
| [0x43a5bc](0x43a5bc.c) | \`hangup\_all\_jobs\` | 功能未能确认；可见对 killpg 的调用。 | 未确认 | — |
| [0x43a648](0x43a648.c) | \`kill\_current\_pipeline\` | 功能未能确认；可见对 start\_pipeline 的调用。 | 未确认 | — |
| [0x43a654](0x43a654.c) | \`get\_job\_by\_pid\` | 读取 job\_by\_pid。 | 已注释 | — |
| [0x43a6d0](0x43a6d0.c) | \`describe\_pid\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 子程序不返回 |
| [0x43a770](0x43a770.c) | \`list\_one\_job\` | 将调用转交给 FUN\_004390b4。 | 已注释 | — |
| [0x43a780](0x43a780.c) | \`ignore\_tty\_job\_signals\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x43a7b0](0x43a7b0.c) | \`default\_tty\_job\_signals\` | 功能未能确认；可见对 signal\_is\_trapped、signal\_is\_hard\_ignored 的调用。 | 未确认 | — |
| [0x43a840](0x43a840.c) | \`get\_original\_tty\_job\_signals\` | 功能未能确认；可见对 get\_original\_signal、set\_original\_signal 的调用。 | 未确认 | — |
| [0x43a8c8](0x43a8c8.c) | \`get\_tty\_state\` | 读取 tty\_state。 | 已注释 | — |
| [0x43a940](0x43a940.c) | \`set\_tty\_state\` | 设置 tty\_state。 | 已注释 | — |
| [0x43a9d4](0x43a9d4.c) | \`wait\_sigint\_cleanup\` | 功能未能确认；可见将 0 写入 DAT\_004b0ff0 的操作。 | 未确认 | — |
| [0x43a9e8](0x43a9e8.c) | \`job\_exit\_status\` | 功能未能确认；函数体调用了 FUN\_00438f68、FUN\_00438e78。 | 未确认 | — |
| [0x43a9fc](0x43a9fc.c) | \`job\_exit\_signal\` | 功能未能确认；函数体调用了 FUN\_00438f68。 | 未确认 | — |
| [0x43aa24](0x43aa24.c) | \`kill\_pid\` | 功能未能确认；可见对 kill、sigemptyset 的调用。 | 未确认 | — |
| [0x43ac1c](0x43ac1c.c) | \`run\_sigchld\_trap\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x43ad9c](0x43ad9c.c) | \`FUN\_0043ad9c\` | 功能未能确认；可见对 termsig\_handler、internal\_warning 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x43b4c8](0x43b4c8.c) | \`FUN\_0043b4c8\` | 功能未能确认；可见对 delete\_job、discard\_pipeline 的调用。 | 未确认 | — |
| [0x43b5e0](0x43b5e0.c) | \`list\_stopped\_jobs\` | 功能未能确认；函数体调用了 FUN\_0043b4c8、FUN\_004399f8。 | 未确认 | — |
| [0x43b608](0x43b608.c) | \`list\_running\_jobs\` | 功能未能确认；函数体调用了 FUN\_0043b4c8、FUN\_004399f8。 | 未确认 | — |
| [0x43b630](0x43b630.c) | \`list\_all\_jobs\` | 功能未能确认；函数体调用了 FUN\_0043b4c8、FUN\_004399f8。 | 未确认 | — |
| [0x43b658](0x43b658.c) | \`notify\_and\_cleanup\` | 通知 and\_cleanup。 | 已注释 | — |
| [0x43b6a0](0x43b6a0.c) | \`reap\_dead\_jobs\` | 功能未能确认；函数体调用了 FUN\_00439c58、FUN\_0043b4c8。 | 未确认 | — |
| [0x43b6b8](0x43b6b8.c) | \`FUN\_0043b6b8\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x43b700](0x43b700.c) | \`initialize\_job\_signals\` | 初始化 job\_signals。 | 已注释 | — |
| [0x43b7ac](0x43b7ac.c) | \`FUN\_0043b7ac\` | 功能未能确认；可见对 initialize\_job\_signals、set\_signal\_handler 的调用。 | 未确认 | — |
| [0x43b7d8](0x43b7d8.c) | \`give\_terminal\_to\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43b8b0](0x43b8b0.c) | \`make\_child\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 全局起始猜测 |
| [0x43bc4c](0x43bc4c.c) | \`wait\_for\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x43c31c](0x43c31c.c) | \`wait\_for\_single\_pid\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43c4d4](0x43c4d4.c) | \`wait\_for\_background\_pids\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43c618](0x43c618.c) | \`wait\_for\_job\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43c734](0x43c734.c) | \`wait\_for\_any\_job\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 子程序不返回 |
| [0x43c9f0](0x43c9f0.c) | \`start\_job\` | 启动 job。 | 已注释 | — |
| [0x43cd34](0x43cd34.c) | \`initialize\_job\_control\` | 初始化 job\_control。 | 已注释 | 子程序不返回 |
| [0x43d090](0x43d090.c) | \`FUN\_0043d090\` | 功能未能确认；可见对 set\_signal\_handler、give\_terminal\_to 的调用。 | 未确认 | — |
| [0x43d104](0x43d104.c) | \`stop\_pipeline\` | 停止 pipeline。 | 已注释 | 全局起始猜测 |
| [0x43d754](0x43d754.c) | \`delete\_all\_jobs\` | 删除 all\_jobs。 | 已注释 | 全局起始猜测 |
| [0x43d838](0x43d838.c) | \`nohup\_all\_jobs\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43d8ec](0x43d8ec.c) | \`count\_all\_jobs\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x43d980](0x43d980.c) | \`freeze\_jobs\_list\` | 功能未能确认；可见将 1 写入 DAT\_004b1070 的操作。 | 未确认 | — |
| [0x43d998](0x43d998.c) | \`unfreeze\_jobs\_list\` | 将 0 写入 DAT\_004b1070。 | 已注释 | — |
| [0x43d9a4](0x43d9a4.c) | \`set\_job\_control\` | 设置 job\_control。 | 已注释 | — |
| [0x43da28](0x43da28.c) | \`without\_job\_control\` | 功能未能确认；可见对 start\_pipeline、delete\_all\_jobs 的调用。 | 未确认 | — |
| [0x43da50](0x43da50.c) | \`end\_job\_control\` | 功能未能确认；可见对 terminate\_stopped\_jobs、give\_terminal\_to 的调用。 | 未确认 | — |
| [0x43dab8](0x43dab8.c) | \`restart\_job\_control\` | 功能未能确认；可见对 close、initialize\_job\_control 的调用。 | 未确认 | — |
| [0x43dae8](0x43dae8.c) | \`set\_maxchild\` | 设置 maxchild。 | 已注释 | — |
| [0x43db5c](0x43db5c.c) | \`set\_sigchld\_handler\` | 设置 sigchld\_handler。 | 已注释 | — |
| [0x43db6c](0x43db6c.c) | \`FUN\_0043db6c\` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x43db90](0x43db90.c) | \`FUN\_0043db90\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x43dc88](0x43dc88.c) | \`FUN\_0043dc88\` | 功能未能确认；可见对 set\_pipestatus\_from\_exit、top\_level\_cleanup 的调用。 | 未确认 | 子程序不返回 |
| [0x43dcd4](0x43dcd4.c) | \`FUN\_0043dcd4\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mbschr 的调用。 | 未确认 | — |
| [0x43deec](0x43deec.c) | \`FUN\_0043deec\` | 功能未能确认；可见对 valid\_array\_reference、mbschr 的调用。 | 未确认 | — |
| [0x43dfe0](0x43dfe0.c) | \`FUN\_0043dfe0\` | 功能未能确认；可见对 decode\_prompt\_string、sh\_quote\_reusable 的调用。 | 未确认 | — |
| [0x43e160](0x43e160.c) | \`FUN\_0043e160\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x43e570](0x43e570.c) | \`FUN\_0043e570\` | 功能未能确认；可见对 all\_digits、valid\_array\_reference 的调用。 | 未确认 | — |
| [0x43e5d8](0x43e5d8.c) | \`FUN\_0043e5d8\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mbsmbchar 的调用。 | 未确认 | — |
| [0x43eb7c](0x43eb7c.c) | \`FUN\_0043eb7c\` | 功能未能确认；可见对 mbrlen 的调用。 | 未确认 | 移除不可达块 |
| [0x43ecc8](0x43ecc8.c) | \`sub\_append\_string\` | 功能未能确认；可见对 strlen、xrealloc 的调用。 | 未确认 | — |
| [0x43edb4](0x43edb4.c) | \`extract\_process\_subst\` | 功能未能确认；可见对 xparse\_dolparen 的调用。 | 未确认 | — |
| [0x43edd8](0x43edd8.c) | \`extract\_array\_assignment\_list\` | 功能未能确认；可见对 strlen、substring 的调用。 | 未确认 | — |
| [0x43ee34](0x43ee34.c) | \`de\_backslash\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x43ef78](0x43ef78.c) | \`skipsubscript\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x43f26c](0x43f26c.c) | \`FUN\_0043f26c\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x43f408](0x43f408.c) | \`FUN\_0043f408\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x43f864](0x43f864.c) | \`FUN\_0043f864\` | 功能未能确认；可见对 mbrlen、extract\_command\_subst 的调用。 | 未确认 | — |
| [0x43fa78](0x43fa78.c) | \`FUN\_0043fa78\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x440048](0x440048.c) | \`extract\_command\_subst\` | 功能未能确认；可见对 xparse\_dolparen 的调用。 | 未确认 | — |
| [0x4400ac](0x4400ac.c) | \`extract\_arithmetic\_subst\` | 将调用转交给 FUN\_0043fa78。 | 已注释 | — |
| [0x4400cc](0x4400cc.c) | \`FUN\_004400cc\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x4403cc](0x4403cc.c) | \`skip\_to\_delim\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x440910](0x440910.c) | \`skip\_to\_histexp\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x440c18](0x440c18.c) | \`char\_is\_quoted\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x440e40](0x440e40.c) | \`unclosed\_pair\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x44105c](0x44105c.c) | \`split\_at\_delims\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x4414cc](0x4414cc.c) | \`string\_list\_internal\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x441640](0x441640.c) | \`string\_list\` | 将调用转交给 string\_list\_internal。 | 已注释 | — |
| [0x44164c](0x44164c.c) | \`FUN\_0044164c\` | 功能未能确认；可见对 string\_list、dispose\_words 的调用。 | 未确认 | — |
| [0x441698](0x441698.c) | \`ifs\_firstchar\` | 功能未能确认；可见对 xmalloc、memcpy 的调用。 | 未确认 | — |
| [0x441714](0x441714.c) | \`string\_list\_dollar\_star\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、memcpy 的调用。 | 未确认 | — |
| [0x441794](0x441794.c) | \`get\_word\_from\_string\` | 读取 word\_from\_string。 | 已注释 | — |
| [0x441a40](0x441a40.c) | \`strip\_trailing\_ifs\_whitespace\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x441b04](0x441b04.c) | \`list\_rest\_of\_args\` | 功能未能确认；可见对 make\_bare\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x441ba8](0x441ba8.c) | \`number\_of\_args\` | 功能未能确认。 | 未确认 | — |
| [0x441bf4](0x441bf4.c) | \`get\_dollar\_var\_value\` | 读取 dollar\_var\_value。 | 已注释 | — |
| [0x441c8c](0x441c8c.c) | \`string\_rest\_of\_args\` | 功能未能确认；可见对 list\_rest\_of\_args、string\_list 的调用。 | 未确认 | — |
| [0x441cd0](0x441cd0.c) | \`expand\_string\_to\_string\` | 将调用转交给 FUN\_0044164c。 | 已注释 | — |
| [0x441cdc](0x441cdc.c) | \`expand\_string\_unsplit\_to\_string\` | 将调用转交给 FUN\_0044164c。 | 已注释 | — |
| [0x441ce8](0x441ce8.c) | \`expand\_assignment\_string\_to\_string\` | 将调用转交给 FUN\_0044164c。 | 已注释 | — |
| [0x441cf4](0x441cf4.c) | \`remove\_backslashes\` | 移除 backslashes。 | 已注释 | — |
| [0x441d4c](0x441d4c.c) | \`quote\_escapes\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x441edc](0x441edc.c) | \`dequote\_escapes\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x442048](0x442048.c) | \`quote\_string\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x442178](0x442178.c) | \`FUN\_00442178\` | 功能未能确认；可见对 quote\_string 的调用。 | 未确认 | — |
| [0x4421f0](0x4421f0.c) | \`string\_list\_dollar\_at\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、memcpy 的调用。 | 未确认 | — |
| [0x4422fc](0x4422fc.c) | \`dequote\_string\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x442464](0x442464.c) | \`dequote\_list\` | 功能未能确认；可见对 dequote\_string 的调用。 | 未确认 | — |
| [0x4424e0](0x4424e0.c) | \`remove\_quoted\_escapes\` | 移除 quoted\_escapes。 | 已注释 | — |
| [0x442520](0x442520.c) | \`remove\_quoted\_nulls\` | 移除 quoted\_nulls。 | 已注释 | — |
| [0x442668](0x442668.c) | \`list\_string\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x442af4](0x442af4.c) | \`word\_list\_remove\_quoted\_nulls\` | 功能未能确认；可见对 remove\_quoted\_nulls 的调用。 | 未确认 | — |
| [0x442b38](0x442b38.c) | \`string\_list\_pos\_params\` | 功能未能确认；可见对 word\_list\_remove\_quoted\_nulls、string\_list 的调用。 | 未确认 | — |
| [0x442bc4](0x442bc4.c) | \`FUN\_00442bc4\` | 功能未能确认；可见对 alloc\_word\_desc、xmalloc 的调用。 | 未确认 | — |
| [0x442cac](0x442cac.c) | \`clear\_fifo\` | 清除 fifo。 | 已注释 | — |
| [0x442cd8](0x442cd8.c) | \`clear\_fifo\_list\` | 清除 fifo\_list。 | 已注释 | — |
| [0x442d4c](0x442d4c.c) | \`copy\_fifo\_list\` | 复制 fifo\_list。 | 已注释 | — |
| [0x442dc4](0x442dc4.c) | \`fifos\_pending\` | 直接返回常量 0。 | 已注释 | — |
| [0x442dcc](0x442dcc.c) | \`num\_fifos\` | 返回全局数据 DAT\_004b2130。 | 已注释 | — |
| [0x442dd8](0x442dd8.c) | \`unlink\_fifo\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x442e20](0x442e20.c) | \`unlink\_fifo\_list\` | 功能未能确认；可见对 unlink\_fifo 的调用。 | 未确认 | — |
| [0x442e84](0x442e84.c) | \`close\_new\_fifos\` | 关闭 new\_fifos。 | 已注释 | — |
| [0x442f20](0x442f20.c) | \`command\_substitute\` | 功能未能确认；可见对 jump\_to\_top\_level、maybe\_make\_export\_env 的调用。 | 未确认 | 子程序不返回 |
| [0x443644](0x443644.c) | \`pat\_subst\` | 功能未能确认；可见对 xmalloc、strcpy 的调用。 | 未确认 | — |
| [0x4439e4](0x4439e4.c) | \`invalidate\_cached\_quoted\_dollar\_at\` | 功能未能确认；可见对 dispose\_words 的调用。 | 未确认 | — |
| [0x443a10](0x443a10.c) | \`string\_quote\_removal\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x443bc8](0x443bc8.c) | \`FUN\_00443bc8\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x443d60](0x443d60.c) | \`FUN\_00443d60\` | 功能未能确认；可见对 assignment、strlen 的调用。 | 未确认 | — |
| [0x444178](0x444178.c) | \`do\_assignment\` | 功能未能确认；函数体调用了 FUN\_00443d60。 | 未确认 | — |
| [0x4441a4](0x4441a4.c) | \`do\_word\_assignment\` | 将调用转交给 FUN\_00443d60。 | 已注释 | — |
| [0x4441ac](0x4441ac.c) | \`do\_assignment\_no\_expand\` | 功能未能确认；函数体调用了 FUN\_00443d60。 | 未确认 | — |
| [0x4441d8](0x4441d8.c) | \`setifs\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strnlen 的调用。 | 未确认 | — |
| [0x4442f8](0x4442f8.c) | \`getifs\` | 功能未能确认。 | 未确认 | — |
| [0x444304](0x444304.c) | \`word\_split\` | 功能未能确认；可见对 list\_string 的调用。 | 未确认 | — |
| [0x444330](0x444330.c) | \`FUN\_00444330\` | 功能未能确认；可见对 word\_split 的调用。 | 未确认 | — |
| [0x4443a0](0x4443a0.c) | \`expand\_string\` | 功能未能确认；可见对 dispose\_words、dequote\_list 的调用。 | 未确认 | — |
| [0x444400](0x444400.c) | \`FUN\_00444400\` | 功能未能确认；可见对 number\_of\_args、valid\_array\_reference 的调用。 | 未确认 | — |
| [0x44490c](0x44490c.c) | \`FUN\_0044490c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、xrealloc 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x446e48](0x446e48.c) | \`FUN\_00446e48\` | 功能未能确认；可见对 which\_set\_flags、itos 的调用。 | 未确认 | — |
| [0x447850](0x447850.c) | \`FUN\_00447850\` | 功能未能确认；可见对 strcmp、list\_rest\_of\_args 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x448f6c](0x448f6c.c) | \`expand\_prompt\_string\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x449064](0x449064.c) | \`FUN\_00449064\` | 功能未能确认；可见调用方 expand\_word\_leave\_quoted。 | 未确认 | — |
| [0x4490d4](0x4490d4.c) | \`expand\_word\_leave\_quoted\` | 功能未能确认；可见将 1 写入 DAT\_004b2118 的操作。 | 未确认 | — |
| [0x449130](0x449130.c) | \`expand\_word\_unsplit\` | 功能未能确认；可见对 dequote\_list 的调用。 | 未确认 | — |
| [0x44919c](0x44919c.c) | \`expand\_string\_assignment\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x449260](0x449260.c) | \`FUN\_00449260\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x4492dc](0x4492dc.c) | \`expand\_string\_unsplit\` | 功能未能确认；可见对 remove\_quoted\_nulls、dequote\_list 的调用。 | 未确认 | — |
| [0x449350](0x449350.c) | \`cond\_expand\_word\` | 功能未能确认；可见对 dequote\_list、string\_list 的调用。 | 未确认 | — |
| [0x449414](0x449414.c) | \`expand\_arith\_string\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x449608](0x449608.c) | \`FUN\_00449608\` | 功能未能确认；可见将 1 写入 DAT\_004b2118 的操作。 | 未确认 | — |
| [0x449660](0x449660.c) | \`FUN\_00449660\` | 功能未能确认；可见对 string\_list、dispose\_words 的调用。 | 未确认 | — |
| [0x4496d8](0x4496d8.c) | \`FUN\_004496d8\` | 功能未能确认；可见对 legal\_number、get\_dollar\_var\_value 的调用。 | 未确认 | — |
| [0x4499ec](0x4499ec.c) | \`FUN\_004499ec\` | 功能未能确认；可见对 find\_variable\_last\_nameref、strlen 的调用。 | 未确认 | — |
| [0x449ac8](0x449ac8.c) | \`FUN\_00449ac8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、valid\_array\_reference 的调用。 | 未确认 | 全局起始猜测 |
| [0x449df0](0x449df0.c) | \`expand\_word\` | 功能未能确认；可见对 dispose\_words、dequote\_list 的调用。 | 未确认 | — |
| [0x449e40](0x449e40.c) | \`FUN\_00449e40\` | 功能未能确认；可见对 copy\_word\_list、dispose\_words 的调用。 | 未确认 | 移除不可达块 |
| [0x44a7fc](0x44a7fc.c) | \`expand\_words\` | 将调用转交给 FUN\_00449e40。 | 已注释 | — |
| [0x44a804](0x44a804.c) | \`expand\_words\_no\_vars\` | 将调用转交给 FUN\_00449e40。 | 已注释 | — |
| [0x44a80c](0x44a80c.c) | \`expand\_words\_shellexp\` | 将调用转交给 FUN\_00449e40。 | 已注释 | — |
| [0x44a814](0x44a814.c) | \`FUN\_0044a814\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x44a83c](0x44a83c.c) | \`phash\_create\` | 功能未能确认；可见对 hash\_create 的调用。 | 未确认 | — |
| [0x44a86c](0x44a86c.c) | \`phash\_flush\` | 功能未能确认；可见对 hash\_flush 的调用。 | 未确认 | — |
| [0x44a888](0x44a888.c) | \`phash\_remove\` | 功能未能确认；可见对 hash\_remove 的调用。 | 未确认 | — |
| [0x44a900](0x44a900.c) | \`phash\_insert\` | 功能未能确认；可见对 phash\_create、hash\_insert 的调用。 | 未确认 | — |
| [0x44a9f8](0x44a9f8.c) | \`phash\_search\` | 功能未能确认；可见对 hash\_search、strlen 的调用。 | 未确认 | — |
| [0x44ab3c](0x44ab3c.c) | \`hash\_create\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x44ab9c](0x44ab9c.c) | \`hash\_size\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x44abb0](0x44abb0.c) | \`hash\_copy\` | 功能未能确认；可见对 hash\_create、xmalloc 的调用。 | 未确认 | — |
| [0x44acdc](0x44acdc.c) | \`hash\_string\` | 功能未能确认。 | 未确认 | — |
| [0x44ad08](0x44ad08.c) | \`hash\_bucket\` | 功能未能确认；可见对 hash\_string 的调用。 | 未确认 | — |
| [0x44ad2c](0x44ad2c.c) | \`hash\_search\` | 功能未能确认；可见对 hash\_string、strcmp 的调用。 | 未确认 | — |
| [0x44ae1c](0x44ae1c.c) | \`hash\_remove\` | 功能未能确认；可见对 hash\_string、strcmp 的调用。 | 未确认 | — |
| [0x44aef0](0x44aef0.c) | \`hash\_insert\` | 功能未能确认；可见对 hash\_create、hash\_search 的调用。 | 未确认 | — |
| [0x44af94](0x44af94.c) | \`hash\_flush\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44b038](0x44b038.c) | \`hash\_dispose\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x44b060](0x44b060.c) | \`hash\_walk\` | 功能未能确认。 | 未确认 | — |
| [0x44b0d0](0x44b0d0.c) | \`FUN\_0044b0d0\` | 功能未能确认；可见对 mailstat 的调用。 | 未确认 | — |
| [0x44b14c](0x44b14c.c) | \`FUN\_0044b14c\` | 功能未能确认；可见对 full\_pathname、xrealloc 的调用。 | 未确认 | — |
| [0x44b2b4](0x44b2b4.c) | \`time\_to\_check\_mail\` | 功能未能确认；可见对 get\_string\_value、legal\_number 的调用。 | 未确认 | — |
| [0x44b31c](0x44b31c.c) | \`reset\_mail\_timer\` | 重置 mail\_timer。 | 已注释 | — |
| [0x44b33c](0x44b33c.c) | \`reset\_mail\_files\` | 重置 mail\_files。 | 已注释 | — |
| [0x44b374](0x44b374.c) | \`free\_mail\_files\` | 功能未能确认；可见将 0 写入 DAT\_004b21b8 的操作。 | 未确认 | — |
| [0x44b3ec](0x44b3ec.c) | \`make\_default\_mailpath\` | 功能未能确认；可见对 get\_current\_user\_info、strlen 的调用。 | 未确认 | — |
| [0x44b448](0x44b448.c) | \`remember\_mail\_dates\` | 功能未能确认；可见对 get\_string\_value、make\_default\_mailpath 的调用。 | 未确认 | — |
| [0x44b530](0x44b530.c) | \`init\_mail\_dates\` | 初始化 mail\_dates。 | 已注释 | — |
| [0x44b544](0x44b544.c) | \`check\_mail\` | 检查 mail。 | 已注释 | — |
| [0x44b798](0x44b798.c) | \`FUN\_0044b798\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x44b7d8](0x44b7d8.c) | \`initialize\_traps\` | 初始化 traps。 | 已注释 | — |
| [0x44b998](0x44b998.c) | \`FUN\_0044b998\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | 子程序不返回 |
| [0x44bc14](0x44bc14.c) | \`FUN\_0044bc14\` | 功能未能确认；可见调用方 restore\_default\_signal。 | 未确认 | — |
| [0x44bc58](0x44bc58.c) | \`FUN\_0044bc58\` | 功能未能确认；检查条件 param\_2 != 1。 | 未确认 | — |
| [0x44bcd0](0x44bcd0.c) | \`FUN\_0044bcd0\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x44bd1c](0x44bd1c.c) | \`FUN\_0044bd1c\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x44be20](0x44be20.c) | \`signal\_name\` | 功能未能确认。 | 未确认 | — |
| [0x44be44](0x44be44.c) | \`decode\_signal\` | 功能未能确认；可见对 legal\_number、strncmp 的调用。 | 未确认 | — |
| [0x44bf3c](0x44bf3c.c) | \`first\_pending\_trap\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x44bf68](0x44bf68.c) | \`any\_signals\_trapped\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x44bf94](0x44bf94.c) | \`check\_signals\` | 检查 signals。 | 已注释 | 子程序不返回 |
| [0x44bfe8](0x44bfe8.c) | \`queue\_sigchld\_trap\` | 功能未能确认；可见将 1 写入 DAT\_004b22d8 的操作。 | 未确认 | — |
| [0x44c020](0x44c020.c) | \`set\_sigint\_handler\` | 设置 sigint\_handler。 | 已注释 | — |
| [0x44c078](0x44c078.c) | \`trap\_to\_sighandler\` | 功能未能确认。 | 未确认 | — |
| [0x44c0ac](0x44c0ac.c) | \`set\_signal\` | 设置 signal。 | 已注释 | — |
| [0x44c254](0x44c254.c) | \`maybe\_set\_sigchld\_trap\` | 功能未能确认；可见对 set\_signal 的调用。 | 未确认 | — |
| [0x44c288](0x44c288.c) | \`set\_debug\_trap\` | 设置 debug\_trap。 | 已注释 | — |
| [0x44c294](0x44c294.c) | \`FUN\_0044c294\` | 功能未能确认；可见对 set\_signal 的调用。 | 未确认 | — |
| [0x44c2ac](0x44c2ac.c) | \`maybe\_set\_debug\_trap\` | 将调用转交给 FUN\_0044c294。 | 已注释 | — |
| [0x44c2b8](0x44c2b8.c) | \`maybe\_set\_error\_trap\` | 将调用转交给 FUN\_0044c294。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x44c2c4](0x44c2c4.c) | \`maybe\_set\_return\_trap\` | 将调用转交给 FUN\_0044c294。 | 已注释 | — |
| [0x44c2d0](0x44c2d0.c) | \`set\_error\_trap\` | 设置 error\_trap。 | 已注释 | — |
| [0x44c2dc](0x44c2dc.c) | \`set\_return\_trap\` | 设置 return\_trap。 | 已注释 | — |
| [0x44c2e8](0x44c2e8.c) | \`get\_original\_signal\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x44c374](0x44c374.c) | \`get\_all\_original\_signals\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x44c40c](0x44c40c.c) | \`set\_original\_signal\` | 设置 original\_signal。 | 已注释 | — |
| [0x44c45c](0x44c45c.c) | \`restore\_default\_signal\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x44c5ac](0x44c5ac.c) | \`set\_impossible\_sigchld\_trap\` | 设置 impossible\_sigchld\_trap。 | 已注释 | — |
| [0x44c5e8](0x44c5e8.c) | \`ignore\_signal\` | 功能未能确认；可见对 set\_signal\_handler 的调用。 | 未确认 | — |
| [0x44c6d0](0x44c6d0.c) | \`run\_exit\_trap\` | 功能未能确认；可见对 save\_pipestatus\_array、strlen 的调用。 | 未确认 | — |
| [0x44c820](0x44c820.c) | \`run\_trap\_cleanup\` | 功能未能确认。 | 未确认 | — |
| [0x44c83c](0x44c83c.c) | \`run\_debug\_trap\` | 功能未能确认；可见对 save\_pipeline、stop\_making\_children 的调用。 | 未确认 | 子程序不返回 |
| [0x44c904](0x44c904.c) | \`run\_error\_trap\` | 功能未能确认；函数体调用了 FUN\_0044b998。 | 未确认 | — |
| [0x44c930](0x44c930.c) | \`run\_return\_trap\` | 功能未能确认；函数体调用了 FUN\_0044b998。 | 未确认 | — |
| [0x44c980](0x44c980.c) | \`run\_interrupt\_trap\` | 功能未能确认；可见对 run\_trap\_cleanup 的调用。 | 未确认 | — |
| [0x44c9c8](0x44c9c8.c) | \`run\_pending\_traps\` | 功能未能确认；可见对 save\_pipestatus\_array、run\_interrupt\_trap 的调用。 | 未确认 | — |
| [0x44cc0c](0x44cc0c.c) | \`trap\_handler\` | 功能未能确认；可见对 programming\_error、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x44cd2c](0x44cd2c.c) | \`check\_signals\_and\_traps\` | 检查 signals\_and\_traps。 | 已注释 | — |
| [0x44cd40](0x44cd40.c) | \`free\_trap\_strings\` | 功能未能确认；函数体调用了 FUN\_0044bc58。 | 未确认 | — |
| [0x44cdec](0x44cdec.c) | \`reset\_signal\_handlers\` | 重置 signal\_handlers。 | 已注释 | — |
| [0x44cdf8](0x44cdf8.c) | \`restore\_original\_signals\` | 将调用转交给 FUN\_0044bd1c。 | 已注释 | — |
| [0x44ce04](0x44ce04.c) | \`maybe\_call\_trap\_handler\` | 功能未能确认；可见对 run\_interrupt\_trap、run\_exit\_trap 的调用。 | 未确认 | — |
| [0x44ce88](0x44ce88.c) | \`signal\_is\_trapped\` | 返回表达式 (&amp;DAT\_004b21c8)\[param\_1\] &amp; 1 的值。 | 已注释 | — |
| [0x44ce9c](0x44ce9c.c) | \`signal\_is\_pending\` | 返回表达式 \*(undefined4 \*)(pending\_traps + (long)param\_1 \* 4) 的值。 | 已注释 | — |
| [0x44ceac](0x44ceac.c) | \`signal\_is\_special\` | 返回表达式 (&amp;DAT\_004b21c8)\[param\_1\] &amp; 4 的值。 | 已注释 | — |
| [0x44cec0](0x44cec0.c) | \`signal\_is\_ignored\` | 返回表达式 (&amp;DAT\_004b21c8)\[param\_1\] &amp; 0x40 的值。 | 已注释 | — |
| [0x44ced4](0x44ced4.c) | \`signal\_is\_hard\_ignored\` | 返回表达式 (&amp;DAT\_004b21c8)\[param\_1\] &amp; 2 的值。 | 已注释 | — |
| [0x44cee8](0x44cee8.c) | \`set\_signal\_hard\_ignored\` | 设置 signal\_hard\_ignored。 | 已注释 | — |
| [0x44cf14](0x44cf14.c) | \`set\_signal\_ignored\` | 设置 signal\_ignored。 | 已注释 | — |
| [0x44cf28](0x44cf28.c) | \`signal\_in\_progress\` | 返回表达式 (&amp;DAT\_004b21c8)\[param\_1\] &amp; 0x10 的值。 | 已注释 | — |
| [0x44cf3c](0x44cf3c.c) | \`buffered\_ungetchar\` | 功能未能确认。 | 未确认 | — |
| [0x44cf7c](0x44cf7c.c) | \`FUN\_0044cf7c\` | 功能未能确认；可见对 xrealloc 的调用。 | 未确认 | — |
| [0x44cfdc](0x44cfdc.c) | \`buffered\_getchar\` | 功能未能确认；可见对 termsig\_handler、lseek64 的调用。 | 未确认 | — |
| [0x44d13c](0x44d13c.c) | \`getc\_with\_restart\` | 功能未能确认；可见对 termsig\_handler、throw\_to\_top\_level 的调用。 | 未确认 | — |
| [0x44d280](0x44d280.c) | \`ungetc\_with\_restart\` | 功能未能确认。 | 未确认 | — |
| [0x44d2b4](0x44d2b4.c) | \`set\_bash\_input\_fd\` | 设置 bash\_input\_fd。 | 已注释 | — |
| [0x44d2ec](0x44d2ec.c) | \`fd\_is\_bash\_input\` | 功能未能确认。 | 未确认 | — |
| [0x44d33c](0x44d33c.c) | \`fd\_to\_buffered\_stream\` | 功能未能确认；可见对 close、lseek64 的调用。 | 未确认 | — |
| [0x44d420](0x44d420.c) | \`open\_buffered\_stream\` | 打开 buffered\_stream。 | 已注释 | — |
| [0x44d448](0x44d448.c) | \`free\_buffered\_stream\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44d490](0x44d490.c) | \`duplicate\_buffered\_stream\` | 功能未能确认；可见对 free\_buffered\_stream、xmalloc 的调用。 | 未确认 | — |
| [0x44d5c0](0x44d5c0.c) | \`close\_buffered\_stream\` | 关闭 buffered\_stream。 | 已注释 | — |
| [0x44d5f0](0x44d5f0.c) | \`close\_buffered\_fd\` | 关闭 buffered\_fd。 | 已注释 | — |
| [0x44d644](0x44d644.c) | \`set\_buffered\_stream\` | 设置 buffered\_stream。 | 已注释 | — |
| [0x44d65c](0x44d65c.c) | \`sync\_buffered\_stream\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x44d6c4](0x44d6c4.c) | \`save\_bash\_input\` | 保存 bash\_input。 | 已注释 | — |
| [0x44d7ec](0x44d7ec.c) | \`check\_bash\_input\` | 检查 bash\_input。 | 已注释 | — |
| [0x44d834](0x44d834.c) | \`with\_input\_from\_buffered\_stream\` | 功能未能确认；可见对 fd\_to\_buffered\_stream、init\_yy\_io 的调用。 | 未确认 | — |
| [0x44d888](0x44d888.c) | \`FUN\_0044d888\` | 功能未能确认；可见调用方 discard\_unwind\_frame。 | 未确认 | — |
| [0x44d8c0](0x44d8c0.c) | \`FUN\_0044d8c0\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x44d92c](0x44d92c.c) | \`FUN\_0044d92c\` | 功能未能确认；可见对 xfree 的调用。 | 未确认 | — |
| [0x44d9ac](0x44d9ac.c) | \`FUN\_0044d9ac\` | 功能未能确认；可见将 0 写入 DAT\_004b2388 的操作。 | 未确认 | — |
| [0x44d9f0](0x44d9f0.c) | \`FUN\_0044d9f0\` | 功能未能确认；可见对 internal\_warning、strcmp 的调用。 | 未确认 | — |
| [0x44db5c](0x44db5c.c) | \`FUN\_0044db5c\` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x44db6c](0x44db6c.c) | \`FUN\_0044db6c\` | 功能未能确认；可见对 internal\_warning、strcmp 的调用。 | 未确认 | — |
| [0x44dd2c](0x44dd2c.c) | \`FUN\_0044dd2c\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x44dd9c](0x44dd9c.c) | \`uwp\_init\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x44ddc8](0x44ddc8.c) | \`discard\_unwind\_frame\` | 功能未能确认；函数体调用了 FUN\_0044d888。 | 未确认 | — |
| [0x44ddec](0x44ddec.c) | \`run\_unwind\_frame\` | 功能未能确认；函数体调用了 FUN\_0044d888。 | 未确认 | — |
| [0x44de10](0x44de10.c) | \`add\_unwind\_protect\` | 添加 unwind\_protect。 | 已注释 | — |
| [0x44de24](0x44de24.c) | \`begin\_unwind\_frame\` | 将调用转交给 add\_unwind\_protect。 | 已注释 | — |
| [0x44de30](0x44de30.c) | \`remove\_unwind\_protect\` | 移除 unwind\_protect。 | 已注释 | — |
| [0x44de54](0x44de54.c) | \`run\_unwind\_protects\` | 功能未能确认；函数体调用了 FUN\_0044d888。 | 未确认 | — |
| [0x44de78](0x44de78.c) | \`clear\_unwind\_protect\_list\` | 清除 unwind\_protect\_list。 | 已注释 | — |
| [0x44dea8](0x44dea8.c) | \`have\_unwind\_protects\` | 返回表达式 DAT\_004b2388 != 0 的值。 | 已注释 | — |
| [0x44debc](0x44debc.c) | \`unwind\_protect\_tag\_on\_stack\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x44df20](0x44df20.c) | \`unwind\_protect\_mem\` | 将调用转交给 FUN\_0044d888。 | 已注释 | — |
| [0x44df48](0x44df48.c) | \`unquoted\_glob\_pattern\_p\` | 功能未能确认；可见对 strlen、mbrlen 的调用。 | 未确认 | — |
| [0x44e0a8](0x44e0a8.c) | \`glob\_char\_p\` | 功能未能确认；检查 uVar2 与掩码 0x1c00000040000200 按位与的结果是否为零。 | 未确认 | — |
| [0x44e108](0x44e108.c) | \`quote\_string\_for\_globbing\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x44e498](0x44e498.c) | \`quote\_globbing\_chars\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x44e5bc](0x44e5bc.c) | \`should\_ignore\_glob\_matches\` | 返回全局数据 DAT\_004a8000。 | 已注释 | — |
| [0x44e5c8](0x44e5c8.c) | \`ignore\_glob\_matches\` | 功能未能确认；可见对 strvec\_create、strmatch 的调用。 | 未确认 | — |
| [0x44e740](0x44e740.c) | \`shell\_glob\_filename\` | 功能未能确认；可见对 quote\_string\_for\_globbing、glob\_filename 的调用。 | 未确认 | — |
| [0x44e7f0](0x44e7f0.c) | \`setup\_ignore\_patterns\` | 功能未能确认；可见对 get\_string\_value、strcmp 的调用。 | 未确认 | — |
| [0x44e984](0x44e984.c) | \`setup\_glob\_ignore\` | 功能未能确认；可见对 get\_string\_value、setup\_ignore\_patterns 的调用。 | 未确认 | — |
| [0x44e9d8](0x44e9d8.c) | \`sigwinch\_sighandler\` | 功能未能确认。 | 未确认 | — |
| [0x44e9e8](0x44e9e8.c) | \`sigterm\_sighandler\` | 功能未能确认。 | 未确认 | — |
| [0x44e9fc](0x44e9fc.c) | \`FUN\_0044e9fc\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x44eb14](0x44eb14.c) | \`initialize\_terminating\_signals\` | 初始化 terminating\_signals。 | 已注释 | — |
| [0x44eb28](0x44eb28.c) | \`reset\_terminating\_signals\` | 重置 terminating\_signals。 | 已注释 | — |
| [0x44ebc8](0x44ebc8.c) | \`top\_level\_cleanup\` | 功能未能确认；可见对 parse\_and\_execute\_cleanup、unlink\_fifo\_list 的调用。 | 未确认 | — |
| [0x44ec40](0x44ec40.c) | \`jump\_to\_top\_level\` | 功能未能确认；可见对 siglongjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x44ec58](0x44ec58.c) | \`throw\_to\_top\_level\` | 功能未能确认；可见对 signal\_is\_trapped、run\_interrupt\_trap 的调用。 | 未确认 | 子程序不返回 |
| [0x44ee24](0x44ee24.c) | \`sigint\_sighandler\` | 功能未能确认；可见对 throw\_to\_top\_level、bashline\_set\_event\_hook 的调用。 | 未确认 | — |
| [0x44ee94](0x44ee94.c) | \`set\_signal\_handler\` | 设置 signal\_handler。 | 已注释 | — |
| [0x44ef14](0x44ef14.c) | \`termsig\_handler\` | 功能未能确认；可见对 signal\_is\_trapped、run\_interrupt\_trap 的调用。 | 未确认 | — |
| [0x44f054](0x44f054.c) | \`termsig\_sighandler\` | 功能未能确认；可见对 termsig\_handler、bashline\_set\_event\_hook 的调用。 | 未确认 | — |
| [0x44f11c](0x44f11c.c) | \`set\_sigwinch\_handler\` | 设置 sigwinch\_handler。 | 已注释 | — |
| [0x44f144](0x44f144.c) | \`initialize\_signals\` | 初始化 signals。 | 已注释 | — |
| [0x44f1e8](0x44f1e8.c) | \`unset\_sigwinch\_handler\` | 将调用转交给 set\_signal\_handler。 | 已注释 | — |
| [0x4501f8](0x4501f8.c) | \`FUN\_004501f8\` | 功能未能确认；可见对 builtin\_error、siglongjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x450220](0x450220.c) | \`FUN\_00450220\` | 功能未能确认；函数体调用了 FUN\_004501f8。 | 未确认 | 子程序不返回 |
| [0x450238](0x450238.c) | \`FUN\_00450238\` | 功能未能确认；可见对 sh\_stat、same\_file 的调用。 | 未确认 | — |
| [0x450320](0x450320.c) | \`FUN\_00450320\` | 功能未能确认；可见对 legal\_number、evalexp 的调用。 | 未确认 | 子程序不返回 |
| [0x450428](0x450428.c) | \`binary\_test\` | 功能未能确认；可见对 strcmp、strmatch 的调用。 | 未确认 | — |
| [0x450668](0x450668.c) | \`unary\_test\` | 功能未能确认；可见对 sh\_stat、find\_variable\_noref 的调用。 | 未确认 | — |
| [0x4509bc](0x4509bc.c) | \`test\_binop\` | 功能未能确认；检查条件 param\_1\[3\] == 0。 | 未确认 | — |
| [0x450ab0](0x450ab0.c) | \`FUN\_00450ab0\` | 功能未能确认；可见对 test\_binop、binary\_test 的调用。 | 未确认 | 子程序不返回 |
| [0x450b90](0x450b90.c) | \`test\_unop\` | 功能未能确认。 | 未确认 | — |
| [0x450be4](0x450be4.c) | \`FUN\_00450be4\` | 功能未能确认；可见对 test\_unop、legal\_number 的调用。 | 未确认 | — |
| [0x450cac](0x450cac.c) | \`FUN\_00450cac\` | 功能未能确认；可见对 test\_binop、test\_unop 的调用。 | 未确认 | 子程序不返回 |
| [0x450e80](0x450e80.c) | \`FUN\_00450e80\` | 功能未能确认；函数体调用了 FUN\_00450cac、FUN\_00450e80。 | 未确认 | — |
| [0x450efc](0x450efc.c) | \`FUN\_00450efc\` | 功能未能确认；可见调用方 test\_command。 | 未确认 | — |
| [0x450f78](0x450f78.c) | \`test\_command\` | 功能未能确认；可见对 \_\_sigsetjmp、siglongjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x45119c](0x45119c.c) | \`shell\_version\_string\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4511f4](0x4511f4.c) | \`show\_shell\_version\` | 显示 shell\_version。 | 已注释 | — |
| [0x451268](0x451268.c) | \`FUN\_00451268\` | 功能未能确认；可见调用方 alias\_expand。 | 未确认 | — |
| [0x4512a0](0x4512a0.c) | \`FUN\_004512a0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4512fc](0x4512fc.c) | \`initialize\_aliases\` | 初始化 aliases。 | 已注释 | — |
| [0x45132c](0x45132c.c) | \`find\_alias\` | 查找 alias。 | 已注释 | — |
| [0x451368](0x451368.c) | \`get\_alias\_value\` | 读取 alias\_value。 | 已注释 | — |
| [0x4513a0](0x4513a0.c) | \`add\_alias\` | 添加 alias。 | 已注释 | — |
| [0x4514e8](0x4514e8.c) | \`remove\_alias\` | 移除 alias。 | 已注释 | — |
| [0x451550](0x451550.c) | \`delete\_all\_aliases\` | 删除 all\_aliases。 | 已注释 | — |
| [0x4515a0](0x4515a0.c) | \`all\_aliases\` | 功能未能确认；可见对 xmalloc、strvec\_len 的调用。 | 未确认 | — |
| [0x45165c](0x45165c.c) | \`alias\_expand\_word\` | 功能未能确认；可见对 find\_alias、strlen 的调用。 | 未确认 | — |
| [0x4516a0](0x4516a0.c) | \`alias\_expand\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x451ae0](0x451ae0.c) | \`array\_walk\` | 功能未能确认。 | 未确认 | — |
| [0x451b48](0x451b48.c) | \`array\_quote\` | 功能未能确认；可见对 quote\_string 的调用。 | 未确认 | — |
| [0x451bc0](0x451bc0.c) | \`array\_quote\_escapes\` | 功能未能确认；可见对 quote\_escapes 的调用。 | 未确认 | — |
| [0x451c38](0x451c38.c) | \`array\_dequote\` | 功能未能确认；可见对 dequote\_string 的调用。 | 未确认 | — |
| [0x451cb0](0x451cb0.c) | \`array\_dequote\_escapes\` | 功能未能确认；可见对 dequote\_escapes 的调用。 | 未确认 | — |
| [0x451d28](0x451d28.c) | \`array\_remove\_quoted\_nulls\` | 功能未能确认；可见对 remove\_quoted\_nulls 的调用。 | 未确认 | — |
| [0x451d88](0x451d88.c) | \`array\_create\_element\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x451dec](0x451dec.c) | \`array\_create\` | 功能未能确认；可见对 xmalloc、array\_create\_element 的调用。 | 未确认 | — |
| [0x451e34](0x451e34.c) | \`array\_copy\` | 功能未能确认；可见对 array\_create、array\_create\_element 的调用。 | 未确认 | — |
| [0x451ec4](0x451ec4.c) | \`array\_slice\` | 功能未能确认；可见对 array\_create、array\_create\_element 的调用。 | 未确认 | — |
| [0x451f4c](0x451f4c.c) | \`array\_rshift\` | 功能未能确认；可见对 array\_create\_element 的调用。 | 未确认 | — |
| [0x45203c](0x45203c.c) | \`array\_shift\_element\` | 将调用转交给 array\_rshift。 | 已注释 | — |
| [0x452048](0x452048.c) | \`array\_dispose\_element\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x45207c](0x45207c.c) | \`array\_flush\` | 功能未能确认；可见对 array\_dispose\_element 的调用。 | 未确认 | — |
| [0x4520f0](0x4520f0.c) | \`array\_dispose\` | 功能未能确认；可见对 array\_flush、array\_dispose\_element 的调用。 | 未确认 | — |
| [0x452124](0x452124.c) | \`array\_shift\` | 功能未能确认；可见对 array\_flush、array\_dispose\_element 的调用。 | 未确认 | — |
| [0x45223c](0x45223c.c) | \`array\_unshift\_element\` | 将调用转交给 array\_shift。 | 已注释 | — |
| [0x452248](0x452248.c) | \`array\_insert\` | 功能未能确认；可见对 array\_create\_element、array\_dispose\_element 的调用。 | 未确认 | — |
| [0x45239c](0x45239c.c) | \`array\_remove\` | 功能未能确认；可见将 param\_1 写入 DAT\_004b2540 的操作。 | 未确认 | — |
| [0x45247c](0x45247c.c) | \`array\_reference\` | 功能未能确认；可见将 param\_1 写入 DAT\_004b2540 的操作。 | 未确认 | — |
| [0x452508](0x452508.c) | \`array\_to\_word\_list\` | 功能未能确认；可见对 make\_bare\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x452594](0x452594.c) | \`array\_keys\_to\_word\_list\` | 功能未能确认；可见对 itos、make\_bare\_word 的调用。 | 未确认 | — |
| [0x452630](0x452630.c) | \`array\_assign\_list\` | 功能未能确认；可见对 array\_insert 的调用。 | 未确认 | — |
| [0x452684](0x452684.c) | \`array\_from\_word\_list\` | 功能未能确认；可见对 array\_create、array\_assign\_list 的调用。 | 未确认 | — |
| [0x4526b0](0x4526b0.c) | \`array\_to\_argv\` | 功能未能确认；可见对 strvec\_create、strlen 的调用。 | 未确认 | — |
| [0x452754](0x452754.c) | \`array\_to\_assign\` | 功能未能确认；可见对 xmalloc、inttostr 的调用。 | 未确认 | — |
| [0x452a18](0x452a18.c) | \`array\_to\_string\` | 功能未能确认；可见对 xmalloc、strcpy 的调用。 | 未确认 | — |
| [0x452b78](0x452b78.c) | \`array\_subrange\` | 功能未能确认；可见对 array\_slice、array\_quote\_escapes 的调用。 | 未确认 | — |
| [0x452cc8](0x452cc8.c) | \`array\_patsub\` | 功能未能确认；可见对 array\_copy、pat\_subst 的调用。 | 未确认 | — |
| [0x452e20](0x452e20.c) | \`array\_modcase\` | 功能未能确认；可见对 array\_copy、sh\_modcase 的调用。 | 未确认 | — |
| [0x452f74](0x452f74.c) | \`convert\_var\_to\_array\` | 转换 var\_to\_array。 | 已注释 | — |
| [0x453004](0x453004.c) | \`convert\_var\_to\_assoc\` | 转换 var\_to\_assoc。 | 已注释 | — |
| [0x4530b0](0x4530b0.c) | \`make\_array\_variable\_value\` | 功能未能确认；可见对 make\_variable\_value、xmalloc 的调用。 | 未确认 | — |
| [0x4531b0](0x4531b0.c) | \`FUN\_004531b0\` | 功能未能确认；可见对 make\_array\_variable\_value、array\_insert 的调用。 | 未确认 | — |
| [0x453244](0x453244.c) | \`bind\_array\_variable\` | 功能未能确认；可见对 find\_shell\_variable、find\_variable\_nameref\_for\_create 的调用。 | 未确认 | — |
| [0x453330](0x453330.c) | \`bind\_array\_element\` | 将调用转交给 FUN\_004531b0。 | 已注释 | — |
| [0x453340](0x453340.c) | \`bind\_assoc\_variable\` | 功能未能确认；可见对 err\_readonly 的调用。 | 未确认 | — |
| [0x453394](0x453394.c) | \`find\_or\_make\_array\_variable\` | 查找 or\_make\_array\_variable。 | 已注释 | — |
| [0x4534f4](0x4534f4.c) | \`assign\_array\_var\_from\_word\_list\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x453574](0x453574.c) | \`expand\_compound\_array\_assignment\` | 功能未能确认；可见对 extract\_array\_assignment\_list、parse\_string\_to\_word\_list 的调用。 | 未确认 | — |
| [0x453888](0x453888.c) | \`print\_array\_assignment\` | 功能未能确认；可见对 array\_to\_assign 的调用。 | 未确认 | — |
| [0x453908](0x453908.c) | \`print\_assoc\_assignment\` | 功能未能确认；可见对 assoc\_to\_assign 的调用。 | 未确认 | — |
| [0x453988](0x453988.c) | \`valid\_array\_reference\` | 功能未能确认；可见对 mbschr、legal\_identifier 的调用。 | 未确认 | — |
| [0x453a2c](0x453a2c.c) | \`array\_expand\_index\` | 功能未能确认；可见对 xmalloc、strncpy 的调用。 | 未确认 | 子程序不返回 |
| [0x453af0](0x453af0.c) | \`assign\_compound\_array\_list\` | 功能未能确认；可见对 assoc\_flush、array\_flush 的调用。 | 未确认 | — |
| [0x453e60](0x453e60.c) | \`assign\_array\_var\_from\_string\` | 功能未能确认；可见对 expand\_compound\_array\_assignment、assign\_compound\_array\_list 的调用。 | 未确认 | — |
| [0x453ec4](0x453ec4.c) | \`assign\_array\_from\_string\` | 功能未能确认；可见对 find\_or\_make\_array\_variable、assign\_array\_var\_from\_string 的调用。 | 未确认 | — |
| [0x453f0c](0x453f0c.c) | \`unbind\_array\_element\` | 功能未能确认；可见对 skipsubscript、unbind\_variable 的调用。 | 未确认 | — |
| [0x4540cc](0x4540cc.c) | \`array\_variable\_name\` | 功能未能确认；可见对 mbschr、skipsubscript 的调用。 | 未确认 | — |
| [0x4541a8](0x4541a8.c) | \`assign\_array\_element\` | 功能未能确认；可见对 array\_variable\_name、err\_badarraysub 的调用。 | 未确认 | — |
| [0x454334](0x454334.c) | \`array\_variable\_part\` | 功能未能确认；可见对 array\_variable\_name、find\_variable 的调用。 | 未确认 | — |
| [0x454374](0x454374.c) | \`FUN\_00454374\` | 功能未能确认；可见对 array\_variable\_part、make\_word 的调用。 | 未确认 | — |
| [0x454604](0x454604.c) | \`array\_value\` | 将调用转交给 FUN\_00454374。 | 已注释 | — |
| [0x45460c](0x45460c.c) | \`get\_array\_value\` | 将调用转交给 FUN\_00454374。 | 已注释 | — |
| [0x454620](0x454620.c) | \`array\_keys\` | 功能未能确认；可见对 array\_variable\_part、make\_word 的调用。 | 未确认 | — |
| [0x454728](0x454728.c) | \`FUN\_00454728\` | 功能未能确认；可见对 make\_bare\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x4547dc](0x4547dc.c) | \`assoc\_dispose\` | 功能未能确认；可见对 hash\_flush、hash\_dispose 的调用。 | 未确认 | — |
| [0x45480c](0x45480c.c) | \`assoc\_flush\` | 将调用转交给 hash\_flush。 | 已注释 | — |
| [0x454814](0x454814.c) | \`assoc\_insert\` | 功能未能确认；可见对 hash\_search、strlen 的调用。 | 未确认 | — |
| [0x4548a8](0x4548a8.c) | \`assoc\_replace\` | 功能未能确认；可见对 hash\_search、strlen 的调用。 | 未确认 | — |
| [0x454934](0x454934.c) | \`assoc\_remove\` | 功能未能确认；可见对 hash\_remove 的调用。 | 未确认 | — |
| [0x454988](0x454988.c) | \`assoc\_reference\` | 功能未能确认；可见对 hash\_search 的调用。 | 未确认 | — |
| [0x4549c8](0x4549c8.c) | \`assoc\_quote\` | 功能未能确认；可见对 quote\_string 的调用。 | 未确认 | — |
| [0x454a4c](0x454a4c.c) | \`assoc\_quote\_escapes\` | 功能未能确认；可见对 quote\_escapes 的调用。 | 未确认 | — |
| [0x454ad0](0x454ad0.c) | \`assoc\_dequote\` | 功能未能确认；可见对 dequote\_string 的调用。 | 未确认 | — |
| [0x454b54](0x454b54.c) | \`assoc\_dequote\_escapes\` | 功能未能确认；可见对 dequote\_escapes 的调用。 | 未确认 | — |
| [0x454bd8](0x454bd8.c) | \`assoc\_remove\_quoted\_nulls\` | 功能未能确认；可见对 remove\_quoted\_nulls 的调用。 | 未确认 | — |
| [0x454c4c](0x454c4c.c) | \`assoc\_to\_assign\` | 功能未能确认；可见对 xmalloc、ansic\_shouldquote 的调用。 | 未确认 | — |
| [0x454f70](0x454f70.c) | \`assoc\_to\_word\_list\` | 将调用转交给 FUN\_00454728。 | 已注释 | — |
| [0x454f78](0x454f78.c) | \`assoc\_subrange\` | 功能未能确认；可见对 assoc\_to\_word\_list、dispose\_words 的调用。 | 未确认 | — |
| [0x45505c](0x45505c.c) | \`assoc\_keys\_to\_word\_list\` | 将调用转交给 FUN\_00454728。 | 已注释 | — |
| [0x455064](0x455064.c) | \`assoc\_to\_string\` | 功能未能确认；可见对 xmalloc、strcpy 的调用。 | 未确认 | — |
| [0x4551b0](0x4551b0.c) | \`assoc\_patsub\` | 功能未能确认；可见对 hash\_copy、pat\_subst 的调用。 | 未确认 | — |
| [0x45531c](0x45531c.c) | \`assoc\_modcase\` | 功能未能确认；可见对 hash\_copy、sh\_modcase 的调用。 | 未确认 | — |
| [0x455484](0x455484.c) | \`FUN\_00455484\` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x4554a8](0x4554a8.c) | \`FUN\_004554a8\` | 功能未能确认；可见对 mbrlen、strncmp 的调用。 | 未确认 | — |
| [0x45584c](0x45584c.c) | \`FUN\_0045584c\` | 功能未能确认；可见对 strvec\_len、xmalloc 的调用。 | 未确认 | — |
| [0x4559b0](0x4559b0.c) | \`brace\_expand\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x4563e4](0x4563e4.c) | \`FUN\_004563e4\` | 功能未能确认；可见对 sh\_backslash\_quote、xmalloc 的调用。 | 未确认 | — |
| [0x4566d0](0x4566d0.c) | \`FUN\_004566d0\` | 功能未能确认；可见对 strvec\_len、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x456760](0x456760.c) | \`bash\_brace\_completion\` | 功能未能确认；可见对 rl\_complete\_internal 的调用。 | 未确认 | — |
| [0x456844](0x456844.c) | \`FUN\_00456844\` | 功能未能确认；可见对 mbschr、skip\_to\_histexp 的调用。 | 未确认 | — |
| [0x456988](0x456988.c) | \`bash\_initialize\_history\` | 功能未能确认；可见对 sv\_histchars 的调用。 | 未确认 | — |
| [0x4569c0](0x4569c0.c) | \`bash\_history\_reinit\` | 功能未能确认。 | 未确认 | — |
| [0x456a00](0x456a00.c) | \`bash\_history\_disable\` | 功能未能确认。 | 未确认 | — |
| [0x456a18](0x456a18.c) | \`bash\_history\_enable\` | 功能未能确认；可见对 sv\_history\_control、sv\_histignore 的调用。 | 未确认 | — |
| [0x456a68](0x456a68.c) | \`load\_history\` | 加载 history。 | 已注释 | — |
| [0x456b0c](0x456b0c.c) | \`bash\_clear\_history\` | 功能未能确认；可见对 clear\_history 的调用。 | 未确认 | — |
| [0x456b28](0x456b28.c) | \`bash\_delete\_histent\` | 功能未能确认；可见对 remove\_history、free\_history\_entry 的调用。 | 未确认 | — |
| [0x456b58](0x456b58.c) | \`bash\_delete\_last\_history\` | 功能未能确认；可见对 history\_list、history\_get 的调用。 | 未确认 | — |
| [0x456bdc](0x456bdc.c) | \`maybe\_append\_history\` | 功能未能确认；可见对 where\_history、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x456cb8](0x456cb8.c) | \`maybe\_save\_shell\_history\` | 功能未能确认；可见对 get\_string\_value、file\_exists 的调用。 | 未确认 | — |
| [0x456da0](0x456da0.c) | \`bash\_add\_history\` | 功能未能确认；可见对 history\_delimiting\_chars、strlen 的调用。 | 未确认 | — |
| [0x456f78](0x456f78.c) | \`check\_add\_history\` | 检查 add\_history。 | 已注释 | — |
| [0x457180](0x457180.c) | \`maybe\_add\_history\` | 功能未能确认；可见对 check\_add\_history、bash\_add\_history 的调用。 | 未确认 | — |
| [0x457234](0x457234.c) | \`pre\_process\_line\` | 功能未能确认；可见对 history\_expand、internal\_error 的调用。 | 未确认 | — |
| [0x4573dc](0x4573dc.c) | \`history\_number\` | 功能未能确认；可见对 using\_history、where\_history 的调用。 | 未确认 | — |
| [0x457414](0x457414.c) | \`setup\_history\_ignore\` | 将调用转交给 setup\_ignore\_patterns。 | 已注释 | — |
| [0x457424](0x457424.c) | \`last\_history\_line\` | 功能未能确认；可见对 using\_history、previous\_history 的调用。 | 未确认 | — |
| [0x45745c](0x45745c.c) | \`FUN\_0045745c\` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x4574c0](0x4574c0.c) | \`FUN\_004574c0\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x457590](0x457590.c) | \`FUN\_00457590\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x45772c](0x45772c.c) | \`FUN\_0045772c\` | 功能未能确认；可见对 mbschr、sh\_single\_quote 的调用。 | 未确认 | — |
| [0x4579e4](0x4579e4.c) | \`FUN\_004579e4\` | 功能未能确认；可见对 rl\_read\_key、get\_alias\_value 的调用。 | 未确认 | — |
| [0x457a44](0x457a44.c) | \`FUN\_00457a44\` | 功能未能确认；可见对 rl\_newline、using\_history 的调用。 | 未确认 | — |
| [0x457c18](0x457c18.c) | \`FUN\_00457c18\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x457c98](0x457c98.c) | \`FUN\_00457c98\` | 功能未能确认；可见对 strvec\_create 的调用。 | 未确认 | — |
| [0x457e6c](0x457e6c.c) | \`FUN\_00457e6c\` | 功能未能确认；可见对 setup\_ignore\_patterns 的调用。 | 未确认 | — |
| [0x457eb8](0x457eb8.c) | \`FUN\_00457eb8\` | 功能未能确认；可见调用方 bash\_directory\_completion\_matches。 | 未确认 | — |
| [0x457ed8](0x457ed8.c) | \`FUN\_00457ed8\` | 功能未能确认；函数体调用了 FUN\_00457c98。 | 未确认 | — |
| [0x457ef8](0x457ef8.c) | \`FUN\_00457ef8\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x457fb4](0x457fb4.c) | \`FUN\_00457fb4\` | 功能未能确认；可见对 mbschr、strlen 的调用。 | 未确认 | — |
| [0x458124](0x458124.c) | \`FUN\_00458124\` | 功能未能确认；可见对 fnx\_fromfs、strlen 的调用。 | 未确认 | — |
| [0x458170](0x458170.c) | \`FUN\_00458170\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4581a8](0x4581a8.c) | \`FUN\_004581a8\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x458414](0x458414.c) | \`FUN\_00458414\` | 功能未能确认；可见对 rl\_menu\_complete 的调用。 | 未确认 | — |
| [0x458528](0x458528.c) | \`FUN\_00458528\` | 功能未能确认；可见对 strvec\_dispose、history\_list 的调用。 | 未确认 | — |
| [0x45870c](0x45870c.c) | \`FUN\_0045870c\` | 功能未能确认；可见对 rl\_complete\_internal 的调用。 | 未确认 | — |
| [0x4587a8](0x4587a8.c) | \`FUN\_004587a8\` | 功能未能确认；可见对 rl\_complete\_internal 的调用。 | 未确认 | — |
| [0x458800](0x458800.c) | \`FUN\_00458800\` | 功能未能确认；可见对 bash\_tilde\_expand、strlen 的调用。 | 未确认 | — |
| [0x458964](0x458964.c) | \`FUN\_00458964\` | 功能未能确认；可见对 rl\_completion\_mode 的调用。 | 未确认 | — |
| [0x458988](0x458988.c) | \`FUN\_00458988\` | 功能未能确认；可见对 rl\_completion\_mode 的调用。 | 未确认 | — |
| [0x4589ac](0x4589ac.c) | \`FUN\_004589ac\` | 功能未能确认；可见对 rl\_completion\_mode 的调用。 | 未确认 | — |
| [0x4589d0](0x4589d0.c) | \`FUN\_004589d0\` | 功能未能确认；可见对 rl\_completion\_mode 的调用。 | 未确认 | — |
| [0x4589f4](0x4589f4.c) | \`FUN\_004589f4\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x458b58](0x458b58.c) | \`FUN\_00458b58\` | 功能未能确认；可见对 fopen64、fgets 的调用。 | 未确认 | — |
| [0x458da8](0x458da8.c) | \`FUN\_00458da8\` | 功能未能确认；可见对 get\_string\_value 的调用。 | 未确认 | — |
| [0x458e00](0x458e00.c) | \`FUN\_00458e00\` | 功能未能确认；可见对 strvec\_create、strlen 的调用。 | 未确认 | — |
| [0x458ff8](0x458ff8.c) | \`FUN\_00458ff8\` | 功能未能确认；可见对 rl\_crlf、show\_shell\_version 的调用。 | 未确认 | — |
| [0x459040](0x459040.c) | \`FUN\_00459040\` | 功能未能确认；可见对 rl\_newline、where\_history 的调用。 | 未确认 | — |
| [0x4590d0](0x4590d0.c) | \`FUN\_004590d0\` | 功能未能确认；可见对 history\_is\_stifled、rl\_get\_previous\_history 的调用。 | 未确认 | — |
| [0x459174](0x459174.c) | \`FUN\_00459174\` | 功能未能确认；可见对 rl\_insert\_text 的调用。 | 未确认 | — |
| [0x4591bc](0x4591bc.c) | \`FUN\_004591bc\` | 功能未能确认；可见对 fputs、pre\_process\_line 的调用。 | 未确认 | — |
| [0x459234](0x459234.c) | \`FUN\_00459234\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x45928c](0x45928c.c) | \`FUN\_0045928c\` | 功能未能确认；可见对 char\_is\_quoted、mbrlen 的调用。 | 未确认 | — |
| [0x459698](0x459698.c) | \`FUN\_00459698\` | 功能未能确认；可见对 char\_is\_quoted、mbrlen 的调用。 | 未确认 | — |
| [0x45987c](0x45987c.c) | \`FUN\_0045987c\` | 功能未能确认；可见对 rl\_cleanup\_after\_signal、check\_signals\_and\_traps 的调用。 | 未确认 | — |
| [0x4598c4](0x4598c4.c) | \`FUN\_004598c4\` | 功能未能确认；可见对 mbschr、strlen 的调用。 | 未确认 | — |
| [0x459cbc](0x459cbc.c) | \`FUN\_00459cbc\` | 功能未能确认；可见对 builtin\_error 的调用。 | 未确认 | — |
| [0x459db8](0x459db8.c) | \`FUN\_00459db8\` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 未确认 | — |
| [0x459e44](0x459e44.c) | \`FUN\_00459e44\` | 功能未能确认；可见对 pre\_process\_line、strlen 的调用。 | 未确认 | — |
| [0x459eac](0x459eac.c) | \`FUN\_00459eac\` | 功能未能确认；可见对 strcmp、rl\_add\_undo 的调用。 | 未确认 | — |
| [0x459f48](0x459f48.c) | \`FUN\_00459f48\` | 功能未能确认；可见对 alias\_expand、strlen 的调用。 | 未确认 | — |
| [0x45a07c](0x45a07c.c) | \`FUN\_0045a07c\` | 功能未能确认；可见对 rl\_function\_of\_keyseq、rl\_crlf 的调用。 | 未确认 | — |
| [0x45a268](0x45a268.c) | \`FUN\_0045a268\` | 功能未能确认；可见对 rl\_forward\_word 的调用。 | 未确认 | — |
| [0x45a300](0x45a300.c) | \`FUN\_0045a300\` | 功能未能确认；可见对 alias\_expand 的调用。 | 未确认 | — |
| [0x45a358](0x45a358.c) | \`FUN\_0045a358\` | 功能未能确认；可见对 alias\_expand 的调用。 | 未确认 | — |
| [0x45a38c](0x45a38c.c) | \`FUN\_0045a38c\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x45a3c0](0x45a3c0.c) | \`FUN\_0045a3c0\` | 功能未能确认；可见对 rl\_insert 的调用。 | 未确认 | — |
| [0x45a4f8](0x45a4f8.c) | \`FUN\_0045a4f8\` | 功能未能确认；可见对 absolute\_program、search\_for\_command 的调用。 | 未确认 | — |
| [0x45a5b0](0x45a5b0.c) | \`FUN\_0045a5b0\` | 功能未能确认；可见对 rl\_completion\_mode 的调用。 | 未确认 | — |
| [0x45a610](0x45a610.c) | \`FUN\_0045a610\` | 功能未能确认；可见对 rl\_complete\_internal 的调用。 | 未确认 | — |
| [0x45a6fc](0x45a6fc.c) | \`FUN\_0045a6fc\` | 功能未能确认；可见对 rl\_completion\_mode 的调用。 | 未确认 | — |
| [0x45a718](0x45a718.c) | \`FUN\_0045a718\` | 功能未能确认；可见对 rl\_vi\_end\_word、rl\_vi\_bWord 的调用。 | 未确认 | — |
| [0x45a870](0x45a870.c) | \`posix\_readline\_initialize\` | 功能未能确认；可见对 rl\_variable\_bind、rl\_bind\_key\_in\_map 的调用。 | 未确认 | — |
| [0x45a8c4](0x45a8c4.c) | \`reset\_completer\_word\_break\_chars\` | 重置 completer\_word\_break\_chars。 | 已注释 | — |
| [0x45a910](0x45a910.c) | \`enable\_hostname\_completion\` | 启用 hostname\_completion。 | 已注释 | — |
| [0x45aa58](0x45aa58.c) | \`bashline\_reinitialize\` | 功能未能确认。 | 未确认 | — |
| [0x45aa64](0x45aa64.c) | \`bashline\_set\_event\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x45aa78](0x45aa78.c) | \`bashline\_reset\_event\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x45aa84](0x45aa84.c) | \`bash\_re\_edit\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x45aaf4](0x45aaf4.c) | \`get\_hostname\_list\` | 读取 hostname\_list。 | 已注释 | — |
| [0x45ab2c](0x45ab2c.c) | \`clear\_hostname\_list\` | 清除 hostname\_list。 | 已注释 | — |
| [0x45ab80](0x45ab80.c) | \`bash\_default\_completion\` | 功能未能确认；可见对 rl\_completion\_matches、strlen 的调用。 | 未确认 | — |
| [0x45ae40](0x45ae40.c) | \`bash\_servicename\_completion\_function\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x45af94](0x45af94.c) | \`bash\_groupname\_completion\_function\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x45b070](0x45b070.c) | \`set\_directory\_hook\` | 设置 directory\_hook。 | 已注释 | — |
| [0x45b0a4](0x45b0a4.c) | \`initialize\_readline\` | 初始化 readline。 | 已注释 | — |
| [0x45b7c8](0x45b7c8.c) | \`FUN\_0045b7c8\` | 功能未能确认；可见对 set\_directory\_hook、mbschr 的调用。 | 未确认 | — |
| [0x45bf64](0x45bf64.c) | \`bashline\_reset\` | 功能未能确认；可见对 tilde\_initialize、set\_directory\_hook 的调用。 | 未确认 | — |
| [0x45bfdc](0x45bfdc.c) | \`command\_word\_completion\_function\` | 功能未能确认；可见对 absolute\_pathname、absolute\_program 的调用。 | 未确认 | — |
| [0x45c9b0](0x45c9b0.c) | \`print\_unix\_command\_map\` | 功能未能确认；可见对 rl\_get\_keymap、rl\_set\_keymap 的调用。 | 未确认 | — |
| [0x45c9f0](0x45c9f0.c) | \`bind\_keyseq\_to\_unix\_command\` | 功能未能确认；可见对 rl\_make\_bare\_keymap、rl\_get\_keymap 的调用。 | 未确认 | — |
| [0x45cb1c](0x45cb1c.c) | \`bash\_directory\_completion\_matches\` | 功能未能确认；可见对 rl\_completion\_matches 的调用。 | 未确认 | — |
| [0x45cbac](0x45cbac.c) | \`bash\_dequote\_text\` | 功能未能确认；函数体调用了 FUN\_004574c0。 | 未确认 | — |
| [0x45cbc4](0x45cbc4.c) | \`list\_reverse\` | 功能未能确认。 | 未确认 | — |
| [0x45cbe8](0x45cbe8.c) | \`list\_length\` | 功能未能确认。 | 未确认 | — |
| [0x45cc04](0x45cc04.c) | \`list\_append\` | 功能未能确认。 | 未确认 | — |
| [0x45cc2c](0x45cc2c.c) | \`find\_string\_in\_alist\` | 查找 string\_in\_alist。 | 已注释 | — |
| [0x45ccac](0x45ccac.c) | \`find\_token\_in\_alist\` | 查找 token\_in\_alist。 | 已注释 | — |
| [0x45cd00](0x45cd00.c) | \`find\_index\_in\_alist\` | 查找 index\_in\_alist。 | 已注释 | — |
| [0x45cd94](0x45cd94.c) | \`substring\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x45cde0](0x45cde0.c) | \`strsub\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x45cf9c](0x45cf9c.c) | \`strcreplace\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x45d18c](0x45d18c.c) | \`strip\_trailing\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x45d1c4](0x45d1c4.c) | \`xbcopy\` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x45d1d8](0x45d1d8.c) | \`FUN\_0045d1d8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、mbschr 的调用。 | 未确认 | — |
| [0x45d290](0x45d290.c) | \`set\_default\_locale\` | 设置 default\_locale。 | 已注释 | — |
| [0x45d2e8](0x45d2e8.c) | \`set\_default\_locale\_vars\` | 设置 default\_locale\_vars。 | 已注释 | — |
| [0x45d498](0x45d498.c) | \`get\_locale\_var\` | 读取 locale\_var。 | 已注释 | — |
| [0x45d504](0x45d504.c) | \`FUN\_0045d504\` | 功能未能确认；可见对 maybe\_make\_export\_env、setlocale 的调用。 | 未确认 | — |
| [0x45d5f4](0x45d5f4.c) | \`set\_lang\` | 设置 lang。 | 已注释 | — |
| [0x45d684](0x45d684.c) | \`set\_locale\_var\` | 设置 locale\_var。 | 已注释 | — |
| [0x45d9f0](0x45d9f0.c) | \`set\_default\_lang\` | 设置 default\_lang。 | 已注释 | — |
| [0x45da3c](0x45da3c.c) | \`localetrans\` | 功能未能确认；可见对 get\_locale\_var、xmalloc 的调用。 | 未确认 | — |
| [0x45dac4](0x45dac4.c) | \`mk\_msgstr\` | 功能未能确认；可见对 xmalloc、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x45dbac](0x45dbac.c) | \`localeexpand\` | 功能未能确认；可见对 xmalloc、localetrans 的调用。 | 未确认 | — |
| [0x45dcfc](0x45dcfc.c) | \`FUN\_0045dcfc\` | 功能未能确认；可见对 strmatch 的调用。 | 未确认 | — |
| [0x45dd80](0x45dd80.c) | \`FUN\_0045dd80\` | 功能未能确认；可见对 extract\_colon\_unit、xmalloc 的调用。 | 未确认 | — |
| [0x45ddc4](0x45ddc4.c) | \`setup\_exec\_ignore\` | 将调用转交给 setup\_ignore\_patterns。 | 已注释 | — |
| [0x45ddd0](0x45ddd0.c) | \`file\_status\` | 功能未能确认；可见对 eaccess 的调用。 | 未确认 | — |
| [0x45de58](0x45de58.c) | \`FUN\_0045de58\` | 功能未能确认；可见对 file\_status、strlen 的调用。 | 未确认 | — |
| [0x45deb0](0x45deb0.c) | \`FUN\_0045deb0\` | 功能未能确认；可见对 bash\_tilde\_expand、same\_file 的调用。 | 未确认 | — |
| [0x45e01c](0x45e01c.c) | \`executable\_file\` | 功能未能确认；可见对 file\_status、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x45e05c](0x45e05c.c) | \`is\_directory\` | 判断是否为 directory。 | 已注释 | — |
| [0x45e074](0x45e074.c) | \`FUN\_0045e074\` | 功能未能确认；可见对 absolute\_program、termsig\_handler 的调用。 | 未确认 | — |
| [0x45e1fc](0x45e1fc.c) | \`FUN\_0045e1fc\` | 功能未能确认；可见对 find\_variable\_tempenv、strlen 的调用。 | 未确认 | — |
| [0x45e268](0x45e268.c) | \`executable\_or\_directory\` | 功能未能确认；可见对 file\_status 的调用。 | 未确认 | — |
| [0x45e288](0x45e288.c) | \`find\_user\_command\` | 查找 user\_command。 | 已注释 | — |
| [0x45e290](0x45e290.c) | \`find\_path\_file\` | 查找 path\_file。 | 已注释 | — |
| [0x45e298](0x45e298.c) | \`search\_for\_command\` | 功能未能确认；可见对 find\_variable\_tempenv、absolute\_program 的调用。 | 未确认 | — |
| [0x45e434](0x45e434.c) | \`user\_command\_matches\` | 功能未能确认；可见对 strvec\_create、absolute\_program 的调用。 | 未确认 | — |
| [0x45e5ec](0x45e5ec.c) | \`find\_in\_path\` | 查找 in\_path。 | 已注释 | — |
| [0x45e5f0](0x45e5f0.c) | \`FUN\_0045e5f0\` | 功能未能确认；可见对 make\_redirection 的调用。 | 未确认 | — |
| [0x45e63c](0x45e63c.c) | \`FUN\_0045e63c\` | 功能未能确认；可见对 bind\_var\_to\_int、stupidly\_hack\_special\_variables 的调用。 | 未确认 | — |
| [0x45e68c](0x45e68c.c) | \`FUN\_0045e68c\` | 功能未能确认；可见对 find\_string\_in\_alist、netopen 的调用。 | 未确认 | — |
| [0x45e854](0x45e854.c) | \`FUN\_0045e854\` | 功能未能确认；可见对 fcntl、sys\_error 的调用。 | 未确认 | — |
| [0x45ea54](0x45ea54.c) | \`redirection\_expand\` | 功能未能确认；可见对 copy\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x45eb24](0x45eb24.c) | \`redirection\_error\` | 功能未能确认；可见对 strerror、internal\_error 的调用。 | 未确认 | — |
| [0x45ed50](0x45ed50.c) | \`FUN\_0045ed50\` | 功能未能确认；可见对 redirection\_expand、all\_digits 的调用。 | 未确认 | — |
| [0x45fa2c](0x45fa2c.c) | \`do\_redirections\` | 功能未能确认；可见对 dispose\_redirects、dispose\_exec\_redirects 的调用。 | 未确认 | — |
| [0x45fab4](0x45fab4.c) | \`stdin\_redirects\` | 功能未能确认；检查 uVar1 与掩码 0x936 按位与的结果是否为零。 | 未确认 | — |
| [0x45fb2c](0x45fb2c.c) | \`FUN\_0045fb2c\` | 功能未能确认；可见对 strlist\_create 的调用。 | 未确认 | — |
| [0x45fbb8](0x45fbb8.c) | \`FUN\_0045fbb8\` | 功能未能确认；可见对 strlist\_create 的调用。 | 未确认 | — |
| [0x45fc4c](0x45fc4c.c) | \`FUN\_0045fc4c\` | 功能未能确认；可见对 strlist\_create 的调用。 | 未确认 | — |
| [0x45ff34](0x45ff34.c) | \`FUN\_0045ff34\` | 功能未能确认；可见对 strlist\_create、strvec\_len 的调用。 | 未确认 | — |
| [0x45ff84](0x45ff84.c) | \`FUN\_0045ff84\` | 功能未能确认；可见对 strlist\_create、get\_hostname\_list 的调用。 | 未确认 | — |
| [0x45ffdc](0x45ffdc.c) | \`FUN\_0045ffdc\` | 功能未能确认；可见对 strlist\_create、get\_minus\_o\_opts 的调用。 | 未确认 | — |
| [0x460028](0x460028.c) | \`FUN\_00460028\` | 功能未能确认；可见对 strlist\_create、get\_shopt\_options 的调用。 | 未确认 | — |
| [0x460074](0x460074.c) | \`FUN\_00460074\` | 功能未能确认；可见对 unbind\_variable\_noref 的调用。 | 未确认 | — |
| [0x4600e8](0x4600e8.c) | \`FUN\_004600e8\` | 功能未能确认；可见对 bind\_variable、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x460300](0x460300.c) | \`FUN\_00460300\` | 功能未能确认；可见对 make\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x4603c0](0x4603c0.c) | \`FUN\_004603c0\` | 功能未能确认；可见对 strcmp、sh\_contains\_quotes 的调用。 | 未确认 | — |
| [0x46051c](0x46051c.c) | \`FUN\_0046051c\` | 功能未能确认；可见对 strlist\_create、strlen 的调用。 | 未确认 | — |
| [0x4605d8](0x4605d8.c) | \`FUN\_004605d8\` | 功能未能确认；函数体调用了 FUN\_0046051c。 | 未确认 | — |
| [0x4605fc](0x4605fc.c) | \`FUN\_004605fc\` | 功能未能确认；函数体调用了 FUN\_0046051c。 | 未确认 | — |
| [0x460620](0x460620.c) | \`FUN\_00460620\` | 功能未能确认；函数体调用了 FUN\_0046051c。 | 未确认 | — |
| [0x460644](0x460644.c) | \`FUN\_00460644\` | 功能未能确认；函数体调用了 FUN\_0046051c。 | 未确认 | — |
| [0x460668](0x460668.c) | \`FUN\_00460668\` | 功能未能确认；可见对 strlist\_create、strlen 的调用。 | 未确认 | — |
| [0x46078c](0x46078c.c) | \`set\_itemlist\_dirty\` | 设置 itemlist\_dirty。 | 已注释 | — |
| [0x46079c](0x46079c.c) | \`initialize\_itemlist\` | 初始化 itemlist。 | 已注释 | — |
| [0x4607d0](0x4607d0.c) | \`clean\_itemlist\` | 功能未能确认；可见对 strvec\_flush 的调用。 | 未确认 | — |
| [0x460834](0x460834.c) | \`FUN\_00460834\` | 功能未能确认；可见对 clean\_itemlist、initialize\_itemlist 的调用。 | 未确认 | — |
| [0x4609a8](0x4609a8.c) | \`filter\_stringlist\` | 功能未能确认；可见对 strcreplace、strlist\_create 的调用。 | 未确认 | — |
| [0x460b48](0x460b48.c) | \`completions\_to\_stringlist\` | 功能未能确认；可见对 strvec\_len、strlist\_create 的调用。 | 未确认 | — |
| [0x460c28](0x460c28.c) | \`FUN\_00460c28\` | 功能未能确认；可见对 strlist\_append、strlist\_dispose 的调用。 | 未确认 | — |
| [0x4611f8](0x4611f8.c) | \`gen\_compspec\_completions\` | 功能未能确认；可见对 strlist\_create、glob\_filename 的调用。 | 未确认 | — |
| [0x461a88](0x461a88.c) | \`FUN\_00461a88\` | 功能未能确认；可见对 progcomp\_search、compspec\_dispose 的调用。 | 未确认 | — |
| [0x461bac](0x461bac.c) | \`pcomp\_set\_readline\_variables\` | 功能未能确认。 | 未确认 | — |
| [0x461bf0](0x461bf0.c) | \`pcomp\_set\_compspec\_options\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x461c28](0x461c28.c) | \`programmable\_completions\` | 功能未能确认；可见对 strrchr、compspec\_dispose 的调用。 | 未确认 | — |
| [0x461d7c](0x461d7c.c) | \`compspec\_create\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x461dac](0x461dac.c) | \`compspec\_dispose\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x461e44](0x461e44.c) | \`compspec\_copy\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x461f88](0x461f88.c) | \`progcomp\_create\` | 功能未能确认；可见对 hash\_create 的调用。 | 未确认 | — |
| [0x461fb8](0x461fb8.c) | \`progcomp\_size\` | 功能未能确认。 | 未确认 | — |
| [0x461fd4](0x461fd4.c) | \`progcomp\_flush\` | 功能未能确认；可见对 hash\_flush 的调用。 | 未确认 | — |
| [0x461ff0](0x461ff0.c) | \`progcomp\_dispose\` | 功能未能确认；可见对 hash\_dispose 的调用。 | 未确认 | — |
| [0x462020](0x462020.c) | \`progcomp\_remove\` | 功能未能确认；可见对 hash\_remove、compspec\_dispose 的调用。 | 未确认 | — |
| [0x462084](0x462084.c) | \`progcomp\_insert\` | 功能未能确认；可见对 programming\_error、progcomp\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x462128](0x462128.c) | \`progcomp\_search\` | 功能未能确认；可见对 hash\_search 的调用。 | 未确认 | — |
| [0x462164](0x462164.c) | \`progcomp\_walk\` | 功能未能确认；可见对 hash\_walk 的调用。 | 未确认 | — |
| [0x462188](0x462188.c) | \`xmalloc\` | 功能未能确认；可见对 fatal\_error 的调用。 | 未确认 | — |
| [0x4621cc](0x4621cc.c) | \`xrealloc\` | 功能未能确认；可见对 realloc、fatal\_error 的调用。 | 未确认 | — |
| [0x462220](0x462220.c) | \`xfree\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x46222c](0x46222c.c) | \`initialize\_signames\` | 初始化 signames。 | 已注释 | — |
| [0x462464](0x462464.c) | \`FUN\_00462464\` | 功能未能确认；可见对 sh\_single\_quote、fflush 的调用。 | 未确认 | — |
| [0x4624fc](0x4624fc.c) | \`alias\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x4626a8](0x4626a8.c) | \`unalias\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x462770](0x462770.c) | \`bind\_builtin\` | 功能未能确认；可见对 builtin\_warning、initialize\_readline 的调用。 | 未确认 | — |
| [0x462c10](0x462c10.c) | \`FUN\_00462c10\` | 功能未能确认；可见对 builtin\_error 的调用。 | 未确认 | — |
| [0x462c54](0x462c54.c) | \`break\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x462d18](0x462d18.c) | \`continue\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x462ddc](0x462ddc.c) | \`builtin\_builtin\` | 功能未能确认；可见对 no\_options、find\_shell\_builtin 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x462e4c](0x462e4c.c) | \`caller\_builtin\` | 功能未能确认；可见对 strcmp、find\_variable 的调用。 | 未确认 | — |
| [0x463030](0x463030.c) | \`FUN\_00463030\` | 功能未能确认；可见对 get\_working\_directory 的调用。 | 未确认 | — |
| [0x463068](0x463068.c) | \`FUN\_00463068\` | 功能未能确认；可见对 bind\_variable、update\_export\_env\_inplace 的调用。 | 未确认 | — |
| [0x46310c](0x46310c.c) | \`FUN\_0046310c\` | 功能未能确认；可见对 sh\_chkwrite、get\_working\_directory 的调用。 | 未确认 | — |
| [0x463224](0x463224.c) | \`FUN\_00463224\` | 功能未能确认；可见对 get\_working\_directory、make\_absolute 的调用。 | 未确认 | — |
| [0x4633d0](0x4633d0.c) | \`cd\_builtin\` | 功能未能确认；可见对 sh\_restricted、reset\_internal\_getopt 的调用。 | 未确认 | 类型传播不收敛 |
| [0x463700](0x463700.c) | \`pwd\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46389c](0x46389c.c) | \`colon\_builtin\` | 直接返回常量 0。 | 已注释 | — |
| [0x4638a4](0x4638a4.c) | \`false\_builtin\` | 直接返回常量 1。 | 已注释 | — |
| [0x4638ac](0x4638ac.c) | \`command\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x463a88](0x463a88.c) | \`FUN\_00463a88\` | 功能未能确认；可见对 get\_name\_for\_error、executing\_line\_number 的调用。 | 未确认 | — |
| [0x463b3c](0x463b3c.c) | \`builtin\_error\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | — |
| [0x463bdc](0x463bdc.c) | \`builtin\_warning\` | 功能未能确认；可见对 fputs、vfprintf 的调用。 | 未确认 | — |
| [0x463c8c](0x463c8c.c) | \`builtin\_usage\` | 功能未能确认；可见刷新流缓冲区的操作。 | 未确认 | — |
| [0x463cec](0x463cec.c) | \`no\_args\` | 功能未能确认；可见对 builtin\_error、top\_level\_cleanup 的调用。 | 未确认 | 子程序不返回 |
| [0x463d14](0x463d14.c) | \`no\_options\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x463d70](0x463d70.c) | \`sh\_needarg\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463d80](0x463d80.c) | \`sh\_neednumarg\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463d90](0x463d90.c) | \`sh\_notfound\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463da0](0x463da0.c) | \`sh\_invalidopt\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463db0](0x463db0.c) | \`sh\_invalidoptname\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463dc0](0x463dc0.c) | \`sh\_invalidid\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463dd0](0x463dd0.c) | \`sh\_invalidnum\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、builtin\_error 的调用。 | 未确认 | — |
| [0x463e4c](0x463e4c.c) | \`sh\_invalidsig\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463e5c](0x463e5c.c) | \`sh\_badpid\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463e6c](0x463e6c.c) | \`sh\_readonly\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463e7c](0x463e7c.c) | \`sh\_erange\` | 功能未能确认；可见对 builtin\_error 的调用。 | 未确认 | — |
| [0x463eb8](0x463eb8.c) | \`sh\_badjob\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463ec8](0x463ec8.c) | \`sh\_nojobs\` | 功能未能确认；可见对 builtin\_error 的调用。 | 未确认 | — |
| [0x463ee8](0x463ee8.c) | \`sh\_restricted\` | 功能未能确认；可见对 builtin\_error 的调用。 | 未确认 | — |
| [0x463f08](0x463f08.c) | \`sh\_notbuiltin\` | 将调用转交给 builtin\_error。 | 已注释 | — |
| [0x463f18](0x463f18.c) | \`sh\_wrerror\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x463f40](0x463f40.c) | \`sh\_ttyerror\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x463f8c](0x463f8c.c) | \`sh\_chkwrite\` | 功能未能确认；可见对 termsig\_handler、throw\_to\_top\_level 的调用。 | 未确认 | — |
| [0x464028](0x464028.c) | \`make\_builtin\_argv\` | 功能未能确认；可见对 strvec\_from\_word\_list 的调用。 | 未确认 | — |
| [0x464054](0x464054.c) | \`dollar\_vars\_changed\` | 返回全局数据 DAT\_004b28a8。 | 已注释 | — |
| [0x464060](0x464060.c) | \`set\_dollar\_vars\_unchanged\` | 设置 dollar\_vars\_unchanged。 | 已注释 | — |
| [0x46406c](0x46406c.c) | \`set\_dollar\_vars\_changed\` | 设置 dollar\_vars\_changed。 | 已注释 | — |
| [0x4640b0](0x4640b0.c) | \`remember\_args\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x46418c](0x46418c.c) | \`get\_numeric\_arg\` | 读取 numeric\_arg。 | 已注释 | 子程序不返回 |
| [0x464250](0x464250.c) | \`get\_exitstat\` | 读取 exitstat。 | 已注释 | — |
| [0x464378](0x464378.c) | \`read\_octal\` | 读取 octal。 | 已注释 | — |
| [0x4643c0](0x4643c0.c) | \`get\_working\_directory\` | 读取 working\_directory。 | 已注释 | — |
| [0x46449c](0x46449c.c) | \`set\_working\_directory\` | 设置 working\_directory。 | 已注释 | — |
| [0x4644f0](0x4644f0.c) | \`get\_job\_by\_name\` | 读取 job\_by\_name。 | 已注释 | — |
| [0x464684](0x464684.c) | \`get\_job\_spec\` | 读取 job\_spec。 | 已注释 | — |
| [0x464770](0x464770.c) | \`display\_signal\_list\` | 功能未能确认；可见对 signal\_name、strncmp 的调用。 | 未确认 | — |
| [0x4649ec](0x4649ec.c) | \`builtin\_address\_internal\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x464acc](0x464acc.c) | \`find\_shell\_builtin\` | 查找 shell\_builtin。 | 已注释 | — |
| [0x464afc](0x464afc.c) | \`builtin\_address\` | 功能未能确认；可见对 builtin\_address\_internal 的调用。 | 未确认 | — |
| [0x464b2c](0x464b2c.c) | \`find\_special\_builtin\` | 查找 special\_builtin。 | 已注释 | — |
| [0x464b64](0x464b64.c) | \`initialize\_shell\_builtins\` | 初始化 shell\_builtins。 | 已注释 | — |
| [0x464b84](0x464b84.c) | \`FUN\_00464b84\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x465bec](0x465bec.c) | \`declare\_builtin\` | 将调用转交给 FUN\_00464b84。 | 已注释 | — |
| [0x465bf4](0x465bf4.c) | \`local\_builtin\` | 功能未能确认；可见对 builtin\_error 的调用。 | 未确认 | — |
| [0x465c28](0x465c28.c) | \`echo\_builtin\` | 功能未能确认；可见对 strchr、clearerr 的调用。 | 未确认 | — |
| [0x465e6c](0x465e6c.c) | \`enable\_builtin\` | 启用 builtin。 | 已注释 | — |
| [0x4665e0](0x4665e0.c) | \`eval\_builtin\` | 功能未能确认；可见对 no\_options、string\_list 的调用。 | 未确认 | — |
| [0x466624](0x466624.c) | \`FUN\_00466624\` | 功能未能确认；可见对 find\_variable、open64 的调用。 | 未确认 | 子程序不返回 |
| [0x466c28](0x466c28.c) | \`maybe\_execute\_file\` | 功能未能确认；可见对 bash\_tilde\_expand 的调用。 | 未确认 | — |
| [0x466c70](0x466c70.c) | \`force\_execute\_file\` | 功能未能确认；可见对 bash\_tilde\_expand 的调用。 | 未确认 | — |
| [0x466cb8](0x466cb8.c) | \`fc\_execute\_file\` | 将调用转交给 FUN\_00466624。 | 已注释 | — |
| [0x466cc0](0x466cc0.c) | \`source\_file\` | 功能未能确认；可见对 run\_return\_trap 的调用。 | 未确认 | — |
| [0x466d34](0x466d34.c) | \`FUN\_00466d34\` | 功能未能确认；可见对 begin\_unwind\_frame、unwind\_protect\_mem 的调用。 | 未确认 | — |
| [0x466ef8](0x466ef8.c) | \`FUN\_00466ef8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x466f2c](0x466f2c.c) | \`should\_suppress\_fork\` | 功能未能确认；可见对 signal\_is\_trapped、any\_signals\_trapped 的调用。 | 未确认 | — |
| [0x466fe4](0x466fe4.c) | \`optimize\_fork\` | 功能未能确认；可见对 should\_suppress\_fork 的调用。 | 未确认 | — |
| [0x467054](0x467054.c) | \`parse\_and\_execute\_cleanup\` | 解析 and\_execute\_cleanup。 | 已注释 | — |
| [0x46709c](0x46709c.c) | \`parse\_and\_execute\` | 解析 and\_execute。 | 已注释 | 移除不可达块、重跑延迟死代码、子程序不返回 |
| [0x4676f4](0x4676f4.c) | \`parse\_string\` | 解析 string。 | 已注释 | 移除不可达块、重跑延迟死代码、子程序不返回 |
| [0x4678d4](0x4678d4.c) | \`evalstring\` | 功能未能确认；可见对 begin\_unwind\_frame、unwind\_protect\_mem 的调用。 | 未确认 | 子程序不返回 |
| [0x4679c8](0x4679c8.c) | \`FUN\_004679c8\` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x467a08](0x467a08.c) | \`exec\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x467d88](0x467d88.c) | \`bash\_logout\` | 功能未能确认；可见对 maybe\_execute\_file 的调用。 | 未确认 | — |
| [0x467dc8](0x467dc8.c) | \`FUN\_00467dc8\` | 功能未能确认；可见对 get\_exitstat、bash\_logout 的调用。 | 未确认 | 子程序不返回 |
| [0x467f28](0x467f28.c) | \`exit\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x467fc8](0x467fc8.c) | \`logout\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x46805c](0x46805c.c) | \`FUN\_0046805c\` | 功能未能确认；可见对 atoi、strlen 的调用。 | 未确认 | — |
| [0x46820c](0x46820c.c) | \`fc\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、legal\_number 的调用。 | 未确认 | 类型传播不收敛 |
| [0x4689f4](0x4689f4.c) | \`FUN\_004689f4\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x468b20](0x468b20.c) | \`fg\_builtin\` | 功能未能确认；可见对 strcmp、sh\_nojobs 的调用。 | 未确认 | — |
| [0x468bec](0x468bec.c) | \`bg\_builtin\` | 功能未能确认；可见对 strcmp、sh\_nojobs 的调用。 | 未确认 | — |
| [0x468ca4](0x468ca4.c) | \`FUN\_00468ca4\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x468cd0](0x468cd0.c) | \`FUN\_00468cd0\` | 功能未能确认；可见对 printable\_filename 的调用。 | 未确认 | — |
| [0x468d5c](0x468d5c.c) | \`hash\_builtin\` | 功能未能确认；可见对 builtin\_error、reset\_internal\_getopt 的调用。 | 未确认 | — |
| [0x4690d8](0x4690d8.c) | \`FUN\_004690d8\` | 功能未能确认；可见对 strncpy、putchar 的调用。 | 未确认 | — |
| [0x469238](0x469238.c) | \`FUN\_00469238\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x46928c](0x46928c.c) | \`FUN\_0046928c\` | 功能未能确认；可见对 zcatfd、close 的调用。 | 未确认 | — |
| [0x46933c](0x46933c.c) | \`builtin\_help\` | 功能未能确认；可见对 builtin\_address\_internal 的调用。 | 未确认 | — |
| [0x4693b8](0x4693b8.c) | \`help\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x469cc4](0x469cc4.c) | \`history\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46a26c](0x46a26c.c) | \`jobs\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46a524](0x46a524.c) | \`disown\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46a6f4](0x46a6f4.c) | \`kill\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x46aa70](0x46aa70.c) | \`let\_builtin\` | 功能未能确认；可见对 builtin\_error、strcmp 的调用。 | 未确认 | — |
| [0x46ab1c](0x46ab1c.c) | \`mapfile\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46b008](0x46b008.c) | \`FUN\_0046b008\` | 功能未能确认；可见对 builtin\_error、sh\_erange 的调用。 | 未确认 | — |
| [0x46b02c](0x46b02c.c) | \`FUN\_0046b02c\` | 功能未能确认；可见对 make\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x46b080](0x46b080.c) | \`FUN\_0046b080\` | 功能未能确认；可见调用方 dirs\_builtin。 | 未确认 | — |
| [0x46b0f4](0x46b0f4.c) | \`dirs\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x46b470](0x46b470.c) | \`FUN\_0046b470\` | 功能未能确认；可见对 dirs\_builtin 的调用。 | 未确认 | — |
| [0x46b4ac](0x46b4ac.c) | \`pushd\_builtin\` | 功能未能确认；可见对 builtin\_error、get\_working\_directory 的调用。 | 未确认 | — |
| [0x46b800](0x46b800.c) | \`popd\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x46ba0c](0x46ba0c.c) | \`get\_dirstack\_from\_string\` | 读取 dirstack\_from\_string。 | 已注释 | 移除不可达块 |
| [0x46bab4](0x46bab4.c) | \`set\_dirstack\_element\` | 设置 dirstack\_element。 | 已注释 | — |
| [0x46bb34](0x46bb34.c) | \`get\_directory\_stack\` | 读取 directory\_stack。 | 已注释 | — |
| [0x46bc14](0x46bc14.c) | \`FUN\_0046bc14\` | 功能未能确认；可见对 falarm、set\_signal\_handler 的调用。 | 未确认 | — |
| [0x46bc3c](0x46bc3c.c) | \`FUN\_0046bc3c\` | 功能未能确认；可见对 rl\_get\_keymap 的调用。 | 未确认 | — |
| [0x46bc84](0x46bc84.c) | \`FUN\_0046bc84\` | 功能未能确认；检查函数指针 DAT\_004b29a0 是否为空。 | 未确认 | — |
| [0x46bcf0](0x46bcf0.c) | \`FUN\_0046bcf0\` | 功能未能确认；可见对 ttsetattr 的调用。 | 未确认 | — |
| [0x46bd14](0x46bd14.c) | \`FUN\_0046bd14\` | 功能未能确认；可见对 valid\_array\_reference、bind\_variable 的调用。 | 未确认 | — |
| [0x46bd90](0x46bd90.c) | \`read\_builtin\` | 读取 builtin。 | 已注释 | 子程序不返回 |
| [0x46d0dc](0x46d0dc.c) | \`read\_tty\_cleanup\` | 读取 tty\_cleanup。 | 已注释 | — |
| [0x46d0f8](0x46d0f8.c) | \`read\_tty\_modified\` | 读取 tty\_modified。 | 已注释 | — |
| [0x46d104](0x46d104.c) | \`return\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | 子程序不返回 |
| [0x46d194](0x46d194.c) | \`FUN\_0046d194\` | 功能未能确认；可见对 bind\_variable、unbind\_variable\_noref 的调用。 | 未确认 | — |
| [0x46d1f0](0x46d1f0.c) | \`FUN\_0046d1f0\` | 功能未能确认；可见对 unbind\_variable\_noref、bind\_variable 的调用。 | 未确认 | — |
| [0x46d25c](0x46d25c.c) | \`FUN\_0046d25c\` | 功能未能确认；可见对 bash\_history\_enable、load\_history 的调用。 | 未确认 | — |
| [0x46d2b4](0x46d2b4.c) | \`FUN\_0046d2b4\` | 功能未能确认；可见对 rl\_variable\_bind、with\_input\_from\_stdin 的调用。 | 未确认 | — |
| [0x46d39c](0x46d39c.c) | \`FUN\_0046d39c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x46d3e8](0x46d3e8.c) | \`minus\_o\_option\_value\` | 功能未能确认；可见对 strcmp、find\_flag 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x46d4a0](0x46d4a0.c) | \`list\_minus\_o\_opts\` | 功能未能确认；可见对 find\_flag 的调用。 | 未确认 | — |
| [0x46d560](0x46d560.c) | \`get\_minus\_o\_opts\` | 功能未能确认；可见对 strvec\_create 的调用。 | 未确认 | — |
| [0x46d5a4](0x46d5a4.c) | \`get\_current\_options\` | 读取 current\_options。 | 已注释 | — |
| [0x46d630](0x46d630.c) | \`set\_current\_options\` | 设置 current\_options。 | 已注释 | — |
| [0x46d6c0](0x46d6c0.c) | \`set\_minus\_o\_option\` | 设置 minus\_o\_option。 | 已注释 | — |
| [0x46d7d0](0x46d7d0.c) | \`set\_shellopts\` | 设置 shellopts。 | 已注释 | — |
| [0x46d964](0x46d964.c) | \`parse\_shellopts\` | 解析 shellopts。 | 已注释 | — |
| [0x46d9bc](0x46d9bc.c) | \`initialize\_shell\_options\` | 初始化 shell\_options。 | 已注释 | — |
| [0x46da28](0x46da28.c) | \`reset\_shell\_options\` | 重置 shell\_options。 | 已注释 | — |
| [0x46da60](0x46da60.c) | \`set\_builtin\` | 设置 builtin。 | 已注释 | — |
| [0x46dcfc](0x46dcfc.c) | \`unset\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46e0c4](0x46e0c4.c) | \`var\_attribute\_string\` | 功能未能确认。 | 未确认 | — |
| [0x46e1f4](0x46e1f4.c) | \`show\_var\_attributes\` | 显示 var\_attributes。 | 已注释 | — |
| [0x46e38c](0x46e38c.c) | \`show\_all\_var\_attributes\` | 显示 all\_var\_attributes。 | 已注释 | — |
| [0x46e450](0x46e450.c) | \`show\_name\_attributes\` | 显示 name\_attributes。 | 已注释 | — |
| [0x46e4b8](0x46e4b8.c) | \`show\_func\_attributes\` | 显示 func\_attributes。 | 已注释 | — |
| [0x46e520](0x46e520.c) | \`set\_var\_attribute\` | 设置 var\_attribute。 | 已注释 | — |
| [0x46e6e4](0x46e6e4.c) | \`set\_or\_show\_attributes\` | 设置 or\_show\_attributes。 | 已注释 | — |
| [0x46eb50](0x46eb50.c) | \`export\_builtin\` | 将调用转交给 set\_or\_show\_attributes。 | 已注释 | — |
| [0x46eb5c](0x46eb5c.c) | \`readonly\_builtin\` | 将调用转交给 set\_or\_show\_attributes。 | 已注释 | — |
| [0x46eb68](0x46eb68.c) | \`shift\_builtin\` | 功能未能确认；可见对 strcmp、builtin\_help 的调用。 | 未确认 | — |
| [0x46ece0](0x46ece0.c) | \`FUN\_0046ece0\` | 功能未能确认；可见对 dollar\_vars\_changed、dispose\_saved\_dollar\_vars 的调用。 | 未确认 | — |
| [0x46ed28](0x46ed28.c) | \`source\_builtin\` | 功能未能确认；可见对 no\_options、builtin\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x46efac](0x46efac.c) | \`suspend\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46f098](0x46f098.c) | \`test\_builtin\` | 功能未能确认；可见对 builtin\_error、make\_builtin\_argv 的调用。 | 未确认 | — |
| [0x46f114](0x46f114.c) | \`times\_builtin\` | 功能未能确认；可见对 no\_options、getrusage 的调用。 | 未确认 | — |
| [0x46f1ac](0x46f1ac.c) | \`FUN\_0046f1ac\` | 功能未能确认；可见对 signal\_is\_hard\_ignored、sh\_single\_quote 的调用。 | 未确认 | — |
| [0x46f2ec](0x46f2ec.c) | \`trap\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x46f5fc](0x46f5fc.c) | \`describe\_command\` | 功能未能确认；可见对 find\_alias、sh\_single\_quote 的调用。 | 未确认 | — |
| [0x46fa24](0x46fa24.c) | \`type\_builtin\` | 功能未能确认；可见对 strcmp、reset\_internal\_getopt 的调用。 | 未确认 | — |
| [0x46fc78](0x46fc78.c) | \`FUN\_0046fc78\` | 功能未能确认；可见对 sprintf、print\_rlimtype 的调用。 | 未确认 | — |
| [0x46fd58](0x46fd58.c) | \`FUN\_0046fd58\` | 功能未能确认；可见对 getrlimit64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x46fde0](0x46fde0.c) | \`ulimit\_builtin\` | 功能未能确认；可见对 xmalloc、reset\_internal\_getopt 的调用。 | 未确认 | 类型传播不收敛 |
| [0x470320](0x470320.c) | \`FUN\_00470320\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x4703fc](0x4703fc.c) | \`parse\_symbolic\_mode\` | 解析 symbolic\_mode。 | 已注释 | — |
| [0x4705b8](0x4705b8.c) | \`umask\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x470744](0x470744.c) | \`wait\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x4709c4](0x4709c4.c) | \`FUN\_004709c4\` | 功能未能确认；可见对 legal\_identifier、sh\_invalidid 的调用。 | 未确认 | — |
| [0x470a30](0x470a30.c) | \`getopts\_reset\` | 功能未能确认。 | 未确认 | — |
| [0x470a44](0x470a44.c) | \`getopts\_builtin\` | 功能未能确认；可见对 builtin\_usage、reset\_internal\_getopt 的调用。 | 未确认 | — |
| [0x470de8](0x470de8.c) | \`set\_login\_shell\` | 设置 login\_shell。 | 已注释 | — |
| [0x470e08](0x470e08.c) | \`FUN\_00470e08\` | 功能未能确认；可见对 set\_shellopts 的调用。 | 未确认 | — |
| [0x470e20](0x470e20.c) | \`FUN\_00470e20\` | 功能未能确认；可见对 set\_shellopts 的调用。 | 未确认 | — |
| [0x470e50](0x470e50.c) | \`FUN\_00470e50\` | 功能未能确认；可见对 shell\_is\_restricted 的调用。 | 未确认 | — |
| [0x470ea0](0x470ea0.c) | \`FUN\_00470ea0\` | 功能未能确认；可见对 set\_directory\_hook 的调用。 | 未确认 | — |
| [0x470eb8](0x470eb8.c) | \`FUN\_00470eb8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x470f30](0x470f30.c) | \`FUN\_00470f30\` | 功能未能确认；检查 param\_3 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x470f88](0x470f88.c) | \`FUN\_00470f88\` | 功能未能确认；可见将 0 写入 DAT\_004b2a20 的操作。 | 未确认 | — |
| [0x471050](0x471050.c) | \`FUN\_00471050\` | 功能未能确认；可见对 sh\_chkwrite 的调用。 | 未确认 | — |
| [0x4710a8](0x4710a8.c) | \`reset\_shopt\_options\` | 重置 shopt\_options。 | 已注释 | — |
| [0x4711f8](0x4711f8.c) | \`set\_compatibility\_opts\` | 设置 compatibility\_opts。 | 已注释 | — |
| [0x471298](0x471298.c) | \`get\_shopt\_options\` | 读取 shopt\_options。 | 已注释 | — |
| [0x47130c](0x47130c.c) | \`shopt\_listopt\` | 功能未能确认；可见对 builtin\_error、sh\_chkwrite 的调用。 | 未确认 | — |
| [0x47139c](0x47139c.c) | \`set\_bashopts\` | 设置 bashopts。 | 已注释 | — |
| [0x4714fc](0x4714fc.c) | \`FUN\_004714fc\` | 功能未能确认；可见对 builtin\_error、find\_variable 的调用。 | 未确认 | — |
| [0x4715c0](0x4715c0.c) | \`shopt\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x4718e8](0x4718e8.c) | \`shopt\_setopt\` | 功能未能确认；可见对 make\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x471930](0x471930.c) | \`parse\_bashopts\` | 解析 bashopts。 | 已注释 | — |
| [0x4719c4](0x4719c4.c) | \`initialize\_bashopts\` | 初始化 bashopts。 | 已注释 | — |
| [0x471a30](0x471a30.c) | \`FUN\_00471a30\` | 功能未能确认；可见调用方 printf\_builtin。 | 未确认 | — |
| [0x471a5c](0x471a5c.c) | \`FUN\_00471a5c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、builtin\_error 的调用。 | 未确认 | — |
| [0x471d64](0x471d64.c) | \`FUN\_00471d64\` | 功能未能确认；可见对 strerror、builtin\_error 的调用。 | 未确认 | — |
| [0x471d98](0x471d98.c) | \`FUN\_00471d98\` | 功能未能确认；可见对 strlen、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x471e38](0x471e38.c) | \`FUN\_00471e38\` | 功能未能确认；可见对 \_\_errno\_location、strtoimax 的调用。 | 未确认 | — |
| [0x471f10](0x471f10.c) | \`FUN\_00471f10\` | 功能未能确认；可见调用方 printf\_builtin。 | 未确认 | — |
| [0x471f64](0x471f64.c) | \`FUN\_00471f64\` | 功能未能确认；可见对 vsnprintf、xrealloc 的调用。 | 未确认 | — |
| [0x472098](0x472098.c) | \`FUN\_00472098\` | 功能未能确认；可见对 strlen、xrealloc 的调用。 | 未确认 | — |
| [0x472140](0x472140.c) | \`FUN\_00472140\` | 功能未能确认；可见对 valid\_array\_reference、bind\_variable 的调用。 | 未确认 | — |
| [0x4721a4](0x4721a4.c) | \`FUN\_004721a4\` | 功能未能确认；可见对 xrealloc 的调用。 | 未确认 | — |
| [0x472224](0x472224.c) | \`FUN\_00472224\` | 功能未能确认；可见对 strchr、putchar 的调用。 | 未确认 | — |
| [0x472528](0x472528.c) | \`printf\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x473854](0x473854.c) | \`sh\_getopt\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x473a88](0x473a88.c) | \`sh\_getopt\_restore\_state\` | 功能未能确认。 | 未确认 | — |
| [0x473aac](0x473aac.c) | \`sh\_getopt\_alloc\_istate\` | 将调用转交给 xmalloc。 | 已注释 | — |
| [0x473ab4](0x473ab4.c) | \`sh\_getopt\_dispose\_istate\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x473ab8](0x473ab8.c) | \`sh\_getopt\_save\_istate\` | 功能未能确认；可见对 sh\_getopt\_alloc\_istate 的调用。 | 未确认 | — |
| [0x473b00](0x473b00.c) | \`sh\_getopt\_restore\_istate\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x473b34](0x473b34.c) | \`internal\_getopt\` | 功能未能确认；可见对 strcmp、strchr 的调用。 | 未确认 | — |
| [0x473e94](0x473e94.c) | \`reset\_internal\_getopt\` | 重置 internal\_getopt。 | 已注释 | — |
| [0x473eb8](0x473eb8.c) | \`FUN\_00473eb8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x473f24](0x473f24.c) | \`FUN\_00473f24\` | 功能未能确认；可见对 sh\_single\_quote、strcmp 的调用。 | 未确认 | — |
| [0x4743d0](0x4743d0.c) | \`FUN\_004743d0\` | 功能未能确认；可见对 progcomp\_search、builtin\_error 的调用。 | 未确认 | — |
| [0x474444](0x474444.c) | \`FUN\_00474444\` | 功能未能确认；可见对 progcomp\_remove、builtin\_error 的调用。 | 未确认 | — |
| [0x4744a8](0x4744a8.c) | \`FUN\_004744a8\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x47482c](0x47482c.c) | \`FUN\_0047482c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x474984](0x474984.c) | \`complete\_builtin\` | 功能未能确认；可见对 make\_bare\_word、make\_word\_list 的调用。 | 未确认 | 类型传播不收敛 |
| [0x474c2c](0x474c2c.c) | \`compgen\_builtin\` | 功能未能确认；可见对 builtin\_error、compspec\_create 的调用。 | 未确认 | — |
| [0x474ef0](0x474ef0.c) | \`compopt\_builtin\` | 功能未能确认；可见对 reset\_internal\_getopt、internal\_getopt 的调用。 | 未确认 | — |
| [0x475188](0x475188.c) | \`FUN\_00475188\` | 功能未能确认；检查条件 param\_1\[1\] == 0x28。 | 未确认 | — |
| [0x475220](0x475220.c) | \`FUN\_00475220\` | 功能未能确认；检查条件 \*param\_1 == 0x2e。 | 未确认 | — |
| [0x4752bc](0x4752bc.c) | \`FUN\_004752bc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x47530c](0x47530c.c) | \`FUN\_0047530c\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x4753e0](0x4753e0.c) | \`FUN\_004753e0\` | 功能未能确认；检查 param\_2 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x475424](0x475424.c) | \`FUN\_00475424\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x475638](0x475638.c) | \`FUN\_00475638\` | 功能未能确认；可见对 mbsmbchar、extglob\_pattern\_p 的调用。 | 未确认 | — |
| [0x4757f4](0x4757f4.c) | \`FUN\_004757f4\` | 功能未能确认；可见对 extglob\_pattern\_p、strlen 的调用。 | 未确认 | — |
| [0x475980](0x475980.c) | \`glob\_pattern\_p\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、xdupmbstowcs 的调用。 | 未确认 | — |
| [0x475a74](0x475a74.c) | \`glob\_vector\` | 功能未能确认；可见对 strlen、glob\_pattern\_p 的调用。 | 未确认 | — |
| [0x476130](0x476130.c) | \`glob\_filename\` | 功能未能确认；可见对 strrchr、glob\_dirscan 的调用。 | 未确认 | — |
| [0x476888](0x476888.c) | \`strmatch\` | 功能未能确认；可见对 xstrmatch 的调用。 | 未确认 | — |
| [0x4768a0](0x4768a0.c) | \`wcsmatch\` | 功能未能确认；可见对 internal\_wstrmatch 的调用。 | 未确认 | — |
| [0x4768b8](0x4768b8.c) | \`FUN\_004768b8\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x4769a4](0x4769a4.c) | \`FUN\_004769a4\` | 功能未能确认；可见对 wcsncmp 的调用。 | 未确认 | — |
| [0x476a98](0x476a98.c) | \`FUN\_00476a98\` | 功能未能确认；可见对 wcscoll 的调用。 | 未确认 | — |
| [0x476aec](0x476aec.c) | \`glob\_patscan\` | 功能未能确认；检查条件 param\_3 == 0x7c。 | 未确认 | — |
| [0x476c40](0x476c40.c) | \`FUN\_00476c40\` | 功能未能确认；可见对 glob\_patscan、strcmp 的调用。 | 未确认 | — |
| [0x476f74](0x476f74.c) | \`FUN\_00476f74\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc 的调用。 | 未确认 | 类型传播不收敛 |
| [0x477b20](0x477b20.c) | \`internal\_strmatch\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x477b88](0x477b88.c) | \`glob\_patscan\_wc\` | 功能未能确认；检查条件 param\_3 == 0x7c。 | 未确认 | — |
| [0x477ce4](0x477ce4.c) | \`FUN\_00477ce4\` | 功能未能确认；可见对 glob\_patscan\_wc、wcscmp 的调用。 | 未确认 | — |
| [0x478024](0x478024.c) | \`FUN\_00478024\` | 功能未能确认；可见对 iswupper、towlower 的调用。 | 未确认 | 类型传播不收敛 |
| [0x478af4](0x478af4.c) | \`internal\_wstrmatch\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x478b5c](0x478b5c.c) | \`xstrmatch\` | 功能未能确认；可见对 mbsmbchar、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x478c24](0x478c24.c) | \`xmbsrtowcs\` | 功能未能确认；可见对 strlen、mbsrtowcs 的调用。 | 未确认 | — |
| [0x478d5c](0x478d5c.c) | \`xdupmbstowcs\` | 功能未能确认；可见对 strchrnul、mbsnrtowcs 的调用。 | 未确认 | — |
| [0x47906c](0x47906c.c) | \`match\_pattern\_wchar\` | 功能未能确认；可见对 iswupper、towlower 的调用。 | 未确认 | — |
| [0x479168](0x479168.c) | \`wmatchlen\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x479338](0x479338.c) | \`extglob\_pattern\_p\` | 功能未能确认。 | 未确认 | — |
| [0x47937c](0x47937c.c) | \`match\_pattern\_char\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x479498](0x479498.c) | \`umatchlen\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x479668](0x479668.c) | \`glob\_dirscan\` | 功能未能确认；可见对 extglob\_pattern\_p、strlen 的调用。 | 未确认 | — |
| [0x4796fc](0x4796fc.c) | \`getenv\` | 功能未能确认；可见对 find\_tempenv\_variable、strlen 的调用。 | 未确认 | — |
| [0x479810](0x479810.c) | \`\_getenv\` | 功能未能确认；可见对 find\_tempenv\_variable、strlen 的调用。 | 未确认 | — |
| [0x479814](0x479814.c) | \`putenv\` | 功能未能确认；可见对 assignment、strlen 的调用。 | 未确认 | — |
| [0x4798a8](0x4798a8.c) | \`setenv\` | 功能未能确认；可见对 strchr、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x47993c](0x47993c.c) | \`unsetenv\` | 功能未能确认；可见对 strchr、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x47998c](0x47998c.c) | \`getmaxgroups\` | 功能未能确认；可见对 sysconf 的调用。 | 未确认 | — |
| [0x4799cc](0x4799cc.c) | \`getmaxchild\` | 功能未能确认；可见对 sysconf 的调用。 | 未确认 | — |
| [0x479a04](0x479a04.c) | \`sh\_setlinebuf\` | 调用 setvbuf 并返回其结果。 | 已注释 | — |
| [0x479a14](0x479a14.c) | \`inttostr\` | 将调用转交给 fmtumax。 | 已注释 | — |
| [0x479a28](0x479a28.c) | \`itos\` | 功能未能确认；可见对 fmtumax、strlen 的调用。 | 未确认 | — |
| [0x479a6c](0x479a6c.c) | \`mitos\` | 调用 strdup 复制字符串并分配存储空间。 | 已注释 | — |
| [0x479a94](0x479a94.c) | \`uinttostr\` | 将调用转交给 fmtumax。 | 已注释 | — |
| [0x479aa8](0x479aa8.c) | \`uitos\` | 功能未能确认；可见对 fmtumax、strlen 的调用。 | 未确认 | — |
| [0x479aec](0x479aec.c) | \`zread\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x479b6c](0x479b6c.c) | \`zreadretry\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x479bdc](0x479bdc.c) | \`zreadintr\` | 调用 read 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x479be0](0x479be0.c) | \`zreadc\` | 功能未能确认；可见对 zread 的调用。 | 未确认 | — |
| [0x479c6c](0x479c6c.c) | \`zreadcintr\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x479cf8](0x479cf8.c) | \`zreadn\` | 功能未能确认；可见对 zread 的调用。 | 未确认 | — |
| [0x479d8c](0x479d8c.c) | \`zreset\` | 功能未能确认；可见将 0 写入 DAT\_004b2b18 的操作。 | 未确认 | — |
| [0x479da0](0x479da0.c) | \`zsyncfd\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x479dfc](0x479dfc.c) | \`ttgetattr\` | 调用 tcgetattr 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x479e00](0x479e00.c) | \`ttsetattr\` | 调用 tcsetattr 并返回其结果。 | 已注释 | — |
| [0x479e0c](0x479e0c.c) | \`ttsave\` | 功能未能确认；可见对 ttgetattr 的调用。 | 未确认 | — |
| [0x479e50](0x479e50.c) | \`ttrestore\` | 功能未能确认；可见对 ttsetattr 的调用。 | 未确认 | — |
| [0x479e94](0x479e94.c) | \`ttattr\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x479ec8](0x479ec8.c) | \`tt\_setonechar\` | 功能未能确认。 | 未确认 | — |
| [0x479f10](0x479f10.c) | \`ttfd\_onechar\` | 功能未能确认；可见对 tt\_setonechar、ttsetattr 的调用。 | 未确认 | — |
| [0x479f48](0x479f48.c) | \`ttonechar\` | 功能未能确认；可见对 memcpy、ttfd\_onechar 的调用。 | 未确认 | — |
| [0x479f8c](0x479f8c.c) | \`tt\_setnoecho\` | 功能未能确认。 | 未确认 | — |
| [0x479fa4](0x479fa4.c) | \`ttfd\_noecho\` | 功能未能确认；可见对 ttsetattr 的调用。 | 未确认 | — |
| [0x479fb8](0x479fb8.c) | \`ttnoecho\` | 功能未能确认；可见对 memcpy、ttfd\_noecho 的调用。 | 未确认 | — |
| [0x479ffc](0x479ffc.c) | \`tt\_seteightbit\` | 功能未能确认。 | 未确认 | — |
| [0x47a020](0x47a020.c) | \`ttfd\_eightbit\` | 功能未能确认；可见对 tt\_seteightbit、ttsetattr 的调用。 | 未确认 | — |
| [0x47a058](0x47a058.c) | \`tteightbit\` | 功能未能确认；可见对 memcpy、ttfd\_eightbit 的调用。 | 未确认 | — |
| [0x47a09c](0x47a09c.c) | \`tt\_setnocanon\` | 功能未能确认。 | 未确认 | — |
| [0x47a0b0](0x47a0b0.c) | \`ttfd\_nocanon\` | 功能未能确认；可见对 ttsetattr 的调用。 | 未确认 | — |
| [0x47a0c0](0x47a0c0.c) | \`ttnocanon\` | 功能未能确认；可见对 memcpy、ttfd\_nocanon 的调用。 | 未确认 | — |
| [0x47a104](0x47a104.c) | \`tt\_setcbreak\` | 功能未能确认；可见对 tt\_setonechar 的调用。 | 未确认 | — |
| [0x47a13c](0x47a13c.c) | \`ttfd\_cbreak\` | 功能未能确认；可见对 tt\_setcbreak、ttsetattr 的调用。 | 未确认 | — |
| [0x47a174](0x47a174.c) | \`ttcbreak\` | 功能未能确认；可见对 memcpy、ttfd\_cbreak 的调用。 | 未确认 | — |
| [0x47a1b8](0x47a1b8.c) | \`sh\_regmatch\` | 功能未能确认；可见对 regcomp、regexec 的调用。 | 未确认 | — |
| [0x47a354](0x47a354.c) | \`sh\_stat\` | 功能未能确认；可见对 \_\_errno\_location、strncmp 的调用。 | 未确认 | — |
| [0x47a410](0x47a410.c) | \`sh\_eaccess\` | 功能未能确认；可见对 strncmp、sh\_stat 的调用。 | 未确认 | — |
| [0x47a54c](0x47a54c.c) | \`isnetconn\` | 功能未能确认；可见对 getpeername、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x47a5ac](0x47a5ac.c) | \`netopen\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47a74c](0x47a74c.c) | \`difftimeval\` | 功能未能确认。 | 未确认 | — |
| [0x47a790](0x47a790.c) | \`addtimeval\` | 功能未能确认。 | 未确认 | — |
| [0x47a7d0](0x47a7d0.c) | \`timeval\_to\_cpu\` | 功能未能确认；可见对 addtimeval 的调用。 | 未确认 | — |
| [0x47a8bc](0x47a8bc.c) | \`timeval\_to\_secs\` | 功能未能确认。 | 未确认 | — |
| [0x47a90c](0x47a90c.c) | \`print\_timeval\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x47a954](0x47a954.c) | \`sh\_makepath\` | 功能未能确认；可见对 xmalloc、get\_working\_directory 的调用。 | 未确认 | — |
| [0x47ab14](0x47ab14.c) | \`FUN\_0047ab14\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x47ab60](0x47ab60.c) | \`sh\_canonpath\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47adc4](0x47adc4.c) | \`sh\_physpath\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47b100](0x47b100.c) | \`sh\_realpath\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47b1ec](0x47b1ec.c) | \`FUN\_0047b1ec\` | 功能未能确认；可见对 get\_string\_value、file\_iswdir 的调用。 | 未确认 | — |
| [0x47b2d0](0x47b2d0.c) | \`sh\_mktmpname\` | 功能未能确认；可见对 xmalloc、sprintf 的调用。 | 未确认 | — |
| [0x47b34c](0x47b34c.c) | \`sh\_mktmpfd\` | 功能未能确认；可见对 xmalloc、sprintf 的调用。 | 未确认 | — |
| [0x47b3e0](0x47b3e0.c) | \`sh\_mktmpfp\` | 功能未能确认；可见对 sh\_mktmpfd、fdopen 的调用。 | 未确认 | — |
| [0x47b440](0x47b440.c) | \`strlist\_create\` | 功能未能确认；可见对 xmalloc、strvec\_create 的调用。 | 未确认 | — |
| [0x47b4a8](0x47b4a8.c) | \`strlist\_resize\` | 功能未能确认；可见对 strlist\_create、strvec\_resize 的调用。 | 未确认 | — |
| [0x47b518](0x47b518.c) | \`strlist\_flush\` | 功能未能确认；可见对 strvec\_flush 的调用。 | 未确认 | — |
| [0x47b550](0x47b550.c) | \`strlist\_dispose\` | 功能未能确认；可见对 strvec\_dispose 的调用。 | 未确认 | — |
| [0x47b584](0x47b584.c) | \`strlist\_remove\` | 功能未能确认；可见对 strvec\_remove 的调用。 | 未确认 | — |
| [0x47b5dc](0x47b5dc.c) | \`strlist\_copy\` | 功能未能确认；可见对 strlist\_create、strlen 的调用。 | 未确认 | — |
| [0x47b688](0x47b688.c) | \`strlist\_merge\` | 功能未能确认；可见对 strlist\_create、strlen 的调用。 | 未确认 | — |
| [0x47b7a4](0x47b7a4.c) | \`strlist\_append\` | 功能未能确认；可见对 strlist\_copy、strlist\_resize 的调用。 | 未确认 | — |
| [0x47b888](0x47b888.c) | \`strlist\_prefix\_suffix\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47ba34](0x47ba34.c) | \`strlist\_print\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x47baa4](0x47baa4.c) | \`strlist\_walk\` | 功能未能确认。 | 未确认 | — |
| [0x47baf8](0x47baf8.c) | \`strlist\_sort\` | 功能未能确认；可见对 strvec\_sort 的调用。 | 未确认 | — |
| [0x47bb14](0x47bb14.c) | \`strlist\_from\_word\_list\` | 功能未能确认；可见对 list\_length、xmalloc 的调用。 | 未确认 | — |
| [0x47bba8](0x47bba8.c) | \`strlist\_to\_word\_list\` | 功能未能确认；可见对 strvec\_to\_word\_list 的调用。 | 未确认 | — |
| [0x47bbc0](0x47bbc0.c) | \`strvec\_strcmp\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x47bbe4](0x47bbe4.c) | \`strvec\_create\` | 将调用转交给 xmalloc。 | 已注释 | — |
| [0x47bbec](0x47bbec.c) | \`strvec\_mcreate\` | 分配堆内存（malloc）。 | 已注释 | — |
| [0x47bbf4](0x47bbf4.c) | \`strvec\_resize\` | 将调用转交给 xrealloc。 | 已注释 | — |
| [0x47bbfc](0x47bbfc.c) | \`strvec\_mresize\` | 调整已分配内存的大小（realloc）。 | 已注释 | — |
| [0x47bc04](0x47bc04.c) | \`strvec\_len\` | 功能未能确认。 | 未确认 | — |
| [0x47bc24](0x47bc24.c) | \`strvec\_flush\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x47bc58](0x47bc58.c) | \`strvec\_dispose\` | 功能未能确认；可见对 strvec\_flush 的调用。 | 未确认 | — |
| [0x47bc84](0x47bc84.c) | \`strvec\_remove\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x47bd24](0x47bd24.c) | \`strvec\_copy\` | 功能未能确认；可见对 strvec\_len、xmalloc 的调用。 | 未确认 | — |
| [0x47bd94](0x47bd94.c) | \`strvec\_sort\` | 功能未能确认；可见对 strvec\_len、qsort 的调用。 | 未确认 | — |
| [0x47bdc0](0x47bdc0.c) | \`strvec\_from\_word\_list\` | 功能未能确认；可见对 list\_length、xmalloc 的调用。 | 未确认 | — |
| [0x47be74](0x47be74.c) | \`strvec\_to\_word\_list\` | 功能未能确认；可见对 make\_bare\_word、make\_word\_list 的调用。 | 未确认 | — |
| [0x47bf5c](0x47bf5c.c) | \`spname\` | 功能未能确认；可见对 strcmp、opendir 的调用。 | 未确认 | — |
| [0x47c1dc](0x47c1dc.c) | \`dirspell\` | 功能未能确认；可见对 strlen、spname 的调用。 | 未确认 | — |
| [0x47c240](0x47c240.c) | \`sh\_single\_quote\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47c2d8](0x47c2d8.c) | \`sh\_double\_quote\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47c360](0x47c360.c) | \`sh\_mkdoublequoted\` | 功能未能确认；可见对 xmalloc 的调用。 | 未确认 | — |
| [0x47c3dc](0x47c3dc.c) | \`sh\_un\_double\_quote\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47c460](0x47c460.c) | \`sh\_backslash\_quote\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47c640](0x47c640.c) | \`sh\_backslash\_quote\_for\_double\_quotes\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47c6c8](0x47c6c8.c) | \`sh\_quote\_reusable\` | 功能未能确认；可见对 ansic\_shouldquote、ansic\_quote 的调用。 | 未确认 | — |
| [0x47c75c](0x47c75c.c) | \`sh\_contains\_shell\_metas\` | 功能未能确认。 | 未确认 | — |
| [0x47c824](0x47c824.c) | \`sh\_contains\_quotes\` | 功能未能确认。 | 未确认 | — |
| [0x47c868](0x47c868.c) | \`ansicstr\` | 功能未能确认；可见对 xmalloc、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x47ccec](0x47ccec.c) | \`ansic\_quote\` | 功能未能确认；可见对 strlen、xmalloc 的调用。 | 未确认 | — |
| [0x47cf80](0x47cf80.c) | \`ansic\_wshouldquote\` | 功能未能确认；可见对 mbstowcs、xmalloc 的调用。 | 未确认 | — |
| [0x47d010](0x47d010.c) | \`ansic\_shouldquote\` | 功能未能确认；可见对 ansic\_wshouldquote、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x47d098](0x47d098.c) | \`ansiexpand\` | 功能未能确认；可见对 xmalloc、ansicstr 的调用。 | 未确认 | — |
| [0x47d150](0x47d150.c) | \`mailstat\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x47d49c](0x47d49c.c) | \`fmtulong\` | 功能未能确认；可见对 strncpy、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x47d71c](0x47d71c.c) | \`fmtumax\` | 功能未能确认；可见对 strncpy、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x47d99c](0x47d99c.c) | \`zcatfd\` | 功能未能确认；可见对 zread、zwrite 的调用。 | 未确认 | — |
| [0x47d9fc](0x47d9fc.c) | \`zmapfd\` | 功能未能确认；可见对 xmalloc、zread 的调用。 | 未确认 | — |
| [0x47db1c](0x47db1c.c) | \`get\_new\_window\_size\` | 功能未能确认；可见对 fileno、ioctl 的调用。 | 未确认 | — |
| [0x47dba4](0x47dba4.c) | \`fpurge\` | 功能未能确认；可见对 \_\_fpurge 的调用。 | 未确认 | — |
| [0x47dbbc](0x47dbbc.c) | \`zgetline\` | 功能未能确认；可见对 zreadc、zread 的调用。 | 未确认 | — |
| [0x47dd00](0x47dd00.c) | \`uconvert\` | 功能未能确认。 | 未确认 | — |
| [0x47de6c](0x47de6c.c) | \`falarm\` | 功能未能确认；可见对 setitimer 的调用。 | 未确认 | — |
| [0x47dec0](0x47dec0.c) | \`fsleep\` | 功能未能确认；可见对 select 的调用。 | 未确认 | — |
| [0x47def4](0x47def4.c) | \`sh\_modcase\` | 功能未能确认；可见对 xmalloc、strlen 的调用。 | 未确认 | — |
| [0x47e4b0](0x47e4b0.c) | \`input\_avail\` | 功能未能确认；可见对 select 的调用。 | 未确认 | — |
| [0x47e544](0x47e544.c) | \`fnx\_tofs\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47e548](0x47e548.c) | \`fnx\_fromfs\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47e54c](0x47e54c.c) | \`u32reset\` | 功能未能确认；可见对 iconv\_close 的调用。 | 未确认 | — |
| [0x47e59c](0x47e59c.c) | \`u32tochar\` | 功能未能确认；检查条件 param\_1 &lt; 0x100。 | 未确认 | — |
| [0x47e5f8](0x47e5f8.c) | \`u32tocesc\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x47e638](0x47e638.c) | \`u32toutf8\` | 功能未能确认。 | 未确认 | — |
| [0x47e7a0](0x47e7a0.c) | \`u32toutf16\` | 功能未能确认；检查条件 param\_1 &lt; 0xd800。 | 未确认 | — |
| [0x47e800](0x47e800.c) | \`u32cconv\` | 功能未能确认；可见对 wctomb、get\_locale\_var 的调用。 | 未确认 | — |
| [0x47e9f0](0x47e9f0.c) | \`mbstrlen\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mbrlen 的调用。 | 未确认 | — |
| [0x47eaa4](0x47eaa4.c) | \`mbsmbchar\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mbrlen 的调用。 | 未确认 | — |
| [0x47eb38](0x47eb38.c) | \`sh\_mbsnlen\` | 功能未能确认；可见对 mbrlen 的调用。 | 未确认 | — |
| [0x47ec14](0x47ec14.c) | \`wcsnwidth\` | 功能未能确认；可见对 wcwidth 的调用。 | 未确认 | — |
| [0x47ecb0](0x47ecb0.c) | \`mbschr\` | 功能未能确认；可见对 strchr、strlen 的调用。 | 未确认 | — |
| [0x47ed90](0x47ed90.c) | \`zwrite\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x47ee30](0x47ee30.c) | \`FUN\_0047ee30\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x47eef8](0x47eef8.c) | \`\_\_libc\_csu\_init\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x47ef78](0x47ef78.c) | \`\_\_libc\_csu\_fini\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x47ef80](0x47ef80.c) | \`FUN\_0047ef80\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x47ef90](0x47ef90.c) | \`FUN\_0047ef90\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x47efa0](0x47efa0.c) | \`FUN\_0047efa0\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x47efb0](0x47efb0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4b9000](0x4b9000.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9008](0x4b9008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9010](0x4b9010.c) | \`&lt;EXTERNAL&gt;::endservent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9018](0x4b9018.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9020](0x4b9020.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9028](0x4b9028.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9030](0x4b9030.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9038](0x4b9038.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9040](0x4b9040.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9048](0x4b9048.c) | \`&lt;EXTERNAL&gt;::rl\_insert\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9050](0x4b9050.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9058](0x4b9058.c) | \`&lt;EXTERNAL&gt;::stifle\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9060](0x4b9060.c) | \`&lt;EXTERNAL&gt;::getpeername\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9068](0x4b9068.c) | \`&lt;EXTERNAL&gt;::rl\_tilde\_expand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9070](0x4b9070.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9078](0x4b9078.c) | \`&lt;EXTERNAL&gt;::mbstowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9080](0x4b9080.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9088](0x4b9088.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_end\_word\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9090](0x4b9090.c) | \`&lt;EXTERNAL&gt;::dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9098](0x4b9098.c) | \`&lt;EXTERNAL&gt;::tcsetpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90a0](0x4b90a0.c) | \`&lt;EXTERNAL&gt;::rl\_get\_termcap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b90a8](0x4b90a8.c) | \`&lt;EXTERNAL&gt;::rl\_forced\_update\_display\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b90b0](0x4b90b0.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90b8](0x4b90b8.c) | \`&lt;EXTERNAL&gt;::mbtowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90c8](0x4b90c8.c) | \`&lt;EXTERNAL&gt;::getegid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90d0](0x4b90d0.c) | \`&lt;EXTERNAL&gt;::wctype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90d8](0x4b90d8.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90e0](0x4b90e0.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90e8](0x4b90e8.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90f0](0x4b90f0.c) | \`&lt;EXTERNAL&gt;::iconv\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b90f8](0x4b90f8.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_keyseq\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9100](0x4b9100.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9108](0x4b9108.c) | \`&lt;EXTERNAL&gt;::where\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9110](0x4b9110.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9118](0x4b9118.c) | \`&lt;EXTERNAL&gt;::getrlimit64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9120](0x4b9120.c) | \`&lt;EXTERNAL&gt;::ttyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9128](0x4b9128.c) | \`&lt;EXTERNAL&gt;::rl\_forward\_word\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9130](0x4b9130.c) | \`&lt;EXTERNAL&gt;::history\_truncate\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9138](0x4b9138.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9140](0x4b9140.c) | \`&lt;EXTERNAL&gt;::rl\_complete\_internal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9148](0x4b9148.c) | \`&lt;EXTERNAL&gt;::rl\_variable\_bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9150](0x4b9150.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9158](0x4b9158.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9160](0x4b9160.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9168](0x4b9168.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9170](0x4b9170.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9178](0x4b9178.c) | \`&lt;EXTERNAL&gt;::rl\_completion\_matches\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9180](0x4b9180.c) | \`&lt;EXTERNAL&gt;::add\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9188](0x4b9188.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9190](0x4b9190.c) | \`&lt;EXTERNAL&gt;::rl\_read\_init\_file\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9198](0x4b9198.c) | \`&lt;EXTERNAL&gt;::rl\_funmap\_names\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b91a0](0x4b91a0.c) | \`&lt;EXTERNAL&gt;::rl\_parse\_and\_bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b91a8](0x4b91a8.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91b0](0x4b91b0.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b91b8](0x4b91b8.c) | \`&lt;EXTERNAL&gt;::mktemp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91c0](0x4b91c0.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91c8](0x4b91c8.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91d0](0x4b91d0.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91d8](0x4b91d8.c) | \`&lt;EXTERNAL&gt;::pathconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91e0](0x4b91e0.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91e8](0x4b91e8.c) | \`&lt;EXTERNAL&gt;::history\_is\_stifled\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b91f0](0x4b91f0.c) | \`&lt;EXTERNAL&gt;::imaxdiv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b91f8](0x4b91f8.c) | \`&lt;EXTERNAL&gt;::endgrent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9200](0x4b9200.c) | \`&lt;EXTERNAL&gt;::rl\_set\_keymap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9208](0x4b9208.c) | \`&lt;EXTERNAL&gt;::eaccess\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9210](0x4b9210.c) | \`&lt;EXTERNAL&gt;::rl\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9218](0x4b9218.c) | \`&lt;EXTERNAL&gt;::clear\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9220](0x4b9220.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9228](0x4b9228.c) | \`&lt;EXTERNAL&gt;::rl\_yank\_last\_arg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9230](0x4b9230.c) | \`&lt;EXTERNAL&gt;::write\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9238](0x4b9238.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9240](0x4b9240.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9248](0x4b9248.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9250](0x4b9250.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9258](0x4b9258.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9260](0x4b9260.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9268](0x4b9268.c) | \`&lt;EXTERNAL&gt;::rl\_generic\_bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9270](0x4b9270.c) | \`&lt;EXTERNAL&gt;::rl\_unbind\_key\_in\_map\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9278](0x4b9278.c) | \`&lt;EXTERNAL&gt;::rl\_add\_undo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9280](0x4b9280.c) | \`&lt;EXTERNAL&gt;::read\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9288](0x4b9288.c) | \`&lt;EXTERNAL&gt;::wcschr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9290](0x4b9290.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9298](0x4b9298.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_start\_inserting\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b92a0](0x4b92a0.c) | \`&lt;EXTERNAL&gt;::rl\_function\_of\_keyseq\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b92a8](0x4b92a8.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92b0](0x4b92b0.c) | \`&lt;EXTERNAL&gt;::rl\_filename\_completion\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b92b8](0x4b92b8.c) | \`&lt;EXTERNAL&gt;::wctob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92c0](0x4b92c0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92c8](0x4b92c8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92d0](0x4b92d0.c) | \`&lt;EXTERNAL&gt;::iswctype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92d8](0x4b92d8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92e0](0x4b92e0.c) | \`&lt;EXTERNAL&gt;::toupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92e8](0x4b92e8.c) | \`&lt;EXTERNAL&gt;::wcwidth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b92f0](0x4b92f0.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b92f8](0x4b92f8.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9300](0x4b9300.c) | \`&lt;EXTERNAL&gt;::mkstemp64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9308](0x4b9308.c) | \`&lt;EXTERNAL&gt;::read\_history\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9310](0x4b9310.c) | \`&lt;EXTERNAL&gt;::rl\_reset\_terminal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9318](0x4b9318.c) | \`&lt;EXTERNAL&gt;::rl\_variable\_dumper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9320](0x4b9320.c) | \`&lt;EXTERNAL&gt;::tzset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9328](0x4b9328.c) | \`&lt;EXTERNAL&gt;::wcswidth\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9330](0x4b9330.c) | \`&lt;EXTERNAL&gt;::rl\_newline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9338](0x4b9338.c) | \`&lt;EXTERNAL&gt;::getppid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9340](0x4b9340.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9348](0x4b9348.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9350](0x4b9350.c) | \`&lt;EXTERNAL&gt;::wcsncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9358](0x4b9358.c) | \`&lt;EXTERNAL&gt;::free\_history\_entry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9360](0x4b9360.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9368](0x4b9368.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9370](0x4b9370.c) | \`&lt;EXTERNAL&gt;::rl\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9378](0x4b9378.c) | \`&lt;EXTERNAL&gt;::\_\_fpurge\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9380](0x4b9380.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9388](0x4b9388.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9390](0x4b9390.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9398](0x4b9398.c) | \`&lt;EXTERNAL&gt;::readline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b93a0](0x4b93a0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b93a8](0x4b93a8.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b93b0](0x4b93b0.c) | \`&lt;EXTERNAL&gt;::getgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b93b8](0x4b93b8.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b93c0](0x4b93c0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b93c8](0x4b93c8.c) | \`&lt;EXTERNAL&gt;::rl\_kill\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b93d0](0x4b93d0.c) | \`&lt;EXTERNAL&gt;::history\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b93d8](0x4b93d8.c) | \`&lt;EXTERNAL&gt;::rl\_macro\_dumper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b93e0](0x4b93e0.c) | \`&lt;EXTERNAL&gt;::previous\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b93e8](0x4b93e8.c) | \`&lt;EXTERNAL&gt;::rl\_list\_funmap\_names\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b93f0](0x4b93f0.c) | \`&lt;EXTERNAL&gt;::rl\_completion\_mode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b93f8](0x4b93f8.c) | \`&lt;EXTERNAL&gt;::getgrent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9400](0x4b9400.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9408](0x4b9408.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9410](0x4b9410.c) | \`&lt;EXTERNAL&gt;::rl\_add\_defun\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9418](0x4b9418.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9420](0x4b9420.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9428](0x4b9428.c) | \`&lt;EXTERNAL&gt;::rl\_read\_key\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9430](0x4b9430.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9438](0x4b9438.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9440](0x4b9440.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9448](0x4b9448.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9450](0x4b9450.c) | \`&lt;EXTERNAL&gt;::rl\_tab\_insert\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9458](0x4b9458.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9460](0x4b9460.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9468](0x4b9468.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9470](0x4b9470.c) | \`&lt;EXTERNAL&gt;::rl\_menu\_complete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9478](0x4b9478.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9480](0x4b9480.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9488](0x4b9488.c) | \`&lt;EXTERNAL&gt;::rl\_named\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9490](0x4b9490.c) | \`&lt;EXTERNAL&gt;::history\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9498](0x4b9498.c) | \`&lt;EXTERNAL&gt;::setgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94a0](0x4b94a0.c) | \`&lt;EXTERNAL&gt;::mbsinit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94a8](0x4b94a8.c) | \`&lt;EXTERNAL&gt;::wcsrtombs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94b0](0x4b94b0.c) | \`&lt;EXTERNAL&gt;::rl\_get\_previous\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b94b8](0x4b94b8.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94c0](0x4b94c0.c) | \`&lt;EXTERNAL&gt;::getrusage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94c8](0x4b94c8.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94d0](0x4b94d0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94d8](0x4b94d8.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94e0](0x4b94e0.c) | \`&lt;EXTERNAL&gt;::iconv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94e8](0x4b94e8.c) | \`&lt;EXTERNAL&gt;::using\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b94f0](0x4b94f0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b94f8](0x4b94f8.c) | \`&lt;EXTERNAL&gt;::rl\_clear\_visible\_line\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9500](0x4b9500.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_key\_in\_map\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9508](0x4b9508.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9510](0x4b9510.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9518](0x4b9518.c) | \`&lt;EXTERNAL&gt;::wctomb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9520](0x4b9520.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9528](0x4b9528.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9530](0x4b9530.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_editing\_mode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9538](0x4b9538.c) | \`&lt;EXTERNAL&gt;::strtold\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9540](0x4b9540.c) | \`&lt;EXTERNAL&gt;::rl\_vi\_bWord\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9548](0x4b9548.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9550](0x4b9550.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9558](0x4b9558.c) | \`&lt;EXTERNAL&gt;::rl\_delete\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9560](0x4b9560.c) | \`&lt;EXTERNAL&gt;::rl\_crlf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9568](0x4b9568.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9570](0x4b9570.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9578](0x4b9578.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9580](0x4b9580.c) | \`&lt;EXTERNAL&gt;::rl\_redisplay\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9588](0x4b9588.c) | \`&lt;EXTERNAL&gt;::getpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9590](0x4b9590.c) | \`&lt;EXTERNAL&gt;::rl\_username\_completion\_function\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9598](0x4b9598.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b95a0](0x4b95a0.c) | \`&lt;EXTERNAL&gt;::rl\_on\_new\_line\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b95a8](0x4b95a8.c) | \`&lt;EXTERNAL&gt;::rl\_unbind\_function\_in\_map\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b95b0](0x4b95b0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b95b8](0x4b95b8.c) | \`&lt;EXTERNAL&gt;::siglongjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b95c0](0x4b95c0.c) | \`&lt;EXTERNAL&gt;::rl\_cleanup\_after\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b95c8](0x4b95c8.c) | \`&lt;EXTERNAL&gt;::rl\_function\_dumper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b95d0](0x4b95d0.c) | \`&lt;EXTERNAL&gt;::rl\_set\_screen\_size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b95d8](0x4b95d8.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b95e0](0x4b95e0.c) | \`&lt;EXTERNAL&gt;::mbsnrtowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b95e8](0x4b95e8.c) | \`&lt;EXTERNAL&gt;::rl\_initialize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b95f0](0x4b95f0.c) | \`&lt;EXTERNAL&gt;::killpg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b95f8](0x4b95f8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9600](0x4b9600.c) | \`&lt;EXTERNAL&gt;::rl\_ding\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9608](0x4b9608.c) | \`&lt;EXTERNAL&gt;::setitimer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9610](0x4b9610.c) | \`&lt;EXTERNAL&gt;::history\_set\_pos\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9618](0x4b9618.c) | \`&lt;EXTERNAL&gt;::execve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9620](0x4b9620.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9628](0x4b9628.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9630](0x4b9630.c) | \`&lt;EXTERNAL&gt;::wcsdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9638](0x4b9638.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9640](0x4b9640.c) | \`&lt;EXTERNAL&gt;::setgrent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9648](0x4b9648.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9650](0x4b9650.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9658](0x4b9658.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9660](0x4b9660.c) | \`&lt;EXTERNAL&gt;::rl\_make\_bare\_keymap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9668](0x4b9668.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9670](0x4b9670.c) | \`&lt;EXTERNAL&gt;::rl\_variable\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9678](0x4b9678.c) | \`&lt;EXTERNAL&gt;::getservent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9680](0x4b9680.c) | \`&lt;EXTERNAL&gt;::endpwent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9688](0x4b9688.c) | \`&lt;EXTERNAL&gt;::rl\_invoking\_keyseqs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9690](0x4b9690.c) | \`&lt;EXTERNAL&gt;::iconv\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9698](0x4b9698.c) | \`&lt;EXTERNAL&gt;::confstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96a0](0x4b96a0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96a8](0x4b96a8.c) | \`&lt;EXTERNAL&gt;::rl\_redraw\_prompt\_last\_line\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b96b0](0x4b96b0.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96b8](0x4b96b8.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96c0](0x4b96c0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96c8](0x4b96c8.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96d0](0x4b96d0.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96d8](0x4b96d8.c) | \`&lt;EXTERNAL&gt;::rl\_get\_keymap\_by\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b96e0](0x4b96e0.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96e8](0x4b96e8.c) | \`&lt;EXTERNAL&gt;::iswupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96f0](0x4b96f0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b96f8](0x4b96f8.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9700](0x4b9700.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9708](0x4b9708.c) | \`&lt;EXTERNAL&gt;::mbrlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9710](0x4b9710.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9718](0x4b9718.c) | \`&lt;EXTERNAL&gt;::iswalnum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9720](0x4b9720.c) | \`&lt;EXTERNAL&gt;::setservent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9728](0x4b9728.c) | \`&lt;EXTERNAL&gt;::strchrnul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4b9730](0x4b9730.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9738](0x4b9738.c) | \`&lt;EXTERNAL&gt;::history\_get\_time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9740](0x4b9740.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9748](0x4b9748.c) | \`&lt;EXTERNAL&gt;::wcscmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9750](0x4b9750.c) | \`&lt;EXTERNAL&gt;::regexec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9758](0x4b9758.c) | \`&lt;EXTERNAL&gt;::tilde\_expand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9760](0x4b9760.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9768](0x4b9768.c) | \`&lt;EXTERNAL&gt;::regfree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9770](0x4b9770.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9778](0x4b9778.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9780](0x4b9780.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9788](0x4b9788.c) | \`&lt;EXTERNAL&gt;::remove\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9790](0x4b9790.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9798](0x4b9798.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b97a0](0x4b97a0.c) | \`&lt;EXTERNAL&gt;::history\_tokenize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b97b0](0x4b97b0.c) | \`&lt;EXTERNAL&gt;::history\_expand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b97b8](0x4b97b8.c) | \`&lt;EXTERNAL&gt;::towupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b97c0](0x4b97c0.c) | \`&lt;EXTERNAL&gt;::rl\_get\_keymap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b97c8](0x4b97c8.c) | \`&lt;EXTERNAL&gt;::iswprint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b97d0](0x4b97d0.c) | \`&lt;EXTERNAL&gt;::wcscoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b97d8](0x4b97d8.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_key\_if\_unbound\_in\_map\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b97e0](0x4b97e0.c) | \`&lt;EXTERNAL&gt;::unstifle\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b97e8](0x4b97e8.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b97f0](0x4b97f0.c) | \`&lt;EXTERNAL&gt;::faccessat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b97f8](0x4b97f8.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9800](0x4b9800.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9808](0x4b9808.c) | \`&lt;EXTERNAL&gt;::rl\_push\_macro\_input\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9810](0x4b9810.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9818](0x4b9818.c) | \`&lt;EXTERNAL&gt;::bcopy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9820](0x4b9820.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9828](0x4b9828.c) | \`&lt;EXTERNAL&gt;::rl\_bind\_keyseq\_in\_map\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9830](0x4b9830.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9838](0x4b9838.c) | \`&lt;EXTERNAL&gt;::alarm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9840](0x4b9840.c) | \`&lt;EXTERNAL&gt;::mblen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9848](0x4b9848.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9850](0x4b9850.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9858](0x4b9858.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9860](0x4b9860.c) | \`&lt;EXTERNAL&gt;::replace\_history\_entry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9868](0x4b9868.c) | \`&lt;EXTERNAL&gt;::towlower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9870](0x4b9870.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9878](0x4b9878.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9880](0x4b9880.c) | \`&lt;EXTERNAL&gt;::append\_history\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b9888](0x4b9888.c) | \`&lt;EXTERNAL&gt;::strcasestr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9890](0x4b9890.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b9898](0x4b9898.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b98a0](0x4b98a0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b98a8](0x4b98a8.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b98b0](0x4b98b0.c) | \`&lt;EXTERNAL&gt;::iswlower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
