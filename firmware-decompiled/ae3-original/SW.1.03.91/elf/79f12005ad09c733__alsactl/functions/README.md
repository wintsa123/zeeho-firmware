<!-- index_readmes.py -->

# alsactl · AArch64 · 79f12005ad09 函数索引

[上级组件](../README.md)

正文 95 · 未确认 347 · 截断正文 262 · 无正文 1 · 外部符号 525 · 控制流预警 365

地址分段：[0x405488–0x425838](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x405488](0x405488.c) | \`\_init\` | 调用 FUN\_00406e58 并返回其结果。 | 已注释 | — |
| [0x4054a0](0x4054a0.c) | \`FUN\_004054a0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x4054c0](0x4054c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x4054d0](0x4054d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_count\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_count。 | 外部符号 | — |
| [0x4054e0](0x4054e0.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_get\_id\` | 将调用转发给外部函数 snd\_hctl\_elem\_get\_id。 | 外部符号 | — |
| [0x4054f0](0x4054f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_name\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_name。 | 外部符号 | — |
| [0x405500](0x405500.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_info\` | 将调用转发给外部函数 snd\_hctl\_elem\_info。 | 外部符号 | — |
| [0x405510](0x405510.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405520](0x405520.c) | \`&lt;EXTERNAL&gt;::snd\_config\_add\` | 将调用转发给外部函数 snd\_config\_add。 | 外部符号 | — |
| [0x405530](0x405530.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_free\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_free。 | 外部符号 | — |
| [0x405540](0x405540.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x405550](0x405550.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_next\` | 将调用转发给外部函数 snd\_config\_iterator\_next。 | 外部符号 | — |
| [0x405560](0x405560.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x405570](0x405570.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_enumerated\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_get\_enumerated。 | 外部符号 | — |
| [0x405580](0x405580.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_entry\` | 将调用转发给外部函数 snd\_config\_iterator\_entry。 | 外部符号 | — |
| [0x405590](0x405590.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x4055a0](0x4055a0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_type\` | 将调用转发给外部函数 snd\_config\_get\_type。 | 外部符号 | — |
| [0x4055b0](0x4055b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_type\_name\` | 将调用转发给外部函数 snd\_ctl\_elem\_type\_name。 | 外部符号 | — |
| [0x4055c0](0x4055c0.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x4055d0](0x4055d0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x4055e0](0x4055e0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_imake\_string\` | 将调用转发给外部函数 snd\_config\_imake\_string。 | 外部符号 | — |
| [0x4055f0](0x4055f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_owner\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_owner。 | 外部符号 | — |
| [0x405600](0x405600.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_sizeof\` | 将调用转发给外部函数 snd\_ctl\_elem\_list\_sizeof。 | 外部符号 | — |
| [0x405610](0x405610.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_index\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_index。 | 外部符号 | — |
| [0x405620](0x405620.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_readable\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_readable。 | 外部符号 | — |
| [0x405630](0x405630.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_find\_elem\` | 将调用转发给外部函数 snd\_hctl\_find\_elem。 | 外部符号 | — |
| [0x405640](0x405640.c) | \`&lt;EXTERNAL&gt;::signalfd\` | 将调用转发给外部函数 signalfd。 | 外部符号 | 调用约定未知 |
| [0x405650](0x405650.c) | \`&lt;EXTERNAL&gt;::snd\_input\_close\` | 将调用转发给外部函数 snd\_input\_close。 | 外部符号 | — |
| [0x405660](0x405660.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x405670](0x405670.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x405680](0x405680.c) | \`&lt;EXTERNAL&gt;::daemon\` | 将调用转发给外部函数 daemon。 | 外部符号 | 调用约定未知 |
| [0x405690](0x405690.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_items\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_items。 | 外部符号 | — |
| [0x4056a0](0x4056a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_malloc\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_malloc。 | 外部符号 | — |
| [0x4056b0](0x4056b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_device\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_device。 | 外部符号 | — |
| [0x4056c0](0x4056c0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x4056d0](0x4056d0.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x4056e0](0x4056e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_free\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_free。 | 外部符号 | — |
| [0x4056f0](0x4056f0.c) | \`&lt;EXTERNAL&gt;::snd\_output\_stdio\_open\` | 将调用转发给外部函数 snd\_output\_stdio\_open。 | 外部符号 | — |
| [0x405700](0x405700.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_min\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_min。 | 外部符号 | — |
| [0x405710](0x405710.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_step\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_step。 | 外部符号 | — |
| [0x405720](0x405720.c) | \`&lt;EXTERNAL&gt;::snd\_output\_stdio\_attach\` | 将调用转发给外部函数 snd\_output\_stdio\_attach。 | 外部符号 | — |
| [0x405730](0x405730.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_id\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_set\_id。 | 外部符号 | — |
| [0x405740](0x405740.c) | \`&lt;EXTERNAL&gt;::snd\_tlv\_get\_dB\_range\` | 将调用转发给外部函数 snd\_tlv\_get\_dB\_range。 | 外部符号 | — |
| [0x405750](0x405750.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x405760](0x405760.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_locked\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_locked。 | 外部符号 | — |
| [0x405770](0x405770.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x405780](0x405780.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x405790](0x405790.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x4057a0](0x4057a0.c) | \`&lt;EXTERNAL&gt;::closelog\` | 将调用转发给外部函数 closelog。 | 外部符号 | 调用约定未知 |
| [0x4057b0](0x4057b0.c) | \`&lt;EXTERNAL&gt;::nice\` | 将调用转发给外部函数 nice。 | 外部符号 | 调用约定未知 |
| [0x4057c0](0x4057c0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_delete\` | 将调用转发给外部函数 snd\_config\_delete。 | 外部符号 | — |
| [0x4057d0](0x4057d0.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x4057e0](0x4057e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_id\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_id。 | 外部符号 | — |
| [0x4057f0](0x4057f0.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x405800](0x405800.c) | \`&lt;EXTERNAL&gt;::sched\_setscheduler\` | 将调用转发给外部函数 sched\_setscheduler。 | 外部符号 | 调用约定未知 |
| [0x405810](0x405810.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_numid\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_get\_numid。 | 外部符号 | — |
| [0x405820](0x405820.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_first\` | 将调用转发给外部函数 snd\_config\_iterator\_first。 | 外部符号 | — |
| [0x405830](0x405830.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_enumerated\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_set\_enumerated。 | 外部符号 | — |
| [0x405840](0x405840.c) | \`&lt;EXTERNAL&gt;::snd\_output\_close\` | 将调用转发给外部函数 snd\_output\_close。 | 外部符号 | — |
| [0x405850](0x405850.c) | \`&lt;EXTERNAL&gt;::snd\_config\_top\` | 将调用转发给外部函数 snd\_config\_top。 | 外部符号 | — |
| [0x405860](0x405860.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_subscribe\_events\` | 将调用转发给外部函数 snd\_ctl\_subscribe\_events。 | 外部符号 | — |
| [0x405870](0x405870.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x405880](0x405880.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\` | 将调用转发给外部函数 snd\_ctl\_elem\_list。 | 外部符号 | — |
| [0x405890](0x405890.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_numid\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_set\_numid。 | 外部符号 | — |
| [0x4058a0](0x4058a0.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_ctl\` | 将调用转发给外部函数 snd\_hctl\_ctl。 | 外部符号 | — |
| [0x4058b0](0x4058b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_inactive\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_inactive。 | 外部符号 | — |
| [0x4058c0](0x4058c0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_imake\_integer\` | 将调用转发给外部函数 snd\_config\_imake\_integer。 | 外部符号 | — |
| [0x4058d0](0x4058d0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x4058e0](0x4058e0.c) | \`&lt;EXTERNAL&gt;::alphasort64\` | 将调用转发给外部函数 alphasort64。 | 外部符号 | 调用约定未知 |
| [0x4058f0](0x4058f0.c) | \`&lt;EXTERNAL&gt;::inotify\_init1\` | 将调用转发给外部函数 inotify\_init1。 | 外部符号 | 调用约定未知 |
| [0x405900](0x405900.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x405910](0x405910.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x405920](0x405920.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x405930](0x405930.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x405940](0x405940.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_malloc\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_malloc。 | 外部符号 | — |
| [0x405950](0x405950.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_malloc\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_malloc。 | 外部符号 | — |
| [0x405960](0x405960.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_type\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_type。 | 外部符号 | — |
| [0x405970](0x405970.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_driver\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_driver。 | 外部符号 | — |
| [0x405980](0x405980.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_name\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_name。 | 外部符号 | — |
| [0x405990](0x405990.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x4059a0](0x4059a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_poll\_descriptors\_revents\` | 将调用转发给外部函数 snd\_ctl\_poll\_descriptors\_revents。 | 外部符号 | — |
| [0x4059b0](0x4059b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_tlv\_commandable\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_tlv\_commandable。 | 外部符号 | — |
| [0x4059c0](0x4059c0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x4059d0](0x4059d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_boolean\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_get\_boolean。 | 外部符号 | — |
| [0x4059e0](0x4059e0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x4059f0](0x4059f0.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_close\` | 将调用转发给外部函数 snd\_hctl\_close。 | 外部符号 | — |
| [0x405a00](0x405a00.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_free\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_free。 | 外部符号 | — |
| [0x405a10](0x405a10.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_free\_space\` | 将调用转发给外部函数 snd\_ctl\_elem\_list\_free\_space。 | 外部符号 | — |
| [0x405a20](0x405a20.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x405a30](0x405a30.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x405a40](0x405a40.c) | \`&lt;EXTERNAL&gt;::snd\_tlv\_parse\_dB\_info\` | 将调用转发给外部函数 snd\_tlv\_parse\_dB\_info。 | 外部符号 | — |
| [0x405a50](0x405a50.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_sizeof\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_sizeof。 | 外部符号 | — |
| [0x405a60](0x405a60.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_boolean\` | 将调用转发给外部函数 snd\_ctl\_elem\_add\_boolean。 | 外部符号 | — |
| [0x405a70](0x405a70.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x405a80](0x405a80.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_alloc\_space\` | 将调用转发给外部函数 snd\_ctl\_elem\_list\_alloc\_space。 | 外部符号 | — |
| [0x405a90](0x405a90.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x405aa0](0x405aa0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x405ab0](0x405ab0.c) | \`&lt;EXTERNAL&gt;::snd\_input\_stdio\_open\` | 将调用转发给外部函数 snd\_input\_stdio\_open。 | 外部符号 | — |
| [0x405ac0](0x405ac0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\` | 将调用转发给外部函数 snd\_ctl\_elem\_info。 | 外部符号 | — |
| [0x405ad0](0x405ad0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_tlv\_writable\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_tlv\_writable。 | 外部符号 | — |
| [0x405ae0](0x405ae0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_search\` | 将调用转发给外部函数 snd\_config\_search。 | 外部符号 | — |
| [0x405af0](0x405af0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_byte\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_set\_byte。 | 外部符号 | — |
| [0x405b00](0x405b00.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_name\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_name。 | 外部符号 | — |
| [0x405b10](0x405b10.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_user\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_user。 | 外部符号 | — |
| [0x405b20](0x405b20.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x405b30](0x405b30.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_index\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_index。 | 外部符号 | — |
| [0x405b40](0x405b40.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_integer64\` | 将调用转发给外部函数 snd\_config\_get\_integer64。 | 外部符号 | — |
| [0x405b50](0x405b50.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_components\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_components。 | 外部符号 | — |
| [0x405b60](0x405b60.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 将调用转发给外部函数 epoll\_wait。 | 外部符号 | 调用约定未知 |
| [0x405b70](0x405b70.c) | \`&lt;EXTERNAL&gt;::snd\_input\_stdio\_attach\` | 将调用转发给外部函数 snd\_input\_stdio\_attach。 | 外部符号 | — |
| [0x405b80](0x405b80.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x405b90](0x405b90.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x405ba0](0x405ba0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x405bb0](0x405bb0.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 将调用转发给外部函数 inotify\_rm\_watch。 | 外部符号 | 调用约定未知 |
| [0x405bc0](0x405bc0.c) | \`&lt;EXTERNAL&gt;::putenv\` | 将调用转发给外部函数 putenv。 | 外部符号 | 调用约定未知 |
| [0x405bd0](0x405bd0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_numid\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_numid。 | 外部符号 | — |
| [0x405be0](0x405be0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_min64\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_min64。 | 外部符号 | — |
| [0x405bf0](0x405bf0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x405c00](0x405c00.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_poll\_descriptors\` | 将调用转发给外部函数 snd\_ctl\_poll\_descriptors。 | 外部符号 | — |
| [0x405c10](0x405c10.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x405c20](0x405c20.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x405c30](0x405c30.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_integer\` | 将调用转发给外部函数 snd\_config\_get\_integer。 | 外部符号 | — |
| [0x405c40](0x405c40.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_mixername\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_mixername。 | 外部符号 | — |
| [0x405c50](0x405c50.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_name\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_set\_name。 | 外部符号 | — |
| [0x405c60](0x405c60.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x405c70](0x405c70.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_tlv\_readable\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_tlv\_readable。 | 外部符号 | — |
| [0x405c80](0x405c80.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_sizeof\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_sizeof。 | 外部符号 | — |
| [0x405c90](0x405c90.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_integer\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_get\_integer。 | 外部符号 | — |
| [0x405ca0](0x405ca0.c) | \`&lt;EXTERNAL&gt;::atol\` | 将调用转发给外部函数 atol。 | 外部符号 | 调用约定未知 |
| [0x405cb0](0x405cb0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x405cc0](0x405cc0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x405cd0](0x405cd0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\_free\_global\` | 将调用转发给外部函数 snd\_config\_update\_free\_global。 | 外部符号 | — |
| [0x405ce0](0x405ce0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_bytes\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_get\_bytes。 | 外部符号 | — |
| [0x405cf0](0x405cf0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405d00](0x405d00.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_read\` | 将调用转发给外部函数 snd\_hctl\_elem\_read。 | 外部符号 | — |
| [0x405d10](0x405d10.c) | \`&lt;EXTERNAL&gt;::openlog\` | 将调用转发给外部函数 openlog。 | 外部符号 | 调用约定未知 |
| [0x405d20](0x405d20.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_numid\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_numid。 | 外部符号 | — |
| [0x405d30](0x405d30.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_step64\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_step64。 | 外部符号 | — |
| [0x405d40](0x405d40.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x405d50](0x405d50.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_boolean\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_set\_boolean。 | 外部符号 | — |
| [0x405d60](0x405d60.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_interface\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_interface。 | 外部符号 | — |
| [0x405d70](0x405d70.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_enumerated\` | 将调用转发给外部函数 snd\_ctl\_elem\_add\_enumerated。 | 外部符号 | — |
| [0x405d80](0x405d80.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_set\_offset\` | 将调用转发给外部函数 snd\_ctl\_elem\_list\_set\_offset。 | 外部符号 | — |
| [0x405d90](0x405d90.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x405da0](0x405da0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_sizeof\` | 将调用转发给外部函数 snd\_ctl\_event\_sizeof。 | 外部符号 | — |
| [0x405db0](0x405db0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_integer\` | 将调用转发给外部函数 snd\_ctl\_elem\_add\_integer。 | 外部符号 | — |
| [0x405dc0](0x405dc0.c) | \`&lt;EXTERNAL&gt;::snd\_card\_get\_index\` | 将调用转发给外部函数 snd\_card\_get\_index。 | 外部符号 | — |
| [0x405dd0](0x405dd0.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 将调用转发给外部函数 \_IO\_putc。 | 外部符号 | 调用约定未知 |
| [0x405de0](0x405de0.c) | \`&lt;EXTERNAL&gt;::strsep\` | 将调用转发给外部函数 strsep。 | 外部符号 | 调用约定未知 |
| [0x405df0](0x405df0.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 将调用转发给外部函数 getopt\_long。 | 外部符号 | — |
| [0x405e00](0x405e00.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x405e10](0x405e10.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x405e20](0x405e20.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_device\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_device。 | 外部符号 | — |
| [0x405e30](0x405e30.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x405e40](0x405e40.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_open\` | 将调用转发给外部函数 snd\_hctl\_open。 | 外部符号 | — |
| [0x405e50](0x405e50.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_id\` | 将调用转发给外部函数 snd\_config\_get\_id。 | 外部符号 | — |
| [0x405e60](0x405e60.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_numid\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_set\_numid。 | 外部符号 | — |
| [0x405e70](0x405e70.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\` | 将调用转发给外部函数 snd\_ctl\_card\_info。 | 外部符号 | — |
| [0x405e80](0x405e80.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x405e90](0x405e90.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_subdevice\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_subdevice。 | 外部符号 | — |
| [0x405ea0](0x405ea0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_read\` | 将调用转发给外部函数 snd\_ctl\_read。 | 外部符号 | — |
| [0x405eb0](0x405eb0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_interface\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_get\_interface。 | 外部符号 | — |
| [0x405ec0](0x405ec0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_id\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_id。 | 外部符号 | — |
| [0x405ed0](0x405ed0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_integer64\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_set\_integer64。 | 外部符号 | — |
| [0x405ee0](0x405ee0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x405ef0](0x405ef0.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_load\` | 将调用转发给外部函数 snd\_hctl\_load。 | 外部符号 | — |
| [0x405f00](0x405f00.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_subdevice\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_subdevice。 | 外部符号 | — |
| [0x405f10](0x405f10.c) | \`&lt;EXTERNAL&gt;::snd\_card\_get\_name\` | 将调用转发给外部函数 snd\_card\_get\_name。 | 外部符号 | — |
| [0x405f20](0x405f20.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x405f30](0x405f30.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_get\_id\` | 将调用转发给外部函数 snd\_ctl\_elem\_list\_get\_id。 | 外部符号 | — |
| [0x405f40](0x405f40.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_write\` | 将调用转发给外部函数 snd\_ctl\_elem\_write。 | 外部符号 | — |
| [0x405f50](0x405f50.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x405f60](0x405f60.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x405f70](0x405f70.c) | \`&lt;EXTERNAL&gt;::snd\_tlv\_convert\_to\_dB\` | 将调用转发给外部函数 snd\_tlv\_convert\_to\_dB。 | 外部符号 | — |
| [0x405f80](0x405f80.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_mask\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_mask。 | 外部符号 | — |
| [0x405f90](0x405f90.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_subdevice\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_subdevice。 | 外部符号 | — |
| [0x405fa0](0x405fa0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_end\` | 将调用转发给外部函数 snd\_config\_iterator\_end。 | 外部符号 | — |
| [0x405fb0](0x405fb0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_interface\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_interface。 | 外部符号 | — |
| [0x405fc0](0x405fc0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_open\` | 将调用转发给外部函数 snd\_ctl\_open。 | 外部符号 | — |
| [0x405fd0](0x405fd0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x405fe0](0x405fe0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_get\_count\` | 将调用转发给外部函数 snd\_ctl\_elem\_list\_get\_count。 | 外部符号 | — |
| [0x405ff0](0x405ff0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_index\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_index。 | 外部符号 | — |
| [0x406000](0x406000.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_index\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_get\_index。 | 外部符号 | — |
| [0x406010](0x406010.c) | \`&lt;EXTERNAL&gt;::snd\_config\_save\` | 将调用转发给外部函数 snd\_config\_save。 | 外部符号 | — |
| [0x406020](0x406020.c) | \`&lt;EXTERNAL&gt;::snd\_card\_next\` | 将调用转发给外部函数 snd\_card\_next。 | 外部符号 | — |
| [0x406030](0x406030.c) | \`&lt;EXTERNAL&gt;::snd\_config\_searchv\` | 将调用转发给外部函数 snd\_config\_searchv。 | 外部符号 | — |
| [0x406040](0x406040.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x406050](0x406050.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_item\_name\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_item\_name。 | 外部符号 | — |
| [0x406060](0x406060.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_name\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_name。 | 外部符号 | — |
| [0x406070](0x406070.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x406080](0x406080.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 将调用转发给外部函数 fnmatch。 | 外部符号 | 调用约定未知 |
| [0x406090](0x406090.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x4060a0](0x4060a0.c) | \`&lt;EXTERNAL&gt;::sched\_getparam\` | 将调用转发给外部函数 sched\_getparam。 | 外部符号 | 调用约定未知 |
| [0x4060b0](0x4060b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_item\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_item。 | 外部符号 | — |
| [0x4060c0](0x4060c0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_malloc\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_malloc。 | 外部符号 | — |
| [0x4060d0](0x4060d0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x4060e0](0x4060e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_sizeof\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_sizeof。 | 外部符号 | — |
| [0x4060f0](0x4060f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_iface\_name\` | 将调用转发给外部函数 snd\_ctl\_elem\_iface\_name。 | 外部符号 | — |
| [0x406100](0x406100.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 将调用转发给外部函数 epoll\_ctl。 | 外部符号 | 调用约定未知 |
| [0x406110](0x406110.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x406120](0x406120.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_interface\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_interface。 | 外部符号 | — |
| [0x406130](0x406130.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 将调用转发给外部函数 epoll\_create。 | 外部符号 | 调用约定未知 |
| [0x406140](0x406140.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_get\_dB\_range\` | 将调用转发给外部函数 snd\_ctl\_get\_dB\_range。 | 外部符号 | — |
| [0x406150](0x406150.c) | \`&lt;EXTERNAL&gt;::snd\_config\_make\_compound\` | 将调用转发给外部函数 snd\_config\_make\_compound。 | 外部符号 | — |
| [0x406160](0x406160.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_get\_type\` | 将调用转发给外部函数 snd\_ctl\_event\_get\_type。 | 外部符号 | — |
| [0x406170](0x406170.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_longname\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_longname。 | 外部符号 | — |
| [0x406180](0x406180.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_free\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_free。 | 外部符号 | — |
| [0x406190](0x406190.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x4061a0](0x4061a0.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_first\_elem\` | 将调用转发给外部函数 snd\_hctl\_first\_elem。 | 外部符号 | — |
| [0x4061b0](0x4061b0.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 将调用转发给外部函数 snd\_strerror。 | 外部符号 | — |
| [0x4061c0](0x4061c0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_index\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_set\_index。 | 外部符号 | — |
| [0x4061d0](0x4061d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_subdevice\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_get\_subdevice。 | 外部符号 | — |
| [0x4061e0](0x4061e0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x4061f0](0x4061f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_owner\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_owner。 | 外部符号 | — |
| [0x406200](0x406200.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_max\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_max。 | 外部符号 | — |
| [0x406210](0x406210.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_id\` | 将调用转发给外部函数 snd\_ctl\_event\_elem\_get\_id。 | 外部符号 | — |
| [0x406220](0x406220.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_name\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_get\_name。 | 外部符号 | — |
| [0x406230](0x406230.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x406240](0x406240.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_tlv\_write\` | 将调用转发给外部函数 snd\_ctl\_elem\_tlv\_write。 | 外部符号 | — |
| [0x406250](0x406250.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_copy\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_copy。 | 外部符号 | — |
| [0x406260](0x406260.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_writable\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_writable。 | 外部符号 | — |
| [0x406270](0x406270.c) | \`&lt;EXTERNAL&gt;::scandir64\` | 将调用转发给外部函数 scandir64。 | 外部符号 | 调用约定未知 |
| [0x406280](0x406280.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x406290](0x406290.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x4062a0](0x4062a0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_load\` | 将调用转发给外部函数 snd\_config\_load。 | 外部符号 | — |
| [0x4062b0](0x4062b0.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 将调用转发给外部函数 \_\_isoc99\_sscanf。 | 外部符号 | — |
| [0x4062c0](0x4062c0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x4062d0](0x4062d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_poll\_descriptors\_count\` | 将调用转发给外部函数 snd\_ctl\_poll\_descriptors\_count。 | 外部符号 | — |
| [0x4062e0](0x4062e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_device\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_device。 | 外部符号 | — |
| [0x4062f0](0x4062f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_device\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_set\_device。 | 外部符号 | — |
| [0x406300](0x406300.c) | \`&lt;EXTERNAL&gt;::snd\_config\_imake\_integer64\` | 将调用转发给外部函数 snd\_config\_imake\_integer64。 | 外部符号 | — |
| [0x406310](0x406310.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x406320](0x406320.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_subdevice\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_set\_subdevice。 | 外部符号 | — |
| [0x406330](0x406330.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_read\` | 将调用转发给外部函数 snd\_ctl\_elem\_read。 | 外部符号 | — |
| [0x406340](0x406340.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x406350](0x406350.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_device\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_get\_device。 | 外部符号 | — |
| [0x406360](0x406360.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_id\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_id。 | 外部符号 | — |
| [0x406370](0x406370.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_card\` | 将调用转发给外部函数 snd\_ctl\_card\_info\_get\_card。 | 外部符号 | — |
| [0x406380](0x406380.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_integer\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_set\_integer。 | 外部符号 | — |
| [0x406390](0x406390.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x4063a0](0x4063a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_max64\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_get\_max64。 | 外部符号 | — |
| [0x4063b0](0x4063b0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x4063c0](0x4063c0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x4063d0](0x4063d0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x4063e0](0x4063e0.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x4063f0](0x4063f0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x406400](0x406400.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_convert\_from\_dB\` | 将调用转发给外部函数 snd\_ctl\_convert\_from\_dB。 | 外部符号 | — |
| [0x406410](0x406410.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_integer64\` | 将调用转发给外部函数 snd\_ctl\_elem\_value\_get\_integer64。 | 外部符号 | — |
| [0x406420](0x406420.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x406430](0x406430.c) | \`&lt;EXTERNAL&gt;::snd\_config\_set\_integer\` | 将调用转发给外部函数 snd\_config\_set\_integer。 | 外部符号 | — |
| [0x406440](0x406440.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_interface\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_set\_interface。 | 外部符号 | — |
| [0x406450](0x406450.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_sizeof\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_sizeof。 | 外部符号 | — |
| [0x406460](0x406460.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_iec958\` | 将调用转发给外部函数 snd\_ctl\_elem\_add\_iec958。 | 外部符号 | — |
| [0x406470](0x406470.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x406480](0x406480.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x406490](0x406490.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_tlv\_read\` | 将调用转发给外部函数 snd\_ctl\_elem\_tlv\_read。 | 外部符号 | — |
| [0x4064a0](0x4064a0.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 将调用转发给外部函数 inotify\_add\_watch。 | 外部符号 | 调用约定未知 |
| [0x4064b0](0x4064b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_numid\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_set\_numid。 | 外部符号 | — |
| [0x4064c0](0x4064c0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_volatile\` | 将调用转发给外部函数 snd\_ctl\_elem\_info\_is\_volatile。 | 外部符号 | — |
| [0x4064d0](0x4064d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_close\` | 将调用转发给外部函数 snd\_ctl\_close。 | 外部符号 | — |
| [0x4064e0](0x4064e0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x4064f0](0x4064f0.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_next\` | 将调用转发给外部函数 snd\_hctl\_elem\_next。 | 外部符号 | — |
| [0x406500](0x406500.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_clear\` | 将调用转发给外部函数 snd\_ctl\_elem\_id\_clear。 | 外部符号 | — |
| [0x406510](0x406510.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_string\` | 将调用转发给外部函数 snd\_config\_get\_string。 | 外部符号 | — |
| [0x406520](0x406520.c) | \`FUN\_00406520\` | 功能未能确认；可见对 snd\_config\_searchv、snd\_config\_get\_integer 的调用。 | 未确认 | — |
| [0x406638](0x406638.c) | \`FUN\_00406638\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_get\_interface、snd\_ctl\_elem\_id\_get\_device 的调用。 | 未确认 | — |
| [0x40674c](0x40674c.c) | \`FUN\_0040674c\` | 功能未能确认；可见对 calloc、getopt\_long 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x406e10](0x406e10.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x406e58](0x406e58.c) | \`FUN\_00406e58\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x406e70](0x406e70.c) | \`FUN\_00406e70\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406ea0](0x406ea0.c) | \`FUN\_00406ea0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406ed8](0x406ed8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00406e70。 | 未确认 | — |
| [0x406f08](0x406f08.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406f0c](0x406f0c.c) | \`FUN\_00406f0c\` | 功能未能确认；可见对 sprintf、strcat 的调用。 | 未确认 | — |
| [0x40706c](0x40706c.c) | \`FUN\_0040706c\` | 功能未能确认；可见对 nice、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x407144](0x407144.c) | \`FUN\_00407144\` | 功能未能确认。 | 未确认 | — |
| [0x407180](0x407180.c) | \`FUN\_00407180\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x4071b8](0x4071b8.c) | \`FUN\_004071b8\` | 功能未能确认；可见对 snd\_config\_make\_compound、snd\_config\_add 的调用。 | 未确认 | — |
| [0x40721c](0x40721c.c) | \`FUN\_0040721c\` | 功能未能确认；可见对 snd\_config\_get\_string、snd\_ctl\_elem\_type\_name 的调用。 | 未确认 | — |
| [0x40728c](0x40728c.c) | \`FUN\_0040728c\` | 功能未能确认；可见对 snd\_config\_imake\_integer64、snd\_config\_add 的调用。 | 未确认 | — |
| [0x4072e0](0x4072e0.c) | \`FUN\_004072e0\` | 功能未能确认；可见对 snd\_config\_imake\_string、snd\_config\_add 的调用。 | 未确认 | — |
| [0x407334](0x407334.c) | \`FUN\_00407334\` | 功能未能确认；可见对 snd\_config\_imake\_integer、snd\_config\_add 的调用。 | 未确认 | — |
| [0x407388](0x407388.c) | \`FUN\_00407388\` | 功能未能确认；可见对 snd\_config\_get\_integer、snd\_config\_get\_type 的调用。 | 未确认 | — |
| [0x40740c](0x40740c.c) | \`FUN\_0040740c\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_get\_integer64 的调用。 | 未确认 | — |
| [0x407520](0x407520.c) | \`FUN\_00407520\` | 功能未能确认；可见对 snd\_config\_get\_type、snd\_config\_get\_integer64 的调用。 | 未确认 | — |
| [0x407670](0x407670.c) | \`FUN\_00407670\` | 功能未能确认；可见对 snd\_config\_get\_string、\_\_isoc99\_sscanf 的调用。 | 未确认 | — |
| [0x407704](0x407704.c) | \`FUN\_00407704\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x407b3c](0x407b3c.c) | \`FUN\_00407b3c\` | 功能未能确认；可见对 snd\_config\_search、snd\_ctl\_elem\_info\_get\_min 的调用。 | 未确认 | — |
| [0x407dc4](0x407dc4.c) | \`FUN\_00407dc4\` | 功能未能确认；可见对 snd\_config\_iterator\_first、snd\_config\_iterator\_next 的调用。 | 未确认 | — |
| [0x407e8c](0x407e8c.c) | \`FUN\_00407e8c\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_set\_boolean、snd\_ctl\_elem\_value\_set\_integer 的调用。 | 未确认 | — |
| [0x408000](0x408000.c) | \`FUN\_00408000\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_get\_interface、snd\_ctl\_elem\_id\_get\_device 的调用。 | 未确认 | — |
| [0x408094](0x408094.c) | \`FUN\_00408094\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_sizeof、snd\_ctl\_elem\_info\_sizeof 的调用。 | 未确认 | 子程序不返回 |
| [0x408eb0](0x408eb0.c) | \`FUN\_00408eb0\` | 功能未能确认；可见对 snd\_ctl\_card\_info\_sizeof、snd\_ctl\_elem\_list\_sizeof 的调用。 | 未确认 | — |
| [0x40928c](0x40928c.c) | \`FUN\_0040928c\` | 功能未能确认；可见对 snd\_config\_get\_integer、snd\_ctl\_elem\_value\_set\_byte 的调用。 | 未确认 | — |
| [0x40935c](0x40935c.c) | \`FUN\_0040935c\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_sizeof、snd\_ctl\_elem\_info\_sizeof 的调用。 | 未确认 | — |
| [0x409f30](0x409f30.c) | \`FUN\_00409f30\` | 功能未能确认；可见对 snd\_ctl\_card\_info\_sizeof、sprintf 的调用。 | 未确认 | — |
| [0x40a268](0x40a268.c) | \`FUN\_0040a268\` | 功能未能确认；可见对 snd\_config\_top、snd\_strerror 的调用。 | 未确认 | — |
| [0x40a564](0x40a564.c) | \`FUN\_0040a564\` | 功能未能确认；可见对 snd\_config\_top、snd\_strerror 的调用。 | 未确认 | — |
| [0x40a958](0x40a958.c) | \`FUN\_0040a958\` | 功能未能确认；可见对 snprintf、getpid 的调用。 | 未确认 | — |
| [0x40ab78](0x40ab78.c) | \`FUN\_0040ab78\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x40abd4](0x40abd4.c) | \`FUN\_0040abd4\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x40ac38](0x40ac38.c) | \`FUN\_0040ac38\` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 未确认 | — |
| [0x40acd4](0x40acd4.c) | \`FUN\_0040acd4\` | 功能未能确认；可见对 open64、mmap64 的调用。 | 未确认 | — |
| [0x40ad64](0x40ad64.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x40ad68](0x40ad68.c) | \`FUN\_0040ad68\` | 功能未能确认；可见返回表达式 uVar2 - param\_3。 | 未确认 | — |
| [0x40ada0](0x40ada0.c) | \`FUN\_0040ada0\` | 功能未能确认；可见对 snd\_card\_get\_name、sprintf 的调用。 | 未确认 | — |
| [0x40aea0](0x40aea0.c) | \`FUN\_0040aea0\` | 功能未能确认；可见对 vfprintf、\_IO\_putc 的调用。 | 未确认 | — |
| [0x40af80](0x40af80.c) | \`FUN\_0040af80\` | 功能未能确认；可见对 vfprintf、\_IO\_putc 的调用。 | 未确认 | — |
| [0x40b060](0x40b060.c) | \`FUN\_0040b060\` | 功能未能确认；可见对 vfprintf、\_IO\_putc 的调用。 | 未确认 | — |
| [0x40b150](0x40b150.c) | \`FUN\_0040b150\` | 功能未能确认；可见对 vfprintf、\_IO\_putc 的调用。 | 未确认 | — |
| [0x40b23c](0x40b23c.c) | \`FUN\_0040b23c\` | 功能未能确认。 | 未确认 | — |
| [0x40b278](0x40b278.c) | \`FUN\_0040b278\` | 功能未能确认。 | 未确认 | — |
| [0x40b2a8](0x40b2a8.c) | \`FUN\_0040b2a8\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x40b2e8](0x40b2e8.c) | \`FUN\_0040b2e8\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x40b368](0x40b368.c) | \`FUN\_0040b368\` | 功能未能确认；可见对 getenv、access 的调用。 | 未确认 | — |
| [0x40b464](0x40b464.c) | \`FUN\_0040b464\` | 功能未能确认；可见对 strdup、strrchr 的调用。 | 未确认 | — |
| [0x40b4c4](0x40b4c4.c) | \`FUN\_0040b4c4\` | 功能未能确认；可见对 strrchr、strcmp 的调用。 | 未确认 | — |
| [0x40b500](0x40b500.c) | \`FUN\_0040b500\` | 功能未能确认；可见对 strcmp、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x40b7c0](0x40b7c0.c) | \`FUN\_0040b7c0\` | 功能未能确认；可见对 vfprintf、\_IO\_putc 的调用。 | 未确认 | — |
| [0x40b870](0x40b870.c) | \`FUN\_0040b870\` | 功能未能确认；可见对 snd\_ctl\_elem\_value\_free、snd\_ctl\_elem\_info\_free 的调用。 | 未确认 | — |
| [0x40b938](0x40b938.c) | \`FUN\_0040b938\` | 功能未能确认；可见对 calloc、sprintf 的调用。 | 未确认 | — |
| [0x40ba34](0x40ba34.c) | \`FUN\_0040ba34\` | 功能未能确认。 | 未确认 | — |
| [0x40baa8](0x40baa8.c) | \`FUN\_0040baa8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x40bc80](0x40bc80.c) | \`FUN\_0040bc80\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x40bcc0](0x40bcc0.c) | \`FUN\_0040bcc0\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_set\_numid、snd\_hctl\_find\_elem 的调用。 | 未确认 | — |
| [0x40bd64](0x40bd64.c) | \`FUN\_0040bd64\` | 功能未能确认；可见对 strncasecmp、snd\_ctl\_elem\_id\_clear 的调用。 | 未确认 | — |
| [0x40c678](0x40c678.c) | \`FUN\_0040c678\` | 功能未能确认；可见对 strncasecmp、snd\_ctl\_elem\_id\_get\_numid 的调用。 | 未确认 | — |
| [0x40d194](0x40d194.c) | \`FUN\_0040d194\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x40d278](0x40d278.c) | \`FUN\_0040d278\` | 功能未能确认；可见对 strncasecmp、snd\_ctl\_card\_info\_get\_card 的调用。 | 未确认 | — |
| [0x40d3e8](0x40d3e8.c) | \`FUN\_0040d3e8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x40d494](0x40d494.c) | \`FUN\_0040d494\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strtoul 的调用。 | 未确认 | — |
| [0x40dbcc](0x40dbcc.c) | \`FUN\_0040dbcc\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x40f164](0x40f164.c) | \`FUN\_0040f164\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、munmap 的调用。 | 未确认 | — |
| [0x40f3f4](0x40f3f4.c) | \`FUN\_0040f3f4\` | 功能未能确认；可见对 snd\_card\_next、snd\_card\_get\_index 的调用。 | 未确认 | — |
| [0x40f5c0](0x40f5c0.c) | \`FUN\_0040f5c0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40f600](0x40f600.c) | \`FUN\_0040f600\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_malloc、snd\_ctl\_elem\_id\_copy 的调用。 | 未确认 | — |
| [0x40f694](0x40f694.c) | \`FUN\_0040f694\` | 功能未能确认；可见对 snd\_ctl\_close 的调用。 | 未确认 | — |
| [0x40f6dc](0x40f6dc.c) | \`FUN\_0040f6dc\` | 功能未能确认；可见对 snd\_card\_get\_index、calloc 的调用。 | 未确认 | — |
| [0x40f810](0x40f810.c) | \`FUN\_0040f810\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x40f86c](0x40f86c.c) | \`FUN\_0040f86c\` | 功能未能确认；可见对 snd\_ctl\_elem\_id\_get\_interface、snd\_ctl\_elem\_id\_get\_index 的调用。 | 未确认 | — |
| [0x40f938](0x40f938.c) | \`FUN\_0040f938\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40f9a4](0x40f9a4.c) | \`FUN\_0040f9a4\` | 功能未能确认；函数体调用了 FUN\_0040f86c。 | 未确认 | — |
| [0x40fa08](0x40fa08.c) | \`FUN\_0040fa08\` | 功能未能确认；可见对 snd\_ctl\_elem\_info\_sizeof、snd\_ctl\_elem\_info\_set\_id 的调用。 | 未确认 | — |
| [0x40faf0](0x40faf0.c) | \`FUN\_0040faf0\` | 功能未能确认；可见对 snd\_ctl\_event\_sizeof、snd\_ctl\_elem\_id\_sizeof 的调用。 | 未确认 | — |
| [0x40fc30](0x40fc30.c) | \`FUN\_0040fc30\` | 功能未能确认；可见对 strcmp、kill 的调用。 | 未确认 | — |
| [0x40fd18](0x40fd18.c) | \`FUN\_0040fd18\` | 功能未能确认；可见对 kill、usleep 的调用。 | 未确认 | — |
| [0x41016c](0x41016c.c) | \`FUN\_0041016c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4101cc](0x4101cc.c) | \`FUN\_004101cc\` | 功能未能确认；可见对 snd\_ctl\_open、snd\_ctl\_subscribe\_events 的调用。 | 未确认 | — |
| [0x410270](0x410270.c) | \`FUN\_00410270\` | 功能未能确认；可见对 snd\_ctl\_close 的调用。 | 未确认 | — |
| [0x4102cc](0x4102cc.c) | \`FUN\_004102cc\` | 功能未能确认；可见对 calloc、strdup 的调用。 | 未确认 | — |
| [0x410384](0x410384.c) | \`FUN\_00410384\` | 功能未能确认；可见对 calloc、snd\_ctl\_poll\_descriptors 的调用。 | 未确认 | — |
| [0x410454](0x410454.c) | \`FUN\_00410454\` | 功能未能确认；可见对 snd\_ctl\_event\_sizeof、snd\_ctl\_read 的调用。 | 未确认 | — |
| [0x4105b0](0x4105b0.c) | \`FUN\_004105b0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x4105c0](0x4105c0.c) | \`FUN\_004105c0\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x410ae0](0x410ae0.c) | \`FUN\_00410ae0\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x410b68](0x410b68.c) | \`FUN\_00410b68\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x410b78](0x410b78.c) | \`FUN\_00410b78\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x410b88](0x410b88.c) | \`FUN\_00410b88\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x410b98](0x410b98.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x425000](0x425000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425008](0x425008.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425010](0x425010.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425018](0x425018.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425020](0x425020.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425028](0x425028.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425030](0x425030.c) | \`&lt;EXTERNAL&gt;::snd\_config\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425038](0x425038.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425040](0x425040.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425048](0x425048.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425050](0x425050.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425058](0x425058.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_enumerated\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425060](0x425060.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_entry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425068](0x425068.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425070](0x425070.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425078](0x425078.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_type\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425080](0x425080.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425088](0x425088.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425090](0x425090.c) | \`&lt;EXTERNAL&gt;::snd\_config\_imake\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425098](0x425098.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_owner\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4250a0](0x4250a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4250a8](0x4250a8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4250b0](0x4250b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_readable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4250b8](0x4250b8.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_find\_elem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4250c0](0x4250c0.c) | \`&lt;EXTERNAL&gt;::signalfd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4250d0](0x4250d0.c) | \`&lt;EXTERNAL&gt;::snd\_input\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4250d8](0x4250d8.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4250e0](0x4250e0.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4250e8](0x4250e8.c) | \`&lt;EXTERNAL&gt;::daemon\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4250f0](0x4250f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_items\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4250f8](0x4250f8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425100](0x425100.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425108](0x425108.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425110](0x425110.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425118](0x425118.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425120](0x425120.c) | \`&lt;EXTERNAL&gt;::snd\_output\_stdio\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425128](0x425128.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425130](0x425130.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_step\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425138](0x425138.c) | \`&lt;EXTERNAL&gt;::snd\_output\_stdio\_attach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425140](0x425140.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425148](0x425148.c) | \`&lt;EXTERNAL&gt;::snd\_tlv\_get\_dB\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425150](0x425150.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425158](0x425158.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_locked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425160](0x425160.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425168](0x425168.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425170](0x425170.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425178](0x425178.c) | \`&lt;EXTERNAL&gt;::closelog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425180](0x425180.c) | \`&lt;EXTERNAL&gt;::nice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425188](0x425188.c) | \`&lt;EXTERNAL&gt;::snd\_config\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425190](0x425190.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425198](0x425198.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251a0](0x4251a0.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4251a8](0x4251a8.c) | \`&lt;EXTERNAL&gt;::sched\_setscheduler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4251b0](0x4251b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_numid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251b8](0x4251b8.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_first\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251c0](0x4251c0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_enumerated\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251c8](0x4251c8.c) | \`&lt;EXTERNAL&gt;::snd\_output\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251d0](0x4251d0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_top\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251d8](0x4251d8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_subscribe\_events\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251e0](0x4251e0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4251e8](0x4251e8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251f0](0x4251f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_numid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4251f8](0x4251f8.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425200](0x425200.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_inactive\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425208](0x425208.c) | \`&lt;EXTERNAL&gt;::snd\_config\_imake\_integer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425210](0x425210.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425218](0x425218.c) | \`&lt;EXTERNAL&gt;::alphasort64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425220](0x425220.c) | \`&lt;EXTERNAL&gt;::inotify\_init1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425228](0x425228.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425230](0x425230.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425238](0x425238.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425240](0x425240.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425248](0x425248.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425250](0x425250.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425258](0x425258.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425260](0x425260.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_driver\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425268](0x425268.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425270](0x425270.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425278](0x425278.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_poll\_descriptors\_revents\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425280](0x425280.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_tlv\_commandable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425288](0x425288.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425290](0x425290.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_boolean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425298](0x425298.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4252a0](0x4252a0.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252a8](0x4252a8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252b0](0x4252b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_free\_space\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252b8](0x4252b8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252c0](0x4252c0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4252c8](0x4252c8.c) | \`&lt;EXTERNAL&gt;::snd\_tlv\_parse\_dB\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252d0](0x4252d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252d8](0x4252d8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_boolean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252e0](0x4252e0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4252e8](0x4252e8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_alloc\_space\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4252f0](0x4252f0.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4252f8](0x4252f8.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425300](0x425300.c) | \`&lt;EXTERNAL&gt;::snd\_input\_stdio\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425308](0x425308.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425310](0x425310.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_tlv\_writable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425318](0x425318.c) | \`&lt;EXTERNAL&gt;::snd\_config\_search\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425320](0x425320.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_byte\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425328](0x425328.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425330](0x425330.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_user\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425338](0x425338.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425340](0x425340.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425348](0x425348.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_integer64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425350](0x425350.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_components\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425358](0x425358.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425360](0x425360.c) | \`&lt;EXTERNAL&gt;::snd\_input\_stdio\_attach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425368](0x425368.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425370](0x425370.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425378](0x425378.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425380](0x425380.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425388](0x425388.c) | \`&lt;EXTERNAL&gt;::putenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425390](0x425390.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_numid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425398](0x425398.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_min64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253a0](0x4253a0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4253a8](0x4253a8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_poll\_descriptors\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253b0](0x4253b0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4253b8](0x4253b8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4253c0](0x4253c0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_integer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253c8](0x4253c8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_mixername\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253d0](0x4253d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253d8](0x4253d8.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4253e0](0x4253e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_tlv\_readable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253e8](0x4253e8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253f0](0x4253f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_integer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4253f8](0x4253f8.c) | \`&lt;EXTERNAL&gt;::atol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425400](0x425400.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425408](0x425408.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425410](0x425410.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\_free\_global\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425418](0x425418.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425420](0x425420.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425428](0x425428.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425430](0x425430.c) | \`&lt;EXTERNAL&gt;::openlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425438](0x425438.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_numid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425440](0x425440.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_step64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425448](0x425448.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425450](0x425450.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_boolean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425458](0x425458.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_interface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425460](0x425460.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_enumerated\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425468](0x425468.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_set\_offset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425470](0x425470.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425478](0x425478.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425480](0x425480.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_integer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425488](0x425488.c) | \`&lt;EXTERNAL&gt;::snd\_card\_get\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425490](0x425490.c) | \`&lt;EXTERNAL&gt;::\_IO\_putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425498](0x425498.c) | \`&lt;EXTERNAL&gt;::strsep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4254a0](0x4254a0.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4254a8](0x4254a8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4254b0](0x4254b0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4254b8](0x4254b8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4254c0](0x4254c0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4254c8](0x4254c8.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4254d0](0x4254d0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4254d8](0x4254d8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_numid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4254e0](0x4254e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4254e8](0x4254e8.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4254f0](0x4254f0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4254f8](0x4254f8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425500](0x425500.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_interface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425508](0x425508.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425510](0x425510.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_integer64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425518](0x425518.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425520](0x425520.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425528](0x425528.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425530](0x425530.c) | \`&lt;EXTERNAL&gt;::snd\_card\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425538](0x425538.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425540](0x425540.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425548](0x425548.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425550](0x425550.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425558](0x425558.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425560](0x425560.c) | \`&lt;EXTERNAL&gt;::snd\_tlv\_convert\_to\_dB\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425568](0x425568.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_mask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425570](0x425570.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425578](0x425578.c) | \`&lt;EXTERNAL&gt;::snd\_config\_iterator\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425580](0x425580.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_interface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425588](0x425588.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425590](0x425590.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425598](0x425598.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_list\_get\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255a0](0x4255a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255a8](0x4255a8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255b0](0x4255b0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_save\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255b8](0x4255b8.c) | \`&lt;EXTERNAL&gt;::snd\_card\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255c0](0x4255c0.c) | \`&lt;EXTERNAL&gt;::snd\_config\_searchv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255c8](0x4255c8.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4255d0](0x4255d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_item\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255d8](0x4255d8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4255e0](0x4255e0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4255e8](0x4255e8.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4255f0](0x4255f0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4255f8](0x4255f8.c) | \`&lt;EXTERNAL&gt;::sched\_getparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425600](0x425600.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_item\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425608](0x425608.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425610](0x425610.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425618](0x425618.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425620](0x425620.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_iface\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425628](0x425628.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425630](0x425630.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425638](0x425638.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_interface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425640](0x425640.c) | \`&lt;EXTERNAL&gt;::epoll\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425648](0x425648.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_get\_dB\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425650](0x425650.c) | \`&lt;EXTERNAL&gt;::snd\_config\_make\_compound\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425658](0x425658.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425660](0x425660.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_longname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425668](0x425668.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425670](0x425670.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425678](0x425678.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_first\_elem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425680](0x425680.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425688](0x425688.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425690](0x425690.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425698](0x425698.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4256a0](0x4256a0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_owner\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4256a8](0x4256a8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4256b0](0x4256b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_event\_elem\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4256b8](0x4256b8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4256c0](0x4256c0.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4256c8](0x4256c8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_tlv\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4256d0](0x4256d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_copy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4256d8](0x4256d8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_writable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4256e0](0x4256e0.c) | \`&lt;EXTERNAL&gt;::scandir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4256e8](0x4256e8.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4256f0](0x4256f0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4256f8](0x4256f8.c) | \`&lt;EXTERNAL&gt;::snd\_config\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425700](0x425700.c) | \`&lt;EXTERNAL&gt;::\_\_isoc99\_sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425708](0x425708.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425710](0x425710.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_poll\_descriptors\_count\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425718](0x425718.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425720](0x425720.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425728](0x425728.c) | \`&lt;EXTERNAL&gt;::snd\_config\_imake\_integer64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425730](0x425730.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425738](0x425738.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_subdevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425740](0x425740.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425748](0x425748.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425758](0x425758.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_get\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425760](0x425760.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_id\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425768](0x425768.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_card\_info\_get\_card\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425770](0x425770.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_set\_integer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425778](0x425778.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425780](0x425780.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_get\_max64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425788](0x425788.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425790](0x425790.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425798](0x425798.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4257a0](0x4257a0.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4257a8](0x4257a8.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4257b0](0x4257b0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_convert\_from\_dB\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4257b8](0x4257b8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_value\_get\_integer64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4257c0](0x4257c0.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4257c8](0x4257c8.c) | \`&lt;EXTERNAL&gt;::snd\_config\_set\_integer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4257d0](0x4257d0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_set\_interface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4257d8](0x4257d8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4257e0](0x4257e0.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_add\_iec958\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4257e8](0x4257e8.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4257f0](0x4257f0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4257f8](0x4257f8.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_tlv\_read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425800](0x425800.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425808](0x425808.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_set\_numid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425810](0x425810.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_info\_is\_volatile\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425818](0x425818.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425820](0x425820.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x425828](0x425828.c) | \`&lt;EXTERNAL&gt;::snd\_hctl\_elem\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425830](0x425830.c) | \`&lt;EXTERNAL&gt;::snd\_ctl\_elem\_id\_clear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x425838](0x425838.c) | \`&lt;EXTERNAL&gt;::snd\_config\_get\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
