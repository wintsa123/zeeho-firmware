<!-- index_readmes.py -->

# libconfig.so.11.0.2 · AArch64 · 29ea531ec770 函数索引

[上级组件](../README.md)

正文 207 · 未确认 144 · 截断正文 43 · 无正文 1 · 外部符号 84 · 控制流预警 95

地址分段：[0x102f48–0x11a168](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102f48](0x102f48.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102f60](0x102f60.c) | \`FUN\_00102f60\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102f80](0x102f80.c) | \`config\_setting\_is\_aggregate\` | 将调用转交给 config\_setting\_is\_aggregate，不传入参数。 | 已注释 | — |
| [0x102f90](0x102f90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102fa0](0x102fa0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x102fb0](0x102fb0.c) | \`libconfig\_yyrealloc\` | 调用 libconfig\_yyrealloc 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x102fc0](0x102fc0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x102fd0](0x102fd0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x102fe0](0x102fe0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x102ff0](0x102ff0.c) | \`&lt;EXTERNAL&gt;::atoll\` | 将调用转发给外部函数 atoll。 | 外部符号 | 调用约定未知 |
| [0x103000](0x103000.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x103010](0x103010.c) | \`strbuf\_ensure\_capacity\` | 将调用转交给 strbuf\_ensure\_capacity，不传入参数。 | 已注释 | — |
| [0x103020](0x103020.c) | \`config\_setting\_get\_format\` | 将调用转交给 config\_setting\_get\_format，不传入参数。 | 已注释 | — |
| [0x103030](0x103030.c) | \`scanctx\_cleanup\` | 将调用转交给 scanctx\_cleanup，不传入参数。 | 已注释 | — |
| [0x103040](0x103040.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x103050](0x103050.c) | \`strvec\_release\` | 将调用转交给 strvec\_release，不传入参数。 | 已注释 | — |
| [0x103060](0x103060.c) | \`libconfig\_yyget\_lineno\` | 将调用转交给 libconfig\_yyget\_lineno，不传入参数。 | 已注释 | — |
| [0x103070](0x103070.c) | \`config\_setting\_set\_float\_elem\` | 将调用转交给 config\_setting\_set\_float\_elem，不传入参数。 | 已注释 | — |
| [0x103080](0x103080.c) | \`parse\_hex64\` | 解析 hex64。 | 已注释 | — |
| [0x103090](0x103090.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1030a0](0x1030a0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x1030b0](0x1030b0.c) | \`config\_setting\_get\_member\` | 将调用转交给 config\_setting\_get\_member，不传入参数。 | 已注释 | — |
| [0x1030c0](0x1030c0.c) | \`libconfig\_yy\_scan\_buffer\` | 将调用转交给 libconfig\_yy\_scan\_buffer，不传入参数。 | 已注释 | — |
| [0x1030d0](0x1030d0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x1030e0](0x1030e0.c) | \`format\_double\` | 将调用转交给 format\_double，不传入参数。 | 已注释 | — |
| [0x1030f0](0x1030f0.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x103100](0x103100.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x103110](0x103110.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x103120](0x103120.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x103130](0x103130.c) | \`libconfig\_yy\_scan\_string\` | 将调用转交给 libconfig\_yy\_scan\_string，不传入参数。 | 已注释 | — |
| [0x103140](0x103140.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103150](0x103150.c) | \`config\_setting\_set\_int\` | 将调用转交给 config\_setting\_set\_int，不传入参数。 | 已注释 | — |
| [0x103160](0x103160.c) | \`libconfig\_yyset\_lineno\` | 将调用转交给 libconfig\_yyset\_lineno，不传入参数。 | 已注释 | — |
| [0x103170](0x103170.c) | \`config\_setting\_set\_string\_elem\` | 将调用转交给 config\_setting\_set\_string\_elem，不传入参数。 | 已注释 | — |
| [0x103180](0x103180.c) | \`scanctx\_take\_string\` | 将调用转交给 scanctx\_take\_string，不传入参数。 | 已注释 | — |
| [0x103190](0x103190.c) | \`config\_setting\_set\_int64\_elem\` | 将调用转交给 config\_setting\_set\_int64\_elem，不传入参数。 | 已注释 | — |
| [0x1031a0](0x1031a0.c) | \`scanctx\_init\` | 将调用转交给 scanctx\_init，不传入参数。 | 已注释 | — |
| [0x1031b0](0x1031b0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x1031c0](0x1031c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1031d0](0x1031d0.c) | \`libconfig\_yylex\_init\_extra\` | 将调用转交给 libconfig\_yylex\_init\_extra，不传入参数。 | 已注释 | — |
| [0x1031e0](0x1031e0.c) | \`libconfig\_yyrestart\` | 将调用转交给 libconfig\_yyrestart，不传入参数。 | 已注释 | — |
| [0x1031f0](0x1031f0.c) | \`libconfig\_yy\_delete\_buffer\` | 将调用转交给 libconfig\_yy\_delete\_buffer，不传入参数。 | 已注释 | — |
| [0x103200](0x103200.c) | \`config\_setting\_get\_elem\` | 将调用转交给 config\_setting\_get\_elem，不传入参数。 | 已注释 | — |
| [0x103210](0x103210.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 将调用转发给外部函数 \_IO\_getc。 | 外部符号 | 调用约定未知 |
| [0x103220](0x103220.c) | \`&lt;EXTERNAL&gt;::atof\` | 将调用转发给外部函数 atof。 | 外部符号 | 调用约定未知 |
| [0x103230](0x103230.c) | \`libconfig\_yylex\_destroy\` | 将调用转交给 libconfig\_yylex\_destroy，不传入参数。 | 已注释 | — |
| [0x103240](0x103240.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x103250](0x103250.c) | \`libconfig\_yyset\_extra\` | 将调用转交给 libconfig\_yyset\_extra，不传入参数。 | 已注释 | — |
| [0x103260](0x103260.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x103270](0x103270.c) | \`config\_lookup\` | 将调用转交给 config\_lookup，不传入参数。 | 已注释 | — |
| [0x103280](0x103280.c) | \`config\_setting\_set\_bool\` | 将调用转交给 config\_setting\_set\_bool，不传入参数。 | 已注释 | — |
| [0x103290](0x103290.c) | \`config\_setting\_get\_int64\` | 将调用转交给 config\_setting\_get\_int64，不传入参数。 | 已注释 | — |
| [0x1032a0](0x1032a0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1032b0](0x1032b0.c) | \`config\_setting\_get\_bool\` | 将调用转交给 config\_setting\_get\_bool，不传入参数。 | 已注释 | — |
| [0x1032c0](0x1032c0.c) | \`scanctx\_next\_include\_file\` | 将调用转交给 scanctx\_next\_include\_file，不传入参数。 | 已注释 | — |
| [0x1032d0](0x1032d0.c) | \`libconfig\_yylex\` | 将调用转交给 libconfig\_yylex，不传入参数。 | 已注释 | — |
| [0x1032e0](0x1032e0.c) | \`strbuf\_append\_char\` | 将调用转交给 strbuf\_append\_char，不传入参数。 | 已注释 | — |
| [0x1032f0](0x1032f0.c) | \`config\_setting\_add\` | 将调用转交给 config\_setting\_add，不传入参数。 | 已注释 | — |
| [0x103300](0x103300.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103310](0x103310.c) | \`\_\_delete\_vec\` | 将调用转交给 \_\_delete\_vec，不传入参数。 | 已注释 | — |
| [0x103320](0x103320.c) | \`libconfig\_yyalloc\` | 调用 libconfig\_yyalloc 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x103330](0x103330.c) | \`libconfig\_yy\_create\_buffer\` | 将调用转交给 libconfig\_yy\_create\_buffer，不传入参数。 | 已注释 | — |
| [0x103340](0x103340.c) | \`libconfig\_yyparse\` | 将调用转交给 libconfig\_yyparse，不传入参数。 | 已注释 | — |
| [0x103350](0x103350.c) | \`config\_get\_option\` | 将调用转交给 config\_get\_option，不传入参数。 | 已注释 | — |
| [0x103360](0x103360.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x103370](0x103370.c) | \`&lt;EXTERNAL&gt;::uselocale\` | 将调用转发给外部函数 uselocale。 | 外部符号 | 调用约定未知 |
| [0x103380](0x103380.c) | \`&lt;EXTERNAL&gt;::freelocale\` | 将调用转发给外部函数 freelocale。 | 外部符号 | 调用约定未知 |
| [0x103390](0x103390.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x1033a0](0x1033a0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x1033b0](0x1033b0.c) | \`config\_setting\_set\_bool\_elem\` | 将调用转交给 config\_setting\_set\_bool\_elem，不传入参数。 | 已注释 | — |
| [0x1033c0](0x1033c0.c) | \`libconfig\_yy\_scan\_bytes\` | 将调用转交给 libconfig\_yy\_scan\_bytes，不传入参数。 | 已注释 | — |
| [0x1033d0](0x1033d0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1033e0](0x1033e0.c) | \`scanctx\_current\_filename\` | 将调用转交给 scanctx\_current\_filename，不传入参数。 | 已注释 | — |
| [0x1033f0](0x1033f0.c) | \`libconfig\_yy\_flush\_buffer\` | 将调用转交给 libconfig\_yy\_flush\_buffer，不传入参数。 | 已注释 | — |
| [0x103400](0x103400.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x103410](0x103410.c) | \`config\_setting\_set\_float\` | 将调用转交给 config\_setting\_set\_float，不传入参数。 | 已注释 | — |
| [0x103420](0x103420.c) | \`strbuf\_release\` | 将调用转交给 strbuf\_release，不传入参数。 | 已注释 | — |
| [0x103430](0x103430.c) | \`config\_setting\_set\_format\` | 将调用转交给 config\_setting\_set\_format，不传入参数。 | 已注释 | — |
| [0x103440](0x103440.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x103450](0x103450.c) | \`libconfig\_yyerror\` | 将调用转交给 libconfig\_yyerror，不传入参数。 | 已注释 | — |
| [0x103460](0x103460.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 将调用转发给外部函数 strtoull。 | 外部符号 | 调用约定未知 |
| [0x103470](0x103470.c) | \`config\_clear\` | 将调用转交给 config\_clear，不传入参数。 | 已注释 | — |
| [0x103480](0x103480.c) | \`config\_setting\_get\_string\` | 将调用转交给 config\_setting\_get\_string，不传入参数。 | 已注释 | — |
| [0x103490](0x103490.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x1034a0](0x1034a0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x1034b0](0x1034b0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x1034c0](0x1034c0.c) | \`strvec\_append\` | 将调用转交给 strvec\_append，不传入参数。 | 已注释 | — |
| [0x1034d0](0x1034d0.c) | \`parse\_integer\` | 解析 integer。 | 已注释 | — |
| [0x1034e0](0x1034e0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x1034f0](0x1034f0.c) | \`libconfig\_yypop\_buffer\_state\` | 将调用转交给 libconfig\_yypop\_buffer\_state，不传入参数。 | 已注释 | — |
| [0x103500](0x103500.c) | \`config\_write\` | 将调用转交给 config\_write，不传入参数。 | 已注释 | — |
| [0x103510](0x103510.c) | \`scanctx\_pop\_include\` | 将调用转交给 scanctx\_pop\_include，不传入参数。 | 已注释 | — |
| [0x103520](0x103520.c) | \`config\_setting\_get\_float\` | 将调用转交给 config\_setting\_get\_float，不传入参数。 | 已注释 | — |
| [0x103530](0x103530.c) | \`config\_setting\_lookup\` | 将调用转交给 config\_setting\_lookup，不传入参数。 | 已注释 | — |
| [0x103540](0x103540.c) | \`config\_setting\_set\_string\` | 将调用转交给 config\_setting\_set\_string，不传入参数。 | 已注释 | — |
| [0x103550](0x103550.c) | \`config\_setting\_set\_int64\` | 将调用转交给 config\_setting\_set\_int64，不传入参数。 | 已注释 | — |
| [0x103560](0x103560.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x103570](0x103570.c) | \`config\_setting\_set\_int\_elem\` | 将调用转交给 config\_setting\_set\_int\_elem，不传入参数。 | 已注释 | — |
| [0x103580](0x103580.c) | \`&lt;EXTERNAL&gt;::newlocale\` | 将调用转发给外部函数 newlocale。 | 外部符号 | 调用约定未知 |
| [0x103590](0x103590.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1035a0](0x1035a0.c) | \`libconfig\_yyfree\` | 将调用转交给 libconfig\_yyfree。 | 已注释 | 调用约定未知 |
| [0x1035b0](0x1035b0.c) | \`libconfig\_yy\_switch\_to\_buffer\` | 将调用转交给 libconfig\_yy\_switch\_to\_buffer，不传入参数。 | 已注释 | — |
| [0x1035c0](0x1035c0.c) | \`config\_setting\_get\_int\` | 将调用转交给 config\_setting\_get\_int，不传入参数。 | 已注释 | — |
| [0x1035d0](0x1035d0.c) | \`scanctx\_push\_include\` | 将调用转交给 scanctx\_push\_include，不传入参数。 | 已注释 | — |
| [0x1035e0](0x1035e0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x1035f0](0x1035f0.c) | \`strbuf\_append\_string\` | 将调用转交给 strbuf\_append\_string，不传入参数。 | 已注释 | — |
| [0x103600](0x103600.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103618](0x103618.c) | \`FUN\_00103618\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103648](0x103648.c) | \`FUN\_00103648\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103680](0x103680.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103618。 | 未确认 | — |
| [0x1036c8](0x1036c8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1036cc](0x1036cc.c) | \`FUN\_001036cc\` | 功能未能确认；可见对 libconfig\_yyget\_lineno、scanctx\_current\_filename 的调用。 | 未确认 | — |
| [0x103700](0x103700.c) | \`libconfig\_yyerror\` | 功能未能确认；可见对 libconfig\_yyget\_lineno 的调用。 | 未确认 | — |
| [0x103744](0x103744.c) | \`libconfig\_yyparse\` | 功能未能确认；可见对 memcpy、libconfig\_yyerror 的调用。 | 未确认 | — |
| [0x103e30](0x103e30.c) | \`FUN\_00103e30\` | 功能未能确认；可见调用方 config\_setting\_set\_int\_elem。 | 未确认 | — |
| [0x103e6c](0x103e6c.c) | \`FUN\_00103e6c\` | 功能未能确认；可见对 newlocale、uselocale 的调用。 | 未确认 | — |
| [0x103e90](0x103e90.c) | \`FUN\_00103e90\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x103f90](0x103f90.c) | \`FUN\_00103f90\` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x103fe4](0x103fe4.c) | \`config\_default\_include\_func\` | 功能未能确认；可见对 strdup、strlen 的调用。 | 未确认 | — |
| [0x104088](0x104088.c) | \`FUN\_00104088\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | — |
| [0x1040fc](0x1040fc.c) | \`config\_set\_tab\_width\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x104114](0x104114.c) | \`config\_get\_tab\_width\` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x10411c](0x10411c.c) | \`config\_set\_float\_precision\` | 将 param\_2 写入 param\_1 偏移 0x16 处的字段。 | 已注释 | — |
| [0x104124](0x104124.c) | \`config\_get\_float\_precision\` | 读取并返回 param\_1 偏移 0x16 处的字段。 | 已注释 | — |
| [0x10412c](0x10412c.c) | \`config\_set\_options\` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x104134](0x104134.c) | \`config\_get\_options\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10413c](0x10413c.c) | \`config\_set\_option\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x104158](0x104158.c) | \`config\_get\_option\` | 返回表达式 (param\_2 &amp; (\*(uint \*)(param\_1 + 0x10) ^ 0xffffffff)) == 0 的值。 | 已注释 | — |
| [0x104168](0x104168.c) | \`FUN\_00104168\` | 功能未能确认；可见对 config\_get\_option 的调用。 | 未确认 | — |
| [0x104204](0x104204.c) | \`FUN\_00104204\` | 功能未能确认；可见对 config\_get\_option 的调用。 | 未确认 | — |
| [0x104280](0x104280.c) | \`FUN\_00104280\` | 功能未能确认；可见对 config\_get\_option 的调用。 | 未确认 | — |
| [0x104308](0x104308.c) | \`config\_set\_hook\` | 将 param\_2 写入 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x104310](0x104310.c) | \`config\_setting\_get\_int\` | 功能未能确认；函数体调用了 FUN\_00104168。 | 未确认 | — |
| [0x104330](0x104330.c) | \`config\_setting\_get\_int64\` | 功能未能确认；函数体调用了 FUN\_00104204。 | 未确认 | — |
| [0x104350](0x104350.c) | \`config\_setting\_get\_float\` | 功能未能确认；函数体调用了 FUN\_00104280。 | 未确认 | — |
| [0x104370](0x104370.c) | \`config\_setting\_set\_int\` | 功能未能确认；可见对 config\_get\_option 的调用。 | 未确认 | — |
| [0x1043e4](0x1043e4.c) | \`config\_setting\_set\_int64\` | 功能未能确认；可见对 config\_get\_option 的调用。 | 未确认 | — |
| [0x104488](0x104488.c) | \`config\_setting\_set\_float\` | 功能未能确认；可见对 config\_get\_option 的调用。 | 未确认 | — |
| [0x10452c](0x10452c.c) | \`config\_setting\_get\_bool\` | 功能未能确认。 | 未确认 | — |
| [0x104548](0x104548.c) | \`config\_setting\_set\_bool\` | 功能未能确认；可见将 6 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x104574](0x104574.c) | \`config\_setting\_get\_string\` | 功能未能确认。 | 未确认 | — |
| [0x104590](0x104590.c) | \`config\_setting\_set\_string\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x1045f8](0x1045f8.c) | \`config\_setting\_set\_format\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 10 处的操作。 | 未确认 | — |
| [0x104630](0x104630.c) | \`config\_setting\_get\_format\` | 功能未能确认。 | 未确认 | — |
| [0x104648](0x104648.c) | \`FUN\_00104648\` | 功能未能确认；可见对 config\_get\_option、fputc 的调用。 | 未确认 | — |
| [0x104a20](0x104a20.c) | \`FUN\_00104a20\` | 功能未能确认；可见对 config\_get\_option、fputs 的调用。 | 未确认 | — |
| [0x104b3c](0x104b3c.c) | \`config\_write\` | 功能未能确认；可见对 uselocale、freelocale 的调用。 | 未确认 | — |
| [0x104b7c](0x104b7c.c) | \`config\_write\_file\` | 功能未能确认；可见对 fopen64、config\_write 的调用。 | 未确认 | — |
| [0x104c18](0x104c18.c) | \`config\_setting\_get\_member\` | 功能未能确认；函数体调用了 FUN\_00103e90。 | 未确认 | — |
| [0x104c38](0x104c38.c) | \`config\_setting\_lookup\_int\` | 功能未能确认；可见对 config\_setting\_get\_member 的调用。 | 未确认 | — |
| [0x104c70](0x104c70.c) | \`config\_setting\_lookup\_int64\` | 功能未能确认；可见对 config\_setting\_get\_member 的调用。 | 未确认 | — |
| [0x104ca8](0x104ca8.c) | \`config\_setting\_lookup\_float\` | 功能未能确认；可见对 config\_setting\_get\_member 的调用。 | 未确认 | — |
| [0x104ce0](0x104ce0.c) | \`config\_setting\_lookup\_string\` | 功能未能确认；可见对 config\_setting\_get\_member、config\_setting\_get\_string 的调用。 | 未确认 | — |
| [0x104d24](0x104d24.c) | \`config\_setting\_lookup\_bool\` | 功能未能确认；可见对 config\_setting\_get\_member、config\_setting\_get\_bool 的调用。 | 未确认 | — |
| [0x104d68](0x104d68.c) | \`config\_set\_destructor\` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x104d70](0x104d70.c) | \`config\_set\_include\_dir\` | 调用 free 释放堆内存；调用 strdup 复制字符串并分配存储空间。 | 已注释 | — |
| [0x104da4](0x104da4.c) | \`config\_set\_include\_func\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x104db8](0x104db8.c) | \`config\_setting\_set\_hook\` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x104dc0](0x104dc0.c) | \`config\_setting\_index\` | 功能未能确认。 | 未确认 | — |
| [0x104e08](0x104e08.c) | \`config\_setting\_is\_scalar\` | 返回表达式 (int)\*(short \*)(param\_1 + 8) - 2U &lt; 5 的值。 | 已注释 | — |
| [0x104e1c](0x104e1c.c) | \`config\_setting\_is\_aggregate\` | 功能未能确认。 | 未确认 | — |
| [0x104e38](0x104e38.c) | \`FUN\_00104e38\` | 功能未能确认；可见对 config\_setting\_is\_aggregate 的调用。 | 未确认 | — |
| [0x104ef0](0x104ef0.c) | \`config\_destroy\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x104f3c](0x104f3c.c) | \`config\_clear\` | 调用 calloc 分配清零的内存。 | 已注释 | — |
| [0x104f84](0x104f84.c) | \`FUN\_00104f84\` | 功能未能确认；可见对 config\_clear、scanctx\_init 的调用。 | 未确认 | — |
| [0x1050b4](0x1050b4.c) | \`config\_read\` | 将调用转交给 FUN\_00104f84。 | 已注释 | — |
| [0x1050c0](0x1050c0.c) | \`config\_read\_string\` | 将调用转交给 FUN\_00104f84。 | 已注释 | — |
| [0x1050d0](0x1050d0.c) | \`config\_read\_file\` | 功能未能确认；可见对 fopen64、fileno 的调用。 | 未确认 | — |
| [0x105178](0x105178.c) | \`config\_init\` | 功能未能确认；可见对 config\_clear 的调用。 | 未确认 | — |
| [0x1051cc](0x1051cc.c) | \`FUN\_001051cc\` | 功能未能确认；可见对 config\_setting\_is\_aggregate、calloc 的调用。 | 未确认 | — |
| [0x10529c](0x10529c.c) | \`config\_setting\_add\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strchr 的调用。 | 未确认 | — |
| [0x1053a8](0x1053a8.c) | \`config\_setting\_get\_elem\` | 功能未能确认；可见对 config\_setting\_is\_aggregate 的调用。 | 未确认 | — |
| [0x1053f4](0x1053f4.c) | \`config\_setting\_lookup\` | 功能未能确认；可见对 strchr、atoi 的调用。 | 未确认 | — |
| [0x1054b4](0x1054b4.c) | \`config\_lookup\` | 将调用转交给 config\_setting\_lookup。 | 已注释 | — |
| [0x1054bc](0x1054bc.c) | \`config\_lookup\_string\` | 功能未能确认；可见对 config\_lookup、config\_setting\_get\_string 的调用。 | 未确认 | — |
| [0x105500](0x105500.c) | \`config\_lookup\_int\` | 功能未能确认；可见对 config\_lookup 的调用。 | 未确认 | — |
| [0x105538](0x105538.c) | \`config\_lookup\_int64\` | 功能未能确认；可见对 config\_lookup 的调用。 | 未确认 | — |
| [0x105570](0x105570.c) | \`config\_lookup\_float\` | 功能未能确认；可见对 config\_lookup 的调用。 | 未确认 | — |
| [0x1055a8](0x1055a8.c) | \`config\_lookup\_bool\` | 功能未能确认；可见对 config\_lookup、config\_setting\_get\_bool 的调用。 | 未确认 | — |
| [0x1055ec](0x1055ec.c) | \`config\_setting\_remove\` | 功能未能确认；可见对 config\_setting\_lookup、strchr 的调用。 | 未确认 | 不返回 |
| [0x1056c0](0x1056c0.c) | \`config\_setting\_get\_int\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_get\_int 的调用。 | 未确认 | — |
| [0x1056e4](0x1056e4.c) | \`config\_setting\_set\_int\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_set\_int 的调用。 | 未确认 | — |
| [0x105768](0x105768.c) | \`config\_setting\_get\_int64\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_get\_int64 的调用。 | 未确认 | — |
| [0x105788](0x105788.c) | \`config\_setting\_set\_int64\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_set\_int64 的调用。 | 未确认 | — |
| [0x10580c](0x10580c.c) | \`config\_setting\_get\_float\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_get\_float 的调用。 | 未确认 | — |
| [0x105830](0x105830.c) | \`config\_setting\_set\_float\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_set\_float 的调用。 | 未确认 | — |
| [0x1058b4](0x1058b4.c) | \`config\_setting\_get\_bool\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem 的调用。 | 未确认 | — |
| [0x1058e4](0x1058e4.c) | \`config\_setting\_set\_bool\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_set\_bool 的调用。 | 未确认 | — |
| [0x105960](0x105960.c) | \`config\_setting\_get\_string\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem 的调用。 | 未确认 | — |
| [0x105990](0x105990.c) | \`config\_setting\_set\_string\_elem\` | 功能未能确认；可见对 config\_setting\_get\_elem、config\_setting\_set\_string 的调用。 | 未确认 | — |
| [0x105a0c](0x105a0c.c) | \`config\_setting\_length\` | 功能未能确认；可见对 config\_setting\_is\_aggregate 的调用。 | 未确认 | — |
| [0x105a44](0x105a44.c) | \`config\_setting\_remove\_elem\` | 功能未能确认；可见对 config\_setting\_is\_aggregate 的调用。 | 未确认 | — |
| [0x105aa4](0x105aa4.c) | \`scanctx\_init\` | 功能未能确认；可见对 strdup、strvec\_append 的调用。 | 未确认 | — |
| [0x105af4](0x105af4.c) | \`scanctx\_cleanup\` | 功能未能确认；可见对 fclose、strbuf\_release 的调用。 | 未确认 | — |
| [0x105b58](0x105b58.c) | \`scanctx\_next\_include\_file\` | 功能未能确认；可见对 fclose、fopen64 的调用。 | 未确认 | — |
| [0x105c00](0x105c00.c) | \`scanctx\_pop\_include\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x105c6c](0x105c6c.c) | \`scanctx\_push\_include\` | 功能未能确认；可见对 strvec\_append、scanctx\_next\_include\_file 的调用。 | 未确认 | — |
| [0x105d6c](0x105d6c.c) | \`scanctx\_take\_string\` | 功能未能确认；可见对 strbuf\_release、strdup 的调用。 | 未确认 | — |
| [0x105d98](0x105d98.c) | \`scanctx\_current\_filename\` | 功能未能确认。 | 未确认 | — |
| [0x105dc4](0x105dc4.c) | \`FUN\_00105dc4\` | 功能未能确认；可见调用方 libconfig\_yylex。 | 未确认 | — |
| [0x105e74](0x105e74.c) | \`FUN\_00105e74\` | 功能未能确认；可见调用方 libconfig\_yy\_flush\_buffer。 | 未确认 | — |
| [0x105ea8](0x105ea8.c) | \`FUN\_00105ea8\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x105ed4](0x105ed4.c) | \`libconfig\_yy\_flush\_buffer\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x105f24](0x105f24.c) | \`FUN\_00105f24\` | 功能未能确认；可见对 \_\_errno\_location、libconfig\_yy\_flush\_buffer 的调用。 | 未确认 | — |
| [0x105fa4](0x105fa4.c) | \`libconfig\_yyget\_extra\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x105fac](0x105fac.c) | \`libconfig\_yyget\_lineno\` | 功能未能确认。 | 未确认 | — |
| [0x105fd0](0x105fd0.c) | \`libconfig\_yyget\_column\` | 功能未能确认。 | 未确认 | — |
| [0x105ff4](0x105ff4.c) | \`libconfig\_yyget\_in\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x105ffc](0x105ffc.c) | \`libconfig\_yyget\_out\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x106004](0x106004.c) | \`libconfig\_yyget\_leng\` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x10600c](0x10600c.c) | \`libconfig\_yyget\_text\` | 读取并返回 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x106014](0x106014.c) | \`libconfig\_yyset\_extra\` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x10601c](0x10601c.c) | \`libconfig\_yyset\_lineno\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x10604c](0x10604c.c) | \`libconfig\_yyset\_column\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x10607c](0x10607c.c) | \`libconfig\_yyset\_in\` | 将 param\_1 写入 param\_2 偏移 8 处的字段。 | 已注释 | — |
| [0x106084](0x106084.c) | \`libconfig\_yyset\_out\` | 将 param\_1 写入 param\_2 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10608c](0x10608c.c) | \`libconfig\_yyget\_debug\` | 读取并返回 param\_1 偏移 0x7c 处的字段。 | 已注释 | — |
| [0x106094](0x106094.c) | \`libconfig\_yyset\_debug\` | 将 param\_1 写入 param\_2 偏移 0x7c 处的字段。 | 已注释 | — |
| [0x10609c](0x10609c.c) | \`libconfig\_yyget\_lval\` | 读取并返回 param\_1 偏移 0x90 处的字段。 | 已注释 | — |
| [0x1060a4](0x1060a4.c) | \`libconfig\_yyset\_lval\` | 将 param\_1 写入 param\_2 偏移 0x90 处的字段。 | 已注释 | — |
| [0x1060ac](0x1060ac.c) | \`libconfig\_yyalloc\` | 分配堆内存 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x1060b0](0x1060b0.c) | \`libconfig\_yy\_create\_buffer\` | 功能未能确认；可见对 libconfig\_yyalloc 的调用。 | 未确认 | — |
| [0x106134](0x106134.c) | \`libconfig\_yylex\_init\` | 功能未能确认；可见对 \_\_errno\_location、libconfig\_yyalloc 的调用。 | 未确认 | — |
| [0x1061b4](0x1061b4.c) | \`libconfig\_yylex\_init\_extra\` | 功能未能确认；可见对 libconfig\_yyset\_extra、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x106258](0x106258.c) | \`libconfig\_yyrealloc\` | 调整已分配内存的大小 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x10625c](0x10625c.c) | \`FUN\_0010625c\` | 功能未能确认；可见对 libconfig\_yyalloc、libconfig\_yyrealloc 的调用。 | 未确认 | — |
| [0x1062f4](0x1062f4.c) | \`libconfig\_yyrestart\` | 功能未能确认；可见对 libconfig\_yy\_create\_buffer 的调用。 | 未确认 | — |
| [0x106380](0x106380.c) | \`libconfig\_yy\_switch\_to\_buffer\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x106410](0x106410.c) | \`libconfig\_yy\_scan\_buffer\` | 功能未能确认；可见对 libconfig\_yyalloc、libconfig\_yy\_switch\_to\_buffer 的调用。 | 未确认 | — |
| [0x1064ac](0x1064ac.c) | \`libconfig\_yy\_scan\_bytes\` | 功能未能确认；可见对 libconfig\_yyalloc、libconfig\_yy\_scan\_buffer 的调用。 | 未确认 | — |
| [0x106548](0x106548.c) | \`libconfig\_yy\_scan\_string\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x106578](0x106578.c) | \`libconfig\_yypush\_buffer\_state\` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x106618](0x106618.c) | \`libconfig\_yyfree\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x10661c](0x10661c.c) | \`libconfig\_yy\_delete\_buffer\` | 功能未能确认；可见对 libconfig\_yyfree 的调用。 | 未确认 | — |
| [0x10667c](0x10667c.c) | \`libconfig\_yylex\` | 功能未能确认；可见对 libconfig\_yy\_create\_buffer、strbuf\_append\_string 的调用。 | 未确认 | 全局起始猜测 |
| [0x107700](0x107700.c) | \`libconfig\_yypop\_buffer\_state\` | 功能未能确认；可见对 libconfig\_yy\_delete\_buffer 的调用。 | 未确认 | — |
| [0x107770](0x107770.c) | \`libconfig\_yylex\_destroy\` | 功能未能确认；可见对 libconfig\_yy\_delete\_buffer、libconfig\_yypop\_buffer\_state 的调用。 | 未确认 | — |
| [0x107804](0x107804.c) | \`strbuf\_ensure\_capacity\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x107850](0x107850.c) | \`strbuf\_release\` | 功能未能确认。 | 未确认 | — |
| [0x107864](0x107864.c) | \`strbuf\_append\_string\` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x1078c0](0x1078c0.c) | \`strbuf\_append\_char\` | 功能未能确认；可见对 strbuf\_ensure\_capacity 的调用。 | 未确认 | — |
| [0x107900](0x107900.c) | \`strvec\_append\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x10796c](0x10796c.c) | \`strvec\_release\` | 功能未能确认。 | 未确认 | — |
| [0x10798c](0x10798c.c) | \`\_\_delete\_vec\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1079cc](0x1079cc.c) | \`parse\_integer\` | 解析 integer。 | 已注释 | — |
| [0x107a44](0x107a44.c) | \`parse\_hex64\` | 解析 hex64。 | 已注释 | — |
| [0x107a50](0x107a50.c) | \`format\_double\` | 功能未能确认；可见对 snprintf、strchr 的调用。 | 未确认 | — |
| [0x107b00](0x107b00.c) | \`FUN\_00107b00\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x107b10](0x107b10.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11a000](0x11a000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a008](0x11a008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a010](0x11a010.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a018](0x11a018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a020](0x11a020.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a028](0x11a028.c) | \`&lt;EXTERNAL&gt;::atoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a030](0x11a030.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a038](0x11a038.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a040](0x11a040.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a048](0x11a048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a050](0x11a050.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a060](0x11a060.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a068](0x11a068.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a070](0x11a070.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a078](0x11a078.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a080](0x11a080.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a088](0x11a088.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a098](0x11a098.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0a0](0x11a0a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0a8](0x11a0a8.c) | \`&lt;EXTERNAL&gt;::\_IO\_getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0b0](0x11a0b0.c) | \`&lt;EXTERNAL&gt;::atof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0b8](0x11a0b8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0c0](0x11a0c0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0d0](0x11a0d0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0d8](0x11a0d8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a0e0](0x11a0e0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0e8](0x11a0e8.c) | \`&lt;EXTERNAL&gt;::uselocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0f0](0x11a0f0.c) | \`&lt;EXTERNAL&gt;::freelocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a0f8](0x11a0f8.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a100](0x11a100.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a108](0x11a108.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a110](0x11a110.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a118](0x11a118.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a120](0x11a120.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a128](0x11a128.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a130](0x11a130.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a138](0x11a138.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a140](0x11a140.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a148](0x11a148.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a150](0x11a150.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a158](0x11a158.c) | \`&lt;EXTERNAL&gt;::newlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a160](0x11a160.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a168](0x11a168.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
