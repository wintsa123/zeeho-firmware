<!-- index_readmes.py -->

# libgcrypt.so.20.2.4 · AArch64 · 723bad60cdfa 函数索引

[上级组件](../README.md)

正文 1187 · 未确认 1188 · 截断正文 81 · 无正文 5 · 外部符号 160 · 控制流预警 330

地址分段：[0x10ba78–0x15bbfc](#range-0) · [0x15bc44–0x1ab288](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10ba78](0x10ba78.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x10ba90](0x10ba90.c) | \`FUN\_0010ba90\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x10bab0](0x10bab0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x10bac0](0x10bac0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x10bad0](0x10bad0.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x10bae0](0x10bae0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x10baf0](0x10baf0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x10bb00](0x10bb00.c) | \`&lt;EXTERNAL&gt;::clock\` | 将调用转发给外部函数 clock。 | 外部符号 | 调用约定未知 |
| [0x10bb10](0x10bb10.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x10bb20](0x10bb20.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_lock\` | 将调用转发给外部函数 gpgrt\_lock\_lock。 | 外部符号 | — |
| [0x10bb30](0x10bb30.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x10bb40](0x10bb40.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x10bb50](0x10bb50.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x10bb60](0x10bb60.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x10bb70](0x10bb70.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x10bb80](0x10bb80.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 将调用转发给外部函数 stpcpy。 | 外部符号 | 调用约定未知 |
| [0x10bb90](0x10bb90.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 将调用转发给外部函数 ftruncate64。 | 外部符号 | 调用约定未知 |
| [0x10bba0](0x10bba0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x10bbb0](0x10bbb0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x10bbc0](0x10bbc0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x10bbd0](0x10bbd0.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_unlock\` | 将调用转发给外部函数 gpgrt\_lock\_unlock。 | 外部符号 | — |
| [0x10bbe0](0x10bbe0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x10bbf0](0x10bbf0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x10bc00](0x10bc00.c) | \`&lt;EXTERNAL&gt;::gpgrt\_ferror\` | 将调用转发给外部函数 gpgrt\_ferror。 | 外部符号 | — |
| [0x10bc10](0x10bc10.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x10bc20](0x10bc20.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fclose\_snatch\` | 将调用转发给外部函数 gpgrt\_fclose\_snatch。 | 外部符号 | — |
| [0x10bc30](0x10bc30.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x10bc40](0x10bc40.c) | \`&lt;EXTERNAL&gt;::gpg\_err\_code\_from\_errno\` | 将调用转发给外部函数 gpg\_err\_code\_from\_errno。 | 外部符号 | — |
| [0x10bc50](0x10bc50.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x10bc60](0x10bc60.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x10bc70](0x10bc70.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fclose\` | 将调用转发给外部函数 gpgrt\_fclose。 | 外部符号 | — |
| [0x10bc80](0x10bc80.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x10bc90](0x10bc90.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x10bca0](0x10bca0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x10bcb0](0x10bcb0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x10bcc0](0x10bcc0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x10bcd0](0x10bcd0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x10bce0](0x10bce0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x10bcf0](0x10bcf0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10bd00](0x10bd00.c) | \`&lt;EXTERNAL&gt;::gpg\_strsource\` | 将调用转发给外部函数 gpg\_strsource。 | 外部符号 | — |
| [0x10bd10](0x10bd10.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x10bd20](0x10bd20.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x10bd30](0x10bd30.c) | \`&lt;EXTERNAL&gt;::gpgrt\_get\_syscall\_clamp\` | 将调用转发给外部函数 gpgrt\_get\_syscall\_clamp。 | 外部符号 | — |
| [0x10bd40](0x10bd40.c) | \`&lt;EXTERNAL&gt;::gpg\_err\_code\_from\_syserror\` | 将调用转发给外部函数 gpg\_err\_code\_from\_syserror。 | 外部符号 | — |
| [0x10bd50](0x10bd50.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x10bd60](0x10bd60.c) | \`&lt;EXTERNAL&gt;::getrusage\` | 将调用转发给外部函数 getrusage。 | 外部符号 | 调用约定未知 |
| [0x10bd70](0x10bd70.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fopenmem\` | 将调用转发给外部函数 gpgrt\_fopenmem。 | 外部符号 | — |
| [0x10bd80](0x10bd80.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x10bd90](0x10bd90.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x10bda0](0x10bda0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x10bdb0](0x10bdb0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x10bdc0](0x10bdc0.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_destroy\` | 将调用转发给外部函数 gpgrt\_lock\_destroy。 | 外部符号 | — |
| [0x10bdd0](0x10bdd0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x10bde0](0x10bde0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x10bdf0](0x10bdf0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x10be00](0x10be00.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x10be10](0x10be10.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x10be20](0x10be20.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x10be30](0x10be30.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x10be40](0x10be40.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x10be50](0x10be50.c) | \`&lt;EXTERNAL&gt;::mlock\` | 将调用转发给外部函数 mlock。 | 外部符号 | 调用约定未知 |
| [0x10be60](0x10be60.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x10be70](0x10be70.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x10be80](0x10be80.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x10be90](0x10be90.c) | \`&lt;EXTERNAL&gt;::gpg\_err\_set\_errno\` | 将调用转发给外部函数 gpg\_err\_set\_errno。 | 外部符号 | — |
| [0x10bea0](0x10bea0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x10beb0](0x10beb0.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_init\` | 将调用转发给外部函数 gpgrt\_lock\_init。 | 外部符号 | — |
| [0x10bec0](0x10bec0.c) | \`&lt;EXTERNAL&gt;::gpg\_strerror\` | 将调用转发给外部函数 gpg\_strerror。 | 外部符号 | — |
| [0x10bed0](0x10bed0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x10bee0](0x10bee0.c) | \`&lt;EXTERNAL&gt;::gpgrt\_rewind\` | 将调用转发给外部函数 gpgrt\_rewind。 | 外部符号 | — |
| [0x10bef0](0x10bef0.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fprintf\` | 将调用转发给外部函数 gpgrt\_fprintf。 | 外部符号 | — |
| [0x10bf00](0x10bf00.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x10bf10](0x10bf10.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x10bf20](0x10bf20.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10bf30](0x10bf30.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x10bf40](0x10bf40.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x10bf50](0x10bf50.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x10bf60](0x10bf60.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x10bf70](0x10bf70.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x10bf80](0x10bf80.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x10bf90](0x10bf90.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x10bfa0](0x10bfa0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x10bfb8](0x10bfb8.c) | \`FUN\_0010bfb8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10bfe8](0x10bfe8.c) | \`FUN\_0010bfe8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10c020](0x10c020.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0010bfb8。 | 未确认 | — |
| [0x10c068](0x10c068.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10c06c](0x10c06c.c) | \`FUN\_0010c06c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10c080](0x10c080.c) | \`gcry\_strerror\` | 将调用转交给 gpg\_strerror，不传入参数。 | 已注释 | — |
| [0x10c084](0x10c084.c) | \`gcry\_strsource\` | 将调用转交给 gpg\_strsource，不传入参数。 | 已注释 | — |
| [0x10c088](0x10c088.c) | \`gcry\_err\_code\_from\_errno\` | 将调用转交给 gpg\_err\_code\_from\_errno，不传入参数。 | 已注释 | — |
| [0x10c08c](0x10c08c.c) | \`gcry\_err\_code\_to\_errno\` | 将调用转交给 gpg\_err\_code\_from\_errno，不传入参数。 | 已注释 | — |
| [0x10c090](0x10c090.c) | \`gcry\_err\_make\_from\_errno\` | 功能未能确认；可见对 gpg\_err\_code\_from\_errno 的调用。 | 未确认 | — |
| [0x10c0c8](0x10c0c8.c) | \`gcry\_error\_from\_errno\` | 功能未能确认；可见对 gpg\_err\_code\_from\_errno 的调用。 | 未确认 | — |
| [0x10c0dc](0x10c0dc.c) | \`gcry\_check\_version\` | 功能未能确认；函数体调用了 FUN\_0010e8a4、FUN\_0010e83c。 | 未确认 | — |
| [0x10c0e0](0x10c0e0.c) | \`gcry\_control\` | 功能未能确认；函数体调用了 FUN\_0010f140、FUN\_0010c06c。 | 未确认 | — |
| [0x10c15c](0x10c15c.c) | \`gcry\_sexp\_new\` | 功能未能确认；函数体调用了 FUN\_001124bc、FUN\_0010c06c。 | 未确认 | — |
| [0x10c170](0x10c170.c) | \`gcry\_sexp\_create\` | 功能未能确认；函数体调用了 FUN\_001123ec、FUN\_0010c06c。 | 未确认 | — |
| [0x10c184](0x10c184.c) | \`gcry\_sexp\_sscan\` | 功能未能确认；函数体调用了 FUN\_00111dfc、FUN\_0010c06c。 | 未确认 | — |
| [0x10c198](0x10c198.c) | \`gcry\_sexp\_build\` | 功能未能确认；函数体调用了 FUN\_00111d44、FUN\_0010c06c。 | 未确认 | — |
| [0x10c210](0x10c210.c) | \`gcry\_sexp\_build\_array\` | 功能未能确认；函数体调用了 FUN\_00111dac、FUN\_0010c06c。 | 未确认 | — |
| [0x10c224](0x10c224.c) | \`gcry\_sexp\_release\` | 功能未能确认；函数体调用了 FUN\_0010efdc、FUN\_0010f0e4。 | 未确认 | — |
| [0x10c228](0x10c228.c) | \`gcry\_sexp\_canon\_len\` | 功能未能确认；函数体调用了 FUN\_00112258、FUN\_0010c06c。 | 未确认 | — |
| [0x10c264](0x10c264.c) | \`gcry\_sexp\_sprint\` | 功能未能确认；可见对 strchr、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x10c268](0x10c268.c) | \`gcry\_sexp\_dump\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10c26c](0x10c26c.c) | \`gcry\_sexp\_cons\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x10c270](0x10c270.c) | \`gcry\_sexp\_alist\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x10c274](0x10c274.c) | \`gcry\_sexp\_vlist\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x10c294](0x10c294.c) | \`gcry\_sexp\_append\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x10c298](0x10c298.c) | \`gcry\_sexp\_prepend\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x10c29c](0x10c29c.c) | \`gcry\_sexp\_find\_token\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x10c2a0](0x10c2a0.c) | \`gcry\_sexp\_length\` | 功能未能确认。 | 未确认 | — |
| [0x10c2a4](0x10c2a4.c) | \`gcry\_sexp\_nth\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x10c2a8](0x10c2a8.c) | \`gcry\_sexp\_car\` | 将调用转交给 FUN\_001117e8。 | 已注释 | — |
| [0x10c2ac](0x10c2ac.c) | \`gcry\_sexp\_cdr\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10c2b0](0x10c2b0.c) | \`gcry\_sexp\_cadr\` | 功能未能确认；函数体调用了 FUN\_00111b2c、FUN\_00111990。 | 未确认 | — |
| [0x10c2b4](0x10c2b4.c) | \`gcry\_sexp\_nth\_data\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10c2b8](0x10c2b8.c) | \`gcry\_sexp\_nth\_buffer\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10c2bc](0x10c2bc.c) | \`gcry\_sexp\_nth\_string\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10c2c0](0x10c2c0.c) | \`gcry\_sexp\_nth\_mpi\` | 功能未能确认；检查条件 param\_3 == 8。 | 未确认 | — |
| [0x10c2c4](0x10c2c4.c) | \`gcry\_sexp\_extract\_param\` | 功能未能确认；函数体调用了 FUN\_001124c4、FUN\_0010c06c。 | 未确认 | — |
| [0x10c33c](0x10c33c.c) | \`gcry\_mpi\_new\` | 将调用转交给 FUN\_00167cd4。 | 已注释 | — |
| [0x10c340](0x10c340.c) | \`gcry\_mpi\_snew\` | 将调用转交给 FUN\_00167d28。 | 已注释 | — |
| [0x10c344](0x10c344.c) | \`gcry\_mpi\_release\` | 功能未能确认；检查 param\_1\[3\] 与掩码 0xfffff0e8 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x10c348](0x10c348.c) | \`gcry\_mpi\_copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10c34c](0x10c34c.c) | \`gcry\_mpi\_snatch\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x10c350](0x10c350.c) | \`gcry\_mpi\_set\` | 功能未能确认；函数体调用了 FUN\_00167cd4、FUN\_00167e24。 | 未确认 | — |
| [0x10c354](0x10c354.c) | \`gcry\_mpi\_set\_ui\` | 功能未能确认；检查条件 \*param\_1 &lt; 1。 | 未确认 | — |
| [0x10c358](0x10c358.c) | \`FUN\_0010c358\` | 功能未能确认；函数体调用了 FUN\_00168568、FUN\_0010c06c。 | 未确认 | — |
| [0x10c36c](0x10c36c.c) | \`gcry\_mpi\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x10c370](0x10c370.c) | \`gcry\_mpi\_is\_neg\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x10c374](0x10c374.c) | \`gcry\_mpi\_neg\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_0016837c。 | 未确认 | — |
| [0x10c378](0x10c378.c) | \`gcry\_mpi\_abs\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x10c37c](0x10c37c.c) | \`gcry\_mpi\_cmp\` | 将调用转交给 FUN\_00162de0。 | 已注释 | — |
| [0x10c380](0x10c380.c) | \`gcry\_mpi\_cmp\_ui\` | 功能未能确认；函数体调用了 FUN\_00162744。 | 未确认 | — |
| [0x10c384](0x10c384.c) | \`gcry\_mpi\_scan\` | 功能未能确认；函数体调用了 FUN\_00165974、FUN\_0010c06c。 | 未确认 | — |
| [0x10c398](0x10c398.c) | \`gcry\_mpi\_print\` | 功能未能确认；函数体调用了 FUN\_00165e2c、FUN\_0010c06c。 | 未确认 | — |
| [0x10c3ac](0x10c3ac.c) | \`gcry\_mpi\_aprint\` | 功能未能确认；函数体调用了 FUN\_00166248、FUN\_0010c06c。 | 未确认 | — |
| [0x10c3c0](0x10c3c0.c) | \`gcry\_mpi\_dump\` | 将调用转交给 FUN\_0010e1fc。 | 已注释 | — |
| [0x10c3cc](0x10c3cc.c) | \`gcry\_mpi\_add\` | 功能未能确认；函数体调用了 FUN\_00167e24、FUN\_0016ad50。 | 未确认 | — |
| [0x10c3d0](0x10c3d0.c) | \`gcry\_mpi\_add\_ui\` | 功能未能确认；函数体调用了 FUN\_00167e24。 | 未确认 | — |
| [0x10c3d4](0x10c3d4.c) | \`gcry\_mpi\_addm\` | 功能未能确认；函数体调用了 FUN\_00162248、FUN\_001642cc。 | 未确认 | — |
| [0x10c3d8](0x10c3d8.c) | \`gcry\_mpi\_sub\` | 功能未能确认；函数体调用了 FUN\_00168128、FUN\_00162248。 | 未确认 | — |
| [0x10c3dc](0x10c3dc.c) | \`gcry\_mpi\_sub\_ui\` | 功能未能确认；函数体调用了 FUN\_00167e24。 | 未确认 | — |
| [0x10c3e0](0x10c3e0.c) | \`gcry\_mpi\_subm\` | 功能未能确认；函数体调用了 FUN\_0016268c、FUN\_001642cc。 | 未确认 | — |
| [0x10c3e4](0x10c3e4.c) | \`gcry\_mpi\_mul\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x10c3e8](0x10c3e8.c) | \`gcry\_mpi\_mul\_ui\` | 功能未能确认；函数体调用了 FUN\_00167e24、FUN\_0016ae18。 | 未确认 | — |
| [0x10c3ec](0x10c3ec.c) | \`gcry\_mpi\_mulm\` | 功能未能确认；函数体调用了 FUN\_00163fb8、FUN\_00163514。 | 未确认 | — |
| [0x10c3f0](0x10c3f0.c) | \`gcry\_mpi\_mul\_2exp\` | 功能未能确认；检查 param\_3 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x10c3f4](0x10c3f4.c) | \`gcry\_mpi\_div\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | 子程序不返回 |
| [0x10c3f8](0x10c3f8.c) | \`gcry\_mpi\_mod\` | 功能未能确认；函数体调用了 FUN\_00168128、FUN\_00163514。 | 未确认 | — |
| [0x10c3fc](0x10c3fc.c) | \`gcry\_mpi\_powm\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | 子程序不返回 |
| [0x10c400](0x10c400.c) | \`gcry\_mpi\_gcd\` | 功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。 | 未确认 | — |
| [0x10c404](0x10c404.c) | \`gcry\_mpi\_invm\` | 功能未能确认；可见将 1 写入 lVar11 偏移 8 处的操作。 | 未确认 | — |
| [0x10c408](0x10c408.c) | \`gcry\_mpi\_point\_new\` | 功能未能确认；函数体调用了 FUN\_0010f904、FUN\_00168ff8。 | 未确认 | — |
| [0x10c40c](0x10c40c.c) | \`gcry\_mpi\_point\_release\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10c410](0x10c410.c) | \`gcry\_mpi\_point\_copy\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x10c414](0x10c414.c) | \`gcry\_mpi\_point\_get\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x10c418](0x10c418.c) | \`gcry\_mpi\_point\_snatch\_get\` | 功能未能确认；函数体调用了 FUN\_00168314、FUN\_0010f0e4。 | 未确认 | — |
| [0x10c41c](0x10c41c.c) | \`gcry\_mpi\_point\_set\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10c420](0x10c420.c) | \`gcry\_mpi\_point\_snatch\_set\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10c424](0x10c424.c) | \`gcry\_mpi\_ec\_new\` | 功能未能确认；函数体调用了 FUN\_0014b3a8、FUN\_0010c06c。 | 未确认 | — |
| [0x10c438](0x10c438.c) | \`gcry\_mpi\_ec\_get\_mpi\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_0014b8f4。 | 未确认 | — |
| [0x10c43c](0x10c43c.c) | \`gcry\_mpi\_ec\_get\_point\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_0014bb4c。 | 未确认 | — |
| [0x10c440](0x10c440.c) | \`gcry\_mpi\_ec\_set\_mpi\` | 功能未能确认；函数体调用了 FUN\_00169538、FUN\_0010c06c。 | 未确认 | — |
| [0x10c454](0x10c454.c) | \`gcry\_mpi\_ec\_set\_point\` | 功能未能确认；函数体调用了 FUN\_00169570、FUN\_0010c06c。 | 未确认 | — |
| [0x10c468](0x10c468.c) | \`gcry\_mpi\_ec\_decode\_point\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x10c4b0](0x10c4b0.c) | \`gcry\_mpi\_ec\_get\_affine\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_001695f4。 | 未确认 | — |
| [0x10c4f8](0x10c4f8.c) | \`gcry\_mpi\_ec\_dup\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_001698c8。 | 未确认 | — |
| [0x10c530](0x10c530.c) | \`gcry\_mpi\_ec\_add\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_00169d08。 | 未确认 | — |
| [0x10c578](0x10c578.c) | \`gcry\_mpi\_ec\_sub\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_0016a144。 | 未确认 | — |
| [0x10c5c0](0x10c5c0.c) | \`gcry\_mpi\_ec\_mul\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_0016a20c。 | 未确认 | — |
| [0x10c608](0x10c608.c) | \`gcry\_mpi\_ec\_curve\_point\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_0016a988。 | 未确认 | — |
| [0x10c638](0x10c638.c) | \`gcry\_mpi\_get\_nbits\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x10c63c](0x10c63c.c) | \`gcry\_mpi\_test\_bit\` | 功能未能确认。 | 未确认 | — |
| [0x10c640](0x10c640.c) | \`gcry\_mpi\_set\_bit\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_00167e24。 | 未确认 | — |
| [0x10c644](0x10c644.c) | \`gcry\_mpi\_clear\_bit\` | 功能未能确认；函数体调用了 FUN\_00167f3c。 | 未确认 | — |
| [0x10c648](0x10c648.c) | \`gcry\_mpi\_set\_highbit\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_00167e24。 | 未确认 | — |
| [0x10c64c](0x10c64c.c) | \`gcry\_mpi\_clear\_highbit\` | 功能未能确认；函数体调用了 FUN\_00167f3c。 | 未确认 | — |
| [0x10c650](0x10c650.c) | \`gcry\_mpi\_rshift\` | 功能未能确认；检查 param\_3 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x10c654](0x10c654.c) | \`gcry\_mpi\_lshift\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_00167e24。 | 未确认 | — |
| [0x10c658](0x10c658.c) | \`gcry\_mpi\_set\_opaque\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10c65c](0x10c65c.c) | \`gcry\_mpi\_set\_opaque\_copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10c660](0x10c660.c) | \`gcry\_mpi\_get\_opaque\` | 功能未能确认；函数体调用了 FUN\_0010dedc。 | 未确认 | 子程序不返回 |
| [0x10c664](0x10c664.c) | \`gcry\_mpi\_set\_flag\` | 功能未能确认；检查 param\_1\[3\] 与掩码 1 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x10c668](0x10c668.c) | \`gcry\_mpi\_clear\_flag\` | 功能未能确认；检查条件 param\_2 != 0x200。 | 未确认 | 子程序不返回 |
| [0x10c66c](0x10c66c.c) | \`gcry\_mpi\_get\_flag\` | 功能未能确认；检查条件 param\_2 == 8。 | 未确认 | 子程序不返回 |
| [0x10c670](0x10c670.c) | \`\_gcry\_mpi\_get\_const\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | 子程序不返回 |
| [0x10c6d0](0x10c6d0.c) | \`gcry\_cipher\_open\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00115fd0。 | 未确认 | — |
| [0x10c738](0x10c738.c) | \`gcry\_cipher\_close\` | 功能未能确认；函数体调用了 FUN\_0010da6c、FUN\_0010f0e4。 | 未确认 | 子程序不返回 |
| [0x10c73c](0x10c73c.c) | \`gcry\_cipher\_setkey\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116594。 | 未确认 | — |
| [0x10c79c](0x10c79c.c) | \`gcry\_cipher\_setiv\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116718。 | 未确认 | — |
| [0x10c7fc](0x10c7fc.c) | \`gcry\_cipher\_setctr\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116894。 | 未确认 | — |
| [0x10c85c](0x10c85c.c) | \`gcry\_cipher\_authenticate\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116948。 | 未确认 | — |
| [0x10c8b8](0x10c8b8.c) | \`gcry\_cipher\_gettag\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001169b4。 | 未确认 | — |
| [0x10c914](0x10c914.c) | \`gcry\_cipher\_checktag\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116a20。 | 未确认 | — |
| [0x10c970](0x10c970.c) | \`gcry\_cipher\_ctl\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116a8c。 | 未确认 | — |
| [0x10c9d4](0x10c9d4.c) | \`gcry\_cipher\_info\` | 功能未能确认；函数体调用了 FUN\_00116e88、FUN\_0010c06c。 | 未确认 | — |
| [0x10c9e8](0x10c9e8.c) | \`gcry\_cipher\_algo\_info\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116f00。 | 未确认 | — |
| [0x10ca4c](0x10ca4c.c) | \`gcry\_cipher\_algo\_name\` | 功能未能确认；函数体调用了 FUN\_00115870。 | 未确认 | — |
| [0x10ca50](0x10ca50.c) | \`gcry\_cipher\_map\_name\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x10ca54](0x10ca54.c) | \`gcry\_cipher\_mode\_from\_oid\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10ca58](0x10ca58.c) | \`gcry\_cipher\_encrypt\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x10cae4](0x10cae4.c) | \`gcry\_cipher\_decrypt\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00116340。 | 未确认 | — |
| [0x10cb5c](0x10cb5c.c) | \`gcry\_cipher\_get\_algo\_keylen\` | 功能未能确认；函数体调用了 FUN\_00115a30。 | 未确认 | — |
| [0x10cb60](0x10cb60.c) | \`gcry\_cipher\_get\_algo\_blklen\` | 功能未能确认；函数体调用了 FUN\_00116f00。 | 未确认 | — |
| [0x10cb64](0x10cb64.c) | \`gcry\_mac\_algo\_info\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001204e0。 | 未确认 | — |
| [0x10cbc8](0x10cbc8.c) | \`gcry\_mac\_algo\_name\` | 功能未能确认；函数体调用了 FUN\_001200f8。 | 未确认 | — |
| [0x10cbcc](0x10cbcc.c) | \`gcry\_mac\_map\_name\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x10cbd0](0x10cbd0.c) | \`gcry\_mac\_get\_algo\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x10cbd4](0x10cbd4.c) | \`gcry\_mac\_get\_algo\_maclen\` | 功能未能确认；函数体调用了 FUN\_001200f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10cbd8](0x10cbd8.c) | \`gcry\_mac\_get\_algo\_keylen\` | 功能未能确认；函数体调用了 FUN\_001200f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10cbdc](0x10cbdc.c) | \`gcry\_mac\_open\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001201fc。 | 未确认 | — |
| [0x10cc44](0x10cc44.c) | \`gcry\_mac\_close\` | 功能未能确认；函数体调用了 FUN\_0010f0e4。 | 未确认 | — |
| [0x10cc48](0x10cc48.c) | \`gcry\_mac\_setkey\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_00120364。 | 未确认 | — |
| [0x10cca4](0x10cca4.c) | \`gcry\_mac\_setiv\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0012038c。 | 未确认 | — |
| [0x10cd00](0x10cd00.c) | \`gcry\_mac\_write\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001203b4。 | 未确认 | — |
| [0x10cd5c](0x10cd5c.c) | \`gcry\_mac\_read\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001203dc。 | 未确认 | — |
| [0x10cdb8](0x10cdb8.c) | \`gcry\_mac\_verify\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0012040c。 | 未确认 | — |
| [0x10ce14](0x10ce14.c) | \`gcry\_mac\_ctl\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001204b4。 | 未确认 | — |
| [0x10ce78](0x10ce78.c) | \`gcry\_pk\_encrypt\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011cce8。 | 未确认 | — |
| [0x10ced8](0x10ced8.c) | \`gcry\_pk\_decrypt\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011cd60。 | 未确认 | — |
| [0x10cf38](0x10cf38.c) | \`gcry\_pk\_sign\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011cdd8。 | 未确认 | — |
| [0x10cf98](0x10cf98.c) | \`gcry\_pk\_verify\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011ce50。 | 未确认 | — |
| [0x10cff4](0x10cff4.c) | \`gcry\_pk\_testkey\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011cec4。 | 未确认 | — |
| [0x10d034](0x10d034.c) | \`gcry\_pk\_genkey\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011cf20。 | 未确认 | — |
| [0x10d080](0x10d080.c) | \`gcry\_pk\_ctl\` | 功能未能确认；函数体调用了 FUN\_0011d364、FUN\_0010c06c。 | 未确认 | — |
| [0x10d094](0x10d094.c) | \`gcry\_pk\_algo\_info\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011d3b4。 | 未确认 | — |
| [0x10d0f8](0x10d0f8.c) | \`gcry\_pk\_algo\_name\` | 功能未能确认；函数体调用了 FUN\_0011cae0。 | 未确认 | — |
| [0x10d0fc](0x10d0fc.c) | \`gcry\_pk\_map\_name\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10d100](0x10d100.c) | \`gcry\_pk\_get\_nbits\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011cff8。 | 未确认 | — |
| [0x10d134](0x10d134.c) | \`gcry\_pk\_get\_keygrip\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011d04c。 | 未确认 | — |
| [0x10d174](0x10d174.c) | \`gcry\_pk\_get\_curve\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011d278。 | 未确认 | — |
| [0x10d1c8](0x10d1c8.c) | \`gcry\_pk\_get\_param\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011d310。 | 未确认 | — |
| [0x10d208](0x10d208.c) | \`gcry\_pubkey\_get\_sexp\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011d4cc。 | 未确认 | — |
| [0x10d268](0x10d268.c) | \`gcry\_md\_open\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011f220。 | 未确认 | — |
| [0x10d2c8](0x10d2c8.c) | \`gcry\_md\_close\` | 功能未能确认；函数体调用了 FUN\_0011eaac、FUN\_0010f0e4。 | 未确认 | — |
| [0x10d2cc](0x10d2cc.c) | \`gcry\_md\_enable\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011f26c。 | 未确认 | — |
| [0x10d314](0x10d314.c) | \`gcry\_md\_copy\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011f274。 | 未确认 | — |
| [0x10d360](0x10d360.c) | \`gcry\_md\_reset\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10d364](0x10d364.c) | \`gcry\_md\_ctl\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011f4ac。 | 未确认 | — |
| [0x10d3c8](0x10d3c8.c) | \`gcry\_md\_write\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011f4a8。 | 未确认 | — |
| [0x10d418](0x10d418.c) | \`gcry\_md\_read\` | 功能未能确认；函数体调用了 FUN\_0011ef2c、FUN\_0011f06c。 | 未确认 | — |
| [0x10d41c](0x10d41c.c) | \`gcry\_md\_extract\` | 功能未能确认；函数体调用了 FUN\_0011f530、FUN\_0010c06c。 | 未确认 | — |
| [0x10d430](0x10d430.c) | \`gcry\_md\_hash\_buffer\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001145d4。 | 未确认 | — |
| [0x10d49c](0x10d49c.c) | \`gcry\_md\_hash\_buffers\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001145d4。 | 未确认 | — |
| [0x10d520](0x10d520.c) | \`gcry\_md\_get\_algo\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001145d4。 | 未确认 | — |
| [0x10d580](0x10d580.c) | \`gcry\_md\_get\_algo\_dlen\` | 功能未能确认；函数体调用了 FUN\_0011e97c。 | 未确认 | — |
| [0x10d584](0x10d584.c) | \`gcry\_md\_is\_enabled\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011ff04。 | 未确认 | — |
| [0x10d5c0](0x10d5c0.c) | \`gcry\_md\_is\_secure\` | 返回表达式 \*(byte \*)(\*param\_1 + 0x18) &amp; 1 的值。 | 已注释 | — |
| [0x10d5c4](0x10d5c4.c) | \`gcry\_md\_info\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011fe24。 | 未确认 | — |
| [0x10d628](0x10d628.c) | \`gcry\_md\_algo\_info\` | 功能未能确认；函数体调用了 FUN\_0011fffc、FUN\_0010c06c。 | 未确认 | — |
| [0x10d63c](0x10d63c.c) | \`gcry\_md\_algo\_name\` | 功能未能确认；函数体调用了 FUN\_0011e97c。 | 未确认 | — |
| [0x10d640](0x10d640.c) | \`gcry\_md\_map\_name\` | 功能未能确认；可见对 strncmp、strcasecmp 的调用。 | 未确认 | — |
| [0x10d644](0x10d644.c) | \`gcry\_md\_setkey\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0011f774。 | 未确认 | — |
| [0x10d6a0](0x10d6a0.c) | \`gcry\_md\_debug\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10d6a4](0x10d6a4.c) | \`gcry\_kdf\_derive\` | 功能未能确认；函数体调用了 FUN\_00121be8、FUN\_0010c06c。 | 未确认 | — |
| [0x10d6c8](0x10d6c8.c) | \`gcry\_randomize\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001145d4。 | 未确认 | — |
| [0x10d734](0x10d734.c) | \`gcry\_random\_add\_bytes\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_0015e444。 | 未确认 | — |
| [0x10d790](0x10d790.c) | \`gcry\_random\_bytes\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001145d4。 | 未确认 | — |
| [0x10d7ec](0x10d7ec.c) | \`gcry\_random\_bytes\_secure\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001145d4。 | 未确认 | — |
| [0x10d848](0x10d848.c) | \`gcry\_mpi\_randomize\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x10d84c](0x10d84c.c) | \`gcry\_create\_nonce\` | 功能未能确认；函数体调用了 FUN\_0010ea2c、FUN\_001145d4。 | 未确认 | — |
| [0x10d8a8](0x10d8a8.c) | \`gcry\_prime\_generate\` | 功能未能确认；函数体调用了 FUN\_00123b58、FUN\_0010c06c。 | 未确认 | — |
| [0x10d8bc](0x10d8bc.c) | \`gcry\_prime\_group\_generator\` | 功能未能确认；函数体调用了 FUN\_00123d44、FUN\_0010c06c。 | 未确认 | — |
| [0x10d8d0](0x10d8d0.c) | \`gcry\_prime\_release\_factors\` | 功能未能确认；函数体调用了 FUN\_00167ed8、FUN\_0010f0e4。 | 未确认 | — |
| [0x10d8d4](0x10d8d4.c) | \`gcry\_prime\_check\` | 功能未能确认；函数体调用了 FUN\_00123c60、FUN\_0010c06c。 | 未确认 | — |
| [0x10d8e8](0x10d8e8.c) | \`gcry\_ctx\_release\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x10d8ec](0x10d8ec.c) | \`gcry\_log\_debug\` | 功能未能确认；函数体调用了 FUN\_0010db34。 | 未确认 | — |
| [0x10d96c](0x10d96c.c) | \`gcry\_log\_debughex\` | 将调用转交给 FUN\_0010e05c。 | 已注释 | — |
| [0x10d970](0x10d970.c) | \`gcry\_log\_debugmpi\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x10d974](0x10d974.c) | \`gcry\_log\_debugpnt\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x10d9b8](0x10d9b8.c) | \`gcry\_log\_debugsxp\` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 未确认 | — |
| [0x10d9bc](0x10d9bc.c) | \`gcry\_get\_config\` | 功能未能确认；可见对 gpgrt\_fopenmem、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x10d9c0](0x10d9c0.c) | \`gcry\_set\_progress\_handler\` | 功能未能确认；函数体调用了 FUN\_00143518、FUN\_0014748c。 | 未确认 | — |
| [0x10d9c4](0x10d9c4.c) | \`gcry\_set\_allocation\_handler\` | 功能未能确认；可见将 param\_2 写入 DAT\_001aa6c8 的操作。 | 未确认 | — |
| [0x10d9c8](0x10d9c8.c) | \`gcry\_set\_outofcore\_handler\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa6f0 的操作。 | 未确认 | — |
| [0x10d9cc](0x10d9cc.c) | \`gcry\_set\_fatalerror\_handler\` | 功能未能确认；可见将 param\_2 写入 DAT\_001aa680 的操作。 | 未确认 | — |
| [0x10d9d0](0x10d9d0.c) | \`gcry\_set\_log\_handler\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa690 的操作。 | 未确认 | — |
| [0x10d9d4](0x10d9d4.c) | \`gcry\_set\_gettext\_handler\` | 将 param\_1 写入 DAT\_001aa678。 | 已注释 | — |
| [0x10d9d8](0x10d9d8.c) | \`gcry\_malloc\` | 功能未能确认；函数体调用了 FUN\_0010e958。 | 未确认 | — |
| [0x10d9dc](0x10d9dc.c) | \`gcry\_calloc\` | 功能未能确认；可见对 gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x10d9e0](0x10d9e0.c) | \`gcry\_malloc\_secure\` | 功能未能确认；函数体调用了 FUN\_0010e958。 | 未确认 | — |
| [0x10d9e4](0x10d9e4.c) | \`gcry\_calloc\_secure\` | 功能未能确认；可见对 gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x10d9e8](0x10d9e8.c) | \`gcry\_realloc\` | 将调用转交给 FUN\_0010f7d0。 | 已注释 | — |
| [0x10d9ec](0x10d9ec.c) | \`gcry\_strdup\` | 将调用转交给 FUN\_0010f058。 | 已注释 | — |
| [0x10d9f0](0x10d9f0.c) | \`gcry\_xmalloc\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x10d9f4](0x10d9f4.c) | \`gcry\_xcalloc\` | 功能未能确认；可见对 gpg\_err\_set\_errno、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10d9f8](0x10d9f8.c) | \`gcry\_xmalloc\_secure\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x10d9fc](0x10d9fc.c) | \`gcry\_xcalloc\_secure\` | 功能未能确认；可见对 gpg\_err\_set\_errno、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10da00](0x10da00.c) | \`gcry\_xrealloc\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x10da04](0x10da04.c) | \`gcry\_xstrdup\` | 功能未能确认；可见对 strlen、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10da08](0x10da08.c) | \`gcry\_free\` | 功能未能确认；检查函数指针 DAT\_001aa6e8 是否为空。 | 未确认 | — |
| [0x10da0c](0x10da0c.c) | \`gcry\_is\_secure\` | 功能未能确认；检查函数指针 DAT\_001aa6d8 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10da10](0x10da10.c) | \`FUN\_0010da10\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x10da3c](0x10da3c.c) | \`FUN\_0010da3c\` | 将 param\_1 写入 DAT\_001aa678。 | 已注释 | — |
| [0x10da48](0x10da48.c) | \`FUN\_0010da48\` | 功能未能确认；检查函数指针 DAT\_001aa678 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10da5c](0x10da5c.c) | \`FUN\_0010da5c\` | 功能未能确认；可见将 param\_2 写入 DAT\_001aa680 的操作。 | 未确认 | — |
| [0x10da6c](0x10da6c.c) | \`FUN\_0010da6c\` | 功能未能确认；可见对 gpg\_strerror、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10db04](0x10db04.c) | \`FUN\_0010db04\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa690 的操作。 | 未确认 | — |
| [0x10db14](0x10db14.c) | \`FUN\_0010db14\` | 将 param\_1 写入 DAT\_001aa6a0。 | 已注释 | — |
| [0x10db20](0x10db20.c) | \`FUN\_0010db20\` | 返回表达式 param\_1 &lt;= DAT\_001aa6a0 的值。 | 已注释 | — |
| [0x10db34](0x10db34.c) | \`FUN\_0010db34\` | 功能未能确认；检查函数指针 DAT\_001aa690 是否为空。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10dc98](0x10dc98.c) | \`FUN\_0010dc98\` | 功能未能确认；函数体调用了 FUN\_0010db34。 | 未确认 | — |
| [0x10dd0c](0x10dd0c.c) | \`FUN\_0010dd0c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10dd34](0x10dd34.c) | \`FUN\_0010dd34\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10dd60](0x10dd60.c) | \`FUN\_0010dd60\` | 功能未能确认；可见调用方 gcry\_set\_outofcore\_handler。 | 未确认 | — |
| [0x10dde0](0x10dde0.c) | \`FUN\_0010dde0\` | 功能未能确认；函数体调用了 FUN\_0010db34。 | 未确认 | — |
| [0x10de60](0x10de60.c) | \`FUN\_0010de60\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10dedc](0x10dedc.c) | \`FUN\_0010dedc\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10df58](0x10df58.c) | \`FUN\_0010df58\` | 功能未能确认；可见调用方 gcry\_log\_debugsxp。 | 未确认 | — |
| [0x10dfd8](0x10dfd8.c) | \`FUN\_0010dfd8\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x10e05c](0x10e05c.c) | \`FUN\_0010e05c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x10e1e8](0x10e1e8.c) | \`FUN\_0010e1e8\` | 将调用转交给 FUN\_0010e05c。 | 已注释 | — |
| [0x10e1fc](0x10e1fc.c) | \`FUN\_0010e1fc\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x10e324](0x10e324.c) | \`FUN\_0010e324\` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 未确认 | — |
| [0x10e540](0x10e540.c) | \`FUN\_0010e540\` | 功能未能确认；可见对 builtin\_strncpy、strpbrk 的调用。 | 未确认 | 子程序不返回 |
| [0x10e718](0x10e718.c) | \`FUN\_0010e718\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10e794](0x10e794.c) | \`FUN\_0010e794\` | 功能未能确认；可见对 gpg\_err\_set\_errno、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10e7bc](0x10e7bc.c) | \`FUN\_0010e7bc\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10e83c](0x10e83c.c) | \`FUN\_0010e83c\` | 功能未能确认；可见调用方 gcry\_check\_version。 | 未确认 | — |
| [0x10e8a4](0x10e8a4.c) | \`FUN\_0010e8a4\` | 功能未能确认；可见对 gpgrt\_get\_syscall\_clamp 的调用。 | 未确认 | 子程序不返回 |
| [0x10e958](0x10e958.c) | \`FUN\_0010e958\` | 功能未能确认；检查函数指针 DAT\_001aa6d0 是否为空。 | 未确认 | — |
| [0x10ea2c](0x10ea2c.c) | \`FUN\_0010ea2c\` | 功能未能确认；可见对 syslog 的调用。 | 未确认 | — |
| [0x10ea5c](0x10ea5c.c) | \`FUN\_0010ea5c\` | 功能未能确认；函数体调用了 FUN\_0010e8a4、FUN\_0010e83c。 | 未确认 | — |
| [0x10eb20](0x10eb20.c) | \`FUN\_0010eb20\` | 功能未能确认；可见对 gpgrt\_fopenmem、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x10eee0](0x10eee0.c) | \`FUN\_0010eee0\` | 功能未能确认；可见将 param\_2 写入 DAT\_001aa6c8 的操作。 | 未确认 | — |
| [0x10ef48](0x10ef48.c) | \`FUN\_0010ef48\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa6f0 的操作。 | 未确认 | — |
| [0x10ef94](0x10ef94.c) | \`FUN\_0010ef94\` | 功能未能确认；可见调用方 gcry\_sexp\_find\_token。 | 未确认 | — |
| [0x10efb8](0x10efb8.c) | \`FUN\_0010efb8\` | 功能未能确认；可见调用方 gcry\_mpi\_set\_opaque\_copy。 | 未确认 | — |
| [0x10efdc](0x10efdc.c) | \`FUN\_0010efdc\` | 功能未能确认；检查函数指针 DAT\_001aa6d8 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10f058](0x10f058.c) | \`FUN\_0010f058\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x10f0e0](0x10f0e0.c) | \`FUN\_0010f0e0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x10f0e4](0x10f0e4.c) | \`FUN\_0010f0e4\` | 功能未能确认；检查函数指针 DAT\_001aa6e8 是否为空。 | 未确认 | — |
| [0x10f140](0x10f140.c) | \`FUN\_0010f140\` | 功能未能确认；可见对 fputs、gpgrt\_lock\_init 的调用。 | 未确认 | — |
| [0x10f7d0](0x10f7d0.c) | \`FUN\_0010f7d0\` | 功能未能确认；检查函数指针 DAT\_001aa6e0 是否为空。 | 未确认 | — |
| [0x10f83c](0x10f83c.c) | \`FUN\_0010f83c\` | 将调用转交给 FUN\_0010f7d0。 | 已注释 | — |
| [0x10f844](0x10f844.c) | \`FUN\_0010f844\` | 功能未能确认；可见对 gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x10f8a0](0x10f8a0.c) | \`FUN\_0010f8a0\` | 功能未能确认；可见对 gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x10f8fc](0x10f8fc.c) | \`FUN\_0010f8fc\` | 将调用转交给 FUN\_0010f058。 | 已注释 | — |
| [0x10f904](0x10f904.c) | \`FUN\_0010f904\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x10f970](0x10f970.c) | \`FUN\_0010f970\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x10fa0c](0x10fa0c.c) | \`FUN\_0010fa0c\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x10faa8](0x10faa8.c) | \`FUN\_0010faa8\` | 功能未能确认；可见对 gpg\_err\_set\_errno、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10fb04](0x10fb04.c) | \`FUN\_0010fb04\` | 功能未能确认；可见对 gpg\_err\_set\_errno、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10fb60](0x10fb60.c) | \`FUN\_0010fb60\` | 功能未能确认；可见对 strlen、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10fc20](0x10fc20.c) | \`FUN\_0010fc20\` | 功能未能确认；检查函数指针 DAT\_001aa6b0 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10fc34](0x10fc34.c) | \`FUN\_0010fc34\` | 功能未能确认；检查函数指针 DAT\_001aa6b8 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10fc48](0x10fc48.c) | \`FUN\_0010fc48\` | 功能未能确认；函数体调用了 FUN\_0011404c。 | 未确认 | — |
| [0x10fc80](0x10fc80.c) | \`FUN\_0010fc80\` | 功能未能确认；函数体调用了 FUN\_00143518、FUN\_0014748c。 | 未确认 | — |
| [0x10fcc4](0x10fcc4.c) | \`FUN\_0010fcc4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10fd64](0x10fd64.c) | \`FUN\_0010fd64\` | 功能未能确认。 | 未确认 | — |
| [0x10fda0](0x10fda0.c) | \`FUN\_0010fda0\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x10ff5c](0x10ff5c.c) | \`FUN\_0010ff5c\` | 功能未能确认。 | 未确认 | — |
| [0x10ff8c](0x10ff8c.c) | \`FUN\_0010ff8c\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | — |
| [0x110018](0x110018.c) | \`FUN\_00110018\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x110200](0x110200.c) | \`FUN\_00110200\` | 功能未能确认；可见调用方 gcry\_sexp\_cadr。 | 未确认 | — |
| [0x1102b8](0x1102b8.c) | \`FUN\_001102b8\` | 功能未能确认；可见调用方 gcry\_sexp\_find\_token。 | 未确认 | — |
| [0x1102f8](0x1102f8.c) | \`FUN\_001102f8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strchr 的调用。 | 未确认 | — |
| [0x1114f0](0x1114f0.c) | \`FUN\_001114f0\` | 将调用转交给 FUN\_001102f8，不传入参数。 | 已注释 | — |
| [0x11155c](0x11155c.c) | \`FUN\_0011155c\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x111580](0x111580.c) | \`FUN\_00111580\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x1115a4](0x1115a4.c) | \`FUN\_001115a4\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x1115c8](0x1115c8.c) | \`FUN\_001115c8\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x1115ec](0x1115ec.c) | \`FUN\_001115ec\` | 功能未能确认；函数体调用了 FUN\_0010dd0c。 | 未确认 | 子程序不返回 |
| [0x111610](0x111610.c) | \`FUN\_00111610\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x111774](0x111774.c) | \`FUN\_00111774\` | 功能未能确认。 | 未确认 | — |
| [0x1117e8](0x1117e8.c) | \`FUN\_001117e8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x111990](0x111990.c) | \`FUN\_00111990\` | 将调用转交给 FUN\_001117e8。 | 已注释 | — |
| [0x111998](0x111998.c) | \`thunk\_FUN\_0010fcc4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11199c](0x11199c.c) | \`FUN\_0011199c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x111a08](0x111a08.c) | \`FUN\_00111a08\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x111a78](0x111a78.c) | \`FUN\_00111a78\` | 功能未能确认；检查条件 param\_3 == 8。 | 未确认 | — |
| [0x111b2c](0x111b2c.c) | \`FUN\_00111b2c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x111c60](0x111c60.c) | \`FUN\_00111c60\` | 功能未能确认；函数体调用了 FUN\_00111b2c、FUN\_00111990。 | 未确认 | — |
| [0x111c94](0x111c94.c) | \`FUN\_00111c94\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x111d44](0x111d44.c) | \`FUN\_00111d44\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111dac](0x111dac.c) | \`FUN\_00111dac\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111dfc](0x111dfc.c) | \`FUN\_00111dfc\` | 将调用转交给 FUN\_001114f0，不传入参数。 | 已注释 | — |
| [0x111e08](0x111e08.c) | \`FUN\_00111e08\` | 功能未能确认；可见对 strchr、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x112258](0x112258.c) | \`FUN\_00112258\` | 功能未能确认；检查条件 \*param\_1 == 0x28。 | 未确认 | — |
| [0x1123ec](0x1123ec.c) | \`FUN\_001123ec\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1124bc](0x1124bc.c) | \`FUN\_001124bc\` | 将调用转交给 FUN\_001123ec，不传入参数。 | 已注释 | — |
| [0x1124c4](0x1124c4.c) | \`FUN\_001124c4\` | 功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1128d8](0x1128d8.c) | \`FUN\_001128d8\` | 将调用转交给 FUN\_001124c4，不传入参数。 | 已注释 | — |
| [0x11294c](0x11294c.c) | \`FUN\_0011294c\` | 功能未能确认；可见对 strcspn、strncmp 的调用。 | 未确认 | — |
| [0x112a68](0x112a68.c) | \`FUN\_00112a68\` | 返回全局数据 DAT\_001aa70c。 | 已注释 | — |
| [0x112a74](0x112a74.c) | \`FUN\_00112a74\` | 功能未能确认；检查条件 param\_1 &lt; 0x15。 | 未确认 | — |
| [0x112ab0](0x112ab0.c) | \`FUN\_00112ab0\` | 功能未能确认；可见对 fopen64、fgets 的调用。 | 未确认 | — |
| [0x112c4c](0x112c4c.c) | \`FUN\_00112c4c\` | 将 1 写入 DAT\_001aa710。 | 已注释 | — |
| [0x112c5c](0x112c5c.c) | \`FUN\_00112c5c\` | 功能未能确认；可见对 gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x112cdc](0x112cdc.c) | \`FUN\_00112cdc\` | 功能未能确认；可见对 gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x112d5c](0x112d5c.c) | \`FUN\_00112d5c\` | 功能未能确认；函数体调用了 FUN\_0010de60。 | 未确认 | 子程序不返回 |
| [0x112dd8](0x112dd8.c) | \`FUN\_00112dd8\` | 功能未能确认；可见调用方 gcry\_free。 | 未确认 | — |
| [0x112e2c](0x112e2c.c) | \`FUN\_00112e2c\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x112f3c](0x112f3c.c) | \`FUN\_00112f3c\` | 功能未能确认。 | 未确认 | — |
| [0x112f64](0x112f64.c) | \`FUN\_00112f64\` | 功能未能确认；函数体调用了 FUN\_00112f3c。 | 未确认 | — |
| [0x112f90](0x112f90.c) | \`FUN\_00112f90\` | 功能未能确认；函数体调用了 FUN\_00112f64。 | 未确认 | — |
| [0x113024](0x113024.c) | \`FUN\_00113024\` | 功能未能确认；可见对 gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x1130d8](0x1130d8.c) | \`FUN\_001130d8\` | 功能未能确认；函数体调用了 FUN\_0010da48、FUN\_0010dd60。 | 未确认 | — |
| [0x113104](0x113104.c) | \`FUN\_00113104\` | 功能未能确认；可见对 getuid、geteuid 的调用。 | 未确认 | 子程序不返回 |
| [0x113398](0x113398.c) | \`FUN\_00113398\` | 功能未能确认；函数体调用了 FUN\_00112f3c、FUN\_00112f90。 | 未确认 | — |
| [0x1135b0](0x1135b0.c) | \`FUN\_001135b0\` | 功能未能确认；可见对 calloc、gpg\_err\_set\_errno 的调用。 | 未确认 | — |
| [0x113794](0x113794.c) | \`FUN\_00113794\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpgrt\_lock\_unlock 的调用。 | 未确认 | — |
| [0x1137e0](0x1137e0.c) | \`FUN\_001137e0\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpgrt\_lock\_unlock 的调用。 | 未确认 | — |
| [0x11384c](0x11384c.c) | \`FUN\_0011384c\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpgrt\_lock\_unlock 的调用。 | 未确认 | — |
| [0x1138d8](0x1138d8.c) | \`FUN\_001138d8\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpgrt\_lock\_unlock 的调用。 | 未确认 | — |
| [0x113910](0x113910.c) | \`FUN\_00113910\` | 直接返回常量 0。 | 已注释 | — |
| [0x113918](0x113918.c) | \`FUN\_00113918\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpgrt\_lock\_unlock 的调用。 | 未确认 | — |
| [0x11396c](0x11396c.c) | \`FUN\_0011396c\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpgrt\_lock\_unlock 的调用。 | 未确认 | — |
| [0x1139bc](0x1139bc.c) | \`FUN\_001139bc\` | 功能未能确认；可见对 gpgrt\_lock\_lock、memcpy 的调用。 | 未确认 | — |
| [0x113a54](0x113a54.c) | \`FUN\_00113a54\` | 功能未能确认；可见调用方 gcry\_is\_secure。 | 未确认 | — |
| [0x113abc](0x113abc.c) | \`FUN\_00113abc\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | — |
| [0x113ca8](0x113ca8.c) | \`FUN\_00113ca8\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpgrt\_lock\_unlock 的调用。 | 未确认 | — |
| [0x113db0](0x113db0.c) | \`FUN\_00113db0\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x113e30](0x113e30.c) | \`FUN\_00113e30\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x113e90](0x113e90.c) | \`FUN\_00113e90\` | 功能未能确认；可见对 gpgrt\_lock\_unlock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x113ef0](0x113ef0.c) | \`FUN\_00113ef0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11404c](0x11404c.c) | \`FUN\_0011404c\` | 返回表达式 DAT\_001aa760 == 0 的值。 | 已注释 | — |
| [0x114060](0x114060.c) | \`FUN\_00114060\` | 功能未能确认；可见调用方 gcry\_get\_config。 | 未确认 | — |
| [0x114080](0x114080.c) | \`FUN\_00114080\` | 将 1 写入 DAT\_001aa764。 | 已注释 | — |
| [0x114090](0x114090.c) | \`FUN\_00114090\` | 功能未能确认；函数体调用了 FUN\_00113e30、FUN\_00113e90。 | 未确认 | — |
| [0x1140d0](0x1140d0.c) | \`FUN\_001140d0\` | 功能未能确认；函数体调用了 FUN\_00113e30、FUN\_00113e90。 | 未确认 | — |
| [0x114118](0x114118.c) | \`FUN\_00114118\` | 功能未能确认；函数体调用了 FUN\_00113e30、FUN\_00113e90。 | 未确认 | — |
| [0x114164](0x114164.c) | \`FUN\_00114164\` | 调用 fflush 刷新流缓冲区。 | 已注释 | 子程序不返回 |
| [0x114188](0x114188.c) | \`FUN\_00114188\` | 功能未能确认；可见对 syslog 的调用。 | 未确认 | — |
| [0x114300](0x114300.c) | \`FUN\_00114300\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x114568](0x114568.c) | \`FUN\_00114568\` | 功能未能确认；函数体调用了 FUN\_00113e30、FUN\_00113e90。 | 未确认 | — |
| [0x1145d4](0x1145d4.c) | \`FUN\_001145d4\` | 功能未能确认；可见对 syslog 的调用。 | 未确认 | — |
| [0x1146cc](0x1146cc.c) | \`FUN\_001146cc\` | 功能未能确认；可见对 syslog 的调用。 | 未确认 | 子程序不返回 |
| [0x114784](0x114784.c) | \`FUN\_00114784\` | 功能未能确认；可见对 access、fopen64 的调用。 | 未确认 | 子程序不返回 |
| [0x1149ec](0x1149ec.c) | \`FUN\_001149ec\` | 功能未能确认。 | 未确认 | — |
| [0x114ba4](0x114ba4.c) | \`FUN\_00114ba4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x114bcc](0x114bcc.c) | \`FUN\_00114bcc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x114cf8](0x114cf8.c) | \`FUN\_00114cf8\` | 功能未能确认；函数体调用了 FUN\_00114bcc、FUN\_001149ec。 | 未确认 | — |
| [0x114f1c](0x114f1c.c) | \`FUN\_00114f1c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1150ec](0x1150ec.c) | \`FUN\_001150ec\` | 功能未能确认；可见返回表达式 param\_1 + 0x29。 | 未确认 | — |
| [0x115190](0x115190.c) | \`FUN\_00115190\` | 功能未能确认；可见对 fopen64、fclose 的调用。 | 未确认 | — |
| [0x1152b4](0x1152b4.c) | \`FUN\_001152b4\` | 功能未能确认；可见将 param\_3 写入 puVar1 偏移 4 处的操作。 | 未确认 | 子程序不返回 |
| [0x115328](0x115328.c) | \`FUN\_00115328\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x115394](0x115394.c) | \`FUN\_00115394\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x1153f4](0x1153f4.c) | \`FUN\_001153f4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x115468](0x115468.c) | \`FUN\_00115468\` | 功能未能确认；可见对 fopen64、fread 的调用。 | 未确认 | — |
| [0x11573c](0x11573c.c) | \`FUN\_0011573c\` | 功能未能确认；可见对 fopen64、fread 的调用。 | 未确认 | — |
| [0x115870](0x115870.c) | \`FUN\_00115870\` | 功能未能确认；可见调用方 gcry\_cipher\_algo\_name。 | 未确认 | — |
| [0x11589c](0x11589c.c) | \`FUN\_0011589c\` | 功能未能确认；可见对 strncmp、strcasecmp 的调用。 | 未确认 | — |
| [0x115980](0x115980.c) | \`FUN\_00115980\` | 功能未能确认；函数体调用了 FUN\_0010e718。 | 未确认 | — |
| [0x115a30](0x115a30.c) | \`FUN\_00115a30\` | 功能未能确认；可见调用方 gcry\_cipher\_get\_algo\_keylen。 | 未确认 | 子程序不返回 |
| [0x115a6c](0x115a6c.c) | \`FUN\_00115a6c\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x115b14](0x115b14.c) | \`FUN\_00115b14\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x115b48](0x115b48.c) | \`FUN\_00115b48\` | 功能未能确认；函数体调用了 FUN\_00115870。 | 未确认 | — |
| [0x115b70](0x115b70.c) | \`FUN\_00115b70\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x115fd0](0x115fd0.c) | \`FUN\_00115fd0\` | 功能未能确认；检查条件 param\_3 &lt; 0x10000。 | 未确认 | — |
| [0x116020](0x116020.c) | \`FUN\_00116020\` | 功能未能确认；函数体调用了 FUN\_0010da6c、FUN\_0010f0e4。 | 未确认 | 子程序不返回 |
| [0x1160c0](0x1160c0.c) | \`FUN\_001160c0\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | 子程序不返回 |
| [0x116340](0x116340.c) | \`FUN\_00116340\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | 子程序不返回 |
| [0x116594](0x116594.c) | \`FUN\_00116594\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x116718](0x116718.c) | \`FUN\_00116718\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x116894](0x116894.c) | \`FUN\_00116894\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x116908](0x116908.c) | \`FUN\_00116908\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x116948](0x116948.c) | \`FUN\_00116948\` | 功能未能确认；可见调用方 gcry\_cipher\_authenticate。 | 未确认 | — |
| [0x1169b4](0x1169b4.c) | \`FUN\_001169b4\` | 功能未能确认；可见调用方 gcry\_cipher\_gettag。 | 未确认 | — |
| [0x116a20](0x116a20.c) | \`FUN\_00116a20\` | 功能未能确认；可见调用方 gcry\_cipher\_checktag。 | 未确认 | — |
| [0x116a8c](0x116a8c.c) | \`FUN\_00116a8c\` | 功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。 | 未确认 | 类型传播不收敛、子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x116e88](0x116e88.c) | \`FUN\_00116e88\` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x68) 分派处理分支。 | 未确认 | — |
| [0x116f00](0x116f00.c) | \`FUN\_00116f00\` | 功能未能确认；检查条件 param\_2 == 7。 | 未确认 | 子程序不返回 |
| [0x116fe4](0x116fe4.c) | \`FUN\_00116fe4\` | 功能未能确认；函数体调用了 FUN\_00115a30。 | 未确认 | — |
| [0x117008](0x117008.c) | \`FUN\_00117008\` | 功能未能确认；函数体调用了 FUN\_00116f00。 | 未确认 | — |
| [0x117034](0x117034.c) | \`FUN\_00117034\` | 功能未能确认；函数体调用了 FUN\_0011404c。 | 未确认 | — |
| [0x117080](0x117080.c) | \`FUN\_00117080\` | 功能未能确认；通过 lVar1 + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x11711c](0x11711c.c) | \`FUN\_0011711c\` | 功能未能确认。 | 未确认 | — |
| [0x117170](0x117170.c) | \`FUN\_00117170\` | 功能未能确认。 | 未确认 | — |
| [0x1171d8](0x1171d8.c) | \`FUN\_001171d8\` | 功能未能确认；检查 uVar12 与掩码 8 按位与的结果是否为零。 | 未确认 | — |
| [0x117418](0x117418.c) | \`FUN\_00117418\` | 功能未能确认；通过 param\_1 + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x117690](0x117690.c) | \`FUN\_00117690\` | 功能未能确认。 | 未确认 | — |
| [0x1176e4](0x1176e4.c) | \`FUN\_001176e4\` | 功能未能确认。 | 未确认 | — |
| [0x117758](0x117758.c) | \`FUN\_00117758\` | 功能未能确认。 | 未确认 | — |
| [0x1177d4](0x1177d4.c) | \`FUN\_001177d4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x117a04](0x117a04.c) | \`FUN\_00117a04\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x117c40](0x117c40.c) | \`FUN\_00117c40\` | 功能未能确认；函数体调用了 FUN\_0010e718。 | 未确认 | — |
| [0x117d28](0x117d28.c) | \`FUN\_00117d28\` | 功能未能确认；函数体调用了 FUN\_0010e718。 | 未确认 | — |
| [0x117e10](0x117e10.c) | \`FUN\_00117e10\` | 功能未能确认。 | 未确认 | — |
| [0x117e78](0x117e78.c) | \`FUN\_00117e78\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x118000](0x118000.c) | \`FUN\_00118000\` | 功能未能确认。 | 未确认 | — |
| [0x118068](0x118068.c) | \`FUN\_00118068\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | 子程序不返回 |
| [0x1182a4](0x1182a4.c) | \`FUN\_001182a4\` | 功能未能确认。 | 未确认 | — |
| [0x1182b8](0x1182b8.c) | \`FUN\_001182b8\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x118424](0x118424.c) | \`FUN\_00118424\` | 功能未能确认；可见移动可重叠的内存区间、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x118600](0x118600.c) | \`FUN\_00118600\` | 功能未能确认。 | 未确认 | — |
| [0x118624](0x118624.c) | \`FUN\_00118624\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x118800](0x118800.c) | \`FUN\_00118800\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1188fc](0x1188fc.c) | \`FUN\_001188fc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc0 处的操作。 | 未确认 | — |
| [0x118ab8](0x118ab8.c) | \`FUN\_00118ab8\` | 功能未能确认；函数体调用了 FUN\_00118624、FUN\_0010e718。 | 未确认 | — |
| [0x118b34](0x118b34.c) | \`FUN\_00118b34\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x118c80](0x118c80.c) | \`FUN\_00118c80\` | 将调用转交给 FUN\_00118b34，不传入参数。 | 已注释 | — |
| [0x118c88](0x118c88.c) | \`FUN\_00118c88\` | 将调用转交给 FUN\_00118b34，不传入参数。 | 已注释 | — |
| [0x118c90](0x118c90.c) | \`FUN\_00118c90\` | 功能未能确认；函数体调用了 FUN\_00118624、FUN\_0010e718。 | 未确认 | — |
| [0x118d5c](0x118d5c.c) | \`FUN\_00118d5c\` | 功能未能确认；函数体调用了 FUN\_00118068、FUN\_00118624。 | 未确认 | — |
| [0x118e0c](0x118e0c.c) | \`FUN\_00118e0c\` | 功能未能确认。 | 未确认 | — |
| [0x118e74](0x118e74.c) | \`FUN\_00118e74\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x118f54](0x118f54.c) | \`FUN\_00118f54\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | 子程序不返回 |
| [0x1191a8](0x1191a8.c) | \`FUN\_001191a8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11922c](0x11922c.c) | \`FUN\_0011922c\` | 功能未能确认；函数体调用了 FUN\_00118e74。 | 未确认 | — |
| [0x1192e0](0x1192e0.c) | \`FUN\_001192e0\` | 功能未能确认；通过 lVar10 + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x1193dc](0x1193dc.c) | \`FUN\_001193dc\` | 功能未能确认。 | 未确认 | — |
| [0x119430](0x119430.c) | \`FUN\_00119430\` | 功能未能确认。 | 未确认 | — |
| [0x11945c](0x11945c.c) | \`FUN\_0011945c\` | 功能未能确认；检查 uVar5 与掩码 0xf 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x119590](0x119590.c) | \`FUN\_00119590\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | 子程序不返回 |
| [0x1196fc](0x1196fc.c) | \`FUN\_001196fc\` | 功能未能确认。 | 未确认 | — |
| [0x119720](0x119720.c) | \`FUN\_00119720\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1198dc](0x1198dc.c) | \`FUN\_001198dc\` | 功能未能确认；可见返回表达式 iVar5 + iVar3。 | 未确认 | — |
| [0x119a1c](0x119a1c.c) | \`FUN\_00119a1c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x110 处的操作。 | 未确认 | — |
| [0x119b7c](0x119b7c.c) | \`FUN\_00119b7c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc0 处的操作。 | 未确认 | — |
| [0x119cfc](0x119cfc.c) | \`FUN\_00119cfc\` | 功能未能确认；函数体调用了 FUN\_00119b7c、FUN\_00119590。 | 未确认 | — |
| [0x119e40](0x119e40.c) | \`FUN\_00119e40\` | 功能未能确认；函数体调用了 FUN\_00119b7c、FUN\_00119590。 | 未确认 | — |
| [0x119f84](0x119f84.c) | \`FUN\_00119f84\` | 功能未能确认；函数体调用了 FUN\_00119b7c、FUN\_00119430。 | 未确认 | — |
| [0x11a054](0x11a054.c) | \`FUN\_0011a054\` | 功能未能确认；函数体调用了 FUN\_00119720。 | 未确认 | — |
| [0x11a06c](0x11a06c.c) | \`FUN\_0011a06c\` | 将调用转交给 FUN\_00119720，不传入参数。 | 已注释 | — |
| [0x11a4e0](0x11a4e0.c) | \`FUN\_0011a4e0\` | 功能未能确认；可见对 NEON\_rbit、NEON\_ext 的调用。 | 未确认 | — |
| [0x11a658](0x11a658.c) | \`FUN\_0011a658\` | 功能未能确认。 | 未确认 | — |
| [0x11a698](0x11a698.c) | \`FUN\_0011a698\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd8 处的操作。 | 未确认 | — |
| [0x11a780](0x11a780.c) | \`FUN\_0011a780\` | 功能未能确认；函数体调用了 FUN\_0011a698。 | 未确认 | — |
| [0x11a7a0](0x11a7a0.c) | \`FUN\_0011a7a0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x11a7f0](0x11a7f0.c) | \`FUN\_0011a7f0\` | 功能未能确认；检查条件 param\_3 &lt; 0x10。 | 未确认 | — |
| [0x11a954](0x11a954.c) | \`FUN\_0011a954\` | 功能未能确认；函数体调用了 FUN\_0011a780、FUN\_0011a658。 | 未确认 | — |
| [0x11a9ec](0x11a9ec.c) | \`FUN\_0011a9ec\` | 功能未能确认；函数体调用了 FUN\_0011a780、FUN\_0011a7a0。 | 未确认 | — |
| [0x11aab8](0x11aab8.c) | \`FUN\_0011aab8\` | 功能未能确认；函数体调用了 FUN\_0011a780、FUN\_0011a7a0。 | 未确认 | — |
| [0x11ab84](0x11ab84.c) | \`FUN\_0011ab84\` | 将调用转交给 FUN\_0011a7f0，不传入参数。 | 已注释 | — |
| [0x11ab8c](0x11ab8c.c) | \`FUN\_0011ab8c\` | 将调用转交给 FUN\_0011a7f0，不传入参数。 | 已注释 | — |
| [0x11ab94](0x11ab94.c) | \`FUN\_0011ab94\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc0 处的操作。 | 未确认 | — |
| [0x11abb8](0x11abb8.c) | \`FUN\_0011abb8\` | 功能未能确认；函数体调用了 FUN\_0011a698。 | 未确认 | — |
| [0x11abd0](0x11abd0.c) | \`FUN\_0011abd0\` | 功能未能确认。 | 未确认 | — |
| [0x11ac24](0x11ac24.c) | \`FUN\_0011ac24\` | 功能未能确认。 | 未确认 | — |
| [0x11ac8c](0x11ac8c.c) | \`FUN\_0011ac8c\` | 功能未能确认。 | 未确认 | — |
| [0x11acbc](0x11acbc.c) | \`FUN\_0011acbc\` | 功能未能确认；函数体调用了 FUN\_0011abd0、FUN\_0011ac8c。 | 未确认 | — |
| [0x11ace4](0x11ace4.c) | \`FUN\_0011ace4\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | 子程序不返回 |
| [0x11ad78](0x11ad78.c) | \`FUN\_0011ad78\` | 功能未能确认。 | 未确认 | — |
| [0x11ad9c](0x11ad9c.c) | \`FUN\_0011ad9c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x230 处的操作。 | 未确认 | — |
| [0x11ae94](0x11ae94.c) | \`FUN\_0011ae94\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x11aed0](0x11aed0.c) | \`FUN\_0011aed0\` | 功能未能确认；可见对 LZCOUNT 的调用。 | 未确认 | 子程序不返回 |
| [0x11b2b4](0x11b2b4.c) | \`FUN\_0011b2b4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x11b52c](0x11b52c.c) | \`FUN\_0011b52c\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | 子程序不返回 |
| [0x11b86c](0x11b86c.c) | \`FUN\_0011b86c\` | 将调用转交给 FUN\_0011aed0。 | 已注释 | — |
| [0x11b884](0x11b884.c) | \`FUN\_0011b884\` | 将调用转交给 FUN\_0011aed0。 | 已注释 | — |
| [0x11b89c](0x11b89c.c) | \`FUN\_0011b89c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11b924](0x11b924.c) | \`FUN\_0011b924\` | 功能未能确认；函数体调用了 FUN\_0011ad9c、FUN\_0011ad78。 | 未确认 | — |
| [0x11b9e4](0x11b9e4.c) | \`FUN\_0011b9e4\` | 功能未能确认。 | 未确认 | — |
| [0x11ba38](0x11ba38.c) | \`FUN\_0011ba38\` | 功能未能确认。 | 未确认 | — |
| [0x11ba5c](0x11ba5c.c) | \`FUN\_0011ba5c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | 子程序不返回 |
| [0x11bd94](0x11bd94.c) | \`FUN\_0011bd94\` | 功能未能确认。 | 未确认 | — |
| [0x11bdfc](0x11bdfc.c) | \`FUN\_0011bdfc\` | 功能未能确认。 | 未确认 | — |
| [0x11be70](0x11be70.c) | \`FUN\_0011be70\` | 功能未能确认；函数体调用了 FUN\_0010f844。 | 未确认 | — |
| [0x11beb8](0x11beb8.c) | \`FUN\_0011beb8\` | 功能未能确认；可见对 memcpy、memcmp 的调用。 | 未确认 | — |
| [0x11c1d4](0x11c1d4.c) | \`FUN\_0011c1d4\` | 功能未能确认；可见对 memcmp、syslog 的调用。 | 未确认 | — |
| [0x11c4d0](0x11c4d0.c) | \`FUN\_0011c4d0\` | 功能未能确认；可见对 memcmp、syslog 的调用。 | 未确认 | — |
| [0x11caa8](0x11caa8.c) | \`FUN\_0011caa8\` | 功能未能确认；检查条件 param\_1 == 0x10。 | 未确认 | — |
| [0x11cae0](0x11cae0.c) | \`FUN\_0011cae0\` | 功能未能确认；可见调用方 gcry\_pk\_algo\_name。 | 未确认 | — |
| [0x11cb1c](0x11cb1c.c) | \`FUN\_0011cb1c\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x11cb98](0x11cb98.c) | \`FUN\_0011cb98\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11cc88](0x11cc88.c) | \`FUN\_0011cc88\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11ccc0](0x11ccc0.c) | \`FUN\_0011ccc0\` | 功能未能确认；函数体调用了 FUN\_0011cae0。 | 未确认 | — |
| [0x11cce8](0x11cce8.c) | \`FUN\_0011cce8\` | 功能未能确认；通过 local\_10 + 0x58 处的函数指针间接调用。 | 未确认 | — |
| [0x11cd60](0x11cd60.c) | \`FUN\_0011cd60\` | 功能未能确认；通过 local\_10 + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x11cdd8](0x11cdd8.c) | \`FUN\_0011cdd8\` | 功能未能确认；通过 local\_10 + 0x68 处的函数指针间接调用。 | 未确认 | — |
| [0x11ce50](0x11ce50.c) | \`FUN\_0011ce50\` | 功能未能确认；通过 local\_10 + 0x70 处的函数指针间接调用。 | 未确认 | — |
| [0x11cec4](0x11cec4.c) | \`FUN\_0011cec4\` | 功能未能确认；通过 local\_10 + 0x50 处的函数指针间接调用。 | 未确认 | — |
| [0x11cf20](0x11cf20.c) | \`FUN\_0011cf20\` | 功能未能确认；通过 lVar4 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x11cff8](0x11cff8.c) | \`FUN\_0011cff8\` | 功能未能确认；通过 local\_10 + 0x78 处的函数指针间接调用。 | 未确认 | — |
| [0x11d04c](0x11d04c.c) | \`FUN\_0011d04c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 未确认 | — |
| [0x11d278](0x11d278.c) | \`FUN\_0011d278\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11d310](0x11d310.c) | \`FUN\_0011d310\` | 功能未能确认；通过 lVar2 + 0x98 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11d364](0x11d364.c) | \`FUN\_0011d364\` | 功能未能确认；检查条件 param\_1 != 0xc。 | 未确认 | — |
| [0x11d3b4](0x11d3b4.c) | \`FUN\_0011d3b4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x11d4cc](0x11d4cc.c) | \`FUN\_0011d4cc\` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 未确认 | — |
| [0x11d544](0x11d544.c) | \`FUN\_0011d544\` | 功能未能确认；函数体调用了 FUN\_0011404c。 | 未确认 | — |
| [0x11d590](0x11d590.c) | \`FUN\_0011d590\` | 功能未能确认；通过 lVar2 + 0x80 处的函数指针间接调用。 | 未确认 | — |
| [0x11d648](0x11d648.c) | \`FUN\_0011d648\` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x11d70c](0x11d70c.c) | \`FUN\_0011d70c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11dac0](0x11dac0.c) | \`FUN\_0011dac0\` | 功能未能确认；可见对 memcpy、strtoul 的调用。 | 未确认 | — |
| [0x11db60](0x11db60.c) | \`FUN\_0011db60\` | 功能未能确认；可见对 memcpy、strtoul 的调用。 | 未确认 | — |
| [0x11dc0c](0x11dc0c.c) | \`FUN\_0011dc0c\` | 功能未能确认；可见对 strcmp、strcasecmp 的调用。 | 未确认 | — |
| [0x11dd6c](0x11dd6c.c) | \`FUN\_0011dd6c\` | 功能未能确认；可见对 strcmp、strcasecmp 的调用。 | 未确认 | — |
| [0x11e014](0x11e014.c) | \`FUN\_0011e014\` | 功能未能确认；可见将 0 写入 param\_1 偏移 6 处的操作。 | 未确认 | — |
| [0x11e064](0x11e064.c) | \`FUN\_0011e064\` | 将调用转交给 FUN\_0010f0e4。 | 已注释 | — |
| [0x11e06c](0x11e06c.c) | \`FUN\_0011e06c\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | — |
| [0x11e97c](0x11e97c.c) | \`FUN\_0011e97c\` | 功能未能确认；可见调用方 gcry\_md\_get\_algo\_dlen。 | 未确认 | — |
| [0x11e9a8](0x11e9a8.c) | \`FUN\_0011e9a8\` | 功能未能确认；可见向文件流写入数据的操作。 | 未确认 | 子程序不返回 |
| [0x11eaac](0x11eaac.c) | \`FUN\_0011eaac\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x11eb20](0x11eb20.c) | \`FUN\_0011eb20\` | 功能未能确认；函数体调用了 FUN\_0011eaac、FUN\_0010f0e4。 | 未确认 | — |
| [0x11ec1c](0x11ec1c.c) | \`FUN\_0011ec1c\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | — |
| [0x11ed60](0x11ed60.c) | \`FUN\_0011ed60\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | — |
| [0x11ee80](0x11ee80.c) | \`FUN\_0011ee80\` | 功能未能确认；可见对 snprintf、fopen64 的调用。 | 未确认 | — |
| [0x11ef2c](0x11ef2c.c) | \`FUN\_0011ef2c\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x11f06c](0x11f06c.c) | \`FUN\_0011f06c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x11f0f4](0x11f0f4.c) | \`FUN\_0011f0f4\` | 功能未能确认；可见对 strncmp、strcasecmp 的调用。 | 未确认 | — |
| [0x11f1f8](0x11f1f8.c) | \`FUN\_0011f1f8\` | 功能未能确认；函数体调用了 FUN\_0011e97c。 | 未确认 | — |
| [0x11f220](0x11f220.c) | \`FUN\_0011f220\` | 功能未能确认；检查 param\_3 与掩码 0xfffffefc 按位与的结果是否为零。 | 未确认 | — |
| [0x11f26c](0x11f26c.c) | \`FUN\_0011f26c\` | 将调用转交给 FUN\_0011ec1c。 | 已注释 | — |
| [0x11f274](0x11f274.c) | \`FUN\_0011f274\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x11f400](0x11f400.c) | \`FUN\_0011f400\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11f4a4](0x11f4a4.c) | \`thunk\_FUN\_0011eb20\` | 功能未能确认；函数体调用了 FUN\_0011eaac、FUN\_0010f0e4。 | 未确认 | — |
| [0x11f4a8](0x11f4a8.c) | \`FUN\_0011f4a8\` | 功能未能确认；可见向文件流写入数据的操作。 | 未确认 | 子程序不返回 |
| [0x11f4ac](0x11f4ac.c) | \`FUN\_0011f4ac\` | 功能未能确认；检查条件 param\_2 == 0x20。 | 未确认 | — |
| [0x11f4f8](0x11f4f8.c) | \`FUN\_0011f4f8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11f504](0x11f504.c) | \`FUN\_0011f504\` | 功能未能确认；函数体调用了 FUN\_0011ef2c、FUN\_0011f06c。 | 未确认 | — |
| [0x11f530](0x11f530.c) | \`FUN\_0011f530\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11f5d8](0x11f5d8.c) | \`FUN\_0011f5d8\` | 功能未能确认；函数体调用了 FUN\_001145d4。 | 未确认 | — |
| [0x11f614](0x11f614.c) | \`FUN\_0011f614\` | 功能未能确认；可见对 gpg\_strerror、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x11f774](0x11f774.c) | \`FUN\_0011f774\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x11fbcc](0x11fbcc.c) | \`FUN\_0011fbcc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11fd90](0x11fd90.c) | \`FUN\_0011fd90\` | 功能未能确认；可见调用方 gcry\_md\_get\_algo。 | 未确认 | — |
| [0x11fe00](0x11fe00.c) | \`FUN\_0011fe00\` | 功能未能确认；函数体调用了 FUN\_0011e97c。 | 未确认 | — |
| [0x11fe24](0x11fe24.c) | \`FUN\_0011fe24\` | 功能未能确认；检查条件 param\_2 == 9。 | 未确认 | — |
| [0x11fea8](0x11fea8.c) | \`FUN\_0011fea8\` | 功能未能确认；函数体调用了 FUN\_0011404c。 | 未确认 | — |
| [0x11fef4](0x11fef4.c) | \`FUN\_0011fef4\` | 返回表达式 \*(byte \*)(\*param\_1 + 0x18) &amp; 1 的值。 | 已注释 | — |
| [0x11ff04](0x11ff04.c) | \`FUN\_0011ff04\` | 功能未能确认；可见调用方 gcry\_md\_is\_enabled。 | 未确认 | — |
| [0x11ff34](0x11ff34.c) | \`FUN\_0011ff34\` | 功能未能确认；函数体调用了 FUN\_0011e97c。 | 未确认 | — |
| [0x11fffc](0x11fffc.c) | \`FUN\_0011fffc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1200f8](0x1200f8.c) | \`FUN\_001200f8\` | 功能未能确认；可见调用方 gcry\_mac\_algo\_name。 | 未确认 | — |
| [0x120124](0x120124.c) | \`FUN\_00120124\` | 功能未能确认；函数体调用了 FUN\_0011404c。 | 未确认 | — |
| [0x120170](0x120170.c) | \`FUN\_00120170\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x1201d4](0x1201d4.c) | \`FUN\_001201d4\` | 功能未能确认；函数体调用了 FUN\_001200f8。 | 未确认 | — |
| [0x1201fc](0x1201fc.c) | \`FUN\_001201fc\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x120314](0x120314.c) | \`FUN\_00120314\` | 功能未能确认；函数体调用了 FUN\_0010f0e4。 | 未确认 | — |
| [0x120364](0x120364.c) | \`FUN\_00120364\` | 功能未能确认；可见调用方 gcry\_mac\_setkey。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12038c](0x12038c.c) | \`FUN\_0012038c\` | 功能未能确认；可见调用方 gcry\_mac\_setiv。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1203b4](0x1203b4.c) | \`FUN\_001203b4\` | 功能未能确认；可见调用方 gcry\_mac\_write。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1203dc](0x1203dc.c) | \`FUN\_001203dc\` | 功能未能确认；可见调用方 gcry\_mac\_read。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12040c](0x12040c.c) | \`FUN\_0012040c\` | 功能未能确认；可见调用方 gcry\_mac\_verify。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x120434](0x120434.c) | \`FUN\_00120434\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x12043c](0x12043c.c) | \`FUN\_0012043c\` | 功能未能确认；函数体调用了 FUN\_001200f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x120478](0x120478.c) | \`FUN\_00120478\` | 功能未能确认；函数体调用了 FUN\_001200f8。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1204b4](0x1204b4.c) | \`FUN\_001204b4\` | 功能未能确认；检查条件 param\_2 == 4。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1204e0](0x1204e0.c) | \`FUN\_001204e0\` | 功能未能确认；检查条件 param\_2 == 6。 | 未确认 | — |
| [0x120560](0x120560.c) | \`FUN\_00120560\` | 功能未能确认。 | 未确认 | — |
| [0x120624](0x120624.c) | \`FUN\_00120624\` | 功能未能确认；函数体调用了 FUN\_0011fe00、FUN\_0011f504。 | 未确认 | — |
| [0x1206bc](0x1206bc.c) | \`FUN\_001206bc\` | 功能未能确认；函数体调用了 FUN\_0011fe00、FUN\_0011f504。 | 未确认 | — |
| [0x120730](0x120730.c) | \`FUN\_00120730\` | 功能未能确认；函数体调用了 FUN\_0011f4a8。 | 未确认 | — |
| [0x12074c](0x12074c.c) | \`FUN\_0012074c\` | 功能未能确认；函数体调用了 FUN\_0011f400。 | 未确认 | — |
| [0x120770](0x120770.c) | \`FUN\_00120770\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x120798](0x120798.c) | \`FUN\_00120798\` | 功能未能确认；函数体调用了 FUN\_0011f220。 | 未确认 | — |
| [0x120880](0x120880.c) | \`FUN\_00120880\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1208a8](0x1208a8.c) | \`FUN\_001208a8\` | 功能未能确认；函数体调用了 FUN\_00115b70、FUN\_00117008。 | 未确认 | — |
| [0x12093c](0x12093c.c) | \`FUN\_0012093c\` | 功能未能确认；函数体调用了 FUN\_00116fe4。 | 未确认 | — |
| [0x120970](0x120970.c) | \`FUN\_00120970\` | 功能未能确认；函数体调用了 FUN\_00117008。 | 未确认 | — |
| [0x120a00](0x120a00.c) | \`FUN\_00120a00\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x120a28](0x120a28.c) | \`FUN\_00120a28\` | 功能未能确认；函数体调用了 FUN\_00115b70。 | 未确认 | — |
| [0x120aa0](0x120aa0.c) | \`FUN\_00120aa0\` | 功能未能确认；函数体调用了 FUN\_00116fe4。 | 未确认 | — |
| [0x120ad4](0x120ad4.c) | \`FUN\_00120ad4\` | 功能未能确认。 | 未确认 | — |
| [0x120b38](0x120b38.c) | \`FUN\_00120b38\` | 功能未能确认；检查条件 \*param\_3 != 0。 | 未确认 | — |
| [0x120bec](0x120bec.c) | \`FUN\_00120bec\` | 功能未能确认；检查条件 param\_3 &lt; 0x11。 | 未确认 | — |
| [0x120c94](0x120c94.c) | \`FUN\_00120c94\` | 功能未能确认；函数体调用了 FUN\_0012139c。 | 未确认 | — |
| [0x120dc4](0x120dc4.c) | \`FUN\_00120dc4\` | 功能未能确认；函数体调用了 FUN\_00116020、FUN\_0010f0e4。 | 未确认 | — |
| [0x120dfc](0x120dfc.c) | \`FUN\_00120dfc\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x120edc](0x120edc.c) | \`FUN\_00120edc\` | 功能未能确认；检查条件 param\_3 != 0x20。 | 未确认 | — |
| [0x120fcc](0x120fcc.c) | \`FUN\_00120fcc\` | 功能未能确认。 | 未确认 | — |
| [0x121020](0x121020.c) | \`FUN\_00121020\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xe 处的操作。 | 未确认 | — |
| [0x1210a8](0x1210a8.c) | \`FUN\_001210a8\` | 功能未能确认。 | 未确认 | — |
| [0x121220](0x121220.c) | \`FUN\_00121220\` | 功能未能确认；可见将 1 写入 param\_1 偏移 7 处的操作。 | 未确认 | — |
| [0x12139c](0x12139c.c) | \`FUN\_0012139c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x1214ac](0x1214ac.c) | \`FUN\_001214ac\` | 功能未能确认；函数体调用了 FUN\_0010e718。 | 未确认 | — |
| [0x1214e0](0x1214e0.c) | \`FUN\_001214e0\` | 功能未能确认；可见将 1 写入 DAT\_001aa7c0 的操作。 | 未确认 | — |
| [0x1215d0](0x1215d0.c) | \`FUN\_001215d0\` | 功能未能确认；函数体调用了 FUN\_001214e0、FUN\_0012139c。 | 未确认 | — |
| [0x12165c](0x12165c.c) | \`FUN\_0012165c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1218f8](0x1218f8.c) | \`FUN\_001218f8\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | — |
| [0x121be8](0x121be8.c) | \`FUN\_00121be8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x121f2c](0x121f2c.c) | \`FUN\_00121f2c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x122050](0x122050.c) | \`FUN\_00122050\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1225dc](0x1225dc.c) | \`FUN\_001225dc\` | 功能未能确认；检查函数指针 DAT\_001aa7d0 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12260c](0x12260c.c) | \`FUN\_0012260c\` | 功能未能确认；检查条件 param\_2 == 4。 | 未确认 | 子程序不返回 |
| [0x122874](0x122874.c) | \`FUN\_00122874\` | 功能未能确认；检查条件 param\_1 &lt; 0x10。 | 未确认 | 子程序不返回 |
| [0x122b28](0x122b28.c) | \`FUN\_00122b28\` | 功能未能确认；可见返回表达式 iVar2 == 0。 | 未确认 | — |
| [0x122c88](0x122c88.c) | \`FUN\_00122c88\` | 功能未能确认；函数体调用了 FUN\_0016859c、FUN\_00168128。 | 未确认 | — |
| [0x122d00](0x122d00.c) | \`FUN\_00122d00\` | 功能未能确认；函数体调用了 FUN\_00162780、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x122d8c](0x122d8c.c) | \`FUN\_00122d8c\` | 功能未能确认；可见对 \_\_errno\_location、gpg\_err\_code\_from\_errno 的调用。 | 未确认 | 子程序不返回 |
| [0x123a70](0x123a70.c) | \`FUN\_00123a70\` | 直接返回常量 0。 | 已注释 | — |
| [0x123a78](0x123a78.c) | \`FUN\_00123a78\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa7d0 的操作。 | 未确认 | — |
| [0x123a8c](0x123a8c.c) | \`FUN\_00123a8c\` | 功能未能确认；函数体调用了 FUN\_00122874、FUN\_001225dc。 | 未确认 | — |
| [0x123ac8](0x123ac8.c) | \`FUN\_00123ac8\` | 功能未能确认；函数体调用了 FUN\_00122874、FUN\_001225dc。 | 未确认 | — |
| [0x123b04](0x123b04.c) | \`FUN\_00123b04\` | 功能未能确认；函数体调用了 FUN\_00122d8c。 | 未确认 | — |
| [0x123b58](0x123b58.c) | \`FUN\_00123b58\` | 功能未能确认；可见调用方 gcry\_prime\_generate。 | 未确认 | — |
| [0x123c60](0x123c60.c) | \`FUN\_00123c60\` | 功能未能确认；可见调用方 gcry\_prime\_check。 | 未确认 | — |
| [0x123ccc](0x123ccc.c) | \`FUN\_00123ccc\` | 功能未能确认；函数体调用了 FUN\_00162f78、FUN\_00168a2c。 | 未确认 | — |
| [0x123d44](0x123d44.c) | \`FUN\_00123d44\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x123ef4](0x123ef4.c) | \`FUN\_00123ef4\` | 功能未能确认；函数体调用了 FUN\_00167ed8、FUN\_0010f0e4。 | 未确认 | — |
| [0x123f30](0x123f30.c) | \`FUN\_00123f30\` | 功能未能确认；函数体调用了 FUN\_001627e4、FUN\_00122c88。 | 未确认 | — |
| [0x124184](0x124184.c) | \`FUN\_00124184\` | 功能未能确认；可见对 memcpy、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x124590](0x124590.c) | \`FUN\_00124590\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x124ab4](0x124ab4.c) | \`FUN\_00124ab4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x124c4c](0x124c4c.c) | \`FUN\_00124c4c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | 子程序不返回 |
| [0x124dbc](0x124dbc.c) | \`FUN\_00124dbc\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x124ea8](0x124ea8.c) | \`FUN\_00124ea8\` | 功能未能确认；函数体调用了 FUN\_00167d28、FUN\_00162780。 | 未确认 | — |
| [0x125024](0x125024.c) | \`FUN\_00125024\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | — |
| [0x125548](0x125548.c) | \`FUN\_00125548\` | 功能未能确认；函数体调用了 FUN\_0016807c、FUN\_00165974。 | 未确认 | — |
| [0x1255d4](0x1255d4.c) | \`FUN\_001255d4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1256dc](0x1256dc.c) | \`FUN\_001256dc\` | 功能未能确认；可见对 memcpy、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | 子程序不返回 |
| [0x125928](0x125928.c) | \`FUN\_00125928\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memmove 的调用。 | 未确认 | — |
| [0x125a74](0x125a74.c) | \`FUN\_00125a74\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x125c4c](0x125c4c.c) | \`FUN\_00125c4c\` | 功能未能确认；可见对 memcpy、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | 子程序不返回 |
| [0x125db0](0x125db0.c) | \`FUN\_00125db0\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | — |
| [0x126030](0x126030.c) | \`FUN\_00126030\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcmp 的调用。 | 未确认 | — |
| [0x1262b8](0x1262b8.c) | \`FUN\_001262b8\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x126614](0x126614.c) | \`FUN\_00126614\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x126924](0x126924.c) | \`FUN\_00126924\` | 功能未能确认；函数体调用了 FUN\_0010e718。 | 未确认 | — |
| [0x1269a8](0x1269a8.c) | \`FUN\_001269a8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x126b6c](0x126b6c.c) | \`FUN\_00126b6c\` | 功能未能确认。 | 未确认 | — |
| [0x126f1c](0x126f1c.c) | \`FUN\_00126f1c\` | 功能未能确认；可见将 0xffff 写入 puVar5 偏移 1 处的操作。 | 未确认 | — |
| [0x126fb8](0x126fb8.c) | \`FUN\_00126fb8\` | 功能未能确认；函数体调用了 FUN\_00126b6c。 | 未确认 | — |
| [0x127008](0x127008.c) | \`FUN\_00127008\` | 功能未能确认；函数体调用了 FUN\_00126fb8。 | 未确认 | — |
| [0x127020](0x127020.c) | \`FUN\_00127020\` | 功能未能确认。 | 未确认 | — |
| [0x1273d8](0x1273d8.c) | \`FUN\_001273d8\` | 功能未能确认；函数体调用了 FUN\_00127020。 | 未确认 | — |
| [0x1273f0](0x1273f0.c) | \`FUN\_001273f0\` | 功能未能确认；可见对 builtin\_strncpy、memcmp 的调用。 | 未确认 | 移除不可达块 |
| [0x127980](0x127980.c) | \`thunk\_FUN\_001273f0\` | 功能未能确认；可见对 builtin\_strncpy、memcmp 的调用。 | 未确认 | 移除不可达块 |
| [0x127984](0x127984.c) | \`FUN\_00127984\` | 功能未能确认。 | 未确认 | — |
| [0x1279a0](0x1279a0.c) | \`FUN\_001279a0\` | 功能未能确认；函数体调用了 FUN\_00126fb8、FUN\_00127984。 | 未确认 | — |
| [0x127a0c](0x127a0c.c) | \`FUN\_00127a0c\` | 功能未能确认；函数体调用了 FUN\_00127020、FUN\_00127984。 | 未确认 | — |
| [0x127a7c](0x127a7c.c) | \`FUN\_00127a7c\` | 功能未能确认；函数体调用了 FUN\_0010e718、FUN\_00126fb8。 | 未确认 | — |
| [0x127b18](0x127b18.c) | \`FUN\_00127b18\` | 功能未能确认。 | 未确认 | — |
| [0x127b34](0x127b34.c) | \`FUN\_00127b34\` | 功能未能确认。 | 未确认 | — |
| [0x128350](0x128350.c) | \`FUN\_00128350\` | 功能未能确认；函数体调用了 FUN\_00127b18。 | 未确认 | — |
| [0x128808](0x128808.c) | \`FUN\_00128808\` | 功能未能确认；函数体调用了 FUN\_00128350。 | 未确认 | — |
| [0x128820](0x128820.c) | \`FUN\_00128820\` | 功能未能确认；函数体调用了 FUN\_00127b18。 | 未确认 | — |
| [0x128cd8](0x128cd8.c) | \`FUN\_00128cd8\` | 功能未能确认；函数体调用了 FUN\_00128820。 | 未确认 | — |
| [0x128cf0](0x128cf0.c) | \`FUN\_00128cf0\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x128f68](0x128f68.c) | \`FUN\_00128f68\` | 功能未能确认。 | 未确认 | — |
| [0x128f84](0x128f84.c) | \`FUN\_00128f84\` | 功能未能确认；函数体调用了 FUN\_00128350、FUN\_00128f68。 | 未确认 | — |
| [0x128ff8](0x128ff8.c) | \`FUN\_00128ff8\` | 功能未能确认；函数体调用了 FUN\_00128820、FUN\_00128f68。 | 未确认 | — |
| [0x12907c](0x12907c.c) | \`FUN\_0012907c\` | 功能未能确认；函数体调用了 FUN\_0010e718、FUN\_00128350。 | 未确认 | — |
| [0x12913c](0x12913c.c) | \`FUN\_0012913c\` | 功能未能确认。 | 未确认 | — |
| [0x129484](0x129484.c) | \`FUN\_00129484\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x12aa20](0x12aa20.c) | \`FUN\_0012aa20\` | 功能未能确认；函数体调用了 FUN\_00129484。 | 未确认 | — |
| [0x12aa48](0x12aa48.c) | \`FUN\_0012aa48\` | 功能未能确认；函数体调用了 FUN\_00129484。 | 未确认 | — |
| [0x12aa70](0x12aa70.c) | \`FUN\_0012aa70\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x12b23c](0x12b23c.c) | \`FUN\_0012b23c\` | 功能未能确认；函数体调用了 FUN\_0012aa70。 | 未确认 | — |
| [0x12b264](0x12b264.c) | \`FUN\_0012b264\` | 功能未能确认；函数体调用了 FUN\_0012aa70。 | 未确认 | — |
| [0x12b28c](0x12b28c.c) | \`FUN\_0012b28c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12b328](0x12b328.c) | \`FUN\_0012b328\` | 功能未能确认；可见将 1 写入 DAT\_001aa810 的操作。 | 未确认 | — |
| [0x12b42c](0x12b42c.c) | \`FUN\_0012b42c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12b860](0x12b860.c) | \`FUN\_0012b860\` | 功能未能确认；可见将 1 写入 DAT\_001aa810 的操作。 | 未确认 | — |
| [0x12b974](0x12b974.c) | \`FUN\_0012b974\` | 功能未能确认；函数体调用了 FUN\_0012b328、FUN\_0012b28c。 | 未确认 | — |
| [0x12ba80](0x12ba80.c) | \`FUN\_0012ba80\` | 功能未能确认。 | 未确认 | — |
| [0x12ba9c](0x12ba9c.c) | \`FUN\_0012ba9c\` | 功能未能确认；函数体调用了 FUN\_00129484、FUN\_0012ba80。 | 未确认 | — |
| [0x12bb18](0x12bb18.c) | \`FUN\_0012bb18\` | 功能未能确认；函数体调用了 FUN\_00129484、FUN\_0012ba80。 | 未确认 | — |
| [0x12bba0](0x12bba0.c) | \`FUN\_0012bba0\` | 功能未能确认；函数体调用了 FUN\_0010e718、FUN\_00129484。 | 未确认 | — |
| [0x12bc50](0x12bc50.c) | \`FUN\_0012bc50\` | 功能未能确认。 | 未确认 | — |
| [0x12bc90](0x12bc90.c) | \`FUN\_0012bc90\` | 将调用转交给 FUN\_0012bc50。 | 已注释 | — |
| [0x12bca0](0x12bca0.c) | \`FUN\_0012bca0\` | 将调用转交给 FUN\_0012bc50。 | 已注释 | — |
| [0x12bcb4](0x12bcb4.c) | \`FUN\_0012bcb4\` | 功能未能确认；通过 param\_1 + 0x1f8 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12bcfc](0x12bcfc.c) | \`FUN\_0012bcfc\` | 功能未能确认；函数体调用了 FUN\_0012bc90、FUN\_0012bca0。 | 未确认 | — |
| [0x12bf08](0x12bf08.c) | \`FUN\_0012bf08\` | 功能未能确认；通过 param\_1 + 0x200 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12bf54](0x12bf54.c) | \`FUN\_0012bf54\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12c1e8](0x12c1e8.c) | \`FUN\_0012c1e8\` | 功能未能确认；可见对 SUB86、SUB81 的调用。 | 未确认 | — |
| [0x12c698](0x12c698.c) | \`FUN\_0012c698\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12c764](0x12c764.c) | \`FUN\_0012c764\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12c838](0x12c838.c) | \`FUN\_0012c838\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12c9ec](0x12c9ec.c) | \`FUN\_0012c9ec\` | 功能未能确认。 | 未确认 | — |
| [0x12ca20](0x12ca20.c) | \`FUN\_0012ca20\` | 功能未能确认；通过 param\_1 + 0x1f8 处的函数指针间接调用。 | 未确认 | — |
| [0x12cae8](0x12cae8.c) | \`FUN\_0012cae8\` | 功能未能确认；通过 param\_1 + 0x200 处的函数指针间接调用。 | 未确认 | — |
| [0x12cbbc](0x12cbbc.c) | \`FUN\_0012cbbc\` | 功能未能确认。 | 未确认 | — |
| [0x12cbe0](0x12cbe0.c) | \`FUN\_0012cbe0\` | 功能未能确认。 | 未确认 | — |
| [0x12cc04](0x12cc04.c) | \`FUN\_0012cc04\` | 功能未能确认；通过 param\_1 + 0x1f8 处的函数指针间接调用。 | 未确认 | — |
| [0x12ccf4](0x12ccf4.c) | \`FUN\_0012ccf4\` | 功能未能确认。 | 未确认 | — |
| [0x12cd08](0x12cd08.c) | \`FUN\_0012cd08\` | 功能未能确认；通过 param\_1 + 0x1f8 处的函数指针间接调用。 | 未确认 | — |
| [0x12cde0](0x12cde0.c) | \`FUN\_0012cde0\` | 功能未能确认；检查条件 param\_6 != 0。 | 未确认 | — |
| [0x12ced8](0x12ced8.c) | \`FUN\_0012ced8\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x12d0b4](0x12d0b4.c) | \`FUN\_0012d0b4\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x12f194](0x12f194.c) | \`FUN\_0012f194\` | 功能未能确认；函数体调用了 FUN\_00133178。 | 未确认 | — |
| [0x12f3ec](0x12f3ec.c) | \`FUN\_0012f3ec\` | 功能未能确认；函数体调用了 FUN\_00133198。 | 未确认 | — |
| [0x12f558](0x12f558.c) | \`FUN\_0012f558\` | 将调用转交给 FUN\_0012f968，不传入参数。 | 已注释 | — |
| [0x12f560](0x12f560.c) | \`FUN\_0012f560\` | 将调用转交给 FUN\_0012fb68。 | 已注释 | — |
| [0x12f56c](0x12f56c.c) | \`FUN\_0012f56c\` | 将调用转交给 FUN\_00130c98，不传入参数。 | 已注释 | — |
| [0x12f574](0x12f574.c) | \`FUN\_0012f574\` | 将调用转交给 FUN\_00130e88，不传入参数。 | 已注释 | — |
| [0x12f57c](0x12f57c.c) | \`FUN\_0012f57c\` | 将调用转交给 FUN\_00130318，不传入参数。 | 已注释 | — |
| [0x12f584](0x12f584.c) | \`FUN\_0012f584\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x12f5ec](0x12f5ec.c) | \`FUN\_0012f5ec\` | 功能未能确认；函数体调用了 FUN\_00132880。 | 未确认 | — |
| [0x12f968](0x12f968.c) | \`FUN\_0012f968\` | 功能未能确认；可见对 NEON\_aese、NEON\_aesmc 的调用。 | 未确认 | — |
| [0x12fb68](0x12fb68.c) | \`FUN\_0012fb68\` | 功能未能确认；可见对 NEON\_aesd、NEON\_aesimc 的调用。 | 未确认 | — |
| [0x130318](0x130318.c) | \`FUN\_00130318\` | 功能未能确认；可见对 NEON\_rev64、NEON\_aese 的调用。 | 未确认 | — |
| [0x130c98](0x130c98.c) | \`FUN\_00130c98\` | 功能未能确认；可见对 NEON\_aese、NEON\_aesmc 的调用。 | 未确认 | — |
| [0x130e88](0x130e88.c) | \`FUN\_00130e88\` | 功能未能确认；可见对 NEON\_aese、NEON\_aesmc 的调用。 | 未确认 | — |
| [0x131610](0x131610.c) | \`FUN\_00131610\` | 功能未能确认；可见对 LZCOUNT、NEON\_aese 的调用。 | 未确认 | — |
| [0x131f48](0x131f48.c) | \`FUN\_00131f48\` | 功能未能确认；可见对 LZCOUNT、NEON\_aesd 的调用。 | 未确认 | — |
| [0x132880](0x132880.c) | \`FUN\_00132880\` | 功能未能确认；可见对 LZCOUNT、NEON\_aese 的调用。 | 未确认 | — |
| [0x133178](0x133178.c) | \`FUN\_00133178\` | 功能未能确认；可见对 NEON\_aese 的调用。 | 未确认 | — |
| [0x133198](0x133198.c) | \`FUN\_00133198\` | 功能未能确认；可见对 NEON\_aesimc 的调用。 | 未确认 | — |
| [0x1331ac](0x1331ac.c) | \`FUN\_001331ac\` | 功能未能确认；函数体调用了 FUN\_00134600。 | 未确认 | — |
| [0x1331c4](0x1331c4.c) | \`FUN\_001331c4\` | 功能未能确认；函数体调用了 FUN\_00134e28。 | 未确认 | — |
| [0x1331dc](0x1331dc.c) | \`FUN\_001331dc\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1333a0](0x1333a0.c) | \`FUN\_001333a0\` | 功能未能确认；可见将 1 写入 DAT\_001aa838 的操作。 | 未确认 | — |
| [0x1343f4](0x1343f4.c) | \`FUN\_001343f4\` | 功能未能确认。 | 未确认 | — |
| [0x134428](0x134428.c) | \`FUN\_00134428\` | 功能未能确认；函数体调用了 FUN\_00134600、FUN\_001343f4。 | 未确认 | — |
| [0x1344a8](0x1344a8.c) | \`FUN\_001344a8\` | 功能未能确认；函数体调用了 FUN\_00134e28、FUN\_001343f4。 | 未确认 | — |
| [0x134534](0x134534.c) | \`FUN\_00134534\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x134600](0x134600.c) | \`FUN\_00134600\` | 功能未能确认。 | 未确认 | — |
| [0x134e28](0x134e28.c) | \`FUN\_00134e28\` | 功能未能确认。 | 未确认 | — |
| [0x135650](0x135650.c) | \`FUN\_00135650\` | 功能未能确认。 | 未确认 | — |
| [0x136e40](0x136e40.c) | \`FUN\_00136e40\` | 功能未能确认。 | 未确认 | — |
| [0x138044](0x138044.c) | \`FUN\_00138044\` | 功能未能确认。 | 未确认 | — |
| [0x1391b0](0x1391b0.c) | \`FUN\_001391b0\` | 功能未能确认；函数体调用了 FUN\_00136e40。 | 未确认 | — |
| [0x1391d4](0x1391d4.c) | \`FUN\_001391d4\` | 功能未能确认；函数体调用了 FUN\_00138044。 | 未确认 | — |
| [0x1391f8](0x1391f8.c) | \`FUN\_001391f8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1393a4](0x1393a4.c) | \`FUN\_001393a4\` | 功能未能确认；可见将 1 写入 DAT\_001aa848 的操作。 | 未确认 | — |
| [0x139438](0x139438.c) | \`FUN\_00139438\` | 功能未能确认。 | 未确认 | — |
| [0x13946c](0x13946c.c) | \`FUN\_0013946c\` | 功能未能确认；函数体调用了 FUN\_00136e40、FUN\_00139438。 | 未确认 | — |
| [0x1394d4](0x1394d4.c) | \`FUN\_001394d4\` | 功能未能确认；函数体调用了 FUN\_00138044、FUN\_00139438。 | 未确认 | — |
| [0x139544](0x139544.c) | \`FUN\_00139544\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x1395fc](0x1395fc.c) | \`FUN\_001395fc\` | 功能未能确认。 | 未确认 | — |
| [0x139774](0x139774.c) | \`FUN\_00139774\` | 功能未能确认；函数体调用了 FUN\_001395fc。 | 未确认 | — |
| [0x13978c](0x13978c.c) | \`FUN\_0013978c\` | 功能未能确认。 | 未确认 | — |
| [0x13990c](0x13990c.c) | \`FUN\_0013990c\` | 功能未能确认；函数体调用了 FUN\_0013978c。 | 未确认 | — |
| [0x139924](0x139924.c) | \`FUN\_00139924\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x139c6c](0x139c6c.c) | \`FUN\_00139c6c\` | 功能未能确认。 | 未确认 | — |
| [0x13a754](0x13a754.c) | \`FUN\_0013a754\` | 功能未能确认；函数体调用了 FUN\_00139c6c。 | 未确认 | — |
| [0x13a76c](0x13a76c.c) | \`FUN\_0013a76c\` | 功能未能确认。 | 未确认 | — |
| [0x13b254](0x13b254.c) | \`FUN\_0013b254\` | 功能未能确认；函数体调用了 FUN\_0013a76c。 | 未确认 | — |
| [0x13b26c](0x13b26c.c) | \`FUN\_0013b26c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x13b474](0x13b474.c) | \`FUN\_0013b474\` | 功能未能确认。 | 未确认 | — |
| [0x13bc6c](0x13bc6c.c) | \`FUN\_0013bc6c\` | 功能未能确认。 | 未确认 | — |
| [0x13c80c](0x13c80c.c) | \`FUN\_0013c80c\` | 功能未能确认；函数体调用了 FUN\_0013bc6c。 | 未确认 | — |
| [0x13c848](0x13c848.c) | \`FUN\_0013c848\` | 功能未能确认；检查条件 param\_1 == 0xc0。 | 未确认 | — |
| [0x13c87c](0x13c87c.c) | \`FUN\_0013c87c\` | 功能未能确认；函数体调用了 FUN\_0013cda0。 | 未确认 | — |
| [0x13c898](0x13c898.c) | \`FUN\_0013c898\` | 功能未能确认；函数体调用了 FUN\_0013da24。 | 未确认 | — |
| [0x13c8b4](0x13c8b4.c) | \`FUN\_0013c8b4\` | 功能未能确认；可见将 1 写入 DAT\_001aa898 的操作。 | 未确认 | — |
| [0x13c970](0x13c970.c) | \`FUN\_0013c970\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x13cb80](0x13cb80.c) | \`FUN\_0013cb80\` | 功能未能确认。 | 未确认 | — |
| [0x13cbb4](0x13cbb4.c) | \`FUN\_0013cbb4\` | 功能未能确认；函数体调用了 FUN\_0013cda0、FUN\_0013cb80。 | 未确认 | — |
| [0x13cc34](0x13cc34.c) | \`FUN\_0013cc34\` | 功能未能确认；函数体调用了 FUN\_0013da24、FUN\_0013cb80。 | 未确认 | — |
| [0x13ccc0](0x13ccc0.c) | \`FUN\_0013ccc0\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x13cda0](0x13cda0.c) | \`FUN\_0013cda0\` | 功能未能确认；检查条件 param\_4 == 0x80。 | 未确认 | — |
| [0x13da24](0x13da24.c) | \`FUN\_0013da24\` | 功能未能确认；检查条件 param\_4 == 0x80。 | 未确认 | — |
| [0x13f6c0](0x13f6c0.c) | \`FUN\_0013f6c0\` | 功能未能确认。 | 未确认 | — |
| [0x13f8ec](0x13f8ec.c) | \`FUN\_0013f8ec\` | 功能未能确认；函数体调用了 FUN\_0013f6c0。 | 未确认 | — |
| [0x13f914](0x13f914.c) | \`FUN\_0013f914\` | 功能未能确认。 | 未确认 | — |
| [0x13f994](0x13f994.c) | \`FUN\_0013f994\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13fac8](0x13fac8.c) | \`FUN\_0013fac8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xd0 处的操作。 | 未确认 | — |
| [0x13fb20](0x13fb20.c) | \`FUN\_0013fb20\` | 功能未能确认；可见对 memcmp、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13fd18](0x13fd18.c) | \`FUN\_0013fd18\` | 功能未能确认；函数体调用了 FUN\_0013fb20、FUN\_0010e718。 | 未确认 | — |
| [0x13fd44](0x13fd44.c) | \`FUN\_0013fd44\` | 功能未能确认。 | 未确认 | — |
| [0x13fdc4](0x13fdc4.c) | \`FUN\_0013fdc4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x13fe44](0x13fe44.c) | \`FUN\_0013fe44\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | 子程序不返回 |
| [0x13ffcc](0x13ffcc.c) | \`FUN\_0013ffcc\` | 功能未能确认。 | 未确认 | — |
| [0x140550](0x140550.c) | \`FUN\_00140550\` | 功能未能确认。 | 未确认 | — |
| [0x14059c](0x14059c.c) | \`FUN\_0014059c\` | 功能未能确认；函数体调用了 FUN\_00140550。 | 未确认 | — |
| [0x140848](0x140848.c) | \`FUN\_00140848\` | 功能未能确认；可见返回表达式 iVar1 + 0x30。 | 未确认 | — |
| [0x140888](0x140888.c) | \`FUN\_00140888\` | 功能未能确认；函数体调用了 FUN\_00140550。 | 未确认 | — |
| [0x140bb8](0x140bb8.c) | \`FUN\_00140bb8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x140bf8](0x140bf8.c) | \`FUN\_00140bf8\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x140c50](0x140c50.c) | \`FUN\_00140c50\` | 功能未能确认。 | 未确认 | — |
| [0x140cb8](0x140cb8.c) | \`FUN\_00140cb8\` | 功能未能确认。 | 未确认 | — |
| [0x141278](0x141278.c) | \`FUN\_00141278\` | 功能未能确认；检查条件 param\_4 &lt; 0x40。 | 未确认 | 子程序不返回 |
| [0x1413e0](0x1413e0.c) | \`FUN\_001413e0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1414b0](0x1414b0.c) | \`FUN\_001414b0\` | 功能未能确认；可见将 1 写入 DAT\_001aa8c8 的操作。 | 未确认 | — |
| [0x141604](0x141604.c) | \`FUN\_00141604\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1418ac](0x1418ac.c) | \`FUN\_001418ac\` | 功能未能确认；检查函数指针 DAT\_001aa8d8 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x141c2c](0x141c2c.c) | \`FUN\_00141c2c\` | 功能未能确认；函数体调用了 FUN\_00111610、FUN\_00111a78。 | 未确认 | — |
| [0x141d94](0x141d94.c) | \`FUN\_00141d94\` | 功能未能确认；函数体调用了 FUN\_00162780、FUN\_00125548。 | 未确认 | — |
| [0x142188](0x142188.c) | \`FUN\_00142188\` | 功能未能确认；函数体调用了 FUN\_00162f78、FUN\_00162fe4。 | 未确认 | — |
| [0x142394](0x142394.c) | \`FUN\_00142394\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x1425a8](0x1425a8.c) | \`FUN\_001425a8\` | 功能未能确认；函数体调用了 FUN\_00168750、FUN\_0016876c。 | 未确认 | — |
| [0x143518](0x143518.c) | \`FUN\_00143518\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa8d8 的操作。 | 未确认 | — |
| [0x14352c](0x14352c.c) | \`FUN\_0014352c\` | 功能未能确认；函数体调用了 FUN\_00111610、FUN\_0011f4a8。 | 未确认 | — |
| [0x1435a0](0x1435a0.c) | \`FUN\_001435a0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x143a74](0x143a74.c) | \`FUN\_00143a74\` | 功能未能确认；函数体调用了 FUN\_00111610、FUN\_00111a78。 | 未确认 | — |
| [0x143be4](0x143be4.c) | \`FUN\_00143be4\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x143c54](0x143c54.c) | \`FUN\_00143c54\` | 功能未能确认；函数体调用了 FUN\_00167cd4、FUN\_00164648。 | 未确认 | — |
| [0x143cb8](0x143cb8.c) | \`FUN\_00143cb8\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x143ef4](0x143ef4.c) | \`FUN\_00143ef4\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x1440fc](0x1440fc.c) | \`FUN\_001440fc\` | 功能未能确认；函数体调用了 FUN\_00162744、FUN\_00164648。 | 未确认 | — |
| [0x144360](0x144360.c) | \`FUN\_00144360\` | 功能未能确认；函数体调用了 FUN\_0016875c、FUN\_0016876c。 | 未确认 | — |
| [0x144a7c](0x144a7c.c) | \`FUN\_00144a7c\` | 功能未能确认；函数体调用了 FUN\_00168750、FUN\_0016876c。 | 未确认 | — |
| [0x144be8](0x144be8.c) | \`FUN\_00144be8\` | 功能未能确认；函数体调用了 FUN\_0016875c、FUN\_0016876c。 | 未确认 | 子程序不返回 |
| [0x144c5c](0x144c5c.c) | \`FUN\_00144c5c\` | 功能未能确认；函数体调用了 FUN\_0016875c、FUN\_0016876c。 | 未确认 | 子程序不返回 |
| [0x144cdc](0x144cdc.c) | \`FUN\_00144cdc\` | 功能未能确认；函数体调用了 FUN\_0011dac0、FUN\_0011db60。 | 未确认 | 子程序不返回 |
| [0x145ce0](0x145ce0.c) | \`FUN\_00145ce0\` | 功能未能确认；检查函数指针 DAT\_001aa8e8 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x145d10](0x145d10.c) | \`FUN\_00145d10\` | 功能未能确认。 | 未确认 | — |
| [0x145d50](0x145d50.c) | \`FUN\_00145d50\` | 功能未能确认；函数体调用了 FUN\_00111610、FUN\_00111a78。 | 未确认 | — |
| [0x145dc4](0x145dc4.c) | \`FUN\_00145dc4\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x145e9c](0x145e9c.c) | \`FUN\_00145e9c\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | 子程序不返回 |
| [0x146084](0x146084.c) | \`FUN\_00146084\` | 功能未能确认；函数体调用了 FUN\_00167cd4、FUN\_00168128。 | 未确认 | — |
| [0x146178](0x146178.c) | \`FUN\_00146178\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x14639c](0x14639c.c) | \`FUN\_0014639c\` | 功能未能确认；函数体调用了 FUN\_00145e9c、FUN\_00164648。 | 未确认 | — |
| [0x146420](0x146420.c) | \`FUN\_00146420\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x1465f0](0x1465f0.c) | \`FUN\_001465f0\` | 功能未能确认；函数体调用了 FUN\_00162780、FUN\_00162744。 | 未确认 | — |
| [0x146704](0x146704.c) | \`FUN\_00146704\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x1469e8](0x1469e8.c) | \`FUN\_001469e8\` | 功能未能确认；函数体调用了 FUN\_00162f78、FUN\_00162fe4。 | 未确认 | — |
| [0x146ab8](0x146ab8.c) | \`FUN\_00146ab8\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x146cd0](0x146cd0.c) | \`FUN\_00146cd0\` | 功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x146e84](0x146e84.c) | \`FUN\_00146e84\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、stpcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x14748c](0x14748c.c) | \`FUN\_0014748c\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa8e8 的操作。 | 未确认 | — |
| [0x1474a0](0x1474a0.c) | \`FUN\_001474a0\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、snprintf 的调用。 | 未确认 | — |
| [0x147828](0x147828.c) | \`FUN\_00147828\` | 功能未能确认；函数体调用了 FUN\_00111610、FUN\_00111a08。 | 未确认 | — |
| [0x148fb4](0x148fb4.c) | \`FUN\_00148fb4\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | — |
| [0x149980](0x149980.c) | \`FUN\_00149980\` | 功能未能确认；函数体调用了 FUN\_0016837c。 | 未确认 | — |
| [0x1499c0](0x1499c0.c) | \`FUN\_001499c0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x14a69c](0x14a69c.c) | \`FUN\_0014a69c\` | 功能未能确认；函数体调用了 FUN\_0014c330、FUN\_0014c120。 | 未确认 | — |
| [0x14a878](0x14a878.c) | \`FUN\_0014a878\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x14a8bc](0x14a8bc.c) | \`FUN\_0014a8bc\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x14a91c](0x14a91c.c) | \`FUN\_0014a91c\` | 功能未能确认；可见对 strlen、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14ab38](0x14ab38.c) | \`FUN\_0014ab38\` | 功能未能确认；函数体调用了 FUN\_00169038、FUN\_0016837c。 | 未确认 | — |
| [0x14ab90](0x14ab90.c) | \`FUN\_0014ab90\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14ac4c](0x14ac4c.c) | \`FUN\_0014ac4c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x14ae78](0x14ae78.c) | \`FUN\_0014ae78\` | 功能未能确认；可见对 strlen、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14b0b0](0x14b0b0.c) | \`FUN\_0014b0b0\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x14b3a8](0x14b3a8.c) | \`FUN\_0014b3a8\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14b8f4](0x14b8f4.c) | \`FUN\_0014b8f4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14bb4c](0x14bb4c.c) | \`FUN\_0014bb4c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14bbcc](0x14bbcc.c) | \`FUN\_0014bbcc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14bdb4](0x14bdb4.c) | \`FUN\_0014bdb4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x14be3c](0x14be3c.c) | \`FUN\_0014be3c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x14be9c](0x14be9c.c) | \`FUN\_0014be9c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14bf58](0x14bf58.c) | \`FUN\_0014bf58\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x14bf98](0x14bf98.c) | \`FUN\_0014bf98\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x14bfc4](0x14bfc4.c) | \`FUN\_0014bfc4\` | 功能未能确认；可见对 memmove、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x14c120](0x14c120.c) | \`FUN\_0014c120\` | 功能未能确认；函数体调用了 FUN\_00168750、FUN\_001695f4。 | 未确认 | — |
| [0x14c1a8](0x14c1a8.c) | \`FUN\_0014c1a8\` | 功能未能确认；函数体调用了 FUN\_00162780、FUN\_0010f904。 | 未确认 | — |
| [0x14c330](0x14c330.c) | \`FUN\_0014c330\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x14c454](0x14c454.c) | \`FUN\_0014c454\` | 功能未能确认；可见对 memmove、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14c5d0](0x14c5d0.c) | \`FUN\_0014c5d0\` | 功能未能确认；函数体调用了 FUN\_0010fc48、FUN\_0010e1fc。 | 未确认 | — |
| [0x14c948](0x14c948.c) | \`FUN\_0014c948\` | 功能未能确认；函数体调用了 FUN\_00162f78、FUN\_00162fe4。 | 未确认 | — |
| [0x14cbf0](0x14cbf0.c) | \`FUN\_0014cbf0\` | 功能未能确认。 | 未确认 | — |
| [0x14cc2c](0x14cc2c.c) | \`FUN\_0014cc2c\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14cce0](0x14cce0.c) | \`FUN\_0014cce0\` | 功能未能确认；可见对 gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x14cd24](0x14cd24.c) | \`FUN\_0014cd24\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x14ce14](0x14ce14.c) | \`FUN\_0014ce14\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14cf60](0x14cf60.c) | \`FUN\_0014cf60\` | 功能未能确认；函数体调用了 FUN\_0014cce0、FUN\_001684f8。 | 未确认 | — |
| [0x14d208](0x14d208.c) | \`FUN\_0014d208\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | — |
| [0x14d460](0x14d460.c) | \`FUN\_0014d460\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14d590](0x14d590.c) | \`FUN\_0014d590\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14d7e4](0x14d7e4.c) | \`FUN\_0014d7e4\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x14dcb4](0x14dcb4.c) | \`FUN\_0014dcb4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x14e090](0x14e090.c) | \`FUN\_0014e090\` | 功能未能确认；函数体调用了 FUN\_0010fc48、FUN\_0010e1fc。 | 未确认 | — |
| [0x14e34c](0x14e34c.c) | \`FUN\_0014e34c\` | 功能未能确认；函数体调用了 FUN\_00162f78、FUN\_00162fe4。 | 未确认 | — |
| [0x14e668](0x14e668.c) | \`FUN\_0014e668\` | 功能未能确认。 | 未确认 | — |
| [0x14e6c8](0x14e6c8.c) | \`FUN\_0014e6c8\` | 功能未能确认。 | 未确认 | — |
| [0x14e928](0x14e928.c) | \`FUN\_0014e928\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x14e968](0x14e968.c) | \`FUN\_0014e968\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x114 处的操作。 | 未确认 | — |
| [0x14e96c](0x14e96c.c) | \`FUN\_0014e96c\` | 功能未能确认；可见将 1 写入 param\_3 偏移 0x114 处的操作。 | 未确认 | — |
| [0x14e988](0x14e988.c) | \`FUN\_0014e988\` | 功能未能确认；可见返回表达式 uVar7 + 0xa8。 | 未确认 | — |
| [0x14edf4](0x14edf4.c) | \`FUN\_0014edf4\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x14eee4](0x14eee4.c) | \`FUN\_0014eee4\` | 功能未能确认；可见返回表达式 iVar3 + 0x48。 | 未确认 | — |
| [0x14ef9c](0x14ef9c.c) | \`FUN\_0014ef9c\` | 功能未能确认。 | 未确认 | — |
| [0x14f3bc](0x14f3bc.c) | \`FUN\_0014f3bc\` | 功能未能确认；函数体调用了 FUN\_0014ef9c。 | 未确认 | — |
| [0x14f54c](0x14f54c.c) | \`FUN\_0014f54c\` | 功能未能确认；函数体调用了 FUN\_0014f3bc。 | 未确认 | — |
| [0x14f61c](0x14f61c.c) | \`FUN\_0014f61c\` | 功能未能确认；函数体调用了 FUN\_0014f54c。 | 未确认 | — |
| [0x14f678](0x14f678.c) | \`FUN\_0014f678\` | 功能未能确认；函数体调用了 FUN\_00124c4c、FUN\_0014f54c。 | 未确认 | — |
| [0x14f720](0x14f720.c) | \`FUN\_0014f720\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x14f754](0x14f754.c) | \`FUN\_0014f754\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x14f7c8](0x14f7c8.c) | \`FUN\_0014f7c8\` | 功能未能确认。 | 未确认 | — |
| [0x14fda0](0x14fda0.c) | \`FUN\_0014fda0\` | 功能未能确认；函数体调用了 FUN\_00124c4c、FUN\_0014f7c8。 | 未确认 | — |
| [0x14feec](0x14feec.c) | \`FUN\_0014feec\` | 功能未能确认。 | 未确认 | — |
| [0x15091c](0x15091c.c) | \`FUN\_0015091c\` | 功能未能确认；函数体调用了 FUN\_00124c4c、FUN\_0014feec。 | 未确认 | — |
| [0x150a20](0x150a20.c) | \`FUN\_00150a20\` | 功能未能确认；可见将 0xefcdab8967452301 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x150a74](0x150a74.c) | \`FUN\_00150a74\` | 功能未能确认。 | 未确认 | — |
| [0x152144](0x152144.c) | \`FUN\_00152144\` | 功能未能确认；函数体调用了 FUN\_00124c4c、FUN\_00150a74。 | 未确认 | — |
| [0x152250](0x152250.c) | \`FUN\_00152250\` | 功能未能确认；函数体调用了 FUN\_00150a20、FUN\_00124c4c。 | 未确认 | — |
| [0x1522a4](0x1522a4.c) | \`FUN\_001522a4\` | 功能未能确认；可见将 0xbb67ae856a09e667 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x15233c](0x15233c.c) | \`FUN\_0015233c\` | 功能未能确认；可见将 0x367cd507c1059ed8 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x1523d4](0x1523d4.c) | \`FUN\_001523d4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x152578](0x152578.c) | \`FUN\_00152578\` | 功能未能确认；函数体调用了 FUN\_001546e0。 | 未确认 | — |
| [0x1543ac](0x1543ac.c) | \`FUN\_001543ac\` | 功能未能确认；函数体调用了 FUN\_00124c4c、FUN\_00152578。 | 未确认 | — |
| [0x1544f8](0x1544f8.c) | \`FUN\_001544f8\` | 功能未能确认；函数体调用了 FUN\_001522a4、FUN\_00124c4c。 | 未确认 | — |
| [0x15455c](0x15455c.c) | \`FUN\_0015455c\` | 功能未能确认；函数体调用了 FUN\_001522a4、FUN\_00124c4c。 | 未确认 | — |
| [0x1546e0](0x1546e0.c) | \`FUN\_001546e0\` | 功能未能确认；可见对 NEON\_rev32、NEON\_sha256su0 的调用。 | 未确认 | — |
| [0x154964](0x154964.c) | \`FUN\_00154964\` | 功能未能确认。 | 未确认 | — |
| [0x154974](0x154974.c) | \`FUN\_00154974\` | 功能未能确认。 | 未确认 | — |
| [0x154988](0x154988.c) | \`FUN\_00154988\` | 功能未能确认；可见将 0x6a09e667f3bcc908 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x154a64](0x154a64.c) | \`FUN\_00154a64\` | 功能未能确认；可见将 0xcbbb9d5dc1059ed8 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x154b40](0x154b40.c) | \`FUN\_00154b40\` | 功能未能确认；函数体调用了 FUN\_00154974、FUN\_00154964。 | 未确认 | — |
| [0x1559fc](0x1559fc.c) | \`FUN\_001559fc\` | 功能未能确认；函数体调用了 FUN\_00124c4c、FUN\_00154b40。 | 未确认 | — |
| [0x155b54](0x155b54.c) | \`FUN\_00155b54\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x155cf8](0x155cf8.c) | \`FUN\_00155cf8\` | 功能未能确认；函数体调用了 FUN\_00154988、FUN\_00124c4c。 | 未确认 | — |
| [0x155d6c](0x155d6c.c) | \`FUN\_00155d6c\` | 功能未能确认；函数体调用了 FUN\_00154988、FUN\_00124c4c。 | 未确认 | — |
| [0x155e30](0x155e30.c) | \`FUN\_00155e30\` | 功能未能确认。 | 未确认 | — |
| [0x155eb4](0x155eb4.c) | \`FUN\_00155eb4\` | 功能未能确认。 | 未确认 | — |
| [0x1565f4](0x1565f4.c) | \`FUN\_001565f4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd0 处的操作。 | 未确认 | — |
| [0x156700](0x156700.c) | \`FUN\_00156700\` | 功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x1568a4](0x1568a4.c) | \`FUN\_001568a4\` | 功能未能确认；检查条件 param\_3 &lt; 8。 | 未确认 | 子程序不返回 |
| [0x156ba8](0x156ba8.c) | \`FUN\_00156ba8\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x156cc8](0x156cc8.c) | \`FUN\_00156cc8\` | 功能未能确认；根据 param\_5 分派处理分支。 | 未确认 | — |
| [0x156fb0](0x156fb0.c) | \`FUN\_00156fb0\` | 功能未能确认。 | 未确认 | — |
| [0x157b40](0x157b40.c) | \`FUN\_00157b40\` | 功能未能确认；可见将 0x38 写入 param\_1 偏移 0x12 处的操作。 | 未确认 | — |
| [0x157d98](0x157d98.c) | \`FUN\_00157d98\` | 功能未能确认。 | 未确认 | — |
| [0x1586f4](0x1586f4.c) | \`FUN\_001586f4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | 子程序不返回 |
| [0x158898](0x158898.c) | \`FUN\_00158898\` | 功能未能确认；函数体调用了 FUN\_001586f4、FUN\_00124c4c。 | 未确认 | 子程序不返回 |
| [0x1588f8](0x1588f8.c) | \`FUN\_001588f8\` | 功能未能确认；可见将 0 写入 lVar4 偏移 8 处的操作。 | 未确认 | — |
| [0x158ae0](0x158ae0.c) | \`FUN\_00158ae0\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x158b40](0x158b40.c) | \`FUN\_00158b40\` | 功能未能确认。 | 未确认 | — |
| [0x158b94](0x158b94.c) | \`FUN\_00158b94\` | 功能未能确认。 | 未确认 | — |
| [0x15a338](0x15a338.c) | \`FUN\_0015a338\` | 功能未能确认。 | 未确认 | — |
| [0x15b6f0](0x15b6f0.c) | \`FUN\_0015b6f0\` | 功能未能确认。 | 未确认 | — |
| [0x15b72c](0x15b72c.c) | \`FUN\_0015b72c\` | 功能未能确认；检查条件 param\_6 != 0。 | 未确认 | 子程序不返回 |
| [0x15b848](0x15b848.c) | \`FUN\_0015b848\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x15b868](0x15b868.c) | \`FUN\_0015b868\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x15b97c](0x15b97c.c) | \`FUN\_0015b97c\` | 功能未能确认；函数体调用了 FUN\_0015b868、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x15b9c4](0x15b9c4.c) | \`FUN\_0015b9c4\` | 功能未能确认；函数体调用了 FUN\_0015b868、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x15ba0c](0x15ba0c.c) | \`FUN\_0015ba0c\` | 功能未能确认；函数体调用了 FUN\_0015b868、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x15ba54](0x15ba54.c) | \`FUN\_0015ba54\` | 功能未能确认；函数体调用了 FUN\_0015b868、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x15ba9c](0x15ba9c.c) | \`FUN\_0015ba9c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x15babc](0x15babc.c) | \`FUN\_0015babc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x15bbb4](0x15bbb4.c) | \`FUN\_0015bbb4\` | 功能未能确认；函数体调用了 FUN\_0015babc、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x15bbfc](0x15bbfc.c) | \`FUN\_0015bbfc\` | 功能未能确认；函数体调用了 FUN\_0015babc、FUN\_0010dd34。 | 未确认 | 子程序不返回 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15bc44](0x15bc44.c) | \`FUN\_0015bc44\` | 功能未能确认；函数体调用了 FUN\_0015babc、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x15bc8c](0x15bc8c.c) | \`FUN\_0015bc8c\` | 功能未能确认；函数体调用了 FUN\_0015babc、FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x15bcd4](0x15bcd4.c) | \`FUN\_0015bcd4\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | 子程序不返回 |
| [0x15bde0](0x15bde0.c) | \`FUN\_0015bde0\` | 功能未能确认；函数体调用了 FUN\_0015babc、FUN\_0015b6f0。 | 未确认 | — |
| [0x15bfb4](0x15bfb4.c) | \`FUN\_0015bfb4\` | 功能未能确认；可见将 0xffffffffffffffff 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | 子程序不返回 |
| [0x15c0c4](0x15c0c4.c) | \`FUN\_0015c0c4\` | 功能未能确认；函数体调用了 FUN\_0015b868、FUN\_0015b6f0。 | 未确认 | — |
| [0x15c298](0x15c298.c) | \`FUN\_0015c298\` | 功能未能确认；根据 param\_5 分派处理分支。 | 未确认 | — |
| [0x15c310](0x15c310.c) | \`FUN\_0015c310\` | 功能未能确认；可见将 0xefcdab8967452301 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x15c484](0x15c484.c) | \`FUN\_0015c484\` | 功能未能确认；函数体调用了 FUN\_0015d770。 | 未确认 | — |
| [0x15d4cc](0x15d4cc.c) | \`FUN\_0015d4cc\` | 功能未能确认；函数体调用了 FUN\_00124c4c、FUN\_0015c484。 | 未确认 | — |
| [0x15d5f4](0x15d5f4.c) | \`FUN\_0015d5f4\` | 将调用转交给 FUN\_0015c310。 | 已注释 | — |
| [0x15d5fc](0x15d5fc.c) | \`FUN\_0015d5fc\` | 功能未能确认；函数体调用了 FUN\_0015c484。 | 未确认 | — |
| [0x15d64c](0x15d64c.c) | \`FUN\_0015d64c\` | 功能未能确认；函数体调用了 FUN\_0015c310、FUN\_00124c4c。 | 未确认 | — |
| [0x15d6b0](0x15d6b0.c) | \`FUN\_0015d6b0\` | 功能未能确认；函数体调用了 FUN\_0015c310、FUN\_00124c4c。 | 未确认 | — |
| [0x15d770](0x15d770.c) | \`FUN\_0015d770\` | 功能未能确认；可见对 NEON\_rev32、NEON\_sha1c 的调用。 | 未确认 | — |
| [0x15d9b4](0x15d9b4.c) | \`FUN\_0015d9b4\` | 功能未能确认。 | 未确认 | — |
| [0x15da1c](0x15da1c.c) | \`FUN\_0015da1c\` | 功能未能确认；函数体调用了 FUN\_0015d9b4。 | 未确认 | — |
| [0x15dcc4](0x15dcc4.c) | \`FUN\_0015dcc4\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、memcpy 的调用。 | 未确认 | — |
| [0x15df54](0x15df54.c) | \`FUN\_0015df54\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0016134c。 | 未确认 | — |
| [0x15dfcc](0x15dfcc.c) | \`FUN\_0015dfcc\` | 功能未能确认；可见将 param\_1 写入 DAT\_001aa9a0 的操作。 | 未确认 | — |
| [0x15dfdc](0x15dfdc.c) | \`FUN\_0015dfdc\` | 功能未能确认；检查函数指针 DAT\_001aa9a0 是否为空。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x15e008](0x15e008.c) | \`FUN\_0015e008\` | 功能未能确认；可见对 fopen64、fgets 的调用。 | 未确认 | — |
| [0x15e1b8](0x15e1b8.c) | \`FUN\_0015e1b8\` | 功能未能确认；可见将 1 写入 DAT\_001aa9b0 的操作。 | 未确认 | — |
| [0x15e214](0x15e214.c) | \`FUN\_0015e214\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_00161200。 | 未确认 | — |
| [0x15e27c](0x15e27c.c) | \`FUN\_0015e27c\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_001612a8。 | 未确认 | — |
| [0x15e2c4](0x15e2c4.c) | \`FUN\_0015e2c4\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x15e354](0x15e354.c) | \`FUN\_0015e354\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f140。 | 未确认 | — |
| [0x15e378](0x15e378.c) | \`FUN\_0015e378\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f1ec。 | 未确认 | — |
| [0x15e398](0x15e398.c) | \`FUN\_0015e398\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f1fc。 | 未确认 | — |
| [0x15e3b8](0x15e3b8.c) | \`FUN\_0015e3b8\` | 功能未能确认；函数体调用了 FUN\_0011404c。 | 未确认 | — |
| [0x15e3ec](0x15e3ec.c) | \`FUN\_0015e3ec\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f210。 | 未确认 | — |
| [0x15e424](0x15e424.c) | \`FUN\_0015e424\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f218。 | 未确认 | — |
| [0x15e444](0x15e444.c) | \`FUN\_0015e444\` | 功能未能确认；可见调用方 gcry\_random\_add\_bytes。 | 未确认 | — |
| [0x15e4b4](0x15e4b4.c) | \`FUN\_0015e4b4\` | 功能未能确认；可见调用方 gcry\_random\_bytes。 | 未确认 | — |
| [0x15e4f4](0x15e4f4.c) | \`FUN\_0015e4f4\` | 功能未能确认；可见调用方 gcry\_random\_bytes\_secure。 | 未确认 | — |
| [0x15e534](0x15e534.c) | \`FUN\_0015e534\` | 功能未能确认；可见调用方 gcry\_randomize。 | 未确认 | — |
| [0x15e538](0x15e538.c) | \`FUN\_0015e538\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f6bc。 | 未确认 | — |
| [0x15e58c](0x15e58c.c) | \`FUN\_0015e58c\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f708。 | 未确认 | — |
| [0x15e5cc](0x15e5cc.c) | \`FUN\_0015e5cc\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_0015f928。 | 未确认 | — |
| [0x15e60c](0x15e60c.c) | \`FUN\_0015e60c\` | 功能未能确认；可见对 gpgrt\_lock\_lock、getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x15e770](0x15e770.c) | \`FUN\_0015e770\` | 功能未能确认；函数体调用了 FUN\_0011404c、FUN\_00161680。 | 未确认 | — |
| [0x15e7a4](0x15e7a4.c) | \`FUN\_0015e7a4\` | 功能未能确认；可见将 1 写入 DAT\_001aa9d8 的操作。 | 未确认 | — |
| [0x15e7bc](0x15e7bc.c) | \`FUN\_0015e7bc\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x15e7fc](0x15e7fc.c) | \`FUN\_0015e7fc\` | 功能未能确认；检查函数指针 DAT\_001aa9e0 是否为空。 | 未确认 | 子程序不返回 |
| [0x15e84c](0x15e84c.c) | \`FUN\_0015e84c\` | 功能未能确认；可见对 gpgrt\_lock\_unlock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x15e888](0x15e888.c) | \`FUN\_0015e888\` | 功能未能确认；可见对 access 的调用。 | 未确认 | 子程序不返回 |
| [0x15e950](0x15e950.c) | \`FUN\_0015e950\` | 功能未能确认；可见将 1 写入 DAT\_001aaa08 的操作。 | 未确认 | 子程序不返回 |
| [0x15eb0c](0x15eb0c.c) | \`FUN\_0015eb0c\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x15ec2c](0x15ec2c.c) | \`FUN\_0015ec2c\` | 功能未能确认；可见将 1 写入 DAT\_001aaa78 的操作。 | 未确认 | 子程序不返回 |
| [0x15ed3c](0x15ed3c.c) | \`FUN\_0015ed3c\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x15efe8](0x15efe8.c) | \`FUN\_0015efe8\` | 功能未能确认；检查函数指针 DAT\_001aaa00 是否为空。 | 未确认 | 子程序不返回 |
| [0x15f104](0x15f104.c) | \`FUN\_0015f104\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x15f110](0x15f110.c) | \`FUN\_0015f110\` | 功能未能确认；可见将 0 写入 DAT\_001aaa78 的操作。 | 未确认 | — |
| [0x15f140](0x15f140.c) | \`FUN\_0015f140\` | 功能未能确认；函数体调用了 FUN\_00161ad8、FUN\_0010dd60。 | 未确认 | — |
| [0x15f1ec](0x15f1ec.c) | \`FUN\_0015f1ec\` | 将 1 写入 DAT\_001aa9f0。 | 已注释 | — |
| [0x15f1fc](0x15f1fc.c) | \`FUN\_0015f1fc\` | 将 1 写入 DAT\_001aaa9c。 | 已注释 | — |
| [0x15f210](0x15f210.c) | \`FUN\_0015f210\` | 直接返回常量 0。 | 已注释 | — |
| [0x15f218](0x15f218.c) | \`FUN\_0015f218\` | 功能未能确认；函数体调用了 FUN\_0015e888。 | 未确认 | — |
| [0x15f234](0x15f234.c) | \`FUN\_0015f234\` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 未确认 | — |
| [0x15f2f0](0x15f2f0.c) | \`FUN\_0015f2f0\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x15f6bc](0x15f6bc.c) | \`FUN\_0015f6bc\` | 功能未能确认；函数体调用了 FUN\_0010dd0c、FUN\_0010fb60。 | 未确认 | 子程序不返回 |
| [0x15f708](0x15f708.c) | \`FUN\_0015f708\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x15f928](0x15f928.c) | \`FUN\_0015f928\` | 功能未能确认；函数体调用了 FUN\_0015e7a4、FUN\_0015e7bc。 | 未确认 | — |
| [0x15f950](0x15f950.c) | \`FUN\_0015f950\` | 功能未能确认。 | 未确认 | — |
| [0x15f96c](0x15f96c.c) | \`FUN\_0015f96c\` | 功能未能确认。 | 未确认 | — |
| [0x15f988](0x15f988.c) | \`FUN\_0015f988\` | 功能未能确认。 | 未确认 | — |
| [0x15f9b0](0x15f9b0.c) | \`FUN\_0015f9b0\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x15fa20](0x15fa20.c) | \`FUN\_0015fa20\` | 功能未能确认；可见将 1 写入 DAT\_001aaab0 的操作。 | 未确认 | — |
| [0x15fa38](0x15fa38.c) | \`FUN\_0015fa38\` | 功能未能确认。 | 未确认 | — |
| [0x15fa84](0x15fa84.c) | \`FUN\_0015fa84\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x15fab8](0x15fab8.c) | \`FUN\_0015fab8\` | 功能未能确认；通过 param\_1\[8\] + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x15fb24](0x15fb24.c) | \`FUN\_0015fb24\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x15fb6c](0x15fb6c.c) | \`FUN\_0015fb6c\` | 功能未能确认；函数体调用了 FUN\_00116a8c、FUN\_0015f96c。 | 未确认 | — |
| [0x15fbe8](0x15fbe8.c) | \`FUN\_0015fbe8\` | 将调用转交给 thunk\_FUN\_0011eb20。 | 已注释 | — |
| [0x15fbf0](0x15fbf0.c) | \`FUN\_0015fbf0\` | 功能未能确认；函数体调用了 FUN\_0011f220。 | 未确认 | — |
| [0x15fc2c](0x15fc2c.c) | \`FUN\_0015fc2c\` | 功能未能确认；函数体调用了 FUN\_0011f220。 | 未确认 | — |
| [0x15fc68](0x15fc68.c) | \`FUN\_0015fc68\` | 功能未能确认；函数体调用了 FUN\_0011f400、FUN\_0011f4a8。 | 未确认 | — |
| [0x15fcd0](0x15fcd0.c) | \`FUN\_0015fcd0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15fee8](0x15fee8.c) | \`FUN\_0015fee8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15ffac](0x15ffac.c) | \`FUN\_0015ffac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x160100](0x160100.c) | \`FUN\_00160100\` | 功能未能确认；可见对 gpgrt\_lock\_unlock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x160134](0x160134.c) | \`FUN\_00160134\` | 功能未能确认；可见对 memcpy、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x16022c](0x16022c.c) | \`FUN\_0016022c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1602e8](0x1602e8.c) | \`FUN\_001602e8\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x1603c0](0x1603c0.c) | \`FUN\_001603c0\` | 功能未能确认；可见将 0 写入 DAT\_001aaac8 的操作。 | 未确认 | — |
| [0x160538](0x160538.c) | \`FUN\_00160538\` | 功能未能确认；检查 uVar3 与掩码 0x1f0 按位与的结果是否为零。 | 未确认 | — |
| [0x1606c4](0x1606c4.c) | \`FUN\_001606c4\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror、getpid 的调用。 | 未确认 | — |
| [0x1607bc](0x1607bc.c) | \`FUN\_001607bc\` | 功能未能确认；函数体调用了 FUN\_001603c0。 | 未确认 | — |
| [0x160888](0x160888.c) | \`FUN\_00160888\` | 功能未能确认；函数体调用了 FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x1608e0](0x1608e0.c) | \`FUN\_001608e0\` | 功能未能确认；函数体调用了 FUN\_0015fa84、FUN\_001606c4。 | 未确认 | — |
| [0x160908](0x160908.c) | \`FUN\_00160908\` | 功能未能确认；检查条件 \*param\_4 == 0。 | 未确认 | — |
| [0x1609dc](0x1609dc.c) | \`FUN\_001609dc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x160b24](0x160b24.c) | \`FUN\_00160b24\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x160c1c](0x160c1c.c) | \`FUN\_00160c1c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x161154](0x161154.c) | \`FUN\_00161154\` | 功能未能确认；可见将 0 写入 param\_4 偏移 0x10 处的操作。 | 未确认 | — |
| [0x161200](0x161200.c) | \`FUN\_00161200\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x161224](0x161224.c) | \`FUN\_00161224\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1612a8](0x1612a8.c) | \`FUN\_001612a8\` | 功能未能确认；函数体调用了 FUN\_0015fa84、FUN\_00161c14。 | 未确认 | — |
| [0x1612d0](0x1612d0.c) | \`FUN\_001612d0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1612d4](0x1612d4.c) | \`FUN\_001612d4\` | 直接返回常量 0。 | 已注释 | — |
| [0x1612dc](0x1612dc.c) | \`FUN\_001612dc\` | 功能未能确认；函数体调用了 FUN\_0015fa20、FUN\_001608e0。 | 未确认 | — |
| [0x16134c](0x16134c.c) | \`FUN\_0016134c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x161484](0x161484.c) | \`FUN\_00161484\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x161620](0x161620.c) | \`FUN\_00161620\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x161680](0x161680.c) | \`FUN\_00161680\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x161834](0x161834.c) | \`FUN\_00161834\` | 功能未能确认；可见对 gpgrt\_lock\_lock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x161874](0x161874.c) | \`FUN\_00161874\` | 功能未能确认；可见对 gpgrt\_lock\_unlock、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x1618b0](0x1618b0.c) | \`FUN\_001618b0\` | 功能未能确认；函数体调用了 FUN\_0010dd34。 | 未确认 | 子程序不返回 |
| [0x16196c](0x16196c.c) | \`FUN\_0016196c\` | 功能未能确认；可见将 0 写入 DAT\_001aaae0 的操作。 | 未确认 | — |
| [0x16198c](0x16198c.c) | \`FUN\_0016198c\` | 功能未能确认；函数体调用了 FUN\_00161834、FUN\_00161c14。 | 未确认 | — |
| [0x1619c8](0x1619c8.c) | \`FUN\_001619c8\` | 功能未能确认；可见将 0 写入 DAT\_001aaae0 的操作。 | 未确认 | 子程序不返回 |
| [0x161a88](0x161a88.c) | \`FUN\_00161a88\` | 直接返回常量 0。 | 已注释 | — |
| [0x161aa8](0x161aa8.c) | \`FUN\_00161aa8\` | 功能未能确认；可见调用方 gcry\_get\_config。 | 未确认 | — |
| [0x161ad0](0x161ad0.c) | \`FUN\_00161ad0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x161ad8](0x161ad8.c) | \`FUN\_00161ad8\` | 返回全局数据 DAT\_001aab04。 | 已注释 | — |
| [0x161ae4](0x161ae4.c) | \`FUN\_00161ae4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x161ae8](0x161ae8.c) | \`FUN\_00161ae8\` | 直接返回常量 0。 | 已注释 | — |
| [0x161af0](0x161af0.c) | \`FUN\_00161af0\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x161c14](0x161c14.c) | \`FUN\_00161c14\` | 功能未能确认；可见对 getpid、close 的调用。 | 未确认 | 子程序不返回 |
| [0x1620c4](0x1620c4.c) | \`FUN\_001620c4\` | 功能未能确认；函数体调用了 FUN\_00167e24。 | 未确认 | — |
| [0x162248](0x162248.c) | \`FUN\_00162248\` | 功能未能确认；可见调用方 gcry\_mpi\_addm。 | 未确认 | — |
| [0x162504](0x162504.c) | \`FUN\_00162504\` | 功能未能确认；函数体调用了 FUN\_00167e24。 | 未确认 | — |
| [0x16268c](0x16268c.c) | \`FUN\_0016268c\` | 功能未能确认；可见调用方 gcry\_mpi\_subm。 | 未确认 | — |
| [0x1626e4](0x1626e4.c) | \`FUN\_001626e4\` | 功能未能确认；函数体调用了 FUN\_00162248、FUN\_001642cc。 | 未确认 | — |
| [0x162714](0x162714.c) | \`FUN\_00162714\` | 功能未能确认；函数体调用了 FUN\_0016268c、FUN\_001642cc。 | 未确认 | — |
| [0x162744](0x162744.c) | \`FUN\_00162744\` | 功能未能确认；可见调用方 gcry\_mpi\_cmp\_ui。 | 未确认 | — |
| [0x162780](0x162780.c) | \`FUN\_00162780\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x1627e4](0x1627e4.c) | \`FUN\_001627e4\` | 功能未能确认；可见调用方 gcry\_mpi\_invm。 | 未确认 | — |
| [0x162818](0x162818.c) | \`FUN\_00162818\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_00167e24。 | 未确认 | — |
| [0x1628b0](0x1628b0.c) | \`FUN\_001628b0\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_00167e24。 | 未确认 | — |
| [0x162978](0x162978.c) | \`FUN\_00162978\` | 功能未能确认；函数体调用了 FUN\_00167f3c。 | 未确认 | — |
| [0x1629cc](0x1629cc.c) | \`FUN\_001629cc\` | 功能未能确认；函数体调用了 FUN\_00167f3c。 | 未确认 | — |
| [0x162a0c](0x162a0c.c) | \`FUN\_00162a0c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x162a60](0x162a60.c) | \`FUN\_00162a60\` | 功能未能确认；检查 param\_3 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x162c38](0x162c38.c) | \`FUN\_00162c38\` | 功能未能确认；可见调用方 gcry\_mpi\_lshift。 | 未确认 | — |
| [0x162ccc](0x162ccc.c) | \`FUN\_00162ccc\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_00167e24。 | 未确认 | — |
| [0x162de0](0x162de0.c) | \`FUN\_00162de0\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x162f78](0x162f78.c) | \`FUN\_00162f78\` | 功能未能确认；可见调用方 gcry\_mpi\_is\_neg。 | 未确认 | — |
| [0x162fe4](0x162fe4.c) | \`FUN\_00162fe4\` | 将调用转交给 FUN\_00162de0。 | 已注释 | — |
| [0x162fec](0x162fec.c) | \`FUN\_00162fec\` | 将调用转交给 FUN\_00162de0。 | 已注释 | — |
| [0x162ff4](0x162ff4.c) | \`FUN\_00162ff4\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x163054](0x163054.c) | \`FUN\_00163054\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x163400](0x163400.c) | \`FUN\_00163400\` | 功能未能确认；可见调用方 gcry\_mpi\_div。 | 未确认 | — |
| [0x1634c4](0x1634c4.c) | \`FUN\_001634c4\` | 功能未能确认；可见调用方 gcry\_mpi\_div。 | 未确认 | — |
| [0x163514](0x163514.c) | \`FUN\_00163514\` | 将调用转交给 FUN\_00163054。 | 已注释 | — |
| [0x163528](0x163528.c) | \`FUN\_00163528\` | 功能未能确认；可见调用方 gcry\_mpi\_div。 | 未确认 | — |
| [0x1635dc](0x1635dc.c) | \`FUN\_001635dc\` | 功能未能确认；检查 param\_3 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x163698](0x163698.c) | \`FUN\_00163698\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x1636c0](0x1636c0.c) | \`FUN\_001636c0\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | 子程序不返回 |
| [0x16378c](0x16378c.c) | \`FUN\_0016378c\` | 功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。 | 未确认 | — |
| [0x163a40](0x163a40.c) | \`FUN\_00163a40\` | 功能未能确认；可见将 1 写入 lVar11 偏移 8 处的操作。 | 未确认 | — |
| [0x163e34](0x163e34.c) | \`FUN\_00163e34\` | 功能未能确认；函数体调用了 FUN\_00167e24、FUN\_0016ae18。 | 未确认 | — |
| [0x163ecc](0x163ecc.c) | \`FUN\_00163ecc\` | 功能未能确认；检查 param\_3 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x163fb8](0x163fb8.c) | \`FUN\_00163fb8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x16429c](0x16429c.c) | \`FUN\_0016429c\` | 功能未能确认；函数体调用了 FUN\_00163fb8、FUN\_00163514。 | 未确认 | — |
| [0x1642cc](0x1642cc.c) | \`FUN\_001642cc\` | 功能未能确认；可见调用方 gcry\_mpi\_addm。 | 未确认 | — |
| [0x1642d0](0x1642d0.c) | \`FUN\_001642d0\` | 功能未能确认；可见将 1 写入 plVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x164398](0x164398.c) | \`FUN\_00164398\` | 功能未能确认；检查条件 param\_1\[5\] != 0。 | 未确认 | — |
| [0x1643f4](0x1643f4.c) | \`FUN\_001643f4\` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x164578](0x164578.c) | \`FUN\_00164578\` | 功能未能确认；函数体调用了 FUN\_00163fb8、FUN\_001643f4。 | 未确认 | — |
| [0x1645a8](0x1645a8.c) | \`FUN\_001645a8\` | 功能未能确认；检查条件 param\_6 &lt; 0x10。 | 未确认 | — |
| [0x164648](0x164648.c) | \`FUN\_00164648\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | 子程序不返回 |
| [0x165180](0x165180.c) | \`FUN\_00165180\` | 功能未能确认；函数体调用了 FUN\_00162780、FUN\_0010faa8。 | 未确认 | 子程序不返回 |
| [0x165434](0x165434.c) | \`FUN\_00165434\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x165478](0x165478.c) | \`FUN\_00165478\` | 功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x165570](0x165570.c) | \`FUN\_00165570\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x16571c](0x16571c.c) | \`FUN\_0016571c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x165794](0x165794.c) | \`FUN\_00165794\` | 将调用转交给 FUN\_00165570。 | 已注释 | — |
| [0x1657a8](0x1657a8.c) | \`FUN\_001657a8\` | 将调用转交给 FUN\_00165570，不传入参数。 | 已注释 | — |
| [0x1657c4](0x1657c4.c) | \`FUN\_001657c4\` | 功能未能确认；可见调用方 gcry\_mpi\_randomize。 | 未确认 | 子程序不返回 |
| [0x165974](0x165974.c) | \`FUN\_00165974\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x165e2c](0x165e2c.c) | \`FUN\_00165e2c\` | 功能未能确认；可见对 memcpy、gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x166248](0x166248.c) | \`FUN\_00166248\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x166324](0x166324.c) | \`FUN\_00166324\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x166454](0x166454.c) | \`FUN\_00166454\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x16662c](0x16662c.c) | \`FUN\_0016662c\` | 功能未能确认；可见对 CARRY8、SUB168 的调用。 | 未确认 | — |
| [0x166bfc](0x166bfc.c) | \`FUN\_00166bfc\` | 功能未能确认；可见计算前导零位数的操作。 | 未确认 | — |
| [0x166e5c](0x166e5c.c) | \`FUN\_00166e5c\` | 功能未能确认；检查条件 \*param\_3 &lt; 2。 | 未确认 | — |
| [0x166f48](0x166f48.c) | \`FUN\_00166f48\` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1672f4](0x1672f4.c) | \`FUN\_001672f4\` | 功能未能确认；检查条件 \*param\_2 &lt; 2。 | 未确认 | — |
| [0x1673d0](0x1673d0.c) | \`FUN\_001673d0\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1676b4](0x1676b4.c) | \`FUN\_001676b4\` | 功能未能确认；检查条件 param\_4 &lt; 0x10。 | 未确认 | — |
| [0x1677c0](0x1677c0.c) | \`FUN\_001677c0\` | 功能未能确认；检查条件 param\_1\[3\] != 0。 | 未确认 | — |
| [0x167838](0x167838.c) | \`FUN\_00167838\` | 功能未能确认；检查条件 param\_5 &lt; 0x10。 | 未确认 | — |
| [0x167974](0x167974.c) | \`FUN\_00167974\` | 功能未能确认；检查条件 param\_6\[1\] == 0。 | 未确认 | — |
| [0x167c5c](0x167c5c.c) | \`FUN\_00167c5c\` | 功能未能确认；可见返回表达式 s\_\_aarch64\_mpih\_add1\_S\_aarch64\_mpi\_001aa5dc + 1。 | 未确认 | — |
| [0x167c6c](0x167c6c.c) | \`FUN\_00167c6c\` | 功能未能确认；函数体调用了 FUN\_0010f0e0。 | 未确认 | — |
| [0x167c90](0x167c90.c) | \`FUN\_00167c90\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x167cd4](0x167cd4.c) | \`FUN\_00167cd4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x167d28](0x167d28.c) | \`FUN\_00167d28\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x167d80](0x167d80.c) | \`FUN\_00167d80\` | 功能未能确认；检查 param\_2 与掩码 0xffffffff 按位与的结果是否为零。 | 未确认 | — |
| [0x167de4](0x167de4.c) | \`FUN\_00167de4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x167e24](0x167e24.c) | \`FUN\_00167e24\` | 功能未能确认；检查 param\_1\[3\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x167ed8](0x167ed8.c) | \`FUN\_00167ed8\` | 功能未能确认；检查 param\_1\[3\] 与掩码 0xfffff0e8 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x167f3c](0x167f3c.c) | \`FUN\_00167f3c\` | 将调用转交给 FUN\_0010dd60。 | 已注释 | — |
| [0x167f48](0x167f48.c) | \`FUN\_00167f48\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x167f60](0x167f60.c) | \`FUN\_00167f60\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x167ff8](0x167ff8.c) | \`FUN\_00167ff8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x16807c](0x16807c.c) | \`FUN\_0016807c\` | 功能未能确认；可见调用方 gcry\_log\_debugmpi。 | 未确认 | 子程序不返回 |
| [0x1680ac](0x1680ac.c) | \`FUN\_001680ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x168128](0x168128.c) | \`FUN\_00168128\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x168224](0x168224.c) | \`FUN\_00168224\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x168258](0x168258.c) | \`FUN\_00168258\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x16826c](0x16826c.c) | \`FUN\_0016826c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x168314](0x168314.c) | \`FUN\_00168314\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x16837c](0x16837c.c) | \`FUN\_0016837c\` | 功能未能确认；可见调用方 gcry\_mpi\_neg。 | 未确认 | — |
| [0x168414](0x168414.c) | \`FUN\_00168414\` | 功能未能确认；函数体调用了 FUN\_00167f3c、FUN\_0016837c。 | 未确认 | — |
| [0x168464](0x168464.c) | \`FUN\_00168464\` | 功能未能确认；可见调用方 gcry\_mpi\_powm。 | 未确认 | 子程序不返回 |
| [0x1684f8](0x1684f8.c) | \`FUN\_001684f8\` | 功能未能确认；检查条件 \*param\_1 &lt; 1。 | 未确认 | — |
| [0x168568](0x168568.c) | \`FUN\_00168568\` | 功能未能确认。 | 未确认 | — |
| [0x16859c](0x16859c.c) | \`FUN\_0016859c\` | 功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x1685d4](0x1685d4.c) | \`FUN\_001685d4\` | 功能未能确认；函数体调用了 FUN\_0016859c。 | 未确认 | — |
| [0x16865c](0x16865c.c) | \`FUN\_0016865c\` | 功能未能确认。 | 未确认 | — |
| [0x168688](0x168688.c) | \`FUN\_00168688\` | 功能未能确认；函数体调用了 FUN\_0010dedc。 | 未确认 | 子程序不返回 |
| [0x168750](0x168750.c) | \`FUN\_00168750\` | 将调用转交给 FUN\_00167cd4。 | 已注释 | — |
| [0x16875c](0x16875c.c) | \`FUN\_0016875c\` | 将调用转交给 FUN\_00167d28。 | 已注释 | — |
| [0x168768](0x168768.c) | \`FUN\_00168768\` | 功能未能确认；检查 param\_1\[3\] 与掩码 0xfffff0e8 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x16876c](0x16876c.c) | \`FUN\_0016876c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x16880c](0x16880c.c) | \`FUN\_0016880c\` | 功能未能确认；检查 param\_1\[3\] 与掩码 1 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x16892c](0x16892c.c) | \`FUN\_0016892c\` | 功能未能确认；检查条件 param\_2 != 0x200。 | 未确认 | 子程序不返回 |
| [0x168990](0x168990.c) | \`FUN\_00168990\` | 功能未能确认；检查条件 param\_2 == 8。 | 未确认 | 子程序不返回 |
| [0x168a2c](0x168a2c.c) | \`FUN\_00168a2c\` | 功能未能确认；可见调用方 \_gcry\_mpi\_get\_const。 | 未确认 | 子程序不返回 |
| [0x168a70](0x168a70.c) | \`FUN\_00168a70\` | 功能未能确认；可见调用方 gcry\_mpi\_point\_copy。 | 未确认 | — |
| [0x168ab0](0x168ab0.c) | \`FUN\_00168ab0\` | 功能未能确认；可见对 getenv、gpg\_strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x168c1c](0x168c1c.c) | \`FUN\_00168c1c\` | 功能未能确认；检查条件 \*param\_2 != 1。 | 未确认 | — |
| [0x168c80](0x168c80.c) | \`FUN\_00168c80\` | 功能未能确认；函数体调用了 FUN\_00163a40、FUN\_0010dde0。 | 未确认 | — |
| [0x168ce0](0x168ce0.c) | \`FUN\_00168ce0\` | 功能未能确认；函数体调用了 FUN\_001642cc、FUN\_001643f4。 | 未确认 | — |
| [0x168cfc](0x168cfc.c) | \`FUN\_00168cfc\` | 功能未能确认；函数体调用了 FUN\_00163fb8、FUN\_00168ce0。 | 未确认 | — |
| [0x168d28](0x168d28.c) | \`FUN\_00168d28\` | 将调用转交给 FUN\_00168cfc。 | 已注释 | — |
| [0x168d34](0x168d34.c) | \`FUN\_00168d34\` | 功能未能确认；函数体调用了 FUN\_00162248、FUN\_00168ce0。 | 未确认 | — |
| [0x168d60](0x168d60.c) | \`FUN\_00168d60\` | 功能未能确认；函数体调用了 FUN\_00162ccc、FUN\_00168ce0。 | 未确认 | — |
| [0x168d90](0x168d90.c) | \`FUN\_00168d90\` | 功能未能确认；函数体调用了 FUN\_0016268c、FUN\_00162248。 | 未确认 | — |
| [0x168dd0](0x168dd0.c) | \`FUN\_00168dd0\` | 功能未能确认；函数体调用了 FUN\_00168cfc、FUN\_00168d28。 | 未确认 | — |
| [0x168f94](0x168f94.c) | \`FUN\_00168f94\` | 功能未能确认；检查条件 \*param\_4 != 1。 | 未确认 | — |
| [0x168ff8](0x168ff8.c) | \`FUN\_00168ff8\` | 功能未能确认；可见调用方 gcry\_mpi\_point\_new。 | 未确认 | — |
| [0x169038](0x169038.c) | \`FUN\_00169038\` | 功能未能确认；可见调用方 gcry\_mpi\_point\_copy。 | 未确认 | — |
| [0x169064](0x169064.c) | \`FUN\_00169064\` | 功能未能确认；可见调用方 gcry\_mpi\_point\_release。 | 未确认 | — |
| [0x1690a4](0x1690a4.c) | \`FUN\_001690a4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1690d0](0x1690d0.c) | \`FUN\_001690d0\` | 功能未能确认；函数体调用了 FUN\_00164398、FUN\_00167ed8。 | 未确认 | — |
| [0x16915c](0x16915c.c) | \`FUN\_0016915c\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x169194](0x169194.c) | \`FUN\_00169194\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x1691f8](0x1691f8.c) | \`FUN\_001691f8\` | 功能未能确认；函数体调用了 FUN\_00168314、FUN\_0010f0e4。 | 未确认 | — |
| [0x169248](0x169248.c) | \`FUN\_00169248\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1692d0](0x1692d0.c) | \`FUN\_001692d0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x169358](0x169358.c) | \`FUN\_00169358\` | 功能未能确认。 | 未确认 | — |
| [0x169368](0x169368.c) | \`FUN\_00169368\` | 功能未能确认；函数体调用了 FUN\_0010faa8、FUN\_00168ab0。 | 未确认 | — |
| [0x1693e0](0x1693e0.c) | \`FUN\_001693e0\` | 功能未能确认；可见对 gpg\_err\_code\_from\_syserror 的调用。 | 未确认 | — |
| [0x1694a4](0x1694a4.c) | \`FUN\_001694a4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1694d0](0x1694d0.c) | \`FUN\_001694d0\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_0014b8f4。 | 未确认 | — |
| [0x169508](0x169508.c) | \`FUN\_00169508\` | 功能未能确认；函数体调用了 FUN\_00115328、FUN\_0014bb4c。 | 未确认 | — |
| [0x169538](0x169538.c) | \`FUN\_00169538\` | 功能未能确认；可见调用方 gcry\_mpi\_ec\_set\_mpi。 | 未确认 | — |
| [0x169570](0x169570.c) | \`FUN\_00169570\` | 功能未能确认；可见调用方 gcry\_mpi\_ec\_set\_point。 | 未确认 | — |
| [0x1695a8](0x1695a8.c) | \`FUN\_001695a8\` | 功能未能确认；检查条件 param\_3\[1\] == 1。 | 未确认 | — |
| [0x1695f4](0x1695f4.c) | \`FUN\_001695f4\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | 子程序不返回 |
| [0x169788](0x169788.c) | \`FUN\_00169788\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 未确认 | — |
| [0x1698c8](0x1698c8.c) | \`FUN\_001698c8\` | 功能未能确认；检查条件 param\_3\[1\] == 1。 | 未确认 | 子程序不返回 |
| [0x169d08](0x169d08.c) | \`FUN\_00169d08\` | 功能未能确认；可见调用方 gcry\_mpi\_ec\_add。 | 未确认 | 子程序不返回 |
| [0x16a144](0x16a144.c) | \`FUN\_0016a144\` | 功能未能确认；可见调用方 gcry\_mpi\_ec\_sub。 | 未确认 | 子程序不返回 |
| [0x16a20c](0x16a20c.c) | \`FUN\_0016a20c\` | 功能未能确认；可见将 0 写入 lVar9 偏移 8 处的操作。 | 未确认 | — |
| [0x16a988](0x16a988.c) | \`FUN\_0016a988\` | 功能未能确认；检查条件 param\_2\[1\] == 1。 | 未确认 | — |
| [0x16ad08](0x16ad08.c) | \`FUN\_0016ad08\` | 功能未能确认；函数体调用了 FUN\_00162fe4。 | 未确认 | — |
| [0x16ad50](0x16ad50.c) | \`FUN\_0016ad50\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x16adb4](0x16adb4.c) | \`FUN\_0016adb4\` | 功能未能确认；可见检测 64 位加法进位的操作。 | 未确认 | — |
| [0x16ae18](0x16ae18.c) | \`FUN\_0016ae18\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x16aeb8](0x16aeb8.c) | \`FUN\_0016aeb8\` | 功能未能确认；可见对 SUB168、CARRY8 的调用。 | 未确认 | — |
| [0x16af8c](0x16af8c.c) | \`FUN\_0016af8c\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | — |
| [0x16b080](0x16b080.c) | \`FUN\_0016b080\` | 功能未能确认；可见调用方 gcry\_mpi\_mul\_2exp。 | 未确认 | — |
| [0x16b0ec](0x16b0ec.c) | \`FUN\_0016b0ec\` | 功能未能确认；可见调用方 gcry\_mpi\_powm。 | 未确认 | — |
| [0x16b130](0x16b130.c) | \`FUN\_0016b130\` | 功能未能确认。 | 未确认 | — |
| [0x16b140](0x16b140.c) | \`FUN\_0016b140\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x16b150](0x16b150.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1ab000](0x1ab000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab008](0x1ab008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab010](0x1ab010.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab018](0x1ab018.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab020](0x1ab020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab028](0x1ab028.c) | \`&lt;EXTERNAL&gt;::clock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab030](0x1ab030.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab038](0x1ab038.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab040](0x1ab040.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab048](0x1ab048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab050](0x1ab050.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab058](0x1ab058.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab060](0x1ab060.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab070](0x1ab070.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab078](0x1ab078.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab080](0x1ab080.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab088](0x1ab088.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab090](0x1ab090.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab098](0x1ab098.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab0a0](0x1ab0a0.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab0a8](0x1ab0a8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab0b0](0x1ab0b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab0b8](0x1ab0b8.c) | \`&lt;EXTERNAL&gt;::gpgrt\_ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab0c0](0x1ab0c0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab0c8](0x1ab0c8.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fclose\_snatch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab0d0](0x1ab0d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab0d8](0x1ab0d8.c) | \`&lt;EXTERNAL&gt;::gpg\_err\_code\_from\_errno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab0e0](0x1ab0e0.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab0e8](0x1ab0e8.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab0f0](0x1ab0f0.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab0f8](0x1ab0f8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab100](0x1ab100.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab108](0x1ab108.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab110](0x1ab110.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab118](0x1ab118.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab120](0x1ab120.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab128](0x1ab128.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab130](0x1ab130.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab138](0x1ab138.c) | \`&lt;EXTERNAL&gt;::gpg\_strsource\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab140](0x1ab140.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab148](0x1ab148.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab150](0x1ab150.c) | \`&lt;EXTERNAL&gt;::gpgrt\_get\_syscall\_clamp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab158](0x1ab158.c) | \`&lt;EXTERNAL&gt;::gpg\_err\_code\_from\_syserror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab160](0x1ab160.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab168](0x1ab168.c) | \`&lt;EXTERNAL&gt;::getrusage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab170](0x1ab170.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fopenmem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab178](0x1ab178.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab180](0x1ab180.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab188](0x1ab188.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab190](0x1ab190.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab198](0x1ab198.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab1a0](0x1ab1a0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1a8](0x1ab1a8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1b0](0x1ab1b0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1b8](0x1ab1b8.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1c0](0x1ab1c0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1c8](0x1ab1c8.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1d0](0x1ab1d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1d8](0x1ab1d8.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1e0](0x1ab1e0.c) | \`&lt;EXTERNAL&gt;::mlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1e8](0x1ab1e8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1f0](0x1ab1f0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab1f8](0x1ab1f8.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab200](0x1ab200.c) | \`&lt;EXTERNAL&gt;::gpg\_err\_set\_errno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab208](0x1ab208.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab210](0x1ab210.c) | \`&lt;EXTERNAL&gt;::gpgrt\_lock\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab218](0x1ab218.c) | \`&lt;EXTERNAL&gt;::gpg\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab220](0x1ab220.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab228](0x1ab228.c) | \`&lt;EXTERNAL&gt;::gpgrt\_rewind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab230](0x1ab230.c) | \`&lt;EXTERNAL&gt;::gpgrt\_fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab238](0x1ab238.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1ab240](0x1ab240.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab248](0x1ab248.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab250](0x1ab250.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab258](0x1ab258.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab260](0x1ab260.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab268](0x1ab268.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab270](0x1ab270.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab278](0x1ab278.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab280](0x1ab280.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1ab288](0x1ab288.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
