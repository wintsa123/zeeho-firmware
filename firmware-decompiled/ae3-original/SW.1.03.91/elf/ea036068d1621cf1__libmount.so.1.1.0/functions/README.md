<!-- index_readmes.py -->

# libmount.so.1.1.0 · AArch64 · ea036068d162 函数索引

[上级组件](../README.md)

正文 895 · 未确认 829 · 截断正文 210 · 无正文 2 · 外部符号 418 · 控制流预警 634

地址分段：[0x10b508–0x1364e0](#range-0) · [0x136754–0x1566c0](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b508](0x10b508.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_0010cf6c，不传入参数。 | 已注释 | — |
| [0x10b520](0x10b520.c) | \`FUN\_0010b520\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x10b540](0x10b540.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x10b550](0x10b550.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 将调用转发给外部函数 getpwnam\_r。 | 外部符号 | 调用约定未知 |
| [0x10b560](0x10b560.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x10b570](0x10b570.c) | \`mnt\_context\_is\_fs\_mounted\` | 将调用转交给 mnt\_context\_is\_fs\_mounted，不传入参数。 | 已注释 | — |
| [0x10b580](0x10b580.c) | \`mnt\_cache\_read\_tags\` | 将调用转交给 mnt\_cache\_read\_tags，不传入参数。 | 已注释 | — |
| [0x10b590](0x10b590.c) | \`mnt\_fs\_is\_kernel\` | 将调用转交给 mnt\_fs\_is\_kernel，不传入参数。 | 已注释 | — |
| [0x10b5a0](0x10b5a0.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10b5b0](0x10b5b0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x10b5c0](0x10b5c0.c) | \`mnt\_fs\_get\_parent\_id\` | 将调用转交给 mnt\_fs\_get\_parent\_id，不传入参数。 | 已注释 | — |
| [0x10b5d0](0x10b5d0.c) | \`mnt\_fs\_get\_options\` | 将调用转交给 mnt\_fs\_get\_options，不传入参数。 | 已注释 | — |
| [0x10b5e0](0x10b5e0.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x10b5f0](0x10b5f0.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x10b600](0x10b600.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x10b610](0x10b610.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x10b620](0x10b620.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpufree\` | 将调用转发给外部函数 \_\_sched\_cpufree。 | 外部符号 | 调用约定未知 |
| [0x10b630](0x10b630.c) | \`mnt\_reset\_iter\` | 将调用转交给 mnt\_reset\_iter，不传入参数。 | 已注释 | — |
| [0x10b640](0x10b640.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x10b650](0x10b650.c) | \`mnt\_unref\_table\` | 将调用转交给 mnt\_unref\_table，不传入参数。 | 已注释 | — |
| [0x10b660](0x10b660.c) | \`&lt;EXTERNAL&gt;::raise\` | 将调用转发给外部函数 raise。 | 外部符号 | 调用约定未知 |
| [0x10b670](0x10b670.c) | \`&lt;EXTERNAL&gt;::dup\` | 将调用转发给外部函数 dup。 | 外部符号 | 调用约定未知 |
| [0x10b680](0x10b680.c) | \`&lt;EXTERNAL&gt;::mount\` | 将调用转发给外部函数 mount。 | 外部符号 | 调用约定未知 |
| [0x10b690](0x10b690.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmax\` | 将调用转发给外部函数 \_\_libc\_current\_sigrtmax。 | 外部符号 | 调用约定未知 |
| [0x10b6a0](0x10b6a0.c) | \`&lt;EXTERNAL&gt;::execl\` | 将调用转发给外部函数 execl。 | 外部符号 | 调用约定未知 |
| [0x10b6b0](0x10b6b0.c) | \`mnt\_fs\_prepend\_options\` | 将调用转交给 mnt\_fs\_prepend\_options，不传入参数。 | 已注释 | — |
| [0x10b6c0](0x10b6c0.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 将调用转发给外部函数 strtoimax。 | 外部符号 | 调用约定未知 |
| [0x10b6d0](0x10b6d0.c) | \`mnt\_update\_table\` | 将调用转交给 mnt\_update\_table，不传入参数。 | 已注释 | — |
| [0x10b6e0](0x10b6e0.c) | \`mnt\_context\_is\_fork\` | 将调用转交给 mnt\_context\_is\_fork，不传入参数。 | 已注释 | — |
| [0x10b6f0](0x10b6f0.c) | \`mnt\_fs\_get\_comment\` | 将调用转交给 mnt\_fs\_get\_comment，不传入参数。 | 已注释 | — |
| [0x10b700](0x10b700.c) | \`mnt\_context\_get\_cache\` | 将调用转交给 mnt\_context\_get\_cache，不传入参数。 | 已注释 | — |
| [0x10b710](0x10b710.c) | \`mnt\_context\_get\_source\` | 将调用转交给 mnt\_context\_get\_source，不传入参数。 | 已注释 | — |
| [0x10b720](0x10b720.c) | \`&lt;EXTERNAL&gt;::getegid\` | 将调用转发给外部函数 getegid。 | 外部符号 | 调用约定未知 |
| [0x10b730](0x10b730.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x10b740](0x10b740.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_lookup\_value\` | 将调用转发给外部函数 blkid\_probe\_lookup\_value。 | 外部符号 | — |
| [0x10b750](0x10b750.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x10b760](0x10b760.c) | \`mnt\_context\_get\_fstab\` | 将调用转交给 mnt\_context\_get\_fstab，不传入参数。 | 已注释 | — |
| [0x10b770](0x10b770.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x10b780](0x10b780.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x10b790](0x10b790.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 将调用转发给外部函数 secure\_getenv。 | 外部符号 | — |
| [0x10b7a0](0x10b7a0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x10b7b0](0x10b7b0.c) | \`&lt;EXTERNAL&gt;::blkid\_new\_probe\_from\_filename\` | 将调用转发给外部函数 blkid\_new\_probe\_from\_filename。 | 外部符号 | — |
| [0x10b7c0](0x10b7c0.c) | \`mnt\_table\_next\_fs\` | 将调用转交给 mnt\_table\_next\_fs，不传入参数。 | 已注释 | — |
| [0x10b7d0](0x10b7d0.c) | \`mnt\_context\_enable\_loopdel\` | 将调用转交给 mnt\_context\_enable\_loopdel，不传入参数。 | 已注释 | — |
| [0x10b7e0](0x10b7e0.c) | \`mnt\_table\_set\_parser\_errcb\` | 将调用转交给 mnt\_table\_set\_parser\_errcb，不传入参数。 | 已注释 | — |
| [0x10b7f0](0x10b7f0.c) | \`mnt\_fs\_get\_source\` | 将调用转交给 mnt\_fs\_get\_source，不传入参数。 | 已注释 | — |
| [0x10b800](0x10b800.c) | \`&lt;EXTERNAL&gt;::ttyname\` | 将调用转发给外部函数 ttyname。 | 外部符号 | 调用约定未知 |
| [0x10b810](0x10b810.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 将调用转发给外部函数 sysinfo。 | 外部符号 | 调用约定未知 |
| [0x10b820](0x10b820.c) | \`mnt\_init\_debug\` | 将调用转交给 mnt\_init\_debug，不传入参数。 | 已注释 | — |
| [0x10b830](0x10b830.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x10b840](0x10b840.c) | \`mnt\_split\_optstr\` | 将调用转交给 mnt\_split\_optstr，不传入参数。 | 已注释 | — |
| [0x10b850](0x10b850.c) | \`mnt\_context\_get\_target\` | 将调用转交给 mnt\_context\_get\_target，不传入参数。 | 已注释 | — |
| [0x10b860](0x10b860.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x10b870](0x10b870.c) | \`mnt\_ref\_table\` | 将调用转交给 mnt\_ref\_table，不传入参数。 | 已注释 | — |
| [0x10b880](0x10b880.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x10b890](0x10b890.c) | \`mnt\_new\_table\` | 将调用转交给 mnt\_new\_table，不传入参数。 | 已注释 | — |
| [0x10b8a0](0x10b8a0.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_enable\_superblocks\` | 将调用转发给外部函数 blkid\_probe\_enable\_superblocks。 | 外部符号 | — |
| [0x10b8b0](0x10b8b0.c) | \`mnt\_context\_get\_origin\_ns\` | 将调用转交给 mnt\_context\_get\_origin\_ns，不传入参数。 | 已注释 | — |
| [0x10b8c0](0x10b8c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x10b8d0](0x10b8d0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x10b8e0](0x10b8e0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x10b8f0](0x10b8f0.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x10b900](0x10b900.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x10b910](0x10b910.c) | \`mnt\_fs\_get\_swaptype\` | 将调用转交给 mnt\_fs\_get\_swaptype，不传入参数。 | 已注释 | — |
| [0x10b920](0x10b920.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x10b930](0x10b930.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x10b940](0x10b940.c) | \`mnt\_fs\_get\_option\` | 将调用转交给 mnt\_fs\_get\_option，不传入参数。 | 已注释 | — |
| [0x10b950](0x10b950.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x10b960](0x10b960.c) | \`mnt\_unlock\_file\` | 将调用转交给 mnt\_unlock\_file，不传入参数。 | 已注释 | — |
| [0x10b970](0x10b970.c) | \`mnt\_copy\_fs\` | 将调用转交给 mnt\_copy\_fs，不传入参数。 | 已注释 | — |
| [0x10b980](0x10b980.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x10b990](0x10b990.c) | \`mnt\_get\_builtin\_optmap\` | 将调用转交给 mnt\_get\_builtin\_optmap，不传入参数。 | 已注释 | — |
| [0x10b9a0](0x10b9a0.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_enable\_partitions\` | 将调用转发给外部函数 blkid\_probe\_enable\_partitions。 | 外部符号 | — |
| [0x10b9b0](0x10b9b0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x10b9c0](0x10b9c0.c) | \`mnt\_cache\_device\_has\_tag\` | 将调用转交给 mnt\_cache\_device\_has\_tag，不传入参数。 | 已注释 | — |
| [0x10b9d0](0x10b9d0.c) | \`mnt\_table\_parse\_fstab\` | 将调用转交给 mnt\_table\_parse\_fstab，不传入参数。 | 已注释 | — |
| [0x10b9e0](0x10b9e0.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x10b9f0](0x10b9f0.c) | \`mnt\_get\_library\_features\` | 将调用转交给 mnt\_get\_library\_features，不传入参数。 | 已注释 | — |
| [0x10ba00](0x10ba00.c) | \`mnt\_match\_fstype\` | 将调用转交给 mnt\_match\_fstype，不传入参数。 | 已注释 | — |
| [0x10ba10](0x10ba10.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 将调用转发给外部函数 getpwuid\_r。 | 外部符号 | 调用约定未知 |
| [0x10ba20](0x10ba20.c) | \`mnt\_context\_get\_fs\` | 将调用转交给 mnt\_context\_get\_fs，不传入参数。 | 已注释 | — |
| [0x10ba30](0x10ba30.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x10ba40](0x10ba40.c) | \`&lt;EXTERNAL&gt;::strptime\` | 将调用转发给外部函数 strptime。 | 外部符号 | 调用约定未知 |
| [0x10ba50](0x10ba50.c) | \`mnt\_context\_set\_mflags\` | 将调用转交给 mnt\_context\_set\_mflags，不传入参数。 | 已注释 | — |
| [0x10ba60](0x10ba60.c) | \`mnt\_context\_is\_verbose\` | 将调用转交给 mnt\_context\_is\_verbose，不传入参数。 | 已注释 | — |
| [0x10ba70](0x10ba70.c) | \`&lt;EXTERNAL&gt;::blkid\_do\_safeprobe\` | 将调用转发给外部函数 blkid\_do\_safeprobe。 | 外部符号 | — |
| [0x10ba80](0x10ba80.c) | \`mnt\_context\_is\_loopdel\` | 将调用转交给 mnt\_context\_is\_loopdel，不传入参数。 | 已注释 | — |
| [0x10ba90](0x10ba90.c) | \`mnt\_context\_set\_fs\` | 将调用转交给 mnt\_context\_set\_fs，不传入参数。 | 已注释 | — |
| [0x10baa0](0x10baa0.c) | \`&lt;EXTERNAL&gt;::eaccess\` | 将调用转发给外部函数 eaccess。 | 外部符号 | 调用约定未知 |
| [0x10bab0](0x10bab0.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x10bac0](0x10bac0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x10bad0](0x10bad0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x10bae0](0x10bae0.c) | \`mnt\_table\_add\_fs\` | 将调用转交给 mnt\_table\_add\_fs，不传入参数。 | 已注释 | — |
| [0x10baf0](0x10baf0.c) | \`mnt\_optstr\_get\_flags\` | 将调用转交给 mnt\_optstr\_get\_flags，不传入参数。 | 已注释 | — |
| [0x10bb00](0x10bb00.c) | \`mnt\_context\_find\_umount\_fs\` | 将调用转交给 mnt\_context\_find\_umount\_fs，不传入参数。 | 已注释 | — |
| [0x10bb10](0x10bb10.c) | \`mnt\_fs\_streq\_srcpath\` | 将调用转交给 mnt\_fs\_streq\_srcpath，不传入参数。 | 已注释 | — |
| [0x10bb20](0x10bb20.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_makedev\` | 将调用转发给外部函数 gnu\_dev\_makedev。 | 外部符号 | 调用约定未知 |
| [0x10bb30](0x10bb30.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 将调用转发给外部函数 localeconv。 | 外部符号 | 调用约定未知 |
| [0x10bb40](0x10bb40.c) | \`&lt;EXTERNAL&gt;::umount2\` | 将调用转发给外部函数 umount2。 | 外部符号 | 调用约定未知 |
| [0x10bb50](0x10bb50.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 将调用转发给外部函数 stpcpy。 | 外部符号 | 调用约定未知 |
| [0x10bb60](0x10bb60.c) | \`&lt;EXTERNAL&gt;::blkid\_put\_cache\` | 将调用转发给外部函数 blkid\_put\_cache。 | 外部符号 | — |
| [0x10bb70](0x10bb70.c) | \`mnt\_fs\_get\_id\` | 将调用转交给 mnt\_fs\_get\_id，不传入参数。 | 已注释 | — |
| [0x10bb80](0x10bb80.c) | \`mnt\_fs\_get\_srcpath\` | 将调用转交给 mnt\_fs\_get\_srcpath，不传入参数。 | 已注释 | — |
| [0x10bb90](0x10bb90.c) | \`mnt\_table\_find\_srcpath\` | 将调用转交给 mnt\_table\_find\_srcpath，不传入参数。 | 已注释 | — |
| [0x10bba0](0x10bba0.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x10bbb0](0x10bbb0.c) | \`mnt\_optstr\_next\_option\` | 将调用转交给 mnt\_optstr\_next\_option，不传入参数。 | 已注释 | — |
| [0x10bbc0](0x10bbc0.c) | \`&lt;EXTERNAL&gt;::umount\` | 将调用转发给外部函数 umount。 | 外部符号 | 调用约定未知 |
| [0x10bbd0](0x10bbd0.c) | \`mnt\_table\_set\_trailing\_comment\` | 将调用转交给 mnt\_table\_set\_trailing\_comment，不传入参数。 | 已注释 | — |
| [0x10bbe0](0x10bbe0.c) | \`mnt\_fs\_get\_root\` | 将调用转交给 mnt\_fs\_get\_root，不传入参数。 | 已注释 | — |
| [0x10bbf0](0x10bbf0.c) | \`mnt\_table\_is\_empty\` | 将调用转交给 mnt\_table\_is\_empty，不传入参数。 | 已注释 | — |
| [0x10bc00](0x10bc00.c) | \`&lt;EXTERNAL&gt;::inotify\_init1\` | 将调用转发给外部函数 inotify\_init1。 | 外部符号 | 调用约定未知 |
| [0x10bc10](0x10bc10.c) | \`mnt\_get\_swaps\_path\` | 将调用转交给 mnt\_get\_swaps\_path，不传入参数。 | 已注释 | — |
| [0x10bc20](0x10bc20.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x10bc30](0x10bc30.c) | \`mnt\_context\_enable\_fork\` | 将调用转交给 mnt\_context\_enable\_fork，不传入参数。 | 已注释 | — |
| [0x10bc40](0x10bc40.c) | \`mnt\_optstr\_get\_option\` | 将调用转交给 mnt\_optstr\_get\_option，不传入参数。 | 已注释 | — |
| [0x10bc50](0x10bc50.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x10bc60](0x10bc60.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x10bc70](0x10bc70.c) | \`mnt\_fs\_get\_passno\` | 将调用转交给 mnt\_fs\_get\_passno，不传入参数。 | 已注释 | — |
| [0x10bc80](0x10bc80.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x10bc90](0x10bc90.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x10bca0](0x10bca0.c) | \`mnt\_context\_get\_user\_mflags\` | 将调用转交给 mnt\_context\_get\_user\_mflags，不传入参数。 | 已注释 | — |
| [0x10bcb0](0x10bcb0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x10bcc0](0x10bcc0.c) | \`mnt\_fs\_set\_bindsrc\` | 将调用转交给 mnt\_fs\_set\_bindsrc，不传入参数。 | 已注释 | — |
| [0x10bcd0](0x10bcd0.c) | \`mnt\_table\_parse\_mtab\` | 将调用转交给 mnt\_table\_parse\_mtab，不传入参数。 | 已注释 | — |
| [0x10bce0](0x10bce0.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x10bcf0](0x10bcf0.c) | \`mnt\_fs\_get\_priority\` | 将调用转交给 mnt\_fs\_get\_priority，不传入参数。 | 已注释 | — |
| [0x10bd00](0x10bd00.c) | \`mnt\_resolve\_tag\` | 将调用转交给 mnt\_resolve\_tag，不传入参数。 | 已注释 | — |
| [0x10bd10](0x10bd10.c) | \`mnt\_context\_get\_helper\_status\` | 将调用转交给 mnt\_context\_get\_helper\_status，不传入参数。 | 已注释 | — |
| [0x10bd20](0x10bd20.c) | \`mnt\_monitor\_get\_fd\` | 将调用转交给 mnt\_monitor\_get\_fd，不传入参数。 | 已注释 | — |
| [0x10bd30](0x10bd30.c) | \`&lt;EXTERNAL&gt;::getppid\` | 将调用转发给外部函数 getppid。 | 外部符号 | 调用约定未知 |
| [0x10bd40](0x10bd40.c) | \`mnt\_context\_set\_target\_ns\` | 将调用转交给 mnt\_context\_set\_target\_ns，不传入参数。 | 已注释 | — |
| [0x10bd50](0x10bd50.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x10bd60](0x10bd60.c) | \`mnt\_table\_find\_target\` | 将调用转交给 mnt\_table\_find\_target，不传入参数。 | 已注释 | — |
| [0x10bd70](0x10bd70.c) | \`mnt\_new\_update\` | 将调用转交给 mnt\_new\_update，不传入参数。 | 已注释 | — |
| [0x10bd80](0x10bd80.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x10bd90](0x10bd90.c) | \`&lt;EXTERNAL&gt;::blkid\_known\_fstype\` | 将调用转发给外部函数 blkid\_known\_fstype。 | 外部符号 | — |
| [0x10bda0](0x10bda0.c) | \`mnt\_free\_fs\` | 将调用转交给 mnt\_free\_fs，不传入参数。 | 已注释 | — |
| [0x10bdb0](0x10bdb0.c) | \`mnt\_context\_is\_fake\` | 将调用转交给 mnt\_context\_is\_fake，不传入参数。 | 已注释 | — |
| [0x10bdc0](0x10bdc0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmin\` | 将调用转发给外部函数 \_\_libc\_current\_sigrtmin。 | 外部符号 | 调用约定未知 |
| [0x10bdd0](0x10bdd0.c) | \`mnt\_optstr\_prepend\_option\` | 将调用转交给 mnt\_optstr\_prepend\_option，不传入参数。 | 已注释 | — |
| [0x10bde0](0x10bde0.c) | \`mnt\_resolve\_target\` | 将调用转交给 mnt\_resolve\_target，不传入参数。 | 已注释 | — |
| [0x10bdf0](0x10bdf0.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 将调用转发给外部函数 fgetc。 | 外部符号 | 调用约定未知 |
| [0x10be00](0x10be00.c) | \`&lt;EXTERNAL&gt;::flock\` | 将调用转发给外部函数 flock。 | 外部符号 | — |
| [0x10be10](0x10be10.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x10be20](0x10be20.c) | \`mnt\_fs\_get\_fstype\` | 将调用转交给 mnt\_fs\_get\_fstype，不传入参数。 | 已注释 | — |
| [0x10be30](0x10be30.c) | \`mnt\_table\_parse\_stream\` | 将调用转交给 mnt\_table\_parse\_stream，不传入参数。 | 已注释 | — |
| [0x10be40](0x10be40.c) | \`mnt\_monitor\_close\_fd\` | 将调用转交给 mnt\_monitor\_close\_fd，不传入参数。 | 已注释 | — |
| [0x10be50](0x10be50.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x10be60](0x10be60.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x10be70](0x10be70.c) | \`mnt\_optstr\_set\_option\` | 将调用转交给 mnt\_optstr\_set\_option，不传入参数。 | 已注释 | — |
| [0x10be80](0x10be80.c) | \`mnt\_fs\_is\_pseudofs\` | 将调用转交给 mnt\_fs\_is\_pseudofs，不传入参数。 | 已注释 | — |
| [0x10be90](0x10be90.c) | \`mnt\_context\_is\_rdonly\_umount\` | 将调用转交给 mnt\_context\_is\_rdonly\_umount，不传入参数。 | 已注释 | — |
| [0x10bea0](0x10bea0.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x10beb0](0x10beb0.c) | \`mnt\_new\_table\_from\_file\` | 将调用转交给 mnt\_new\_table\_from\_file，不传入参数。 | 已注释 | — |
| [0x10bec0](0x10bec0.c) | \`&lt;EXTERNAL&gt;::getgroups\` | 将调用转发给外部函数 getgroups。 | 外部符号 | 调用约定未知 |
| [0x10bed0](0x10bed0.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x10bee0](0x10bee0.c) | \`mnt\_table\_append\_trailing\_comment\` | 将调用转交给 mnt\_table\_append\_trailing\_comment，不传入参数。 | 已注释 | — |
| [0x10bef0](0x10bef0.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 将调用转发给外部函数 fchmod。 | 外部符号 | 调用约定未知 |
| [0x10bf00](0x10bf00.c) | \`mnt\_context\_do\_mount\` | 将调用转交给 mnt\_context\_do\_mount，不传入参数。 | 已注释 | — |
| [0x10bf10](0x10bf10.c) | \`&lt;EXTERNAL&gt;::blkid\_evaluate\_tag\` | 将调用转发给外部函数 blkid\_evaluate\_tag。 | 外部符号 | — |
| [0x10bf20](0x10bf20.c) | \`&lt;EXTERNAL&gt;::\_\_fxstatat64\` | 将调用转发给外部函数 \_\_fxstatat64。 | 外部符号 | 调用约定未知 |
| [0x10bf30](0x10bf30.c) | \`&lt;EXTERNAL&gt;::random\` | 将调用转发给外部函数 random。 | 外部符号 | 调用约定未知 |
| [0x10bf40](0x10bf40.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_set\_superblocks\_flags\` | 将调用转发给外部函数 blkid\_probe\_set\_superblocks\_flags。 | 外部符号 | — |
| [0x10bf50](0x10bf50.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x10bf60](0x10bf60.c) | \`mnt\_fs\_set\_attributes\` | 将调用转交给 mnt\_fs\_set\_attributes，不传入参数。 | 已注释 | — |
| [0x10bf70](0x10bf70.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x10bf80](0x10bf80.c) | \`mnt\_new\_lock\` | 将调用转交给 mnt\_new\_lock，不传入参数。 | 已注释 | — |
| [0x10bf90](0x10bf90.c) | \`mnt\_free\_mntent\` | 将调用转交给 mnt\_free\_mntent，不传入参数。 | 已注释 | — |
| [0x10bfa0](0x10bfa0.c) | \`mnt\_fs\_append\_attributes\` | 将调用转交给 mnt\_fs\_append\_attributes，不传入参数。 | 已注释 | — |
| [0x10bfb0](0x10bfb0.c) | \`mnt\_fs\_is\_swaparea\` | 将调用转交给 mnt\_fs\_is\_swaparea，不传入参数。 | 已注释 | — |
| [0x10bfc0](0x10bfc0.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 将调用转发给外部函数 setmntent。 | 外部符号 | — |
| [0x10bfd0](0x10bfd0.c) | \`mnt\_reset\_table\` | 将调用转交给 mnt\_reset\_table，不传入参数。 | 已注释 | — |
| [0x10bfe0](0x10bfe0.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 将调用转发给外部函数 endmntent。 | 外部符号 | — |
| [0x10bff0](0x10bff0.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 将调用转发给外部函数 epoll\_wait。 | 外部符号 | 调用约定未知 |
| [0x10c000](0x10c000.c) | \`mnt\_fs\_get\_vfs\_options\` | 将调用转交给 mnt\_fs\_get\_vfs\_options，不传入参数。 | 已注释 | — |
| [0x10c010](0x10c010.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_basename\` | 将调用转发给外部函数 \_\_xpg\_basename。 | 外部符号 | 调用约定未知 |
| [0x10c020](0x10c020.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 将调用转发给外部函数 bsearch。 | 外部符号 | 调用约定未知 |
| [0x10c030](0x10c030.c) | \`&lt;EXTERNAL&gt;::openat64\` | 将调用转发给外部函数 openat64。 | 外部符号 | 调用约定未知 |
| [0x10c040](0x10c040.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x10c050](0x10c050.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x10c060](0x10c060.c) | \`mnt\_fs\_append\_comment\` | 将调用转交给 mnt\_fs\_append\_comment，不传入参数。 | 已注释 | — |
| [0x10c070](0x10c070.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x10c080](0x10c080.c) | \`mnt\_context\_is\_restricted\` | 将调用转交给 mnt\_context\_is\_restricted，不传入参数。 | 已注释 | — |
| [0x10c090](0x10c090.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 将调用转发给外部函数 inotify\_rm\_watch。 | 外部符号 | 调用约定未知 |
| [0x10c0a0](0x10c0a0.c) | \`mnt\_context\_set\_fstype\` | 将调用转交给 mnt\_context\_set\_fstype，不传入参数。 | 已注释 | — |
| [0x10c0b0](0x10c0b0.c) | \`mnt\_context\_enable\_fake\` | 将调用转交给 mnt\_context\_enable\_fake，不传入参数。 | 已注释 | — |
| [0x10c0c0](0x10c0c0.c) | \`mnt\_fs\_get\_size\` | 将调用转交给 mnt\_fs\_get\_size，不传入参数。 | 已注释 | — |
| [0x10c0d0](0x10c0d0.c) | \`mnt\_unref\_cache\` | 将调用转交给 mnt\_unref\_cache，不传入参数。 | 已注释 | — |
| [0x10c0e0](0x10c0e0.c) | \`mnt\_new\_fs\` | 将调用转交给 mnt\_new\_fs，不传入参数。 | 已注释 | — |
| [0x10c0f0](0x10c0f0.c) | \`mnt\_table\_remove\_fs\` | 将调用转交给 mnt\_table\_remove\_fs，不传入参数。 | 已注释 | — |
| [0x10c100](0x10c100.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x10c110](0x10c110.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x10c120](0x10c120.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x10c130](0x10c130.c) | \`mnt\_context\_set\_cache\` | 将调用转交给 mnt\_context\_set\_cache，不传入参数。 | 已注释 | — |
| [0x10c140](0x10c140.c) | \`mnt\_fs\_set\_fstype\` | 将调用转交给 mnt\_fs\_set\_fstype，不传入参数。 | 已注释 | — |
| [0x10c150](0x10c150.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x10c160](0x10c160.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x10c170](0x10c170.c) | \`&lt;EXTERNAL&gt;::statfs64\` | 将调用转发给外部函数 statfs64。 | 外部符号 | 调用约定未知 |
| [0x10c180](0x10c180.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x10c190](0x10c190.c) | \`mnt\_context\_get\_status\` | 将调用转交给 mnt\_context\_get\_status，不传入参数。 | 已注释 | — |
| [0x10c1a0](0x10c1a0.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpualloc\` | 将调用转发给外部函数 \_\_sched\_cpualloc。 | 外部符号 | 调用约定未知 |
| [0x10c1b0](0x10c1b0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x10c1c0](0x10c1c0.c) | \`mnt\_context\_append\_options\` | 将调用转交给 mnt\_context\_append\_options，不传入参数。 | 已注释 | — |
| [0x10c1d0](0x10c1d0.c) | \`mnt\_fs\_get\_propagation\` | 将调用转交给 mnt\_fs\_get\_propagation，不传入参数。 | 已注释 | — |
| [0x10c1e0](0x10c1e0.c) | \`mnt\_optstr\_apply\_flags\` | 将调用转交给 mnt\_optstr\_apply\_flags，不传入参数。 | 已注释 | — |
| [0x10c1f0](0x10c1f0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x10c200](0x10c200.c) | \`&lt;EXTERNAL&gt;::mktime\` | 将调用转发给外部函数 mktime。 | 外部符号 | 调用约定未知 |
| [0x10c210](0x10c210.c) | \`&lt;EXTERNAL&gt;::fdopendir\` | 将调用转发给外部函数 fdopendir。 | 外部符号 | 调用约定未知 |
| [0x10c220](0x10c220.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x10c230](0x10c230.c) | \`mnt\_context\_is\_child\` | 将调用转交给 mnt\_context\_is\_child，不传入参数。 | 已注释 | — |
| [0x10c240](0x10c240.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 将调用转发给外部函数 strtoumax。 | 外部符号 | 调用约定未知 |
| [0x10c250](0x10c250.c) | \`mnt\_fs\_is\_netfs\` | 将调用转交给 mnt\_fs\_is\_netfs，不传入参数。 | 已注释 | — |
| [0x10c260](0x10c260.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10c270](0x10c270.c) | \`mnt\_fs\_match\_source\` | 将调用转交给 mnt\_fs\_match\_source，不传入参数。 | 已注释 | — |
| [0x10c280](0x10c280.c) | \`&lt;EXTERNAL&gt;::setegid\` | 将调用转发给外部函数 setegid。 | 外部符号 | 调用约定未知 |
| [0x10c290](0x10c290.c) | \`&lt;EXTERNAL&gt;::vfscanf\` | 将调用转发给外部函数 vfscanf。 | 外部符号 | 调用约定未知 |
| [0x10c2a0](0x10c2a0.c) | \`&lt;EXTERNAL&gt;::setgid\` | 将调用转发给外部函数 setgid。 | 外部符号 | 调用约定未知 |
| [0x10c2b0](0x10c2b0.c) | \`mnt\_context\_is\_rwonly\_mount\` | 将调用转交给 mnt\_context\_is\_rwonly\_mount，不传入参数。 | 已注释 | — |
| [0x10c2c0](0x10c2c0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x10c2d0](0x10c2d0.c) | \`mnt\_table\_get\_intro\_comment\` | 将调用转交给 mnt\_table\_get\_intro\_comment，不传入参数。 | 已注释 | — |
| [0x10c2e0](0x10c2e0.c) | \`mnt\_fs\_match\_target\` | 将调用转交给 mnt\_fs\_match\_target，不传入参数。 | 已注释 | — |
| [0x10c2f0](0x10c2f0.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_major\` | 将调用转发给外部函数 gnu\_dev\_major。 | 外部符号 | 调用约定未知 |
| [0x10c300](0x10c300.c) | \`mnt\_fs\_get\_fs\_options\` | 将调用转交给 mnt\_fs\_get\_fs\_options，不传入参数。 | 已注释 | — |
| [0x10c310](0x10c310.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x10c320](0x10c320.c) | \`mnt\_context\_helper\_executed\` | 将调用转交给 mnt\_context\_helper\_executed，不传入参数。 | 已注释 | — |
| [0x10c330](0x10c330.c) | \`mnt\_fstype\_is\_netfs\` | 将调用转交给 mnt\_fstype\_is\_netfs，不传入参数。 | 已注释 | — |
| [0x10c340](0x10c340.c) | \`mnt\_fs\_strdup\_options\` | 将调用转交给 mnt\_fs\_strdup\_options，不传入参数。 | 已注释 | — |
| [0x10c350](0x10c350.c) | \`mnt\_get\_mtab\_path\` | 将调用转交给 mnt\_get\_mtab\_path，不传入参数。 | 已注释 | — |
| [0x10c360](0x10c360.c) | \`mnt\_get\_fstab\_path\` | 将调用转交给 mnt\_get\_fstab\_path，不传入参数。 | 已注释 | — |
| [0x10c370](0x10c370.c) | \`mnt\_context\_is\_swapmatch\` | 将调用转交给 mnt\_context\_is\_swapmatch，不传入参数。 | 已注释 | — |
| [0x10c380](0x10c380.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x10c390](0x10c390.c) | \`mnt\_table\_find\_tag\` | 将调用转交给 mnt\_table\_find\_tag，不传入参数。 | 已注释 | — |
| [0x10c3a0](0x10c3a0.c) | \`mnt\_fs\_get\_bindsrc\` | 将调用转交给 mnt\_fs\_get\_bindsrc，不传入参数。 | 已注释 | — |
| [0x10c3b0](0x10c3b0.c) | \`&lt;EXTERNAL&gt;::strsep\` | 将调用转发给外部函数 strsep。 | 外部符号 | 调用约定未知 |
| [0x10c3c0](0x10c3c0.c) | \`&lt;EXTERNAL&gt;::execvp\` | 将调用转发给外部函数 execvp。 | 外部符号 | 调用约定未知 |
| [0x10c3d0](0x10c3d0.c) | \`mnt\_free\_lock\` | 将调用转交给 mnt\_free\_lock，不传入参数。 | 已注释 | — |
| [0x10c3e0](0x10c3e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x10c3f0](0x10c3f0.c) | \`mnt\_table\_get\_trailing\_comment\` | 将调用转交给 mnt\_table\_get\_trailing\_comment，不传入参数。 | 已注释 | — |
| [0x10c400](0x10c400.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x10c410](0x10c410.c) | \`&lt;EXTERNAL&gt;::warn\` | 将调用转发给外部函数 warn。 | 外部符号 | — |
| [0x10c420](0x10c420.c) | \`mnt\_table\_find\_pair\` | 将调用转交给 mnt\_table\_find\_pair，不传入参数。 | 已注释 | — |
| [0x10c430](0x10c430.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x10c440](0x10c440.c) | \`&lt;EXTERNAL&gt;::rewinddir\` | 将调用转发给外部函数 rewinddir。 | 外部符号 | 调用约定未知 |
| [0x10c450](0x10c450.c) | \`mnt\_monitor\_next\_change\` | 将调用转交给 mnt\_monitor\_next\_change，不传入参数。 | 已注释 | — |
| [0x10c460](0x10c460.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_set\_partitions\_flags\` | 将调用转发给外部函数 blkid\_probe\_set\_partitions\_flags。 | 外部符号 | — |
| [0x10c470](0x10c470.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x10c480](0x10c480.c) | \`mnt\_context\_disable\_mtab\` | 将调用转交给 mnt\_context\_disable\_mtab，不传入参数。 | 已注释 | — |
| [0x10c490](0x10c490.c) | \`mnt\_context\_apply\_fstab\` | 将调用转交给 mnt\_context\_apply\_fstab，不传入参数。 | 已注释 | — |
| [0x10c4a0](0x10c4a0.c) | \`mnt\_fs\_get\_freq\` | 将调用转交给 mnt\_fs\_get\_freq，不传入参数。 | 已注释 | — |
| [0x10c4b0](0x10c4b0.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 将调用转发给外部函数 getgrnam\_r。 | 外部符号 | 调用约定未知 |
| [0x10c4c0](0x10c4c0.c) | \`&lt;EXTERNAL&gt;::getline\` | 将调用转发给外部函数 getline。 | 外部符号 | 调用约定未知 |
| [0x10c4d0](0x10c4d0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x10c4e0](0x10c4e0.c) | \`&lt;EXTERNAL&gt;::blkid\_parse\_tag\_string\` | 将调用转发给外部函数 blkid\_parse\_tag\_string。 | 外部符号 | — |
| [0x10c4f0](0x10c4f0.c) | \`mnt\_table\_find\_mountpoint\` | 将调用转交给 mnt\_table\_find\_mountpoint，不传入参数。 | 已注释 | — |
| [0x10c500](0x10c500.c) | \`mnt\_context\_enable\_sloppy\` | 将调用转交给 mnt\_context\_enable\_sloppy，不传入参数。 | 已注释 | — |
| [0x10c510](0x10c510.c) | \`mnt\_context\_tab\_applied\` | 将调用转交给 mnt\_context\_tab\_applied，不传入参数。 | 已注释 | — |
| [0x10c520](0x10c520.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 将调用转发给外部函数 epoll\_create1。 | 外部符号 | 调用约定未知 |
| [0x10c530](0x10c530.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x10c540](0x10c540.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x10c550](0x10c550.c) | \`mnt\_get\_library\_version\` | 将调用转交给 mnt\_get\_library\_version，不传入参数。 | 已注释 | — |
| [0x10c560](0x10c560.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 将调用转发给外部函数 \_\_ctype\_get\_mb\_cur\_max。 | 外部符号 | 调用约定未知 |
| [0x10c570](0x10c570.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x10c580](0x10c580.c) | \`mnt\_table\_find\_target\_with\_option\` | 将调用转交给 mnt\_table\_find\_target\_with\_option，不传入参数。 | 已注释 | — |
| [0x10c590](0x10c590.c) | \`mnt\_fs\_set\_source\` | 将调用转交给 mnt\_fs\_set\_source，不传入参数。 | 已注释 | — |
| [0x10c5a0](0x10c5a0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x10c5b0](0x10c5b0.c) | \`mnt\_fs\_append\_options\` | 将调用转交给 mnt\_fs\_append\_options，不传入参数。 | 已注释 | — |
| [0x10c5c0](0x10c5c0.c) | \`mnt\_match\_options\` | 将调用转交给 mnt\_match\_options，不传入参数。 | 已注释 | — |
| [0x10c5d0](0x10c5d0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x10c5e0](0x10c5e0.c) | \`mnt\_free\_cache\` | 将调用转交给 mnt\_free\_cache，不传入参数。 | 已注释 | — |
| [0x10c5f0](0x10c5f0.c) | \`&lt;EXTERNAL&gt;::mkostemp64\` | 将调用转发给外部函数 mkostemp64。 | 外部符号 | 调用约定未知 |
| [0x10c600](0x10c600.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x10c610](0x10c610.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x10c620](0x10c620.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x10c630](0x10c630.c) | \`mnt\_table\_parse\_dir\` | 将调用转交给 mnt\_table\_parse\_dir，不传入参数。 | 已注释 | — |
| [0x10c640](0x10c640.c) | \`mnt\_fs\_set\_target\` | 将调用转交给 mnt\_fs\_set\_target，不传入参数。 | 已注释 | — |
| [0x10c650](0x10c650.c) | \`&lt;EXTERNAL&gt;::hasmntopt\` | 将调用转发给外部函数 hasmntopt。 | 外部符号 | — |
| [0x10c660](0x10c660.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x10c670](0x10c670.c) | \`mnt\_context\_enable\_verbose\` | 将调用转交给 mnt\_context\_enable\_verbose，不传入参数。 | 已注释 | — |
| [0x10c680](0x10c680.c) | \`mnt\_parse\_version\_string\` | 将调用转交给 mnt\_parse\_version\_string，不传入参数。 | 已注释 | — |
| [0x10c690](0x10c690.c) | \`&lt;EXTERNAL&gt;::strndup\` | 将调用转发给外部函数 strndup。 | 外部符号 | 调用约定未知 |
| [0x10c6a0](0x10c6a0.c) | \`&lt;EXTERNAL&gt;::strspn\` | 将调用转发给外部函数 strspn。 | 外部符号 | 调用约定未知 |
| [0x10c6b0](0x10c6b0.c) | \`mnt\_update\_is\_ready\` | 将调用转交给 mnt\_update\_is\_ready，不传入参数。 | 已注释 | — |
| [0x10c6c0](0x10c6c0.c) | \`mnt\_ref\_cache\` | 将调用转交给 mnt\_ref\_cache，不传入参数。 | 已注释 | — |
| [0x10c6d0](0x10c6d0.c) | \`mnt\_ref\_fs\` | 将调用转交给 mnt\_ref\_fs，不传入参数。 | 已注释 | — |
| [0x10c6e0](0x10c6e0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x10c6f0](0x10c6f0.c) | \`mnt\_fs\_match\_fstype\` | 将调用转交给 mnt\_fs\_match\_fstype，不传入参数。 | 已注释 | — |
| [0x10c700](0x10c700.c) | \`mnt\_context\_do\_umount\` | 将调用转交给 mnt\_context\_do\_umount，不传入参数。 | 已注释 | — |
| [0x10c710](0x10c710.c) | \`&lt;EXTERNAL&gt;::seteuid\` | 将调用转发给外部函数 seteuid。 | 外部符号 | 调用约定未知 |
| [0x10c720](0x10c720.c) | \`mnt\_optstr\_get\_options\` | 将调用转交给 mnt\_optstr\_get\_options，不传入参数。 | 已注释 | — |
| [0x10c730](0x10c730.c) | \`mnt\_context\_reset\_status\` | 将调用转交给 mnt\_context\_reset\_status，不传入参数。 | 已注释 | — |
| [0x10c740](0x10c740.c) | \`mnt\_context\_mount\` | 将调用转交给 mnt\_context\_mount，不传入参数。 | 已注释 | — |
| [0x10c750](0x10c750.c) | \`&lt;EXTERNAL&gt;::utimensat\` | 将调用转发给外部函数 utimensat。 | 外部符号 | 调用约定未知 |
| [0x10c760](0x10c760.c) | \`mnt\_context\_is\_lazy\` | 将调用转交给 mnt\_context\_is\_lazy，不传入参数。 | 已注释 | — |
| [0x10c770](0x10c770.c) | \`mnt\_new\_cache\` | 将调用转交给 mnt\_new\_cache，不传入参数。 | 已注释 | — |
| [0x10c780](0x10c780.c) | \`mnt\_update\_set\_fs\` | 将调用转交给 mnt\_update\_set\_fs，不传入参数。 | 已注释 | — |
| [0x10c790](0x10c790.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x10c7a0](0x10c7a0.c) | \`mnt\_lock\_file\` | 将调用转交给 mnt\_lock\_file，不传入参数。 | 已注释 | — |
| [0x10c7b0](0x10c7b0.c) | \`mnt\_context\_syscall\_called\` | 将调用转交给 mnt\_context\_syscall\_called，不传入参数。 | 已注释 | — |
| [0x10c7c0](0x10c7c0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x10c7d0](0x10c7d0.c) | \`&lt;EXTERNAL&gt;::blkid\_free\_probe\` | 将调用转发给外部函数 blkid\_free\_probe。 | 外部符号 | — |
| [0x10c7e0](0x10c7e0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x10c7f0](0x10c7f0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x10c800](0x10c800.c) | \`mnt\_fs\_get\_optional\_fields\` | 将调用转交给 mnt\_fs\_get\_optional\_fields，不传入参数。 | 已注释 | — |
| [0x10c810](0x10c810.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_minor\` | 将调用转发给外部函数 gnu\_dev\_minor。 | 外部符号 | 调用约定未知 |
| [0x10c820](0x10c820.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 将调用转发给外部函数 epoll\_ctl。 | 外部符号 | 调用约定未知 |
| [0x10c830](0x10c830.c) | \`mnt\_reset\_fs\` | 将调用转交给 mnt\_reset\_fs，不传入参数。 | 已注释 | — |
| [0x10c840](0x10c840.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x10c850](0x10c850.c) | \`&lt;EXTERNAL&gt;::dirfd\` | 将调用转发给外部函数 dirfd。 | 外部符号 | 调用约定未知 |
| [0x10c860](0x10c860.c) | \`mnt\_fs\_set\_comment\` | 将调用转交给 mnt\_fs\_set\_comment，不传入参数。 | 已注释 | — |
| [0x10c870](0x10c870.c) | \`mnt\_resolve\_spec\` | 将调用转交给 mnt\_resolve\_spec，不传入参数。 | 已注释 | — |
| [0x10c880](0x10c880.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 将调用转发给外部函数 unsetenv。 | 外部符号 | 调用约定未知 |
| [0x10c890](0x10c890.c) | \`mnt\_context\_switch\_ns\` | 将调用转交给 mnt\_context\_switch\_ns，不传入参数。 | 已注释 | — |
| [0x10c8a0](0x10c8a0.c) | \`mnt\_fs\_get\_usedsize\` | 将调用转交给 mnt\_fs\_get\_usedsize，不传入参数。 | 已注释 | — |
| [0x10c8b0](0x10c8b0.c) | \`mnt\_table\_append\_intro\_comment\` | 将调用转交给 mnt\_table\_append\_intro\_comment，不传入参数。 | 已注释 | — |
| [0x10c8c0](0x10c8c0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x10c8d0](0x10c8d0.c) | \`&lt;EXTERNAL&gt;::setns\` | 将调用转发给外部函数 setns。 | 外部符号 | — |
| [0x10c8e0](0x10c8e0.c) | \`&lt;EXTERNAL&gt;::warnx\` | 将调用转发给外部函数 warnx。 | 外部符号 | — |
| [0x10c8f0](0x10c8f0.c) | \`mnt\_context\_forced\_rdonly\` | 将调用转交给 mnt\_context\_forced\_rdonly，不传入参数。 | 已注释 | — |
| [0x10c900](0x10c900.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x10c910](0x10c910.c) | \`mnt\_fs\_get\_user\_options\` | 将调用转交给 mnt\_fs\_get\_user\_options，不传入参数。 | 已注释 | — |
| [0x10c920](0x10c920.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x10c930](0x10c930.c) | \`&lt;EXTERNAL&gt;::jrand48\` | 将调用转发给外部函数 jrand48。 | 外部符号 | 调用约定未知 |
| [0x10c940](0x10c940.c) | \`mnt\_context\_enable\_rdonly\_umount\` | 将调用转交给 mnt\_context\_enable\_rdonly\_umount，不传入参数。 | 已注释 | — |
| [0x10c950](0x10c950.c) | \`mnt\_fs\_get\_target\` | 将调用转交给 mnt\_fs\_get\_target，不传入参数。 | 已注释 | — |
| [0x10c960](0x10c960.c) | \`mnt\_table\_set\_cache\` | 将调用转交给 mnt\_table\_set\_cache，不传入参数。 | 已注释 | — |
| [0x10c970](0x10c970.c) | \`mnt\_table\_is\_fs\_mounted\` | 将调用转交给 mnt\_table\_is\_fs\_mounted，不传入参数。 | 已注释 | — |
| [0x10c980](0x10c980.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x10c990](0x10c990.c) | \`mnt\_fs\_get\_attributes\` | 将调用转交给 mnt\_fs\_get\_attributes，不传入参数。 | 已注释 | — |
| [0x10c9a0](0x10c9a0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x10c9b0](0x10c9b0.c) | \`mnt\_context\_is\_nocanonicalize\` | 将调用转交给 mnt\_context\_is\_nocanonicalize，不传入参数。 | 已注释 | — |
| [0x10c9c0](0x10c9c0.c) | \`mnt\_update\_force\_rdonly\` | 将调用转交给 mnt\_update\_force\_rdonly，不传入参数。 | 已注释 | — |
| [0x10c9d0](0x10c9d0.c) | \`mnt\_free\_update\` | 将调用转交给 mnt\_free\_update，不传入参数。 | 已注释 | — |
| [0x10c9e0](0x10c9e0.c) | \`mnt\_fs\_set\_options\` | 将调用转交给 mnt\_fs\_set\_options，不传入参数。 | 已注释 | — |
| [0x10c9f0](0x10c9f0.c) | \`mnt\_fs\_get\_userdata\` | 将调用转交给 mnt\_fs\_get\_userdata，不传入参数。 | 已注释 | — |
| [0x10ca00](0x10ca00.c) | \`mnt\_fs\_match\_options\` | 将调用转交给 mnt\_fs\_match\_options，不传入参数。 | 已注释 | — |
| [0x10ca10](0x10ca10.c) | \`mnt\_context\_umount\` | 将调用转交给 mnt\_context\_umount，不传入参数。 | 已注释 | — |
| [0x10ca20](0x10ca20.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x10ca30](0x10ca30.c) | \`&lt;EXTERNAL&gt;::scandirat64\` | 将调用转发给外部函数 scandirat64。 | 外部符号 | — |
| [0x10ca40](0x10ca40.c) | \`mnt\_context\_get\_fstype\` | 将调用转交给 mnt\_context\_get\_fstype，不传入参数。 | 已注释 | — |
| [0x10ca50](0x10ca50.c) | \`&lt;EXTERNAL&gt;::link\` | 将调用转发给外部函数 link。 | 外部符号 | 调用约定未知 |
| [0x10ca60](0x10ca60.c) | \`&lt;EXTERNAL&gt;::srandom\` | 将调用转发给外部函数 srandom。 | 外部符号 | 调用约定未知 |
| [0x10ca70](0x10ca70.c) | \`&lt;EXTERNAL&gt;::realpath\` | 将调用转发给外部函数 realpath。 | 外部符号 | 调用约定未知 |
| [0x10ca80](0x10ca80.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x10ca90](0x10ca90.c) | \`mnt\_table\_find\_source\` | 将调用转交给 mnt\_table\_find\_source，不传入参数。 | 已注释 | — |
| [0x10caa0](0x10caa0.c) | \`mnt\_fs\_streq\_target\` | 将调用转交给 mnt\_fs\_streq\_target，不传入参数。 | 已注释 | — |
| [0x10cab0](0x10cab0.c) | \`mnt\_context\_get\_target\_ns\` | 将调用转交给 mnt\_context\_get\_target\_ns，不传入参数。 | 已注释 | — |
| [0x10cac0](0x10cac0.c) | \`mnt\_context\_is\_parent\` | 将调用转交给 mnt\_context\_is\_parent，不传入参数。 | 已注释 | — |
| [0x10cad0](0x10cad0.c) | \`mnt\_update\_get\_fs\` | 将调用转交给 mnt\_update\_get\_fs，不传入参数。 | 已注释 | — |
| [0x10cae0](0x10cae0.c) | \`mnt\_table\_set\_iter\` | 将调用转交给 mnt\_table\_set\_iter，不传入参数。 | 已注释 | — |
| [0x10caf0](0x10caf0.c) | \`mnt\_context\_prepare\_umount\` | 将调用转交给 mnt\_context\_prepare\_umount，不传入参数。 | 已注释 | — |
| [0x10cb00](0x10cb00.c) | \`mnt\_fs\_get\_tid\` | 将调用转交给 mnt\_fs\_get\_tid，不传入参数。 | 已注释 | — |
| [0x10cb10](0x10cb10.c) | \`mnt\_fs\_set\_root\` | 将调用转交给 mnt\_fs\_set\_root，不传入参数。 | 已注释 | — |
| [0x10cb20](0x10cb20.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 将调用转发给外部函数 sigdelset。 | 外部符号 | 调用约定未知 |
| [0x10cb30](0x10cb30.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 将调用转发给外部函数 getmntent。 | 外部符号 | — |
| [0x10cb40](0x10cb40.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x10cb50](0x10cb50.c) | \`mnt\_reset\_context\` | 将调用转交给 mnt\_reset\_context，不传入参数。 | 已注释 | — |
| [0x10cb60](0x10cb60.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x10cb70](0x10cb70.c) | \`mnt\_context\_switch\_origin\_ns\` | 将调用转交给 mnt\_context\_switch\_origin\_ns，不传入参数。 | 已注释 | — |
| [0x10cb80](0x10cb80.c) | \`&lt;EXTERNAL&gt;::errx\` | 将调用转发给外部函数 errx。 | 外部符号 | — |
| [0x10cb90](0x10cb90.c) | \`mnt\_context\_enable\_force\` | 将调用转交给 mnt\_context\_enable\_force，不传入参数。 | 已注释 | — |
| [0x10cba0](0x10cba0.c) | \`mnt\_fs\_get\_tag\` | 将调用转交给 mnt\_fs\_get\_tag，不传入参数。 | 已注释 | — |
| [0x10cbb0](0x10cbb0.c) | \`mnt\_context\_disable\_helpers\` | 将调用转交给 mnt\_context\_disable\_helpers，不传入参数。 | 已注释 | — |
| [0x10cbc0](0x10cbc0.c) | \`mnt\_unref\_fs\` | 将调用转交给 mnt\_unref\_fs，不传入参数。 | 已注释 | — |
| [0x10cbd0](0x10cbd0.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 将调用转发给外部函数 getrandom。 | 外部符号 | — |
| [0x10cbe0](0x10cbe0.c) | \`mnt\_context\_is\_sloppy\` | 将调用转交给 mnt\_context\_is\_sloppy，不传入参数。 | 已注释 | — |
| [0x10cbf0](0x10cbf0.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x10cc00](0x10cc00.c) | \`mnt\_fstype\_is\_pseudofs\` | 将调用转交给 mnt\_fstype\_is\_pseudofs，不传入参数。 | 已注释 | — |
| [0x10cc10](0x10cc10.c) | \`mnt\_context\_switch\_target\_ns\` | 将调用转交给 mnt\_context\_switch\_target\_ns，不传入参数。 | 已注释 | — |
| [0x10cc20](0x10cc20.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x10cc30](0x10cc30.c) | \`mnt\_table\_get\_nents\` | 将调用转交给 mnt\_table\_get\_nents，不传入参数。 | 已注释 | — |
| [0x10cc40](0x10cc40.c) | \`&lt;EXTERNAL&gt;::faccessat\` | 将调用转发给外部函数 faccessat。 | 外部符号 | 调用约定未知 |
| [0x10cc50](0x10cc50.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x10cc60](0x10cc60.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x10cc70](0x10cc70.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10cc80](0x10cc80.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x10cc90](0x10cc90.c) | \`mnt\_update\_get\_mflags\` | 将调用转交给 mnt\_update\_get\_mflags，不传入参数。 | 已注释 | — |
| [0x10cca0](0x10cca0.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x10ccb0](0x10ccb0.c) | \`mnt\_fs\_print\_debug\` | 将调用转交给 mnt\_fs\_print\_debug，不传入参数。 | 已注释 | — |
| [0x10ccc0](0x10ccc0.c) | \`mnt\_context\_is\_force\` | 将调用转交给 mnt\_context\_is\_force，不传入参数。 | 已注释 | — |
| [0x10ccd0](0x10ccd0.c) | \`&lt;EXTERNAL&gt;::uname\` | 将调用转发给外部函数 uname。 | 外部符号 | 调用约定未知 |
| [0x10cce0](0x10cce0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x10ccf0](0x10ccf0.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x10cd00](0x10cd00.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x10cd10](0x10cd10.c) | \`mnt\_optstr\_append\_option\` | 将调用转交给 mnt\_optstr\_append\_option，不传入参数。 | 已注释 | — |
| [0x10cd20](0x10cd20.c) | \`mnt\_optstr\_remove\_option\` | 将调用转交给 mnt\_optstr\_remove\_option，不传入参数。 | 已注释 | — |
| [0x10cd30](0x10cd30.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 将调用转发给外部函数 getgrgid。 | 外部符号 | 调用约定未知 |
| [0x10cd40](0x10cd40.c) | \`mnt\_context\_get\_mflags\` | 将调用转交给 mnt\_context\_get\_mflags，不传入参数。 | 已注释 | — |
| [0x10cd50](0x10cd50.c) | \`&lt;EXTERNAL&gt;::alarm\` | 将调用转发给外部函数 alarm。 | 外部符号 | 调用约定未知 |
| [0x10cd60](0x10cd60.c) | \`mnt\_fs\_get\_devno\` | 将调用转交给 mnt\_fs\_get\_devno，不传入参数。 | 已注释 | — |
| [0x10cd70](0x10cd70.c) | \`mnt\_lock\_block\_signals\` | 将调用转交给 mnt\_lock\_block\_signals，不传入参数。 | 已注释 | — |
| [0x10cd80](0x10cd80.c) | \`mnt\_free\_table\` | 将调用转交给 mnt\_free\_table，不传入参数。 | 已注释 | — |
| [0x10cd90](0x10cd90.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x10cda0](0x10cda0.c) | \`mnt\_get\_fstype\` | 将调用转交给 mnt\_get\_fstype，不传入参数。 | 已注释 | — |
| [0x10cdb0](0x10cdb0.c) | \`mnt\_table\_get\_userdata\` | 将调用转交给 mnt\_table\_get\_userdata，不传入参数。 | 已注释 | — |
| [0x10cdc0](0x10cdc0.c) | \`mnt\_resolve\_path\` | 将调用转交给 mnt\_resolve\_path，不传入参数。 | 已注释 | — |
| [0x10cdd0](0x10cdd0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x10cde0](0x10cde0.c) | \`mnt\_context\_get\_syscall\_errno\` | 将调用转交给 mnt\_context\_get\_syscall\_errno，不传入参数。 | 已注释 | — |
| [0x10cdf0](0x10cdf0.c) | \`mnt\_context\_is\_nomtab\` | 将调用转交给 mnt\_context\_is\_nomtab，不传入参数。 | 已注释 | — |
| [0x10ce00](0x10ce00.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x10ce10](0x10ce10.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 将调用转发给外部函数 getdtablesize。 | 外部符号 | 调用约定未知 |
| [0x10ce20](0x10ce20.c) | \`&lt;EXTERNAL&gt;::getlogin\` | 将调用转发给外部函数 getlogin。 | 外部符号 | 调用约定未知 |
| [0x10ce30](0x10ce30.c) | \`mnt\_context\_enable\_lazy\` | 将调用转交给 mnt\_context\_enable\_lazy，不传入参数。 | 已注释 | — |
| [0x10ce40](0x10ce40.c) | \`&lt;EXTERNAL&gt;::fchown\` | 将调用转发给外部函数 fchown。 | 外部符号 | 调用约定未知 |
| [0x10ce50](0x10ce50.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x10ce60](0x10ce60.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 将调用转发给外部函数 inotify\_add\_watch。 | 外部符号 | 调用约定未知 |
| [0x10ce70](0x10ce70.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x10ce80](0x10ce80.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x10ce90](0x10ce90.c) | \`mnt\_context\_prepare\_mount\` | 将调用转交给 mnt\_context\_prepare\_mount，不传入参数。 | 已注释 | — |
| [0x10cea0](0x10cea0.c) | \`&lt;EXTERNAL&gt;::err\` | 将调用转发给外部函数 err。 | 无正文 | — |
| [0x10ceb0](0x10ceb0.c) | \`mnt\_table\_parse\_file\` | 将调用转交给 mnt\_table\_parse\_file，不传入参数。 | 已注释 | — |
| [0x10cec0](0x10cec0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x10ced0](0x10ced0.c) | \`mnt\_context\_is\_nohelpers\` | 将调用转交给 mnt\_context\_is\_nohelpers，不传入参数。 | 已注释 | — |
| [0x10cee0](0x10cee0.c) | \`mnt\_context\_get\_mtab\` | 将调用转交给 mnt\_context\_get\_mtab，不传入参数。 | 已注释 | — |
| [0x10cef0](0x10cef0.c) | \`&lt;EXTERNAL&gt;::readlinkat\` | 将调用转发给外部函数 readlinkat。 | 外部符号 | 调用约定未知 |
| [0x10cf00](0x10cf00.c) | \`mnt\_table\_write\_file\` | 将调用转交给 mnt\_table\_write\_file，不传入参数。 | 已注释 | — |
| [0x10cf30](0x10cf30.c) | \`entry\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | 移除不可达块 |
| [0x10cf6c](0x10cf6c.c) | \`FUN\_0010cf6c\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x10cf80](0x10cf80.c) | \`FUN\_0010cf80\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10cfb0](0x10cfb0.c) | \`FUN\_0010cfb0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10cfe8](0x10cfe8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0010cf80。 | 未确认 | — |
| [0x10d030](0x10d030.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10d034](0x10d034.c) | \`FUN\_0010d034\` | 功能未能确认；可见对 gettimeofday、clock\_gettime 的调用。 | 未确认 | — |
| [0x10d0d4](0x10d0d4.c) | \`FUN\_0010d0d4\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x10d118](0x10d118.c) | \`FUN\_0010d118\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d1e0](0x10d1e0.c) | \`FUN\_0010d1e0\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | — |
| [0x10d2a4](0x10d2a4.c) | \`FUN\_0010d2a4\` | 功能未能确认；可见对 realloc、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10d420](0x10d420.c) | \`FUN\_0010d420\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x10d580](0x10d580.c) | \`FUN\_0010d580\` | 功能未能确认；可见对 getpid、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d678](0x10d678.c) | \`FUN\_0010d678\` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x10d798](0x10d798.c) | \`FUN\_0010d798\` | 功能未能确认；可见调用方 mnt\_resolve\_path。 | 未确认 | — |
| [0x10d828](0x10d828.c) | \`mnt\_new\_cache\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d8b4](0x10d8b4.c) | \`mnt\_free\_cache\` | 功能未能确认；可见对 getpid、blkid\_put\_cache 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d998](0x10d998.c) | \`mnt\_ref\_cache\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x10d9ac](0x10d9ac.c) | \`mnt\_unref\_cache\` | 功能未能确认；可见对 mnt\_unref\_table、mnt\_free\_cache 的调用。 | 未确认 | — |
| [0x10d9f0](0x10d9f0.c) | \`mnt\_cache\_set\_targets\` | 功能未能确认；可见对 mnt\_ref\_table、mnt\_unref\_table 的调用。 | 未确认 | — |
| [0x10da34](0x10da34.c) | \`mnt\_cache\_read\_tags\` | 功能未能确认；可见对 getpid、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dd70](0x10dd70.c) | \`FUN\_0010dd70\` | 功能未能确认；可见对 mnt\_cache\_read\_tags 的调用。 | 未确认 | — |
| [0x10dddc](0x10dddc.c) | \`mnt\_cache\_device\_has\_tag\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10de28](0x10de28.c) | \`mnt\_cache\_find\_tag\_value\` | 功能未能确认；函数体调用了 FUN\_0010dd70。 | 未确认 | — |
| [0x10de50](0x10de50.c) | \`mnt\_get\_fstype\` | 功能未能确认；可见对 getpid、blkid\_new\_probe\_from\_filename 的调用。 | 未确认 | 全局起始猜测 |
| [0x10dffc](0x10dffc.c) | \`mnt\_resolve\_path\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10e050](0x10e050.c) | \`mnt\_resolve\_target\` | 功能未能确认；可见对 mnt\_resolve\_path、mnt\_reset\_iter 的调用。 | 未确认 | — |
| [0x10e154](0x10e154.c) | \`mnt\_pretty\_path\` | 功能未能确认；可见对 mnt\_resolve\_path、strdup 的调用。 | 未确认 | — |
| [0x10e228](0x10e228.c) | \`mnt\_resolve\_tag\` | 功能未能确认；可见对 blkid\_evaluate\_tag 的调用。 | 未确认 | — |
| [0x10e2d0](0x10e2d0.c) | \`mnt\_resolve\_spec\` | 功能未能确认；可见对 blkid\_parse\_tag\_string、mnt\_resolve\_tag 的调用。 | 未确认 | — |
| [0x10e350](0x10e350.c) | \`FUN\_0010e350\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x10e3b4](0x10e3b4.c) | \`FUN\_0010e3b4\` | 功能未能确认；可见对 \_\_assert\_fail、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x10e450](0x10e450.c) | \`FUN\_0010e450\` | 功能未能确认；可见调用方 mnt\_copy\_fs。 | 未确认 | — |
| [0x10e470](0x10e470.c) | \`FUN\_0010e470\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e538](0x10e538.c) | \`mnt\_new\_fs\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10e564](0x10e564.c) | \`mnt\_reset\_fs\` | 功能未能确认；可见对 free、memset 的调用。 | 未确认 | — |
| [0x10e628](0x10e628.c) | \`mnt\_free\_fs\` | 功能未能确认；可见对 getpid、mnt\_reset\_fs 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e6b0](0x10e6b0.c) | \`mnt\_ref\_fs\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x10e6c4](0x10e6c4.c) | \`mnt\_unref\_fs\` | 功能未能确认；可见对 mnt\_free\_fs 的调用。 | 未确认 | — |
| [0x10e6e4](0x10e6e4.c) | \`mnt\_copy\_fs\` | 功能未能确认；可见对 mnt\_new\_fs、mnt\_free\_fs 的调用。 | 未确认 | — |
| [0x10e898](0x10e898.c) | \`mnt\_fs\_get\_userdata\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10e8ac](0x10e8ac.c) | \`mnt\_fs\_set\_userdata\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x10e8c4](0x10e8c4.c) | \`mnt\_fs\_get\_srcpath\` | 功能未能确认。 | 未确认 | — |
| [0x10e8e0](0x10e8e0.c) | \`mnt\_fs\_get\_source\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10e8f4](0x10e8f4.c) | \`FUN\_0010e8f4\` | 功能未能确认；可见对 blkid\_parse\_tag\_string 的调用。 | 未确认 | — |
| [0x10e984](0x10e984.c) | \`mnt\_fs\_set\_source\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x10e9ec](0x10e9ec.c) | \`mnt\_fs\_get\_tag\` | 功能未能确认。 | 未确认 | — |
| [0x10ea1c](0x10ea1c.c) | \`mnt\_fs\_get\_target\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10ea30](0x10ea30.c) | \`mnt\_fs\_streq\_target\` | 功能未能确认；可见对 mnt\_fs\_get\_target 的调用。 | 未确认 | — |
| [0x10ea6c](0x10ea6c.c) | \`mnt\_fs\_set\_target\` | 将调用转交给 FUN\_0010e350。 | 已注释 | — |
| [0x10ea78](0x10ea78.c) | \`mnt\_fs\_get\_propagation\` | 功能未能确认；可见查找子串的操作。 | 未确认 | — |
| [0x10eb24](0x10eb24.c) | \`mnt\_fs\_is\_kernel\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10eb3c](0x10eb3c.c) | \`mnt\_fs\_is\_swaparea\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10eb54](0x10eb54.c) | \`mnt\_fs\_is\_pseudofs\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10eb6c](0x10eb6c.c) | \`mnt\_fs\_streq\_srcpath\` | 功能未能确认；可见对 mnt\_fs\_get\_srcpath、mnt\_fs\_is\_pseudofs 的调用。 | 未确认 | — |
| [0x10ec00](0x10ec00.c) | \`mnt\_fs\_is\_netfs\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10ec18](0x10ec18.c) | \`mnt\_fs\_get\_fstype\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10ec2c](0x10ec2c.c) | \`FUN\_0010ec2c\` | 功能未能确认；可见对 mnt\_fstype\_is\_pseudofs、mnt\_fstype\_is\_netfs 的调用。 | 未确认 | — |
| [0x10ecc4](0x10ecc4.c) | \`mnt\_fs\_set\_fstype\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x10ed18](0x10ed18.c) | \`mnt\_fs\_strdup\_options\` | 功能未能确认；可见对 \_\_errno\_location、strdup 的调用。 | 未确认 | — |
| [0x10ef2c](0x10ef2c.c) | \`FUN\_0010ef2c\` | 功能未能确认；可见对 mnt\_new\_fs、mnt\_get\_builtin\_optmap 的调用。 | 未确认 | — |
| [0x10f048](0x10f048.c) | \`mnt\_fs\_get\_options\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f05c](0x10f05c.c) | \`mnt\_fs\_get\_optional\_fields\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f070](0x10f070.c) | \`mnt\_fs\_set\_options\` | 功能未能确认；可见对 mnt\_split\_optstr、strdup 的调用。 | 未确认 | — |
| [0x10f13c](0x10f13c.c) | \`mnt\_fs\_append\_options\` | 功能未能确认；可见对 mnt\_split\_optstr、mnt\_optstr\_append\_option 的调用。 | 未确认 | — |
| [0x10f238](0x10f238.c) | \`mnt\_fs\_prepend\_options\` | 功能未能确认；可见对 mnt\_split\_optstr、mnt\_optstr\_prepend\_option 的调用。 | 未确认 | — |
| [0x10f334](0x10f334.c) | \`mnt\_fs\_get\_fs\_options\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f348](0x10f348.c) | \`mnt\_fs\_get\_vfs\_options\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f35c](0x10f35c.c) | \`mnt\_fs\_get\_user\_options\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f370](0x10f370.c) | \`mnt\_fs\_get\_attributes\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f384](0x10f384.c) | \`mnt\_fs\_set\_attributes\` | 将调用转交给 FUN\_0010e350。 | 已注释 | — |
| [0x10f390](0x10f390.c) | \`mnt\_fs\_append\_attributes\` | 功能未能确认；可见对 mnt\_optstr\_append\_option 的调用。 | 未确认 | — |
| [0x10f3b4](0x10f3b4.c) | \`mnt\_fs\_prepend\_attributes\` | 功能未能确认；可见对 mnt\_optstr\_prepend\_option 的调用。 | 未确认 | — |
| [0x10f3d8](0x10f3d8.c) | \`mnt\_fs\_get\_freq\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f3ec](0x10f3ec.c) | \`mnt\_fs\_set\_freq\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x10f404](0x10f404.c) | \`mnt\_fs\_get\_passno\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f418](0x10f418.c) | \`mnt\_fs\_set\_passno\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x94 处的操作。 | 未确认 | — |
| [0x10f430](0x10f430.c) | \`mnt\_fs\_get\_root\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f444](0x10f444.c) | \`mnt\_fs\_set\_root\` | 将调用转交给 FUN\_0010e350。 | 已注释 | — |
| [0x10f450](0x10f450.c) | \`mnt\_fs\_get\_swaptype\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f464](0x10f464.c) | \`mnt\_fs\_get\_size\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f478](0x10f478.c) | \`mnt\_fs\_get\_usedsize\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f48c](0x10f48c.c) | \`mnt\_fs\_get\_priority\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f4a0](0x10f4a0.c) | \`mnt\_fs\_set\_priority\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x10f4b8](0x10f4b8.c) | \`mnt\_fs\_get\_bindsrc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f4cc](0x10f4cc.c) | \`mnt\_fs\_set\_bindsrc\` | 将调用转交给 FUN\_0010e350。 | 已注释 | — |
| [0x10f4d8](0x10f4d8.c) | \`mnt\_fs\_get\_id\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f4ec](0x10f4ec.c) | \`mnt\_fs\_get\_parent\_id\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f500](0x10f500.c) | \`mnt\_fs\_get\_devno\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f514](0x10f514.c) | \`mnt\_fs\_get\_tid\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f528](0x10f528.c) | \`mnt\_fs\_get\_option\` | 功能未能确认；可见对 mnt\_optstr\_get\_option 的调用。 | 未确认 | — |
| [0x10f5cc](0x10f5cc.c) | \`mnt\_fs\_get\_attribute\` | 功能未能确认；可见对 mnt\_optstr\_get\_option 的调用。 | 未确认 | — |
| [0x10f600](0x10f600.c) | \`mnt\_fs\_get\_comment\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f614](0x10f614.c) | \`mnt\_fs\_set\_comment\` | 将调用转交给 FUN\_0010e350。 | 已注释 | — |
| [0x10f620](0x10f620.c) | \`mnt\_fs\_append\_comment\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10f634](0x10f634.c) | \`mnt\_fs\_match\_target\` | 功能未能确认；可见对 mnt\_fs\_streq\_target、mnt\_resolve\_target 的调用。 | 未确认 | — |
| [0x10f714](0x10f714.c) | \`mnt\_fs\_match\_source\` | 功能未能确认；可见对 mnt\_fs\_streq\_srcpath、strcmp 的调用。 | 未确认 | — |
| [0x10f858](0x10f858.c) | \`mnt\_fs\_match\_fstype\` | 将调用转交给 mnt\_match\_fstype。 | 已注释 | — |
| [0x10f860](0x10f860.c) | \`mnt\_fs\_match\_options\` | 功能未能确认；可见对 mnt\_fs\_get\_options、mnt\_match\_options 的调用。 | 未确认 | — |
| [0x10f884](0x10f884.c) | \`mnt\_fs\_print\_debug\` | 功能未能确认；可见对 fputs、mnt\_fs\_get\_source 的调用。 | 未确认 | — |
| [0x10fc34](0x10fc34.c) | \`mnt\_free\_mntent\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10fc7c](0x10fc7c.c) | \`mnt\_fs\_to\_mntent\` | 功能未能确认；可见对 calloc、mnt\_fs\_get\_source 的调用。 | 未确认 | — |
| [0x10fdb8](0x10fdb8.c) | \`FUN\_0010fdb8\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fe54](0x10fe54.c) | \`mnt\_init\_debug\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x1111c4](0x1111c4.c) | \`mnt\_new\_iter\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1111f4](0x1111f4.c) | \`mnt\_free\_iter\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1111f8](0x1111f8.c) | \`mnt\_reset\_iter\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x111214](0x111214.c) | \`mnt\_iter\_get\_direction\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x111220](0x111220.c) | \`FUN\_00111220\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1112e8](0x1112e8.c) | \`FUN\_001112e8\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x11136c](0x11136c.c) | \`mnt\_new\_lock\` | 功能未能确认；可见对 strlen、snprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x111494](0x111494.c) | \`mnt\_free\_lock\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11153c](0x11153c.c) | \`mnt\_lock\_block\_signals\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1115f4](0x1115f4.c) | \`FUN\_001115f4\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1117cc](0x1117cc.c) | \`mnt\_unlock\_file\` | 功能未能确认；可见对 getpid、unlink 的调用。 | 未确认 | 全局起始猜测 |
| [0x111a34](0x111a34.c) | \`FUN\_00111a34\` | 功能未能确认；可见对 sigemptyset、sigfillset 的调用。 | 未确认 | 全局起始猜测 |
| [0x111ed8](0x111ed8.c) | \`mnt\_lock\_file\` | 功能未能确认；可见对 getpid、sigemptyset 的调用。 | 未确认 | 全局起始猜测 |
| [0x112044](0x112044.c) | \`mnt\_get\_builtin\_optmap\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11209c](0x11209c.c) | \`FUN\_0011209c\` | 功能未能确认；可见对 strncmp、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x112238](0x112238.c) | \`FUN\_00112238\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1122d4](0x1122d4.c) | \`FUN\_001122d4\` | 功能未能确认；可见对 getpid、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1124a4](0x1124a4.c) | \`FUN\_001124a4\` | 功能未能确认；可见对 \_\_assert\_fail、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x112640](0x112640.c) | \`FUN\_00112640\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x112778](0x112778.c) | \`FUN\_00112778\` | 功能未能确认；可见对 \_\_assert\_fail、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x112870](0x112870.c) | \`mnt\_optstr\_next\_option\` | 功能未能确认；函数体调用了 FUN\_001122d4。 | 未确认 | — |
| [0x112888](0x112888.c) | \`mnt\_optstr\_append\_option\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x112908](0x112908.c) | \`mnt\_optstr\_prepend\_option\` | 功能未能确认；可见对 mnt\_optstr\_append\_option、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x112a0c](0x112a0c.c) | \`mnt\_optstr\_get\_option\` | 功能未能确认；函数体调用了 FUN\_00112778。 | 未确认 | — |
| [0x112a70](0x112a70.c) | \`FUN\_00112a70\` | 功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x112b24](0x112b24.c) | \`mnt\_optstr\_deduplicate\_option\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x112c30](0x112c30.c) | \`FUN\_00112c30\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x112ca8](0x112ca8.c) | \`mnt\_optstr\_set\_option\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x112dc0](0x112dc0.c) | \`mnt\_optstr\_remove\_option\` | 功能未能确认；函数体调用了 FUN\_00112778、FUN\_00112a70。 | 未确认 | — |
| [0x112e20](0x112e20.c) | \`mnt\_split\_optstr\` | 功能未能确认；可见对 mnt\_get\_builtin\_optmap、mnt\_optstr\_next\_option 的调用。 | 未确认 | — |
| [0x113010](0x113010.c) | \`mnt\_optstr\_get\_options\` | 功能未能确认；可见对 mnt\_optstr\_next\_option、strchr 的调用。 | 未确认 | — |
| [0x11312c](0x11312c.c) | \`mnt\_optstr\_get\_flags\` | 功能未能确认；可见对 mnt\_get\_builtin\_optmap、mnt\_optstr\_next\_option 的调用。 | 未确认 | — |
| [0x1132c8](0x1132c8.c) | \`mnt\_optstr\_apply\_flags\` | 功能未能确认；可见对 getpid、mnt\_get\_builtin\_optmap 的调用。 | 未确认 | 全局起始猜测 |
| [0x1136a4](0x1136a4.c) | \`FUN\_001136a4\` | 功能未能确认；可见对 getpid、strncmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x113828](0x113828.c) | \`FUN\_00113828\` | 功能未能确认；可见对 getpid、strncmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x1139ac](0x1139ac.c) | \`FUN\_001139ac\` | 功能未能确认；可见对 getpid、getuid 的调用。 | 未确认 | 全局起始猜测 |
| [0x113acc](0x113acc.c) | \`mnt\_match\_options\` | 功能未能确认；可见对 strlen、mnt\_optstr\_next\_option 的调用。 | 未确认 | — |
| [0x113c58](0x113c58.c) | \`FUN\_00113c58\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x113d20](0x113d20.c) | \`FUN\_00113d20\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x113dbc](0x113dbc.c) | \`FUN\_00113dbc\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x113e20](0x113e20.c) | \`FUN\_00113e20\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x113e90](0x113e90.c) | \`FUN\_00113e90\` | 功能未能确认；可见对 mnt\_fs\_is\_kernel、mnt\_fs\_get\_root 的调用。 | 未确认 | — |
| [0x113ee8](0x113ee8.c) | \`mnt\_new\_table\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x113f7c](0x113f7c.c) | \`mnt\_ref\_table\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x113f90](0x113f90.c) | \`mnt\_table\_get\_nents\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x113fa4](0x113fa4.c) | \`mnt\_table\_is\_empty\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x113fc4](0x113fc4.c) | \`mnt\_table\_set\_userdata\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x113fdc](0x113fdc.c) | \`mnt\_table\_get\_userdata\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x113ff0](0x113ff0.c) | \`mnt\_table\_enable\_comments\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x113ffc](0x113ffc.c) | \`mnt\_table\_with\_comments\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x114030](0x114030.c) | \`mnt\_table\_get\_intro\_comment\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x114044](0x114044.c) | \`mnt\_table\_set\_intro\_comment\` | 将调用转交给 FUN\_00113dbc。 | 已注释 | — |
| [0x114050](0x114050.c) | \`mnt\_table\_append\_intro\_comment\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x114064](0x114064.c) | \`mnt\_table\_get\_trailing\_comment\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x114078](0x114078.c) | \`mnt\_table\_set\_trailing\_comment\` | 将调用转交给 FUN\_00113dbc。 | 已注释 | — |
| [0x114084](0x114084.c) | \`mnt\_table\_append\_trailing\_comment\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x114098](0x114098.c) | \`mnt\_table\_set\_cache\` | 功能未能确认；可见对 mnt\_ref\_cache、mnt\_unref\_cache 的调用。 | 未确认 | — |
| [0x1140dc](0x1140dc.c) | \`mnt\_table\_get\_cache\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1140f0](0x1140f0.c) | \`mnt\_table\_add\_fs\` | 功能未能确认；可见对 mnt\_ref\_fs、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1141cc](0x1141cc.c) | \`mnt\_table\_remove\_fs\` | 功能未能确认；可见对 mnt\_unref\_fs 的调用。 | 未确认 | — |
| [0x114228](0x114228.c) | \`mnt\_reset\_table\` | 功能未能确认；可见对 getpid、mnt\_table\_remove\_fs 的调用。 | 未确认 | 全局起始猜测 |
| [0x1142c8](0x1142c8.c) | \`mnt\_free\_table\` | 功能未能确认；可见对 mnt\_reset\_table、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x114364](0x114364.c) | \`mnt\_unref\_table\` | 功能未能确认；可见对 mnt\_free\_table 的调用。 | 未确认 | — |
| [0x114384](0x114384.c) | \`mnt\_table\_next\_fs\` | 功能未能确认。 | 未确认 | — |
| [0x1143f4](0x1143f4.c) | \`mnt\_table\_get\_root\_fs\` | 功能未能确认；可见对 getpid、mnt\_reset\_iter 的调用。 | 未确认 | 全局起始猜测 |
| [0x1145cc](0x1145cc.c) | \`mnt\_table\_first\_fs\` | 功能未能确认。 | 未确认 | — |
| [0x114600](0x114600.c) | \`mnt\_table\_last\_fs\` | 功能未能确认。 | 未确认 | — |
| [0x114644](0x114644.c) | \`mnt\_table\_find\_next\_fs\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x114754](0x114754.c) | \`mnt\_table\_uniq\_fs\` | 功能未能确认；可见对 getpid、mnt\_reset\_iter 的调用。 | 未确认 | 全局起始猜测 |
| [0x1149f0](0x1149f0.c) | \`mnt\_table\_set\_iter\` | 功能未能确认。 | 未确认 | — |
| [0x114a18](0x114a18.c) | \`mnt\_table\_next\_child\_fs\` | 功能未能确认；可见对 getpid、mnt\_fs\_get\_target 的调用。 | 未确认 | 全局起始猜测 |
| [0x114bc0](0x114bc0.c) | \`mnt\_table\_find\_target\` | 功能未能确认；可见对 getpid、mnt\_reset\_iter 的调用。 | 未确认 | 全局起始猜测 |
| [0x114e88](0x114e88.c) | \`mnt\_table\_find\_mountpoint\` | 功能未能确认；可见对 getpid、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x114fa8](0x114fa8.c) | \`mnt\_table\_find\_srcpath\` | 功能未能确认；可见对 getpid、mnt\_reset\_iter 的调用。 | 未确认 | 全局起始猜测 |
| [0x1153d8](0x1153d8.c) | \`mnt\_table\_find\_tag\` | 功能未能确认；可见对 getpid、mnt\_reset\_iter 的调用。 | 未确认 | 全局起始猜测 |
| [0x11552c](0x11552c.c) | \`mnt\_table\_find\_target\_with\_option\` | 功能未能确认；可见对 strlen、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1156a8](0x1156a8.c) | \`mnt\_table\_find\_source\` | 功能未能确认；可见对 getpid、blkid\_parse\_tag\_string 的调用。 | 未确认 | 全局起始猜测 |
| [0x1157a0](0x1157a0.c) | \`mnt\_table\_find\_pair\` | 功能未能确认；可见对 getpid、mnt\_reset\_iter 的调用。 | 未确认 | 全局起始猜测 |
| [0x1158bc](0x1158bc.c) | \`mnt\_table\_find\_devno\` | 功能未能确认；可见对 getpid、mnt\_reset\_iter 的调用。 | 未确认 | 全局起始猜测 |
| [0x115994](0x115994.c) | \`FUN\_00115994\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11624c](0x11624c.c) | \`mnt\_table\_is\_fs\_mounted\` | 功能未能确认；可见对 getpid、mnt\_fs\_get\_target 的调用。 | 未确认 | 全局起始猜测 |
| [0x1168f0](0x1168f0.c) | \`FUN\_001168f0\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1169b8](0x1169b8.c) | \`FUN\_001169b8\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x116b0c](0x116b0c.c) | \`mnt\_new\_tabdiff\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x116ba0](0x116ba0.c) | \`mnt\_free\_tabdiff\` | 功能未能确认；可见对 getpid、mnt\_unref\_fs 的调用。 | 未确认 | 全局起始猜测 |
| [0x116c64](0x116c64.c) | \`mnt\_tabdiff\_next\_change\` | 功能未能确认；检查条件 param\_2\[1\] == 0。 | 未确认 | — |
| [0x116d3c](0x116d3c.c) | \`mnt\_diff\_tables\` | 功能未能确认；可见对 getpid、mnt\_unref\_fs 的调用。 | 未确认 | 全局起始猜测 |
| [0x117164](0x117164.c) | \`FUN\_00117164\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x1171a0](0x1171a0.c) | \`FUN\_001171a0\` | 功能未能确认；可见调用方 mnt\_table\_parse\_stream。 | 未确认 | — |
| [0x1171d0](0x1171d0.c) | \`FUN\_001171d0\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11726c](0x11726c.c) | \`FUN\_0011726c\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x117334](0x117334.c) | \`FUN\_00117334\` | 功能未能确认；可见对 mnt\_table\_get\_nents、mnt\_table\_get\_intro\_comment 的调用。 | 未确认 | 全局起始猜测 |
| [0x1174fc](0x1174fc.c) | \`FUN\_001174fc\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x117528](0x117528.c) | \`FUN\_00117528\` | 功能未能确认；可见对 \_\_assert\_fail、strtol 的调用。 | 未确认 | 子程序不返回 |
| [0x11764c](0x11764c.c) | \`mnt\_table\_parse\_stream\` | 功能未能确认；可见对 getpid、mnt\_table\_get\_nents 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1187b4](0x1187b4.c) | \`mnt\_table\_parse\_file\` | 功能未能确认；可见对 fopen64、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x118894](0x118894.c) | \`mnt\_table\_parse\_dir\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1189e4](0x1189e4.c) | \`FUN\_001189e4\` | 功能未能确认；可见对 mnt\_new\_table、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x118abc](0x118abc.c) | \`mnt\_new\_table\_from\_file\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x118ad0](0x118ad0.c) | \`mnt\_new\_table\_from\_dir\` | 功能未能确认；可见对 mnt\_new\_table、mnt\_table\_parse\_dir 的调用。 | 未确认 | — |
| [0x118b1c](0x118b1c.c) | \`mnt\_table\_set\_parser\_errcb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x118b34](0x118b34.c) | \`FUN\_00118b34\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x118be0](0x118be0.c) | \`mnt\_table\_parse\_swaps\` | 功能未能确认；可见对 mnt\_get\_swaps\_path、mnt\_table\_parse\_file 的调用。 | 未确认 | — |
| [0x118c34](0x118c34.c) | \`mnt\_table\_parse\_fstab\` | 功能未能确认；可见对 mnt\_get\_fstab\_path、mnt\_table\_parse\_file 的调用。 | 未确认 | — |
| [0x118cc4](0x118cc4.c) | \`FUN\_00118cc4\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1191fc](0x1191fc.c) | \`mnt\_table\_parse\_mtab\` | 将调用转交给 FUN\_00118cc4。 | 已注释 | — |
| [0x119204](0x119204.c) | \`FUN\_00119204\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1192cc](0x1192cc.c) | \`FUN\_001192cc\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x119368](0x119368.c) | \`FUN\_00119368\` | 功能未能确认；可见对 mnt\_fs\_get\_comment、mnt\_fs\_get\_source 的调用。 | 未确认 | 子程序不返回 |
| [0x119528](0x119528.c) | \`FUN\_00119528\` | 功能未能确认；可见对 getpid、fdopen 的调用。 | 未确认 | 全局起始猜测 |
| [0x119a30](0x119a30.c) | \`FUN\_00119a30\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_copy\_fs 的调用。 | 未确认 | 子程序不返回 |
| [0x119ac4](0x119ac4.c) | \`mnt\_new\_update\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x119b48](0x119b48.c) | \`mnt\_free\_update\` | 功能未能确认；可见对 getpid、mnt\_unref\_fs 的调用。 | 未确认 | 全局起始猜测 |
| [0x119be4](0x119be4.c) | \`FUN\_00119be4\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x119c98](0x119c98.c) | \`mnt\_update\_get\_filename\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x119cac](0x119cac.c) | \`mnt\_update\_is\_ready\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x119cc0](0x119cc0.c) | \`mnt\_update\_set\_fs\` | 功能未能确认；可见对 mnt\_fs\_get\_srcpath、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11a2a4](0x11a2a4.c) | \`mnt\_update\_get\_fs\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11a2b8](0x11a2b8.c) | \`mnt\_update\_get\_mflags\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11a2cc](0x11a2cc.c) | \`mnt\_update\_force\_rdonly\` | 功能未能确认；可见对 mnt\_fs\_get\_options、strdup 的调用。 | 未确认 | — |
| [0x11a3d0](0x11a3d0.c) | \`mnt\_table\_write\_file\` | 功能未能确认；可见对 mnt\_table\_get\_intro\_comment、fputs 的调用。 | 未确认 | 全局起始猜测 |
| [0x11a4fc](0x11a4fc.c) | \`mnt\_table\_replace\_file\` | 功能未能确认；可见对 getpid、fdopen 的调用。 | 未确认 | 全局起始猜测 |
| [0x11a734](0x11a734.c) | \`mnt\_update\_table\` | 功能未能确认；可见对 getpid、mnt\_fs\_print\_debug 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11ac74](0x11ac74.c) | \`FUN\_0011ac74\` | 功能未能确认；可见对 getpid、mnt\_new\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x11af60](0x11af60.c) | \`FUN\_0011af60\` | 功能未能确认；可见对 strcmp、mnt\_init\_debug 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11b108](0x11b108.c) | \`FUN\_0011b108\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b1a4](0x11b1a4.c) | \`FUN\_0011b1a4\` | 功能未能确认；可见对 getpid、eaccess 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b3fc](0x11b3fc.c) | \`FUN\_0011b3fc\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 子程序不返回 |
| [0x11b4c0](0x11b4c0.c) | \`FUN\_0011b4c0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11b518](0x11b518.c) | \`FUN\_0011b518\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11b5a4](0x11b5a4.c) | \`mnt\_tag\_is\_valid\` | 功能未能确认；可见对 blkid\_parse\_tag\_string 的调用。 | 未确认 | — |
| [0x11b5f8](0x11b5f8.c) | \`FUN\_0011b5f8\` | 功能未能确认；可见对 strndup、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11b668](0x11b668.c) | \`FUN\_0011b668\` | 将调用转交给 FUN\_0013bd70。 | 已注释 | — |
| [0x11b67c](0x11b67c.c) | \`FUN\_0011b67c\` | 功能未能确认；可见对 getpid、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b954](0x11b954.c) | \`FUN\_0011b954\` | 功能未能确认；可见对 access、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11ba38](0x11ba38.c) | \`mnt\_mangle\` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 未确认 | — |
| [0x11ba3c](0x11ba3c.c) | \`mnt\_unmangle\` | 将调用转交给 FUN\_0012b4d4。 | 已注释 | — |
| [0x11ba44](0x11ba44.c) | \`mnt\_fstype\_is\_pseudofs\` | 功能未能确认；可见对 \_\_assert\_fail、bsearch 的调用。 | 未确认 | 子程序不返回 |
| [0x11baa8](0x11baa8.c) | \`mnt\_fstype\_is\_netfs\` | 功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x11bb4c](0x11bb4c.c) | \`FUN\_0011bb4c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11c334](0x11c334.c) | \`mnt\_match\_fstype\` | 功能未能确认；可见对 strncmp、strlen 的调用。 | 未确认 | — |
| [0x11c338](0x11c338.c) | \`FUN\_0011c338\` | 功能未能确认；可见调用方 mnt\_context\_do\_mount。 | 未确认 | — |
| [0x11c378](0x11c378.c) | \`FUN\_0011c378\` | 功能未能确认；可见对 fopen64、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11c588](0x11c588.c) | \`FUN\_0011c588\` | 功能未能确认；可见调用方 mnt\_context\_do\_mount。 | 未确认 | — |
| [0x11c5fc](0x11c5fc.c) | \`FUN\_0011c5fc\` | 功能未能确认；可见对 getpwuid\_r、strdup 的调用。 | 未确认 | — |
| [0x11c670](0x11c670.c) | \`FUN\_0011c670\` | 功能未能确认；可见对 getpwnam\_r、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c76c](0x11c76c.c) | \`FUN\_0011c76c\` | 功能未能确认；可见对 getgrnam\_r、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c868](0x11c868.c) | \`FUN\_0011c868\` | 功能未能确认；可见对 getgid、getgroups 的调用。 | 未确认 | — |
| [0x11c918](0x11c918.c) | \`mnt\_get\_swaps\_path\` | 功能未能确认；函数体调用了 FUN\_0012a7d4。 | 未确认 | — |
| [0x11c940](0x11c940.c) | \`mnt\_get\_fstab\_path\` | 功能未能确认；函数体调用了 FUN\_0012a7d4。 | 未确认 | — |
| [0x11c968](0x11c968.c) | \`mnt\_get\_mtab\_path\` | 功能未能确认；函数体调用了 FUN\_0012a7d4。 | 未确认 | — |
| [0x11c990](0x11c990.c) | \`mnt\_has\_regular\_mtab\` | 功能未能确认；可见对 mnt\_get\_mtab\_path、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11cb4c](0x11cb4c.c) | \`FUN\_0011cb4c\` | 功能未能确认；可见调用方 mnt\_context\_prepare\_umount。 | 未确认 | — |
| [0x11cb94](0x11cb94.c) | \`FUN\_0011cb94\` | 功能未能确认；可见对 getpid、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x11cd5c](0x11cd5c.c) | \`FUN\_0011cd5c\` | 功能未能确认；可见对 asprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x11ce18](0x11ce18.c) | \`mnt\_get\_mountpoint\` | 功能未能确认；可见对 strdup、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11cf58](0x11cf58.c) | \`FUN\_0011cf58\` | 功能未能确认；可见对 fopen64、fgets 的调用。 | 未确认 | — |
| [0x11d104](0x11d104.c) | \`FUN\_0011d104\` | 功能未能确认；可见对 \_\_assert\_fail、gnu\_dev\_major 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11d4e0](0x11d4e0.c) | \`mnt\_parse\_version\_string\` | 功能未能确认；可见对 \_\_assert\_fail、\_\_ctype\_b\_loc 的调用。 | 未确认 | 子程序不返回 |
| [0x11d564](0x11d564.c) | \`mnt\_get\_library\_version\` | 功能未能确认；可见对 mnt\_parse\_version\_string 的调用。 | 未确认 | — |
| [0x11d57c](0x11d57c.c) | \`mnt\_get\_library\_features\` | 功能未能确认。 | 未确认 | — |
| [0x11d59c](0x11d59c.c) | \`FUN\_0011d59c\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d664](0x11d664.c) | \`FUN\_0011d664\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d700](0x11d700.c) | \`FUN\_0011d700\` | 功能未能确认；可见对 close、mnt\_unref\_cache 的调用。 | 未确认 | — |
| [0x11d740](0x11d740.c) | \`FUN\_0011d740\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d86c](0x11d86c.c) | \`FUN\_0011d86c\` | 功能未能确认；可见对 mnt\_fs\_streq\_target、mnt\_fs\_streq\_srcpath 的调用。 | 未确认 | — |
| [0x11d8a0](0x11d8a0.c) | \`mnt\_context\_reset\_status\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x11d8c4](0x11d8c4.c) | \`mnt\_new\_context\` | 功能未能确认；可见对 calloc、getuid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11d9b4](0x11d9b4.c) | \`mnt\_context\_is\_restricted\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x11d9bc](0x11d9bc.c) | \`mnt\_context\_set\_optsmode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x11d9d4](0x11d9d4.c) | \`mnt\_context\_get\_optsmode\` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x11d9dc](0x11d9dc.c) | \`mnt\_context\_disable\_canonicalize\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11d9e8](0x11d9e8.c) | \`mnt\_context\_is\_nocanonicalize\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 9 &amp; 1 的值。 | 已注释 | — |
| [0x11d9f4](0x11d9f4.c) | \`mnt\_context\_enable\_lazy\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11da00](0x11da00.c) | \`mnt\_context\_is\_lazy\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 7 &amp; 1 的值。 | 已注释 | — |
| [0x11da0c](0x11da0c.c) | \`mnt\_context\_enable\_fork\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11da18](0x11da18.c) | \`mnt\_context\_is\_fork\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 0xc &amp; 1 的值。 | 已注释 | — |
| [0x11da24](0x11da24.c) | \`mnt\_context\_is\_parent\` | 功能未能确认；可见对 mnt\_context\_is\_fork 的调用。 | 未确认 | — |
| [0x11da54](0x11da54.c) | \`mnt\_context\_is\_child\` | 功能未能确认；可见对 mnt\_context\_is\_fork 的调用。 | 未确认 | — |
| [0x11da8c](0x11da8c.c) | \`mnt\_context\_enable\_rdonly\_umount\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11da98](0x11da98.c) | \`mnt\_context\_is\_rdonly\_umount\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 0xb &amp; 1 的值。 | 已注释 | — |
| [0x11daa4](0x11daa4.c) | \`mnt\_context\_enable\_rwonly\_mount\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11dab0](0x11dab0.c) | \`mnt\_context\_is\_rwonly\_mount\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 0xe &amp; 1 的值。 | 已注释 | — |
| [0x11dabc](0x11dabc.c) | \`mnt\_context\_forced\_rdonly\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 0x1d &amp; 1 的值。 | 已注释 | — |
| [0x11dac8](0x11dac8.c) | \`mnt\_context\_disable\_helpers\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11dad4](0x11dad4.c) | \`mnt\_context\_is\_nohelpers\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 5 &amp; 1 的值。 | 已注释 | — |
| [0x11dae0](0x11dae0.c) | \`mnt\_context\_enable\_sloppy\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11daec](0x11daec.c) | \`mnt\_context\_is\_sloppy\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 3 &amp; 1 的值。 | 已注释 | — |
| [0x11daf8](0x11daf8.c) | \`mnt\_context\_enable\_fake\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11db04](0x11db04.c) | \`mnt\_context\_is\_fake\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 2 &amp; 1 的值。 | 已注释 | — |
| [0x11db10](0x11db10.c) | \`mnt\_context\_disable\_mtab\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11db1c](0x11db1c.c) | \`mnt\_context\_is\_nomtab\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 1 &amp; 1 的值。 | 已注释 | — |
| [0x11db28](0x11db28.c) | \`mnt\_context\_disable\_swapmatch\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11db34](0x11db34.c) | \`mnt\_context\_is\_swapmatch\` | 返回表达式 (\*(uint \*)(param\_1 + 0xc4) &amp; 0x2000) == 0 的值。 | 已注释 | — |
| [0x11db44](0x11db44.c) | \`FUN\_0011db44\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_fs\_get\_source 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11de70](0x11de70.c) | \`mnt\_context\_enable\_force\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11de7c](0x11de7c.c) | \`mnt\_context\_is\_force\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 8 &amp; 1 的值。 | 已注释 | — |
| [0x11de88](0x11de88.c) | \`mnt\_context\_enable\_verbose\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11de94](0x11de94.c) | \`mnt\_context\_is\_verbose\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 4 &amp; 1 的值。 | 已注释 | — |
| [0x11dea0](0x11dea0.c) | \`mnt\_context\_enable\_loopdel\` | 将调用转交给 FUN\_0011d740。 | 已注释 | — |
| [0x11deac](0x11deac.c) | \`mnt\_context\_is\_loopdel\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &gt;&gt; 6 &amp; 1 的值。 | 已注释 | — |
| [0x11deb8](0x11deb8.c) | \`mnt\_context\_set\_fs\` | 功能未能确认；可见对 mnt\_ref\_fs、mnt\_unref\_fs 的调用。 | 未确认 | — |
| [0x11defc](0x11defc.c) | \`mnt\_context\_get\_fs\` | 功能未能确认；可见对 mnt\_new\_fs 的调用。 | 未确认 | — |
| [0x11df38](0x11df38.c) | \`mnt\_context\_get\_fs\_userdata\` | 功能未能确认；可见对 mnt\_fs\_get\_userdata 的调用。 | 未确认 | — |
| [0x11df4c](0x11df4c.c) | \`mnt\_context\_get\_fstab\_userdata\` | 功能未能确认；可见对 mnt\_table\_get\_userdata 的调用。 | 未确认 | — |
| [0x11df60](0x11df60.c) | \`mnt\_context\_get\_mtab\_userdata\` | 功能未能确认；可见对 mnt\_table\_get\_userdata 的调用。 | 未确认 | — |
| [0x11df74](0x11df74.c) | \`mnt\_context\_set\_source\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_set\_source 的调用。 | 未确认 | — |
| [0x11df98](0x11df98.c) | \`mnt\_context\_get\_source\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_get\_source 的调用。 | 未确认 | — |
| [0x11dfac](0x11dfac.c) | \`mnt\_context\_set\_target\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_set\_target 的调用。 | 未确认 | — |
| [0x11dfd0](0x11dfd0.c) | \`mnt\_context\_get\_target\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_get\_target 的调用。 | 未确认 | — |
| [0x11dfe4](0x11dfe4.c) | \`mnt\_context\_set\_fstype\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_set\_fstype 的调用。 | 未确认 | — |
| [0x11e008](0x11e008.c) | \`mnt\_context\_get\_fstype\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_get\_fstype 的调用。 | 未确认 | — |
| [0x11e01c](0x11e01c.c) | \`mnt\_context\_set\_options\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_set\_options 的调用。 | 未确认 | — |
| [0x11e040](0x11e040.c) | \`mnt\_context\_append\_options\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_append\_options 的调用。 | 未确认 | — |
| [0x11e064](0x11e064.c) | \`mnt\_context\_get\_options\` | 功能未能确认；可见对 mnt\_context\_get\_fs、mnt\_fs\_get\_options 的调用。 | 未确认 | — |
| [0x11e078](0x11e078.c) | \`mnt\_context\_set\_fstype\_pattern\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x11e0d0](0x11e0d0.c) | \`mnt\_context\_set\_options\_pattern\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x11e128](0x11e128.c) | \`mnt\_context\_set\_fstab\` | 功能未能确认；可见对 mnt\_ref\_table、mnt\_unref\_table 的调用。 | 未确认 | — |
| [0x11e16c](0x11e16c.c) | \`FUN\_0011e16c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e224](0x11e224.c) | \`mnt\_context\_set\_tables\_errcb\` | 功能未能确认；可见对 mnt\_table\_set\_parser\_errcb 的调用。 | 未确认 | — |
| [0x11e274](0x11e274.c) | \`mnt\_context\_set\_cache\` | 功能未能确认；可见对 mnt\_ref\_cache、mnt\_unref\_cache 的调用。 | 未确认 | — |
| [0x11e2d8](0x11e2d8.c) | \`mnt\_context\_get\_cache\` | 功能未能确认；可见对 mnt\_context\_is\_nocanonicalize、mnt\_new\_cache 的调用。 | 未确认 | — |
| [0x11e338](0x11e338.c) | \`mnt\_context\_set\_passwd\_cb\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x11e350](0x11e350.c) | \`mnt\_context\_set\_mflags\` | 功能未能确认；可见对 mnt\_get\_builtin\_optmap、mnt\_optstr\_apply\_flags 的调用。 | 未确认 | — |
| [0x11e3bc](0x11e3bc.c) | \`mnt\_context\_get\_mflags\` | 功能未能确认；可见对 mnt\_fs\_get\_options、mnt\_get\_builtin\_optmap 的调用。 | 未确认 | — |
| [0x11e470](0x11e470.c) | \`mnt\_context\_set\_user\_mflags\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x11e488](0x11e488.c) | \`mnt\_context\_get\_user\_mflags\` | 功能未能确认；可见对 mnt\_fs\_get\_user\_options、mnt\_get\_builtin\_optmap 的调用。 | 未确认 | — |
| [0x11e518](0x11e518.c) | \`mnt\_context\_set\_mountdata\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x11e53c](0x11e53c.c) | \`FUN\_0011e53c\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11e68c](0x11e68c.c) | \`mnt\_context\_tab\_applied\` | 返回表达式 \*(uint \*)(param\_1 + 0xc4) &amp; 0x200000 的值。 | 已注释 | — |
| [0x11e698](0x11e698.c) | \`FUN\_0011e698\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x11e74c](0x11e74c.c) | \`mnt\_context\_get\_status\` | 功能未能确认。 | 未确认 | — |
| [0x11e76c](0x11e76c.c) | \`mnt\_reset\_context\` | 功能未能确认；可见对 getpid、mnt\_context\_get\_status 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e89c](0x11e89c.c) | \`mnt\_context\_helper\_executed\` | 返回表达式 \*(int \*)(param\_1 + 0xd4) != 1 的值。 | 已注释 | — |
| [0x11e8ac](0x11e8ac.c) | \`mnt\_context\_get\_helper\_status\` | 读取并返回 param\_1 偏移 0xd0 处的字段。 | 已注释 | — |
| [0x11e8b4](0x11e8b4.c) | \`mnt\_context\_syscall\_called\` | 返回表达式 \*(int \*)(param\_1 + 0xf0) != 1 的值。 | 已注释 | — |
| [0x11e8c4](0x11e8c4.c) | \`mnt\_context\_get\_syscall\_errno\` | 功能未能确认。 | 未确认 | — |
| [0x11e8d4](0x11e8d4.c) | \`mnt\_context\_set\_syscall\_status\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11e968](0x11e968.c) | \`mnt\_context\_strerror\` | 直接返回常量 0。 | 已注释 | — |
| [0x11e970](0x11e970.c) | \`FUN\_0011e970\` | 功能未能确认；可见对 \_\_errno\_location、vsnprintf 的调用。 | 未确认 | — |
| [0x11ea64](0x11ea64.c) | \`mnt\_context\_get\_excode\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11eb78](0x11eb78.c) | \`mnt\_context\_init\_helper\` | 功能未能确认；可见对 mnt\_context\_disable\_helpers、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x11ec34](0x11ec34.c) | \`mnt\_context\_helper\_setopt\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x11ec5c](0x11ec5c.c) | \`FUN\_0011ec5c\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_context\_is\_parent 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11ee9c](0x11ee9c.c) | \`mnt\_context\_wait\_for\_children\` | 功能未能确认；可见对 mnt\_context\_is\_parent、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11f038](0x11f038.c) | \`mnt\_context\_set\_target\_ns\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11f230](0x11f230.c) | \`mnt\_free\_context\` | 功能未能确认；可见对 mnt\_reset\_context、mnt\_unref\_table 的调用。 | 未确认 | 全局起始猜测 |
| [0x11f2fc](0x11f2fc.c) | \`mnt\_context\_get\_target\_ns\` | 返回表达式 param\_1 + 0x108 的值。 | 已注释 | — |
| [0x11f304](0x11f304.c) | \`mnt\_context\_get\_origin\_ns\` | 返回表达式 param\_1 + 0xf8 的值。 | 已注释 | — |
| [0x11f30c](0x11f30c.c) | \`mnt\_context\_switch\_ns\` | 功能未能确认；可见对 mnt\_unref\_cache、mnt\_ref\_cache 的调用。 | 未确认 | 全局起始猜测 |
| [0x11f4a8](0x11f4a8.c) | \`mnt\_context\_switch\_origin\_ns\` | 功能未能确认；可见对 mnt\_context\_get\_origin\_ns、mnt\_context\_switch\_ns 的调用。 | 未确认 | — |
| [0x11f4d0](0x11f4d0.c) | \`FUN\_0011f4d0\` | 功能未能确认；可见对 builtin\_strncpy、mnt\_fs\_get\_fstype 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11f7d4](0x11f7d4.c) | \`mnt\_context\_switch\_target\_ns\` | 功能未能确认；可见对 mnt\_context\_get\_target\_ns、mnt\_context\_switch\_ns 的调用。 | 未确认 | — |
| [0x11f7fc](0x11f7fc.c) | \`FUN\_0011f7fc\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11f974](0x11f974.c) | \`FUN\_0011f974\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11f9cc](0x11f9cc.c) | \`FUN\_0011f9cc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11fa24](0x11fa24.c) | \`FUN\_0011fa24\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x11fa84](0x11fa84.c) | \`mnt\_context\_get\_lock\` | 功能未能确认；可见对 mnt\_context\_is\_nomtab、mnt\_new\_lock 的调用。 | 未确认 | — |
| [0x11fae8](0x11fae8.c) | \`FUN\_0011fae8\` | 功能未能确认；可见对 getpid、mnt\_fs\_get\_target 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11ff08](0x11ff08.c) | \`mnt\_context\_get\_fstab\` | 功能未能确认；可见对 mnt\_new\_table、mnt\_table\_set\_parser\_errcb 的调用。 | 未确认 | — |
| [0x11ffd4](0x11ffd4.c) | \`mnt\_context\_get\_mtab\` | 功能未能确认；可见对 mnt\_context\_switch\_target\_ns、mnt\_new\_table 的调用。 | 未确认 | 全局起始猜测 |
| [0x12012c](0x12012c.c) | \`FUN\_0012012c\` | 功能未能确认；可见对 mnt\_context\_switch\_target\_ns、mnt\_context\_is\_nocanonicalize 的调用。 | 未确认 | — |
| [0x12023c](0x12023c.c) | \`mnt\_context\_get\_table\` | 功能未能确认；可见对 mnt\_new\_table、mnt\_table\_set\_parser\_errcb 的调用。 | 未确认 | — |
| [0x120300](0x120300.c) | \`FUN\_00120300\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1206ac](0x1206ac.c) | \`FUN\_001206ac\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x120b1c](0x120b1c.c) | \`FUN\_00120b1c\` | 功能未能确认；可见对 mnt\_fs\_get\_srcpath、mnt\_context\_switch\_target\_ns 的调用。 | 未确认 | 全局起始猜测 |
| [0x120c98](0x120c98.c) | \`FUN\_00120c98\` | 功能未能确认；可见对 getpid、mnt\_fs\_get\_fstype 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x120ea4](0x120ea4.c) | \`FUN\_00120ea4\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_context\_is\_nomtab 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x121178](0x121178.c) | \`mnt\_context\_apply\_fstab\` | 功能未能确认；可见对 mnt\_context\_tab\_applied、getpid 的调用。 | 未确认 | 类型传播不收敛、全局起始猜测 |
| [0x121704](0x121704.c) | \`mnt\_context\_is\_fs\_mounted\` | 功能未能确认；可见对 mnt\_context\_switch\_target\_ns、mnt\_context\_get\_mtab 的调用。 | 未确认 | — |
| [0x121800](0x121800.c) | \`FUN\_00121800\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1218c8](0x1218c8.c) | \`FUN\_001218c8\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_fs\_get\_srcpath 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x121ab8](0x121ab8.c) | \`FUN\_00121ab8\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_fs\_get\_srcpath 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12272c](0x12272c.c) | \`FUN\_0012272c\` | 功能未能确认；可见对 mnt\_fs\_get\_srcpath、close 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x122840](0x122840.c) | \`FUN\_00122840\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_context\_get\_status 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x122910](0x122910.c) | \`FUN\_00122910\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1229d8](0x1229d8.c) | \`FUN\_001229d8\` | 功能未能确认；可见对 getpid、mount 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x122ba8](0x122ba8.c) | \`FUN\_00122ba8\` | 功能未能确认；可见对 mnt\_fs\_get\_srcpath、mnt\_fs\_get\_target 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1235cc](0x1235cc.c) | \`FUN\_001235cc\` | 功能未能确认；可见对 getpid、strdup 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x123874](0x123874.c) | \`FUN\_00123874\` | 功能未能确认；可见对 getpid、\_\_assert\_fail 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x123960](0x123960.c) | \`FUN\_00123960\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x123988](0x123988.c) | \`FUN\_00123988\` | 功能未能确认；可见调用方 mnt\_reset\_context。 | 未确认 | — |
| [0x1239a4](0x1239a4.c) | \`FUN\_001239a4\` | 功能未能确认；可见对 mnt\_context\_append\_options、mnt\_context\_enable\_fake 的调用。 | 未确认 | 子程序不返回 |
| [0x123ad0](0x123ad0.c) | \`mnt\_context\_prepare\_mount\` | 功能未能确认；可见对 mnt\_fs\_is\_swaparea、mnt\_fs\_get\_source 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x124674](0x124674.c) | \`mnt\_context\_do\_mount\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x124a4c](0x124a4c.c) | \`mnt\_context\_finalize\_mount\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x124b28](0x124b28.c) | \`mnt\_context\_mount\` | 功能未能确认；可见对 mnt\_context\_switch\_target\_ns、mnt\_context\_prepare\_mount 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x124d78](0x124d78.c) | \`mnt\_context\_next\_mount\` | 功能未能确认；可见对 mnt\_reset\_context、mnt\_context\_get\_fstab 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1250cc](0x1250cc.c) | \`FUN\_001250cc\` | 功能未能确认；可见对 mnt\_context\_is\_restricted、mnt\_context\_get\_target 的调用。 | 未确认 | — |
| [0x125a28](0x125a28.c) | \`FUN\_00125a28\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x125af0](0x125af0.c) | \`FUN\_00125af0\` | 功能未能确认；可见对 mnt\_context\_is\_nohelpers、mnt\_fs\_get\_user\_options 的调用。 | 未确认 | 全局起始猜测 |
| [0x125be4](0x125be4.c) | \`mnt\_context\_find\_umount\_fs\` | 功能未能确认；可见对 getpid、mnt\_context\_is\_nocanonicalize 的调用。 | 未确认 | 全局起始猜测 |
| [0x1260cc](0x1260cc.c) | \`FUN\_001260cc\` | 功能未能确认；可见对 mnt\_context\_disable\_mtab、mnt\_context\_enable\_force 的调用。 | 未确认 | 子程序不返回 |
| [0x1261d0](0x1261d0.c) | \`mnt\_context\_prepare\_umount\` | 功能未能确认；可见对 mnt\_fs\_is\_swaparea、mnt\_context\_get\_source 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x126e14](0x126e14.c) | \`mnt\_context\_do\_umount\` | 功能未能确认；可见对 \_\_assert\_fail、mnt\_context\_switch\_target\_ns 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12795c](0x12795c.c) | \`mnt\_context\_finalize\_umount\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x127a38](0x127a38.c) | \`mnt\_context\_umount\` | 功能未能确认；可见对 getpid、mnt\_context\_get\_target 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x127bd8](0x127bd8.c) | \`mnt\_context\_next\_umount\` | 功能未能确认；可见对 mnt\_context\_get\_mtab、mnt\_reset\_context 的调用。 | 未确认 | 全局起始猜测 |
| [0x127dd8](0x127dd8.c) | \`FUN\_00127dd8\` | 功能未能确认；可见对 mnt\_context\_helper\_executed、mnt\_context\_get\_helper\_status 的调用。 | 未确认 | — |
| [0x128004](0x128004.c) | \`FUN\_00128004\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1280cc](0x1280cc.c) | \`FUN\_001280cc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x128154](0x128154.c) | \`FUN\_00128154\` | 功能未能确认；可见对 mnt\_reset\_iter 的调用。 | 未确认 | — |
| [0x1281bc](0x1281bc.c) | \`FUN\_001281bc\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x128200](0x128200.c) | \`FUN\_00128200\` | 功能未能确认；可见对 \_\_assert\_fail、close 的调用。 | 未确认 | 子程序不返回 |
| [0x12825c](0x12825c.c) | \`FUN\_0012825c\` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1282d4](0x1282d4.c) | \`FUN\_001282d4\` | 功能未能确认；可见对 \_\_assert\_fail、close 的调用。 | 未确认 | 子程序不返回 |
| [0x128330](0x128330.c) | \`FUN\_00128330\` | 功能未能确认；可见对 getpid、epoll\_ctl 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x128548](0x128548.c) | \`FUN\_00128548\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x128690](0x128690.c) | \`FUN\_00128690\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x128730](0x128730.c) | \`FUN\_00128730\` | 功能未能确认；可见对 \_\_assert\_fail、asprintf 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12894c](0x12894c.c) | \`FUN\_0012894c\` | 功能未能确认；可见对 getpid、read 的调用。 | 未确认 | 全局起始猜测 |
| [0x128bbc](0x128bbc.c) | \`FUN\_00128bbc\` | 功能未能确认；可见对 \_\_assert\_fail、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x128d30](0x128d30.c) | \`mnt\_new\_monitor\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x128dc0](0x128dc0.c) | \`mnt\_ref\_monitor\` | 功能未能确认。 | 未确认 | — |
| [0x128dd4](0x128dd4.c) | \`mnt\_monitor\_enable\_userspace\` | 功能未能确认；可见对 getpid、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x128fc8](0x128fc8.c) | \`mnt\_monitor\_enable\_kernel\` | 功能未能确认；可见对 getpid、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x129168](0x129168.c) | \`mnt\_monitor\_close\_fd\` | 功能未能确认；可见对 mnt\_reset\_iter、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x12925c](0x12925c.c) | \`mnt\_unref\_monitor\` | 功能未能确认；可见对 mnt\_monitor\_close\_fd 的调用。 | 未确认 | — |
| [0x1292c8](0x1292c8.c) | \`mnt\_monitor\_get\_fd\` | 功能未能确认；可见对 getpid、epoll\_create1 的调用。 | 未确认 | 全局起始猜测 |
| [0x1294e0](0x1294e0.c) | \`mnt\_monitor\_wait\` | 功能未能确认；可见对 mnt\_monitor\_get\_fd、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1295fc](0x1295fc.c) | \`mnt\_monitor\_next\_change\` | 功能未能确认；可见对 mnt\_reset\_iter、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x129878](0x129878.c) | \`mnt\_monitor\_event\_cleanup\` | 功能未能确认；可见对 mnt\_monitor\_next\_change 的调用。 | 未确认 | — |
| [0x1298cc](0x1298cc.c) | \`FUN\_001298cc\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x129968](0x129968.c) | \`FUN\_00129968\` | 功能未能确认；可见对 opendir、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x129cf4](0x129cf4.c) | \`FUN\_00129cf4\` | 功能未能确认；可见对 lseek64、read 的调用。 | 未确认 | — |
| [0x129d3c](0x129d3c.c) | \`FUN\_00129d3c\` | 功能未能确认；函数体调用了 FUN\_0013bd50。 | 未确认 | — |
| [0x129d70](0x129d70.c) | \`FUN\_00129d70\` | 功能未能确认；可见返回表达式 uVar3 + 1。 | 未确认 | — |
| [0x129e24](0x129e24.c) | \`FUN\_00129e24\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x129ef4](0x129ef4.c) | \`FUN\_00129ef4\` | 功能未能确认；函数体调用了 FUN\_00129e24。 | 未确认 | — |
| [0x129f30](0x129f30.c) | \`FUN\_00129f30\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x129f50](0x129f50.c) | \`FUN\_00129f50\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x129f74](0x129f74.c) | \`FUN\_00129f74\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x129fa8](0x129fa8.c) | \`FUN\_00129fa8\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x12a070](0x12a070.c) | \`FUN\_0012a070\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x12a094](0x12a094.c) | \`FUN\_0012a094\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x12a1fc](0x12a1fc.c) | \`FUN\_0012a1fc\` | 功能未能确认；可见对 strrchr、strncmp 的调用。 | 未确认 | — |
| [0x12a294](0x12a294.c) | \`FUN\_0012a294\` | 功能未能确认；可见对 snprintf、fopen64 的调用。 | 未确认 | — |
| [0x12a380](0x12a380.c) | \`FUN\_0012a380\` | 将调用转交给 FUN\_0012a294。 | 已注释 | — |
| [0x12a38c](0x12a38c.c) | \`FUN\_0012a38c\` | 功能未能确认；可见对 \_\_errno\_location、getcwd 的调用。 | 未确认 | — |
| [0x12a4b0](0x12a4b0.c) | \`FUN\_0012a4b0\` | 功能未能确认；可见对 realpath、strdup 的调用。 | 未确认 | — |
| [0x12a52c](0x12a52c.c) | \`FUN\_0012a52c\` | 功能未能确认；可见对 geteuid、getegid 的调用。 | 未确认 | — |
| [0x12a7d4](0x12a7d4.c) | \`FUN\_0012a7d4\` | 功能未能确认；可见对 getuid、geteuid 的调用。 | 未确认 | — |
| [0x12a844](0x12a844.c) | \`FUN\_0012a844\` | 功能未能确认；可见对 calloc、strlen 的调用。 | 未确认 | — |
| [0x12a940](0x12a940.c) | \`FUN\_0012a940\` | 功能未能确认。 | 未确认 | — |
| [0x12aa14](0x12aa14.c) | \`FUN\_0012aa14\` | 功能未能确认；可见对 getgrgid 的调用。 | 未确认 | — |
| [0x12ab20](0x12ab20.c) | \`FUN\_0012ab20\` | 功能未能确认；可见对 fcntl、dup 的调用。 | 未确认 | — |
| [0x12abb0](0x12abb0.c) | \`FUN\_0012abb0\` | 功能未能确认；可见对 strdup、strchr 的调用。 | 未确认 | — |
| [0x12ac88](0x12ac88.c) | \`FUN\_0012ac88\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x12acb8](0x12acb8.c) | \`FUN\_0012acb8\` | 功能未能确认；可见对 setmntent、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12b240](0x12b240.c) | \`FUN\_0012b240\` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 未确认 | — |
| [0x12b308](0x12b308.c) | \`FUN\_0012b308\` | 功能未能确认。 | 未确认 | — |
| [0x12b3a8](0x12b3a8.c) | \`FUN\_0012b3a8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x12b4d4](0x12b4d4.c) | \`FUN\_0012b4d4\` | 功能未能确认；可见调用方 mnt\_table\_parse\_stream。 | 未确认 | — |
| [0x12b560](0x12b560.c) | \`FUN\_0012b560\` | 功能未能确认；可见对 strncmp、strlen 的调用。 | 未确认 | — |
| [0x12b66c](0x12b66c.c) | \`FUN\_0012b66c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12b730](0x12b730.c) | \`FUN\_0012b730\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x12b780](0x12b780.c) | \`FUN\_0012b780\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x12b894](0x12b894.c) | \`FUN\_0012b894\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x12ba4c](0x12ba4c.c) | \`FUN\_0012ba4c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x12ba80](0x12ba80.c) | \`FUN\_0012ba80\` | 功能未能确认；可见对 strlen、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x12bc34](0x12bc34.c) | \`FUN\_0012bc34\` | 功能未能确认；可见分配清零的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x12bc98](0x12bc98.c) | \`FUN\_0012bc98\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x12be34](0x12be34.c) | \`FUN\_0012be34\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、strlen 的调用。 | 未确认 | — |
| [0x12bf1c](0x12bf1c.c) | \`FUN\_0012bf1c\` | 功能未能确认。 | 未确认 | — |
| [0x12c918](0x12c918.c) | \`FUN\_0012c918\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12ca2c](0x12ca2c.c) | \`FUN\_0012ca2c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x12caf8](0x12caf8.c) | \`FUN\_0012caf8\` | 功能未能确认；可见对 fflush、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x12cb94](0x12cb94.c) | \`FUN\_0012cb94\` | 功能未能确认；可见对 raise 的调用。 | 未确认 | — |
| [0x12cbb8](0x12cbb8.c) | \`FUN\_0012cbb8\` | 功能未能确认；可见对 memcpy、select 的调用。 | 未确认 | — |
| [0x12cc50](0x12cc50.c) | \`FUN\_0012cc50\` | 功能未能确认；可见对 getenv、isatty 的调用。 | 未确认 | — |
| [0x12cf60](0x12cf60.c) | \`FUN\_0012cf60\` | 功能未能确认；函数体调用了 FUN\_0012cc50、FUN\_0013bd20。 | 未确认 | — |
| [0x12cf80](0x12cf80.c) | \`FUN\_0012cf80\` | 功能未能确认；可见对 dup 的调用。 | 未确认 | — |
| [0x12cfcc](0x12cfcc.c) | \`FUN\_0012cfcc\` | 功能未能确认；可见对 dup2、close 的调用。 | 未确认 | — |
| [0x12eba4](0x12eba4.c) | \`FUN\_0012eba4\` | 功能未能确认；可见对 gettimeofday、getpid 的调用。 | 未确认 | — |
| [0x12ec60](0x12ec60.c) | \`FUN\_0012ec60\` | 功能未能确认；可见对 random 的调用。 | 未确认 | — |
| [0x12ec9c](0x12ec9c.c) | \`FUN\_0012ec9c\` | 功能未能确认；可见对 open64、fcntl 的调用。 | 未确认 | — |
| [0x12ed0c](0x12ed0c.c) | \`FUN\_0012ed0c\` | 功能未能确认；可见对 \_\_errno\_location、getrandom 的调用。 | 未确认 | — |
| [0x12eef8](0x12eef8.c) | \`FUN\_0012eef8\` | 功能未能确认；可见计算字符串长度、复制字符串并分配存储空间的操作。 | 未确认 | 全局起始猜测 |
| [0x12f0a4](0x12f0a4.c) | \`FUN\_0012f0a4\` | 功能未能确认。 | 未确认 | — |
| [0x12f10c](0x12f10c.c) | \`FUN\_0012f10c\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x12f184](0x12f184.c) | \`FUN\_0012f184\` | 功能未能确认；可见对 \_\_errno\_location、strtoumax 的调用。 | 未确认 | — |
| [0x12f228](0x12f228.c) | \`FUN\_0012f228\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | — |
| [0x12f270](0x12f270.c) | \`FUN\_0012f270\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12f57c](0x12f57c.c) | \`FUN\_0012f57c\` | 将调用转交给 FUN\_0012f270。 | 已注释 | — |
| [0x12f584](0x12f584.c) | \`FUN\_0012f584\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12f608](0x12f608.c) | \`FUN\_0012f608\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12f68c](0x12f68c.c) | \`FUN\_0012f68c\` | 功能未能确认；可见对 strcmp、errx 的调用。 | 未确认 | — |
| [0x12f800](0x12f800.c) | \`FUN\_0012f800\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | — |
| [0x12f850](0x12f850.c) | \`FUN\_0012f850\` | 功能未能确认；可见对 \_\_errno\_location、strtoimax 的调用。 | 未确认 | — |
| [0x12f8f0](0x12f8f0.c) | \`FUN\_0012f8f0\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | — |
| [0x12f950](0x12f950.c) | \`FUN\_0012f950\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | — |
| [0x12f9bc](0x12f9bc.c) | \`FUN\_0012f9bc\` | 功能未能确认；可见对 \_\_errno\_location、strtod 的调用。 | 未确认 | — |
| [0x12fa58](0x12fa58.c) | \`FUN\_0012fa58\` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 未确认 | — |
| [0x12faf8](0x12faf8.c) | \`FUN\_0012faf8\` | 功能未能确认；可见对 \_\_errno\_location、strtoul 的调用。 | 未确认 | — |
| [0x12fb98](0x12fb98.c) | \`FUN\_0012fb98\` | 功能未能确认；可见对 \_\_errno\_location、err 的调用。 | 未确认 | — |
| [0x12fbfc](0x12fbfc.c) | \`FUN\_0012fbfc\` | 功能未能确认；函数体调用了 FUN\_0012f9bc。 | 未确认 | — |
| [0x12fff0](0x12fff0.c) | \`FUN\_0012fff0\` | 功能未能确认。 | 未确认 | — |
| [0x1303dc](0x1303dc.c) | \`FUN\_001303dc\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x1304a0](0x1304a0.c) | \`FUN\_001304a0\` | 功能未能确认；可见对 strndup、strlen 的调用。 | 未确认 | — |
| [0x130578](0x130578.c) | \`FUN\_00130578\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1305b8](0x1305b8.c) | \`FUN\_001305b8\` | 功能未能确认；可见对 vasprintf 的调用。 | 未确认 | — |
| [0x130668](0x130668.c) | \`FUN\_00130668\` | 功能未能确认；可见对 strspn、strcspn 的调用。 | 未确认 | — |
| [0x13078c](0x13078c.c) | \`FUN\_0013078c\` | 功能未能确认；可见对 fgetc 的调用。 | 未确认 | — |
| [0x1307cc](0x1307cc.c) | \`FUN\_001307cc\` | 功能未能确认；可见对 \_\_assert\_fail、strspn 的调用。 | 未确认 | 子程序不返回 |
| [0x1310fc](0x1310fc.c) | \`FUN\_001310fc\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x131150](0x131150.c) | \`FUN\_00131150\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x1311a4](0x1311a4.c) | \`FUN\_001311a4\` | 功能未能确认；可见对 localtime\_r、strftime 的调用。 | 未确认 | — |
| [0x13126c](0x13126c.c) | \`FUN\_0013126c\` | 功能未能确认；可见对 getenv、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1312f0](0x1312f0.c) | \`FUN\_001312f0\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x131394](0x131394.c) | \`FUN\_00131394\` | 功能未能确认；函数体调用了 FUN\_001312f0。 | 未确认 | — |
| [0x1313cc](0x1313cc.c) | \`FUN\_001313cc\` | 功能未能确认；可见对 isatty、ttyname 的调用。 | 未确认 | — |
| [0x1314b8](0x1314b8.c) | \`FUN\_001314b8\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x1314f0](0x1314f0.c) | \`FUN\_001314f0\` | 功能未能确认；可见对 getenv、strdup 的调用。 | 未确认 | — |
| [0x1315b4](0x1315b4.c) | \`FUN\_001315b4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1315f4](0x1315f4.c) | \`FUN\_001315f4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x131620](0x131620.c) | \`FUN\_00131620\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x13164c](0x13164c.c) | \`FUN\_0013164c\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x1316c8](0x1316c8.c) | \`FUN\_001316c8\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x131844](0x131844.c) | \`FUN\_00131844\` | 功能未能确认；函数体调用了 FUN\_001316c8。 | 未确认 | — |
| [0x1318bc](0x1318bc.c) | \`FUN\_001318bc\` | 功能未能确认；可见对 \_\_assert\_fail、strndup 的调用。 | 未确认 | 子程序不返回 |
| [0x1319d0](0x1319d0.c) | \`FUN\_001319d0\` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 未确认 | — |
| [0x131a94](0x131a94.c) | \`FUN\_00131a94\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x131b0c](0x131b0c.c) | \`FUN\_00131b0c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x131b94](0x131b94.c) | \`FUN\_00131b94\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x131c3c](0x131c3c.c) | \`FUN\_00131c3c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x131c70](0x131c70.c) | \`FUN\_00131c70\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x131ca4](0x131ca4.c) | \`FUN\_00131ca4\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x131cf0](0x131cf0.c) | \`FUN\_00131cf0\` | 功能未能确认；函数体调用了 FUN\_00131ca4。 | 未确认 | — |
| [0x131d34](0x131d34.c) | \`FUN\_00131d34\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x131dd4](0x131dd4.c) | \`FUN\_00131dd4\` | 功能未能确认；可见对 vasprintf 的调用。 | 未确认 | — |
| [0x131f20](0x131f20.c) | \`FUN\_00131f20\` | 功能未能确认。 | 未确认 | — |
| [0x132ef4](0x132ef4.c) | \`FUN\_00132ef4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 未确认 | — |
| [0x132f30](0x132f30.c) | \`FUN\_00132f30\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x133004](0x133004.c) | \`FUN\_00133004\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xb 处的操作。 | 未确认 | — |
| [0x1330ec](0x1330ec.c) | \`FUN\_001330ec\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x133340](0x133340.c) | \`FUN\_00133340\` | 功能未能确认；可见对 uname、sscanf 的调用。 | 未确认 | — |
| [0x1333f8](0x1333f8.c) | \`FUN\_001333f8\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1334bc](0x1334bc.c) | \`FUN\_001334bc\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1335cc](0x1335cc.c) | \`FUN\_001335cc\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x13366c](0x13366c.c) | \`FUN\_0013366c\` | 功能未能确认；可见对 getpid、opendir 的调用。 | 未确认 | 全局起始猜测 |
| [0x133880](0x133880.c) | \`FUN\_00133880\` | 功能未能确认；可见对 close、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x133a34](0x133a34.c) | \`FUN\_00133a34\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x133d44](0x133d44.c) | \`FUN\_00133d44\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x133d5c](0x133d5c.c) | \`FUN\_00133d5c\` | 功能未能确认。 | 未确认 | — |
| [0x133d78](0x133d78.c) | \`FUN\_00133d78\` | 功能未能确认；可见对 open64、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x133e44](0x133e44.c) | \`FUN\_00133e44\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x88 处的操作。 | 未确认 | — |
| [0x133e5c](0x133e5c.c) | \`FUN\_00133e5c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x133f5c](0x133f5c.c) | \`FUN\_00133f5c\` | 功能未能确认；可见对 getpid、fclose 的调用。 | 未确认 | 全局起始猜测 |
| [0x134014](0x134014.c) | \`FUN\_00134014\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1340bc](0x1340bc.c) | \`FUN\_001340bc\` | 功能未能确认；可见对 gnu\_dev\_major、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x134114](0x134114.c) | \`FUN\_00134114\` | 功能未能确认；可见对 \_\_errno\_location、ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x13424c](0x13424c.c) | \`FUN\_0013424c\` | 功能未能确认；可见对 strdup、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x13430c](0x13430c.c) | \`FUN\_0013430c\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1343e8](0x1343e8.c) | \`FUN\_001343e8\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x134568](0x134568.c) | \`FUN\_00134568\` | 功能未能确认；可见对 getpid、opendir 的调用。 | 未确认 | 全局起始猜测 |
| [0x134718](0x134718.c) | \`FUN\_00134718\` | 功能未能确认；可见对 getpid、fopen64 的调用。 | 未确认 | 全局起始猜测 |
| [0x134890](0x134890.c) | \`FUN\_00134890\` | 功能未能确认；可见对 getpid、snprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x134afc](0x134afc.c) | \`FUN\_00134afc\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134bc4](0x134bc4.c) | \`FUN\_00134bc4\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134ca0](0x134ca0.c) | \`FUN\_00134ca0\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134d48](0x134d48.c) | \`FUN\_00134d48\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134dc8](0x134dc8.c) | \`FUN\_00134dc8\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134e70](0x134e70.c) | \`FUN\_00134e70\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x134f18](0x134f18.c) | \`FUN\_00134f18\` | 功能未能确认；可见对 fopen64、fscanf 的调用。 | 未确认 | — |
| [0x134f9c](0x134f9c.c) | \`FUN\_00134f9c\` | 功能未能确认；函数体调用了 FUN\_001334bc、FUN\_001395f0。 | 未确认 | — |
| [0x134fd4](0x134fd4.c) | \`FUN\_00134fd4\` | 功能未能确认；可见调用方 mnt\_pretty\_path。 | 未确认 | — |
| [0x135038](0x135038.c) | \`FUN\_00135038\` | 功能未能确认；函数体调用了 FUN\_001334bc、FUN\_001395f0。 | 未确认 | — |
| [0x13509c](0x13509c.c) | \`FUN\_0013509c\` | 功能未能确认；函数体调用了 FUN\_001334bc、FUN\_001395f0。 | 未确认 | — |
| [0x135100](0x135100.c) | \`FUN\_00135100\` | 功能未能确认；可见对 getpid、strcmp 的调用。 | 未确认 | 类型传播不收敛、全局起始猜测 |
| [0x135284](0x135284.c) | \`FUN\_00135284\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x135320](0x135320.c) | \`FUN\_00135320\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1353bc](0x1353bc.c) | \`FUN\_001353bc\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x135458](0x135458.c) | \`FUN\_00135458\` | 功能未能确认；可见对 \_\_errno\_location、strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x13551c](0x13551c.c) | \`FUN\_0013551c\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x13567c](0x13567c.c) | \`FUN\_0013567c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x135774](0x135774.c) | \`FUN\_00135774\` | 功能未能确认；可见对 getpid、open64 的调用。 | 未确认 | 全局起始猜测 |
| [0x13605c](0x13605c.c) | \`FUN\_0013605c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x136158](0x136158.c) | \`FUN\_00136158\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x136254](0x136254.c) | \`FUN\_00136254\` | 功能未能确认；可见对 ioctl、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x136344](0x136344.c) | \`FUN\_00136344\` | 功能未能确认；可见对 strrchr、sscanf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1364e0](0x1364e0.c) | \`FUN\_001364e0\` | 功能未能确认；可见对 getpid、open64 的调用。 | 未确认 | 全局起始猜测 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x136754](0x136754.c) | \`FUN\_00136754\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1367c8](0x1367c8.c) | \`FUN\_001367c8\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x136834](0x136834.c) | \`FUN\_00136834\` | 功能未能确认；可见调用方 mnt\_table\_is\_fs\_mounted。 | 未确认 | — |
| [0x136900](0x136900.c) | \`FUN\_00136900\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x136974](0x136974.c) | \`FUN\_00136974\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x136a30](0x136a30.c) | \`FUN\_00136a30\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x136e90](0x136e90.c) | \`FUN\_00136e90\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x136f88](0x136f88.c) | \`FUN\_00136f88\` | 功能未能确认；可见对 memcpy、socket 的调用。 | 未确认 | — |
| [0x137060](0x137060.c) | \`FUN\_00137060\` | 功能未能确认；可见对 \_\_errno\_location、write 的调用。 | 未确认 | — |
| [0x13710c](0x13710c.c) | \`FUN\_0013710c\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x1372ac](0x1372ac.c) | \`FUN\_001372ac\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x1372d8](0x1372d8.c) | \`FUN\_001372d8\` | 功能未能确认；可见对 \_\_sched\_cpualloc 的调用。 | 未确认 | — |
| [0x137334](0x137334.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpufree\` | 将调用转发给外部函数 \_\_sched\_cpufree。 | 外部符号 | 调用约定未知 |
| [0x137338](0x137338.c) | \`FUN\_00137338\` | 功能未能确认；可见对 syscall、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x137404](0x137404.c) | \`FUN\_00137404\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x137660](0x137660.c) | \`FUN\_00137660\` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 未确认 | — |
| [0x1377fc](0x1377fc.c) | \`FUN\_001377fc\` | 功能未能确认；可见对 sscanf 的调用。 | 未确认 | — |
| [0x1379cc](0x1379cc.c) | \`FUN\_001379cc\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x137a90](0x137a90.c) | \`FUN\_00137a90\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x137b2c](0x137b2c.c) | \`FUN\_00137b2c\` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x137bac](0x137bac.c) | \`FUN\_00137bac\` | 功能未能确认；可见对 \_\_errno\_location、write 的调用。 | 未确认 | — |
| [0x137c5c](0x137c5c.c) | \`FUN\_00137c5c\` | 功能未能确认；可见对 vsnprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x137cbc](0x137cbc.c) | \`FUN\_00137cbc\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x137da8](0x137da8.c) | \`FUN\_00137da8\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x137dbc](0x137dbc.c) | \`FUN\_00137dbc\` | 功能未能确认；可见对 getpid、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x137e78](0x137e78.c) | \`FUN\_00137e78\` | 功能未能确认；可见对 calloc、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x137fa0](0x137fa0.c) | \`FUN\_00137fa0\` | 功能未能确认；可见对 \_\_assert\_fail、strdup 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138074](0x138074.c) | \`FUN\_00138074\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x138088](0x138088.c) | \`FUN\_00138088\` | 功能未能确认；可见对 strdup、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x13815c](0x13815c.c) | \`FUN\_0013815c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x1381dc](0x1381dc.c) | \`FUN\_001381dc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1381f0](0x1381f0.c) | \`FUN\_001381f0\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1030 处的操作。 | 未确认 | — |
| [0x1381fc](0x1381fc.c) | \`FUN\_001381fc\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x138300](0x138300.c) | \`FUN\_00138300\` | 功能未能确认；可见对 strncpy、snprintf 的调用。 | 未确认 | — |
| [0x138444](0x138444.c) | \`FUN\_00138444\` | 功能未能确认；可见对 getpid、faccessat 的调用。 | 未确认 | 全局起始猜测 |
| [0x138538](0x138538.c) | \`FUN\_00138538\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_00138444。 | 未确认 | — |
| [0x1385d0](0x1385d0.c) | \`FUN\_001385d0\` | 功能未能确认；可见对 open64、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x138744](0x138744.c) | \`FUN\_00138744\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x1387a8](0x1387a8.c) | \`FUN\_001387a8\` | 将调用转交给 FUN\_00138744，不传入参数。 | 已注释 | — |
| [0x13881c](0x13881c.c) | \`FUN\_0013881c\` | 功能未能确认；可见对 fdopen 的调用。 | 未确认 | — |
| [0x1388e0](0x1388e0.c) | \`FUN\_001388e0\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_0013881c。 | 未确认 | — |
| [0x138938](0x138938.c) | \`FUN\_00138938\` | 功能未能确认；可见对 fgets、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x138a60](0x138a60.c) | \`FUN\_00138a60\` | 将调用转交给 FUN\_001388e0，不传入参数。 | 已注释 | — |
| [0x138ad4](0x138ad4.c) | \`FUN\_00138ad4\` | 功能未能确认；可见对 getpid、fdopendir 的调用。 | 未确认 | 全局起始猜测 |
| [0x138bac](0x138bac.c) | \`FUN\_00138bac\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_00138ad4。 | 未确认 | — |
| [0x138bf8](0x138bf8.c) | \`FUN\_00138bf8\` | 功能未能确认；函数体调用了 FUN\_00138bac。 | 未确认 | — |
| [0x138c6c](0x138c6c.c) | \`FUN\_00138c6c\` | 功能未能确认；可见对 readlink、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x138cf8](0x138cf8.c) | \`FUN\_00138cf8\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x138db4](0x138db4.c) | \`FUN\_00138db4\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x138f0c](0x138f0c.c) | \`FUN\_00138f0c\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_00138db4。 | 未确认 | — |
| [0x138f7c](0x138f7c.c) | \`FUN\_00138f7c\` | 将调用转交给 FUN\_00138f0c，不传入参数。 | 已注释 | — |
| [0x138fec](0x138fec.c) | \`FUN\_00138fec\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x13907c](0x13907c.c) | \`FUN\_0013907c\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_00138fec。 | 未确认 | — |
| [0x139120](0x139120.c) | \`FUN\_00139120\` | 功能未能确认；函数体调用了 FUN\_00138db4。 | 未确认 | — |
| [0x139168](0x139168.c) | \`FUN\_00139168\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_00139120。 | 未确认 | — |
| [0x139218](0x139218.c) | \`FUN\_00139218\` | 功能未能确认；可见对 getpid、vfscanf 的调用。 | 未确认 | 全局起始猜测 |
| [0x139330](0x139330.c) | \`FUN\_00139330\` | 功能未能确认；可见对 vfscanf、fclose 的调用。 | 未确认 | — |
| [0x139400](0x139400.c) | \`FUN\_00139400\` | 功能未能确认；函数体调用了 FUN\_00139218。 | 未确认 | — |
| [0x139454](0x139454.c) | \`FUN\_00139454\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_00139400。 | 未确认 | — |
| [0x1394f8](0x1394f8.c) | \`FUN\_001394f8\` | 功能未能确认；函数体调用了 FUN\_00139218。 | 未确认 | — |
| [0x13954c](0x13954c.c) | \`FUN\_0013954c\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_001394f8。 | 未确认 | — |
| [0x1395f0](0x1395f0.c) | \`FUN\_001395f0\` | 功能未能确认；函数体调用了 FUN\_00139218。 | 未确认 | — |
| [0x139644](0x139644.c) | \`FUN\_00139644\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_001395f0。 | 未确认 | — |
| [0x1396e8](0x1396e8.c) | \`FUN\_001396e8\` | 功能未能确认；函数体调用了 FUN\_00139218。 | 未确认 | — |
| [0x139738](0x139738.c) | \`FUN\_00139738\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_001396e8。 | 未确认 | — |
| [0x1397dc](0x1397dc.c) | \`FUN\_001397dc\` | 功能未能确认；可见对 gnu\_dev\_makedev 的调用。 | 未确认 | — |
| [0x139834](0x139834.c) | \`FUN\_00139834\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_001397dc。 | 未确认 | — |
| [0x1398d8](0x1398d8.c) | \`FUN\_001398d8\` | 功能未能确认；可见对 \_\_errno\_location、strlen 的调用。 | 未确认 | — |
| [0x139954](0x139954.c) | \`FUN\_00139954\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_001398d8。 | 未确认 | — |
| [0x139b2c](0x139b2c.c) | \`FUN\_00139b2c\` | 功能未能确认；可见对 readdir64、strcmp 的调用。 | 未确认 | — |
| [0x139bc4](0x139bc4.c) | \`FUN\_00139bc4\` | 功能未能确认；函数体调用了 FUN\_00137c5c、FUN\_00139b2c。 | 未确认 | — |
| [0x139ce0](0x139ce0.c) | \`FUN\_00139ce0\` | 将调用转交给 FUN\_00138938，不传入参数。 | 已注释 | — |
| [0x139d58](0x139d58.c) | \`FUN\_00139d58\` | 将调用转交给 FUN\_00138938，不传入参数。 | 已注释 | — |
| [0x13a348](0x13a348.c) | \`FUN\_0013a348\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x13a40c](0x13a40c.c) | \`FUN\_0013a40c\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x13a4b8](0x13a4b8.c) | \`FUN\_0013a4b8\` | 功能未能确认；可见对 readdir64、strcmp 的调用。 | 未确认 | — |
| [0x13a52c](0x13a52c.c) | \`FUN\_0013a52c\` | 功能未能确认；可见对 fopen64、fscanf 的调用。 | 未确认 | — |
| [0x13a5a0](0x13a5a0.c) | \`FUN\_0013a5a0\` | 功能未能确认；可见对 strncmp、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x13a668](0x13a668.c) | \`FUN\_0013a668\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x13a6a8](0x13a6a8.c) | \`FUN\_0013a6a8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x13a6e8](0x13a6e8.c) | \`FUN\_0013a6e8\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 全局起始猜测 |
| [0x13a7d4](0x13a7d4.c) | \`FUN\_0013a7d4\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x13a898](0x13a898.c) | \`FUN\_0013a898\` | 功能未能确认；可见对 gnu\_dev\_major、gnu\_dev\_minor 的调用。 | 未确认 | 全局起始猜测 |
| [0x13aa28](0x13aa28.c) | \`FUN\_0013aa28\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x13aae8](0x13aae8.c) | \`FUN\_0013aae8\` | 功能未能确认；函数体调用了 FUN\_001381dc。 | 未确认 | — |
| [0x13ab0c](0x13ab0c.c) | \`FUN\_0013ab0c\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | — |
| [0x13aba8](0x13aba8.c) | \`FUN\_0013aba8\` | 功能未能确认；可见对 snprintf、dirfd 的调用。 | 未确认 | — |
| [0x13acb8](0x13acb8.c) | \`FUN\_0013acb8\` | 功能未能确认；可见对 closedir 的调用。 | 未确认 | — |
| [0x13ad2c](0x13ad2c.c) | \`FUN\_0013ad2c\` | 功能未能确认；可见对 closedir、getpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x13b26c](0x13b26c.c) | \`FUN\_0013b26c\` | 功能未能确认；可见对 strrchr、sscanf 的调用。 | 未确认 | — |
| [0x13b398](0x13b398.c) | \`FUN\_0013b398\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x13b554](0x13b554.c) | \`FUN\_0013b554\` | 功能未能确认；可见对 fopen64、fscanf 的调用。 | 未确认 | — |
| [0x13b72c](0x13b72c.c) | \`FUN\_0013b72c\` | 功能未能确认；可见对 \_\_assert\_fail、strncmp 的调用。 | 未确认 | 子程序不返回 |
| [0x13b8d0](0x13b8d0.c) | \`FUN\_0013b8d0\` | 将调用转交给 FUN\_0013b72c。 | 已注释 | — |
| [0x13b8e0](0x13b8e0.c) | \`FUN\_0013b8e0\` | 功能未能确认；函数体调用了 FUN\_001381dc。 | 未确认 | — |
| [0x13bbac](0x13bbac.c) | \`FUN\_0013bbac\` | 功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x13bc5c](0x13bc5c.c) | \`FUN\_0013bc5c\` | 功能未能确认；函数体调用了 FUN\_0013aa28、FUN\_0013bbac。 | 未确认 | — |
| [0x13bcbc](0x13bcbc.c) | \`FUN\_0013bcbc\` | 功能未能确认；函数体调用了 FUN\_0013aa28、FUN\_0013ab0c。 | 未确认 | — |
| [0x13bd20](0x13bd20.c) | \`FUN\_0013bd20\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x13bd40](0x13bd40.c) | \`FUN\_0013bd40\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x13bd50](0x13bd50.c) | \`FUN\_0013bd50\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x13bd60](0x13bd60.c) | \`FUN\_0013bd60\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x13bd70](0x13bd70.c) | \`FUN\_0013bd70\` | 调用 \_\_fxstatat64 并返回其结果。 | 已注释 | — |
| [0x13bd88](0x13bd88.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x156000](0x156000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156008](0x156008.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156010](0x156010.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156018](0x156018.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156020](0x156020.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156028](0x156028.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156030](0x156030.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156038](0x156038.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156040](0x156040.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156048](0x156048.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpufree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156050](0x156050.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156058](0x156058.c) | \`&lt;EXTERNAL&gt;::raise\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156060](0x156060.c) | \`&lt;EXTERNAL&gt;::dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156068](0x156068.c) | \`&lt;EXTERNAL&gt;::mount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156070](0x156070.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156078](0x156078.c) | \`&lt;EXTERNAL&gt;::execl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156080](0x156080.c) | \`&lt;EXTERNAL&gt;::strtoimax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156088](0x156088.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156090](0x156090.c) | \`&lt;EXTERNAL&gt;::getegid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156098](0x156098.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560a0](0x1560a0.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_lookup\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1560a8](0x1560a8.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560b0](0x1560b0.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560b8](0x1560b8.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560c0](0x1560c0.c) | \`&lt;EXTERNAL&gt;::secure\_getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1560c8](0x1560c8.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560d0](0x1560d0.c) | \`&lt;EXTERNAL&gt;::blkid\_new\_probe\_from\_filename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1560d8](0x1560d8.c) | \`&lt;EXTERNAL&gt;::ttyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560e0](0x1560e0.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560e8](0x1560e8.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560f0](0x1560f0.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560f8](0x1560f8.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156100](0x156100.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_enable\_superblocks\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156108](0x156108.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156110](0x156110.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156118](0x156118.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156120](0x156120.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156128](0x156128.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156130](0x156130.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156138](0x156138.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156140](0x156140.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156148](0x156148.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156150](0x156150.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_enable\_partitions\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156160](0x156160.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156168](0x156168.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156170](0x156170.c) | \`&lt;EXTERNAL&gt;::getpwuid\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156178](0x156178.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156180](0x156180.c) | \`&lt;EXTERNAL&gt;::strptime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156188](0x156188.c) | \`&lt;EXTERNAL&gt;::blkid\_do\_safeprobe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156190](0x156190.c) | \`&lt;EXTERNAL&gt;::eaccess\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156198](0x156198.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561a0](0x1561a0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561a8](0x1561a8.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561b0](0x1561b0.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_makedev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561b8](0x1561b8.c) | \`&lt;EXTERNAL&gt;::localeconv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561c0](0x1561c0.c) | \`&lt;EXTERNAL&gt;::umount2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561c8](0x1561c8.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561d0](0x1561d0.c) | \`&lt;EXTERNAL&gt;::blkid\_put\_cache\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1561d8](0x1561d8.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561e0](0x1561e0.c) | \`&lt;EXTERNAL&gt;::umount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561e8](0x1561e8.c) | \`&lt;EXTERNAL&gt;::inotify\_init1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561f0](0x1561f0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561f8](0x1561f8.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156200](0x156200.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156208](0x156208.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156210](0x156210.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156218](0x156218.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156220](0x156220.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156228](0x156228.c) | \`&lt;EXTERNAL&gt;::getppid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156230](0x156230.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156238](0x156238.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156240](0x156240.c) | \`&lt;EXTERNAL&gt;::blkid\_known\_fstype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156248](0x156248.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156258](0x156258.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156260](0x156260.c) | \`&lt;EXTERNAL&gt;::flock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156268](0x156268.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156270](0x156270.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156278](0x156278.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156280](0x156280.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156288](0x156288.c) | \`&lt;EXTERNAL&gt;::getgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156290](0x156290.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156298](0x156298.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562a0](0x1562a0.c) | \`&lt;EXTERNAL&gt;::blkid\_evaluate\_tag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1562a8](0x1562a8.c) | \`&lt;EXTERNAL&gt;::\_\_fxstatat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562b0](0x1562b0.c) | \`&lt;EXTERNAL&gt;::random\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562b8](0x1562b8.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_set\_superblocks\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1562c0](0x1562c0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562c8](0x1562c8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562d0](0x1562d0.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1562d8](0x1562d8.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1562e0](0x1562e0.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562e8](0x1562e8.c) | \`&lt;EXTERNAL&gt;::\_\_xpg\_basename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562f0](0x1562f0.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1562f8](0x1562f8.c) | \`&lt;EXTERNAL&gt;::openat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156300](0x156300.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156308](0x156308.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156310](0x156310.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156318](0x156318.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156320](0x156320.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156328](0x156328.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156330](0x156330.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156338](0x156338.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156340](0x156340.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156348](0x156348.c) | \`&lt;EXTERNAL&gt;::statfs64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156350](0x156350.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156358](0x156358.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_cpualloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156360](0x156360.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156368](0x156368.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156370](0x156370.c) | \`&lt;EXTERNAL&gt;::mktime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156378](0x156378.c) | \`&lt;EXTERNAL&gt;::fdopendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156380](0x156380.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156390](0x156390.c) | \`&lt;EXTERNAL&gt;::strtoumax\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156398](0x156398.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563a0](0x1563a0.c) | \`&lt;EXTERNAL&gt;::setegid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563a8](0x1563a8.c) | \`&lt;EXTERNAL&gt;::vfscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563b0](0x1563b0.c) | \`&lt;EXTERNAL&gt;::setgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563b8](0x1563b8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563c0](0x1563c0.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_major\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563c8](0x1563c8.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563d0](0x1563d0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563d8](0x1563d8.c) | \`&lt;EXTERNAL&gt;::strsep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563e0](0x1563e0.c) | \`&lt;EXTERNAL&gt;::execvp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563e8](0x1563e8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563f0](0x1563f0.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1563f8](0x1563f8.c) | \`&lt;EXTERNAL&gt;::warn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156400](0x156400.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156408](0x156408.c) | \`&lt;EXTERNAL&gt;::rewinddir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156410](0x156410.c) | \`&lt;EXTERNAL&gt;::blkid\_probe\_set\_partitions\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156418](0x156418.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156420](0x156420.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156428](0x156428.c) | \`&lt;EXTERNAL&gt;::getline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156430](0x156430.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156438](0x156438.c) | \`&lt;EXTERNAL&gt;::blkid\_parse\_tag\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156440](0x156440.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156448](0x156448.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156450](0x156450.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156458](0x156458.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156460](0x156460.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156468](0x156468.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156470](0x156470.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156478](0x156478.c) | \`&lt;EXTERNAL&gt;::mkostemp64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156480](0x156480.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156488](0x156488.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156490](0x156490.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156498](0x156498.c) | \`&lt;EXTERNAL&gt;::hasmntopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1564a0](0x1564a0.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564a8](0x1564a8.c) | \`&lt;EXTERNAL&gt;::strndup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564b0](0x1564b0.c) | \`&lt;EXTERNAL&gt;::strspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564b8](0x1564b8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564c0](0x1564c0.c) | \`&lt;EXTERNAL&gt;::seteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564c8](0x1564c8.c) | \`&lt;EXTERNAL&gt;::utimensat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564d0](0x1564d0.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564d8](0x1564d8.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564e0](0x1564e0.c) | \`&lt;EXTERNAL&gt;::blkid\_free\_probe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1564e8](0x1564e8.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564f0](0x1564f0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1564f8](0x1564f8.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_minor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156500](0x156500.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156508](0x156508.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156510](0x156510.c) | \`&lt;EXTERNAL&gt;::dirfd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156518](0x156518.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156520](0x156520.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156528](0x156528.c) | \`&lt;EXTERNAL&gt;::setns\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156530](0x156530.c) | \`&lt;EXTERNAL&gt;::warnx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156538](0x156538.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156550](0x156550.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156558](0x156558.c) | \`&lt;EXTERNAL&gt;::jrand48\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156568](0x156568.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156578](0x156578.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156580](0x156580.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156588](0x156588.c) | \`&lt;EXTERNAL&gt;::scandirat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156590](0x156590.c) | \`&lt;EXTERNAL&gt;::link\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156598](0x156598.c) | \`&lt;EXTERNAL&gt;::srandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565a0](0x1565a0.c) | \`&lt;EXTERNAL&gt;::realpath\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565a8](0x1565a8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565b0](0x1565b0.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565b8](0x1565b8.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1565c0](0x1565c0.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565c8](0x1565c8.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565d0](0x1565d0.c) | \`&lt;EXTERNAL&gt;::errx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1565d8](0x1565d8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1565e0](0x1565e0.c) | \`&lt;EXTERNAL&gt;::versionsort64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565e8](0x1565e8.c) | \`&lt;EXTERNAL&gt;::getrandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1565f0](0x1565f0.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1565f8](0x1565f8.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156600](0x156600.c) | \`&lt;EXTERNAL&gt;::faccessat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156608](0x156608.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156610](0x156610.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156618](0x156618.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156620](0x156620.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156628](0x156628.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156630](0x156630.c) | \`&lt;EXTERNAL&gt;::uname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156638](0x156638.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156640](0x156640.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156648](0x156648.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156650](0x156650.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156658](0x156658.c) | \`&lt;EXTERNAL&gt;::alarm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156660](0x156660.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156668](0x156668.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156670](0x156670.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156678](0x156678.c) | \`&lt;EXTERNAL&gt;::getdtablesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156680](0x156680.c) | \`&lt;EXTERNAL&gt;::getlogin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156688](0x156688.c) | \`&lt;EXTERNAL&gt;::fchown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156690](0x156690.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156698](0x156698.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1566a0](0x1566a0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1566a8](0x1566a8.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1566b0](0x1566b0.c) | \`&lt;EXTERNAL&gt;::err\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1566b8](0x1566b8.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1566c0](0x1566c0.c) | \`&lt;EXTERNAL&gt;::readlinkat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
