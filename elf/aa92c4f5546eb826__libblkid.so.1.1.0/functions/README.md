<!-- index_readmes.py -->

# libblkid.so.1.1.0 · AArch64 · aa92c4f5546e 函数索引

[上级组件](../README.md)

正文 675 · 未确认 726 · 截断正文 175 · 无正文 2 · 外部符号 351 · 控制流预警 531

地址分段：[0x109c30–0x1514c0](#range-0) · [0x1514c8–0x151598](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109c30](0x109c30.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_0010abfc，不传入参数。 | 已注释 | — |
| [0x109c50](0x109c50.c) | \`FUN\_00109c50\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x109c70](0x109c70.c) | \`blkid\_probe\_get\_wholedisk\_devno\` | 将调用转交给 blkid\_probe\_get\_wholedisk\_devno，不传入参数。 | 已注释 | — |
| [0x109c80](0x109c80.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x109c90](0x109c90.c) | \`blkid\_probe\_get\_partitions\` | 将调用转交给 blkid\_probe\_get\_partitions，不传入参数。 | 已注释 | — |
| [0x109ca0](0x109ca0.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 将调用转发给外部函数 getpwnam\_r。 | 外部符号 | 调用约定未知 |
| [0x109cb0](0x109cb0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x109cc0](0x109cc0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x109cd0](0x109cd0.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x109ce0](0x109ce0.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x109cf0](0x109cf0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x109d00](0x109d00.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x109d10](0x109d10.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpufree\` | 将调用转发给外部函数 \_\_sched\_cpufree。 | 外部符号 | 调用约定未知 |
| [0x109d20](0x109d20.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x109d30](0x109d30.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x109d40](0x109d40.c) | \`blkid\_partition\_is\_logical\` | 将调用转交给 blkid\_partition\_is\_logical，不传入参数。 | 已注释 | — |
| [0x109d50](0x109d50.c) | \`&lt;EXTERNAL&gt;::raise\` | 将调用转发给外部函数 raise。 | 外部符号 | 调用约定未知 |
| [0x109d60](0x109d60.c) | \`&lt;EXTERNAL&gt;::dup\` | 将调用转发给外部函数 dup。 | 外部符号 | 调用约定未知 |
| [0x109d70](0x109d70.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmax\` | 将调用转发给外部函数 \_\_libc\_current\_sigrtmax。 | 外部符号 | 调用约定未知 |
| [0x109d80](0x109d80.c) | \`&lt;EXTERNAL&gt;::uuid\_unparse\` | 将调用转发给外部函数 uuid\_unparse。 | 外部符号 | — |
| [0x109d90](0x109d90.c) | \`&lt;EXTERNAL&gt;::execl\` | 将调用转发给外部函数 execl。 | 外部符号 | 调用约定未知 |
| [0x109da0](0x109da0.c) | \`blkid\_probe\_all\_new\` | 将调用转交给 blkid\_probe\_all\_new，不传入参数。 | 已注释 | — |
| [0x109db0](0x109db0.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 将调用转发给外部函数 strtoimax。 | 外部符号 | 调用约定未知 |
| [0x109dc0](0x109dc0.c) | \`&lt;EXTERNAL&gt;::getegid\` | 将调用转发给外部函数 getegid。 | 外部符号 | 调用约定未知 |
| [0x109dd0](0x109dd0.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x109de0](0x109de0.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 将调用转发给外部函数 strnlen。 | 外部符号 | 调用约定未知 |
| [0x109df0](0x109df0.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x109e00](0x109e00.c) | \`blkid\_probe\_get\_devno\` | 将调用转交给 blkid\_probe\_get\_devno，不传入参数。 | 已注释 | — |
| [0x109e10](0x109e10.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x109e20](0x109e20.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 将调用转发给外部函数 secure\_getenv。 | 外部符号 | — |
| [0x109e30](0x109e30.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x109e40](0x109e40.c) | \`&lt;EXTERNAL&gt;::ttyname\` | 将调用转发给外部函数 ttyname。 | 外部符号 | 调用约定未知 |
| [0x109e50](0x109e50.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x109e60](0x109e60.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x109e70](0x109e70.c) | \`blkid\_probe\_get\_fd\` | 将调用转交给 blkid\_probe\_get\_fd，不传入参数。 | 已注释 | — |
| [0x109e80](0x109e80.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x109e90](0x109e90.c) | \`blkid\_probe\_reset\_buffers\` | 将调用转交给 blkid\_probe\_reset\_buffers，不传入参数。 | 已注释 | — |
| [0x109ea0](0x109ea0.c) | \`blkid\_partition\_get\_start\` | 将调用转交给 blkid\_partition\_get\_start，不传入参数。 | 已注释 | — |
| [0x109eb0](0x109eb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x109ec0](0x109ec0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x109ed0](0x109ed0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x109ee0](0x109ee0.c) | \`blkid\_get\_dev\` | 将调用转交给 blkid\_get\_dev，不传入参数。 | 已注释 | — |
| [0x109ef0](0x109ef0.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x109f00](0x109f00.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x109f10](0x109f10.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x109f20](0x109f20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x109f30](0x109f30.c) | \`blkid\_partlist\_devno\_to\_partition\` | 将调用转交给 blkid\_partlist\_devno\_to\_partition，不传入参数。 | 已注释 | — |
| [0x109f40](0x109f40.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x109f50](0x109f50.c) | \`blkid\_tag\_iterate\_begin\` | 将调用转交给 blkid\_tag\_iterate\_begin，不传入参数。 | 已注释 | — |
| [0x109f60](0x109f60.c) | \`blkid\_new\_probe\_from\_filename\` | 将调用转交给 blkid\_new\_probe\_from\_filename，不传入参数。 | 已注释 | — |
| [0x109f70](0x109f70.c) | \`blkid\_probe\_set\_superblocks\_flags\` | 将调用转交给 blkid\_probe\_set\_superblocks\_flags，不传入参数。 | 已注释 | — |
| [0x109f80](0x109f80.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x109f90](0x109f90.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x109fa0](0x109fa0.c) | \`blkid\_probe\_set\_device\` | 将调用转交给 blkid\_probe\_set\_device，不传入参数。 | 已注释 | — |
| [0x109fb0](0x109fb0.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x109fc0](0x109fc0.c) | \`&lt;EXTERNAL&gt;::strptime\` | 将调用转发给外部函数 strptime。 | 外部符号 | 调用约定未知 |
| [0x109fd0](0x109fd0.c) | \`&lt;EXTERNAL&gt;::\_\_fpending\` | 将调用转发给外部函数 \_\_fpending。 | 外部符号 | — |
| [0x109fe0](0x109fe0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x109ff0](0x109ff0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x10a000](0x10a000.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_makedev\` | 将调用转发给外部函数 gnu\_dev\_makedev。 | 外部符号 | 调用约定未知 |
| [0x10a010](0x10a010.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 将调用转发给外部函数 localeconv。 | 外部符号 | 调用约定未知 |
| [0x10a020](0x10a020.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 将调用转发给外部函数 stpcpy。 | 外部符号 | 调用约定未知 |
| [0x10a030](0x10a030.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x10a040](0x10a040.c) | \`blkid\_new\_probe\` | 将调用转交给 blkid\_new\_probe，不传入参数。 | 已注释 | — |
| [0x10a050](0x10a050.c) | \`blkid\_partition\_get\_table\` | 将调用转交给 blkid\_partition\_get\_table，不传入参数。 | 已注释 | — |
| [0x10a060](0x10a060.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x10a070](0x10a070.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x10a080](0x10a080.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x10a090](0x10a090.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x10a0a0](0x10a0a0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x10a0b0](0x10a0b0.c) | \`blkid\_tag\_next\` | 将调用转交给 blkid\_tag\_next，不传入参数。 | 已注释 | — |
| [0x10a0c0](0x10a0c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x10a0d0](0x10a0d0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x10a0e0](0x10a0e0.c) | \`blkid\_probe\_is\_wholedisk\` | 将调用转交给 blkid\_probe\_is\_wholedisk，不传入参数。 | 已注释 | — |
| [0x10a0f0](0x10a0f0.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x10a100](0x10a100.c) | \`blkid\_devno\_to\_devname\` | 将调用转交给 blkid\_devno\_to\_devname，不传入参数。 | 已注释 | — |
| [0x10a110](0x10a110.c) | \`&lt;EXTERNAL&gt;::getppid\` | 将调用转发给外部函数 getppid。 | 外部符号 | 调用约定未知 |
| [0x10a120](0x10a120.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x10a130](0x10a130.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x10a140](0x10a140.c) | \`blkid\_partition\_get\_uuid\` | 将调用转交给 blkid\_partition\_get\_uuid，不传入参数。 | 已注释 | — |
| [0x10a150](0x10a150.c) | \`blkid\_partition\_get\_flags\` | 将调用转交给 blkid\_partition\_get\_flags，不传入参数。 | 已注释 | — |
| [0x10a160](0x10a160.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmin\` | 将调用转发给外部函数 \_\_libc\_current\_sigrtmin。 | 外部符号 | 调用约定未知 |
| [0x10a170](0x10a170.c) | \`blkid\_tag\_iterate\_end\` | 将调用转交给 blkid\_tag\_iterate\_end，不传入参数。 | 已注释 | — |
| [0x10a180](0x10a180.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 将调用转发给外部函数 fgetc。 | 外部符号 | 调用约定未知 |
| [0x10a190](0x10a190.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x10a1a0](0x10a1a0.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x10a1b0](0x10a1b0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x10a1c0](0x10a1c0.c) | \`blkid\_do\_safeprobe\` | 将调用转交给 blkid\_do\_safeprobe，不传入参数。 | 已注释 | — |
| [0x10a1d0](0x10a1d0.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x10a1e0](0x10a1e0.c) | \`blkid\_probe\_get\_size\` | 将调用转交给 blkid\_probe\_get\_size，不传入参数。 | 已注释 | — |
| [0x10a1f0](0x10a1f0.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x10a200](0x10a200.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 将调用转发给外部函数 fchmod。 | 外部符号 | 调用约定未知 |
| [0x10a210](0x10a210.c) | \`&lt;EXTERNAL&gt;::\_\_fxstatat64\` | 将调用转发给外部函数 \_\_fxstatat64。 | 外部符号 | 调用约定未知 |
| [0x10a220](0x10a220.c) | \`&lt;EXTERNAL&gt;::random\` | 将调用转发给外部函数 random。 | 外部符号 | 调用约定未知 |
| [0x10a230](0x10a230.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x10a240](0x10a240.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x10a250](0x10a250.c) | \`blkid\_probe\_set\_partitions\_flags\` | 将调用转交给 blkid\_probe\_set\_partitions\_flags，不传入参数。 | 已注释 | — |
| [0x10a260](0x10a260.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 将调用转发给外部函数 setmntent。 | 外部符号 | — |
| [0x10a270](0x10a270.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 将调用转发给外部函数 endmntent。 | 外部符号 | — |
| [0x10a280](0x10a280.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_basename\` | 将调用转发给外部函数 \_\_xpg\_basename。 | 外部符号 | 调用约定未知 |
| [0x10a290](0x10a290.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 将调用转发给外部函数 bsearch。 | 外部符号 | 调用约定未知 |
| [0x10a2a0](0x10a2a0.c) | \`&lt;EXTERNAL&gt;::openat64\` | 将调用转发给外部函数 openat64。 | 外部符号 | 调用约定未知 |
| [0x10a2b0](0x10a2b0.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x10a2c0](0x10a2c0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x10a2d0](0x10a2d0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x10a2e0](0x10a2e0.c) | \`blkid\_partition\_get\_name\` | 将调用转交给 blkid\_partition\_get\_name，不传入参数。 | 已注释 | — |
| [0x10a2f0](0x10a2f0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x10a300](0x10a300.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x10a310](0x10a310.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x10a320](0x10a320.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x10a330](0x10a330.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x10a340](0x10a340.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x10a350](0x10a350.c) | \`blkid\_parse\_version\_string\` | 将调用转交给 blkid\_parse\_version\_string，不传入参数。 | 已注释 | — |
| [0x10a360](0x10a360.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpualloc\` | 将调用转发给外部函数 \_\_sched\_cpualloc。 | 外部符号 | 调用约定未知 |
| [0x10a370](0x10a370.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x10a380](0x10a380.c) | \`blkid\_partlist\_numof\_partitions\` | 将调用转交给 blkid\_partlist\_numof\_partitions，不传入参数。 | 已注释 | — |
| [0x10a390](0x10a390.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x10a3a0](0x10a3a0.c) | \`&lt;EXTERNAL&gt;::mktime\` | 将调用转发给外部函数 mktime。 | 外部符号 | 调用约定未知 |
| [0x10a3b0](0x10a3b0.c) | \`&lt;EXTERNAL&gt;::fdopendir\` | 将调用转发给外部函数 fdopendir。 | 外部符号 | 调用约定未知 |
| [0x10a3c0](0x10a3c0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x10a3d0](0x10a3d0.c) | \`blkid\_init\_debug\` | 将调用转交给 blkid\_init\_debug，不传入参数。 | 已注释 | — |
| [0x10a3e0](0x10a3e0.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 将调用转发给外部函数 strtoumax。 | 外部符号 | 调用约定未知 |
| [0x10a3f0](0x10a3f0.c) | \`blkid\_reset\_probe\` | 将调用转交给 blkid\_reset\_probe，不传入参数。 | 已注释 | — |
| [0x10a400](0x10a400.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10a410](0x10a410.c) | \`blkid\_put\_cache\` | 将调用转交给 blkid\_put\_cache，不传入参数。 | 已注释 | — |
| [0x10a420](0x10a420.c) | \`&lt;EXTERNAL&gt;::setegid\` | 将调用转发给外部函数 setegid。 | 外部符号 | 调用约定未知 |
| [0x10a430](0x10a430.c) | \`&lt;EXTERNAL&gt;::vfscanf\` | 将调用转发给外部函数 vfscanf。 | 外部符号 | 调用约定未知 |
| [0x10a440](0x10a440.c) | \`&lt;EXTERNAL&gt;::setgid\` | 将调用转发给外部函数 setgid。 | 外部符号 | 调用约定未知 |
| [0x10a450](0x10a450.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x10a460](0x10a460.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_major\` | 将调用转发给外部函数 gnu\_dev\_major。 | 外部符号 | 调用约定未知 |
| [0x10a470](0x10a470.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x10a480](0x10a480.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x10a490](0x10a490.c) | \`blkid\_probe\_get\_value\` | 将调用转交给 blkid\_probe\_get\_value，不传入参数。 | 已注释 | — |
| [0x10a4a0](0x10a4a0.c) | \`blkid\_partition\_is\_extended\` | 将调用转交给 blkid\_partition\_is\_extended，不传入参数。 | 已注释 | — |
| [0x10a4b0](0x10a4b0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x10a4c0](0x10a4c0.c) | \`&lt;EXTERNAL&gt;::strsep\` | 将调用转发给外部函数 strsep。 | 外部符号 | 调用约定未知 |
| [0x10a4d0](0x10a4d0.c) | \`&lt;EXTERNAL&gt;::execvp\` | 将调用转发给外部函数 execvp。 | 外部符号 | 调用约定未知 |
| [0x10a4e0](0x10a4e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x10a4f0](0x10a4f0.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x10a500](0x10a500.c) | \`&lt;EXTERNAL&gt;::warn\` | 将调用转发给外部函数 warn。 | 外部符号 | — |
| [0x10a510](0x10a510.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x10a520](0x10a520.c) | \`&lt;EXTERNAL&gt;::rewinddir\` | 将调用转发给外部函数 rewinddir。 | 外部符号 | 调用约定未知 |
| [0x10a530](0x10a530.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x10a540](0x10a540.c) | \`blkid\_get\_devname\` | 将调用转交给 blkid\_get\_devname，不传入参数。 | 已注释 | — |
| [0x10a550](0x10a550.c) | \`blkid\_encode\_string\` | 将调用转交给 blkid\_encode\_string，不传入参数。 | 已注释 | — |
| [0x10a560](0x10a560.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x10a570](0x10a570.c) | \`blkid\_probe\_enable\_superblocks\` | 将调用转交给 blkid\_probe\_enable\_superblocks，不传入参数。 | 已注释 | — |
| [0x10a580](0x10a580.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 将调用转发给外部函数 \_\_ctype\_get\_mb\_cur\_max。 | 外部符号 | 调用约定未知 |
| [0x10a590](0x10a590.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x10a5a0](0x10a5a0.c) | \`blkid\_get\_library\_version\` | 将调用转交给 blkid\_get\_library\_version，不传入参数。 | 已注释 | — |
| [0x10a5b0](0x10a5b0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x10a5c0](0x10a5c0.c) | \`blkid\_find\_dev\_with\_tag\` | 将调用转交给 blkid\_find\_dev\_with\_tag，不传入参数。 | 已注释 | — |
| [0x10a5d0](0x10a5d0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x10a5e0](0x10a5e0.c) | \`blkid\_probe\_lookup\_value\` | 将调用转交给 blkid\_probe\_lookup\_value，不传入参数。 | 已注释 | — |
| [0x10a5f0](0x10a5f0.c) | \`&lt;EXTERNAL&gt;::mkostemp64\` | 将调用转发给外部函数 mkostemp64。 | 外部符号 | 调用约定未知 |
| [0x10a600](0x10a600.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x10a610](0x10a610.c) | \`blkid\_parse\_tag\_string\` | 将调用转交给 blkid\_parse\_tag\_string，不传入参数。 | 已注释 | — |
| [0x10a620](0x10a620.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x10a630](0x10a630.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x10a640](0x10a640.c) | \`&lt;EXTERNAL&gt;::hasmntopt\` | 将调用转发给外部函数 hasmntopt。 | 外部符号 | — |
| [0x10a650](0x10a650.c) | \`blkid\_partition\_get\_type\` | 将调用转交给 blkid\_partition\_get\_type，不传入参数。 | 已注释 | — |
| [0x10a660](0x10a660.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x10a670](0x10a670.c) | \`&lt;EXTERNAL&gt;::strndup\` | 将调用转发给外部函数 strndup。 | 外部符号 | 调用约定未知 |
| [0x10a680](0x10a680.c) | \`&lt;EXTERNAL&gt;::strspn\` | 将调用转发给外部函数 strspn。 | 外部符号 | 调用约定未知 |
| [0x10a690](0x10a690.c) | \`blkid\_devno\_to\_wholedisk\` | 将调用转交给 blkid\_devno\_to\_wholedisk，不传入参数。 | 已注释 | — |
| [0x10a6a0](0x10a6a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x10a6b0](0x10a6b0.c) | \`&lt;EXTERNAL&gt;::seteuid\` | 将调用转发给外部函数 seteuid。 | 外部符号 | 调用约定未知 |
| [0x10a6c0](0x10a6c0.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 将调用转发给外部函数 strtoull。 | 外部符号 | 调用约定未知 |
| [0x10a6d0](0x10a6d0.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x10a6e0](0x10a6e0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x10a6f0](0x10a6f0.c) | \`blkid\_probe\_filter\_superblocks\_usage\` | 将调用转交给 blkid\_probe\_filter\_superblocks\_usage，不传入参数。 | 已注释 | — |
| [0x10a700](0x10a700.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x10a710](0x10a710.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x10a720](0x10a720.c) | \`blkid\_probe\_hide\_range\` | 将调用转交给 blkid\_probe\_hide\_range，不传入参数。 | 已注释 | — |
| [0x10a730](0x10a730.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_minor\` | 将调用转发给外部函数 gnu\_dev\_minor。 | 外部符号 | 调用约定未知 |
| [0x10a740](0x10a740.c) | \`blkid\_get\_cache\` | 将调用转交给 blkid\_get\_cache，不传入参数。 | 已注释 | — |
| [0x10a750](0x10a750.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x10a760](0x10a760.c) | \`&lt;EXTERNAL&gt;::dirfd\` | 将调用转发给外部函数 dirfd。 | 外部符号 | 调用约定未知 |
| [0x10a770](0x10a770.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 将调用转发给外部函数 unsetenv。 | 外部符号 | 调用约定未知 |
| [0x10a780](0x10a780.c) | \`blkid\_partlist\_get\_partition\` | 将调用转交给 blkid\_partlist\_get\_partition，不传入参数。 | 已注释 | — |
| [0x10a790](0x10a790.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x10a7a0](0x10a7a0.c) | \`&lt;EXTERNAL&gt;::warnx\` | 将调用转发给外部函数 warnx。 | 外部符号 | — |
| [0x10a7b0](0x10a7b0.c) | \`blkid\_probe\_reset\_superblocks\_filter\` | 将调用转交给 blkid\_probe\_reset\_superblocks\_filter，不传入参数。 | 已注释 | — |
| [0x10a7c0](0x10a7c0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x10a7d0](0x10a7d0.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x10a7e0](0x10a7e0.c) | \`&lt;EXTERNAL&gt;::jrand48\` | 将调用转发给外部函数 jrand48。 | 外部符号 | 调用约定未知 |
| [0x10a7f0](0x10a7f0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x10a800](0x10a800.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x10a810](0x10a810.c) | \`blkid\_probe\_numof\_values\` | 将调用转交给 blkid\_probe\_numof\_values，不传入参数。 | 已注释 | — |
| [0x10a820](0x10a820.c) | \`blkid\_probe\_all\` | 将调用转交给 blkid\_probe\_all，不传入参数。 | 已注释 | — |
| [0x10a830](0x10a830.c) | \`blkid\_probe\_get\_sectorsize\` | 将调用转交给 blkid\_probe\_get\_sectorsize，不传入参数。 | 已注释 | — |
| [0x10a840](0x10a840.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x10a850](0x10a850.c) | \`blkid\_evaluate\_tag\` | 将调用转交给 blkid\_evaluate\_tag，不传入参数。 | 已注释 | — |
| [0x10a860](0x10a860.c) | \`&lt;EXTERNAL&gt;::link\` | 将调用转发给外部函数 link。 | 外部符号 | 调用约定未知 |
| [0x10a870](0x10a870.c) | \`&lt;EXTERNAL&gt;::posix\_fadvise64\` | 将调用转发给外部函数 posix\_fadvise64。 | 外部符号 | 调用约定未知 |
| [0x10a880](0x10a880.c) | \`&lt;EXTERNAL&gt;::srandom\` | 将调用转发给外部函数 srandom。 | 外部符号 | 调用约定未知 |
| [0x10a890](0x10a890.c) | \`&lt;EXTERNAL&gt;::realpath\` | 将调用转发给外部函数 realpath。 | 外部符号 | 调用约定未知 |
| [0x10a8a0](0x10a8a0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x10a8b0](0x10a8b0.c) | \`blkid\_dev\_has\_tag\` | 将调用转交给 blkid\_dev\_has\_tag，不传入参数。 | 已注释 | — |
| [0x10a8c0](0x10a8c0.c) | \`blkid\_probe\_step\_back\` | 将调用转交给 blkid\_probe\_step\_back，不传入参数。 | 已注释 | — |
| [0x10a8d0](0x10a8d0.c) | \`blkid\_partition\_get\_partno\` | 将调用转交给 blkid\_partition\_get\_partno，不传入参数。 | 已注释 | — |
| [0x10a8e0](0x10a8e0.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 将调用转发给外部函数 getmntent。 | 外部符号 | — |
| [0x10a8f0](0x10a8f0.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x10a900](0x10a900.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x10a910](0x10a910.c) | \`&lt;EXTERNAL&gt;::errx\` | 将调用转发给外部函数 errx。 | 外部符号 | — |
| [0x10a920](0x10a920.c) | \`blkid\_free\_probe\` | 将调用转交给 blkid\_free\_probe，不传入参数。 | 已注释 | — |
| [0x10a930](0x10a930.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 将调用转发给外部函数 getrandom。 | 外部符号 | — |
| [0x10a940](0x10a940.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x10a950](0x10a950.c) | \`blkid\_partition\_get\_size\` | 将调用转交给 blkid\_partition\_get\_size，不传入参数。 | 已注释 | — |
| [0x10a960](0x10a960.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x10a970](0x10a970.c) | \`&lt;EXTERNAL&gt;::faccessat\` | 将调用转发给外部函数 faccessat。 | 外部符号 | 调用约定未知 |
| [0x10a980](0x10a980.c) | \`blkid\_partition\_get\_type\_string\` | 将调用转交给 blkid\_partition\_get\_type\_string，不传入参数。 | 已注释 | — |
| [0x10a990](0x10a990.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x10a9a0](0x10a9a0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10a9b0](0x10a9b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x10a9c0](0x10a9c0.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x10a9d0](0x10a9d0.c) | \`blkid\_probe\_enable\_partitions\` | 将调用转交给 blkid\_probe\_enable\_partitions，不传入参数。 | 已注释 | — |
| [0x10a9e0](0x10a9e0.c) | \`blkid\_parttable\_get\_type\` | 将调用转交给 blkid\_parttable\_get\_type，不传入参数。 | 已注释 | — |
| [0x10a9f0](0x10a9f0.c) | \`&lt;EXTERNAL&gt;::uname\` | 将调用转发给外部函数 uname。 | 外部符号 | 调用约定未知 |
| [0x10aa00](0x10aa00.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x10aa10](0x10aa10.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x10aa20](0x10aa20.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 将调用转发给外部函数 getgrgid。 | 外部符号 | 调用约定未知 |
| [0x10aa30](0x10aa30.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x10aa40](0x10aa40.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x10aa50](0x10aa50.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x10aa60](0x10aa60.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 将调用转发给外部函数 getdtablesize。 | 外部符号 | 调用约定未知 |
| [0x10aa70](0x10aa70.c) | \`&lt;EXTERNAL&gt;::getlogin\` | 将调用转发给外部函数 getlogin。 | 外部符号 | 调用约定未知 |
| [0x10aa80](0x10aa80.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x10aa90](0x10aa90.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x10aaa0](0x10aaa0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x10aab0](0x10aab0.c) | \`&lt;EXTERNAL&gt;::err\` | 将调用转发给外部函数 err。 | 无正文 | — |
| [0x10aac0](0x10aac0.c) | \`blkid\_verify\` | 将调用转交给 blkid\_verify，不传入参数。 | 已注释 | — |
| [0x10aad0](0x10aad0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x10aae0](0x10aae0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x10aaf0](0x10aaf0.c) | \`&lt;EXTERNAL&gt;::readlinkat\` | 将调用转发给外部函数 readlinkat。 | 外部符号 | 调用约定未知 |
| [0x10ab20](0x10ab20.c) | \`entry\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10abc0](0x10abc0.c) | \`FUN\_0010abc0\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | 移除不可达块 |
| [0x10abfc](0x10abfc.c) | \`FUN\_0010abfc\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x10ac10](0x10ac10.c) | \`FUN\_0010ac10\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10ac40](0x10ac40.c) | \`FUN\_0010ac40\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10ac78](0x10ac78.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0010ac10。 | 未确认 | — |
| [0x10acc0](0x10acc0.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10acc4](0x10acc4.c) | \`FUN\_0010acc4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ad60](0x10ad60.c) | \`blkid\_init\_debug\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b064](0x10b064.c) | \`FUN\_0010b064\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b12c](0x10b12c.c) | \`FUN\_0010b12c\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b1cc](0x10b1cc.c) | \`FUN\_0010b1cc\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x10b27c](0x10b27c.c) | \`blkid\_get\_cache\` | 功能未能确认；可见对 blkid\_init\_debug、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b378](0x10b378.c) | \`blkid\_put\_cache\` | 功能未能确认；可见对 getpid、blkid\_free\_probe 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b518](0x10b518.c) | \`blkid\_gc\_cache\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b648](0x10b648.c) | \`FUN\_0010b648\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b6e4](0x10b6e4.c) | \`FUN\_0010b6e4\` | 功能未能确认；可见对 fgets、feof 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ba00](0x10ba00.c) | \`FUN\_0010ba00\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10bbf4](0x10bbf4.c) | \`FUN\_0010bbf4\` | 功能未能确认；可见调用方 blkid\_evaluate\_tag。 | 未确认 | — |
| [0x10bc24](0x10bc24.c) | \`FUN\_0010bc24\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10bcec](0x10bcec.c) | \`FUN\_0010bcec\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10bd7c](0x10bd7c.c) | \`FUN\_0010bd7c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10be34](0x10be34.c) | \`blkid\_dev\_devname\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10bf48](0x10bf48.c) | \`blkid\_dev\_iterate\_begin\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x10bfa4](0x10bfa4.c) | \`blkid\_dev\_set\_search\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x10c080](0x10c080.c) | \`blkid\_dev\_next\` | 功能未能确认；可见对 blkid\_dev\_has\_tag 的调用。 | 未确认 | — |
| [0x10c118](0x10c118.c) | \`blkid\_dev\_iterate\_end\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10c164](0x10c164.c) | \`FUN\_0010c164\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c200](0x10c200.c) | \`blkid\_get\_dev\` | 功能未能确认；可见对 strcmp、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c4fc](0x10c4fc.c) | \`FUN\_0010c4fc\` | 功能未能确认；可见对 access、blkid\_verify 的调用。 | 未确认 | — |
| [0x10c8a0](0x10c8a0.c) | \`FUN\_0010c8a0\` | 功能未能确认；可见对 time、fopen64 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d2b0](0x10d2b0.c) | \`blkid\_probe\_all\` | 功能未能确认；可见对 getpid、time 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d3a8](0x10d3a8.c) | \`blkid\_probe\_all\_new\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d484](0x10d484.c) | \`blkid\_probe\_all\_removable\` | 功能未能确认；可见对 getpid、opendir 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d664](0x10d664.c) | \`FUN\_0010d664\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d700](0x10d700.c) | \`FUN\_0010d700\` | 功能未能确认；可见调用方 blkid\_devno\_to\_devname。 | 未确认 | — |
| [0x10d748](0x10d748.c) | \`FUN\_0010d748\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10d800](0x10d800.c) | \`FUN\_0010d800\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x10d884](0x10d884.c) | \`FUN\_0010d884\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | 全局起始猜测 |
| [0x10da60](0x10da60.c) | \`blkid\_devno\_to\_devname\` | 功能未能确认；可见对 strdup、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dc68](0x10dc68.c) | \`blkid\_devno\_to\_wholedisk\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10dc6c](0x10dc6c.c) | \`FUN\_0010dc6c\` | 功能未能确认；可见对 fopen64、fgets 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dde0](0x10dde0.c) | \`FUN\_0010dde0\` | 功能未能确认。 | 未确认 | — |
| [0x10de58](0x10de58.c) | \`FUN\_0010de58\` | 功能未能确认；根据 uVar2 分派处理分支。 | 未确认 | — |
| [0x10dfac](0x10dfac.c) | \`FUN\_0010dfac\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x10e02c](0x10e02c.c) | \`FUN\_0010e02c\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x10e13c](0x10e13c.c) | \`FUN\_0010e13c\` | 调用 calloc 分配清零的内存。 | 已注释 | — |
| [0x10e154](0x10e154.c) | \`blkid\_encode\_string\` | 功能未能确认；可见对 sprintf、memcpy 的调用。 | 未确认 | — |
| [0x10e280](0x10e280.c) | \`blkid\_safe\_string\` | 功能未能确认；可见对 strnlen、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x10e418](0x10e418.c) | \`FUN\_0010e418\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e4b4](0x10e4b4.c) | \`FUN\_0010e4b4\` | 功能未能确认；可见对 getpid、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e710](0x10e710.c) | \`blkid\_send\_uevent\` | 功能未能确认；可见对 getpid、gnu\_dev\_major 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e958](0x10e958.c) | \`blkid\_evaluate\_tag\` | 功能未能确认；可见对 blkid\_init\_debug、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ec14](0x10ec14.c) | \`blkid\_evaluate\_spec\` | 功能未能确认；可见对 strchr、blkid\_parse\_tag\_string 的调用。 | 未确认 | — |
| [0x10eca0](0x10eca0.c) | \`blkid\_get\_dev\_size\` | 功能未能确认；函数体调用了 FUN\_00124730。 | 未确认 | — |
| [0x10ecc4](0x10ecc4.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x10ecc8](0x10ecc8.c) | \`FUN\_0010ecc8\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ed64](0x10ed64.c) | \`blkid\_new\_probe\` | 功能未能确认；可见对 blkid\_init\_debug、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ee50](0x10ee50.c) | \`FUN\_0010ee50\` | 功能未能确认；可见对 getpid、blkid\_new\_probe 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ef10](0x10ef10.c) | \`FUN\_0010ef10\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10efa0](0x10efa0.c) | \`FUN\_0010efa0\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f040](0x10f040.c) | \`FUN\_0010f040\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f100](0x10f100.c) | \`FUN\_0010f100\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f1d4](0x10f1d4.c) | \`FUN\_0010f1d4\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f278](0x10f278.c) | \`FUN\_0010f278\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f304](0x10f304.c) | \`FUN\_0010f304\` | 读取并返回 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x10f30c](0x10f30c.c) | \`FUN\_0010f30c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f3d0](0x10f3d0.c) | \`FUN\_0010f3d0\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10f490](0x10f490.c) | \`FUN\_0010f490\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f554](0x10f554.c) | \`FUN\_0010f554\` | 功能未能确认；可见调用方 blkid\_probe\_reset\_partitions\_filter。 | 未确认 | — |
| [0x10f574](0x10f574.c) | \`FUN\_0010f574\` | 功能未能确认；可见对 strcmp、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f6c4](0x10f6c4.c) | \`blkid\_probe\_reset\_buffers\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f854](0x10f854.c) | \`blkid\_free\_probe\` | 功能未能确认；可见对 close、blkid\_probe\_reset\_buffers 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f934](0x10f934.c) | \`blkid\_probe\_hide\_range\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fa5c](0x10fa5c.c) | \`FUN\_0010fa5c\` | 返回表达式 \*(uint \*)(param\_1 + 0x30) &amp; 4 的值。 | 已注释 | — |
| [0x10fa68](0x10fa68.c) | \`FUN\_0010fa68\` | 返回表达式 \*(uint \*)(param\_1 + 0x30) &amp; 8 的值。 | 已注释 | — |
| [0x10fa74](0x10fa74.c) | \`FUN\_0010fa74\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10fe04](0x10fe04.c) | \`FUN\_0010fe04\` | 功能未能确认；可见对 getpid、blkid\_probe\_reset\_buffers 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fec8](0x10fec8.c) | \`FUN\_0010fec8\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x110020](0x110020.c) | \`blkid\_probe\_step\_back\` | 功能未能确认；可见对 blkid\_probe\_reset\_buffers、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11015c](0x11015c.c) | \`FUN\_0011015c\` | 将调用转交给 FUN\_0010fa74。 | 已注释 | — |
| [0x110168](0x110168.c) | \`FUN\_00110168\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x110230](0x110230.c) | \`FUN\_00110230\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x11028c](0x11028c.c) | \`FUN\_0011028c\` | 功能未能确认；函数体调用了 FUN\_00110168、FUN\_00110230。 | 未确认 | — |
| [0x1102cc](0x1102cc.c) | \`FUN\_001102cc\` | 功能未能确认；可见对 vasprintf 的调用。 | 未确认 | — |
| [0x110354](0x110354.c) | \`FUN\_00110354\` | 将调用转交给 FUN\_001102cc，不传入参数。 | 已注释 | — |
| [0x1103c8](0x1103c8.c) | \`FUN\_001103c8\` | 功能未能确认；函数体调用了 FUN\_0010f304、FUN\_0011028c。 | 未确认 | — |
| [0x1104c0](0x1104c0.c) | \`FUN\_001104c0\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1105e0](0x1105e0.c) | \`blkid\_probe\_get\_devno\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1105e8](0x1105e8.c) | \`blkid\_probe\_get\_wholedisk\_devno\` | 功能未能确认；可见对 blkid\_probe\_get\_devno、blkid\_devno\_to\_wholedisk 的调用。 | 未确认 | — |
| [0x110640](0x110640.c) | \`blkid\_probe\_is\_wholedisk\` | 功能未能确认；可见对 blkid\_probe\_get\_devno、blkid\_probe\_get\_wholedisk\_devno 的调用。 | 未确认 | — |
| [0x110684](0x110684.c) | \`blkid\_probe\_get\_size\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x11068c](0x11068c.c) | \`blkid\_probe\_get\_offset\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x110694](0x110694.c) | \`blkid\_probe\_get\_fd\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x11069c](0x11069c.c) | \`blkid\_probe\_get\_sectorsize\` | 功能未能确认；函数体调用了 FUN\_0012483c。 | 未确认 | — |
| [0x1106f0](0x1106f0.c) | \`blkid\_probe\_set\_sectorsize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1106fc](0x1106fc.c) | \`blkid\_probe\_get\_sectors\` | 返回表达式 \*(ulong \*)(param\_1 + 0x10) &gt;&gt; 9 的值。 | 已注释 | — |
| [0x110708](0x110708.c) | \`blkid\_probe\_numof\_values\` | 功能未能确认。 | 未确认 | — |
| [0x11072c](0x11072c.c) | \`FUN\_0011072c\` | 功能未能确认；可见调用方 blkid\_probe\_get\_value。 | 未确认 | — |
| [0x110764](0x110764.c) | \`blkid\_probe\_get\_value\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x110824](0x110824.c) | \`FUN\_00110824\` | 功能未能确认；可见对 strcmp、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1108dc](0x1108dc.c) | \`blkid\_probe\_lookup\_value\` | 功能未能确认；函数体调用了 FUN\_00110824。 | 未确认 | — |
| [0x110928](0x110928.c) | \`blkid\_do\_wipe\` | 功能未能确认；可见对 blkid\_probe\_lookup\_value、strtoumax 的调用。 | 未确认 | 全局起始猜测 |
| [0x110ba4](0x110ba4.c) | \`blkid\_probe\_has\_value\` | 功能未能确认；可见对 blkid\_probe\_lookup\_value 的调用。 | 未确认 | — |
| [0x110bc8](0x110bc8.c) | \`&lt;EXTERNAL&gt;::uuid\_unparse\` | 将调用转发给外部函数 uuid\_unparse。 | 外部符号 | — |
| [0x110bcc](0x110bcc.c) | \`FUN\_00110bcc\` | 功能未能确认。 | 未确认 | — |
| [0x110bf8](0x110bf8.c) | \`FUN\_00110bf8\` | 功能未能确认；可见对 strlen、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x110c50](0x110c50.c) | \`FUN\_00110c50\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strlen 的调用。 | 未确认 | — |
| [0x110cc4](0x110cc4.c) | \`FUN\_00110cc4\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x110de8](0x110de8.c) | \`blkid\_reset\_probe\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x74 处的操作。 | 未确认 | — |
| [0x110e2c](0x110e2c.c) | \`blkid\_probe\_set\_device\` | 功能未能确认；可见对 blkid\_reset\_probe、blkid\_probe\_reset\_buffers 的调用。 | 未确认 | 全局起始猜测 |
| [0x1113bc](0x1113bc.c) | \`blkid\_new\_probe\_from\_filename\` | 功能未能确认；可见对 open64、blkid\_new\_probe 的调用。 | 未确认 | — |
| [0x11142c](0x11142c.c) | \`FUN\_0011142c\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、blkid\_probe\_get\_wholedisk\_devno 的调用。 | 未确认 | 全局起始猜测 |
| [0x11151c](0x11151c.c) | \`FUN\_0011151c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11159c](0x11159c.c) | \`FUN\_0011159c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11161c](0x11161c.c) | \`blkid\_do\_probe\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x111768](0x111768.c) | \`blkid\_do\_safeprobe\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1118a4](0x1118a4.c) | \`blkid\_do\_fullprobe\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1119e0](0x1119e0.c) | \`FUN\_001119e0\` | 功能未能确认。 | 未确认 | — |
| [0x111a1c](0x111a1c.c) | \`FUN\_00111a1c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x112ac8](0x112ac8.c) | \`FUN\_00112ac8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x112b08](0x112b08.c) | \`FUN\_00112b08\` | 功能未能确认；可见对 strlen、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x112b5c](0x112b5c.c) | \`FUN\_00112b5c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x112bc4](0x112bc4.c) | \`FUN\_00112bc4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x112c60](0x112c60.c) | \`FUN\_00112c60\` | 功能未能确认；可见对 open64、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1134b4](0x1134b4.c) | \`FUN\_001134b4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x113550](0x113550.c) | \`blkid\_get\_tag\_value\` | 功能未能确认；可见对 getpid、blkid\_get\_cache 的调用。 | 未确认 | 全局起始猜测 |
| [0x113644](0x113644.c) | \`blkid\_get\_devname\` | 功能未能确认；可见对 blkid\_get\_cache、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1137b4](0x1137b4.c) | \`FUN\_001137b4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x113850](0x113850.c) | \`FUN\_00113850\` | 功能未能确认；可见对 getpid、strncmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x113fcc](0x113fcc.c) | \`FUN\_00113fcc\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x114094](0x114094.c) | \`FUN\_00114094\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x114130](0x114130.c) | \`FUN\_00114130\` | 功能未能确认；可见对 strcmp、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1141e8](0x1141e8.c) | \`FUN\_001141e8\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x114278](0x114278.c) | \`FUN\_00114278\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x114320](0x114320.c) | \`FUN\_00114320\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x114374](0x114374.c) | \`blkid\_dev\_has\_tag\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1143c4](0x1143c4.c) | \`FUN\_001143c4\` | 功能未能确认；可见对 strndup、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x1146bc](0x1146bc.c) | \`blkid\_parse\_tag\_string\` | 功能未能确认；可见对 getpid、strchr 的调用。 | 未确认 | 全局起始猜测 |
| [0x114840](0x114840.c) | \`blkid\_tag\_iterate\_begin\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x114898](0x114898.c) | \`blkid\_tag\_next\` | 功能未能确认。 | 未确认 | — |
| [0x1148fc](0x1148fc.c) | \`blkid\_tag\_iterate\_end\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x11491c](0x11491c.c) | \`blkid\_find\_dev\_with\_tag\` | 功能未能确认；可见对 getpid、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x114ab0](0x114ab0.c) | \`FUN\_00114ab0\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x114b4c](0x114b4c.c) | \`blkid\_verify\` | 功能未能确认；可见对 time、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x115048](0x115048.c) | \`blkid\_parse\_version\_string\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1150a8](0x1150a8.c) | \`blkid\_get\_library\_version\` | 功能未能确认；可见对 blkid\_parse\_version\_string 的调用。 | 未确认 | — |
| [0x1150d0](0x1150d0.c) | \`FUN\_001150d0\` | 功能未能确认；函数体调用了 FUN\_00117774、FUN\_00117344。 | 未确认 | — |
| [0x115128](0x115128.c) | \`FUN\_00115128\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1151a0](0x1151a0.c) | \`FUN\_001151a0\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x115550](0x115550.c) | \`FUN\_00115550\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1155ec](0x1155ec.c) | \`FUN\_001155ec\` | 功能未能确认；可见对 \_\_errno\_location、blkid\_partition\_get\_type 的调用。 | 未确认 | 全局起始猜测 |
| [0x115970](0x115970.c) | \`FUN\_00115970\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x115978](0x115978.c) | \`FUN\_00115978\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x115a14](0x115a14.c) | \`FUN\_00115a14\` | 返回表达式 (param\_1 &amp; 0x7f) == 5 \|\| param\_1 == 0xf 的值。 | 已注释 | — |
| [0x115a2c](0x115a2c.c) | \`FUN\_00115a2c\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x116280](0x116280.c) | \`FUN\_00116280\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11631c](0x11631c.c) | \`FUN\_0011631c\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x116424](0x116424.c) | \`FUN\_00116424\` | 功能未能确认；可见对 blkid\_probe\_get\_sectorsize、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11680c](0x11680c.c) | \`FUN\_0011680c\` | 功能未能确认；可见对 blkid\_probe\_get\_size、blkid\_probe\_get\_sectorsize 的调用。 | 未确认 | — |
| [0x116c40](0x116c40.c) | \`FUN\_00116c40\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x116ce0](0x116ce0.c) | \`FUN\_00116ce0\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x116ef4](0x116ef4.c) | \`FUN\_00116ef4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x116f94](0x116f94.c) | \`FUN\_00116f94\` | 功能未能确认；可见对 \_\_errno\_location、blkid\_partition\_get\_type 的调用。 | 未确认 | 全局起始猜测 |
| [0x117120](0x117120.c) | \`FUN\_00117120\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1171bc](0x1171bc.c) | \`FUN\_001171bc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x117218](0x117218.c) | \`FUN\_00117218\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1172c4](0x1172c4.c) | \`FUN\_001172c4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x117304](0x117304.c) | \`blkid\_probe\_enable\_partitions\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb8 处的操作。 | 未确认 | — |
| [0x117310](0x117310.c) | \`blkid\_probe\_set\_partitions\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xbc 处的操作。 | 未确认 | — |
| [0x11731c](0x11731c.c) | \`blkid\_probe\_reset\_partitions\_filter\` | 将调用转交给 FUN\_0010f554。 | 已注释 | — |
| [0x117324](0x117324.c) | \`blkid\_probe\_invert\_partitions\_filter\` | 将调用转交给 FUN\_0010f490。 | 已注释 | — |
| [0x11732c](0x11732c.c) | \`blkid\_probe\_filter\_partitions\_type\` | 将调用转交给 FUN\_0010f574。 | 已注释 | — |
| [0x11733c](0x11733c.c) | \`blkid\_probe\_get\_partitions\` | 将调用转交给 FUN\_0010f30c。 | 已注释 | — |
| [0x117344](0x117344.c) | \`FUN\_00117344\` | 读取并返回 param\_1 偏移 0xd0 处的字段。 | 已注释 | — |
| [0x11734c](0x11734c.c) | \`FUN\_0011734c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x117540](0x117540.c) | \`FUN\_00117540\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x117604](0x117604.c) | \`FUN\_00117604\` | 功能未能确认。 | 未确认 | — |
| [0x11761c](0x11761c.c) | \`FUN\_0011761c\` | 功能未能确认。 | 未确认 | — |
| [0x11763c](0x11763c.c) | \`FUN\_0011763c\` | 功能未能确认；可见对 realloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x117760](0x117760.c) | \`FUN\_00117760\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117774](0x117774.c) | \`FUN\_00117774\` | 功能未能确认；函数体调用了 FUN\_0010f304。 | 未确认 | — |
| [0x1177a8](0x1177a8.c) | \`FUN\_001177a8\` | 功能未能确认；函数体调用了 FUN\_0010f304。 | 未确认 | — |
| [0x1177cc](0x1177cc.c) | \`FUN\_001177cc\` | 功能未能确认；可见对 getpid、blkid\_free\_probe 的调用。 | 未确认 | 全局起始猜测 |
| [0x1179dc](0x1179dc.c) | \`blkid\_known\_pttype\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x117a44](0x117a44.c) | \`blkid\_partitions\_get\_name\` | 功能未能确认；检查条件 param\_1 &lt; 0xd。 | 未确认 | — |
| [0x117a70](0x117a70.c) | \`blkid\_partlist\_numof\_partitions\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x117a78](0x117a78.c) | \`FUN\_00117a78\` | 功能未能确认；可见对 getpid、blkid\_probe\_get\_partitions 的调用。 | 未确认 | 全局起始猜测 |
| [0x117c98](0x117c98.c) | \`blkid\_partlist\_get\_table\` | 功能未能确认。 | 未确认 | — |
| [0x117cac](0x117cac.c) | \`blkid\_partlist\_get\_partition\` | 功能未能确认。 | 未确认 | — |
| [0x117cd4](0x117cd4.c) | \`FUN\_00117cd4\` | 功能未能确认；可见对 uuid\_unparse 的调用。 | 未确认 | — |
| [0x117d0c](0x117d0c.c) | \`FUN\_00117d0c\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x117d48](0x117d48.c) | \`FUN\_00117d48\` | 功能未能确认；可见对 calloc、uuid\_unparse 的调用。 | 未确认 | — |
| [0x117df0](0x117df0.c) | \`FUN\_00117df0\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x117e58](0x117e58.c) | \`blkid\_parttable\_get\_id\` | 功能未能确认。 | 未确认 | — |
| [0x117e68](0x117e68.c) | \`FUN\_00117e68\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x117e74](0x117e74.c) | \`blkid\_parttable\_get\_type\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x117e7c](0x117e7c.c) | \`blkid\_parttable\_get\_parent\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x117e84](0x117e84.c) | \`blkid\_parttable\_get\_offset\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x117e8c](0x117e8c.c) | \`blkid\_partition\_get\_table\` | 读取并返回 param\_1 偏移 0xf8 处的字段。 | 已注释 | — |
| [0x117e94](0x117e94.c) | \`FUN\_00117e94\` | 功能未能确认；可见对 blkid\_partition\_get\_table、strcmp 的调用。 | 未确认 | — |
| [0x117f28](0x117f28.c) | \`blkid\_partition\_is\_primary\` | 功能未能确认；可见返回表达式 iVar1 == 0x50。 | 未确认 | — |
| [0x117f44](0x117f44.c) | \`blkid\_partition\_is\_extended\` | 功能未能确认；可见返回表达式 iVar1 == 0x45。 | 未确认 | — |
| [0x117f60](0x117f60.c) | \`blkid\_partition\_is\_logical\` | 功能未能确认；可见返回表达式 iVar1 == 0x4c。 | 未确认 | — |
| [0x117f7c](0x117f7c.c) | \`FUN\_00117f7c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x117fc8](0x117fc8.c) | \`FUN\_00117fc8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x118018](0x118018.c) | \`FUN\_00118018\` | 功能未能确认；可见对 uuid\_unparse 的调用。 | 未确认 | — |
| [0x118050](0x118050.c) | \`FUN\_00118050\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x11809c](0x11809c.c) | \`blkid\_partition\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x1180ac](0x1180ac.c) | \`blkid\_partition\_get\_uuid\` | 功能未能确认。 | 未确认 | — |
| [0x1180bc](0x1180bc.c) | \`blkid\_partition\_get\_partno\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x1180c4](0x1180c4.c) | \`blkid\_partlist\_get\_partition\_by\_partno\` | 功能未能确认；可见对 blkid\_partlist\_numof\_partitions、blkid\_partlist\_get\_partition 的调用。 | 未确认 | — |
| [0x118134](0x118134.c) | \`blkid\_partition\_get\_start\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x11813c](0x11813c.c) | \`FUN\_0011813c\` | 功能未能确认；可见对 blkid\_partlist\_numof\_partitions、blkid\_partlist\_get\_partition 的调用。 | 未确认 | — |
| [0x1181ac](0x1181ac.c) | \`blkid\_partition\_get\_size\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1181b4](0x1181b4.c) | \`FUN\_001181b4\` | 功能未能确认；可见对 blkid\_partition\_get\_start、blkid\_partition\_get\_size 的调用。 | 未确认 | — |
| [0x11821c](0x11821c.c) | \`blkid\_partlist\_devno\_to\_partition\` | 功能未能确认；可见对 getpid、strsep 的调用。 | 未确认 | 全局起始猜测 |
| [0x1185d8](0x1185d8.c) | \`blkid\_partition\_get\_type\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1185e0](0x1185e0.c) | \`FUN\_001185e0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x118620](0x118620.c) | \`FUN\_00118620\` | 功能未能确认；可见对 uuid\_unparse 的调用。 | 未确认 | — |
| [0x118648](0x118648.c) | \`blkid\_partition\_get\_type\_string\` | 功能未能确认。 | 未确认 | — |
| [0x118658](0x118658.c) | \`FUN\_00118658\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x118664](0x118664.c) | \`blkid\_partition\_get\_flags\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x11866c](0x11866c.c) | \`FUN\_0011866c\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x118c90](0x118c90.c) | \`FUN\_00118c90\` | 功能未能确认；可见对 fputs、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x118cdc](0x118cdc.c) | \`FUN\_00118cdc\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x118e3c](0x118e3c.c) | \`FUN\_00118e3c\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x118ed8](0x118ed8.c) | \`FUN\_00118ed8\` | 功能未能确认；可见对 \_\_errno\_location、blkid\_partition\_get\_start 的调用。 | 未确认 | 全局起始猜测 |
| [0x1190e4](0x1190e4.c) | \`FUN\_001190e4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x119180](0x119180.c) | \`FUN\_00119180\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x119424](0x119424.c) | \`FUN\_00119424\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11953c](0x11953c.c) | \`FUN\_0011953c\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1195dc](0x1195dc.c) | \`FUN\_001195dc\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x119798](0x119798.c) | \`FUN\_00119798\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x119870](0x119870.c) | \`FUN\_00119870\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1198fc](0x1198fc.c) | \`FUN\_001198fc\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x119968](0x119968.c) | \`FUN\_00119968\` | 功能未能确认；检查条件 param\_6 == 0。 | 未确认 | — |
| [0x1199f4](0x1199f4.c) | \`FUN\_001199f4\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x119a5c](0x119a5c.c) | \`FUN\_00119a5c\` | 功能未能确认；检查条件 param\_6 == 0。 | 未确认 | — |
| [0x119ccc](0x119ccc.c) | \`FUN\_00119ccc\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x119d68](0x119d68.c) | \`FUN\_00119d68\` | 功能未能确认；可见对 \_\_errno\_location、strcmp 的调用。 | 未确认 | — |
| [0x11a45c](0x11a45c.c) | \`FUN\_0011a45c\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | — |
| [0x11a58c](0x11a58c.c) | \`FUN\_0011a58c\` | 功能未能确认；函数体调用了 FUN\_0011a45c、FUN\_0011ecac。 | 未确认 | — |
| [0x11a610](0x11a610.c) | \`FUN\_0011a610\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x11a638](0x11a638.c) | \`FUN\_0011a638\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11a6c0](0x11a6c0.c) | \`FUN\_0011a6c0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11a71c](0x11a71c.c) | \`FUN\_0011a71c\` | 功能未能确认；可见对 memcmp、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11a870](0x11a870.c) | \`FUN\_0011a870\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11a93c](0x11a93c.c) | \`FUN\_0011a93c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11a9a8](0x11a9a8.c) | \`FUN\_0011a9a8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、memcmp 的调用。 | 未确认 | — |
| [0x11aaac](0x11aaac.c) | \`FUN\_0011aaac\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ac5c](0x11ac5c.c) | \`FUN\_0011ac5c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ae08](0x11ae08.c) | \`FUN\_0011ae08\` | 功能未能确认；函数体调用了 FUN\_0010fa74。 | 未确认 | — |
| [0x11ae64](0x11ae64.c) | \`FUN\_0011ae64\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ae88](0x11ae88.c) | \`FUN\_0011ae88\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11af28](0x11af28.c) | \`FUN\_0011af28\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b04c](0x11b04c.c) | \`FUN\_0011b04c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11b0d0](0x11b0d0.c) | \`FUN\_0011b0d0\` | 功能未能确认；函数体调用了 FUN\_0011ae08、FUN\_0011ae64。 | 未确认 | — |
| [0x11b148](0x11b148.c) | \`FUN\_0011b148\` | 功能未能确认；函数体调用了 FUN\_0011ae08、FUN\_0011ae64。 | 未确认 | — |
| [0x11b1c0](0x11b1c0.c) | \`FUN\_0011b1c0\` | 功能未能确认；函数体调用了 FUN\_0011ae08、FUN\_0011ae64。 | 未确认 | — |
| [0x11b23c](0x11b23c.c) | \`FUN\_0011b23c\` | 功能未能确认；函数体调用了 FUN\_0011ae08、FUN\_0011ae64。 | 未确认 | — |
| [0x11b2a0](0x11b2a0.c) | \`FUN\_0011b2a0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11b34c](0x11b34c.c) | \`FUN\_0011b34c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11b3f8](0x11b3f8.c) | \`FUN\_0011b3f8\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11b494](0x11b494.c) | \`FUN\_0011b494\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11b548](0x11b548.c) | \`FUN\_0011b548\` | 功能未能确认；可见对 memcmp、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11b7c4](0x11b7c4.c) | \`FUN\_0011b7c4\` | 功能未能确认；可见对 fputs、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b810](0x11b810.c) | \`FUN\_0011b810\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b934](0x11b934.c) | \`FUN\_0011b934\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk 的调用。 | 未确认 | — |
| [0x11b970](0x11b970.c) | \`FUN\_0011b970\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ba1c](0x11ba1c.c) | \`FUN\_0011ba1c\` | 功能未能确认；可见对 memcmp、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11bb44](0x11bb44.c) | \`FUN\_0011bb44\` | 功能未能确认；函数体调用了 FUN\_0011ecac。 | 未确认 | — |
| [0x11bc68](0x11bc68.c) | \`FUN\_0011bc68\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11bccc](0x11bccc.c) | \`FUN\_0011bccc\` | 功能未能确认；可见对 strcmp、memcmp 的调用。 | 未确认 | — |
| [0x11bf84](0x11bf84.c) | \`FUN\_0011bf84\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、blkid\_probe\_get\_sectorsize 的调用。 | 未确认 | — |
| [0x11c058](0x11c058.c) | \`FUN\_0011c058\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11c120](0x11c120.c) | \`FUN\_0011c120\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11c1e8](0x11c1e8.c) | \`FUN\_0011c1e8\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11c2c0](0x11c2c0.c) | \`FUN\_0011c2c0\` | 功能未能确认；可见对 \_\_errno\_location、blkid\_probe\_is\_wholedisk 的调用。 | 未确认 | — |
| [0x11c514](0x11c514.c) | \`FUN\_0011c514\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11c5c0](0x11c5c0.c) | \`FUN\_0011c5c0\` | 功能未能确认；函数体调用了 FUN\_001103c8、FUN\_0011e89c。 | 未确认 | — |
| [0x11c688](0x11c688.c) | \`FUN\_0011c688\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | — |
| [0x11c770](0x11c770.c) | \`FUN\_0011c770\` | 功能未能确认；检查 uVar4 与掩码 0x4444440 按位与的结果是否为零。 | 未确认 | — |
| [0x11c7c0](0x11c7c0.c) | \`FUN\_0011c7c0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11c850](0x11c850.c) | \`FUN\_0011c850\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11c8d0](0x11c8d0.c) | \`FUN\_0011c8d0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11c940](0x11c940.c) | \`FUN\_0011c940\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | — |
| [0x11ca90](0x11ca90.c) | \`FUN\_0011ca90\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11cb30](0x11cb30.c) | \`FUN\_0011cb30\` | 功能未能确认；可见对 getpid、memcmp 的调用。 | 未确认 | 类型传播不收敛、全局起始猜测 |
| [0x11ce1c](0x11ce1c.c) | \`FUN\_0011ce1c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ceb4](0x11ceb4.c) | \`FUN\_0011ceb4\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11cf28](0x11cf28.c) | \`FUN\_0011cf28\` | 功能未能确认；函数体调用了 FUN\_00124f24、FUN\_001104c0。 | 未确认 | — |
| [0x11cfa8](0x11cfa8.c) | \`FUN\_0011cfa8\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d048](0x11d048.c) | \`FUN\_0011d048\` | 功能未能确认；可见对 \_\_errno\_location、blkid\_probe\_is\_wholedisk 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d234](0x11d234.c) | \`FUN\_0011d234\` | 功能未能确认；可见对 getpid、entry 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d548](0x11d548.c) | \`FUN\_0011d548\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11d60c](0x11d60c.c) | \`FUN\_0011d60c\` | 功能未能确认；可见对 \_\_errno\_location、memcpy 的调用。 | 未确认 | — |
| [0x11d794](0x11d794.c) | \`FUN\_0011d794\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11d818](0x11d818.c) | \`FUN\_0011d818\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11d978](0x11d978.c) | \`FUN\_0011d978\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11da7c](0x11da7c.c) | \`FUN\_0011da7c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11db00](0x11db00.c) | \`FUN\_0011db00\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11db7c](0x11db7c.c) | \`FUN\_0011db7c\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11dc7c](0x11dc7c.c) | \`FUN\_0011dc7c\` | 功能未能确认；可见对 \_\_errno\_location、strcmp 的调用。 | 未确认 | — |
| [0x11dd24](0x11dd24.c) | \`FUN\_0011dd24\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11dd98](0x11dd98.c) | \`FUN\_0011dd98\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x11dea0](0x11dea0.c) | \`FUN\_0011dea0\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11df3c](0x11df3c.c) | \`FUN\_0011df3c\` | 功能未能确认；可见对 getpid、strlen 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e4ac](0x11e4ac.c) | \`FUN\_0011e4ac\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e664](0x11e664.c) | \`blkid\_probe\_enable\_superblocks\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x11e670](0x11e670.c) | \`blkid\_probe\_set\_superblocks\_flags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6c 处的操作。 | 未确认 | — |
| [0x11e67c](0x11e67c.c) | \`blkid\_probe\_reset\_superblocks\_filter\` | 将调用转交给 FUN\_0010f554。 | 已注释 | — |
| [0x11e684](0x11e684.c) | \`blkid\_probe\_invert\_superblocks\_filter\` | 将调用转交给 FUN\_0010f490。 | 已注释 | — |
| [0x11e68c](0x11e68c.c) | \`blkid\_probe\_filter\_superblocks\_type\` | 将调用转交给 FUN\_0010f574。 | 已注释 | — |
| [0x11e69c](0x11e69c.c) | \`blkid\_probe\_filter\_superblocks\_usage\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e7a0](0x11e7a0.c) | \`blkid\_known\_fstype\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11e7fc](0x11e7fc.c) | \`blkid\_superblocks\_get\_name\` | 功能未能确认；检查条件 param\_1 &lt; 0x4a。 | 未确认 | — |
| [0x11e844](0x11e844.c) | \`FUN\_0011e844\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x11e89c](0x11e89c.c) | \`FUN\_0011e89c\` | 功能未能确认；函数体调用了 FUN\_0010f304、FUN\_001102cc。 | 未确认 | — |
| [0x11e944](0x11e944.c) | \`FUN\_0011e944\` | 功能未能确认；函数体调用了 FUN\_0010f304、FUN\_00110168。 | 未确认 | — |
| [0x11e9fc](0x11e9fc.c) | \`FUN\_0011e9fc\` | 功能未能确认；函数体调用了 FUN\_0010f304、FUN\_00110168。 | 未确认 | — |
| [0x11eae0](0x11eae0.c) | \`FUN\_0011eae0\` | 功能未能确认；函数体调用了 FUN\_0010f304、FUN\_0011028c。 | 未确认 | — |
| [0x11ebb0](0x11ebb0.c) | \`FUN\_0011ebb0\` | 功能未能确认；函数体调用了 FUN\_0010f304、FUN\_0011028c。 | 未确认 | — |
| [0x11ecac](0x11ecac.c) | \`FUN\_0011ecac\` | 功能未能确认；函数体调用了 FUN\_0010f304、FUN\_00110bcc。 | 未确认 | — |
| [0x11eda4](0x11eda4.c) | \`FUN\_0011eda4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x11ee9c](0x11ee9c.c) | \`FUN\_0011ee9c\` | 功能未能确认；可见对 calloc、uuid\_unparse 的调用。 | 未确认 | — |
| [0x11ef98](0x11ef98.c) | \`FUN\_0011ef98\` | 将调用转交给 FUN\_0011ee9c。 | 已注释 | — |
| [0x11efa0](0x11efa0.c) | \`blkid\_probe\_set\_request\` | 将调用转交给 blkid\_probe\_set\_superblocks\_flags，不传入参数。 | 已注释 | — |
| [0x11efa4](0x11efa4.c) | \`blkid\_probe\_reset\_filter\` | 将调用转交给 FUN\_0010f554。 | 已注释 | — |
| [0x11efa8](0x11efa8.c) | \`blkid\_probe\_invert\_filter\` | 将调用转交给 FUN\_0010f490。 | 已注释 | — |
| [0x11efac](0x11efac.c) | \`blkid\_probe\_filter\_types\` | 将调用转交给 FUN\_0010f574。 | 已注释 | — |
| [0x11efb0](0x11efb0.c) | \`blkid\_probe\_filter\_usage\` | 将调用转交给 blkid\_probe\_filter\_superblocks\_usage，不传入参数。 | 已注释 | — |
| [0x11ffb4](0x11ffb4.c) | \`FUN\_0011ffb4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x120050](0x120050.c) | \`FUN\_00120050\` | 功能未能确认；可见对 \_\_errno\_location、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x1201d4](0x1201d4.c) | \`FUN\_001201d4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1202d4](0x1202d4.c) | \`FUN\_001202d4\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | — |
| [0x1203ac](0x1203ac.c) | \`FUN\_001203ac\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1204a0](0x1204a0.c) | \`FUN\_001204a0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1204fc](0x1204fc.c) | \`FUN\_001204fc\` | 功能未能确认；函数体调用了 FUN\_0010fa74、FUN\_0011e89c。 | 未确认 | — |
| [0x120578](0x120578.c) | \`FUN\_00120578\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x120e28](0x120e28.c) | \`FUN\_00120e28\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x120e80](0x120e80.c) | \`FUN\_00120e80\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x120f1c](0x120f1c.c) | \`FUN\_00120f1c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1210c4](0x1210c4.c) | \`FUN\_001210c4\` | 功能未能确认；可见对 memcmp、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x121350](0x121350.c) | \`FUN\_00121350\` | 功能未能确认；可见对 \_\_errno\_location、memcmp 的调用。 | 未确认 | — |
| [0x12167c](0x12167c.c) | \`FUN\_0012167c\` | 功能未能确认；函数体调用了 FUN\_0010fec8。 | 未确认 | 移除不可达块 |
| [0x121750](0x121750.c) | \`FUN\_00121750\` | 功能未能确认；可见对 blkid\_probe\_is\_wholedisk、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x121a78](0x121a78.c) | \`FUN\_00121a78\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x121bdc](0x121bdc.c) | \`FUN\_00121bdc\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x121d88](0x121d88.c) | \`FUN\_00121d88\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x121e24](0x121e24.c) | \`FUN\_00121e24\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1224f4](0x1224f4.c) | \`FUN\_001224f4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x122590](0x122590.c) | \`FUN\_00122590\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x122914](0x122914.c) | \`blkid\_probe\_enable\_topology\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x122920](0x122920.c) | \`blkid\_probe\_get\_topology\` | 将调用转交给 FUN\_0010f30c。 | 已注释 | — |
| [0x122928](0x122928.c) | \`FUN\_00122928\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x122944](0x122944.c) | \`FUN\_00122944\` | 将调用转交给 FUN\_00122590。 | 已注释 | — |
| [0x122958](0x122958.c) | \`FUN\_00122958\` | 将调用转交给 FUN\_00122590。 | 已注释 | — |
| [0x122980](0x122980.c) | \`blkid\_topology\_get\_alignment\_offset\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x122988](0x122988.c) | \`blkid\_topology\_get\_minimum\_io\_size\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x122990](0x122990.c) | \`blkid\_topology\_get\_optimal\_io\_size\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x122998](0x122998.c) | \`blkid\_topology\_get\_logical\_sector\_size\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1229a0](0x1229a0.c) | \`blkid\_topology\_get\_physical\_sector\_size\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1229a8](0x1229a8.c) | \`FUN\_001229a8\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x122a44](0x122a44.c) | \`FUN\_00122a44\` | 功能未能确认；可见对 blkid\_probe\_get\_devno、gnu\_dev\_major 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x122d84](0x122d84.c) | \`FUN\_00122d84\` | 功能未能确认；可见对 blkid\_probe\_get\_devno、gnu\_dev\_major 的调用。 | 未确认 | — |
| [0x122e1c](0x122e1c.c) | \`FUN\_00122e1c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x122eb0](0x122eb0.c) | \`FUN\_00122eb0\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x122f4c](0x122f4c.c) | \`FUN\_00122f4c\` | 功能未能确认；可见对 blkid\_probe\_get\_devno、gnu\_dev\_major 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x124600](0x124600.c) | \`FUN\_00124600\` | 功能未能确认；可见对 lseek64、read 的调用。 | 未确认 | — |
| [0x124648](0x124648.c) | \`FUN\_00124648\` | 功能未能确认；函数体调用了 FUN\_00136658。 | 未确认 | — |
| [0x12467c](0x12467c.c) | \`FUN\_0012467c\` | 功能未能确认；可见返回表达式 uVar3 + 1。 | 未确认 | — |
| [0x124730](0x124730.c) | \`FUN\_00124730\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x124800](0x124800.c) | \`FUN\_00124800\` | 功能未能确认；函数体调用了 FUN\_00124730。 | 未确认 | — |
| [0x12483c](0x12483c.c) | \`FUN\_0012483c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x12485c](0x12485c.c) | \`FUN\_0012485c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x124880](0x124880.c) | \`FUN\_00124880\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1248b4](0x1248b4.c) | \`FUN\_001248b4\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x12497c](0x12497c.c) | \`FUN\_0012497c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x1249a0](0x1249a0.c) | \`FUN\_001249a0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x124b08](0x124b08.c) | \`FUN\_00124b08\` | 功能未能确认；可见对 strrchr、strncmp 的调用。 | 未确认 | — |
| [0x124ba0](0x124ba0.c) | \`FUN\_00124ba0\` | 功能未能确认；可见对 snprintf、fopen64 的调用。 | 未确认 | — |
| [0x124c8c](0x124c8c.c) | \`FUN\_00124c8c\` | 将调用转交给 FUN\_00124ba0。 | 已注释 | — |
| [0x124dbc](0x124dbc.c) | \`FUN\_00124dbc\` | 功能未能确认；可见对 realpath、strdup 的调用。 | 未确认 | — |
| [0x124e38](0x124e38.c) | \`FUN\_00124e38\` | 功能未能确认；可见对 geteuid、getegid 的调用。 | 未确认 | — |
| [0x124f24](0x124f24.c) | \`FUN\_00124f24\` | 功能未能确认。 | 未确认 | — |
| [0x124f58](0x124f58.c) | \`FUN\_00124f58\` | 功能未能确认。 | 未确认 | — |
| [0x124fa0](0x124fa0.c) | \`FUN\_00124fa0\` | 功能未能确认。 | 未确认 | — |
| [0x124fd4](0x124fd4.c) | \`FUN\_00124fd4\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x1250e0](0x1250e0.c) | \`FUN\_001250e0\` | 功能未能确认；可见对 getuid、geteuid 的调用。 | 未确认 | — |
| [0x125150](0x125150.c) | \`FUN\_00125150\` | 功能未能确认；可见对 calloc、strlen 的调用。 | 未确认 | — |
| [0x12524c](0x12524c.c) | \`FUN\_0012524c\` | 功能未能确认。 | 未确认 | — |
| [0x125320](0x125320.c) | \`FUN\_00125320\` | 功能未能确认；可见对 getgrgid 的调用。 | 未确认 | — |
| [0x125374](0x125374.c) | \`FUN\_00125374\` | 调用 mkostemp64 并返回其结果。 | 已注释 | — |
| [0x125380](0x125380.c) | \`FUN\_00125380\` | 功能未能确认；可见对 getenv、asprintf 的调用。 | 未确认 | — |
| [0x12542c](0x12542c.c) | \`FUN\_0012542c\` | 功能未能确认；可见对 fcntl、dup 的调用。 | 未确认 | — |
| [0x125594](0x125594.c) | \`FUN\_00125594\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x1255c4](0x1255c4.c) | \`FUN\_001255c4\` | 功能未能确认；可见对 setmntent、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x125c14](0x125c14.c) | \`FUN\_00125c14\` | 功能未能确认。 | 未确认 | — |
| [0x125cb4](0x125cb4.c) | \`FUN\_00125cb4\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x125de0](0x125de0.c) | \`FUN\_00125de0\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x125f78](0x125f78.c) | \`FUN\_00125f78\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12603c](0x12603c.c) | \`FUN\_0012603c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x12608c](0x12608c.c) | \`FUN\_0012608c\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x1261a0](0x1261a0.c) | \`FUN\_001261a0\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x126358](0x126358.c) | \`FUN\_00126358\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x12638c](0x12638c.c) | \`FUN\_0012638c\` | 功能未能确认；可见对 strlen、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x126540](0x126540.c) | \`FUN\_00126540\` | 功能未能确认；可见分配清零的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x1265a4](0x1265a4.c) | \`FUN\_001265a4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x126740](0x126740.c) | \`FUN\_00126740\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x1267f8](0x1267f8.c) | \`FUN\_001267f8\` | 功能未能确认。 | 未确认 | — |
| [0x126828](0x126828.c) | \`FUN\_00126828\` | 功能未能确认。 | 未确认 | — |
| [0x127224](0x127224.c) | \`FUN\_00127224\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x127338](0x127338.c) | \`FUN\_00127338\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x127404](0x127404.c) | \`FUN\_00127404\` | 功能未能确认；可见对 fflush、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x1274a0](0x1274a0.c) | \`FUN\_001274a0\` | 功能未能确认；可见对 raise 的调用。 | 未确认 | — |
| [0x1274c4](0x1274c4.c) | \`FUN\_001274c4\` | 功能未能确认；可见对 memcpy、select 的调用。 | 未确认 | — |
| [0x12755c](0x12755c.c) | \`FUN\_0012755c\` | 功能未能确认；可见对 getenv、isatty 的调用。 | 未确认 | — |
| [0x12786c](0x12786c.c) | \`FUN\_0012786c\` | 功能未能确认；函数体调用了 FUN\_0012755c、FUN\_00136628。 | 未确认 | — |
| [0x12788c](0x12788c.c) | \`FUN\_0012788c\` | 功能未能确认；可见对 dup 的调用。 | 未确认 | — |
| [0x1278d8](0x1278d8.c) | \`FUN\_001278d8\` | 功能未能确认；可见对 dup2、close 的调用。 | 未确认 | — |
| [0x1294b0](0x1294b0.c) | \`FUN\_001294b0\` | 功能未能确认；可见对 gettimeofday、getpid 的调用。 | 未确认 | — |
| [0x12956c](0x12956c.c) | \`FUN\_0012956c\` | 功能未能确认；可见对 random 的调用。 | 未确认 | — |
| [0x1295a8](0x1295a8.c) | \`FUN\_001295a8\` | 功能未能确认；可见对 open64、fcntl 的调用。 | 未确认 | — |
| [0x129618](0x129618.c) | \`FUN\_00129618\` | 功能未能确认；可见对 \_\_errno\_location、getrandom 的调用。 | 未确认 | — |
| [0x129804](0x129804.c) | \`FUN\_00129804\` | 功能未能确认；可见计算字符串长度、复制字符串并分配存储空间的操作。 | 未确认 | 全局起始猜测 |
| [0x129a18](0x129a18.c) | \`FUN\_00129a18\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x129a90](0x129a90.c) | \`FUN\_00129a90\` | 功能未能确认；可见对 \_\_errno\_location、strtoumax 的调用。 | 未确认 | — |
| [0x129b34](0x129b34.c) | \`FUN\_00129b34\` | 功能未能确认；函数体调用了 FUN\_00129a90、FUN\_0010abc0。 | 未确认 | — |
| [0x129b7c](0x129b7c.c) | \`FUN\_00129b7c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x129e88](0x129e88.c) | \`FUN\_00129e88\` | 将调用转交给 FUN\_00129b7c。 | 已注释 | — |
| [0x129e90](0x129e90.c) | \`FUN\_00129e90\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x129f14](0x129f14.c) | \`FUN\_00129f14\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12a10c](0x12a10c.c) | \`FUN\_0012a10c\` | 功能未能确认；函数体调用了 FUN\_00129b34、FUN\_0010abc0。 | 未确认 | — |
| [0x12a15c](0x12a15c.c) | \`FUN\_0012a15c\` | 功能未能确认；可见对 \_\_errno\_location、strtoimax 的调用。 | 未确认 | — |
| [0x12a1fc](0x12a1fc.c) | \`FUN\_0012a1fc\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | — |
| [0x12a25c](0x12a25c.c) | \`FUN\_0012a25c\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | — |
| [0x12a2c8](0x12a2c8.c) | \`FUN\_0012a2c8\` | 功能未能确认；可见对 \_\_errno\_location、strtod 的调用。 | 未确认 | — |
| [0x12a364](0x12a364.c) | \`FUN\_0012a364\` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 未确认 | — |
| [0x12a404](0x12a404.c) | \`FUN\_0012a404\` | 功能未能确认；可见对 \_\_errno\_location、strtoul 的调用。 | 未确认 | — |
| [0x12a4a4](0x12a4a4.c) | \`FUN\_0012a4a4\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | — |
| [0x12a508](0x12a508.c) | \`FUN\_0012a508\` | 功能未能确认；函数体调用了 FUN\_0012a2c8。 | 未确认 | — |
| [0x12a8fc](0x12a8fc.c) | \`FUN\_0012a8fc\` | 功能未能确认。 | 未确认 | — |
| [0x12adac](0x12adac.c) | \`FUN\_0012adac\` | 功能未能确认；可见对 strndup、strlen 的调用。 | 未确认 | — |
| [0x12ae84](0x12ae84.c) | \`FUN\_0012ae84\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x12aec4](0x12aec4.c) | \`FUN\_0012aec4\` | 功能未能确认；可见对 vasprintf 的调用。 | 未确认 | — |
| [0x12af74](0x12af74.c) | \`FUN\_0012af74\` | 功能未能确认；可见对 strspn、strcspn 的调用。 | 未确认 | — |
| [0x12b098](0x12b098.c) | \`FUN\_0012b098\` | 功能未能确认；可见对 fgetc 的调用。 | 未确认 | — |
| [0x12b0d8](0x12b0d8.c) | \`FUN\_0012b0d8\` | 功能未能确认；可见对 \_\_assert\_fail、strspn 的调用。 | 未确认 | 子程序不返回 |
| [0x12ba08](0x12ba08.c) | \`FUN\_0012ba08\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x12ba5c](0x12ba5c.c) | \`FUN\_0012ba5c\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x12bab0](0x12bab0.c) | \`FUN\_0012bab0\` | 功能未能确认；可见对 localtime\_r、strftime 的调用。 | 未确认 | — |
| [0x12bb78](0x12bb78.c) | \`FUN\_0012bb78\` | 功能未能确认；可见对 getenv、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12bbfc](0x12bbfc.c) | \`FUN\_0012bbfc\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x12bca0](0x12bca0.c) | \`FUN\_0012bca0\` | 功能未能确认；函数体调用了 FUN\_0012bbfc。 | 未确认 | — |
| [0x12bcd8](0x12bcd8.c) | \`FUN\_0012bcd8\` | 功能未能确认；可见对 isatty、ttyname 的调用。 | 未确认 | — |
| [0x12bdc4](0x12bdc4.c) | \`FUN\_0012bdc4\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x12bdfc](0x12bdfc.c) | \`FUN\_0012bdfc\` | 功能未能确认；可见对 getenv、strdup 的调用。 | 未确认 | — |
| [0x12bec0](0x12bec0.c) | \`FUN\_0012bec0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x12bf00](0x12bf00.c) | \`FUN\_0012bf00\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12bf2c](0x12bf2c.c) | \`FUN\_0012bf2c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x12bf58](0x12bf58.c) | \`FUN\_0012bf58\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12bfd4](0x12bfd4.c) | \`FUN\_0012bfd4\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12c150](0x12c150.c) | \`FUN\_0012c150\` | 功能未能确认；函数体调用了 FUN\_0012bfd4。 | 未确认 | — |
| [0x12c1c8](0x12c1c8.c) | \`FUN\_0012c1c8\` | 功能未能确认；可见对 \_\_assert\_fail、strndup 的调用。 | 未确认 | 子程序不返回 |
| [0x12c2dc](0x12c2dc.c) | \`FUN\_0012c2dc\` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 未确认 | — |
| [0x12c3a0](0x12c3a0.c) | \`FUN\_0012c3a0\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x12c418](0x12c418.c) | \`FUN\_0012c418\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x12c4a0](0x12c4a0.c) | \`FUN\_0012c4a0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x12c548](0x12c548.c) | \`FUN\_0012c548\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x12c57c](0x12c57c.c) | \`FUN\_0012c57c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x12c5b0](0x12c5b0.c) | \`FUN\_0012c5b0\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12c5fc](0x12c5fc.c) | \`FUN\_0012c5fc\` | 功能未能确认；函数体调用了 FUN\_0012c5b0。 | 未确认 | — |
| [0x12c640](0x12c640.c) | \`FUN\_0012c640\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x12c6e0](0x12c6e0.c) | \`FUN\_0012c6e0\` | 功能未能确认；可见对 vasprintf 的调用。 | 未确认 | — |
| [0x12c82c](0x12c82c.c) | \`FUN\_0012c82c\` | 功能未能确认。 | 未确认 | — |
| [0x12d800](0x12d800.c) | \`FUN\_0012d800\` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x12d83c](0x12d83c.c) | \`FUN\_0012d83c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12d910](0x12d910.c) | \`FUN\_0012d910\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xb 处的操作。 | 未确认 | — |
| [0x12d9f8](0x12d9f8.c) | \`FUN\_0012d9f8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x12dc4c](0x12dc4c.c) | \`FUN\_0012dc4c\` | 功能未能确认；可见对 uname、sscanf 的调用。 | 未确认 | — |
| [0x12dd04](0x12dd04.c) | \`FUN\_0012dd04\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ddc8](0x12ddc8.c) | \`FUN\_0012ddc8\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ded8](0x12ded8.c) | \`FUN\_0012ded8\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x12df78](0x12df78.c) | \`FUN\_0012df78\` | 功能未能确认；可见对 getpid、opendir 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e18c](0x12e18c.c) | \`FUN\_0012e18c\` | 功能未能确认；可见对 close、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e340](0x12e340.c) | \`FUN\_0012e340\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e668](0x12e668.c) | \`FUN\_0012e668\` | 功能未能确认。 | 未确认 | — |
| [0x12e684](0x12e684.c) | \`FUN\_0012e684\` | 功能未能确认；可见对 open64、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e768](0x12e768.c) | \`FUN\_0012e768\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e868](0x12e868.c) | \`FUN\_0012e868\` | 功能未能确认；可见对 getpid、fclose 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e920](0x12e920.c) | \`FUN\_0012e920\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12e9c8](0x12e9c8.c) | \`FUN\_0012e9c8\` | 功能未能确认；可见对 gnu\_dev\_major、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12ea20](0x12ea20.c) | \`FUN\_0012ea20\` | 功能未能确认；可见对 \_\_errno\_location、ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x12eb58](0x12eb58.c) | \`FUN\_0012eb58\` | 功能未能确认；可见对 strdup、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ec18](0x12ec18.c) | \`FUN\_0012ec18\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ecf4](0x12ecf4.c) | \`FUN\_0012ecf4\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ee74](0x12ee74.c) | \`FUN\_0012ee74\` | 功能未能确认；可见对 getpid、opendir 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f024](0x12f024.c) | \`FUN\_0012f024\` | 功能未能确认；可见对 getpid、fopen64 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f19c](0x12f19c.c) | \`FUN\_0012f19c\` | 功能未能确认；可见对 getpid、snprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f408](0x12f408.c) | \`FUN\_0012f408\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f4d0](0x12f4d0.c) | \`FUN\_0012f4d0\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f5ac](0x12f5ac.c) | \`FUN\_0012f5ac\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f654](0x12f654.c) | \`FUN\_0012f654\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f6d4](0x12f6d4.c) | \`FUN\_0012f6d4\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f77c](0x12f77c.c) | \`FUN\_0012f77c\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12f824](0x12f824.c) | \`FUN\_0012f824\` | 功能未能确认；可见对 fopen64、fscanf 的调用。 | 未确认 | — |
| [0x12f8a8](0x12f8a8.c) | \`FUN\_0012f8a8\` | 功能未能确认；函数体调用了 FUN\_0012ddc8、FUN\_00133efc。 | 未确认 | — |
| [0x12f8e0](0x12f8e0.c) | \`FUN\_0012f8e0\` | 功能未能确认；函数体调用了 FUN\_0012ddc8、FUN\_00133efc。 | 未确认 | — |
| [0x12fa0c](0x12fa0c.c) | \`FUN\_0012fa0c\` | 功能未能确认；可见对 getpid、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x12fe28](0x12fe28.c) | \`FUN\_0012fe28\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12ff88](0x12ff88.c) | \`FUN\_0012ff88\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x130080](0x130080.c) | \`FUN\_00130080\` | 功能未能确认；可见对 getpid、open64 的调用。 | 未确认 | 全局起始猜测 |
| [0x130b60](0x130b60.c) | \`FUN\_00130b60\` | 功能未能确认；可见对 ioctl、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x130c50](0x130c50.c) | \`FUN\_00130c50\` | 功能未能确认；可见对 strrchr、sscanf 的调用。 | 未确认 | 全局起始猜测 |
| [0x131140](0x131140.c) | \`FUN\_00131140\` | 功能未能确认；函数体调用了 FUN\_0012e340、FUN\_0012e18c。 | 未确认 | — |
| [0x13120c](0x13120c.c) | \`FUN\_0013120c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x131280](0x131280.c) | \`FUN\_00131280\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x131bb8](0x131bb8.c) | \`FUN\_00131bb8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x131be4](0x131be4.c) | \`FUN\_00131be4\` | 功能未能确认；可见对 \_\_sched\_cpualloc 的调用。 | 未确认 | — |
| [0x131c40](0x131c40.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpufree\` | 将调用转发给外部函数 \_\_sched\_cpufree。 | 外部符号 | 调用约定未知 |
| [0x131c44](0x131c44.c) | \`FUN\_00131c44\` | 功能未能确认；可见对 syscall、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x131d10](0x131d10.c) | \`FUN\_00131d10\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x131f6c](0x131f6c.c) | \`FUN\_00131f6c\` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 未确认 | — |
| [0x132108](0x132108.c) | \`FUN\_00132108\` | 功能未能确认；可见对 sscanf 的调用。 | 未确认 | — |
| [0x1322d8](0x1322d8.c) | \`FUN\_001322d8\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x13239c](0x13239c.c) | \`FUN\_0013239c\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x132438](0x132438.c) | \`FUN\_00132438\` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1324b8](0x1324b8.c) | \`FUN\_001324b8\` | 功能未能确认；可见对 \_\_errno\_location、write 的调用。 | 未确认 | — |
| [0x132568](0x132568.c) | \`FUN\_00132568\` | 功能未能确认；可见对 vsnprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1325c8](0x1325c8.c) | \`FUN\_001325c8\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x1326b4](0x1326b4.c) | \`FUN\_001326b4\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x1326c8](0x1326c8.c) | \`FUN\_001326c8\` | 功能未能确认；可见对 getpid、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x132784](0x132784.c) | \`FUN\_00132784\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1328ac](0x1328ac.c) | \`FUN\_001328ac\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x132980](0x132980.c) | \`FUN\_00132980\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x132994](0x132994.c) | \`FUN\_00132994\` | 功能未能确认；可见对 strdup、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x132a68](0x132a68.c) | \`FUN\_00132a68\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x132ae8](0x132ae8.c) | \`FUN\_00132ae8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x132afc](0x132afc.c) | \`FUN\_00132afc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1030 处的操作。 | 未确认 | — |
| [0x132b08](0x132b08.c) | \`FUN\_00132b08\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x132c0c](0x132c0c.c) | \`FUN\_00132c0c\` | 功能未能确认；可见对 strncpy、snprintf 的调用。 | 未确认 | — |
| [0x132d50](0x132d50.c) | \`FUN\_00132d50\` | 功能未能确认；可见对 getpid、faccessat 的调用。 | 未确认 | 全局起始猜测 |
| [0x132e44](0x132e44.c) | \`FUN\_00132e44\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00132d50。 | 未确认 | — |
| [0x132edc](0x132edc.c) | \`FUN\_00132edc\` | 功能未能确认；可见对 open64、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x133050](0x133050.c) | \`FUN\_00133050\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1330b4](0x1330b4.c) | \`FUN\_001330b4\` | 将调用转交给 FUN\_00133050，不传入参数。 | 已注释 | — |
| [0x133128](0x133128.c) | \`FUN\_00133128\` | 功能未能确认；可见对 fdopen 的调用。 | 未确认 | — |
| [0x1331ec](0x1331ec.c) | \`FUN\_001331ec\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00133128。 | 未确认 | — |
| [0x133244](0x133244.c) | \`FUN\_00133244\` | 功能未能确认；可见对 fgets、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x13336c](0x13336c.c) | \`FUN\_0013336c\` | 将调用转交给 FUN\_001331ec，不传入参数。 | 已注释 | — |
| [0x1333e0](0x1333e0.c) | \`FUN\_001333e0\` | 功能未能确认；可见对 getpid、fdopendir 的调用。 | 未确认 | 全局起始猜测 |
| [0x1334b8](0x1334b8.c) | \`FUN\_001334b8\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_001333e0。 | 未确认 | — |
| [0x133504](0x133504.c) | \`FUN\_00133504\` | 功能未能确认；函数体调用了 FUN\_001334b8。 | 未确认 | — |
| [0x133578](0x133578.c) | \`FUN\_00133578\` | 功能未能确认；可见对 readlink、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x133604](0x133604.c) | \`FUN\_00133604\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1336c0](0x1336c0.c) | \`FUN\_001336c0\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x133818](0x133818.c) | \`FUN\_00133818\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_001336c0。 | 未确认 | — |
| [0x133888](0x133888.c) | \`FUN\_00133888\` | 将调用转交给 FUN\_00133818，不传入参数。 | 已注释 | — |
| [0x1338f8](0x1338f8.c) | \`FUN\_001338f8\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x133988](0x133988.c) | \`FUN\_00133988\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_001338f8。 | 未确认 | — |
| [0x133a2c](0x133a2c.c) | \`FUN\_00133a2c\` | 功能未能确认；函数体调用了 FUN\_001336c0。 | 未确认 | — |
| [0x133a74](0x133a74.c) | \`FUN\_00133a74\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00133a2c。 | 未确认 | — |
| [0x133b24](0x133b24.c) | \`FUN\_00133b24\` | 功能未能确认；可见对 getpid、vfscanf 的调用。 | 未确认 | 全局起始猜测 |
| [0x133c3c](0x133c3c.c) | \`FUN\_00133c3c\` | 功能未能确认；可见对 vfscanf、fclose 的调用。 | 未确认 | — |
| [0x133d0c](0x133d0c.c) | \`FUN\_00133d0c\` | 功能未能确认；函数体调用了 FUN\_00133b24。 | 未确认 | — |
| [0x133d60](0x133d60.c) | \`FUN\_00133d60\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00133d0c。 | 未确认 | — |
| [0x133e04](0x133e04.c) | \`FUN\_00133e04\` | 功能未能确认；可见调用方 blkid\_partlist\_devno\_to\_partition。 | 未确认 | — |
| [0x133e58](0x133e58.c) | \`FUN\_00133e58\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00133e04。 | 未确认 | — |
| [0x133efc](0x133efc.c) | \`FUN\_00133efc\` | 功能未能确认；可见调用方 blkid\_probe\_all\_removable。 | 未确认 | — |
| [0x133f50](0x133f50.c) | \`FUN\_00133f50\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00133efc。 | 未确认 | — |
| [0x133ff4](0x133ff4.c) | \`FUN\_00133ff4\` | 功能未能确认；函数体调用了 FUN\_00133b24。 | 未确认 | — |
| [0x134044](0x134044.c) | \`FUN\_00134044\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00133ff4。 | 未确认 | — |
| [0x1340e8](0x1340e8.c) | \`FUN\_001340e8\` | 功能未能确认；可见对 gnu\_dev\_makedev 的调用。 | 未确认 | — |
| [0x134140](0x134140.c) | \`FUN\_00134140\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_001340e8。 | 未确认 | — |
| [0x1341e4](0x1341e4.c) | \`FUN\_001341e4\` | 功能未能确认；可见对 \_\_errno\_location、strlen 的调用。 | 未确认 | — |
| [0x134260](0x134260.c) | \`FUN\_00134260\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_001341e4。 | 未确认 | — |
| [0x134438](0x134438.c) | \`FUN\_00134438\` | 功能未能确认；可见对 readdir64、strcmp 的调用。 | 未确认 | — |
| [0x1344d0](0x1344d0.c) | \`FUN\_001344d0\` | 功能未能确认；函数体调用了 FUN\_00132568、FUN\_00134438。 | 未确认 | — |
| [0x1345ec](0x1345ec.c) | \`FUN\_001345ec\` | 将调用转交给 FUN\_00133244，不传入参数。 | 已注释 | — |
| [0x134664](0x134664.c) | \`FUN\_00134664\` | 将调用转交给 FUN\_00133244，不传入参数。 | 已注释 | — |
| [0x134c54](0x134c54.c) | \`FUN\_00134c54\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x134d18](0x134d18.c) | \`FUN\_00134d18\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134dc4](0x134dc4.c) | \`FUN\_00134dc4\` | 功能未能确认；可见对 readdir64、strcmp 的调用。 | 未确认 | — |
| [0x134e38](0x134e38.c) | \`FUN\_00134e38\` | 功能未能确认；可见对 fopen64、fscanf 的调用。 | 未确认 | — |
| [0x134eac](0x134eac.c) | \`FUN\_00134eac\` | 功能未能确认；可见对 strncmp、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134f74](0x134f74.c) | \`FUN\_00134f74\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x134fb4](0x134fb4.c) | \`FUN\_00134fb4\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x134ff4](0x134ff4.c) | \`FUN\_00134ff4\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x1350e0](0x1350e0.c) | \`FUN\_001350e0\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1351a4](0x1351a4.c) | \`FUN\_001351a4\` | 功能未能确认；可见对 gnu\_dev\_major、gnu\_dev\_minor 的调用。 | 未确认 | 全局起始猜测 |
| [0x135334](0x135334.c) | \`FUN\_00135334\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1353f4](0x1353f4.c) | \`FUN\_001353f4\` | 功能未能确认；函数体调用了 FUN\_00132ae8。 | 未确认 | — |
| [0x135418](0x135418.c) | \`FUN\_00135418\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | — |
| [0x1354b4](0x1354b4.c) | \`FUN\_001354b4\` | 功能未能确认；可见对 snprintf、dirfd 的调用。 | 未确认 | — |
| [0x1355c4](0x1355c4.c) | \`FUN\_001355c4\` | 功能未能确认；可见对 closedir 的调用。 | 未确认 | — |
| [0x135638](0x135638.c) | \`FUN\_00135638\` | 功能未能确认；可见对 closedir、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x135768](0x135768.c) | \`FUN\_00135768\` | 功能未能确认；可见对 closedir、strdup 的调用。 | 未确认 | — |
| [0x1357dc](0x1357dc.c) | \`FUN\_001357dc\` | 功能未能确认；可见对 strlen、memmove 的调用。 | 未确认 | — |
| [0x135aa0](0x135aa0.c) | \`FUN\_00135aa0\` | 功能未能确认；可见对 strncmp、strrchr 的调用。 | 未确认 | — |
| [0x135b78](0x135b78.c) | \`FUN\_00135b78\` | 功能未能确认；可见对 strrchr、sscanf 的调用。 | 未确认 | — |
| [0x135ca4](0x135ca4.c) | \`FUN\_00135ca4\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x135e60](0x135e60.c) | \`FUN\_00135e60\` | 功能未能确认；可见对 fopen64、fscanf 的调用。 | 未确认 | — |
| [0x136038](0x136038.c) | \`FUN\_00136038\` | 功能未能确认；可见对 \_\_assert\_fail、strncmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1361dc](0x1361dc.c) | \`FUN\_001361dc\` | 将调用转交给 FUN\_00136038。 | 已注释 | — |
| [0x1361ec](0x1361ec.c) | \`FUN\_001361ec\` | 功能未能确认；函数体调用了 FUN\_00132ae8。 | 未确认 | — |
| [0x136204](0x136204.c) | \`FUN\_00136204\` | 功能未能确认；可见对 strncpy、strsep 的调用。 | 未确认 | — |
| [0x136400](0x136400.c) | \`FUN\_00136400\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x136474](0x136474.c) | \`FUN\_00136474\` | 功能未能确认；函数体调用了 FUN\_00136400。 | 未确认 | — |
| [0x1364b8](0x1364b8.c) | \`FUN\_001364b8\` | 功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x136568](0x136568.c) | \`FUN\_00136568\` | 功能未能确认；可见调用方 blkid\_devno\_to\_devname。 | 未确认 | — |
| [0x1365c8](0x1365c8.c) | \`FUN\_001365c8\` | 功能未能确认；函数体调用了 FUN\_00135334、FUN\_00135418。 | 未确认 | — |
| [0x136628](0x136628.c) | \`FUN\_00136628\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x136648](0x136648.c) | \`FUN\_00136648\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x136658](0x136658.c) | \`FUN\_00136658\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x136668](0x136668.c) | \`FUN\_00136668\` | 调用 \_\_fxstatat64 并返回其结果。 | 已注释 | — |
| [0x136680](0x136680.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x151000](0x151000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151008](0x151008.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151010](0x151010.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151018](0x151018.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151020](0x151020.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151028](0x151028.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151030](0x151030.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151038](0x151038.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151040](0x151040.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpufree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151048](0x151048.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151050](0x151050.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151058](0x151058.c) | \`&lt;EXTERNAL&gt;::raise\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151060](0x151060.c) | \`&lt;EXTERNAL&gt;::dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151068](0x151068.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151070](0x151070.c) | \`&lt;EXTERNAL&gt;::uuid\_unparse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151078](0x151078.c) | \`&lt;EXTERNAL&gt;::execl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151080](0x151080.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151088](0x151088.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151090](0x151090.c) | \`&lt;EXTERNAL&gt;::getegid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151098](0x151098.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510a0](0x1510a0.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510a8](0x1510a8.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510b0](0x1510b0.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510b8](0x1510b8.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1510c0](0x1510c0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510c8](0x1510c8.c) | \`&lt;EXTERNAL&gt;::ttyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510d0](0x1510d0.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510d8](0x1510d8.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510e0](0x1510e0.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510e8](0x1510e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1510f0](0x1510f0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1510f8](0x1510f8.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151100](0x151100.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151108](0x151108.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151110](0x151110.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151118](0x151118.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151120](0x151120.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151130](0x151130.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151138](0x151138.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151140](0x151140.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151148](0x151148.c) | \`&lt;EXTERNAL&gt;::strptime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151150](0x151150.c) | \`&lt;EXTERNAL&gt;::\_\_fpending\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151158](0x151158.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151160](0x151160.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151168](0x151168.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_makedev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151170](0x151170.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151178](0x151178.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151180](0x151180.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151188](0x151188.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151190](0x151190.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151198](0x151198.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511a0](0x1511a0.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511a8](0x1511a8.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511b0](0x1511b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511b8](0x1511b8.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511c0](0x1511c0.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511c8](0x1511c8.c) | \`&lt;EXTERNAL&gt;::getppid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511d0](0x1511d0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511d8](0x1511d8.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511e0](0x1511e0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511f0](0x1511f0.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1511f8](0x1511f8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151200](0x151200.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151208](0x151208.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151210](0x151210.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151218](0x151218.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151220](0x151220.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151228](0x151228.c) | \`&lt;EXTERNAL&gt;::\_\_fxstatat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151230](0x151230.c) | \`&lt;EXTERNAL&gt;::random\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151238](0x151238.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151240](0x151240.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151248](0x151248.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151250](0x151250.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151258](0x151258.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_basename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151260](0x151260.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151268](0x151268.c) | \`&lt;EXTERNAL&gt;::openat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151270](0x151270.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151278](0x151278.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151280](0x151280.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151288](0x151288.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151290](0x151290.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151298](0x151298.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512a0](0x1512a0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512a8](0x1512a8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512b0](0x1512b0.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512b8](0x1512b8.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpualloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512c0](0x1512c0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512c8](0x1512c8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1512d0](0x1512d0.c) | \`&lt;EXTERNAL&gt;::mktime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512d8](0x1512d8.c) | \`&lt;EXTERNAL&gt;::fdopendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512e0](0x1512e0.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512f0](0x1512f0.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1512f8](0x1512f8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151300](0x151300.c) | \`&lt;EXTERNAL&gt;::setegid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151308](0x151308.c) | \`&lt;EXTERNAL&gt;::vfscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151310](0x151310.c) | \`&lt;EXTERNAL&gt;::setgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151318](0x151318.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151320](0x151320.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_major\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151328](0x151328.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151330](0x151330.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151338](0x151338.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151340](0x151340.c) | \`&lt;EXTERNAL&gt;::strsep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151348](0x151348.c) | \`&lt;EXTERNAL&gt;::execvp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151350](0x151350.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151358](0x151358.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151360](0x151360.c) | \`&lt;EXTERNAL&gt;::warn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151368](0x151368.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151370](0x151370.c) | \`&lt;EXTERNAL&gt;::rewinddir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151378](0x151378.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151380](0x151380.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151388](0x151388.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151390](0x151390.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151398](0x151398.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513a0](0x1513a0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513a8](0x1513a8.c) | \`&lt;EXTERNAL&gt;::mkostemp64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513b0](0x1513b0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513b8](0x1513b8.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513c0](0x1513c0.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513c8](0x1513c8.c) | \`&lt;EXTERNAL&gt;::hasmntopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1513d0](0x1513d0.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513d8](0x1513d8.c) | \`&lt;EXTERNAL&gt;::strndup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513e0](0x1513e0.c) | \`&lt;EXTERNAL&gt;::strspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513e8](0x1513e8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513f0](0x1513f0.c) | \`&lt;EXTERNAL&gt;::seteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1513f8](0x1513f8.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151400](0x151400.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151408](0x151408.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151410](0x151410.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151418](0x151418.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151420](0x151420.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_minor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151428](0x151428.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151430](0x151430.c) | \`&lt;EXTERNAL&gt;::dirfd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151438](0x151438.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151440](0x151440.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151448](0x151448.c) | \`&lt;EXTERNAL&gt;::warnx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151450](0x151450.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151460](0x151460.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151468](0x151468.c) | \`&lt;EXTERNAL&gt;::jrand48\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151478](0x151478.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151480](0x151480.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151488](0x151488.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151490](0x151490.c) | \`&lt;EXTERNAL&gt;::link\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151498](0x151498.c) | \`&lt;EXTERNAL&gt;::posix\_fadvise64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1514a0](0x1514a0.c) | \`&lt;EXTERNAL&gt;::srandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1514a8](0x1514a8.c) | \`&lt;EXTERNAL&gt;::realpath\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1514b0](0x1514b0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1514b8](0x1514b8.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1514c0](0x1514c0.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1514c8](0x1514c8.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1514d0](0x1514d0.c) | \`&lt;EXTERNAL&gt;::errx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1514d8](0x1514d8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1514e0](0x1514e0.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1514e8](0x1514e8.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1514f0](0x1514f0.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1514f8](0x1514f8.c) | \`&lt;EXTERNAL&gt;::faccessat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151500](0x151500.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151508](0x151508.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151510](0x151510.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151518](0x151518.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151520](0x151520.c) | \`&lt;EXTERNAL&gt;::uname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151528](0x151528.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151530](0x151530.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151538](0x151538.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151540](0x151540.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151548](0x151548.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151550](0x151550.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151558](0x151558.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151560](0x151560.c) | \`&lt;EXTERNAL&gt;::getlogin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151568](0x151568.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151570](0x151570.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151578](0x151578.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151580](0x151580.c) | \`&lt;EXTERNAL&gt;::err\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x151588](0x151588.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151590](0x151590.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x151598](0x151598.c) | \`&lt;EXTERNAL&gt;::readlinkat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
