<!-- index_readmes.py -->

# libfuse.so.2.9.9 · AArch64 · ee4bb959fc0a 函数索引

[上级组件](../README.md)

正文 579 · 未确认 525 · 截断正文 124 · 无正文 1 · 外部符号 246 · 控制流预警 374

地址分段：[0x107808–0x1413e0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107808](0x107808.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00108858，不传入参数。 | 已注释 | — |
| [0x107820](0x107820.c) | \`FUN\_00107820\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x107840](0x107840.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x107850](0x107850.c) | \`fuse\_reply\_poll\` | 将调用转交给 fuse\_reply\_poll，不传入参数。 | 已注释 | — |
| [0x107860](0x107860.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x107870](0x107870.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 将调用转发给外部函数 pthread\_sigmask。 | 外部符号 | 调用约定未知 |
| [0x107880](0x107880.c) | \`fuse\_opt\_add\_arg\` | 将调用转交给 fuse\_opt\_add\_arg，不传入参数。 | 已注释 | — |
| [0x107890](0x107890.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1078a0](0x1078a0.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x1078b0](0x1078b0.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x1078c0](0x1078c0.c) | \`fuse\_fs\_fallocate\` | 将调用转交给 fuse\_fs\_fallocate，不传入参数。 | 已注释 | — |
| [0x1078d0](0x1078d0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x1078e0](0x1078e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1078f0](0x1078f0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x107900](0x107900.c) | \`fuse\_reply\_statfs\` | 将调用转交给 fuse\_reply\_statfs，不传入参数。 | 已注释 | — |
| [0x107910](0x107910.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x107920](0x107920.c) | \`&lt;EXTERNAL&gt;::mount\` | 将调用转发给外部函数 mount。 | 外部符号 | 调用约定未知 |
| [0x107930](0x107930.c) | \`fuse\_reply\_entry\` | 将调用转交给 fuse\_reply\_entry，不传入参数。 | 已注释 | — |
| [0x107940](0x107940.c) | \`&lt;EXTERNAL&gt;::execle\` | 将调用转发给外部函数 execle。 | 外部符号 | 调用约定未知 |
| [0x107950](0x107950.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x107960](0x107960.c) | \`fuse\_fs\_poll\` | 将调用转交给 fuse\_fs\_poll，不传入参数。 | 已注释 | — |
| [0x107970](0x107970.c) | \`fuse\_add\_dirent\` | 将调用转交给 fuse\_add\_dirent，不传入参数。 | 已注释 | — |
| [0x107980](0x107980.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x107990](0x107990.c) | \`fuse\_get\_session\` | 将调用转交给 fuse\_get\_session，不传入参数。 | 已注释 | — |
| [0x1079a0](0x1079a0.c) | \`fuse\_fs\_read\_buf\` | 将调用转交给 fuse\_fs\_read\_buf，不传入参数。 | 已注释 | — |
| [0x1079b0](0x1079b0.c) | \`fuse\_fs\_readlink\` | 将调用转交给 fuse\_fs\_readlink，不传入参数。 | 已注释 | — |
| [0x1079c0](0x1079c0.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x1079d0](0x1079d0.c) | \`&lt;EXTERNAL&gt;::iconv\_close\` | 将调用转发给外部函数 iconv\_close。 | 外部符号 | 调用约定未知 |
| [0x1079e0](0x1079e0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x1079f0](0x1079f0.c) | \`fuse\_fs\_destroy\` | 将调用转交给 fuse\_fs\_destroy，不传入参数。 | 已注释 | — |
| [0x107a00](0x107a00.c) | \`fuse\_remove\_signal\_handlers\` | 将调用转交给 fuse\_remove\_signal\_handlers，不传入参数。 | 已注释 | — |
| [0x107a10](0x107a10.c) | \`fuse\_register\_module\` | 将调用转交给 fuse\_register\_module，不传入参数。 | 已注释 | — |
| [0x107a20](0x107a20.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x107a30](0x107a30.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x107a40](0x107a40.c) | \`fuse\_opt\_parse\` | 将调用转交给 fuse\_opt\_parse，不传入参数。 | 已注释 | — |
| [0x107a50](0x107a50.c) | \`fuse\_session\_new\` | 将调用转交给 fuse\_session\_new，不传入参数。 | 已注释 | — |
| [0x107a60](0x107a60.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 将调用转发给外部函数 pthread\_cancel。 | 外部符号 | 调用约定未知 |
| [0x107a70](0x107a70.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x107a80](0x107a80.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x107a90](0x107a90.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x107aa0](0x107aa0.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x107ab0](0x107ab0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x107ac0](0x107ac0.c) | \`fuse\_dirent\_size\` | 将调用转交给 fuse\_dirent\_size，不传入参数。 | 已注释 | — |
| [0x107ad0](0x107ad0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x107ae0](0x107ae0.c) | \`fuse\_session\_data\` | 将调用转交给 fuse\_session\_data，不传入参数。 | 已注释 | — |
| [0x107af0](0x107af0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x107b00](0x107b00.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x107b10](0x107b10.c) | \`fuse\_fs\_unlink\` | 将调用转交给 fuse\_fs\_unlink，不传入参数。 | 已注释 | — |
| [0x107b20](0x107b20.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x107b30](0x107b30.c) | \`fuse\_exit\` | 将调用转交给 fuse\_exit，不传入参数。 | 已注释 | — |
| [0x107b40](0x107b40.c) | \`fuse\_fs\_statfs\` | 将调用转交给 fuse\_fs\_statfs，不传入参数。 | 已注释 | — |
| [0x107b50](0x107b50.c) | \`fuse\_reply\_lock\` | 将调用转交给 fuse\_reply\_lock，不传入参数。 | 已注释 | — |
| [0x107b60](0x107b60.c) | \`fuse\_opt\_free\_args\` | 将调用转交给 fuse\_opt\_free\_args，不传入参数。 | 已注释 | — |
| [0x107b70](0x107b70.c) | \`&lt;EXTERNAL&gt;::pread64\` | 将调用转发给外部函数 pread64。 | 外部符号 | 调用约定未知 |
| [0x107b80](0x107b80.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x107b90](0x107b90.c) | \`fuse\_session\_exited\` | 将调用转交给 fuse\_session\_exited，不传入参数。 | 已注释 | — |
| [0x107ba0](0x107ba0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x107bb0](0x107bb0.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x107bc0](0x107bc0.c) | \`&lt;EXTERNAL&gt;::umount2\` | 将调用转发给外部函数 umount2。 | 外部符号 | 调用约定未知 |
| [0x107bd0](0x107bd0.c) | \`fuse\_req\_userdata\` | 将调用转交给 fuse\_req\_userdata，不传入参数。 | 已注释 | — |
| [0x107be0](0x107be0.c) | \`fuse\_get\_context\` | 将调用转交给 fuse\_get\_context，不传入参数。 | 已注释 | — |
| [0x107bf0](0x107bf0.c) | \`fuse\_fs\_chmod\` | 将调用转交给 fuse\_fs\_chmod，不传入参数。 | 已注释 | — |
| [0x107c00](0x107c00.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x107c10](0x107c10.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x107c20](0x107c20.c) | \`&lt;EXTERNAL&gt;::nl\_langinfo\` | 将调用转发给外部函数 nl\_langinfo。 | 外部符号 | 调用约定未知 |
| [0x107c30](0x107c30.c) | \`fuse\_fs\_symlink\` | 将调用转交给 fuse\_fs\_symlink，不传入参数。 | 已注释 | — |
| [0x107c40](0x107c40.c) | \`fuse\_reply\_xattr\` | 将调用转交给 fuse\_reply\_xattr，不传入参数。 | 已注释 | — |
| [0x107c50](0x107c50.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x107c60](0x107c60.c) | \`fuse\_chan\_destroy\` | 将调用转交给 fuse\_chan\_destroy，不传入参数。 | 已注释 | — |
| [0x107c70](0x107c70.c) | \`fuse\_fs\_mkdir\` | 将调用转交给 fuse\_fs\_mkdir，不传入参数。 | 已注释 | — |
| [0x107c80](0x107c80.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x107c90](0x107c90.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x107ca0](0x107ca0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x107cb0](0x107cb0.c) | \`&lt;EXTERNAL&gt;::splice\` | 将调用转发给外部函数 splice。 | 外部符号 | 调用约定未知 |
| [0x107cc0](0x107cc0.c) | \`fuse\_lowlevel\_is\_lib\_option\` | 将调用转交给 fuse\_lowlevel\_is\_lib\_option，不传入参数。 | 已注释 | — |
| [0x107cd0](0x107cd0.c) | \`fuse\_fs\_truncate\` | 将调用转交给 fuse\_fs\_truncate，不传入参数。 | 已注释 | — |
| [0x107ce0](0x107ce0.c) | \`fuse\_mount\` | 将调用转交给 fuse\_mount，不传入参数。 | 已注释 | — |
| [0x107cf0](0x107cf0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x107d00](0x107d00.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x107d10](0x107d10.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x107d20](0x107d20.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x107d30](0x107d30.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 将调用转发给外部函数 pthread\_detach。 | 外部符号 | 调用约定未知 |
| [0x107d40](0x107d40.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x107d50](0x107d50.c) | \`fuse\_fs\_create\` | 将调用转交给 fuse\_fs\_create，不传入参数。 | 已注释 | — |
| [0x107d60](0x107d60.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x107d70](0x107d70.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x107d80](0x107d80.c) | \`&lt;EXTERNAL&gt;::posix\_memalign\` | 将调用转发给外部函数 posix\_memalign。 | 外部符号 | 调用约定未知 |
| [0x107d90](0x107d90.c) | \`&lt;EXTERNAL&gt;::vmsplice\` | 将调用转发给外部函数 vmsplice。 | 外部符号 | 调用约定未知 |
| [0x107da0](0x107da0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x107db0](0x107db0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x107dc0](0x107dc0.c) | \`fuse\_chan\_session\` | 将调用转交给 fuse\_chan\_session，不传入参数。 | 已注释 | — |
| [0x107dd0](0x107dd0.c) | \`fuse\_fs\_link\` | 将调用转交给 fuse\_fs\_link，不传入参数。 | 已注释 | — |
| [0x107de0](0x107de0.c) | \`fuse\_add\_direntry\` | 将调用转交给 fuse\_add\_direntry，不传入参数。 | 已注释 | — |
| [0x107df0](0x107df0.c) | \`fuse\_destroy\` | 将调用转交给 fuse\_destroy，不传入参数。 | 已注释 | — |
| [0x107e00](0x107e00.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x107e10](0x107e10.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x107e20](0x107e20.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x107e30](0x107e30.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x107e40](0x107e40.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 将调用转发给外部函数 getpagesize。 | 外部符号 | 调用约定未知 |
| [0x107e50](0x107e50.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x107e60](0x107e60.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x107e70](0x107e70.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x107e80](0x107e80.c) | \`fuse\_fs\_chown\` | 将调用转交给 fuse\_fs\_chown，不传入参数。 | 已注释 | — |
| [0x107e90](0x107e90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x107ea0](0x107ea0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x107eb0](0x107eb0.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x107ec0](0x107ec0.c) | \`fuse\_fs\_setxattr\` | 将调用转交给 fuse\_fs\_setxattr，不传入参数。 | 已注释 | — |
| [0x107ed0](0x107ed0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x107ee0](0x107ee0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x107ef0](0x107ef0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x107f00](0x107f00.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x107f10](0x107f10.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x107f20](0x107f20.c) | \`fuse\_lowlevel\_notify\_poll\` | 将调用转交给 fuse\_lowlevel\_notify\_poll，不传入参数。 | 已注释 | — |
| [0x107f30](0x107f30.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x107f40](0x107f40.c) | \`fuse\_fs\_release\` | 将调用转交给 fuse\_fs\_release，不传入参数。 | 已注释 | — |
| [0x107f50](0x107f50.c) | \`fuse\_session\_process\_buf\` | 将调用转交给 fuse\_session\_process\_buf，不传入参数。 | 已注释 | — |
| [0x107f60](0x107f60.c) | \`fuse\_reply\_readlink\` | 将调用转交给 fuse\_reply\_readlink，不传入参数。 | 已注释 | — |
| [0x107f70](0x107f70.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 将调用转发给外部函数 pthread\_setcancelstate。 | 外部符号 | 调用约定未知 |
| [0x107f80](0x107f80.c) | \`fuse\_fs\_rename\` | 将调用转交给 fuse\_fs\_rename，不传入参数。 | 已注释 | — |
| [0x107f90](0x107f90.c) | \`fuse\_session\_loop\` | 将调用转交给 fuse\_session\_loop，不传入参数。 | 已注释 | — |
| [0x107fa0](0x107fa0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x107fb0](0x107fb0.c) | \`fuse\_lowlevel\_new\` | 将调用转交给 fuse\_lowlevel\_new，不传入参数。 | 已注释 | — |
| [0x107fc0](0x107fc0.c) | \`fuse\_fs\_rmdir\` | 将调用转交给 fuse\_fs\_rmdir，不传入参数。 | 已注释 | — |
| [0x107fd0](0x107fd0.c) | \`fuse\_reply\_buf\` | 将调用转交给 fuse\_reply\_buf，不传入参数。 | 已注释 | — |
| [0x107fe0](0x107fe0.c) | \`fuse\_fs\_listxattr\` | 将调用转交给 fuse\_fs\_listxattr，不传入参数。 | 已注释 | — |
| [0x107ff0](0x107ff0.c) | \`fuse\_reply\_err\` | 将调用转交给 fuse\_reply\_err，不传入参数。 | 已注释 | — |
| [0x108000](0x108000.c) | \`&lt;EXTERNAL&gt;::execvp\` | 将调用转发给外部函数 execvp。 | 外部符号 | 调用约定未知 |
| [0x108010](0x108010.c) | \`fuse\_session\_receive\_buf\` | 将调用转交给 fuse\_session\_receive\_buf，不传入参数。 | 已注释 | — |
| [0x108020](0x108020.c) | \`fuse\_fs\_fgetattr\` | 将调用转交给 fuse\_fs\_fgetattr，不传入参数。 | 已注释 | — |
| [0x108030](0x108030.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x108040](0x108040.c) | \`&lt;EXTERNAL&gt;::iconv\` | 将调用转发给外部函数 iconv。 | 外部符号 | 调用约定未知 |
| [0x108050](0x108050.c) | \`fuse\_session\_loop\_mt\` | 将调用转交给 fuse\_session\_loop\_mt，不传入参数。 | 已注释 | — |
| [0x108060](0x108060.c) | \`fuse\_fs\_ioctl\` | 将调用转交给 fuse\_fs\_ioctl，不传入参数。 | 已注释 | — |
| [0x108070](0x108070.c) | \`fuse\_fs\_fsync\` | 将调用转交给 fuse\_fs\_fsync，不传入参数。 | 已注释 | — |
| [0x108080](0x108080.c) | \`fuse\_fs\_releasedir\` | 将调用转交给 fuse\_fs\_releasedir，不传入参数。 | 已注释 | — |
| [0x108090](0x108090.c) | \`fuse\_chan\_recv\` | 将调用转交给 fuse\_chan\_recv，不传入参数。 | 已注释 | — |
| [0x1080a0](0x1080a0.c) | \`fuse\_session\_remove\_chan\` | 将调用转交给 fuse\_session\_remove\_chan，不传入参数。 | 已注释 | — |
| [0x1080b0](0x1080b0.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x1080c0](0x1080c0.c) | \`fuse\_reply\_bmap\` | 将调用转交给 fuse\_reply\_bmap，不传入参数。 | 已注释 | — |
| [0x1080d0](0x1080d0.c) | \`fuse\_chan\_fd\` | 将调用转交给 fuse\_chan\_fd，不传入参数。 | 已注释 | — |
| [0x1080e0](0x1080e0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x1080f0](0x1080f0.c) | \`&lt;EXTERNAL&gt;::setreuid\` | 将调用转发给外部函数 setreuid。 | 外部符号 | 调用约定未知 |
| [0x108100](0x108100.c) | \`fuse\_fs\_ftruncate\` | 将调用转交给 fuse\_fs\_ftruncate，不传入参数。 | 已注释 | — |
| [0x108110](0x108110.c) | \`fuse\_fs\_mknod\` | 将调用转交给 fuse\_fs\_mknod，不传入参数。 | 已注释 | — |
| [0x108120](0x108120.c) | \`cuse\_lowlevel\_teardown\` | 将调用转交给 cuse\_lowlevel\_teardown，不传入参数。 | 已注释 | — |
| [0x108130](0x108130.c) | \`fuse\_fs\_open\` | 将调用转交给 fuse\_fs\_open，不传入参数。 | 已注释 | — |
| [0x108140](0x108140.c) | \`fuse\_session\_destroy\` | 将调用转交给 fuse\_session\_destroy，不传入参数。 | 已注释 | — |
| [0x108150](0x108150.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x108160](0x108160.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x108170](0x108170.c) | \`fuse\_reply\_open\` | 将调用转交给 fuse\_reply\_open，不传入参数。 | 已注释 | — |
| [0x108180](0x108180.c) | \`fuse\_read\_cmd\` | 将调用转交给 fuse\_read\_cmd，不传入参数。 | 已注释 | — |
| [0x108190](0x108190.c) | \`fuse\_fs\_access\` | 将调用转交给 fuse\_fs\_access，不传入参数。 | 已注释 | — |
| [0x1081a0](0x1081a0.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x1081b0](0x1081b0.c) | \`cuse\_lowlevel\_setup\` | 将调用转交给 cuse\_lowlevel\_setup，不传入参数。 | 已注释 | — |
| [0x1081c0](0x1081c0.c) | \`fuse\_session\_next\_chan\` | 将调用转交给 fuse\_session\_next\_chan，不传入参数。 | 已注释 | — |
| [0x1081d0](0x1081d0.c) | \`fuse\_req\_getgroups\` | 将调用转交给 fuse\_req\_getgroups，不传入参数。 | 已注释 | — |
| [0x1081e0](0x1081e0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x1081f0](0x1081f0.c) | \`fuse\_opt\_match\` | 将调用转交给 fuse\_opt\_match，不传入参数。 | 已注释 | — |
| [0x108200](0x108200.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x108210](0x108210.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x108220](0x108220.c) | \`fuse\_fs\_utimens\` | 将调用转交给 fuse\_fs\_utimens，不传入参数。 | 已注释 | — |
| [0x108230](0x108230.c) | \`fuse\_stop\_cleanup\_thread\` | 将调用转交给 fuse\_stop\_cleanup\_thread，不传入参数。 | 已注释 | — |
| [0x108240](0x108240.c) | \`fuse\_fs\_flock\` | 将调用转交给 fuse\_fs\_flock，不传入参数。 | 已注释 | — |
| [0x108250](0x108250.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 将调用转发给外部函数 pthread\_kill。 | 外部符号 | 调用约定未知 |
| [0x108260](0x108260.c) | \`fuse\_session\_add\_chan\` | 将调用转交给 fuse\_session\_add\_chan，不传入参数。 | 已注释 | — |
| [0x108270](0x108270.c) | \`fuse\_session\_exit\` | 将调用转交给 fuse\_session\_exit，不传入参数。 | 已注释 | — |
| [0x108280](0x108280.c) | \`cuse\_lowlevel\_new\` | 将调用转交给 cuse\_lowlevel\_new，不传入参数。 | 已注释 | — |
| [0x108290](0x108290.c) | \`fuse\_req\_ctx\` | 将调用转交给 fuse\_req\_ctx，不传入参数。 | 已注释 | — |
| [0x1082a0](0x1082a0.c) | \`fuse\_fs\_getxattr\` | 将调用转交给 fuse\_fs\_getxattr，不传入参数。 | 已注释 | — |
| [0x1082b0](0x1082b0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x1082c0](0x1082c0.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x1082d0](0x1082d0.c) | \`fuse\_start\_cleanup\_thread\` | 将调用转交给 fuse\_start\_cleanup\_thread，不传入参数。 | 已注释 | — |
| [0x1082e0](0x1082e0.c) | \`fuse\_buf\_size\` | 将调用转交给 fuse\_buf\_size，不传入参数。 | 已注释 | — |
| [0x1082f0](0x1082f0.c) | \`fuse\_opt\_add\_opt\` | 将调用转交给 fuse\_opt\_add\_opt，不传入参数。 | 已注释 | — |
| [0x108300](0x108300.c) | \`fuse\_fs\_init\` | 将调用转交给 fuse\_fs\_init，不传入参数。 | 已注释 | — |
| [0x108310](0x108310.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x108320](0x108320.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x108330](0x108330.c) | \`fuse\_loop\` | 将调用转交给 fuse\_loop，不传入参数。 | 已注释 | — |
| [0x108340](0x108340.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x108350](0x108350.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x108360](0x108360.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x108370](0x108370.c) | \`fuse\_fs\_getattr\` | 将调用转交给 fuse\_fs\_getattr，不传入参数。 | 已注释 | — |
| [0x108380](0x108380.c) | \`fuse\_fs\_write\_buf\` | 将调用转交给 fuse\_fs\_write\_buf，不传入参数。 | 已注释 | — |
| [0x108390](0x108390.c) | \`&lt;EXTERNAL&gt;::iconv\_open\` | 将调用转发给外部函数 iconv\_open。 | 外部符号 | 调用约定未知 |
| [0x1083a0](0x1083a0.c) | \`fuse\_fs\_new\` | 将调用转交给 fuse\_fs\_new，不传入参数。 | 已注释 | — |
| [0x1083b0](0x1083b0.c) | \`fuse\_daemonize\` | 将调用转交给 fuse\_daemonize，不传入参数。 | 已注释 | — |
| [0x1083c0](0x1083c0.c) | \`&lt;EXTERNAL&gt;::pwrite64\` | 将调用转发给外部函数 pwrite64。 | 外部符号 | 调用约定未知 |
| [0x1083d0](0x1083d0.c) | \`fuse\_reply\_ioctl\` | 将调用转交给 fuse\_reply\_ioctl，不传入参数。 | 已注释 | — |
| [0x1083e0](0x1083e0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x1083f0](0x1083f0.c) | \`fuse\_reply\_data\` | 将调用转交给 fuse\_reply\_data，不传入参数。 | 已注释 | — |
| [0x108400](0x108400.c) | \`fuse\_reply\_attr\` | 将调用转交给 fuse\_reply\_attr，不传入参数。 | 已注释 | — |
| [0x108410](0x108410.c) | \`fuse\_chan\_data\` | 将调用转交给 fuse\_chan\_data，不传入参数。 | 已注释 | — |
| [0x108420](0x108420.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x108430](0x108430.c) | \`fuse\_session\_process\` | 将调用转交给 fuse\_session\_process，不传入参数。 | 已注释 | — |
| [0x108440](0x108440.c) | \`fuse\_mount\` | 将调用转交给 fuse\_mount，不传入参数。 | 已注释 | — |
| [0x108450](0x108450.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x108460](0x108460.c) | \`fuse\_fs\_opendir\` | 将调用转交给 fuse\_fs\_opendir，不传入参数。 | 已注释 | — |
| [0x108470](0x108470.c) | \`fuse\_fs\_fsyncdir\` | 将调用转交给 fuse\_fs\_fsyncdir，不传入参数。 | 已注释 | — |
| [0x108480](0x108480.c) | \`fuse\_chan\_new\` | 将调用转交给 fuse\_chan\_new，不传入参数。 | 已注释 | — |
| [0x108490](0x108490.c) | \`fuse\_req\_interrupt\_func\` | 将调用转交给 fuse\_req\_interrupt\_func，不传入参数。 | 已注释 | — |
| [0x1084a0](0x1084a0.c) | \`&lt;EXTERNAL&gt;::setsid\` | 将调用转发给外部函数 setsid。 | 外部符号 | 调用约定未知 |
| [0x1084b0](0x1084b0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x1084c0](0x1084c0.c) | \`fuse\_kern\_chan\_new\` | 将调用转交给 fuse\_kern\_chan\_new，不传入参数。 | 已注释 | — |
| [0x1084d0](0x1084d0.c) | \`&lt;EXTERNAL&gt;::realpath\` | 将调用转发给外部函数 realpath。 | 外部符号 | 调用约定未知 |
| [0x1084e0](0x1084e0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x1084f0](0x1084f0.c) | \`&lt;EXTERNAL&gt;::writev\` | 将调用转发给外部函数 writev。 | 外部符号 | 调用约定未知 |
| [0x108500](0x108500.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 将调用转发给外部函数 sem\_wait。 | 外部符号 | 调用约定未知 |
| [0x108510](0x108510.c) | \`fuse\_clean\_cache\` | 将调用转交给 fuse\_clean\_cache，不传入参数。 | 已注释 | — |
| [0x108520](0x108520.c) | \`fuse\_buf\_copy\` | 将调用转交给 fuse\_buf\_copy，不传入参数。 | 已注释 | — |
| [0x108530](0x108530.c) | \`fuse\_session\_reset\` | 将调用转交给 fuse\_session\_reset，不传入参数。 | 已注释 | — |
| [0x108540](0x108540.c) | \`fuse\_fs\_flush\` | 将调用转交给 fuse\_fs\_flush，不传入参数。 | 已注释 | — |
| [0x108550](0x108550.c) | \`fuse\_parse\_cmdline\` | 将调用转交给 fuse\_parse\_cmdline，不传入参数。 | 已注释 | — |
| [0x108560](0x108560.c) | \`&lt;EXTERNAL&gt;::socketpair\` | 将调用转发给外部函数 socketpair。 | 外部符号 | 调用约定未知 |
| [0x108570](0x108570.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x108580](0x108580.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x108590](0x108590.c) | \`fuse\_fs\_readdir\` | 将调用转交给 fuse\_fs\_readdir，不传入参数。 | 已注释 | — |
| [0x1085a0](0x1085a0.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x1085b0](0x1085b0.c) | \`fuse\_reply\_write\` | 将调用转交给 fuse\_reply\_write，不传入参数。 | 已注释 | — |
| [0x1085c0](0x1085c0.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x1085d0](0x1085d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1085e0](0x1085e0.c) | \`fuse\_set\_signal\_handlers\` | 将调用转交给 fuse\_set\_signal\_handlers，不传入参数。 | 已注释 | — |
| [0x1085f0](0x1085f0.c) | \`fuse\_reply\_create\` | 将调用转交给 fuse\_reply\_create，不传入参数。 | 已注释 | — |
| [0x108600](0x108600.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x108610](0x108610.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x108620](0x108620.c) | \`fuse\_fs\_removexattr\` | 将调用转交给 fuse\_fs\_removexattr，不传入参数。 | 已注释 | — |
| [0x108630](0x108630.c) | \`fuse\_reply\_none\` | 将调用转交给 fuse\_reply\_none，不传入参数。 | 已注释 | — |
| [0x108640](0x108640.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x108650](0x108650.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x108660](0x108660.c) | \`fuse\_fs\_bmap\` | 将调用转交给 fuse\_fs\_bmap，不传入参数。 | 已注释 | — |
| [0x108670](0x108670.c) | \`fuse\_chan\_send\` | 将调用转交给 fuse\_chan\_send，不传入参数。 | 已注释 | — |
| [0x108680](0x108680.c) | \`fuse\_req\_interrupted\` | 将调用转交给 fuse\_req\_interrupted，不传入参数。 | 已注释 | — |
| [0x108690](0x108690.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1086a0](0x1086a0.c) | \`fuse\_chan\_bufsize\` | 将调用转交给 fuse\_chan\_bufsize，不传入参数。 | 已注释 | — |
| [0x1086b0](0x1086b0.c) | \`fuse\_loop\_mt\` | 将调用转交给 fuse\_loop\_mt，不传入参数。 | 已注释 | — |
| [0x1086c0](0x1086c0.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x1086d0](0x1086d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1086e0](0x1086e0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x1086f0](0x1086f0.c) | \`fuse\_opt\_insert\_arg\` | 将调用转交给 fuse\_opt\_insert\_arg，不传入参数。 | 已注释 | — |
| [0x108700](0x108700.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x108710](0x108710.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x108720](0x108720.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x108730](0x108730.c) | \`fuse\_opt\_add\_opt\_escaped\` | 将调用转交给 fuse\_opt\_add\_opt\_escaped，不传入参数。 | 已注释 | — |
| [0x108740](0x108740.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x108750](0x108750.c) | \`fuse\_fs\_lock\` | 将调用转交给 fuse\_fs\_lock，不传入参数。 | 已注释 | — |
| [0x108760](0x108760.c) | \`entry\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x1087e8](0x1087e8.c) | \`FUN\_001087e8\` | 功能未能确认；可见对 execv、execvp 的调用。 | 未确认 | — |
| [0x108820](0x108820.c) | \`\_INIT\_1\` | 功能未能确认；可见对 getpagesize 的调用。 | 未确认 | — |
| [0x108840](0x108840.c) | \`\_INIT\_2\` | 将调用转交给 fuse\_register\_module。 | 已注释 | — |
| [0x10884c](0x10884c.c) | \`\_INIT\_3\` | 将调用转交给 fuse\_register\_module。 | 已注释 | — |
| [0x108858](0x108858.c) | \`FUN\_00108858\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x108870](0x108870.c) | \`FUN\_00108870\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1088a0](0x1088a0.c) | \`FUN\_001088a0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1088d8](0x1088d8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00108870。 | 未确认 | — |
| [0x108920](0x108920.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x108924](0x108924.c) | \`FUN\_00108924\` | 功能未能确认。 | 未确认 | — |
| [0x108954](0x108954.c) | \`FUN\_00108954\` | 功能未能确认；函数体调用了 FUN\_00108924。 | 未确认 | — |
| [0x108990](0x108990.c) | \`FUN\_00108990\` | 功能未能确认。 | 未确认 | — |
| [0x1089d0](0x1089d0.c) | \`FUN\_001089d0\` | 功能未能确认。 | 未确认 | — |
| [0x1089f0](0x1089f0.c) | \`FUN\_001089f0\` | 功能未能确认；可见将 param\_2 写入 param\_3 偏移 8 处的操作。 | 未确认 | — |
| [0x108a48](0x108a48.c) | \`FUN\_00108a48\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x6c 处的操作。 | 未确认 | 全局起始猜测 |
| [0x108a98](0x108a98.c) | \`FUN\_00108a98\` | 功能未能确认；可见对 malloc、free 的调用。 | 未确认 | — |
| [0x108c8c](0x108c8c.c) | \`FUN\_00108c8c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x108cfc](0x108cfc.c) | \`FUN\_00108cfc\` | 功能未能确认。 | 未确认 | — |
| [0x108d40](0x108d40.c) | \`FUN\_00108d40\` | 功能未能确认；可见对 \_\_assert\_fail、dlclose 的调用。 | 未确认 | 子程序不返回 |
| [0x108e34](0x108e34.c) | \`FUN\_00108e34\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x108e88](0x108e88.c) | \`FUN\_00108e88\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x108ee4](0x108ee4.c) | \`FUN\_00108ee4\` | 功能未能确认；函数体调用了 FUN\_00108924、FUN\_00108e88。 | 未确认 | — |
| [0x108fa4](0x108fa4.c) | \`FUN\_00108fa4\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x10901c](0x10901c.c) | \`FUN\_0010901c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x109084](0x109084.c) | \`FUN\_00109084\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1090f0](0x1090f0.c) | \`FUN\_001090f0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x109140](0x109140.c) | \`FUN\_00109140\` | 功能未能确认；可见对 strlen、realloc 的调用。 | 未确认 | — |
| [0x10922c](0x10922c.c) | \`FUN\_0010922c\` | 功能未能确认；可见对 pthread\_cond\_init、pthread\_cond\_wait 的调用。 | 未确认 | — |
| [0x1092e0](0x1092e0.c) | \`FUN\_001092e0\` | 功能未能确认；可见对 fuse\_req\_userdata、pthread\_self 的调用。 | 未确认 | — |
| [0x10939c](0x10939c.c) | \`FUN\_0010939c\` | 功能未能确认；可见对 pthread\_cond\_broadcast、fuse\_req\_interrupt\_func 的调用。 | 未确认 | — |
| [0x10940c](0x10940c.c) | \`FUN\_0010940c\` | 将调用转交给 fuse\_reply\_err。 | 已注释 | — |
| [0x109414](0x109414.c) | \`FUN\_00109414\` | 功能未能确认；可见对 memcpy、fuse\_add\_direntry 的调用。 | 未确认 | — |
| [0x1095a0](0x1095a0.c) | \`FUN\_001095a0\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_key\_delete 的调用。 | 未确认 | — |
| [0x1095f4](0x1095f4.c) | \`FUN\_001095f4\` | 功能未能确认；可见调用方 fuse\_fs\_read。 | 未确认 | — |
| [0x109650](0x109650.c) | \`FUN\_00109650\` | 功能未能确认；可见对 clock\_gettime、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x1096bc](0x1096bc.c) | \`FUN\_001096bc\` | 功能未能确认；函数体调用了 FUN\_00109650。 | 未确认 | — |
| [0x10970c](0x10970c.c) | \`FUN\_0010970c\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x109748](0x109748.c) | \`FUN\_00109748\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x109854](0x109854.c) | \`FUN\_00109854\` | 功能未能确认；可见对 \_\_assert\_fail、strcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x109a58](0x109a58.c) | \`FUN\_00109a58\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x109ba4](0x109ba4.c) | \`FUN\_00109ba4\` | 功能未能确认；函数体调用了 FUN\_00109748。 | 未确认 | — |
| [0x109c34](0x109c34.c) | \`FUN\_00109c34\` | 功能未能确认；可见通知条件变量的等待者的操作。 | 未确认 | — |
| [0x109d60](0x109d60.c) | \`FUN\_00109d60\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x109de0](0x109de0.c) | \`FUN\_00109de0\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x109df4](0x109df4.c) | \`FUN\_00109df4\` | 功能未能确认；可见对 pthread\_getspecific、calloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x109e68](0x109e68.c) | \`FUN\_00109e68\` | 功能未能确认；可见对 fuse\_req\_ctx、fuse\_req\_userdata 的调用。 | 未确认 | — |
| [0x109ed0](0x109ed0.c) | \`FUN\_00109ed0\` | 功能未能确认；可见对 fprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x109f5c](0x109f5c.c) | \`FUN\_00109f5c\` | 功能未能确认；可见对 pthread\_mutex\_lock、memset 的调用。 | 未确认 | — |
| [0x10a050](0x10a050.c) | \`FUN\_0010a050\` | 将调用转交给 FUN\_00109f5c。 | 已注释 | — |
| [0x10a060](0x10a060.c) | \`FUN\_0010a060\` | 功能未能确认；可见对 pthread\_mutex\_lock、free 的调用。 | 未确认 | — |
| [0x10a20c](0x10a20c.c) | \`FUN\_0010a20c\` | 功能未能确认；函数体调用了 FUN\_00109f5c。 | 未确认 | — |
| [0x10a260](0x10a260.c) | \`FUN\_0010a260\` | 功能未能确认；可见对 pthread\_self、pthread\_cond\_init 的调用。 | 未确认 | — |
| [0x10a2b4](0x10a2b4.c) | \`FUN\_0010a2b4\` | 功能未能确认；可见对 munmap 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a394](0x10a394.c) | \`FUN\_0010a394\` | 功能未能确认；可见对 mmap64 的调用。 | 未确认 | — |
| [0x10a4cc](0x10a4cc.c) | \`FUN\_0010a4cc\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x10a57c](0x10a57c.c) | \`FUN\_0010a57c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a724](0x10a724.c) | \`FUN\_0010a724\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a850](0x10a850.c) | \`FUN\_0010a850\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10a89c](0x10a89c.c) | \`FUN\_0010a89c\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x10a8f8](0x10a8f8.c) | \`FUN\_0010a8f8\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x10a9fc](0x10a9fc.c) | \`FUN\_0010a9fc\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x10abfc](0x10abfc.c) | \`FUN\_0010abfc\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | 全局起始猜测 |
| [0x10ac74](0x10ac74.c) | \`FUN\_0010ac74\` | 功能未能确认；可见对 fuse\_req\_userdata、fuse\_reply\_none 的调用。 | 未确认 | — |
| [0x10acd8](0x10acd8.c) | \`FUN\_0010acd8\` | 功能未能确认；可见对 fuse\_req\_userdata、fuse\_reply\_none 的调用。 | 未确认 | — |
| [0x10ad18](0x10ad18.c) | \`FUN\_0010ad18\` | 功能未能确认；可见对 fuse\_req\_userdata、fuse\_reply\_entry 的调用。 | 未确认 | — |
| [0x10ad8c](0x10ad8c.c) | \`fuse\_clean\_cache\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10aebc](0x10aebc.c) | \`FUN\_0010aebc\` | 功能未能确认；可见对 fuse\_clean\_cache、sleep 的调用。 | 未确认 | — |
| [0x10aedc](0x10aedc.c) | \`fuse\_notify\_poll\` | 将调用转交给 fuse\_lowlevel\_notify\_poll，不传入参数。 | 已注释 | — |
| [0x10aee0](0x10aee0.c) | \`fuse\_process\_cmd\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10af18](0x10af18.c) | \`fuse\_exited\` | 将调用转交给 fuse\_session\_exited。 | 已注释 | — |
| [0x10af20](0x10af20.c) | \`fuse\_get\_session\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x10af28](0x10af28.c) | \`fuse\_loop\` | 功能未能确认；可见对 fuse\_session\_loop、fuse\_session\_next\_chan 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b0e8](0x10b0e8.c) | \`fuse\_invalidate\` | 直接返回常量 0xffffffea。 | 已注释 | — |
| [0x10b0f0](0x10b0f0.c) | \`fuse\_exit\` | 将调用转交给 fuse\_session\_exit。 | 已注释 | — |
| [0x10b0f8](0x10b0f8.c) | \`fuse\_read\_cmd\` | 功能未能确认；可见对 fuse\_session\_next\_chan、fuse\_chan\_bufsize 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b1f0](0x10b1f0.c) | \`fuse\_get\_context\` | 将调用转交给 FUN\_00109df4，不传入参数。 | 已注释 | — |
| [0x10b204](0x10b204.c) | \`fuse\_fs\_getattr\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10b288](0x10b288.c) | \`fuse\_fs\_fgetattr\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10b364](0x10b364.c) | \`FUN\_0010b364\` | 功能未能确认；可见对 fuse\_fs\_getattr、fuse\_fs\_fgetattr 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b5a8](0x10b5a8.c) | \`FUN\_0010b5a8\` | 功能未能确认；可见对 strlen、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b7c8](0x10b7c8.c) | \`FUN\_0010b7c8\` | 功能未能确认；可见对 fuse\_fs\_getattr、fuse\_fs\_fgetattr 的调用。 | 未确认 | — |
| [0x10b940](0x10b940.c) | \`fuse\_fs\_rename\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10b9c8](0x10b9c8.c) | \`FUN\_0010b9c8\` | 功能未能确认；可见对 snprintf、fuse\_fs\_getattr 的调用。 | 未确认 | — |
| [0x10bb58](0x10bb58.c) | \`FUN\_0010bb58\` | 功能未能确认；可见对 fuse\_fs\_rename 的调用。 | 未确认 | — |
| [0x10bc98](0x10bc98.c) | \`fuse\_fs\_unlink\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10bd08](0x10bd08.c) | \`FUN\_0010bd08\` | 功能未能确认；可见对 fuse\_fs\_unlink 的调用。 | 未确认 | — |
| [0x10be00](0x10be00.c) | \`fuse\_fs\_rmdir\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10be70](0x10be70.c) | \`FUN\_0010be70\` | 功能未能确认；可见对 fuse\_fs\_rmdir 的调用。 | 未确认 | — |
| [0x10bf30](0x10bf30.c) | \`fuse\_fs\_symlink\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10bfb8](0x10bfb8.c) | \`FUN\_0010bfb8\` | 功能未能确认；可见对 fuse\_fs\_symlink 的调用。 | 未确认 | — |
| [0x10c0a0](0x10c0a0.c) | \`fuse\_fs\_link\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10c128](0x10c128.c) | \`FUN\_0010c128\` | 功能未能确认；可见对 fuse\_fs\_link 的调用。 | 未确认 | — |
| [0x10c230](0x10c230.c) | \`fuse\_fs\_release\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10c2fc](0x10c2fc.c) | \`FUN\_0010c2fc\` | 功能未能确认；可见对 fuse\_fs\_release、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10c434](0x10c434.c) | \`fuse\_fs\_opendir\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c538](0x10c538.c) | \`fuse\_fs\_open\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c654](0x10c654.c) | \`FUN\_0010c654\` | 功能未能确认；可见对 fuse\_fs\_open、fuse\_fs\_fgetattr 的调用。 | 未确认 | — |
| [0x10c88c](0x10c88c.c) | \`fuse\_fs\_read\_buf\` | 功能未能确认；可见对 fuse\_get\_context、fuse\_buf\_size 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ca38](0x10ca38.c) | \`fuse\_fs\_read\` | 功能未能确认；可见对 fuse\_fs\_read\_buf、fuse\_buf\_copy 的调用。 | 未确认 | — |
| [0x10cab0](0x10cab0.c) | \`FUN\_0010cab0\` | 功能未能确认；可见对 fuse\_fs\_read\_buf、fuse\_reply\_data 的调用。 | 未确认 | — |
| [0x10cb94](0x10cb94.c) | \`fuse\_fs\_write\_buf\` | 功能未能确认；可见对 fuse\_get\_context、fuse\_buf\_size 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10cdcc](0x10cdcc.c) | \`fuse\_fs\_write\` | 功能未能确认；可见对 fuse\_fs\_write\_buf 的调用。 | 未确认 | — |
| [0x10ce10](0x10ce10.c) | \`FUN\_0010ce10\` | 功能未能确认；可见对 fuse\_fs\_write\_buf、fuse\_reply\_write 的调用。 | 未确认 | — |
| [0x10cee4](0x10cee4.c) | \`fuse\_fs\_fsync\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10cf74](0x10cf74.c) | \`FUN\_0010cf74\` | 功能未能确认；可见对 fuse\_fs\_fsync 的调用。 | 未确认 | — |
| [0x10d02c](0x10d02c.c) | \`fuse\_fs\_fsyncdir\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10d0bc](0x10d0bc.c) | \`FUN\_0010d0bc\` | 功能未能确认；可见对 fuse\_fs\_fsyncdir 的调用。 | 未确认 | — |
| [0x10d184](0x10d184.c) | \`fuse\_fs\_flush\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10d208](0x10d208.c) | \`fuse\_fs\_statfs\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d354](0x10d354.c) | \`FUN\_0010d354\` | 功能未能确认；可见对 fuse\_fs\_statfs、fuse\_reply\_statfs 的调用。 | 未确认 | — |
| [0x10d43c](0x10d43c.c) | \`fuse\_fs\_releasedir\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10d4c4](0x10d4c4.c) | \`FUN\_0010d4c4\` | 功能未能确认；可见对 fuse\_fs\_releasedir、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x10d5bc](0x10d5bc.c) | \`FUN\_0010d5bc\` | 功能未能确认；可见对 fuse\_reply\_err、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x10d71c](0x10d71c.c) | \`fuse\_fs\_readdir\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d808](0x10d808.c) | \`FUN\_0010d808\` | 功能未能确认；可见对 fuse\_fs\_readdir、fuse\_reply\_buf 的调用。 | 未确认 | — |
| [0x10d998](0x10d998.c) | \`fuse\_fs\_create\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x10da74](0x10da74.c) | \`FUN\_0010da74\` | 功能未能确认；可见对 fuse\_fs\_create、fuse\_fs\_release 的调用。 | 未确认 | — |
| [0x10dc5c](0x10dc5c.c) | \`fuse\_fs\_lock\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10dd84](0x10dd84.c) | \`FUN\_0010dd84\` | 功能未能确认；可见对 fuse\_fs\_lock 的调用。 | 未确认 | — |
| [0x10de3c](0x10de3c.c) | \`FUN\_0010de3c\` | 功能未能确认；可见对 fuse\_req\_userdata 的调用。 | 未确认 | — |
| [0x10deec](0x10deec.c) | \`FUN\_0010deec\` | 功能未能确认；可见对 fuse\_req\_userdata、fuse\_reply\_lock 的调用。 | 未确认 | — |
| [0x10e018](0x10e018.c) | \`FUN\_0010e018\` | 功能未能确认；可见对 fuse\_fs\_flush、fuse\_fs\_lock 的调用。 | 未确认 | — |
| [0x10e124](0x10e124.c) | \`FUN\_0010e124\` | 功能未能确认；函数体调用了 FUN\_00109e68、FUN\_0010a20c。 | 未确认 | — |
| [0x10e1f4](0x10e1f4.c) | \`FUN\_0010e1f4\` | 功能未能确认；函数体调用了 FUN\_00109e68、FUN\_0010a20c。 | 未确认 | — |
| [0x10e26c](0x10e26c.c) | \`fuse\_fs\_flock\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10e354](0x10e354.c) | \`FUN\_0010e354\` | 功能未能确认；可见对 fuse\_fs\_flock 的调用。 | 未确认 | — |
| [0x10e40c](0x10e40c.c) | \`fuse\_fs\_chown\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10e4a0](0x10e4a0.c) | \`fuse\_fs\_truncate\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10e528](0x10e528.c) | \`fuse\_fs\_ftruncate\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10e608](0x10e608.c) | \`fuse\_fs\_utimens\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e6dc](0x10e6dc.c) | \`fuse\_fs\_access\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10e764](0x10e764.c) | \`FUN\_0010e764\` | 功能未能确认；可见对 fuse\_fs\_access 的调用。 | 未确认 | — |
| [0x10e80c](0x10e80c.c) | \`fuse\_fs\_readlink\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10e970](0x10e970.c) | \`fuse\_fs\_mknod\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10ea1c](0x10ea1c.c) | \`FUN\_0010ea1c\` | 功能未能确认；可见对 fuse\_fs\_create、fuse\_fs\_release 的调用。 | 未确认 | — |
| [0x10eb94](0x10eb94.c) | \`fuse\_fs\_mkdir\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10ec28](0x10ec28.c) | \`FUN\_0010ec28\` | 功能未能确认；可见对 fuse\_fs\_mkdir 的调用。 | 未确认 | — |
| [0x10ed10](0x10ed10.c) | \`fuse\_fs\_setxattr\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10edc4](0x10edc4.c) | \`FUN\_0010edc4\` | 功能未能确认；可见对 fuse\_fs\_setxattr 的调用。 | 未确认 | — |
| [0x10ee94](0x10ee94.c) | \`fuse\_fs\_getxattr\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10ef3c](0x10ef3c.c) | \`FUN\_0010ef3c\` | 功能未能确认；可见对 fuse\_fs\_getxattr 的调用。 | 未确认 | — |
| [0x10eff0](0x10eff0.c) | \`FUN\_0010eff0\` | 功能未能确认；可见对 fuse\_reply\_xattr、fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x10f0f4](0x10f0f4.c) | \`fuse\_fs\_listxattr\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10f184](0x10f184.c) | \`FUN\_0010f184\` | 功能未能确认；可见对 fuse\_fs\_listxattr 的调用。 | 未确认 | — |
| [0x10f230](0x10f230.c) | \`FUN\_0010f230\` | 功能未能确认；可见对 fuse\_reply\_xattr、fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x10f328](0x10f328.c) | \`fuse\_fs\_bmap\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10f3bc](0x10f3bc.c) | \`FUN\_0010f3bc\` | 功能未能确认；可见对 fuse\_fs\_bmap、fuse\_reply\_bmap 的调用。 | 未确认 | — |
| [0x10f47c](0x10f47c.c) | \`fuse\_fs\_removexattr\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10f504](0x10f504.c) | \`FUN\_0010f504\` | 功能未能确认；可见对 fuse\_fs\_removexattr 的调用。 | 未确认 | — |
| [0x10f5ac](0x10f5ac.c) | \`fuse\_fs\_ioctl\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10f670](0x10f670.c) | \`FUN\_0010f670\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x10f81c](0x10f81c.c) | \`fuse\_fs\_poll\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f8e8](0x10f8e8.c) | \`FUN\_0010f8e8\` | 功能未能确认；可见对 fuse\_fs\_poll、fuse\_reply\_poll 的调用。 | 未确认 | — |
| [0x10f9b8](0x10f9b8.c) | \`fuse\_fs\_fallocate\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x10fa6c](0x10fa6c.c) | \`FUN\_0010fa6c\` | 功能未能确认；可见对 fuse\_fs\_fallocate 的调用。 | 未确认 | — |
| [0x10fb3c](0x10fb3c.c) | \`fuse\_fs\_init\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | — |
| [0x10fbb8](0x10fbb8.c) | \`FUN\_0010fbb8\` | 功能未能确认；可见对 fuse\_fs\_init 的调用。 | 未确认 | — |
| [0x10fc00](0x10fc00.c) | \`fuse\_fs\_destroy\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | — |
| [0x10fc48](0x10fc48.c) | \`FUN\_0010fc48\` | 功能未能确认；可见对 fuse\_fs\_destroy 的调用。 | 未确认 | — |
| [0x10fc84](0x10fc84.c) | \`fuse\_fs\_chmod\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10fce0](0x10fce0.c) | \`FUN\_0010fce0\` | 功能未能确认；可见对 fuse\_fs\_chmod、fuse\_fs\_chown 的调用。 | 未确认 | — |
| [0x10ff84](0x10ff84.c) | \`fuse\_get\_context\` | 将调用转交给 FUN\_00109df4，不传入参数。 | 已注释 | — |
| [0x10ff98](0x10ff98.c) | \`fuse\_getgroups\` | 功能未能确认；可见对 fuse\_req\_getgroups 的调用。 | 未确认 | — |
| [0x10ffc8](0x10ffc8.c) | \`fuse\_interrupted\` | 功能未能确认；可见对 fuse\_req\_interrupted 的调用。 | 未确认 | — |
| [0x10fff0](0x10fff0.c) | \`fuse\_set\_getcontext\_func\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fff4](0x10fff4.c) | \`fuse\_is\_lib\_option\` | 功能未能确认；可见对 fuse\_lowlevel\_is\_lib\_option、fuse\_opt\_match 的调用。 | 未确认 | — |
| [0x110038](0x110038.c) | \`fuse\_fs\_new\` | 功能未能确认；可见对 fputs、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1100d4](0x1100d4.c) | \`fuse\_start\_cleanup\_thread\` | 功能未能确认；函数体调用了 FUN\_00110f68。 | 未确认 | — |
| [0x1100fc](0x1100fc.c) | \`fuse\_stop\_cleanup\_thread\` | 功能未能确认；可见对 pthread\_cancel、pthread\_join 的调用。 | 未确认 | — |
| [0x11014c](0x11014c.c) | \`FUN\_0011014c\` | 功能未能确认；可见对 memcpy、pthread\_key\_create 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1108c8](0x1108c8.c) | \`FUN\_001108c8\` | 功能未能确认；可见对 fuse\_opt\_add\_arg、fuse\_kern\_chan\_new 的调用。 | 未确认 | — |
| [0x1109a8](0x1109a8.c) | \`fuse\_new\` | 将调用转交给 FUN\_0011014c，不传入参数。 | 已注释 | — |
| [0x1109b0](0x1109b0.c) | \`fuse\_destroy\` | 功能未能确认；可见对 sigaction、fuse\_fs\_unlink 的调用。 | 未确认 | 子程序不返回 |
| [0x110b78](0x110b78.c) | \`fuse\_register\_module\` | 功能未能确认；可见将 param\_1 写入 DAT\_00140828 的操作。 | 未确认 | — |
| [0x110bac](0x110bac.c) | \`fuse\_new\_compat22\` | 将调用转交给 FUN\_001108c8，不传入参数。 | 已注释 | — |
| [0x110bb4](0x110bb4.c) | \`fuse\_new\_compat2\` | 将调用转交给 FUN\_001108c8，不传入参数。 | 已注释 | — |
| [0x110bc0](0x110bc0.c) | \`fuse\_new\_compat1\` | 功能未能确认；检查 param\_2 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x110bdc](0x110bdc.c) | \`fuse\_new\_compat25\` | 功能未能确认；可见对 fuse\_kern\_chan\_new 的调用。 | 未确认 | — |
| [0x110c34](0x110c34.c) | \`FUN\_00110c34\` | 功能未能确认；可见对 fuse\_chan\_fd、close 的调用。 | 未确认 | — |
| [0x110c58](0x110c58.c) | \`FUN\_00110c58\` | 功能未能确认；可见对 fuse\_chan\_session、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x110d8c](0x110d8c.c) | \`FUN\_00110d8c\` | 功能未能确认；可见对 fuse\_chan\_fd、writev 的调用。 | 未确认 | 子程序不返回 |
| [0x110e20](0x110e20.c) | \`fuse\_kern\_chan\_new\` | 功能未能确认；可见对 getpagesize、fuse\_chan\_new 的调用。 | 未确认 | — |
| [0x110e80](0x110e80.c) | \`fuse\_session\_loop\` | 功能未能确认；可见对 fuse\_session\_next\_chan、fuse\_chan\_bufsize 的调用。 | 未确认 | 全局起始猜测 |
| [0x110f68](0x110f68.c) | \`FUN\_00110f68\` | 功能未能确认；可见对 pthread\_attr\_init、getenv 的调用。 | 未确认 | 全局起始猜测 |
| [0x1110a0](0x1110a0.c) | \`FUN\_001110a0\` | 功能未能确认；可见对 fputs、fuse\_chan\_bufsize 的调用。 | 未确认 | 全局起始猜测 |
| [0x1111a4](0x1111a4.c) | \`FUN\_001111a4\` | 功能未能确认；可见对 fuse\_session\_exited、sem\_post 的调用。 | 未确认 | — |
| [0x111350](0x111350.c) | \`fuse\_session\_loop\_mt\` | 功能未能确认；可见对 fuse\_session\_next\_chan、pthread\_self 的调用。 | 未确认 | — |
| [0x1114b0](0x1114b0.c) | \`FUN\_001114b0\` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1114f0](0x1114f0.c) | \`FUN\_001114f0\` | 功能未能确认；可见调用方 fuse\_reply\_ioctl\_retry。 | 未确认 | — |
| [0x111550](0x111550.c) | \`FUN\_00111550\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x111584](0x111584.c) | \`FUN\_00111584\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_key\_delete 的调用。 | 未确认 | — |
| [0x1115ec](0x1115ec.c) | \`FUN\_001115ec\` | 功能未能确认；可见对 pipe、fcntl 的调用。 | 未确认 | — |
| [0x1116a4](0x1116a4.c) | \`FUN\_001116a4\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | — |
| [0x1116ec](0x1116ec.c) | \`FUN\_001116ec\` | 功能未能确认；可见对 fuse\_buf\_copy、strerror 的调用。 | 未确认 | 全局起始猜测 |
| [0x111784](0x111784.c) | \`FUN\_00111784\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x1117ec](0x1117ec.c) | \`FUN\_001117ec\` | 功能未能确认；可见对 calloc、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x111858](0x111858.c) | \`FUN\_00111858\` | 功能未能确认；可见调用方 fuse\_reply\_attr。 | 未确认 | — |
| [0x1118c8](0x1118c8.c) | \`FUN\_001118c8\` | 功能未能确认；可见调用方 fuse\_reply\_entry。 | 未确认 | — |
| [0x1119cc](0x1119cc.c) | \`FUN\_001119cc\` | 功能未能确认；可见对 strerror、fuse\_chan\_send 的调用。 | 未确认 | 全局起始猜测 |
| [0x111ab8](0x111ab8.c) | \`FUN\_00111ab8\` | 功能未能确认；检查条件 param\_1\[0x5e\] == 0。 | 未确认 | — |
| [0x111b04](0x111b04.c) | \`FUN\_00111b04\` | 功能未能确认；可见对 fuse\_buf\_size、pthread\_getspecific 的调用。 | 未确认 | 全局起始猜测 |
| [0x11205c](0x11205c.c) | \`FUN\_0011205c\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1121bc](0x1121bc.c) | \`FUN\_001121bc\` | 功能未能确认；可见对 fuse\_session\_data、pthread\_getspecific 的调用。 | 未确认 | 全局起始猜测 |
| [0x112470](0x112470.c) | \`FUN\_00112470\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x1124e8](0x1124e8.c) | \`FUN\_001124e8\` | 功能未能确认；可见对 fprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x112574](0x112574.c) | \`FUN\_00112574\` | 功能未能确认；可见调用方 fuse\_reply\_err。 | 未确认 | — |
| [0x1125a4](0x1125a4.c) | \`FUN\_001125a4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1125d4](0x1125d4.c) | \`FUN\_001125d4\` | 功能未能确认；可见将 1 写入 lVar1 偏移 0x358 处的操作。 | 未确认 | — |
| [0x112618](0x112618.c) | \`fuse\_dirent\_size\` | 返回表达式 param\_1 + 0x1fU &amp; 0xfffffffffffffff8 的值。 | 已注释 | — |
| [0x112624](0x112624.c) | \`fuse\_add\_dirent\` | 功能未能确认；可见对 strlen、fuse\_dirent\_size 的调用。 | 未确认 | — |
| [0x1126d0](0x1126d0.c) | \`fuse\_add\_direntry\` | 功能未能确认；可见对 strlen、fuse\_dirent\_size 的调用。 | 未确认 | — |
| [0x112740](0x112740.c) | \`fuse\_reply\_err\` | 功能未能确认；函数体调用了 FUN\_00112574。 | 未确认 | — |
| [0x112760](0x112760.c) | \`fuse\_reply\_iov\` | 功能未能确认；可见对 fuse\_reply\_err、memcpy 的调用。 | 未确认 | — |
| [0x1127f8](0x1127f8.c) | \`FUN\_001127f8\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x112840](0x112840.c) | \`FUN\_00112840\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x1129a0](0x1129a0.c) | \`FUN\_001129a0\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x112b1c](0x112b1c.c) | \`FUN\_00112b1c\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x112bb0](0x112bb0.c) | \`FUN\_00112bb0\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x112bfc](0x112bfc.c) | \`FUN\_00112bfc\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x112c54](0x112c54.c) | \`FUN\_00112c54\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x112ca0](0x112ca0.c) | \`FUN\_00112ca0\` | 功能未能确认；可见对 fuse\_chan\_bufsize、fuse\_reply\_err 的调用。 | 未确认 | 全局起始猜测 |
| [0x113168](0x113168.c) | \`FUN\_00113168\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x113218](0x113218.c) | \`FUN\_00113218\` | 功能未能确认；可见对 strlen、fuse\_reply\_err 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11328c](0x11328c.c) | \`FUN\_0011328c\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x1132d8](0x1132d8.c) | \`FUN\_001132d8\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x11336c](0x11336c.c) | \`FUN\_0011336c\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x1133f0](0x1133f0.c) | \`FUN\_001133f0\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x113488](0x113488.c) | \`FUN\_00113488\` | 功能未能确认；可见对 strlen、fuse\_reply\_err 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1135a0](0x1135a0.c) | \`FUN\_001135a0\` | 功能未能确认；可见对 strlen、fuse\_reply\_err 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x113624](0x113624.c) | \`FUN\_00113624\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x113714](0x113714.c) | \`FUN\_00113714\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x11378c](0x11378c.c) | \`FUN\_0011378c\` | 功能未能确认；可见对 fuse\_reply\_err、realloc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x113d38](0x113d38.c) | \`FUN\_00113d38\` | 功能未能确认；函数体调用了 FUN\_0011378c。 | 未确认 | — |
| [0x113d64](0x113d64.c) | \`fuse\_reply\_none\` | 功能未能确认；可见对 fuse\_chan\_send 的调用。 | 未确认 | — |
| [0x113d98](0x113d98.c) | \`FUN\_00113d98\` | 功能未能确认；可见对 fputs、fuse\_reply\_none 的调用。 | 未确认 | 全局起始猜测 |
| [0x113e7c](0x113e7c.c) | \`FUN\_00113e7c\` | 功能未能确认；可见对 fuse\_reply\_none 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x113f54](0x113f54.c) | \`fuse\_reply\_entry\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x113fe0](0x113fe0.c) | \`fuse\_reply\_create\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x114068](0x114068.c) | \`fuse\_reply\_attr\` | 功能未能确认；函数体调用了 FUN\_00111858、FUN\_001125a4。 | 未确认 | — |
| [0x114158](0x114158.c) | \`fuse\_reply\_readlink\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x11418c](0x11418c.c) | \`fuse\_reply\_open\` | 功能未能确认；函数体调用了 FUN\_001114b0、FUN\_001125a4。 | 未确认 | — |
| [0x1141c0](0x1141c0.c) | \`FUN\_001141c0\` | 功能未能确认；可见对 fuse\_reply\_open 的调用。 | 未确认 | — |
| [0x11420c](0x11420c.c) | \`FUN\_0011420c\` | 功能未能确认；可见对 fuse\_reply\_open 的调用。 | 未确认 | — |
| [0x114258](0x114258.c) | \`fuse\_reply\_write\` | 功能未能确认；函数体调用了 FUN\_001125a4。 | 未确认 | — |
| [0x114278](0x114278.c) | \`fuse\_reply\_buf\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x11427c](0x11427c.c) | \`fuse\_reply\_data\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x1142fc](0x1142fc.c) | \`fuse\_reply\_statfs\` | 功能未能确认；函数体调用了 FUN\_001125a4。 | 未确认 | — |
| [0x114380](0x114380.c) | \`FUN\_00114380\` | 功能未能确认；可见对 fuse\_reply\_statfs 的调用。 | 未确认 | — |
| [0x1143d8](0x1143d8.c) | \`fuse\_reply\_xattr\` | 功能未能确认；函数体调用了 FUN\_001125a4。 | 未确认 | — |
| [0x1143f8](0x1143f8.c) | \`fuse\_reply\_lock\` | 功能未能确认；函数体调用了 FUN\_001125a4。 | 未确认 | — |
| [0x114450](0x114450.c) | \`fuse\_reply\_bmap\` | 功能未能确认；函数体调用了 FUN\_001125a4。 | 未确认 | — |
| [0x114474](0x114474.c) | \`fuse\_reply\_ioctl\_retry\` | 功能未能确认；可见对 fuse\_reply\_err 的调用。 | 未确认 | — |
| [0x1145d0](0x1145d0.c) | \`fuse\_reply\_ioctl\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x11461c](0x11461c.c) | \`fuse\_reply\_ioctl\_iov\` | 功能未能确认；可见对 fuse\_reply\_err、memcpy 的调用。 | 未确认 | — |
| [0x1146cc](0x1146cc.c) | \`fuse\_reply\_poll\` | 功能未能确认；函数体调用了 FUN\_001125a4。 | 未确认 | — |
| [0x1146ec](0x1146ec.c) | \`fuse\_pollhandle\_destroy\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1146f0](0x1146f0.c) | \`fuse\_lowlevel\_notify\_poll\` | 功能未能确认；函数体调用了 FUN\_00111ab8。 | 未确认 | — |
| [0x114738](0x114738.c) | \`fuse\_lowlevel\_notify\_inval\_inode\` | 功能未能确认；可见对 fuse\_chan\_session、fuse\_session\_data 的调用。 | 未确认 | — |
| [0x1147b4](0x1147b4.c) | \`fuse\_lowlevel\_notify\_inval\_entry\` | 功能未能确认；可见对 fuse\_chan\_session、fuse\_session\_data 的调用。 | 未确认 | — |
| [0x11483c](0x11483c.c) | \`fuse\_lowlevel\_notify\_delete\` | 功能未能确认；可见对 fuse\_chan\_session、fuse\_session\_data 的调用。 | 未确认 | — |
| [0x1148e4](0x1148e4.c) | \`fuse\_lowlevel\_notify\_store\` | 功能未能确认；可见对 fuse\_buf\_size、fuse\_chan\_session 的调用。 | 未确认 | — |
| [0x1149b8](0x1149b8.c) | \`fuse\_lowlevel\_notify\_retrieve\` | 功能未能确认；可见对 fuse\_chan\_session、fuse\_session\_data 的调用。 | 未确认 | — |
| [0x114b00](0x114b00.c) | \`fuse\_req\_userdata\` | 返回表达式 \*(undefined8 \*)(\*param\_1 + 0x188) 的值。 | 已注释 | — |
| [0x114b0c](0x114b0c.c) | \`fuse\_req\_ctx\` | 返回表达式 param\_1 + 0x48 的值。 | 已注释 | — |
| [0x114b14](0x114b14.c) | \`fuse\_req\_ctx\` | 将调用转交给 fuse\_req\_ctx，不传入参数。 | 已注释 | — |
| [0x114b18](0x114b18.c) | \`fuse\_req\_interrupt\_func\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x114b88](0x114b88.c) | \`fuse\_req\_interrupted\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x114bc4](0x114bc4.c) | \`fuse\_lowlevel\_is\_lib\_option\` | 将调用转交给 fuse\_opt\_match。 | 已注释 | — |
| [0x114bd4](0x114bd4.c) | \`FUN\_00114bd4\` | 功能未能确认；可见对 fputs、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x114db4](0x114db4.c) | \`fuse\_lowlevel\_new\` | 功能未能确认；可见对 fputs、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x114db8](0x114db8.c) | \`fuse\_req\_getgroups\` | 功能未能确认；可见对 sprintf、open64 的调用。 | 未确认 | — |
| [0x114ee0](0x114ee0.c) | \`fuse\_reply\_open\_compat\` | 功能未能确认；函数体调用了 FUN\_001125a4。 | 未确认 | — |
| [0x114f24](0x114f24.c) | \`fuse\_reply\_statfs\` | 功能未能确认；可见对 fuse\_reply\_statfs 的调用。 | 未确认 | — |
| [0x114f8c](0x114f8c.c) | \`fuse\_lowlevel\_new\_compat\` | 功能未能确认；可见对 fuse\_opt\_add\_arg、fuse\_lowlevel\_new 的调用。 | 未确认 | — |
| [0x115050](0x115050.c) | \`FUN\_00115050\` | 功能未能确认；可见对 fuse\_opt\_parse、fuse\_opt\_insert\_arg 的调用。 | 未确认 | — |
| [0x1150ec](0x1150ec.c) | \`fuse\_lowlevel\_new\` | 功能未能确认；函数体调用了 FUN\_00115050、FUN\_00114bd4。 | 未确认 | — |
| [0x115174](0x115174.c) | \`FUN\_00115174\` | 功能未能确认；可见对 fuse\_chan\_data、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1151e0](0x1151e0.c) | \`fuse\_loop\_mt\_proc\` | 功能未能确认；可见对 fuse\_get\_session、fuse\_session\_next\_chan 的调用。 | 未确认 | — |
| [0x1152d4](0x1152d4.c) | \`fuse\_loop\_mt\` | 功能未能确认；可见对 fuse\_start\_cleanup\_thread、fuse\_get\_session 的调用。 | 未确认 | — |
| [0x115320](0x115320.c) | \`FUN\_00115320\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x11534c](0x11534c.c) | \`FUN\_0011534c\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x115428](0x115428.c) | \`FUN\_00115428\` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 未确认 | — |
| [0x115508](0x115508.c) | \`fuse\_opt\_free\_args\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x115574](0x115574.c) | \`fuse\_opt\_add\_arg\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x115638](0x115638.c) | \`FUN\_00115638\` | 功能未能确认；可见对 \_\_assert\_fail、fuse\_opt\_add\_arg 的调用。 | 未确认 | 子程序不返回 |
| [0x1156f0](0x1156f0.c) | \`FUN\_001156f0\` | 功能未能确认；可见对 fuse\_opt\_add\_arg 的调用。 | 未确认 | — |
| [0x11578c](0x11578c.c) | \`FUN\_0011578c\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_isoc99\_sscanf 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1158b4](0x1158b4.c) | \`FUN\_001158b4\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x115a38](0x115a38.c) | \`FUN\_00115a38\` | 功能未能确认；可见对 strdup、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x115b70](0x115b70.c) | \`fuse\_opt\_insert\_arg\` | 功能未能确认；可见对 \_\_assert\_fail、fuse\_opt\_add\_arg 的调用。 | 未确认 | 子程序不返回 |
| [0x115b74](0x115b74.c) | \`fuse\_opt\_insert\_arg\` | 功能未能确认；可见对 \_\_assert\_fail、fuse\_opt\_add\_arg 的调用。 | 未确认 | 子程序不返回 |
| [0x115b78](0x115b78.c) | \`fuse\_opt\_add\_opt\` | 将调用转交给 FUN\_0011534c。 | 已注释 | — |
| [0x115b80](0x115b80.c) | \`fuse\_opt\_add\_opt\_escaped\` | 将调用转交给 FUN\_0011534c。 | 已注释 | — |
| [0x115b88](0x115b88.c) | \`fuse\_opt\_match\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x115ba8](0x115ba8.c) | \`fuse\_opt\_parse\` | 功能未能确认；可见对 fuse\_opt\_add\_arg、fuse\_opt\_insert\_arg 的调用。 | 未确认 | 全局起始猜测 |
| [0x115df8](0x115df8.c) | \`FUN\_00115df8\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x115e88](0x115e88.c) | \`fuse\_session\_new\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x115f00](0x115f00.c) | \`fuse\_session\_add\_chan\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x115f68](0x115f68.c) | \`fuse\_session\_remove\_chan\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x115fb4](0x115fb4.c) | \`fuse\_session\_next\_chan\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x115ff8](0x115ff8.c) | \`fuse\_session\_process\` | 通过函数指针 \*param\_1 转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x116004](0x116004.c) | \`fuse\_session\_process\_buf\` | 功能未能确认；可见对 \_\_assert\_fail、fuse\_session\_process 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x116060](0x116060.c) | \`fuse\_session\_exit\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x116098](0x116098.c) | \`fuse\_session\_reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 未确认 | — |
| [0x1160cc](0x1160cc.c) | \`fuse\_session\_exited\` | 功能未能确认；通过 param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1160e4](0x1160e4.c) | \`fuse\_session\_data\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x1160ec](0x1160ec.c) | \`fuse\_chan\_new\` | 将调用转交给 FUN\_00115df8，不传入参数。 | 已注释 | — |
| [0x1160f4](0x1160f4.c) | \`fuse\_chan\_new\` | 将调用转交给 FUN\_00115df8，不传入参数。 | 已注释 | — |
| [0x1160fc](0x1160fc.c) | \`fuse\_chan\_fd\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x116104](0x116104.c) | \`FUN\_00116104\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x116118](0x116118.c) | \`fuse\_chan\_bufsize\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x116120](0x116120.c) | \`fuse\_chan\_data\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x116128](0x116128.c) | \`fuse\_chan\_session\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x116130](0x116130.c) | \`fuse\_chan\_recv\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x116148](0x116148.c) | \`fuse\_session\_receive\_buf\` | 功能未能确认；可见对 fuse\_chan\_recv 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x116190](0x116190.c) | \`fuse\_chan\_receive\` | 功能未能确认；可见对 fuse\_chan\_recv 的调用。 | 未确认 | — |
| [0x1161c0](0x1161c0.c) | \`fuse\_chan\_send\` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1161c8](0x1161c8.c) | \`fuse\_chan\_destroy\` | 功能未能确认；可见对 fuse\_session\_remove\_chan 的调用。 | 未确认 | — |
| [0x1161fc](0x1161fc.c) | \`fuse\_session\_destroy\` | 功能未能确认；可见对 fuse\_chan\_destroy 的调用。 | 未确认 | — |
| [0x11624c](0x11624c.c) | \`FUN\_0011624c\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x116324](0x116324.c) | \`fuse\_set\_signal\_handlers\` | 功能未能确认；可见将 param\_1 写入 DAT\_00140878 的操作。 | 未确认 | — |
| [0x1163bc](0x1163bc.c) | \`fuse\_remove\_signal\_handlers\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x116448](0x116448.c) | \`FUN\_00116448\` | 功能未能确认；可见对 write、pwrite64 的调用。 | 未确认 | — |
| [0x116500](0x116500.c) | \`FUN\_00116500\` | 功能未能确认；可见对 read、pread64 的调用。 | 未确认 | — |
| [0x1165b8](0x1165b8.c) | \`FUN\_001165b8\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x1166ac](0x1166ac.c) | \`FUN\_001166ac\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、不返回、子程序不返回 |
| [0x116734](0x116734.c) | \`fuse\_buf\_size\` | 功能未能确认。 | 未确认 | — |
| [0x116778](0x116778.c) | \`fuse\_buf\_copy\` | 功能未能确认；可见对 fuse\_buf\_size、memmove 的调用。 | 未确认 | — |
| [0x116af4](0x116af4.c) | \`FUN\_00116af4\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x116b78](0x116b78.c) | \`cuse\_lowlevel\_new\` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x116d80](0x116d80.c) | \`FUN\_00116d80\` | 功能未能确认；可见对 fuse\_chan\_bufsize、fuse\_reply\_err 的调用。 | 未确认 | 全局起始猜测 |
| [0x116fd8](0x116fd8.c) | \`cuse\_lowlevel\_setup\` | 功能未能确认；可见对 fuse\_parse\_cmdline、fuse\_opt\_parse 的调用。 | 未确认 | 全局起始猜测 |
| [0x11717c](0x11717c.c) | \`cuse\_lowlevel\_teardown\` | 功能未能确认；可见对 fuse\_remove\_signal\_handlers、fuse\_session\_destroy 的调用。 | 未确认 | — |
| [0x1171a0](0x1171a0.c) | \`cuse\_lowlevel\_main\` | 功能未能确认；可见对 cuse\_lowlevel\_setup、fuse\_session\_loop 的调用。 | 未确认 | — |
| [0x1171fc](0x1171fc.c) | \`FUN\_001171fc\` | 功能未能确认；可见对 fuse\_chan\_destroy 的调用。 | 未确认 | — |
| [0x117258](0x117258.c) | \`FUN\_00117258\` | 功能未能确认；可见对 fuse\_get\_session、fuse\_session\_next\_chan 的调用。 | 未确认 | — |
| [0x117448](0x117448.c) | \`fuse\_parse\_cmdline\` | 功能未能确认；可见对 fuse\_opt\_parse、strrchr 的调用。 | 未确认 | 全局起始猜测 |
| [0x117580](0x117580.c) | \`fuse\_daemonize\` | 功能未能确认；可见对 pipe、fork 的调用。 | 未确认 | 子程序不返回 |
| [0x11769c](0x11769c.c) | \`fuse\_unmount\` | 功能未能确认；可见对 fuse\_chan\_destroy 的调用。 | 未确认 | — |
| [0x1176a0](0x1176a0.c) | \`fuse\_teardown\` | 功能未能确认；可见对 fuse\_get\_session、fuse\_session\_next\_chan 的调用。 | 未确认 | — |
| [0x1176a4](0x1176a4.c) | \`fuse\_main\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x1176d0](0x1176d0.c) | \`fuse\_version\` | 直接返回常量 0x1d。 | 已注释 | — |
| [0x1176d8](0x1176d8.c) | \`fuse\_mount\_compat1\` | 将调用转交给 fuse\_mount。 | 已注释 | — |
| [0x1176e0](0x1176e0.c) | \`fuse\_teardown\` | 将调用转交给 FUN\_00117258。 | 已注释 | — |
| [0x1176e8](0x1176e8.c) | \`fuse\_mount\` | 功能未能确认；可见对 fuse\_opt\_parse、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x1176ec](0x1176ec.c) | \`FUN\_001176ec\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x11777c](0x11777c.c) | \`fuse\_mount\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x117780](0x117780.c) | \`FUN\_00117780\` | 功能未能确认；可见对 fuse\_parse\_cmdline、fuse\_opt\_free\_args 的调用。 | 未确认 | — |
| [0x117898](0x117898.c) | \`fuse\_setup\` | 将调用转交给 FUN\_00117780，不传入参数。 | 已注释 | — |
| [0x1178c0](0x1178c0.c) | \`FUN\_001178c0\` | 功能未能确认；可见对 fuse\_loop、fuse\_loop\_mt 的调用。 | 未确认 | — |
| [0x117934](0x117934.c) | \`fuse\_main\_real\` | 将调用转交给 FUN\_001178c0，不传入参数。 | 已注释 | — |
| [0x11793c](0x11793c.c) | \`fuse\_main\_real\_compat22\` | 将调用转交给 FUN\_001178c0，不传入参数。 | 已注释 | — |
| [0x117948](0x117948.c) | \`fuse\_main\_compat1\` | 将调用转交给 FUN\_001178c0，不传入参数。 | 已注释 | — |
| [0x117958](0x117958.c) | \`fuse\_main\` | 将调用转交给 FUN\_001178c0，不传入参数。 | 已注释 | — |
| [0x117968](0x117968.c) | \`fuse\_main\_real\` | 将调用转交给 FUN\_001178c0，不传入参数。 | 已注释 | — |
| [0x117974](0x117974.c) | \`fuse\_setup\` | 将调用转交给 FUN\_00117780，不传入参数。 | 已注释 | — |
| [0x11799c](0x11799c.c) | \`fuse\_setup\_compat2\` | 将调用转交给 FUN\_00117780，不传入参数。 | 已注释 | — |
| [0x1179d4](0x1179d4.c) | \`fuse\_setup\` | 将调用转交给 FUN\_00117780，不传入参数。 | 已注释 | — |
| [0x1179fc](0x1179fc.c) | \`FUN\_001179fc\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x117a34](0x117a34.c) | \`FUN\_00117a34\` | 功能未能确认；可见对 calloc、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x117b98](0x117b98.c) | \`FUN\_00117b98\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | — |
| [0x117bb0](0x117bb0.c) | \`FUN\_00117bb0\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x117c60](0x117c60.c) | \`FUN\_00117c60\` | 功能未能确认；可见对 fuse\_fs\_flock 的调用。 | 未确认 | — |
| [0x117cd0](0x117cd0.c) | \`FUN\_00117cd0\` | 功能未能确认；可见对 fuse\_fs\_read\_buf 的调用。 | 未确认 | — |
| [0x117d58](0x117d58.c) | \`FUN\_00117d58\` | 功能未能确认；可见对 fuse\_fs\_write\_buf 的调用。 | 未确认 | — |
| [0x117dd8](0x117dd8.c) | \`FUN\_00117dd8\` | 功能未能确认；可见对 fuse\_fs\_bmap 的调用。 | 未确认 | — |
| [0x117e48](0x117e48.c) | \`FUN\_00117e48\` | 功能未能确认；可见对 fuse\_fs\_utimens 的调用。 | 未确认 | — |
| [0x117eb0](0x117eb0.c) | \`FUN\_00117eb0\` | 功能未能确认；可见对 fuse\_fs\_lock 的调用。 | 未确认 | — |
| [0x117f30](0x117f30.c) | \`FUN\_00117f30\` | 功能未能确认；可见对 fuse\_fs\_fgetattr 的调用。 | 未确认 | — |
| [0x117fa0](0x117fa0.c) | \`FUN\_00117fa0\` | 功能未能确认；可见对 fuse\_fs\_ftruncate 的调用。 | 未确认 | — |
| [0x118010](0x118010.c) | \`FUN\_00118010\` | 功能未能确认；可见对 fuse\_fs\_create 的调用。 | 未确认 | — |
| [0x118080](0x118080.c) | \`FUN\_00118080\` | 功能未能确认；可见对 fuse\_fs\_access 的调用。 | 未确认 | — |
| [0x1180e8](0x1180e8.c) | \`FUN\_001180e8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x118118](0x118118.c) | \`FUN\_00118118\` | 功能未能确认；可见对 fuse\_fs\_init 的调用。 | 未确认 | — |
| [0x11814c](0x11814c.c) | \`FUN\_0011814c\` | 功能未能确认；可见对 fuse\_fs\_fsyncdir 的调用。 | 未确认 | — |
| [0x1181bc](0x1181bc.c) | \`FUN\_001181bc\` | 功能未能确认；可见对 fuse\_fs\_releasedir 的调用。 | 未确认 | — |
| [0x118224](0x118224.c) | \`FUN\_00118224\` | 功能未能确认；可见对 fuse\_fs\_readdir 的调用。 | 未确认 | — |
| [0x1182ac](0x1182ac.c) | \`FUN\_001182ac\` | 功能未能确认；可见对 fuse\_fs\_opendir 的调用。 | 未确认 | — |
| [0x118314](0x118314.c) | \`FUN\_00118314\` | 功能未能确认；可见对 fuse\_fs\_removexattr 的调用。 | 未确认 | — |
| [0x11837c](0x11837c.c) | \`FUN\_0011837c\` | 功能未能确认；可见对 fuse\_fs\_listxattr 的调用。 | 未确认 | — |
| [0x1183ec](0x1183ec.c) | \`FUN\_001183ec\` | 功能未能确认；可见对 fuse\_fs\_getxattr 的调用。 | 未确认 | — |
| [0x11846c](0x11846c.c) | \`FUN\_0011846c\` | 功能未能确认；可见对 fuse\_fs\_setxattr 的调用。 | 未确认 | — |
| [0x1184f4](0x1184f4.c) | \`FUN\_001184f4\` | 功能未能确认；可见对 fuse\_fs\_fsync 的调用。 | 未确认 | — |
| [0x118564](0x118564.c) | \`FUN\_00118564\` | 功能未能确认；可见对 fuse\_fs\_release 的调用。 | 未确认 | — |
| [0x1185cc](0x1185cc.c) | \`FUN\_001185cc\` | 功能未能确认；可见对 fuse\_fs\_flush 的调用。 | 未确认 | — |
| [0x118634](0x118634.c) | \`FUN\_00118634\` | 功能未能确认；可见对 fuse\_fs\_statfs 的调用。 | 未确认 | — |
| [0x118704](0x118704.c) | \`FUN\_00118704\` | 功能未能确认；可见对 fuse\_fs\_truncate 的调用。 | 未确认 | — |
| [0x11876c](0x11876c.c) | \`FUN\_0011876c\` | 功能未能确认；可见对 fuse\_fs\_chown 的调用。 | 未确认 | — |
| [0x1187dc](0x1187dc.c) | \`FUN\_001187dc\` | 功能未能确认；可见对 fuse\_fs\_chmod 的调用。 | 未确认 | — |
| [0x118844](0x118844.c) | \`FUN\_00118844\` | 功能未能确认；可见对 fuse\_fs\_link 的调用。 | 未确认 | — |
| [0x1188c8](0x1188c8.c) | \`FUN\_001188c8\` | 功能未能确认；可见对 fuse\_fs\_rename 的调用。 | 未确认 | — |
| [0x11894c](0x11894c.c) | \`FUN\_0011894c\` | 功能未能确认；可见对 fuse\_fs\_symlink 的调用。 | 未确认 | — |
| [0x1189b4](0x1189b4.c) | \`FUN\_001189b4\` | 功能未能确认；可见对 fuse\_fs\_rmdir 的调用。 | 未确认 | — |
| [0x118a0c](0x118a0c.c) | \`FUN\_00118a0c\` | 功能未能确认；可见对 fuse\_fs\_unlink 的调用。 | 未确认 | — |
| [0x118a64](0x118a64.c) | \`FUN\_00118a64\` | 功能未能确认；可见对 fuse\_fs\_mkdir 的调用。 | 未确认 | — |
| [0x118acc](0x118acc.c) | \`FUN\_00118acc\` | 功能未能确认；可见对 fuse\_fs\_mknod 的调用。 | 未确认 | — |
| [0x118b3c](0x118b3c.c) | \`FUN\_00118b3c\` | 功能未能确认；可见对 fuse\_fs\_readlink、strlen 的调用。 | 未确认 | — |
| [0x118d48](0x118d48.c) | \`FUN\_00118d48\` | 功能未能确认；可见对 fuse\_fs\_getattr 的调用。 | 未确认 | — |
| [0x118db0](0x118db0.c) | \`FUN\_00118db0\` | 功能未能确认；可见对 calloc、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x118fa0](0x118fa0.c) | \`FUN\_00118fa0\` | 功能未能确认；可见对 fuse\_get\_context 的调用。 | 未确认 | — |
| [0x118fb8](0x118fb8.c) | \`FUN\_00118fb8\` | 功能未能确认；可见对 strlen、iconv 的调用。 | 未确认 | — |
| [0x119130](0x119130.c) | \`FUN\_00119130\` | 功能未能确认；可见对 fuse\_fs\_flock 的调用。 | 未确认 | — |
| [0x1191a4](0x1191a4.c) | \`FUN\_001191a4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x119210](0x119210.c) | \`FUN\_00119210\` | 功能未能确认；可见对 fuse\_fs\_read\_buf 的调用。 | 未确认 | — |
| [0x11929c](0x11929c.c) | \`FUN\_0011929c\` | 功能未能确认；可见对 fuse\_fs\_write\_buf 的调用。 | 未确认 | — |
| [0x119320](0x119320.c) | \`FUN\_00119320\` | 功能未能确认；可见对 fuse\_fs\_bmap 的调用。 | 未确认 | — |
| [0x119394](0x119394.c) | \`FUN\_00119394\` | 功能未能确认；可见对 fuse\_fs\_utimens 的调用。 | 未确认 | — |
| [0x119400](0x119400.c) | \`FUN\_00119400\` | 功能未能确认；可见对 fuse\_fs\_lock 的调用。 | 未确认 | — |
| [0x119484](0x119484.c) | \`FUN\_00119484\` | 功能未能确认；可见对 fuse\_fs\_fgetattr 的调用。 | 未确认 | — |
| [0x1194f8](0x1194f8.c) | \`FUN\_001194f8\` | 功能未能确认；可见对 fuse\_fs\_ftruncate 的调用。 | 未确认 | — |
| [0x11956c](0x11956c.c) | \`FUN\_0011956c\` | 功能未能确认；可见对 fuse\_fs\_create 的调用。 | 未确认 | — |
| [0x1195e0](0x1195e0.c) | \`FUN\_001195e0\` | 功能未能确认；可见对 fuse\_fs\_access 的调用。 | 未确认 | — |
| [0x11964c](0x11964c.c) | \`FUN\_0011964c\` | 功能未能确认；可见对 fuse\_fs\_destroy、iconv\_close 的调用。 | 未确认 | — |
| [0x11969c](0x11969c.c) | \`FUN\_0011969c\` | 功能未能确认；可见对 fuse\_fs\_init 的调用。 | 未确认 | — |
| [0x1196d0](0x1196d0.c) | \`FUN\_001196d0\` | 功能未能确认；可见对 fuse\_fs\_fsyncdir 的调用。 | 未确认 | — |
| [0x119744](0x119744.c) | \`FUN\_00119744\` | 功能未能确认；可见对 fuse\_fs\_releasedir 的调用。 | 未确认 | — |
| [0x1197b0](0x1197b0.c) | \`FUN\_001197b0\` | 功能未能确认；可见对 fuse\_fs\_readdir 的调用。 | 未确认 | — |
| [0x119848](0x119848.c) | \`FUN\_00119848\` | 功能未能确认；可见对 fuse\_fs\_opendir 的调用。 | 未确认 | — |
| [0x1198b4](0x1198b4.c) | \`FUN\_001198b4\` | 功能未能确认；可见对 fuse\_fs\_removexattr 的调用。 | 未确认 | — |
| [0x119920](0x119920.c) | \`FUN\_00119920\` | 功能未能确认；可见对 fuse\_fs\_listxattr 的调用。 | 未确认 | — |
| [0x119994](0x119994.c) | \`FUN\_00119994\` | 功能未能确认；可见对 fuse\_fs\_getxattr 的调用。 | 未确认 | — |
| [0x119a18](0x119a18.c) | \`FUN\_00119a18\` | 功能未能确认；可见对 fuse\_fs\_setxattr 的调用。 | 未确认 | — |
| [0x119aa4](0x119aa4.c) | \`FUN\_00119aa4\` | 功能未能确认；可见对 fuse\_fs\_fsync 的调用。 | 未确认 | — |
| [0x119b18](0x119b18.c) | \`FUN\_00119b18\` | 功能未能确认；可见对 fuse\_fs\_release 的调用。 | 未确认 | — |
| [0x119b84](0x119b84.c) | \`FUN\_00119b84\` | 功能未能确认；可见对 fuse\_fs\_flush 的调用。 | 未确认 | — |
| [0x119bf0](0x119bf0.c) | \`FUN\_00119bf0\` | 功能未能确认；可见对 fuse\_fs\_statfs 的调用。 | 未确认 | — |
| [0x119cc8](0x119cc8.c) | \`FUN\_00119cc8\` | 功能未能确认；可见对 fuse\_fs\_truncate 的调用。 | 未确认 | — |
| [0x119d34](0x119d34.c) | \`FUN\_00119d34\` | 功能未能确认；可见对 fuse\_fs\_chown 的调用。 | 未确认 | — |
| [0x119da8](0x119da8.c) | \`FUN\_00119da8\` | 功能未能确认；可见对 fuse\_fs\_chmod 的调用。 | 未确认 | — |
| [0x119e14](0x119e14.c) | \`FUN\_00119e14\` | 功能未能确认；可见对 fuse\_fs\_link 的调用。 | 未确认 | — |
| [0x119ea0](0x119ea0.c) | \`FUN\_00119ea0\` | 功能未能确认；可见对 fuse\_fs\_rename 的调用。 | 未确认 | — |
| [0x119f2c](0x119f2c.c) | \`FUN\_00119f2c\` | 功能未能确认；可见对 fuse\_fs\_symlink 的调用。 | 未确认 | — |
| [0x119fb8](0x119fb8.c) | \`FUN\_00119fb8\` | 功能未能确认；可见对 fuse\_fs\_rmdir 的调用。 | 未确认 | — |
| [0x11a014](0x11a014.c) | \`FUN\_0011a014\` | 功能未能确认；可见对 fuse\_fs\_unlink 的调用。 | 未确认 | — |
| [0x11a070](0x11a070.c) | \`FUN\_0011a070\` | 功能未能确认；可见对 fuse\_fs\_mkdir 的调用。 | 未确认 | — |
| [0x11a0dc](0x11a0dc.c) | \`FUN\_0011a0dc\` | 功能未能确认；可见对 fuse\_fs\_mknod 的调用。 | 未确认 | — |
| [0x11a150](0x11a150.c) | \`FUN\_0011a150\` | 功能未能确认；可见对 fuse\_fs\_readlink、strncpy 的调用。 | 未确认 | — |
| [0x11a208](0x11a208.c) | \`FUN\_0011a208\` | 功能未能确认；可见对 fuse\_fs\_getattr 的调用。 | 未确认 | — |
| [0x11a274](0x11a274.c) | \`FUN\_0011a274\` | 功能未能确认；可见对 setlocale、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x11a4a8](0x11a4a8.c) | \`FUN\_0011a4a8\` | 功能未能确认；可见对 fputs、socketpair 的调用。 | 未确认 | 全局起始猜测、子程序不返回、不返回 |
| [0x11a73c](0x11a73c.c) | \`FUN\_0011a73c\` | 功能未能确认；可见对 poll、close 的调用。 | 未确认 | 子程序不返回 |
| [0x11a848](0x11a848.c) | \`fuse\_unmount\` | 将调用转交给 FUN\_0011a73c。 | 已注释 | — |
| [0x11a850](0x11a850.c) | \`fuse\_mount\` | 功能未能确认；函数体调用了 FUN\_0011a4a8。 | 未确认 | — |
| [0x11a88c](0x11a88c.c) | \`FUN\_0011a88c\` | 功能未能确认；可见对 fuse\_opt\_parse、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x11af18](0x11af18.c) | \`FUN\_0011af18\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11b120](0x11b120.c) | \`FUN\_0011b120\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11b314](0x11b314.c) | \`FUN\_0011b314\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11b4ec](0x11b4ec.c) | \`FUN\_0011b4ec\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x11b5dc](0x11b5dc.c) | \`FUN\_0011b5dc\` | 功能未能确认；可见调用方 fuse\_mount。 | 未确认 | — |
| [0x11b64c](0x11b64c.c) | \`FUN\_0011b64c\` | 功能未能确认；可见对 umount2、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b6fc](0x11b6fc.c) | \`FUN\_0011b6fc\` | 功能未能确认；函数体调用了 FUN\_0011b4ec、FUN\_0011b314。 | 未确认 | — |
| [0x11b73c](0x11b73c.c) | \`FUN\_0011b73c\` | 功能未能确认；可见对 strdup、strlen 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b97c](0x11b97c.c) | \`FUN\_0011b97c\` | 功能未能确认；可见对 opendir、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11ba90](0x11ba90.c) | \`FUN\_0011ba90\` | 功能未能确认；可见对 fopen64、fgets 的调用。 | 未确认 | — |
| [0x11bb18](0x11bb18.c) | \`FUN\_0011bb18\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x11bb28](0x11bb28.c) | \`FUN\_0011bb28\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x11bb38](0x11bb38.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x141000](0x141000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141008](0x141008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141010](0x141010.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141018](0x141018.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141020](0x141020.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141028](0x141028.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141030](0x141030.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141038](0x141038.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141040](0x141040.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141048](0x141048.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141050](0x141050.c) | \`&lt;EXTERNAL&gt;::mount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141058](0x141058.c) | \`&lt;EXTERNAL&gt;::execle\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141060](0x141060.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141068](0x141068.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x141070](0x141070.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141078](0x141078.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141080](0x141080.c) | \`&lt;EXTERNAL&gt;::iconv\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141088](0x141088.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141090](0x141090.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141098](0x141098.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410a0](0x1410a0.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410a8](0x1410a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1410b0](0x1410b0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410b8](0x1410b8.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410c0](0x1410c0.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410c8](0x1410c8.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410d0](0x1410d0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410d8](0x1410d8.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410e8](0x1410e8.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1410f0](0x1410f0.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1410f8](0x1410f8.c) | \`&lt;EXTERNAL&gt;::pread64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141100](0x141100.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x141108](0x141108.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141110](0x141110.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141118](0x141118.c) | \`&lt;EXTERNAL&gt;::umount2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141120](0x141120.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141128](0x141128.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141130](0x141130.c) | \`&lt;EXTERNAL&gt;::nl\_langinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141138](0x141138.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141140](0x141140.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x141148](0x141148.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141150](0x141150.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141158](0x141158.c) | \`&lt;EXTERNAL&gt;::splice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141160](0x141160.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141168](0x141168.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141170](0x141170.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141178](0x141178.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141180](0x141180.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141188](0x141188.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141190](0x141190.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141198](0x141198.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411a0](0x1411a0.c) | \`&lt;EXTERNAL&gt;::posix\_memalign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411a8](0x1411a8.c) | \`&lt;EXTERNAL&gt;::vmsplice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411b0](0x1411b0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411b8](0x1411b8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411c0](0x1411c0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411c8](0x1411c8.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411d0](0x1411d0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411d8](0x1411d8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411e0](0x1411e0.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411e8](0x1411e8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411f0](0x1411f0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1411f8](0x1411f8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141200](0x141200.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141208](0x141208.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141210](0x141210.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141218](0x141218.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141220](0x141220.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141228](0x141228.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x141230](0x141230.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141238](0x141238.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141240](0x141240.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141248](0x141248.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141250](0x141250.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141258](0x141258.c) | \`&lt;EXTERNAL&gt;::execvp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141260](0x141260.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141268](0x141268.c) | \`&lt;EXTERNAL&gt;::iconv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141270](0x141270.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141278](0x141278.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141280](0x141280.c) | \`&lt;EXTERNAL&gt;::setreuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141288](0x141288.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141290](0x141290.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141298](0x141298.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412a0](0x1412a0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412a8](0x1412a8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412b0](0x1412b0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412b8](0x1412b8.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412c0](0x1412c0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412c8](0x1412c8.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412d0](0x1412d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412d8](0x1412d8.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412e0](0x1412e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412e8](0x1412e8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412f0](0x1412f0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1412f8](0x1412f8.c) | \`&lt;EXTERNAL&gt;::iconv\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141300](0x141300.c) | \`&lt;EXTERNAL&gt;::pwrite64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141308](0x141308.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141310](0x141310.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141318](0x141318.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141320](0x141320.c) | \`&lt;EXTERNAL&gt;::setsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141328](0x141328.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141330](0x141330.c) | \`&lt;EXTERNAL&gt;::realpath\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141338](0x141338.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x141340](0x141340.c) | \`&lt;EXTERNAL&gt;::writev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141348](0x141348.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141350](0x141350.c) | \`&lt;EXTERNAL&gt;::socketpair\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141358](0x141358.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141360](0x141360.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141368](0x141368.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141370](0x141370.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x141378](0x141378.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141380](0x141380.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141388](0x141388.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141390](0x141390.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x141398](0x141398.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413a0](0x1413a0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413a8](0x1413a8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413b0](0x1413b0.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413b8](0x1413b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413c0](0x1413c0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413c8](0x1413c8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413d0](0x1413d0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413d8](0x1413d8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1413e0](0x1413e0.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
