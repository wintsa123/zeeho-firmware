<!-- index_readmes.py -->

# libncurses.so.6.1 · AArch64 · 89bbba3b4d65 函数索引

[上级组件](../README.md)

正文 971 · 未确认 526 · 截断正文 72 · 无正文 7 · 外部符号 142 · 控制流预警 184

地址分段：[0x112b40–0x12af64](#range-0) · [0x12af98–0x14c250](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x112b40](0x112b40.c) | \`\_init\` | 调用 FUN\_001141b0 并返回其结果。 | 已注释 | — |
| [0x112b60](0x112b60.c) | \`FUN\_00112b60\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x112b80](0x112b80.c) | \`slk\_restore\_sp\` | 将调用转交给 slk\_restore\_sp，不传入参数。 | 已注释 | — |
| [0x112b90](0x112b90.c) | \`winnstr\` | 将调用转交给 winnstr，不传入参数。 | 已注释 | — |
| [0x112ba0](0x112ba0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x112bb0](0x112bb0.c) | \`wtouchln\` | 将调用转交给 wtouchln，不传入参数。 | 已注释 | — |
| [0x112bc0](0x112bc0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x112bd0](0x112bd0.c) | \`&lt;EXTERNAL&gt;::tcflush\` | 将调用转发给外部函数 tcflush。 | 外部符号 | 调用约定未知 |
| [0x112be0](0x112be0.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x112bf0](0x112bf0.c) | \`noraw\_sp\` | 将调用转交给 noraw\_sp，不传入参数。 | 已注释 | — |
| [0x112c00](0x112c00.c) | \`\_nc\_get\_tty\_mode\_sp\` | 将调用转交给 \_nc\_get\_tty\_mode\_sp，不传入参数。 | 已注释 | — |
| [0x112c10](0x112c10.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x112c20](0x112c20.c) | \`scr\_set\_sp\` | 将调用转交给 scr\_set\_sp，不传入参数。 | 已注释 | — |
| [0x112c30](0x112c30.c) | \`\_nc\_setupterm\` | 将调用转交给 \_nc\_setupterm，不传入参数。 | 已注释 | — |
| [0x112c40](0x112c40.c) | \`\_nc\_pathlast\` | 将调用转交给 \_nc\_pathlast，不传入参数。 | 已注释 | — |
| [0x112c50](0x112c50.c) | \`\_nc\_mvcur\_sp\` | 将调用转交给 \_nc\_mvcur\_sp，不传入参数。 | 已注释 | — |
| [0x112c60](0x112c60.c) | \`\_nc\_mvcur\_init\_sp\` | 将调用转交给 \_nc\_mvcur\_init\_sp，不传入参数。 | 已注释 | — |
| [0x112c70](0x112c70.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x112c80](0x112c80.c) | \`slk\_refresh\_sp\` | 将调用转交给 slk\_refresh\_sp，不传入参数。 | 已注释 | — |
| [0x112c90](0x112c90.c) | \`slk\_clear\_sp\` | 将调用转交给 slk\_clear\_sp，不传入参数。 | 已注释 | — |
| [0x112ca0](0x112ca0.c) | \`get\_escdelay\_sp\` | 将调用转交给 get\_escdelay\_sp，不传入参数。 | 已注释 | — |
| [0x112cb0](0x112cb0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x112cc0](0x112cc0.c) | \`killchar\_sp\` | 将调用转交给 killchar\_sp，不传入参数。 | 已注释 | — |
| [0x112cd0](0x112cd0.c) | \`start\_color\_sp\` | 启动 color\_sp。 | 已注释 | — |
| [0x112ce0](0x112ce0.c) | \`\_nc\_init\_keytry\` | 将调用转交给 \_nc\_init\_keytry，不传入参数。 | 已注释 | — |
| [0x112cf0](0x112cf0.c) | \`new\_prescr\` | 将调用转交给 new\_prescr，不传入参数。 | 已注释 | — |
| [0x112d00](0x112d00.c) | \`&lt;EXTERNAL&gt;::vsscanf\` | 将调用转发给外部函数 vsscanf。 | 外部符号 | 调用约定未知 |
| [0x112d10](0x112d10.c) | \`clearok\` | 将调用转交给 clearok，不传入参数。 | 已注释 | — |
| [0x112d20](0x112d20.c) | \`keybound\_sp\` | 将调用转交给 keybound\_sp，不传入参数。 | 已注释 | — |
| [0x112d30](0x112d30.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x112d40](0x112d40.c) | \`\_nc\_set\_no\_padding\` | 将调用转交给 \_nc\_set\_no\_padding，不传入参数。 | 已注释 | — |
| [0x112d50](0x112d50.c) | \`\_nc\_getenv\_num\` | 将调用转交给 \_nc\_getenv\_num，不传入参数。 | 已注释 | — |
| [0x112d60](0x112d60.c) | \`&lt;EXTERNAL&gt;::cfgetospeed\` | 将调用转发给外部函数 cfgetospeed。 | 外部符号 | 调用约定未知 |
| [0x112d70](0x112d70.c) | \`mouseinterval\_sp\` | 将调用转交给 mouseinterval\_sp，不传入参数。 | 已注释 | — |
| [0x112d80](0x112d80.c) | \`vwscanw\` | 将调用转交给 vwscanw，不传入参数。 | 已注释 | — |
| [0x112d90](0x112d90.c) | \`del\_curterm\_sp\` | 将调用转交给 del\_curterm\_sp，不传入参数。 | 已注释 | — |
| [0x112da0](0x112da0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x112db0](0x112db0.c) | \`tgetstr\_sp\` | 将调用转交给 tgetstr\_sp，不传入参数。 | 已注释 | — |
| [0x112dc0](0x112dc0.c) | \`winsdelln\` | 将调用转交给 winsdelln，不传入参数。 | 已注释 | — |
| [0x112dd0](0x112dd0.c) | \`scr\_init\_sp\` | 将调用转交给 scr\_init\_sp，不传入参数。 | 已注释 | — |
| [0x112de0](0x112de0.c) | \`whline\` | 将调用转交给 whline，不传入参数。 | 已注释 | — |
| [0x112df0](0x112df0.c) | \`\_nc\_locale\_breaks\_acs\` | 将调用转交给 \_nc\_locale\_breaks\_acs，不传入参数。 | 已注释 | — |
| [0x112e00](0x112e00.c) | \`\_nc\_get\_hash\_info\` | 将调用转交给 \_nc\_get\_hash\_info，不传入参数。 | 已注释 | — |
| [0x112e10](0x112e10.c) | \`\_nc\_remove\_string\` | 将调用转交给 \_nc\_remove\_string，不传入参数。 | 已注释 | — |
| [0x112e20](0x112e20.c) | \`has\_colors\_sp\` | 将调用转交给 has\_colors\_sp，不传入参数。 | 已注释 | — |
| [0x112e30](0x112e30.c) | \`wattr\_on\` | 将调用转交给 wattr\_on，不传入参数。 | 已注释 | — |
| [0x112e40](0x112e40.c) | \`waddch\` | 将调用转交给 waddch，不传入参数。 | 已注释 | — |
| [0x112e50](0x112e50.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x112e60](0x112e60.c) | \`baudrate\` | 将调用转交给 baudrate，不传入参数。 | 已注释 | — |
| [0x112e70](0x112e70.c) | \`reset\_shell\_mode\_sp\` | 重置 shell\_mode\_sp。 | 已注释 | — |
| [0x112e80](0x112e80.c) | \`\_nc\_screen\_init\` | 将调用转交给 \_nc\_screen\_init，不传入参数。 | 已注释 | — |
| [0x112e90](0x112e90.c) | \`is\_wintouched\` | 将调用转交给 is\_wintouched，不传入参数。 | 已注释 | — |
| [0x112ea0](0x112ea0.c) | \`\_nc\_read\_entry\` | 将调用转交给 \_nc\_read\_entry，不传入参数。 | 已注释 | — |
| [0x112eb0](0x112eb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x112ec0](0x112ec0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x112ed0](0x112ed0.c) | \`\_nc\_get\_locale\` | 将调用转交给 \_nc\_get\_locale，不传入参数。 | 已注释 | — |
| [0x112ee0](0x112ee0.c) | \`\_nc\_safe\_strcpy\` | 将调用转交给 \_nc\_safe\_strcpy，不传入参数。 | 已注释 | — |
| [0x112ef0](0x112ef0.c) | \`has\_ic\_sp\` | 将调用转交给 has\_ic\_sp，不传入参数。 | 已注释 | — |
| [0x112f00](0x112f00.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x112f10](0x112f10.c) | \`\_nc\_reserve\_pairs\` | 将调用转交给 \_nc\_reserve\_pairs，不传入参数。 | 已注释 | — |
| [0x112f20](0x112f20.c) | \`slk\_attroff\_sp\` | 将调用转交给 slk\_attroff\_sp，不传入参数。 | 已注释 | — |
| [0x112f30](0x112f30.c) | \`mousemask\_sp\` | 将调用转交给 mousemask\_sp，不传入参数。 | 已注释 | — |
| [0x112f40](0x112f40.c) | \`\_nc\_expand\_try\` | 将调用转交给 \_nc\_expand\_try，不传入参数。 | 已注释 | — |
| [0x112f50](0x112f50.c) | \`curses\_version\` | 将调用转交给 curses\_version，不传入参数。 | 已注释 | — |
| [0x112f60](0x112f60.c) | \`ungetch\_sp\` | 将调用转交给 ungetch\_sp，不传入参数。 | 已注释 | — |
| [0x112f70](0x112f70.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x112f80](0x112f80.c) | \`waddnstr\` | 将调用转交给 waddnstr，不传入参数。 | 已注释 | — |
| [0x112f90](0x112f90.c) | \`\_nc\_reset\_colors\_sp\` | 将调用转交给 \_nc\_reset\_colors\_sp，不传入参数。 | 已注释 | — |
| [0x112fa0](0x112fa0.c) | \`set\_tabsize\_sp\` | 设置 tabsize\_sp。 | 已注释 | — |
| [0x112fb0](0x112fb0.c) | \`\_nc\_outch\_sp\` | 将调用转交给 \_nc\_outch\_sp，不传入参数。 | 已注释 | — |
| [0x112fc0](0x112fc0.c) | \`tgetent\_sp\` | 将调用转交给 tgetent\_sp，不传入参数。 | 已注释 | — |
| [0x112fd0](0x112fd0.c) | \`\_nc\_signal\_handler\` | 将调用转交给 \_nc\_signal\_handler，不传入参数。 | 已注释 | — |
| [0x112fe0](0x112fe0.c) | \`slk\_attr\_sp\` | 将调用转交给 slk\_attr\_sp，不传入参数。 | 已注释 | — |
| [0x112ff0](0x112ff0.c) | \`resetty\_sp\` | 将调用转交给 resetty\_sp，不传入参数。 | 已注释 | — |
| [0x113000](0x113000.c) | \`has\_il\_sp\` | 将调用转交给 has\_il\_sp，不传入参数。 | 已注释 | — |
| [0x113010](0x113010.c) | \`tigetnum\_sp\` | 将调用转交给 tigetnum\_sp，不传入参数。 | 已注释 | — |
| [0x113020](0x113020.c) | \`wsyncup\` | 将调用转交给 wsyncup，不传入参数。 | 已注释 | — |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 将调用转发给外部函数 tcgetattr。 | 外部符号 | 调用约定未知 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x113050](0x113050.c) | \`wdelch\` | 将调用转交给 wdelch，不传入参数。 | 已注释 | — |
| [0x113060](0x113060.c) | \`wborder\` | 将调用转交给 wborder，不传入参数。 | 已注释 | — |
| [0x113070](0x113070.c) | \`\_nc\_doalloc\` | 将调用转交给 \_nc\_doalloc，不传入参数。 | 已注释 | — |
| [0x113080](0x113080.c) | \`flushinp\_sp\` | 将调用转交给 flushinp\_sp，不传入参数。 | 已注释 | — |
| [0x113090](0x113090.c) | \`\_nc\_tinfo\_cmdch\` | 将调用转交给 \_nc\_tinfo\_cmdch，不传入参数。 | 已注释 | — |
| [0x1130a0](0x1130a0.c) | \`wclrtoeol\` | 将调用转交给 wclrtoeol，不传入参数。 | 已注释 | — |
| [0x1130b0](0x1130b0.c) | \`erasechar\_sp\` | 将调用转交给 erasechar\_sp，不传入参数。 | 已注释 | — |
| [0x1130c0](0x1130c0.c) | \`wbkgdset\` | 将调用转交给 wbkgdset，不传入参数。 | 已注释 | — |
| [0x1130d0](0x1130d0.c) | \`tputs\_sp\` | 将调用转交给 tputs\_sp，不传入参数。 | 已注释 | — |
| [0x1130e0](0x1130e0.c) | \`def\_prog\_mode\_sp\` | 将调用转交给 def\_prog\_mode\_sp，不传入参数。 | 已注释 | — |
| [0x1130f0](0x1130f0.c) | \`tigetstr\_sp\` | 将调用转交给 tigetstr\_sp，不传入参数。 | 已注释 | — |
| [0x113100](0x113100.c) | \`init\_pair\` | 初始化 pair。 | 已注释 | — |
| [0x113110](0x113110.c) | \`\_nc\_mvcur\_wrap\_sp\` | 将调用转交给 \_nc\_mvcur\_wrap\_sp，不传入参数。 | 已注释 | — |
| [0x113120](0x113120.c) | \`\_nc\_access\` | 将调用转交给 \_nc\_access，不传入参数。 | 已注释 | — |
| [0x113130](0x113130.c) | \`\_nc\_screen\_init\_sp\` | 将调用转交给 \_nc\_screen\_init\_sp，不传入参数。 | 已注释 | — |
| [0x113140](0x113140.c) | \`has\_key\_sp\` | 将调用转交给 has\_key\_sp，不传入参数。 | 已注释 | — |
| [0x113150](0x113150.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x113160](0x113160.c) | \`wbkgd\` | 将调用转交给 wbkgd，不传入参数。 | 已注释 | — |
| [0x113170](0x113170.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x113180](0x113180.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x113190](0x113190.c) | \`&lt;EXTERNAL&gt;::nl\_langinfo\` | 将调用转发给外部函数 nl\_langinfo。 | 外部符号 | 调用约定未知 |
| [0x1131a0](0x1131a0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x1131b0](0x1131b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1131c0](0x1131c0.c) | \`wrefresh\` | 将调用转交给 wrefresh，不传入参数。 | 已注释 | — |
| [0x1131d0](0x1131d0.c) | \`keyname\_sp\` | 将调用转交给 keyname\_sp，不传入参数。 | 已注释 | — |
| [0x1131e0](0x1131e0.c) | \`key\_defined\_sp\` | 将调用转交给 key\_defined\_sp，不传入参数。 | 已注释 | — |
| [0x1131f0](0x1131f0.c) | \`\_nc\_keypad\` | 将调用转交给 \_nc\_keypad，不传入参数。 | 已注释 | — |
| [0x113200](0x113200.c) | \`\_nc\_hash\_map\_sp\` | 将调用转交给 \_nc\_hash\_map\_sp，不传入参数。 | 已注释 | — |
| [0x113210](0x113210.c) | \`reset\_prog\_mode\_sp\` | 重置 prog\_mode\_sp。 | 已注释 | — |
| [0x113220](0x113220.c) | \`slk\_clear\` | 将调用转交给 slk\_clear，不传入参数。 | 已注释 | — |
| [0x113230](0x113230.c) | \`\_nc\_init\_color\` | 将调用转交给 \_nc\_init\_color，不传入参数。 | 已注释 | — |
| [0x113240](0x113240.c) | \`\_nc\_read\_file\_entry\` | 将调用转交给 \_nc\_read\_file\_entry，不传入参数。 | 已注释 | — |
| [0x113250](0x113250.c) | \`\_nc\_get\_screensize\` | 将调用转交给 \_nc\_get\_screensize，不传入参数。 | 已注释 | — |
| [0x113260](0x113260.c) | \`tparm\` | 将调用转交给 tparm，不传入参数。 | 已注释 | — |
| [0x113270](0x113270.c) | \`winsch\` | 将调用转交给 winsch，不传入参数。 | 已注释 | — |
| [0x113280](0x113280.c) | \`def\_shell\_mode\_sp\` | 将调用转交给 def\_shell\_mode\_sp，不传入参数。 | 已注释 | — |
| [0x113290](0x113290.c) | \`winchnstr\` | 将调用转交给 winchnstr，不传入参数。 | 已注释 | — |
| [0x1132a0](0x1132a0.c) | \`mcprint\_sp\` | 将调用转交给 mcprint\_sp，不传入参数。 | 已注释 | — |
| [0x1132b0](0x1132b0.c) | \`use\_default\_colors\_sp\` | 将调用转交给 use\_default\_colors\_sp，不传入参数。 | 已注释 | — |
| [0x1132c0](0x1132c0.c) | \`\_nc\_waddch\_nosync\` | 将调用转交给 \_nc\_waddch\_nosync，不传入参数。 | 已注释 | — |
| [0x1132d0](0x1132d0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x1132e0](0x1132e0.c) | \`\_nc\_makenew\_sp\` | 将调用转交给 \_nc\_makenew\_sp，不传入参数。 | 已注释 | — |
| [0x1132f0](0x1132f0.c) | \`\_nc\_get\_table\` | 将调用转交给 \_nc\_get\_table，不传入参数。 | 已注释 | — |
| [0x113300](0x113300.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x113310](0x113310.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 将调用转发给外部函数 fgetc。 | 外部符号 | 调用约定未知 |
| [0x113320](0x113320.c) | \`termname\_sp\` | 将调用转交给 termname\_sp，不传入参数。 | 已注释 | — |
| [0x113330](0x113330.c) | \`tigetflag\` | 将调用转交给 tigetflag，不传入参数。 | 已注释 | — |
| [0x113340](0x113340.c) | \`\_nc\_scroll\_oldhash\_sp\` | 将调用转交给 \_nc\_scroll\_oldhash\_sp，不传入参数。 | 已注释 | — |
| [0x113350](0x113350.c) | \`wtimeout\` | 将调用转交给 wtimeout，不传入参数。 | 已注释 | — |
| [0x113360](0x113360.c) | \`\_nc\_str\_init\` | 将调用转交给 \_nc\_str\_init，不传入参数。 | 已注释 | — |
| [0x113370](0x113370.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x113380](0x113380.c) | \`wattr\_off\` | 将调用转交给 wattr\_off，不传入参数。 | 已注释 | — |
| [0x113390](0x113390.c) | \`\_nc\_tparm\_analyze\` | 将调用转交给 \_nc\_tparm\_analyze，不传入参数。 | 已注释 | — |
| [0x1133a0](0x1133a0.c) | \`\_nc\_free\_termtype\` | 将调用转交给 \_nc\_free\_termtype，不传入参数。 | 已注释 | — |
| [0x1133b0](0x1133b0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x1133c0](0x1133c0.c) | \`\_nc\_scroll\_optimize\_sp\` | 将调用转交给 \_nc\_scroll\_optimize\_sp，不传入参数。 | 已注释 | — |
| [0x1133d0](0x1133d0.c) | \`wsetscrreg\` | 将调用转交给 wsetscrreg，不传入参数。 | 已注释 | — |
| [0x1133e0](0x1133e0.c) | \`putp\_sp\` | 将调用转交给 putp\_sp，不传入参数。 | 已注释 | — |
| [0x1133f0](0x1133f0.c) | \`baudrate\_sp\` | 将调用转交给 baudrate\_sp，不传入参数。 | 已注释 | — |
| [0x113400](0x113400.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x113410](0x113410.c) | \`getwin\` | 将调用转交给 getwin，不传入参数。 | 已注释 | — |
| [0x113420](0x113420.c) | \`beep\_sp\` | 将调用转交给 beep\_sp，不传入参数。 | 已注释 | — |
| [0x113430](0x113430.c) | \`termattrs\_sp\` | 将调用转交给 termattrs\_sp，不传入参数。 | 已注释 | — |
| [0x113440](0x113440.c) | \`\_nc\_safe\_strcat\` | 将调用转交给 \_nc\_safe\_strcat，不传入参数。 | 已注释 | — |
| [0x113450](0x113450.c) | \`\_nc\_screen\_wrap\_sp\` | 将调用转交给 \_nc\_screen\_wrap\_sp，不传入参数。 | 已注释 | — |
| [0x113460](0x113460.c) | \`\_nc\_change\_pair\` | 将调用转交给 \_nc\_change\_pair，不传入参数。 | 已注释 | — |
| [0x113470](0x113470.c) | \`use\_legacy\_coding\_sp\` | 将调用转交给 use\_legacy\_coding\_sp，不传入参数。 | 已注释 | — |
| [0x113480](0x113480.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x113490](0x113490.c) | \`init\_pair\_sp\` | 初始化 pair\_sp。 | 已注释 | — |
| [0x1134a0](0x1134a0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1134b0](0x1134b0.c) | \`winsnstr\` | 将调用转交给 winsnstr，不传入参数。 | 已注释 | — |
| [0x1134c0](0x1134c0.c) | \`slk\_touch\_sp\` | 将调用转交给 slk\_touch\_sp，不传入参数。 | 已注释 | — |
| [0x1134d0](0x1134d0.c) | \`\_nc\_screen\_wrap\` | 将调用转交给 \_nc\_screen\_wrap，不传入参数。 | 已注释 | — |
| [0x1134e0](0x1134e0.c) | \`\_nc\_baudrate\` | 将调用转交给 \_nc\_baudrate，不传入参数。 | 已注释 | — |
| [0x1134f0](0x1134f0.c) | \`wchgat\` | 将调用转交给 wchgat，不传入参数。 | 已注释 | — |
| [0x113500](0x113500.c) | \`\_nc\_find\_type\_entry\` | 将调用转交给 \_nc\_find\_type\_entry，不传入参数。 | 已注释 | — |
| [0x113510](0x113510.c) | \`wenclose\` | 将调用转交给 wenclose，不传入参数。 | 已注释 | — |
| [0x113520](0x113520.c) | \`\_nc\_free\_entry\` | 将调用转交给 \_nc\_free\_entry，不传入参数。 | 已注释 | — |
| [0x113530](0x113530.c) | \`\_nc\_str\_copy\` | 将调用转交给 \_nc\_str\_copy，不传入参数。 | 已注释 | — |
| [0x113540](0x113540.c) | \`wresize\` | 将调用转交给 wresize，不传入参数。 | 已注释 | — |
| [0x113550](0x113550.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x113560](0x113560.c) | \`winch\` | 将调用转交给 winch，不传入参数。 | 已注释 | — |
| [0x113570](0x113570.c) | \`set\_curterm\` | 设置 curterm。 | 已注释 | — |
| [0x113580](0x113580.c) | \`\_nc\_next\_db\` | 将调用转交给 \_nc\_next\_db，不传入参数。 | 已注释 | — |
| [0x113590](0x113590.c) | \`assume\_default\_colors\_sp\` | 将调用转交给 assume\_default\_colors\_sp，不传入参数。 | 已注释 | — |
| [0x1135a0](0x1135a0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1135b0](0x1135b0.c) | \`slk\_init\_sp\` | 将调用转交给 slk\_init\_sp，不传入参数。 | 已注释 | — |
| [0x1135c0](0x1135c0.c) | \`\_nc\_setupscreen\_sp\` | 将调用转交给 \_nc\_setupscreen\_sp，不传入参数。 | 已注释 | — |
| [0x1135d0](0x1135d0.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x1135e0](0x1135e0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x1135f0](0x1135f0.c) | \`tgetflag\_sp\` | 将调用转交给 tgetflag\_sp，不传入参数。 | 已注释 | — |
| [0x113600](0x113600.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 将调用转发给外部函数 tcgetpgrp。 | 外部符号 | 调用约定未知 |
| [0x113610](0x113610.c) | \`vidputs\_sp\` | 将调用转交给 vidputs\_sp，不传入参数。 | 已注释 | — |
| [0x113620](0x113620.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x113630](0x113630.c) | \`waddchnstr\` | 将调用转交给 waddchnstr，不传入参数。 | 已注释 | — |
| [0x113640](0x113640.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x113650](0x113650.c) | \`\_nc\_set\_tty\_mode\` | 将调用转交给 \_nc\_set\_tty\_mode，不传入参数。 | 已注释 | — |
| [0x113660](0x113660.c) | \`delwin\` | 将调用转交给 delwin，不传入参数。 | 已注释 | — |
| [0x113670](0x113670.c) | \`pnoutrefresh\` | 将调用转交给 pnoutrefresh，不传入参数。 | 已注释 | — |
| [0x113680](0x113680.c) | \`nl\_sp\` | 将调用转交给 nl\_sp，不传入参数。 | 已注释 | — |
| [0x113690](0x113690.c) | \`newwin\_sp\` | 将调用转交给 newwin\_sp，不传入参数。 | 已注释 | — |
| [0x1136a0](0x1136a0.c) | \`wechochar\` | 将调用转交给 wechochar，不传入参数。 | 已注释 | — |
| [0x1136b0](0x1136b0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x1136c0](0x1136c0.c) | \`\_nc\_ospeed\` | 将调用转交给 \_nc\_ospeed，不传入参数。 | 已注释 | — |
| [0x1136d0](0x1136d0.c) | \`\_nc\_putp\_sp\` | 将调用转交给 \_nc\_putp\_sp，不传入参数。 | 已注释 | — |
| [0x1136e0](0x1136e0.c) | \`is\_term\_resized\_sp\` | 将调用转交给 is\_term\_resized\_sp，不传入参数。 | 已注释 | — |
| [0x1136f0](0x1136f0.c) | \`color\_content\_sp\` | 将调用转交给 color\_content\_sp，不传入参数。 | 已注释 | — |
| [0x113700](0x113700.c) | \`\_nc\_pair\_content\` | 将调用转交给 \_nc\_pair\_content，不传入参数。 | 已注释 | — |
| [0x113710](0x113710.c) | \`prefresh\` | 将调用转交给 prefresh，不传入参数。 | 已注释 | — |
| [0x113720](0x113720.c) | \`intrflush\_sp\` | 将调用转交给 intrflush\_sp，不传入参数。 | 已注释 | — |
| [0x113730](0x113730.c) | \`\_nc\_init\_acs\_sp\` | 将调用转交给 \_nc\_init\_acs\_sp，不传入参数。 | 已注释 | — |
| [0x113740](0x113740.c) | \`\_nc\_wgetch\` | 将调用转交给 \_nc\_wgetch，不传入参数。 | 已注释 | — |
| [0x113750](0x113750.c) | \`slk\_set\_sp\` | 将调用转交给 slk\_set\_sp，不传入参数。 | 已注释 | — |
| [0x113760](0x113760.c) | \`slk\_color\_sp\` | 将调用转交给 slk\_color\_sp，不传入参数。 | 已注释 | — |
| [0x113770](0x113770.c) | \`noecho\_sp\` | 将调用转交给 noecho\_sp，不传入参数。 | 已注释 | — |
| [0x113780](0x113780.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x113790](0x113790.c) | \`pair\_content\_sp\` | 将调用转交给 pair\_content\_sp，不传入参数。 | 已注释 | — |
| [0x1137a0](0x1137a0.c) | \`cbreak\_sp\` | 将调用转交给 cbreak\_sp，不传入参数。 | 已注释 | — |
| [0x1137b0](0x1137b0.c) | \`\_nc\_tic\_dir\` | 将调用转交给 \_nc\_tic\_dir，不传入参数。 | 已注释 | — |
| [0x1137c0](0x1137c0.c) | \`&lt;EXTERNAL&gt;::sigismember\` | 将调用转发给外部函数 sigismember。 | 外部符号 | 调用约定未知 |
| [0x1137d0](0x1137d0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1137e0](0x1137e0.c) | \`slk\_attrset\_sp\` | 将调用转交给 slk\_attrset\_sp，不传入参数。 | 已注释 | — |
| [0x1137f0](0x1137f0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x113800](0x113800.c) | \`unctrl\_sp\` | 将调用转交给 unctrl\_sp，不传入参数。 | 已注释 | — |
| [0x113810](0x113810.c) | \`wnoutrefresh\` | 将调用转交给 wnoutrefresh，不传入参数。 | 已注释 | — |
| [0x113820](0x113820.c) | \`set\_escdelay\_sp\` | 设置 escdelay\_sp。 | 已注释 | — |
| [0x113830](0x113830.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x113840](0x113840.c) | \`ungetmouse\_sp\` | 将调用转交给 ungetmouse\_sp，不传入参数。 | 已注释 | — |
| [0x113850](0x113850.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x113860](0x113860.c) | \`savetty\_sp\` | 将调用转交给 savetty\_sp，不传入参数。 | 已注释 | — |
| [0x113870](0x113870.c) | \`longname\` | 将调用转交给 longname，不传入参数。 | 已注释 | — |
| [0x113880](0x113880.c) | \`flash\_sp\` | 将调用转交给 flash\_sp，不传入参数。 | 已注释 | — |
| [0x113890](0x113890.c) | \`\_nc\_ripoffline\_sp\` | 将调用转交给 \_nc\_ripoffline\_sp，不传入参数。 | 已注释 | — |
| [0x1138a0](0x1138a0.c) | \`slk\_noutrefresh\_sp\` | 将调用转交给 slk\_noutrefresh\_sp，不传入参数。 | 已注释 | — |
| [0x1138b0](0x1138b0.c) | \`nonl\_sp\` | 将调用转交给 nonl\_sp，不传入参数。 | 已注释 | — |
| [0x1138c0](0x1138c0.c) | \`wsyncdown\` | 将调用转交给 wsyncdown，不传入参数。 | 已注释 | — |
| [0x1138d0](0x1138d0.c) | \`newterm\_sp\` | 将调用转交给 newterm\_sp，不传入参数。 | 已注释 | — |
| [0x1138e0](0x1138e0.c) | \`ripoffline\_sp\` | 将调用转交给 ripoffline\_sp，不传入参数。 | 已注释 | — |
| [0x1138f0](0x1138f0.c) | \`\_nc\_render\` | 将调用转交给 \_nc\_render，不传入参数。 | 已注释 | — |
| [0x113900](0x113900.c) | \`resizeterm\_sp\` | 将调用转交给 resizeterm\_sp，不传入参数。 | 已注释 | — |
| [0x113910](0x113910.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x113920](0x113920.c) | \`nocbreak\_sp\` | 将调用转交给 nocbreak\_sp，不传入参数。 | 已注释 | — |
| [0x113930](0x113930.c) | \`dupwin\` | 将调用转交给 dupwin，不传入参数。 | 已注释 | — |
| [0x113940](0x113940.c) | \`\_nc\_printf\_string\_sp\` | 将调用转交给 \_nc\_printf\_string\_sp，不传入参数。 | 已注释 | — |
| [0x113950](0x113950.c) | \`noqiflush\_sp\` | 将调用转交给 noqiflush\_sp，不传入参数。 | 已注释 | — |
| [0x113960](0x113960.c) | \`qiflush\_sp\` | 将调用转交给 qiflush\_sp，不传入参数。 | 已注释 | — |
| [0x113970](0x113970.c) | \`wclrtobot\` | 将调用转交给 wclrtobot，不传入参数。 | 已注释 | — |
| [0x113980](0x113980.c) | \`newterm\` | 将调用转交给 newterm，不传入参数。 | 已注释 | — |
| [0x113990](0x113990.c) | \`\_nc\_scrolln\_sp\` | 将调用转交给 \_nc\_scrolln\_sp，不传入参数。 | 已注释 | — |
| [0x1139a0](0x1139a0.c) | \`vidattr\_sp\` | 将调用转交给 vidattr\_sp，不传入参数。 | 已注释 | — |
| [0x1139b0](0x1139b0.c) | \`&lt;EXTERNAL&gt;::getpgrp\` | 将调用转发给外部函数 getpgrp。 | 外部符号 | 调用约定未知 |
| [0x1139c0](0x1139c0.c) | \`putwin\` | 将调用转交给 putwin，不传入参数。 | 已注释 | — |
| [0x1139d0](0x1139d0.c) | \`del\_curterm\` | 将调用转交给 del\_curterm，不传入参数。 | 已注释 | — |
| [0x1139e0](0x1139e0.c) | \`\_nc\_do\_color\_sp\` | 将调用转交给 \_nc\_do\_color\_sp，不传入参数。 | 已注释 | — |
| [0x1139f0](0x1139f0.c) | \`newpad\_sp\` | 将调用转交给 newpad\_sp，不传入参数。 | 已注释 | — |
| [0x113a00](0x113a00.c) | \`resize\_term\_sp\` | 调整大小 term\_sp。 | 已注释 | — |
| [0x113a10](0x113a10.c) | \`\_nc\_flush\` | 将调用转交给 \_nc\_flush，不传入参数。 | 已注释 | — |
| [0x113a20](0x113a20.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x113a30](0x113a30.c) | \`scr\_restore\_sp\` | 将调用转交给 scr\_restore\_sp，不传入参数。 | 已注释 | — |
| [0x113a40](0x113a40.c) | \`delay\_output\_sp\` | 将调用转交给 delay\_output\_sp，不传入参数。 | 已注释 | — |
| [0x113a50](0x113a50.c) | \`\_nc\_err\_abort\` | 将调用转交给 \_nc\_err\_abort，不传入参数。 | 已注释 | — |
| [0x113a60](0x113a60.c) | \`\_nc\_set\_buffer\_sp\` | 将调用转交给 \_nc\_set\_buffer\_sp，不传入参数。 | 已注释 | — |
| [0x113a70](0x113a70.c) | \`\_nc\_free\_and\_exit\_sp\` | 将调用转交给 \_nc\_free\_and\_exit\_sp，不传入参数。 | 已注释 | — |
| [0x113a80](0x113a80.c) | \`delscreen\` | 将调用转交给 delscreen，不传入参数。 | 已注释 | — |
| [0x113a90](0x113a90.c) | \`\_nc\_format\_slks\` | 将调用转交给 \_nc\_format\_slks，不传入参数。 | 已注释 | — |
| [0x113aa0](0x113aa0.c) | \`\_nc\_slk\_initialize\` | 将调用转交给 \_nc\_slk\_initialize，不传入参数。 | 已注释 | — |
| [0x113ab0](0x113ab0.c) | \`\_nc\_unicode\_locale\` | 将调用转交给 \_nc\_unicode\_locale，不传入参数。 | 已注释 | — |
| [0x113ac0](0x113ac0.c) | \`\_nc\_mvcur\_wrap\` | 将调用转交给 \_nc\_mvcur\_wrap，不传入参数。 | 已注释 | — |
| [0x113ad0](0x113ad0.c) | \`\_nc\_freewin\` | 将调用转交给 \_nc\_freewin，不传入参数。 | 已注释 | — |
| [0x113ae0](0x113ae0.c) | \`\_nc\_putp\_flush\_sp\` | 将调用转交给 \_nc\_putp\_flush\_sp，不传入参数。 | 已注释 | — |
| [0x113af0](0x113af0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x113b00](0x113b00.c) | \`slk\_attron\_sp\` | 将调用转交给 slk\_attron\_sp，不传入参数。 | 已注释 | — |
| [0x113b10](0x113b10.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x113b20](0x113b20.c) | \`\_nc\_add\_to\_try\` | 将调用转交给 \_nc\_add\_to\_try，不传入参数。 | 已注释 | — |
| [0x113b30](0x113b30.c) | \`\_nc\_basename\` | 将调用转交给 \_nc\_basename，不传入参数。 | 已注释 | — |
| [0x113b40](0x113b40.c) | \`wgetch\` | 将调用转交给 wgetch，不传入参数。 | 已注释 | — |
| [0x113b50](0x113b50.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x113b60](0x113b60.c) | \`wclear\` | 将调用转交给 wclear，不传入参数。 | 已注释 | — |
| [0x113b70](0x113b70.c) | \`keyok\_sp\` | 将调用转交给 keyok\_sp，不传入参数。 | 已注释 | — |
| [0x113b80](0x113b80.c) | \`wvline\` | 将调用转交给 wvline，不传入参数。 | 已注释 | — |
| [0x113b90](0x113b90.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x113ba0](0x113ba0.c) | \`\_nc\_scroll\_window\` | 将调用转交给 \_nc\_scroll\_window，不传入参数。 | 已注释 | — |
| [0x113bb0](0x113bb0.c) | \`curs\_set\_sp\` | 将调用转交给 curs\_set\_sp，不传入参数。 | 已注释 | — |
| [0x113bc0](0x113bc0.c) | \`mvwprintw\` | 将调用转交给 mvwprintw，不传入参数。 | 已注释 | — |
| [0x113bd0](0x113bd0.c) | \`wmouse\_trafo\` | 将调用转交给 wmouse\_trafo，不传入参数。 | 已注释 | — |
| [0x113be0](0x113be0.c) | \`endwin\_sp\` | 将调用转交给 endwin\_sp，不传入参数。 | 已注释 | — |
| [0x113bf0](0x113bf0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x113c00](0x113c00.c) | \`\_nc\_handle\_sigwinch\` | 将调用转交给 \_nc\_handle\_sigwinch，不传入参数。 | 已注释 | — |
| [0x113c10](0x113c10.c) | \`isendwin\_sp\` | 将调用转交给 isendwin\_sp，不传入参数。 | 已注释 | — |
| [0x113c20](0x113c20.c) | \`set\_term\` | 设置 term。 | 已注释 | — |
| [0x113c30](0x113c30.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x113c40](0x113c40.c) | \`doupdate\_sp\` | 将调用转交给 doupdate\_sp，不传入参数。 | 已注释 | — |
| [0x113c50](0x113c50.c) | \`\_nc\_insert\_ch\` | 将调用转交给 \_nc\_insert\_ch，不传入参数。 | 已注释 | — |
| [0x113c60](0x113c60.c) | \`\_nc\_timed\_wait\` | 将调用转交给 \_nc\_timed\_wait，不传入参数。 | 已注释 | — |
| [0x113c70](0x113c70.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 将调用转发给外部函数 tcsetattr。 | 外部符号 | 调用约定未知 |
| [0x113c80](0x113c80.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x113c90](0x113c90.c) | \`\_nc\_panelhook\_sp\` | 将调用转交给 \_nc\_panelhook\_sp，不传入参数。 | 已注释 | — |
| [0x113ca0](0x113ca0.c) | \`\_nc\_init\_pair\` | 将调用转交给 \_nc\_init\_pair，不传入参数。 | 已注释 | — |
| [0x113cb0](0x113cb0.c) | \`\_nc\_name\_match\` | 将调用转交给 \_nc\_name\_match，不传入参数。 | 已注释 | — |
| [0x113cc0](0x113cc0.c) | \`init\_color\_sp\` | 初始化 color\_sp。 | 已注释 | — |
| [0x113cd0](0x113cd0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x113ce0](0x113ce0.c) | \`vwprintw\` | 将调用转交给 vwprintw，不传入参数。 | 已注释 | — |
| [0x113cf0](0x113cf0.c) | \`raw\_sp\` | 将调用转交给 raw\_sp，不传入参数。 | 已注释 | — |
| [0x113d00](0x113d00.c) | \`wgetnstr\` | 将调用转交给 wgetnstr，不传入参数。 | 已注释 | — |
| [0x113d10](0x113d10.c) | \`halfdelay\_sp\` | 将调用转交给 halfdelay\_sp，不传入参数。 | 已注释 | — |
| [0x113d20](0x113d20.c) | \`can\_change\_color\_sp\` | 将调用转交给 can\_change\_color\_sp，不传入参数。 | 已注释 | — |
| [0x113d30](0x113d30.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x113d40](0x113d40.c) | \`\_nc\_mvcur\_resume\_sp\` | 将调用转交给 \_nc\_mvcur\_resume\_sp，不传入参数。 | 已注释 | — |
| [0x113d50](0x113d50.c) | \`\_nc\_synchook\` | 将调用转交给 \_nc\_synchook，不传入参数。 | 已注释 | — |
| [0x113d60](0x113d60.c) | \`\_nc\_set\_tty\_mode\_sp\` | 将调用转交给 \_nc\_set\_tty\_mode\_sp，不传入参数。 | 已注释 | — |
| [0x113d70](0x113d70.c) | \`\_nc\_get\_hash\_table\` | 将调用转交给 \_nc\_get\_hash\_table，不传入参数。 | 已注释 | — |
| [0x113d80](0x113d80.c) | \`\_nc\_has\_mouse\` | 将调用转交给 \_nc\_has\_mouse，不传入参数。 | 已注释 | — |
| [0x113d90](0x113d90.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x113da0](0x113da0.c) | \`\_nc\_home\_terminfo\` | 将调用转交给 \_nc\_home\_terminfo，不传入参数。 | 已注释 | — |
| [0x113db0](0x113db0.c) | \`echo\_sp\` | 将调用转交给 echo\_sp，不传入参数。 | 已注释 | — |
| [0x113dc0](0x113dc0.c) | \`\_nc\_first\_db\` | 将调用转交给 \_nc\_first\_db，不传入参数。 | 已注释 | — |
| [0x113dd0](0x113dd0.c) | \`tigetflag\_sp\` | 将调用转交给 tigetflag\_sp，不传入参数。 | 已注释 | — |
| [0x113de0](0x113de0.c) | \`\_nc\_trim\_sgr0\` | 将调用转交给 \_nc\_trim\_sgr0，不传入参数。 | 已注释 | — |
| [0x113df0](0x113df0.c) | \`restartterm\_sp\` | 将调用转交给 restartterm\_sp，不传入参数。 | 已注释 | — |
| [0x113e00](0x113e00.c) | \`typeahead\_sp\` | 将调用转交给 typeahead\_sp，不传入参数。 | 已注释 | — |
| [0x113e10](0x113e10.c) | \`napms\_sp\` | 将调用转交给 napms\_sp，不传入参数。 | 已注释 | — |
| [0x113e20](0x113e20.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x113e30](0x113e30.c) | \`wcolor\_set\` | 将调用转交给 wcolor\_set，不传入参数。 | 已注释 | — |
| [0x113e40](0x113e40.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x113e50](0x113e50.c) | \`\_nc\_setup\_tinfo\` | 将调用转交给 \_nc\_setup\_tinfo，不传入参数。 | 已注释 | — |
| [0x113e60](0x113e60.c) | \`\_nc\_read\_termtype\` | 将调用转交给 \_nc\_read\_termtype，不传入参数。 | 已注释 | — |
| [0x113e70](0x113e70.c) | \`getwin\_sp\` | 将调用转交给 getwin\_sp，不传入参数。 | 已注释 | — |
| [0x113e80](0x113e80.c) | \`\_nc\_msec\_cost\_sp\` | 将调用转交给 \_nc\_msec\_cost\_sp，不传入参数。 | 已注释 | — |
| [0x113e90](0x113e90.c) | \`wmove\` | 将调用转交给 wmove，不传入参数。 | 已注释 | — |
| [0x113ea0](0x113ea0.c) | \`\_nc\_screen\_resume\_sp\` | 将调用转交给 \_nc\_screen\_resume\_sp，不传入参数。 | 已注释 | — |
| [0x113eb0](0x113eb0.c) | \`napms\` | 将调用转交给 napms，不传入参数。 | 已注释 | — |
| [0x113ec0](0x113ec0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x113ed0](0x113ed0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x113ee0](0x113ee0.c) | \`set\_curterm\_sp\` | 设置 curterm\_sp。 | 已注释 | — |
| [0x113ef0](0x113ef0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x113f00](0x113f00.c) | \`\_nc\_flush\_sp\` | 将调用转交给 \_nc\_flush\_sp，不传入参数。 | 已注释 | — |
| [0x113f10](0x113f10.c) | \`\_nc\_make\_oldhash\_sp\` | 将调用转交给 \_nc\_make\_oldhash\_sp，不传入参数。 | 已注释 | — |
| [0x113f20](0x113f20.c) | \`&lt;EXTERNAL&gt;::putchar\` | 将调用转发给外部函数 putchar。 | 外部符号 | 调用约定未知 |
| [0x113f30](0x113f30.c) | \`\_nc\_remove\_key\` | 将调用转交给 \_nc\_remove\_key，不传入参数。 | 已注释 | — |
| [0x113f40](0x113f40.c) | \`\_nc\_setenv\_num\` | 将调用转交给 \_nc\_setenv\_num，不传入参数。 | 已注释 | — |
| [0x113f50](0x113f50.c) | \`define\_key\_sp\` | 将调用转交给 define\_key\_sp，不传入参数。 | 已注释 | — |
| [0x113f60](0x113f60.c) | \`wscrl\` | 将调用转交给 wscrl，不传入参数。 | 已注释 | — |
| [0x113f70](0x113f70.c) | \`\_nc\_last\_db\` | 将调用转交给 \_nc\_last\_db，不传入参数。 | 已注释 | — |
| [0x113f80](0x113f80.c) | \`\_nc\_update\_screensize\` | 将调用转交给 \_nc\_update\_screensize，不传入参数。 | 已注释 | — |
| [0x113f90](0x113f90.c) | \`\_nc\_fallback\` | 将调用转交给 \_nc\_fallback，不传入参数。 | 已注释 | — |
| [0x113fa0](0x113fa0.c) | \`tigetnum\` | 将调用转交给 tigetnum，不传入参数。 | 已注释 | — |
| [0x113fb0](0x113fb0.c) | \`copywin\` | 将调用转交给 copywin，不传入参数。 | 已注释 | — |
| [0x113fc0](0x113fc0.c) | \`mvcur\_sp\` | 将调用转交给 mvcur\_sp，不传入参数。 | 已注释 | — |
| [0x113fd0](0x113fd0.c) | \`werase\` | 将调用转交给 werase，不传入参数。 | 已注释 | — |
| [0x113fe0](0x113fe0.c) | \`slk\_label\_sp\` | 将调用转交给 slk\_label\_sp，不传入参数。 | 已注释 | — |
| [0x113ff0](0x113ff0.c) | \`\_nc\_get\_tty\_mode\` | 将调用转交给 \_nc\_get\_tty\_mode，不传入参数。 | 已注释 | — |
| [0x114000](0x114000.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x114010](0x114010.c) | \`derwin\` | 将调用转交给 derwin，不传入参数。 | 已注释 | — |
| [0x114020](0x114020.c) | \`wredrawln\` | 将调用转交给 wredrawln，不传入参数。 | 已注释 | — |
| [0x114030](0x114030.c) | \`\_nc\_visbuf2\` | 将调用转交给 \_nc\_visbuf2，不传入参数。 | 已注释 | — |
| [0x114040](0x114040.c) | \`tgetnum\_sp\` | 将调用转交给 tgetnum\_sp，不传入参数。 | 已注释 | — |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x114070](0x114070.c) | \`slk\_attr\_set\_sp\` | 将调用转交给 slk\_attr\_set\_sp，不传入参数。 | 已注释 | — |
| [0x114080](0x114080.c) | \`\_nc\_screen\_of\` | 将调用转交给 \_nc\_screen\_of，不传入参数。 | 已注释 | — |
| [0x114090](0x114090.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x1140a0](0x1140a0.c) | \`\_nc\_mvcur\_init\` | 将调用转交给 \_nc\_mvcur\_init，不传入参数。 | 已注释 | — |
| [0x1140b0](0x1140b0.c) | \`getmouse\_sp\` | 将调用转交给 getmouse\_sp，不传入参数。 | 已注释 | — |
| [0x1140c0](0x1140c0.c) | \`tigetstr\` | 将调用转交给 tigetstr，不传入参数。 | 已注释 | — |
| [0x1140d0](0x1140d0.c) | \`\_nc\_str\_null\` | 将调用转交给 \_nc\_str\_null，不传入参数。 | 已注释 | — |
| [0x1140e0](0x1140e0.c) | \`entry\` | 功能未能确认。 | 未确认 | — |
| [0x114180](0x114180.c) | \`FUN\_00114180\` | 功能未能确认；可见调用方 \_nc\_trim\_sgr0。 | 未确认 | — |
| [0x1141b0](0x1141b0.c) | \`FUN\_001141b0\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1141c8](0x1141c8.c) | \`FUN\_001141c8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1141f8](0x1141f8.c) | \`FUN\_001141f8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x114230](0x114230.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001141c8。 | 未确认 | — |
| [0x114278](0x114278.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11427c](0x11427c.c) | \`\_nc\_scroll\_optimize\_sp\` | 功能未能确认；可见对 \_nc\_doalloc、\_nc\_hash\_map\_sp 的调用。 | 未确认 | — |
| [0x1143e8](0x1143e8.c) | \`\_nc\_scroll\_optimize\` | 将调用转交给 \_nc\_scroll\_optimize\_sp。 | 已注释 | — |
| [0x1143f8](0x1143f8.c) | \`FUN\_001143f8\` | 功能未能确认；可见调用方 \_nc\_hash\_map\_sp。 | 未确认 | — |
| [0x114424](0x114424.c) | \`FUN\_00114424\` | 功能未能确认。 | 未确认 | — |
| [0x11445c](0x11445c.c) | \`FUN\_0011445c\` | 功能未能确认。 | 未确认 | — |
| [0x1144c4](0x1144c4.c) | \`FUN\_001144c4\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x114584](0x114584.c) | \`FUN\_00114584\` | 功能未能确认；可见调用方 \_nc\_hash\_map\_sp。 | 未确认 | — |
| [0x114778](0x114778.c) | \`\_nc\_hash\_map\_sp\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x114a84](0x114a84.c) | \`\_nc\_hash\_map\` | 将调用转交给 \_nc\_hash\_map\_sp。 | 已注释 | — |
| [0x114a94](0x114a94.c) | \`\_nc\_make\_oldhash\_sp\` | 功能未能确认；函数体调用了 FUN\_001143f8。 | 未确认 | — |
| [0x114ad0](0x114ad0.c) | \`\_nc\_make\_oldhash\` | 将调用转交给 \_nc\_make\_oldhash\_sp。 | 已注释 | — |
| [0x114ae4](0x114ae4.c) | \`\_nc\_scroll\_oldhash\_sp\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x114bf0](0x114bf0.c) | \`\_nc\_scroll\_oldhash\` | 将调用转交给 \_nc\_scroll\_oldhash\_sp。 | 已注释 | — |
| [0x114c0c](0x114c0c.c) | \`FUN\_00114c0c\` | 功能未能确认；可见调用方 \_nc\_waddch\_nosync。 | 未确认 | — |
| [0x114c54](0x114c54.c) | \`FUN\_00114c54\` | 功能未能确认；检查 param\_1 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x114cd0](0x114cd0.c) | \`FUN\_00114cd0\` | 功能未能确认；可见对 wscrl 的调用。 | 未确认 | — |
| [0x114dac](0x114dac.c) | \`FUN\_00114dac\` | 功能未能确认；可见对 \_nc\_screen\_of、unctrl\_sp 的调用。 | 未确认 | — |
| [0x114fa4](0x114fa4.c) | \`\_nc\_render\` | 将调用转交给 FUN\_00114c54。 | 已注释 | — |
| [0x114fb4](0x114fb4.c) | \`\_nc\_waddch\_nosync\` | 功能未能确认；可见对 \_nc\_screen\_of、unctrl\_sp 的调用。 | 未确认 | — |
| [0x114fb8](0x114fb8.c) | \`waddch\` | 功能未能确认；可见对 \_nc\_synchook 的调用。 | 未确认 | — |
| [0x115000](0x115000.c) | \`wechochar\` | 功能未能确认；可见对 \_nc\_synchook 的调用。 | 未确认 | — |
| [0x115058](0x115058.c) | \`waddnstr\` | 功能未能确认；可见对 strlen、\_nc\_waddch\_nosync 的调用。 | 未确认 | — |
| [0x1150f4](0x1150f4.c) | \`waddchnstr\` | 功能未能确认；可见对 \_nc\_synchook 的调用。 | 未确认 | — |
| [0x1151d8](0x1151d8.c) | \`beep\_sp\` | 功能未能确认；可见对 \_nc\_putp\_flush\_sp、\_nc\_flush 的调用。 | 未确认 | — |
| [0x115248](0x115248.c) | \`beep\` | 将调用转交给 beep\_sp。 | 已注释 | — |
| [0x115258](0x115258.c) | \`FUN\_00115258\` | 功能未能确认；检查 param\_2 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x1152ac](0x1152ac.c) | \`wbkgdset\` | 功能未能确认；检查 param\_2 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x1152b0](0x1152b0.c) | \`wbkgd\` | 功能未能确认；可见对 \_nc\_render、wtouchln 的调用。 | 未确认 | — |
| [0x115390](0x115390.c) | \`wborder\` | 功能未能确认；可见对 \_nc\_render、\_nc\_synchook 的调用。 | 未确认 | — |
| [0x115590](0x115590.c) | \`wchgat\` | 功能未能确认；检查 uVar5 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x115680](0x115680.c) | \`wclear\` | 功能未能确认；可见对 werase 的调用。 | 未确认 | — |
| [0x1156b0](0x1156b0.c) | \`clearok\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x19 处的操作。 | 未确认 | — |
| [0x1156cc](0x1156cc.c) | \`wclrtobot\` | 功能未能确认；可见对 \_nc\_synchook 的调用。 | 未确认 | — |
| [0x115760](0x115760.c) | \`wclrtoeol\` | 功能未能确认；可见对 \_nc\_synchook 的调用。 | 未确认 | — |
| [0x115810](0x115810.c) | \`FUN\_00115810\` | 功能未能确认；可见对 \_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x115850](0x115850.c) | \`FUN\_00115850\` | 功能未能确认；可见对 tparm、tputs\_sp 的调用。 | 未确认 | — |
| [0x1158c4](0x1158c4.c) | \`FUN\_001158c4\` | 功能未能确认；可见对 tparm、tputs\_sp 的调用。 | 未确认 | — |
| [0x115938](0x115938.c) | \`\_nc\_reset\_colors\_sp\` | 功能未能确认；可见对 \_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x1159a4](0x1159a4.c) | \`\_nc\_reset\_colors\` | 将调用转交给 \_nc\_reset\_colors\_sp。 | 已注释 | — |
| [0x1159b4](0x1159b4.c) | \`\_nc\_change\_pair\` | 功能未能确认；可见对 \_nc\_make\_oldhash\_sp 的调用。 | 未确认 | — |
| [0x115a9c](0x115a9c.c) | \`\_nc\_reserve\_pairs\` | 功能未能确认；可见对 calloc、\_nc\_doalloc 的调用。 | 未确认 | — |
| [0x115b68](0x115b68.c) | \`start\_color\_sp\` | 启动 color\_sp。 | 已注释 | — |
| [0x115ea8](0x115ea8.c) | \`start\_color\` | 启动 color。 | 已注释 | — |
| [0x115eb8](0x115eb8.c) | \`\_nc\_init\_pair\` | 功能未能确认；可见对 \_nc\_reserve\_pairs、\_nc\_change\_pair 的调用。 | 未确认 | — |
| [0x116118](0x116118.c) | \`init\_pair\_sp\` | 初始化 pair\_sp。 | 已注释 | — |
| [0x116128](0x116128.c) | \`init\_pair\` | 初始化 pair。 | 已注释 | — |
| [0x116144](0x116144.c) | \`\_nc\_init\_color\` | 功能未能确认；可见对 tparm、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x116324](0x116324.c) | \`init\_color\_sp\` | 初始化 color\_sp。 | 已注释 | — |
| [0x116338](0x116338.c) | \`init\_color\` | 初始化 color。 | 已注释 | — |
| [0x116358](0x116358.c) | \`can\_change\_color\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x11638c](0x11638c.c) | \`can\_change\_color\` | 将调用转交给 can\_change\_color\_sp。 | 已注释 | — |
| [0x11639c](0x11639c.c) | \`has\_colors\_sp\` | 检查是否具有 colors\_sp。 | 已注释 | — |
| [0x11640c](0x11640c.c) | \`has\_colors\` | 将调用转交给 has\_colors\_sp。 | 已注释 | — |
| [0x11641c](0x11641c.c) | \`color\_content\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x11655c](0x11655c.c) | \`color\_content\` | 将调用转交给 color\_content\_sp。 | 已注释 | — |
| [0x11657c](0x11657c.c) | \`\_nc\_pair\_content\` | 功能未能确认。 | 未确认 | — |
| [0x1165e0](0x1165e0.c) | \`pair\_content\_sp\` | 功能未能确认；可见对 \_nc\_pair\_content 的调用。 | 未确认 | — |
| [0x11665c](0x11665c.c) | \`pair\_content\` | 将调用转交给 pair\_content\_sp。 | 已注释 | — |
| [0x116678](0x116678.c) | \`\_nc\_do\_color\_sp\` | 功能未能确认；可见对 \_nc\_pair\_content、tputs\_sp 的调用。 | 未确认 | — |
| [0x116840](0x116840.c) | \`\_nc\_do\_color\` | 功能未能确认；可见对 \_nc\_do\_color\_sp 的调用。 | 未确认 | — |
| [0x116880](0x116880.c) | \`wcolor\_set\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x1168c4](0x1168c4.c) | \`wdelch\` | 功能未能确认；可见对 \_nc\_synchook 的调用。 | 未确认 | — |
| [0x116944](0x116944.c) | \`delwin\` | 功能未能确认；可见对 \_nc\_screen\_of、wtouchln 的调用。 | 未确认 | 全局起始猜测 |
| [0x1169fc](0x1169fc.c) | \`echo\_sp\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x30c 处的操作。 | 未确认 | — |
| [0x116a18](0x116a18.c) | \`echo\` | 将调用转交给 echo\_sp。 | 已注释 | — |
| [0x116a28](0x116a28.c) | \`noecho\_sp\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30c 处的操作。 | 未确认 | — |
| [0x116a40](0x116a40.c) | \`noecho\` | 将调用转交给 noecho\_sp。 | 已注释 | — |
| [0x116a50](0x116a50.c) | \`endwin\_sp\` | 功能未能确认；可见对 \_nc\_screen\_wrap、\_nc\_mvcur\_wrap 的调用。 | 未确认 | — |
| [0x116a94](0x116a94.c) | \`endwin\` | 将调用转交给 endwin\_sp。 | 已注释 | — |
| [0x116aa4](0x116aa4.c) | \`werase\` | 功能未能确认；可见对 \_nc\_synchook 的调用。 | 未确认 | — |
| [0x116b24](0x116b24.c) | \`flash\_sp\` | 功能未能确认；可见对 \_nc\_putp\_flush\_sp 的调用。 | 未确认 | — |
| [0x116b70](0x116b70.c) | \`flash\` | 将调用转交给 flash\_sp。 | 已注释 | — |
| [0x116b80](0x116b80.c) | \`addch\` | 将调用转交给 waddch。 | 已注释 | — |
| [0x116b94](0x116b94.c) | \`addchnstr\` | 将调用转交给 waddchnstr。 | 已注释 | — |
| [0x116bac](0x116bac.c) | \`addchstr\` | 将调用转交给 waddchnstr。 | 已注释 | — |
| [0x116bc4](0x116bc4.c) | \`addnstr\` | 将调用转交给 waddnstr。 | 已注释 | — |
| [0x116bdc](0x116bdc.c) | \`addstr\` | 将调用转交给 waddnstr。 | 已注释 | — |
| [0x116bf4](0x116bf4.c) | \`attroff\` | 将调用转交给 wattr\_off。 | 已注释 | — |
| [0x116c0c](0x116c0c.c) | \`attron\` | 将调用转交给 wattr\_on。 | 已注释 | — |
| [0x116c24](0x116c24.c) | \`attrset\` | 功能未能确认。 | 未确认 | — |
| [0x116c48](0x116c48.c) | \`attr\_get\` | 功能未能确认。 | 未确认 | — |
| [0x116c80](0x116c80.c) | \`attr\_off\` | 将调用转交给 wattr\_off。 | 已注释 | — |
| [0x116c98](0x116c98.c) | \`attr\_on\` | 将调用转交给 wattr\_on。 | 已注释 | — |
| [0x116cb0](0x116cb0.c) | \`attr\_set\` | 功能未能确认。 | 未确认 | — |
| [0x116ce4](0x116ce4.c) | \`bkgd\` | 将调用转交给 wbkgd。 | 已注释 | — |
| [0x116cf8](0x116cf8.c) | \`bkgdset\` | 将调用转交给 wbkgdset。 | 已注释 | — |
| [0x116d0c](0x116d0c.c) | \`border\` | 将调用转交给 wborder。 | 已注释 | — |
| [0x116d54](0x116d54.c) | \`box\` | 将调用转交给 wborder。 | 已注释 | — |
| [0x116d8c](0x116d8c.c) | \`chgat\` | 将调用转交给 wchgat。 | 已注释 | — |
| [0x116dac](0x116dac.c) | \`clear\` | 将调用转交给 wclear。 | 已注释 | — |
| [0x116dbc](0x116dbc.c) | \`clrtobot\` | 将调用转交给 wclrtobot。 | 已注释 | — |
| [0x116dcc](0x116dcc.c) | \`clrtoeol\` | 将调用转交给 wclrtoeol。 | 已注释 | — |
| [0x116ddc](0x116ddc.c) | \`color\_set\` | 将调用转交给 wcolor\_set。 | 已注释 | — |
| [0x116df4](0x116df4.c) | \`COLOR\_PAIR\` | 返回表达式 (param\_1 &amp; 0xff) &lt;&lt; 8 的值。 | 已注释 | — |
| [0x116dfc](0x116dfc.c) | \`delch\` | 将调用转交给 wdelch。 | 已注释 | — |
| [0x116e0c](0x116e0c.c) | \`deleteln\` | 将调用转交给 winsdelln。 | 已注释 | — |
| [0x116e20](0x116e20.c) | \`echochar\` | 将调用转交给 wechochar。 | 已注释 | — |
| [0x116e34](0x116e34.c) | \`erase\` | 将调用转交给 werase。 | 已注释 | — |
| [0x116e44](0x116e44.c) | \`getbkgd\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x116e58](0x116e58.c) | \`getch\` | 将调用转交给 wgetch。 | 已注释 | — |
| [0x116e68](0x116e68.c) | \`getnstr\` | 将调用转交给 wgetnstr。 | 已注释 | — |
| [0x116e80](0x116e80.c) | \`getstr\` | 将调用转交给 wgetnstr。 | 已注释 | — |
| [0x116e98](0x116e98.c) | \`hline\` | 将调用转交给 whline。 | 已注释 | — |
| [0x116eb0](0x116eb0.c) | \`inch\` | 将调用转交给 winch。 | 已注释 | — |
| [0x116ec0](0x116ec0.c) | \`inchnstr\` | 将调用转交给 winchnstr。 | 已注释 | — |
| [0x116ed8](0x116ed8.c) | \`inchstr\` | 将调用转交给 winchnstr。 | 已注释 | — |
| [0x116ef0](0x116ef0.c) | \`innstr\` | 将调用转交给 winnstr。 | 已注释 | — |
| [0x116f08](0x116f08.c) | \`insch\` | 将调用转交给 winsch。 | 已注释 | — |
| [0x116f1c](0x116f1c.c) | \`insdelln\` | 将调用转交给 winsdelln。 | 已注释 | — |
| [0x116f30](0x116f30.c) | \`insertln\` | 将调用转交给 winsdelln。 | 已注释 | — |
| [0x116f44](0x116f44.c) | \`insnstr\` | 将调用转交给 winsnstr。 | 已注释 | — |
| [0x116f5c](0x116f5c.c) | \`insstr\` | 将调用转交给 winsnstr。 | 已注释 | — |
| [0x116f74](0x116f74.c) | \`instr\` | 将调用转交给 winnstr。 | 已注释 | — |
| [0x116f8c](0x116f8c.c) | \`move\` | 将调用转交给 wmove。 | 已注释 | — |
| [0x116fa4](0x116fa4.c) | \`mvaddch\` | 功能未能确认；可见对 wmove、waddch 的调用。 | 未确认 | — |
| [0x116ff4](0x116ff4.c) | \`mvaddchnstr\` | 功能未能确认；可见对 wmove、waddchnstr 的调用。 | 未确认 | — |
| [0x117058](0x117058.c) | \`mvaddchstr\` | 功能未能确认；可见对 wmove、waddchnstr 的调用。 | 未确认 | — |
| [0x1170ac](0x1170ac.c) | \`mvaddnstr\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x117110](0x117110.c) | \`mvaddstr\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x117164](0x117164.c) | \`mvchgat\` | 功能未能确认；可见对 wmove、wchgat 的调用。 | 未确认 | — |
| [0x1171e4](0x1171e4.c) | \`mvdelch\` | 功能未能确认；可见对 wmove、wdelch 的调用。 | 未确认 | — |
| [0x11722c](0x11722c.c) | \`mvgetch\` | 功能未能确认；可见对 wmove、wgetch 的调用。 | 未确认 | — |
| [0x117274](0x117274.c) | \`mvgetnstr\` | 功能未能确认；可见对 wmove、wgetnstr 的调用。 | 未确认 | — |
| [0x1172d8](0x1172d8.c) | \`mvgetstr\` | 功能未能确认；可见对 wmove、wgetnstr 的调用。 | 未确认 | — |
| [0x11732c](0x11732c.c) | \`mvhline\` | 功能未能确认；可见对 wmove、whline 的调用。 | 未确认 | — |
| [0x117390](0x117390.c) | \`mvinch\` | 功能未能确认；可见对 wmove、winch 的调用。 | 未确认 | — |
| [0x1173d8](0x1173d8.c) | \`mvinchnstr\` | 功能未能确认；可见对 wmove、winchnstr 的调用。 | 未确认 | — |
| [0x11743c](0x11743c.c) | \`mvinchstr\` | 功能未能确认；可见对 wmove、winchnstr 的调用。 | 未确认 | — |
| [0x117490](0x117490.c) | \`mvinnstr\` | 功能未能确认；可见对 wmove、winnstr 的调用。 | 未确认 | — |
| [0x1174f4](0x1174f4.c) | \`mvinsch\` | 功能未能确认；可见对 wmove、winsch 的调用。 | 未确认 | — |
| [0x117544](0x117544.c) | \`mvinsnstr\` | 功能未能确认；可见对 wmove、winsnstr 的调用。 | 未确认 | — |
| [0x1175a8](0x1175a8.c) | \`mvinsstr\` | 功能未能确认；可见对 wmove、winsnstr 的调用。 | 未确认 | — |
| [0x1175fc](0x1175fc.c) | \`mvinstr\` | 功能未能确认；可见对 wmove、winnstr 的调用。 | 未确认 | — |
| [0x117650](0x117650.c) | \`mvvline\` | 功能未能确认；可见对 wmove、wvline 的调用。 | 未确认 | — |
| [0x1176b4](0x1176b4.c) | \`mvwaddch\` | 功能未能确认；可见对 wmove、waddch 的调用。 | 未确认 | — |
| [0x1176f4](0x1176f4.c) | \`mvwaddchnstr\` | 功能未能确认；可见对 wmove、waddchnstr 的调用。 | 未确认 | — |
| [0x117748](0x117748.c) | \`mvwaddchstr\` | 功能未能确认；可见对 wmove、waddchnstr 的调用。 | 未确认 | — |
| [0x11778c](0x11778c.c) | \`mvwaddnstr\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x1177e0](0x1177e0.c) | \`mvwaddstr\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x117824](0x117824.c) | \`mvwchgat\` | 功能未能确认；可见对 wmove、wchgat 的调用。 | 未确认 | — |
| [0x117894](0x117894.c) | \`mvwdelch\` | 功能未能确认；可见对 wmove、wdelch 的调用。 | 未确认 | — |
| [0x1178cc](0x1178cc.c) | \`mvwgetch\` | 功能未能确认；可见对 wmove、wgetch 的调用。 | 未确认 | — |
| [0x117904](0x117904.c) | \`mvwgetnstr\` | 功能未能确认；可见对 wmove、wgetnstr 的调用。 | 未确认 | — |
| [0x117958](0x117958.c) | \`mvwgetstr\` | 功能未能确认；可见对 wmove、wgetnstr 的调用。 | 未确认 | — |
| [0x11799c](0x11799c.c) | \`mvwhline\` | 功能未能确认；可见对 wmove、whline 的调用。 | 未确认 | — |
| [0x1179f0](0x1179f0.c) | \`mvwinch\` | 功能未能确认；可见对 wmove、winch 的调用。 | 未确认 | — |
| [0x117a28](0x117a28.c) | \`mvwinchnstr\` | 功能未能确认；可见对 wmove、winchnstr 的调用。 | 未确认 | — |
| [0x117a7c](0x117a7c.c) | \`mvwinchstr\` | 功能未能确认；可见对 wmove、winchnstr 的调用。 | 未确认 | — |
| [0x117ac0](0x117ac0.c) | \`mvwinnstr\` | 功能未能确认；可见对 wmove、winnstr 的调用。 | 未确认 | — |
| [0x117b14](0x117b14.c) | \`mvwinsch\` | 功能未能确认；可见对 wmove、winsch 的调用。 | 未确认 | — |
| [0x117b54](0x117b54.c) | \`mvwinsnstr\` | 功能未能确认；可见对 wmove、winsnstr 的调用。 | 未确认 | — |
| [0x117ba8](0x117ba8.c) | \`mvwinsstr\` | 功能未能确认；可见对 wmove、winsnstr 的调用。 | 未确认 | — |
| [0x117bec](0x117bec.c) | \`mvwinstr\` | 功能未能确认；可见对 wmove、winnstr 的调用。 | 未确认 | — |
| [0x117c30](0x117c30.c) | \`mvwvline\` | 功能未能确认；可见对 wmove、wvline 的调用。 | 未确认 | — |
| [0x117c84](0x117c84.c) | \`PAIR\_NUMBER\` | 返回表达式 param\_1 &gt;&gt; 8 &amp; 0xff 的值。 | 已注释 | — |
| [0x117c8c](0x117c8c.c) | \`redrawwin\` | 功能未能确认；可见对 wredrawln 的调用。 | 未确认 | — |
| [0x117ca8](0x117ca8.c) | \`refresh\` | 将调用转交给 wrefresh。 | 已注释 | — |
| [0x117cb8](0x117cb8.c) | \`scrl\` | 将调用转交给 wscrl。 | 已注释 | — |
| [0x117ccc](0x117ccc.c) | \`scroll\` | 将调用转交给 wscrl。 | 已注释 | — |
| [0x117cd4](0x117cd4.c) | \`setscrreg\` | 将调用转交给 wsetscrreg。 | 已注释 | — |
| [0x117cec](0x117cec.c) | \`standout\` | 功能未能确认。 | 未确认 | — |
| [0x117d14](0x117d14.c) | \`standend\` | 功能未能确认。 | 未确认 | — |
| [0x117d38](0x117d38.c) | \`timeout\` | 将调用转交给 wtimeout。 | 已注释 | — |
| [0x117d4c](0x117d4c.c) | \`touchline\` | 将调用转交给 wtouchln，不传入参数。 | 已注释 | — |
| [0x117d54](0x117d54.c) | \`touchwin\` | 功能未能确认；可见对 wtouchln 的调用。 | 未确认 | — |
| [0x117d74](0x117d74.c) | \`untouchwin\` | 功能未能确认；可见对 wtouchln 的调用。 | 未确认 | — |
| [0x117d94](0x117d94.c) | \`vline\` | 将调用转交给 wvline。 | 已注释 | — |
| [0x117dac](0x117dac.c) | \`vw\_printw\` | 功能未能确认；可见对 vwprintw 的调用。 | 未确认 | — |
| [0x117dd4](0x117dd4.c) | \`vw\_scanw\` | 功能未能确认；可见对 vwscanw 的调用。 | 未确认 | — |
| [0x117dfc](0x117dfc.c) | \`waddchstr\` | 将调用转交给 waddchnstr。 | 已注释 | — |
| [0x117e04](0x117e04.c) | \`waddstr\` | 将调用转交给 waddnstr。 | 已注释 | — |
| [0x117e0c](0x117e0c.c) | \`wattron\` | 将调用转交给 wattr\_on。 | 已注释 | — |
| [0x117e14](0x117e14.c) | \`wattroff\` | 将调用转交给 wattr\_off。 | 已注释 | — |
| [0x117e1c](0x117e1c.c) | \`wattrset\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x117e34](0x117e34.c) | \`wattr\_get\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117e60](0x117e60.c) | \`wattr\_set\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117e88](0x117e88.c) | \`wdeleteln\` | 将调用转交给 winsdelln。 | 已注释 | — |
| [0x117e90](0x117e90.c) | \`wgetstr\` | 将调用转交给 wgetnstr。 | 已注释 | — |
| [0x117e98](0x117e98.c) | \`winchstr\` | 将调用转交给 winchnstr。 | 已注释 | — |
| [0x117ea0](0x117ea0.c) | \`winsertln\` | 将调用转交给 winsdelln。 | 已注释 | — |
| [0x117ea8](0x117ea8.c) | \`winsstr\` | 将调用转交给 winsnstr。 | 已注释 | — |
| [0x117eb0](0x117eb0.c) | \`winstr\` | 将调用转交给 winnstr。 | 已注释 | — |
| [0x117eb8](0x117eb8.c) | \`wstandout\` | 功能未能确认；可见将 0x10000 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x117ed4](0x117ed4.c) | \`wstandend\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x117eec](0x117eec.c) | \`getattrs\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117f00](0x117f00.c) | \`getcurx\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117f14](0x117f14.c) | \`getcury\` | 功能未能确认。 | 未确认 | — |
| [0x117f28](0x117f28.c) | \`getbegx\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117f3c](0x117f3c.c) | \`getbegy\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117f50](0x117f50.c) | \`getmaxx\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117f68](0x117f68.c) | \`getmaxy\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117f80](0x117f80.c) | \`getparx\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117f94](0x117f94.c) | \`getpary\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117fa8](0x117fa8.c) | \`wgetparent\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x117fbc](0x117fbc.c) | \`is\_cleared\` | 判断是否为 cleared。 | 已注释 | — |
| [0x117fd0](0x117fd0.c) | \`is\_idcok\` | 判断是否为 idcok。 | 已注释 | — |
| [0x117fe4](0x117fe4.c) | \`is\_idlok\` | 判断是否为 idlok。 | 已注释 | — |
| [0x117ff8](0x117ff8.c) | \`is\_immedok\` | 判断是否为 immedok。 | 已注释 | — |
| [0x11800c](0x11800c.c) | \`is\_keypad\` | 判断是否为 keypad。 | 已注释 | — |
| [0x118020](0x118020.c) | \`is\_leaveok\` | 判断是否为 leaveok。 | 已注释 | — |
| [0x118034](0x118034.c) | \`is\_nodelay\` | 判断是否为 nodelay。 | 已注释 | — |
| [0x118050](0x118050.c) | \`is\_notimeout\` | 判断是否为 notimeout。 | 已注释 | — |
| [0x118064](0x118064.c) | \`is\_pad\` | 判断是否为 pad。 | 已注释 | — |
| [0x11807c](0x11807c.c) | \`is\_scrollok\` | 判断是否为 scrollok。 | 已注释 | — |
| [0x118090](0x118090.c) | \`is\_subwin\` | 判断是否为 subwin。 | 已注释 | — |
| [0x1180a8](0x1180a8.c) | \`is\_syncok\` | 判断是否为 syncok。 | 已注释 | — |
| [0x1180bc](0x1180bc.c) | \`wgetdelay\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1180d0](0x1180d0.c) | \`wgetscrreg\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1180f4](0x1180f4.c) | \`mouse\_trafo\` | 将调用转交给 wmouse\_trafo。 | 已注释 | — |
| [0x118110](0x118110.c) | \`FUN\_00118110\` | 功能未能确认；可见对 is\_wintouched、wrefresh 的调用。 | 未确认 | — |
| [0x118154](0x118154.c) | \`FUN\_00118154\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x1181ec](0x1181ec.c) | \`FUN\_001181ec\` | 功能未能确认；可见将 0xffff 写入 param\_1 偏移 0x2d0 处的操作。 | 未确认 | — |
| [0x118264](0x118264.c) | \`set\_escdelay\_sp\` | 设置 escdelay\_sp。 | 已注释 | — |
| [0x118278](0x118278.c) | \`set\_escdelay\` | 设置 escdelay。 | 已注释 | — |
| [0x11828c](0x11828c.c) | \`get\_escdelay\_sp\` | 读取 escdelay\_sp。 | 已注释 | — |
| [0x11829c](0x11829c.c) | \`get\_escdelay\` | 将调用转交给 get\_escdelay\_sp。 | 已注释 | — |
| [0x1182ac](0x1182ac.c) | \`\_nc\_wgetch\` | 功能未能确认；可见对 \_nc\_screen\_of、wgetnstr 的调用。 | 未确认 | — |
| [0x1187bc](0x1187bc.c) | \`wgetch\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_wgetch 的调用。 | 未确认 | — |
| [0x118804](0x118804.c) | \`FUN\_00118804\` | 功能未能确认；可见对 wmove、waddnstr 的调用。 | 未确认 | — |
| [0x1188a4](0x1188a4.c) | \`wgetnstr\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_get\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x118bf0](0x118bf0.c) | \`whline\` | 功能未能确认；可见对 \_nc\_render、\_nc\_synchook 的调用。 | 未确认 | — |
| [0x118cb8](0x118cb8.c) | \`immedok\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e 处的操作。 | 未确认 | — |
| [0x118cc8](0x118cc8.c) | \`winchnstr\` | 功能未能确认。 | 未确认 | — |
| [0x118d30](0x118d30.c) | \`initscr\` | 功能未能确认；可见对 getenv、newterm 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x118dfc](0x118dfc.c) | \`\_nc\_insert\_ch\` | 功能未能确认；可见对 \_nc\_waddch\_nosync、\_nc\_insert\_ch 的调用。 | 未确认 | — |
| [0x118f84](0x118f84.c) | \`winsch\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_insert\_ch 的调用。 | 未确认 | — |
| [0x118fe8](0x118fe8.c) | \`winsdelln\` | 功能未能确认；可见对 \_nc\_scroll\_window、\_nc\_synchook 的调用。 | 未确认 | — |
| [0x11903c](0x11903c.c) | \`winsnstr\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_insert\_ch 的调用。 | 未确认 | — |
| [0x1190e4](0x1190e4.c) | \`winnstr\` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 未确认 | — |
| [0x11916c](0x11916c.c) | \`isendwin\_sp\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x119188](0x119188.c) | \`isendwin\` | 将调用转交给 isendwin\_sp。 | 已注释 | — |
| [0x119198](0x119198.c) | \`leaveok\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a 处的操作。 | 未确认 | — |
| [0x1191bc](0x1191bc.c) | \`FUN\_001191bc\` | 功能未能确认。 | 未确认 | — |
| [0x11956c](0x11956c.c) | \`FUN\_0011956c\` | 功能未能确认；可见对 tigetstr、strstr 的调用。 | 未确认 | — |
| [0x119660](0x119660.c) | \`FUN\_00119660\` | 功能未能确认；可见对 strstr、\_nc\_add\_to\_try 的调用。 | 未确认 | — |
| [0x119744](0x119744.c) | \`FUN\_00119744\` | 功能未能确认；检查 uVar2 与掩码 0x40 按位与的结果是否为零。 | 未确认 | — |
| [0x1197e8](0x1197e8.c) | \`FUN\_001197e8\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x119b58](0x119b58.c) | \`FUN\_00119b58\` | 功能未能确认；可见对 tparm、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x119ca8](0x119ca8.c) | \`getmouse\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x119d50](0x119d50.c) | \`getmouse\` | 将调用转交给 getmouse\_sp。 | 已注释 | — |
| [0x119d64](0x119d64.c) | \`ungetmouse\_sp\` | 功能未能确认；可见对 ungetch\_sp 的调用。 | 未确认 | — |
| [0x119db0](0x119db0.c) | \`ungetmouse\` | 将调用转交给 ungetmouse\_sp。 | 已注释 | — |
| [0x119dc4](0x119dc4.c) | \`mousemask\_sp\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x119ea4](0x119ea4.c) | \`mousemask\` | 将调用转交给 mousemask\_sp。 | 已注释 | — |
| [0x119ebc](0x119ebc.c) | \`wenclose\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x119f0c](0x119f0c.c) | \`mouseinterval\_sp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x414 处的操作。 | 未确认 | — |
| [0x119f2c](0x119f2c.c) | \`mouseinterval\` | 将调用转交给 mouseinterval\_sp。 | 已注释 | — |
| [0x119f40](0x119f40.c) | \`\_nc\_has\_mouse\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x119f5c](0x119f5c.c) | \`has\_mouse\_sp\` | 将调用转交给 \_nc\_has\_mouse，不传入参数。 | 已注释 | — |
| [0x119f60](0x119f60.c) | \`has\_mouse\` | 将调用转交给 \_nc\_has\_mouse。 | 已注释 | — |
| [0x119f70](0x119f70.c) | \`wmouse\_trafo\` | 功能未能确认；可见对 wenclose 的调用。 | 未确认 | — |
| [0x11a038](0x11a038.c) | \`wmove\` | 功能未能确认。 | 未确认 | — |
| [0x11a084](0x11a084.c) | \`FUN\_0011a084\` | 功能未能确认；可见对 strlen、\_nc\_safe\_strcat 的调用。 | 未确认 | — |
| [0x11a114](0x11a114.c) | \`FUN\_0011a114\` | 功能未能确认；可见对 \_nc\_str\_copy、tparm 的调用。 | 未确认 | — |
| [0x11a648](0x11a648.c) | \`FUN\_0011a648\` | 功能未能确认；可见对 \_nc\_str\_init、tparm 的调用。 | 未确认 | — |
| [0x11aafc](0x11aafc.c) | \`FUN\_0011aafc\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x11ace0](0x11ace0.c) | \`\_nc\_msec\_cost\_sp\` | 功能未能确认；可见对 strchr、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11ae48](0x11ae48.c) | \`FUN\_0011ae48\` | 功能未能确认；可见对 \_nc\_msec\_cost\_sp 的调用。 | 未确认 | — |
| [0x11ae88](0x11ae88.c) | \`\_nc\_msec\_cost\` | 将调用转交给 \_nc\_msec\_cost\_sp。 | 已注释 | — |
| [0x11aea0](0x11aea0.c) | \`\_nc\_mvcur\_resume\_sp\` | 功能未能确认；可见对 \_nc\_putp\_sp、tparm 的调用。 | 未确认 | — |
| [0x11af54](0x11af54.c) | \`\_nc\_mvcur\_resume\` | 将调用转交给 \_nc\_mvcur\_resume\_sp。 | 已注释 | — |
| [0x11af64](0x11af64.c) | \`\_nc\_mvcur\_init\_sp\` | 功能未能确认；可见对 fileno、isatty 的调用。 | 未确认 | — |
| [0x11b408](0x11b408.c) | \`\_nc\_mvcur\_init\` | 将调用转交给 \_nc\_mvcur\_init\_sp。 | 已注释 | — |
| [0x11b418](0x11b418.c) | \`\_nc\_mvcur\_sp\` | 功能未能确认；可见对 \_nc\_flush\_sp 的调用。 | 未确认 | — |
| [0x11b47c](0x11b47c.c) | \`\_nc\_mvcur\_wrap\_sp\` | 功能未能确认；可见对 \_nc\_mvcur\_sp、curs\_set\_sp 的调用。 | 未确认 | — |
| [0x11b4fc](0x11b4fc.c) | \`\_nc\_mvcur\_wrap\` | 将调用转交给 \_nc\_mvcur\_wrap\_sp。 | 已注释 | — |
| [0x11b50c](0x11b50c.c) | \`\_nc\_mvcur\` | 将调用转交给 \_nc\_mvcur\_sp。 | 已注释 | — |
| [0x11b52c](0x11b52c.c) | \`mvcur\_sp\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11b55c](0x11b55c.c) | \`mvcur\` | 将调用转交给 mvcur\_sp。 | 已注释 | — |
| [0x11b57c](0x11b57c.c) | \`mvwin\` | 功能未能确认；可见对 \_nc\_screen\_of、wtouchln 的调用。 | 未确认 | — |
| [0x11b618](0x11b618.c) | \`filter\_sp\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x11b630](0x11b630.c) | \`filter\` | 将 1 写入 DAT\_0014aad1。 | 已注释 | — |
| [0x11b644](0x11b644.c) | \`nofilter\_sp\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x11b658](0x11b658.c) | \`nofilter\` | 将 0 写入 DAT\_0014aad1。 | 已注释 | — |
| [0x11b668](0x11b668.c) | \`newterm\_sp\` | 功能未能确认；可见对 fileno、\_nc\_setupterm 的调用。 | 未确认 | 全局起始猜测 |
| [0x11b9cc](0x11b9cc.c) | \`newterm\` | 功能未能确认；可见对 new\_prescr、newterm\_sp 的调用。 | 未确认 | — |
| [0x11ba30](0x11ba30.c) | \`\_nc\_freewin\` | 功能未能确认；可见将 0 写入 lVar5 偏移 0x80 处的操作。 | 未确认 | 全局起始猜测 |
| [0x11bb6c](0x11bb6c.c) | \`\_nc\_makenew\_sp\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | 全局起始猜测 |
| [0x11bd4c](0x11bd4c.c) | \`newwin\_sp\` | 功能未能确认；可见对 \_nc\_makenew\_sp、calloc 的调用。 | 未确认 | — |
| [0x11be30](0x11be30.c) | \`newwin\` | 将调用转交给 newwin\_sp。 | 已注释 | — |
| [0x11be50](0x11be50.c) | \`derwin\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_makenew\_sp 的调用。 | 未确认 | — |
| [0x11bf6c](0x11bf6c.c) | \`subwin\` | 功能未能确认；可见对 derwin 的调用。 | 未确认 | — |
| [0x11bf88](0x11bf88.c) | \`\_nc\_curscr\_of\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11bf9c](0x11bf9c.c) | \`\_nc\_newscr\_of\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11bfb0](0x11bfb0.c) | \`\_nc\_stdscr\_of\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x11bfc4](0x11bfc4.c) | \`nl\_sp\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x300 处的操作。 | 未确认 | — |
| [0x11bfe0](0x11bfe0.c) | \`nl\` | 将调用转交给 nl\_sp。 | 已注释 | — |
| [0x11bff0](0x11bff0.c) | \`nonl\_sp\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x300 处的操作。 | 未确认 | — |
| [0x11c008](0x11c008.c) | \`nonl\` | 将调用转交给 nonl\_sp。 | 已注释 | — |
| [0x11c018](0x11c018.c) | \`copywin\` | 功能未能确认；可见对 wtouchln 的调用。 | 未确认 | — |
| [0x11c244](0x11c244.c) | \`FUN\_0011c244\` | 功能未能确认；可见对 copywin 的调用。 | 未确认 | — |
| [0x11c2f8](0x11c2f8.c) | \`overlay\` | 将调用转交给 FUN\_0011c244。 | 已注释 | — |
| [0x11c300](0x11c300.c) | \`overwrite\` | 将调用转交给 FUN\_0011c244。 | 已注释 | — |
| [0x11c308](0x11c308.c) | \`newpad\_sp\` | 功能未能确认；可见对 \_nc\_makenew\_sp、calloc 的调用。 | 未确认 | — |
| [0x11c3c0](0x11c3c0.c) | \`newpad\` | 将调用转交给 newpad\_sp。 | 已注释 | — |
| [0x11c3d8](0x11c3d8.c) | \`subpad\` | 功能未能确认；可见对 derwin 的调用。 | 未确认 | — |
| [0x11c3f0](0x11c3f0.c) | \`pnoutrefresh\` | 功能未能确认；可见对 \_nc\_screen\_of 的调用。 | 未确认 | — |
| [0x11c680](0x11c680.c) | \`prefresh\` | 功能未能确认；可见对 \_nc\_screen\_of、pnoutrefresh 的调用。 | 未确认 | — |
| [0x11c70c](0x11c70c.c) | \`pechochar\` | 功能未能确认；可见对 wechochar、waddch 的调用。 | 未确认 | — |
| [0x11c770](0x11c770.c) | \`vwprintw\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_printf\_string\_sp 的调用。 | 未确认 | — |
| [0x11c7e0](0x11c7e0.c) | \`printw\` | 功能未能确认；可见对 vwprintw 的调用。 | 未确认 | — |
| [0x11c868](0x11c868.c) | \`wprintw\` | 功能未能确认；可见对 vwprintw 的调用。 | 未确认 | — |
| [0x11c8dc](0x11c8dc.c) | \`mvprintw\` | 功能未能确认；可见对 wmove、vwprintw 的调用。 | 未确认 | — |
| [0x11c984](0x11c984.c) | \`mvwprintw\` | 功能未能确认；可见对 wmove、vwprintw 的调用。 | 未确认 | — |
| [0x11ca18](0x11ca18.c) | \`wredrawln\` | 功能未能确认；可见对 \_nc\_screen\_of、wtouchln 的调用。 | 未确认 | — |
| [0x11cb54](0x11cb54.c) | \`wnoutrefresh\` | 功能未能确认；可见对 \_nc\_screen\_of、wsyncdown 的调用。 | 未确认 | — |
| [0x11cd18](0x11cd18.c) | \`wrefresh\` | 功能未能确认；可见对 \_nc\_screen\_of、doupdate\_sp 的调用。 | 未确认 | — |
| [0x11cd94](0x11cd94.c) | \`restartterm\_sp\` | 功能未能确认；可见对 \_nc\_setupterm、noecho\_sp 的调用。 | 未确认 | — |
| [0x11ce64](0x11ce64.c) | \`restartterm\` | 将调用转交给 restartterm\_sp。 | 已注释 | — |
| [0x11ce80](0x11ce80.c) | \`vwscanw\` | 功能未能确认；可见对 wgetnstr、vsscanf 的调用。 | 未确认 | — |
| [0x11cef0](0x11cef0.c) | \`scanw\` | 功能未能确认；可见对 vwscanw 的调用。 | 未确认 | — |
| [0x11cf78](0x11cf78.c) | \`wscanw\` | 功能未能确认；可见对 vwscanw 的调用。 | 未确认 | — |
| [0x11cfec](0x11cfec.c) | \`mvscanw\` | 功能未能确认；可见对 wmove、vwscanw 的调用。 | 未确认 | — |
| [0x11d098](0x11d098.c) | \`mvwscanw\` | 功能未能确认；可见对 wmove、vwscanw 的调用。 | 未确认 | — |
| [0x11d130](0x11d130.c) | \`FUN\_0011d130\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strlen 的调用。 | 未确认 | — |
| [0x11d2a4](0x11d2a4.c) | \`FUN\_0011d2a4\` | 功能未能确认；可见对 builtin\_strncpy、strchr 的调用。 | 未确认 | — |
| [0x11d3f0](0x11d3f0.c) | \`FUN\_0011d3f0\` | 功能未能确认；可见对 clearerr、fgetc 的调用。 | 未确认 | — |
| [0x11d448](0x11d448.c) | \`FUN\_0011d448\` | 功能未能确认；可见对 clearerr、realloc 的调用。 | 未确认 | — |
| [0x11d50c](0x11d50c.c) | \`FUN\_0011d50c\` | 功能未能确认；可见对 strcpy、strlen 的调用。 | 未确认 | — |
| [0x11d610](0x11d610.c) | \`getwin\_sp\` | 功能未能确认；可见对 memcmp、strcmp 的调用。 | 未确认 | — |
| [0x11da5c](0x11da5c.c) | \`getwin\` | 将调用转交给 getwin\_sp。 | 已注释 | — |
| [0x11da70](0x11da70.c) | \`putwin\` | 功能未能确认；可见对 curses\_version、clearerr 的调用。 | 未确认 | — |
| [0x11ddd8](0x11ddd8.c) | \`scr\_restore\_sp\` | 功能未能确认；可见对 \_nc\_access、fopen64 的调用。 | 未确认 | — |
| [0x11de5c](0x11de5c.c) | \`scr\_restore\` | 将调用转交给 scr\_restore\_sp。 | 已注释 | — |
| [0x11de70](0x11de70.c) | \`scr\_dump\` | 功能未能确认；可见对 \_nc\_access、fopen64 的调用。 | 未确认 | — |
| [0x11ded8](0x11ded8.c) | \`scr\_init\_sp\` | 功能未能确认；可见对 \_nc\_access、fopen64 的调用。 | 未确认 | — |
| [0x11df8c](0x11df8c.c) | \`scr\_init\` | 将调用转交给 scr\_init\_sp。 | 已注释 | — |
| [0x11dfa0](0x11dfa0.c) | \`scr\_set\_sp\` | 功能未能确认；可见对 scr\_init\_sp、delwin 的调用。 | 未确认 | — |
| [0x11dffc](0x11dffc.c) | \`scr\_set\` | 将调用转交给 scr\_set\_sp。 | 已注释 | — |
| [0x11e010](0x11e010.c) | \`\_nc\_scroll\_window\` | 功能未能确认；可见对 memcpy、wtouchln 的调用。 | 未确认 | — |
| [0x11e1b0](0x11e1b0.c) | \`wscrl\` | 功能未能确认；可见对 \_nc\_scroll\_window、\_nc\_synchook 的调用。 | 未确认 | — |
| [0x11e214](0x11e214.c) | \`scrollok\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1b 处的操作。 | 未确认 | — |
| [0x11e230](0x11e230.c) | \`wsetscrreg\` | 功能未能确认。 | 未确认 | — |
| [0x11e288](0x11e288.c) | \`FUN\_0011e288\` | 功能未能确认；可见调用方 delscreen。 | 未确认 | — |
| [0x11e2cc](0x11e2cc.c) | \`set\_term\` | 设置 term。 | 已注释 | — |
| [0x11e3a0](0x11e3a0.c) | \`delscreen\` | 功能未能确认；可见对 \_nc\_freewin、\_nc\_flush\_sp 的调用。 | 未确认 | — |
| [0x11e5a8](0x11e5a8.c) | \`\_nc\_setupscreen\_sp\` | 功能未能确认；可见对 calloc、\_nc\_get\_screensize 的调用。 | 未确认 | — |
| [0x11ebf8](0x11ebf8.c) | \`\_nc\_setupscreen\` | 功能未能确认；可见对 \_nc\_setupscreen\_sp 的调用。 | 未确认 | — |
| [0x11ec3c](0x11ec3c.c) | \`\_nc\_ripoffline\_sp\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x11ec9c](0x11ec9c.c) | \`\_nc\_ripoffline\` | 功能未能确认；可见对 new\_prescr、\_nc\_ripoffline\_sp 的调用。 | 未确认 | — |
| [0x11ece0](0x11ece0.c) | \`ripoffline\_sp\` | 功能未能确认；可见对 \_nc\_ripoffline\_sp 的调用。 | 未确认 | — |
| [0x11ecf0](0x11ecf0.c) | \`ripoffline\` | 功能未能确认；可见对 new\_prescr、ripoffline\_sp 的调用。 | 未确认 | — |
| [0x11ed34](0x11ed34.c) | \`FUN\_0011ed34\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x318 处的操作。 | 未确认 | — |
| [0x11ed80](0x11ed80.c) | \`\_nc\_format\_slks\` | 功能未能确认；函数体调用了 FUN\_0011ed34。 | 未确认 | — |
| [0x11eed0](0x11eed0.c) | \`\_nc\_slk\_initialize\` | 功能未能确认；可见对 \_nc\_screen\_of、calloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x11f13c](0x11f13c.c) | \`slk\_restore\_sp\` | 功能未能确认；可见对 slk\_refresh\_sp 的调用。 | 未确认 | — |
| [0x11f160](0x11f160.c) | \`slk\_restore\` | 将调用转交给 slk\_restore\_sp。 | 已注释 | — |
| [0x11f170](0x11f170.c) | \`slk\_attr\_set\_sp\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x11f1d0](0x11f1d0.c) | \`slk\_attr\_set\` | 将调用转交给 slk\_attr\_set\_sp。 | 已注释 | — |
| [0x11f1ec](0x11f1ec.c) | \`slk\_attroff\_sp\` | 功能未能确认；检查 param\_2 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x11f228](0x11f228.c) | \`slk\_attroff\` | 将调用转交给 slk\_attroff\_sp。 | 已注释 | — |
| [0x11f23c](0x11f23c.c) | \`slk\_attron\_sp\` | 功能未能确认；检查 param\_2 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x11f280](0x11f280.c) | \`slk\_attron\` | 将调用转交给 slk\_attron\_sp。 | 已注释 | — |
| [0x11f294](0x11f294.c) | \`slk\_attrset\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x11f2bc](0x11f2bc.c) | \`slk\_attrset\` | 将调用转交给 slk\_attrset\_sp。 | 已注释 | — |
| [0x11f2d0](0x11f2d0.c) | \`slk\_attr\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x11f2f0](0x11f2f0.c) | \`slk\_attr\` | 将调用转交给 slk\_attr\_sp。 | 已注释 | — |
| [0x11f300](0x11f300.c) | \`slk\_clear\_sp\` | 功能未能确认；可见对 werase、wrefresh 的调用。 | 未确认 | — |
| [0x11f370](0x11f370.c) | \`slk\_clear\` | 将调用转交给 slk\_clear\_sp。 | 已注释 | — |
| [0x11f380](0x11f380.c) | \`slk\_color\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x11f3b4](0x11f3b4.c) | \`slk\_color\` | 将调用转交给 slk\_color\_sp。 | 已注释 | — |
| [0x11f3c8](0x11f3c8.c) | \`slk\_init\_sp\` | 功能未能确认；可见对 \_nc\_ripoffline\_sp 的调用。 | 未确认 | 全局起始猜测 |
| [0x11f410](0x11f410.c) | \`slk\_init\` | 功能未能确认；可见对 new\_prescr、slk\_init\_sp 的调用。 | 未确认 | — |
| [0x11f44c](0x11f44c.c) | \`slk\_label\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x11f490](0x11f490.c) | \`slk\_label\` | 将调用转交给 slk\_label\_sp。 | 已注释 | — |
| [0x11f4a4](0x11f4a4.c) | \`FUN\_0011f4a4\` | 功能未能确认；可见对 \_nc\_screen\_of、wmove 的调用。 | 未确认 | — |
| [0x11f734](0x11f734.c) | \`slk\_noutrefresh\_sp\` | 功能未能确认；可见对 wnoutrefresh 的调用。 | 未确认 | — |
| [0x11f790](0x11f790.c) | \`slk\_noutrefresh\` | 将调用转交给 slk\_noutrefresh\_sp。 | 已注释 | — |
| [0x11f7a0](0x11f7a0.c) | \`slk\_refresh\_sp\` | 功能未能确认；可见对 wrefresh 的调用。 | 未确认 | — |
| [0x11f7fc](0x11f7fc.c) | \`slk\_refresh\` | 将调用转交给 slk\_refresh\_sp。 | 已注释 | — |
| [0x11f80c](0x11f80c.c) | \`slk\_set\_sp\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、strdup 的调用。 | 未确认 | — |
| [0x11f9f8](0x11f9f8.c) | \`slk\_set\` | 将调用转交给 slk\_set\_sp。 | 已注释 | — |
| [0x11fa14](0x11fa14.c) | \`slk\_touch\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x11fa38](0x11fa38.c) | \`slk\_touch\` | 将调用转交给 slk\_touch\_sp。 | 已注释 | — |
| [0x11fa48](0x11fa48.c) | \`is\_linetouched\` | 判断是否为 linetouched。 | 已注释 | — |
| [0x11fa7c](0x11fa7c.c) | \`is\_wintouched\` | 判断是否为 wintouched。 | 已注释 | — |
| [0x11fab8](0x11fab8.c) | \`wtouchln\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x11fb44](0x11fb44.c) | \`FUN\_0011fb44\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x11fd9c](0x11fd9c.c) | \`FUN\_0011fd9c\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x11fe48](0x11fe48.c) | \`\_nc\_signal\_handler\` | 功能未能确认；可见对 sigaction、sigemptyset 的调用。 | 未确认 | — |
| [0x11ff50](0x11ff50.c) | \`ungetch\_sp\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d0 处的操作。 | 未确认 | — |
| [0x11ffd4](0x11ffd4.c) | \`ungetch\` | 将调用转交给 ungetch\_sp。 | 已注释 | — |
| [0x11ffe8](0x11ffe8.c) | \`vidputs\_sp\` | 功能未能确认；可见对 \_nc\_do\_color\_sp、tputs\_sp 的调用。 | 未确认 | — |
| [0x120708](0x120708.c) | \`vidputs\` | 功能未能确认；可见对 vidputs\_sp 的调用。 | 未确认 | — |
| [0x120740](0x120740.c) | \`vidattr\_sp\` | 将调用转交给 vidputs\_sp。 | 已注释 | — |
| [0x12074c](0x12074c.c) | \`vidattr\` | 将调用转交给 vidattr\_sp。 | 已注释 | — |
| [0x120760](0x120760.c) | \`termattrs\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x120814](0x120814.c) | \`termattrs\` | 将调用转交给 termattrs\_sp。 | 已注释 | — |
| [0x120824](0x120824.c) | \`wvline\` | 功能未能确认；可见对 \_nc\_render、\_nc\_synchook 的调用。 | 未确认 | — |
| [0x1208f0](0x1208f0.c) | \`wattr\_off\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x12092c](0x12092c.c) | \`wattr\_on\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x120968](0x120968.c) | \`winch\` | 功能未能确认。 | 未确认 | — |
| [0x120990](0x120990.c) | \`syncok\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1f 处的操作。 | 未确认 | — |
| [0x1209ac](0x1209ac.c) | \`wsyncup\` | 功能未能确认。 | 未确认 | — |
| [0x120a44](0x120a44.c) | \`\_nc\_synchook\` | 功能未能确认；可见对 wrefresh、wsyncup 的调用。 | 未确认 | — |
| [0x120a84](0x120a84.c) | \`mvderwin\` | 功能未能确认；可见对 wsyncup 的调用。 | 未确认 | — |
| [0x120b5c](0x120b5c.c) | \`wsyncdown\` | 功能未能确认；可见对 wsyncdown 的调用。 | 未确认 | — |
| [0x120c18](0x120c18.c) | \`wcursyncup\` | 功能未能确认；可见对 wmove 的调用。 | 未确认 | — |
| [0x120c60](0x120c60.c) | \`dupwin\` | 功能未能确认；可见对 \_nc\_screen\_of、newwin\_sp 的调用。 | 未确认 | — |
| [0x120e0c](0x120e0c.c) | \`\_nc\_panelhook\_sp\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x120e34](0x120e34.c) | \`\_nc\_panelhook\` | 将调用转交给 \_nc\_panelhook\_sp。 | 已注释 | — |
| [0x120e44](0x120e44.c) | \`\_nc\_printf\_string\_sp\` | 功能未能确认；可见对 \_nc\_doalloc、vsnprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x120f24](0x120f24.c) | \`\_nc\_printf\_string\` | 功能未能确认；可见对 \_nc\_printf\_string\_sp 的调用。 | 未确认 | — |
| [0x120f5c](0x120f5c.c) | \`FUN\_00120f5c\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_outch\_sp 的调用。 | 未确认 | — |
| [0x12105c](0x12105c.c) | \`FUN\_0012105c\` | 功能未能确认；可见对 vidputs\_sp、tputs\_sp 的调用。 | 未确认 | — |
| [0x121160](0x121160.c) | \`FUN\_00121160\` | 功能未能确认；可见对 \_nc\_putp\_sp、tparm 的调用。 | 未确认 | — |
| [0x1212e0](0x1212e0.c) | \`FUN\_001212e0\` | 功能未能确认；可见对 pair\_content\_sp 的调用。 | 未确认 | — |
| [0x121380](0x121380.c) | \`FUN\_00121380\` | 将调用转交给 \_nc\_mvcur\_sp。 | 已注释 | — |
| [0x121394](0x121394.c) | \`FUN\_00121394\` | 功能未能确认；可见对 \_nc\_putp\_sp、vidputs\_sp 的调用。 | 未确认 | — |
| [0x121578](0x121578.c) | \`FUN\_00121578\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x1216ec](0x1216ec.c) | \`FUN\_001216ec\` | 功能未能确认；可见对 vidputs\_sp、tparm 的调用。 | 未确认 | — |
| [0x1219b4](0x1219b4.c) | \`FUN\_001219b4\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x121d34](0x121d34.c) | \`FUN\_00121d34\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x1220bc](0x1220bc.c) | \`FUN\_001220bc\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x1222d4](0x1222d4.c) | \`FUN\_001222d4\` | 功能未能确认；可见调用方 \_nc\_scrolln\_sp。 | 未确认 | — |
| [0x122314](0x122314.c) | \`FUN\_00122314\` | 功能未能确认；可见对 select、\_nc\_flush\_sp 的调用。 | 未确认 | — |
| [0x1223b0](0x1223b0.c) | \`FUN\_001223b0\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x1224c0](0x1224c0.c) | \`FUN\_001224c0\` | 功能未能确认；函数体调用了 FUN\_001216ec、FUN\_00121380。 | 未确认 | — |
| [0x1225c4](0x1225c4.c) | \`FUN\_001225c4\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x122e18](0x122e18.c) | \`\_nc\_scrolln\_sp\` | 功能未能确认；可见对 \_nc\_putp\_sp、tparm 的调用。 | 未确认 | — |
| [0x1232bc](0x1232bc.c) | \`\_nc\_scrolln\` | 将调用转交给 \_nc\_scrolln\_sp。 | 已注释 | — |
| [0x1232dc](0x1232dc.c) | \`\_nc\_screen\_resume\_sp\` | 功能未能确认；可见对 \_nc\_reset\_colors\_sp、\_nc\_init\_color 的调用。 | 未确认 | — |
| [0x123478](0x123478.c) | \`doupdate\_sp\` | 功能未能确认；可见对 \_nc\_signal\_handler、\_nc\_handle\_sigwinch 的调用。 | 未确认 | — |
| [0x123ab0](0x123ab0.c) | \`doupdate\` | 将调用转交给 doupdate\_sp。 | 已注释 | — |
| [0x123ac0](0x123ac0.c) | \`\_nc\_screen\_resume\` | 将调用转交给 \_nc\_screen\_resume\_sp。 | 已注释 | — |
| [0x123ad0](0x123ad0.c) | \`\_nc\_screen\_init\_sp\` | 将调用转交给 \_nc\_screen\_resume\_sp，不传入参数。 | 已注释 | — |
| [0x123ad4](0x123ad4.c) | \`\_nc\_screen\_init\` | 将调用转交给 \_nc\_screen\_init\_sp。 | 已注释 | — |
| [0x123ae4](0x123ae4.c) | \`\_nc\_screen\_wrap\_sp\` | 功能未能确认；可见对 vidputs\_sp、\_nc\_do\_color\_sp 的调用。 | 未确认 | — |
| [0x123ba4](0x123ba4.c) | \`\_nc\_screen\_wrap\` | 将调用转交给 \_nc\_screen\_wrap\_sp。 | 已注释 | — |
| [0x123bb4](0x123bb4.c) | \`\_nc\_varargs\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x123bb8](0x123bb8.c) | \`\_nc\_vsscanf\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x123bbc](0x123bbc.c) | \`\_nc\_freeall\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x123bc0](0x123bc0.c) | \`\_nc\_free\_and\_exit\_sp\` | 功能未能确认；可见对 delscreen、del\_curterm\_sp 的调用。 | 未确认 | 子程序不返回 |
| [0x123bf4](0x123bf4.c) | \`\_nc\_free\_and\_exit\` | 将调用转交给 \_nc\_free\_and\_exit\_sp。 | 已注释 | — |
| [0x123c10](0x123c10.c) | \`\_nc\_expanded\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x123c14](0x123c14.c) | \`use\_legacy\_coding\_sp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x578 处的操作。 | 未确认 | — |
| [0x123c38](0x123c38.c) | \`use\_legacy\_coding\` | 将调用转交给 use\_legacy\_coding\_sp。 | 已注释 | — |
| [0x123c4c](0x123c4c.c) | \`assume\_default\_colors\_sp\` | 功能未能确认；可见对 tigetflag、init\_pair 的调用。 | 未确认 | — |
| [0x123d20](0x123d20.c) | \`use\_default\_colors\_sp\` | 将调用转交给 assume\_default\_colors\_sp。 | 已注释 | — |
| [0x123d2c](0x123d2c.c) | \`use\_default\_colors\` | 将调用转交给 use\_default\_colors\_sp。 | 已注释 | — |
| [0x123d3c](0x123d3c.c) | \`assume\_default\_colors\` | 将调用转交给 assume\_default\_colors\_sp。 | 已注释 | — |
| [0x123d54](0x123d54.c) | \`mcprint\_sp\` | 功能未能确认；可见对 \_\_errno\_location、strlen 的调用。 | 未确认 | — |
| [0x123ec4](0x123ec4.c) | \`mcprint\` | 将调用转交给 mcprint\_sp。 | 已注释 | — |
| [0x123edc](0x123edc.c) | \`\_nc\_new\_pair\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x123ee0](0x123ee0.c) | \`FUN\_00123ee0\` | 功能未能确认；可见对 \_nc\_screen\_of、wresize 的调用。 | 未确认 | — |
| [0x124070](0x124070.c) | \`FUN\_00124070\` | 功能未能确认；可见调用方 resize\_term\_sp。 | 未确认 | 全局起始猜测 |
| [0x12411c](0x12411c.c) | \`is\_term\_resized\_sp\` | 判断是否为 term\_resized\_sp。 | 已注释 | — |
| [0x124154](0x124154.c) | \`is\_term\_resized\` | 将调用转交给 is\_term\_resized\_sp。 | 已注释 | — |
| [0x12416c](0x12416c.c) | \`resize\_term\_sp\` | 调整大小 term\_sp。 | 已注释 | 全局起始猜测 |
| [0x124380](0x124380.c) | \`resize\_term\` | 调整大小 term。 | 已注释 | — |
| [0x124398](0x124398.c) | \`resizeterm\_sp\` | 功能未能确认；可见对 is\_term\_resized\_sp、slk\_clear 的调用。 | 未确认 | — |
| [0x1244dc](0x1244dc.c) | \`resizeterm\` | 将调用转交给 resizeterm\_sp。 | 已注释 | — |
| [0x1244f4](0x1244f4.c) | \`use\_screen\` | 功能未能确认；可见对 set\_term 的调用。 | 未确认 | — |
| [0x12454c](0x12454c.c) | \`use\_window\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x124558](0x124558.c) | \`FUN\_00124558\` | 功能未能确认；可见调用方 wresize。 | 未确认 | 全局起始猜测 |
| [0x124640](0x124640.c) | \`wresize\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1249ac](0x1249ac.c) | \`\_nc\_is\_abs\_path\` | 功能未能确认。 | 未确认 | — |
| [0x1249c8](0x1249c8.c) | \`\_nc\_pathlast\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x1249f8](0x1249f8.c) | \`\_nc\_basename\` | 功能未能确认；可见对 \_nc\_pathlast 的调用。 | 未确认 | — |
| [0x124a1c](0x124a1c.c) | \`\_nc\_rootname\` | 将调用转交给 \_nc\_basename，不传入参数。 | 已注释 | — |
| [0x124a20](0x124a20.c) | \`\_nc\_access\` | 功能未能确认；可见对 access、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x124ae0](0x124ae0.c) | \`\_nc\_is\_dir\_path\` | 功能未能确认；函数体调用了 FUN\_0012d100。 | 未确认 | — |
| [0x124b14](0x124b14.c) | \`\_nc\_is\_file\_path\` | 功能未能确认；函数体调用了 FUN\_0012d100。 | 未确认 | — |
| [0x124b48](0x124b48.c) | \`\_nc\_add\_to\_try\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x124cc0](0x124cc0.c) | \`FUN\_00124cc0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x124dd0](0x124dd0.c) | \`FUN\_00124dd0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x124e28](0x124e28.c) | \`FUN\_00124e28\` | 功能未能确认；可见对 \_nc\_doalloc、\_nc\_err\_abort 的调用。 | 未确认 | — |
| [0x125088](0x125088.c) | \`FUN\_00125088\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x1250d0](0x1250d0.c) | \`FUN\_001250d0\` | 功能未能确认；可见对 strcmp、\_nc\_doalloc 的调用。 | 未确认 | — |
| [0x125318](0x125318.c) | \`FUN\_00125318\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1253b8](0x1253b8.c) | \`FUN\_001253b8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x125534](0x125534.c) | \`FUN\_00125534\` | 功能未能确认；可见调用方 \_nc\_align\_termtype。 | 未确认 | — |
| [0x1256e8](0x1256e8.c) | \`\_nc\_align\_termtype\` | 功能未能确认；可见对 strcmp、\_nc\_err\_abort 的调用。 | 未确认 | — |
| [0x12593c](0x12593c.c) | \`\_nc\_copy\_termtype\` | 功能未能确认；可见对 memcpy、\_nc\_err\_abort 的调用。 | 未确认 | — |
| [0x125a44](0x125a44.c) | \`FUN\_00125a44\` | 功能未能确认。 | 未确认 | — |
| [0x125a70](0x125a70.c) | \`FUN\_00125a70\` | 功能未能确认；函数体调用了 FUN\_00125a44。 | 未确认 | — |
| [0x125ab8](0x125ab8.c) | \`FUN\_00125ab8\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x125b54](0x125b54.c) | \`FUN\_00125b54\` | 功能未能确认；可见分配清零的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x125bf8](0x125bf8.c) | \`FUN\_00125bf8\` | 调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x125c18](0x125c18.c) | \`FUN\_00125c18\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x125c34](0x125c34.c) | \`\_nc\_get\_table\` | 功能未能确认；函数体调用了 FUN\_00125b54。 | 未确认 | — |
| [0x125c70](0x125c70.c) | \`\_nc\_get\_hash\_table\` | 功能未能确认。 | 未确认 | — |
| [0x125c94](0x125c94.c) | \`\_nc\_get\_alias\_table\` | 功能未能确认；函数体调用了 FUN\_00125ab8。 | 未确认 | — |
| [0x125ce0](0x125ce0.c) | \`\_nc\_get\_hash\_info\` | 返回表达式 &amp;UNK\_00147d38 + (param\_1 &amp; 0xff) \* 0x20 的值。 | 已注释 | — |
| [0x125cf4](0x125cf4.c) | \`FUN\_00125cf4\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x125dc4](0x125dc4.c) | \`\_nc\_get\_source\` | 返回全局数据 \_DAT\_0014b1c0。 | 已注释 | 全局起始猜测 |
| [0x125dd4](0x125dd4.c) | \`\_nc\_set\_source\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | 全局起始猜测 |
| [0x125e18](0x125e18.c) | \`\_nc\_set\_type\` | 功能未能确认；可见对 strncat 的调用。 | 未确认 | 全局起始猜测 |
| [0x125e8c](0x125e8c.c) | \`\_nc\_get\_type\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x125eb0](0x125eb0.c) | \`\_nc\_warning\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x125f64](0x125f64.c) | \`\_nc\_err\_abort\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x126004](0x126004.c) | \`\_nc\_syserr\_abort\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1260a4](0x1260a4.c) | \`\_nc\_find\_entry\` | 功能未能确认；可见对 \_nc\_get\_hash\_table、\_nc\_get\_hash\_info 的调用。 | 未确认 | — |
| [0x126158](0x126158.c) | \`\_nc\_find\_type\_entry\` | 功能未能确认；可见对 \_nc\_get\_hash\_info、\_nc\_get\_table 的调用。 | 未确认 | — |
| [0x126214](0x126214.c) | \`FUN\_00126214\` | 调用 free 释放堆内存。 | 已注释 | 全局起始猜测 |
| [0x12624c](0x12624c.c) | \`FUN\_0012624c\` | 功能未能确认；可见对 getenv、strdup 的调用。 | 未确认 | — |
| [0x126308](0x126308.c) | \`FUN\_00126308\` | 功能未能确认；可见对 time 的调用。 | 未确认 | 全局起始猜测 |
| [0x126378](0x126378.c) | \`\_nc\_tic\_dir\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | 全局起始猜测 |
| [0x1263f0](0x1263f0.c) | \`\_nc\_keep\_tic\_dir\` | 功能未能确认；可见对 \_nc\_tic\_dir 的调用。 | 未确认 | — |
| [0x126414](0x126414.c) | \`\_nc\_last\_db\` | 功能未能确认；函数体调用了 FUN\_00126308、FUN\_00126214。 | 未确认 | 全局起始猜测 |
| [0x12644c](0x12644c.c) | \`\_nc\_next\_db\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x12648c](0x12648c.c) | \`\_nc\_first\_db\` | 功能未能确认；可见对 \_nc\_home\_terminfo、strlen 的调用。 | 未确认 | 全局起始猜测 |
| [0x1268e4](0x1268e4.c) | \`\_nc\_doalloc\` | 功能未能确认；可见对 realloc、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x126930](0x126930.c) | \`\_nc\_free\_entry\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x12699c](0x12699c.c) | \`\_nc\_free\_entries\` | 功能未能确认；可见对 \_nc\_free\_termtype 的调用。 | 未确认 | — |
| [0x1269cc](0x1269cc.c) | \`\_nc\_leaks\_tinfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1269d0](0x1269d0.c) | \`\_nc\_fallback\` | 直接返回常量 0。 | 已注释 | — |
| [0x1269d8](0x1269d8.c) | \`\_nc\_free\_termtype\` | 功能未能确认；可见对 \_nc\_free\_entry 的调用。 | 未确认 | — |
| [0x126a60](0x126a60.c) | \`use\_extended\_names\` | 功能未能确认。 | 未确认 | — |
| [0x126a78](0x126a78.c) | \`\_nc\_getenv\_num\` | 功能未能确认；可见对 getenv、strtol 的调用。 | 未确认 | — |
| [0x126ad4](0x126ad4.c) | \`\_nc\_setenv\_num\` | 功能未能确认；可见对 sprintf、setenv 的调用。 | 未确认 | — |
| [0x126b28](0x126b28.c) | \`\_nc\_home\_terminfo\` | 功能未能确认；可见对 getenv、strlen 的调用。 | 未确认 | 全局起始猜测 |
| [0x126ba8](0x126ba8.c) | \`\_nc\_init\_keytry\` | 功能未能确认；可见对 \_nc\_add\_to\_try、key\_defined\_sp 的调用。 | 未确认 | — |
| [0x126cb4](0x126cb4.c) | \`\_nc\_init\_acs\_sp\` | 功能未能确认；可见对 \_nc\_putp\_sp、strcmp 的调用。 | 未确认 | — |
| [0x126f2c](0x126f2c.c) | \`\_nc\_init\_acs\` | 将调用转交给 \_nc\_init\_acs\_sp。 | 已注释 | — |
| [0x126f3c](0x126f3c.c) | \`\_nc\_baudrate\` | 功能未能确认。 | 未确认 | — |
| [0x126fcc](0x126fcc.c) | \`\_nc\_ospeed\` | 功能未能确认。 | 未确认 | — |
| [0x127010](0x127010.c) | \`baudrate\_sp\` | 功能未能确认；可见对 cfgetospeed、\_nc\_baudrate 的调用。 | 未确认 | — |
| [0x127088](0x127088.c) | \`baudrate\` | 将调用转交给 baudrate\_sp。 | 已注释 | — |
| [0x127098](0x127098.c) | \`set\_curterm\_sp\` | 设置 curterm\_sp。 | 已注释 | — |
| [0x127134](0x127134.c) | \`set\_curterm\` | 设置 curterm。 | 已注释 | — |
| [0x127148](0x127148.c) | \`del\_curterm\_sp\` | 功能未能确认；可见对 \_nc\_free\_termtype、set\_curterm\_sp 的调用。 | 未确认 | 全局起始猜测 |
| [0x1271d4](0x1271d4.c) | \`del\_curterm\` | 将调用转交给 del\_curterm\_sp。 | 已注释 | — |
| [0x1271e8](0x1271e8.c) | \`\_nc\_screen\_of\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1271fc](0x1271fc.c) | \`has\_ic\_sp\` | 检查是否具有 ic\_sp。 | 已注释 | — |
| [0x12726c](0x12726c.c) | \`has\_ic\` | 将调用转交给 has\_ic\_sp。 | 已注释 | — |
| [0x12727c](0x12727c.c) | \`has\_il\_sp\` | 检查是否具有 il\_sp。 | 已注释 | — |
| [0x1272dc](0x1272dc.c) | \`has\_il\` | 将调用转交给 has\_il\_sp。 | 已注释 | — |
| [0x1272ec](0x1272ec.c) | \`erasechar\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x127320](0x127320.c) | \`erasechar\` | 将调用转交给 erasechar\_sp。 | 已注释 | — |
| [0x127330](0x127330.c) | \`killchar\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x127364](0x127364.c) | \`killchar\` | 将调用转交给 killchar\_sp。 | 已注释 | — |
| [0x127374](0x127374.c) | \`flushinp\_sp\` | 功能未能确认；可见对 tcflush 的调用。 | 未确认 | — |
| [0x1273f4](0x1273f4.c) | \`flushinp\` | 将调用转交给 flushinp\_sp。 | 已注释 | — |
| [0x127404](0x127404.c) | \`keyname\_sp\` | 功能未能确认；可见对 keybound\_sp、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x1276ac](0x1276ac.c) | \`keyname\` | 将调用转交给 keyname\_sp。 | 已注释 | — |
| [0x1276c0](0x1276c0.c) | \`longname\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x127710](0x127710.c) | \`longname\_sp\` | 将调用转交给 longname，不传入参数。 | 已注释 | — |
| [0x127714](0x127714.c) | \`napms\_sp\` | 功能未能确认；可见对 \_nc\_timed\_wait 的调用。 | 未确认 | — |
| [0x12773c](0x12773c.c) | \`napms\` | 将调用转交给 napms\_sp。 | 已注释 | — |
| [0x127750](0x127750.c) | \`FUN\_00127750\` | 功能未能确认；可见调用方 has\_key\_sp。 | 未确认 | — |
| [0x1277b0](0x1277b0.c) | \`idlok\` | 功能未能确认；可见对 \_nc\_screen\_of、has\_il\_sp 的调用。 | 未确认 | — |
| [0x127840](0x127840.c) | \`idcok\` | 功能未能确认；可见对 \_nc\_screen\_of、has\_ic\_sp 的调用。 | 未确认 | — |
| [0x127898](0x127898.c) | \`halfdelay\_sp\` | 功能未能确认；可见对 cbreak\_sp 的调用。 | 未确认 | — |
| [0x1278f8](0x1278f8.c) | \`halfdelay\` | 将调用转交给 halfdelay\_sp。 | 已注释 | — |
| [0x12790c](0x12790c.c) | \`nodelay\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x127938](0x127938.c) | \`notimeout\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x127954](0x127954.c) | \`wtimeout\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x127960](0x127960.c) | \`meta\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_putp\_sp 的调用。 | 未确认 | — |
| [0x1279dc](0x1279dc.c) | \`typeahead\_sp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x127a0c](0x127a0c.c) | \`typeahead\` | 将调用转交给 typeahead\_sp。 | 已注释 | — |
| [0x127a20](0x127a20.c) | \`has\_key\_sp\` | 检查是否具有 key\_sp。 | 已注释 | — |
| [0x127a48](0x127a48.c) | \`has\_key\` | 将调用转交给 has\_key\_sp。 | 已注释 | — |
| [0x127a5c](0x127a5c.c) | \`\_nc\_putp\_flush\_sp\` | 功能未能确认；可见对 \_nc\_putp\_sp、\_nc\_flush 的调用。 | 未确认 | — |
| [0x127a8c](0x127a8c.c) | \`curs\_set\_sp\` | 功能未能确认；可见对 \_nc\_putp\_flush\_sp 的调用。 | 未确认 | — |
| [0x127b88](0x127b88.c) | \`curs\_set\` | 将调用转交给 curs\_set\_sp。 | 已注释 | — |
| [0x127b9c](0x127b9c.c) | \`\_nc\_keypad\` | 功能未能确认；可见对 \_nc\_putp\_flush\_sp、\_nc\_init\_keytry 的调用。 | 未确认 | — |
| [0x127c2c](0x127c2c.c) | \`keypad\` | 功能未能确认；可见对 \_nc\_screen\_of、\_nc\_keypad 的调用。 | 未确认 | — |
| [0x127c60](0x127c60.c) | \`raw\_sp\` | 功能未能确认；可见对 memcpy、\_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x127d20](0x127d20.c) | \`raw\` | 将调用转交给 raw\_sp。 | 已注释 | — |
| [0x127d30](0x127d30.c) | \`cbreak\_sp\` | 功能未能确认；可见对 memcpy、\_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x127de8](0x127de8.c) | \`cbreak\` | 将调用转交给 cbreak\_sp。 | 已注释 | — |
| [0x127df8](0x127df8.c) | \`qiflush\_sp\` | 功能未能确认；可见对 memcpy、\_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x127e80](0x127e80.c) | \`qiflush\` | 将调用转交给 qiflush\_sp。 | 已注释 | — |
| [0x127e90](0x127e90.c) | \`noraw\_sp\` | 功能未能确认；可见对 memcpy、\_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x127f4c](0x127f4c.c) | \`noraw\` | 将调用转交给 noraw\_sp。 | 已注释 | — |
| [0x127f5c](0x127f5c.c) | \`nocbreak\_sp\` | 功能未能确认；可见对 memcpy、\_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x128004](0x128004.c) | \`nocbreak\` | 将调用转交给 nocbreak\_sp。 | 已注释 | — |
| [0x128014](0x128014.c) | \`noqiflush\_sp\` | 功能未能确认；可见对 memcpy、\_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x12809c](0x12809c.c) | \`noqiflush\` | 将调用转交给 noqiflush\_sp。 | 已注释 | — |
| [0x1280ac](0x1280ac.c) | \`intrflush\_sp\` | 功能未能确认；可见对 memcpy、\_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x128150](0x128150.c) | \`intrflush\` | 将调用转交给 intrflush\_sp。 | 已注释 | — |
| [0x128168](0x128168.c) | \`set\_tabsize\_sp\` | 设置 tabsize\_sp。 | 已注释 | — |
| [0x12817c](0x12817c.c) | \`set\_tabsize\` | 设置 tabsize。 | 已注释 | — |
| [0x128190](0x128190.c) | \`\_nc\_handle\_sigwinch\` | 功能未能确认；可见将 0 写入 DAT\_0014b1b4 的操作。 | 未确认 | — |
| [0x1281d4](0x1281d4.c) | \`use\_env\_sp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2a 处的操作。 | 未确认 | — |
| [0x1281ec](0x1281ec.c) | \`use\_tioctl\_sp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x608 处的操作。 | 未确认 | — |
| [0x128204](0x128204.c) | \`use\_env\` | 将 param\_1 写入 DAT\_0014aad0。 | 已注释 | — |
| [0x128214](0x128214.c) | \`use\_tioctl\` | 将 param\_1 写入 DAT\_0014adb8。 | 已注释 | — |
| [0x128224](0x128224.c) | \`\_nc\_get\_screensize\` | 功能未能确认；可见对 isatty、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x128424](0x128424.c) | \`\_nc\_update\_screensize\` | 功能未能确认；可见对 \_nc\_get\_screensize 的调用。 | 未确认 | — |
| [0x1284b8](0x1284b8.c) | \`\_nc\_setup\_tinfo\` | 功能未能确认；可见对 \_nc\_read\_entry 的调用。 | 未确认 | — |
| [0x128554](0x128554.c) | \`\_nc\_tinfo\_cmdch\` | 功能未能确认；可见对 getenv、strlen 的调用。 | 未确认 | — |
| [0x1285e0](0x1285e0.c) | \`\_nc\_get\_locale\` | 将调用转交给 setlocale。 | 已注释 | — |
| [0x1285ec](0x1285ec.c) | \`\_nc\_unicode\_locale\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x128618](0x128618.c) | \`\_nc\_locale\_breaks\_acs\` | 功能未能确认；可见对 getenv、\_nc\_getenv\_num 的调用。 | 未确认 | — |
| [0x128744](0x128744.c) | \`\_nc\_setupterm\` | 功能未能确认；可见对 getenv、fputs 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x128a7c](0x128a7c.c) | \`new\_prescr\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x128b24](0x128b24.c) | \`setupterm\` | 将调用转交给 \_nc\_setupterm，不传入参数。 | 已注释 | — |
| [0x128b2c](0x128b2c.c) | \`tgetent\_sp\` | 功能未能确认；可见对 \_nc\_setupterm、del\_curterm\_sp 的调用。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x129028](0x129028.c) | \`tgetent\` | 将调用转交给 tgetent\_sp。 | 已注释 | — |
| [0x129040](0x129040.c) | \`tgetflag\_sp\` | 功能未能确认；可见对 \_nc\_find\_type\_entry 的调用。 | 未确认 | — |
| [0x129130](0x129130.c) | \`tgetflag\` | 将调用转交给 tgetflag\_sp。 | 已注释 | — |
| [0x129144](0x129144.c) | \`tgetnum\_sp\` | 功能未能确认；可见对 \_nc\_find\_type\_entry 的调用。 | 未确认 | — |
| [0x129240](0x129240.c) | \`tgetnum\` | 将调用转交给 tgetnum\_sp。 | 已注释 | — |
| [0x129254](0x129254.c) | \`tgetstr\_sp\` | 功能未能确认；可见对 \_nc\_find\_type\_entry、strcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1293d0](0x1293d0.c) | \`tgetstr\` | 将调用转交给 tgetstr\_sp。 | 已注释 | — |
| [0x1293e8](0x1293e8.c) | \`termname\_sp\` | 功能未能确认。 | 未确认 | — |
| [0x12940c](0x12940c.c) | \`termname\` | 将调用转交给 termname\_sp。 | 已注释 | — |
| [0x12941c](0x12941c.c) | \`tgoto\` | 将调用转交给 tparm。 | 已注释 | — |
| [0x12942c](0x12942c.c) | \`tigetflag\_sp\` | 功能未能确认；可见对 \_nc\_find\_type\_entry、strcmp 的调用。 | 未确认 | — |
| [0x1294d0](0x1294d0.c) | \`tigetflag\` | 将调用转交给 tigetflag\_sp。 | 已注释 | — |
| [0x1294e4](0x1294e4.c) | \`tigetnum\_sp\` | 功能未能确认；可见对 \_nc\_find\_type\_entry、strcmp 的调用。 | 未确认 | — |
| [0x129598](0x129598.c) | \`tigetnum\` | 将调用转交给 tigetnum\_sp。 | 已注释 | — |
| [0x1295ac](0x1295ac.c) | \`tigetstr\_sp\` | 功能未能确认；可见对 \_nc\_find\_type\_entry、strcmp 的调用。 | 未确认 | — |
| [0x129660](0x129660.c) | \`tigetstr\` | 将调用转交给 tigetstr\_sp。 | 已注释 | — |
| [0x129674](0x129674.c) | \`FUN\_00129674\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12983c](0x12983c.c) | \`FUN\_0012983c\` | 功能未能确认；可见对 \_nc\_doalloc、\_nc\_err\_abort 的调用。 | 未确认 | 全局起始猜测 |
| [0x129894](0x129894.c) | \`FUN\_00129894\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1298e0](0x1298e0.c) | \`FUN\_001298e0\` | 功能未能确认。 | 未确认 | — |
| [0x129928](0x129928.c) | \`FUN\_00129928\` | 功能未能确认。 | 未确认 | — |
| [0x129978](0x129978.c) | \`FUN\_00129978\` | 功能未能确认。 | 未确认 | — |
| [0x1299d0](0x1299d0.c) | \`FUN\_001299d0\` | 功能未能确认。 | 未确认 | — |
| [0x129a14](0x129a14.c) | \`\_nc\_tparm\_analyze\` | 功能未能确认；可见对 strlen、\_nc\_doalloc 的调用。 | 未确认 | — |
| [0x129ce8](0x129ce8.c) | \`FUN\_00129ce8\` | 功能未能确认；可见对 strlen、\_nc\_tparm\_analyze 的调用。 | 未确认 | — |
| [0x12a3ec](0x12a3ec.c) | \`tparm\` | 功能未能确认；函数体调用了 FUN\_00129ce8。 | 未确认 | — |
| [0x12a478](0x12a478.c) | \`tiparm\` | 功能未能确认；函数体调用了 FUN\_00129ce8。 | 未确认 | — |
| [0x12a504](0x12a504.c) | \`\_nc\_putchar\_sp\` | 调用 putchar 并返回其结果。 | 已注释 | — |
| [0x12a50c](0x12a50c.c) | \`\_nc\_outc\_wrapper\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x12a530](0x12a530.c) | \`\_nc\_set\_no\_padding\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x12a578](0x12a578.c) | \`\_nc\_flush\_sp\` | 功能未能确认；可见对 fflush、write 的调用。 | 未确认 | 全局起始猜测 |
| [0x12a61c](0x12a61c.c) | \`delay\_output\_sp\` | 功能未能确认；可见对 \_nc\_baudrate、\_nc\_flush\_sp 的调用。 | 未确认 | — |
| [0x12a718](0x12a718.c) | \`delay\_output\` | 将调用转交给 delay\_output\_sp。 | 已注释 | — |
| [0x12a72c](0x12a72c.c) | \`\_nc\_outch\_sp\` | 功能未能确认；可见对 fileno、\_nc\_flush\_sp 的调用。 | 未确认 | 全局起始猜测 |
| [0x12a7f8](0x12a7f8.c) | \`\_nc\_flush\` | 将调用转交给 \_nc\_flush\_sp。 | 已注释 | — |
| [0x12a808](0x12a808.c) | \`\_nc\_outch\` | 将调用转交给 \_nc\_outch\_sp。 | 已注释 | — |
| [0x12a81c](0x12a81c.c) | \`\_nc\_putchar\` | 调用 putchar 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x12a820](0x12a820.c) | \`tputs\_sp\` | 功能未能确认；可见对 \_nc\_baudrate、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12aaf8](0x12aaf8.c) | \`putp\_sp\` | 将调用转交给 tputs\_sp。 | 已注释 | — |
| [0x12ab08](0x12ab08.c) | \`putp\` | 将调用转交给 putp\_sp。 | 已注释 | — |
| [0x12ab1c](0x12ab1c.c) | \`\_nc\_putp\_sp\` | 功能未能确认；可见对 tputs\_sp 的调用。 | 未确认 | — |
| [0x12ab3c](0x12ab3c.c) | \`\_nc\_putp\` | 将调用转交给 \_nc\_putp\_sp。 | 已注释 | — |
| [0x12ab54](0x12ab54.c) | \`tputs\` | 功能未能确认；可见对 tputs\_sp 的调用。 | 未确认 | — |
| [0x12abd0](0x12abd0.c) | \`FUN\_0012abd0\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x12ac14](0x12ac14.c) | \`\_nc\_get\_tty\_mode\_sp\` | 功能未能确认；可见对 tcgetattr、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12ac98](0x12ac98.c) | \`\_nc\_get\_tty\_mode\` | 将调用转交给 \_nc\_get\_tty\_mode\_sp。 | 已注释 | — |
| [0x12acac](0x12acac.c) | \`\_nc\_set\_tty\_mode\_sp\` | 功能未能确认；可见对 tcsetattr、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12ad38](0x12ad38.c) | \`\_nc\_set\_tty\_mode\` | 将调用转交给 \_nc\_set\_tty\_mode\_sp。 | 已注释 | — |
| [0x12ad4c](0x12ad4c.c) | \`def\_shell\_mode\_sp\` | 功能未能确认；可见对 \_nc\_get\_tty\_mode 的调用。 | 未确认 | — |
| [0x12adb8](0x12adb8.c) | \`def\_shell\_mode\` | 将调用转交给 def\_shell\_mode\_sp。 | 已注释 | — |
| [0x12adc8](0x12adc8.c) | \`def\_prog\_mode\_sp\` | 功能未能确认；可见对 \_nc\_get\_tty\_mode 的调用。 | 未确认 | — |
| [0x12ae1c](0x12ae1c.c) | \`def\_prog\_mode\` | 将调用转交给 def\_prog\_mode\_sp。 | 已注释 | — |
| [0x12ae2c](0x12ae2c.c) | \`reset\_prog\_mode\_sp\` | 重置 prog\_mode\_sp。 | 已注释 | — |
| [0x12ae98](0x12ae98.c) | \`reset\_prog\_mode\` | 重置 prog\_mode。 | 已注释 | — |
| [0x12aea8](0x12aea8.c) | \`reset\_shell\_mode\_sp\` | 重置 shell\_mode\_sp。 | 已注释 | — |
| [0x12af10](0x12af10.c) | \`reset\_shell\_mode\` | 重置 shell\_mode。 | 已注释 | — |
| [0x12af20](0x12af20.c) | \`savetty\_sp\` | 功能未能确认；可见对 \_nc\_get\_tty\_mode\_sp 的调用。 | 未确认 | — |
| [0x12af54](0x12af54.c) | \`savetty\` | 将调用转交给 savetty\_sp。 | 已注释 | — |
| [0x12af64](0x12af64.c) | \`resetty\_sp\` | 功能未能确认；可见对 \_nc\_set\_tty\_mode\_sp 的调用。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12af98](0x12af98.c) | \`resetty\` | 将调用转交给 resetty\_sp。 | 已注释 | — |
| [0x12afa8](0x12afa8.c) | \`\_nc\_timed\_wait\` | 功能未能确认；可见对 gettimeofday、select 的调用。 | 未确认 | — |
| [0x12b1b8](0x12b1b8.c) | \`\_nc\_first\_name\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x12b250](0x12b250.c) | \`\_nc\_name\_match\` | 功能未能确认。 | 未确认 | — |
| [0x12b2dc](0x12b2dc.c) | \`\_nc\_set\_buffer\_sp\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12b2e0](0x12b2e0.c) | \`\_nc\_set\_buffer\` | 将调用转交给 \_nc\_set\_buffer\_sp。 | 已注释 | — |
| [0x12b360](0x12b360.c) | \`FUN\_0012b360\` | 功能未能确认。 | 未确认 | — |
| [0x12b3c8](0x12b3c8.c) | \`FUN\_0012b3c8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12b424](0x12b424.c) | \`\_nc\_init\_termtype\` | 功能未能确认；可见对 \_nc\_err\_abort 的调用。 | 未确认 | — |
| [0x12b51c](0x12b51c.c) | \`\_nc\_read\_termtype\` | 功能未能确认；可见对 calloc、\_nc\_doalloc 的调用。 | 未确认 | — |
| [0x12bd8c](0x12bd8c.c) | \`\_nc\_read\_file\_entry\` | 功能未能确认；可见对 \_nc\_access、fopen64 的调用。 | 未确认 | — |
| [0x12bdd0](0x12bdd0.c) | \`FUN\_0012bdd0\` | 功能未能确认；可见对 strncmp、\_nc\_read\_termtype 的调用。 | 未确认 | — |
| [0x12c084](0x12c084.c) | \`\_nc\_read\_entry\` | 功能未能确认；可见对 sprintf、strcmp 的调用。 | 未确认 | — |
| [0x12c174](0x12c174.c) | \`\_nc\_read\_termcap\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12c178](0x12c178.c) | \`\_nc\_str\_init\` | 功能未能确认。 | 未确认 | — |
| [0x12c194](0x12c194.c) | \`\_nc\_str\_null\` | 将调用转交给 \_nc\_str\_init。 | 已注释 | — |
| [0x12c1a0](0x12c1a0.c) | \`\_nc\_str\_copy\` | 功能未能确认。 | 未确认 | — |
| [0x12c1b4](0x12c1b4.c) | \`\_nc\_safe\_strcat\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x12c23c](0x12c23c.c) | \`\_nc\_safe\_strcpy\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x12c2c4](0x12c2c4.c) | \`\_nc\_expand\_try\` | 功能未能确认；可见对 \_nc\_expand\_try、calloc 的调用。 | 未确认 | — |
| [0x12c37c](0x12c37c.c) | \`\_nc\_remove\_key\` | 功能未能确认；可见对 \_nc\_remove\_key 的调用。 | 未确认 | — |
| [0x12c3fc](0x12c3fc.c) | \`\_nc\_remove\_string\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x12c468](0x12c468.c) | \`FUN\_0012c468\` | 功能未能确认；可见调用方 \_nc\_trim\_sgr0。 | 未确认 | — |
| [0x12c4a4](0x12c4a4.c) | \`FUN\_0012c4a4\` | 功能未能确认；可见对 tparm、strdup 的调用。 | 未确认 | — |
| [0x12c504](0x12c504.c) | \`FUN\_0012c504\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x12c5b8](0x12c5b8.c) | \`FUN\_0012c5b8\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12c60c](0x12c60c.c) | \`FUN\_0012c60c\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12c664](0x12c664.c) | \`FUN\_0012c664\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x12c750](0x12c750.c) | \`\_nc\_trim\_sgr0\` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 未确认 | — |
| [0x12ca70](0x12ca70.c) | \`unctrl\_sp\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12cb10](0x12cb10.c) | \`unctrl\` | 将调用转交给 unctrl\_sp。 | 已注释 | — |
| [0x12cb24](0x12cb24.c) | \`FUN\_0012cb24\` | 功能未能确认；可见对 strlen、\_nc\_doalloc 的调用。 | 未确认 | — |
| [0x12cd1c](0x12cd1c.c) | \`\_nc\_visbuf2\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x12cd48](0x12cd48.c) | \`\_nc\_visbuf\` | 将调用转交给 \_nc\_visbuf2。 | 已注释 | — |
| [0x12cd54](0x12cd54.c) | \`\_nc\_visbufn\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x12cd88](0x12cd88.c) | \`define\_key\_sp\` | 功能未能确认；可见对 \_nc\_remove\_string、has\_key\_sp 的调用。 | 未确认 | — |
| [0x12ce68](0x12ce68.c) | \`define\_key\` | 将调用转交给 define\_key\_sp。 | 已注释 | — |
| [0x12ce80](0x12ce80.c) | \`\_nc\_hashed\_db\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12ce84](0x12ce84.c) | \`FUN\_0012ce84\` | 功能未能确认；可见调用方 key\_defined\_sp。 | 未确认 | — |
| [0x12cf24](0x12cf24.c) | \`key\_defined\_sp\` | 功能未能确认；函数体调用了 FUN\_0012ce84。 | 未确认 | — |
| [0x12cf40](0x12cf40.c) | \`key\_defined\` | 将调用转交给 key\_defined\_sp。 | 已注释 | — |
| [0x12cf54](0x12cf54.c) | \`keybound\_sp\` | 功能未能确认；可见对 \_nc\_expand\_try 的调用。 | 未确认 | — |
| [0x12cf8c](0x12cf8c.c) | \`keybound\` | 将调用转交给 keybound\_sp。 | 已注释 | — |
| [0x12cfa4](0x12cfa4.c) | \`keyok\_sp\` | 功能未能确认；可见对 \_nc\_expand\_try、\_nc\_remove\_key 的调用。 | 未确认 | — |
| [0x12d0d8](0x12d0d8.c) | \`keyok\` | 将调用转交给 keyok\_sp。 | 已注释 | — |
| [0x12d0f0](0x12d0f0.c) | \`curses\_version\` | 功能未能确认。 | 未确认 | — |
| [0x12d100](0x12d100.c) | \`FUN\_0012d100\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x12d110](0x12d110.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x14c000](0x14c000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c008](0x14c008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c010](0x14c010.c) | \`&lt;EXTERNAL&gt;::tcflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c018](0x14c018.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c020](0x14c020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c028](0x14c028.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c030](0x14c030.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c038](0x14c038.c) | \`&lt;EXTERNAL&gt;::vsscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c040](0x14c040.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14c048](0x14c048.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c050](0x14c050.c) | \`&lt;EXTERNAL&gt;::cfgetospeed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c058](0x14c058.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c060](0x14c060.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c068](0x14c068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14c070](0x14c070.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c078](0x14c078.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c088](0x14c088.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c090](0x14c090.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c098](0x14c098.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0a0](0x14c0a0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0a8](0x14c0a8.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0b0](0x14c0b0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0b8](0x14c0b8.c) | \`&lt;EXTERNAL&gt;::nl\_langinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0c0](0x14c0c0.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0c8](0x14c0c8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0d0](0x14c0d0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0d8](0x14c0d8.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0e8](0x14c0e8.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0f0](0x14c0f0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c0f8](0x14c0f8.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c100](0x14c100.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c108](0x14c108.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c110](0x14c110.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c118](0x14c118.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c128](0x14c128.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c130](0x14c130.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c138](0x14c138.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c140](0x14c140.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c148](0x14c148.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14c150](0x14c150.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c158](0x14c158.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c160](0x14c160.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c168](0x14c168.c) | \`&lt;EXTERNAL&gt;::sigismember\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c170](0x14c170.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c178](0x14c178.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c180](0x14c180.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c188](0x14c188.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c190](0x14c190.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c198](0x14c198.c) | \`&lt;EXTERNAL&gt;::getpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1a0](0x14c1a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1a8](0x14c1a8.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1b0](0x14c1b0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1b8](0x14c1b8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1c0](0x14c1c0.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1c8](0x14c1c8.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1d0](0x14c1d0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1d8](0x14c1d8.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1e0](0x14c1e0.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1e8](0x14c1e8.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1f0](0x14c1f0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c1f8](0x14c1f8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c200](0x14c200.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c208](0x14c208.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c210](0x14c210.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14c218](0x14c218.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c220](0x14c220.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c228](0x14c228.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c230](0x14c230.c) | \`&lt;EXTERNAL&gt;::putchar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c238](0x14c238.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c240](0x14c240.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c248](0x14c248.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14c250](0x14c250.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
