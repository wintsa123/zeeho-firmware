<!-- index_readmes.py -->

# gdbserver · AArch64 · 877b751a09d1 函数索引

[上级组件](../README.md)

正文 3101 · 未确认 2188 · 截断正文 215 · 无正文 82 · 外部符号 430 · 控制流预警 441

地址分段：[0x404a28–0x4196dc](#range-0) · [0x4197c4–0x43a060](#range-1) · [0x43a248–0x46b244](#range-2) · [0x46b25c–0x4d46c0](#range-3)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x404a28](0x404a28.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00405818，不传入参数。 | 已注释 | — |
| [0x404a40](0x404a40.c) | \`FUN\_00404a40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x404a60](0x404a60.c) | \`&lt;EXTERNAL&gt;::htons\` | 将调用转发给外部函数 htons。 | 外部符号 | 调用约定未知 |
| [0x404a70](0x404a70.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat\` | 将调用转发给外部函数 \_\_fxstat。 | 外部符号 | 调用约定未知 |
| [0x404a80](0x404a80.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::compare\` | 将调用转发给外部函数 std::\_\_cxx11::string::compare。 | 外部符号 | 调用约定未知 |
| [0x404a90](0x404a90.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x404aa0](0x404aa0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator=。 | 外部符号 | — |
| [0x404ab0](0x404ab0.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x404ac0](0x404ac0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_List\_node\_base::\_M\_hook\` | 将调用转发给外部函数 std::\_\_detail::\_List\_node\_base::\_M\_hook。 | 外部符号 | 调用约定未知 |
| [0x404ad0](0x404ad0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x404ae0](0x404ae0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x404af0](0x404af0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 将调用转发给外部函数 \_\_ctype\_get\_mb\_cur\_max。 | 外部符号 | 调用约定未知 |
| [0x404b00](0x404b00.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x404b10](0x404b10.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x404b20](0x404b20.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 将调用转发给外部函数 std::\_Rb\_tree\_insert\_and\_rebalance。 | 外部符号 | 调用约定未知 |
| [0x404b30](0x404b30.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x404b40](0x404b40.c) | \`&lt;EXTERNAL&gt;::execvp\` | 将调用转发给外部函数 execvp。 | 外部符号 | 调用约定未知 |
| [0x404b50](0x404b50.c) | \`&lt;EXTERNAL&gt;::setns\` | 将调用转发给外部函数 setns。 | 外部符号 | — |
| [0x404b60](0x404b60.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x404b70](0x404b70.c) | \`&lt;EXTERNAL&gt;::socketpair\` | 将调用转发给外部函数 socketpair。 | 外部符号 | 调用约定未知 |
| [0x404b80](0x404b80.c) | \`&lt;EXTERNAL&gt;::dirfd\` | 将调用转发给外部函数 dirfd。 | 外部符号 | 调用约定未知 |
| [0x404b90](0x404b90.c) | \`&lt;EXTERNAL&gt;::getppid\` | 将调用转发给外部函数 getppid。 | 外部符号 | 调用约定未知 |
| [0x404ba0](0x404ba0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x404bb0](0x404bb0.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x404bc0](0x404bc0.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x404bd0](0x404bd0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::compare\` | 将调用转发给外部函数 std::\_\_cxx11::string::compare。 | 外部符号 | 调用约定未知 |
| [0x404be0](0x404be0.c) | \`&lt;EXTERNAL&gt;::btowc\` | 将调用转发给外部函数 btowc。 | 外部符号 | 调用约定未知 |
| [0x404bf0](0x404bf0.c) | \`&lt;EXTERNAL&gt;::isalnum\` | 将调用转发给外部函数 isalnum。 | 外部符号 | 调用约定未知 |
| [0x404c00](0x404c00.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x404c10](0x404c10.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x404c20](0x404c20.c) | \`&lt;EXTERNAL&gt;::statfs\` | 将调用转发给外部函数 statfs。 | 外部符号 | 调用约定未知 |
| [0x404c30](0x404c30.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x404c40](0x404c40.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x404c50](0x404c50.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x404c60](0x404c60.c) | \`&lt;EXTERNAL&gt;::pread64\` | 将调用转发给外部函数 pread64。 | 外部符号 | 调用约定未知 |
| [0x404c70](0x404c70.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x404c80](0x404c80.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x404c90](0x404c90.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 将调用转发给外部函数 wcslen。 | 外部符号 | 调用约定未知 |
| [0x404ca0](0x404ca0.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x404cb0](0x404cb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x404cc0](0x404cc0.c) | \`&lt;EXTERNAL&gt;::ctime\` | 将调用转发给外部函数 ctime。 | 外部符号 | 调用约定未知 |
| [0x404cd0](0x404cd0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::c\_str\` | 将调用转发给外部函数 std::\_\_cxx11::string::c\_str。 | 外部符号 | 调用约定未知 |
| [0x404ce0](0x404ce0.c) | \`&lt;EXTERNAL&gt;::canonicalize\_file\_name\` | 将调用转发给外部函数 canonicalize\_file\_name。 | 外部符号 | 调用约定未知 |
| [0x404cf0](0x404cf0.c) | \`&lt;EXTERNAL&gt;::sigsuspend\` | 将调用转发给外部函数 sigsuspend。 | 外部符号 | 调用约定未知 |
| [0x404d00](0x404d00.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x404d10](0x404d10.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 将调用转发给外部函数 std::\_\_cxx11::string::string。 | 外部符号 | — |
| [0x404d20](0x404d20.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x404d30](0x404d30.c) | \`&lt;EXTERNAL&gt;::isspace\` | 将调用转发给外部函数 isspace。 | 外部符号 | 调用约定未知 |
| [0x404d40](0x404d40.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x404d50](0x404d50.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x404d60](0x404d60.c) | \`&lt;EXTERNAL&gt;::pipe2\` | 将调用转发给外部函数 pipe2。 | 外部符号 | 调用约定未知 |
| [0x404d70](0x404d70.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x404d80](0x404d80.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x404d90](0x404d90.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\_first\_of\` | 将调用转发给外部函数 std::\_\_cxx11::string::find\_first\_of。 | 外部符号 | 调用约定未知 |
| [0x404da0](0x404da0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x404db0](0x404db0.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x404dc0](0x404dc0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x404dd0](0x404dd0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x404de0](0x404de0.c) | \`&lt;EXTERNAL&gt;::wmempcpy\` | 将调用转发给外部函数 wmempcpy。 | 外部符号 | 调用约定未知 |
| [0x404df0](0x404df0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x404e00](0x404e00.c) | \`&lt;EXTERNAL&gt;::rand\` | 将调用转发给外部函数 rand。 | 外部符号 | 调用约定未知 |
| [0x404e10](0x404e10.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x404e20](0x404e20.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 将调用转发给外部函数 mbsrtowcs。 | 外部符号 | 调用约定未知 |
| [0x404e30](0x404e30.c) | \`&lt;EXTERNAL&gt;::ntohs\` | 将调用转发给外部函数 ntohs。 | 外部符号 | 调用约定未知 |
| [0x404e40](0x404e40.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x404e50](0x404e50.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x404e60](0x404e60.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\_first\_not\_of\` | 将调用转发给外部函数 std::\_\_cxx11::string::find\_first\_not\_of。 | 外部符号 | 调用约定未知 |
| [0x404e70](0x404e70.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::end\` | 将调用转发给外部函数 std::\_\_cxx11::string::end。 | 外部符号 | 调用约定未知 |
| [0x404e80](0x404e80.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x404e90](0x404e90.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 将调用转发给外部函数 std::\_\_cxx11::string::string。 | 外部符号 | — |
| [0x404ea0](0x404ea0.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x404eb0](0x404eb0.c) | \`&lt;EXTERNAL&gt;::pread\` | 将调用转发给外部函数 pread。 | 外部符号 | 调用约定未知 |
| [0x404ec0](0x404ec0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x404ed0](0x404ed0.c) | \`&lt;EXTERNAL&gt;::mbsinit\` | 将调用转发给外部函数 mbsinit。 | 外部符号 | 调用约定未知 |
| [0x404ee0](0x404ee0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_rebalance\_for\_erase\` | 将调用转发给外部函数 std::\_Rb\_tree\_rebalance\_for\_erase。 | 外部符号 | 调用约定未知 |
| [0x404ef0](0x404ef0.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 将调用转发给外部函数 setpgid。 | 外部符号 | 调用约定未知 |
| [0x404f00](0x404f00.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x404f10](0x404f10.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\~string\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::string::\~string。 | 外部符号 | — |
| [0x404f20](0x404f20.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator+=\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator+=。 | 外部符号 | — |
| [0x404f30](0x404f30.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 将调用转发给外部函数 tcgetpgrp。 | 外部符号 | 调用约定未知 |
| [0x404f40](0x404f40.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x404f50](0x404f50.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x404f60](0x404f60.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 将调用转发给外部函数 std::\_\_cxx11::string::string。 | 外部符号 | — |
| [0x404f70](0x404f70.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x404f80](0x404f80.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::size\` | 将调用转发给外部函数 std::\_\_cxx11::string::size。 | 外部符号 | 调用约定未知 |
| [0x404f90](0x404f90.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x404fa0](0x404fa0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x404fb0](0x404fb0.c) | \`&lt;EXTERNAL&gt;::wcscat\` | 将调用转发给外部函数 wcscat。 | 外部符号 | 调用约定未知 |
| [0x404fc0](0x404fc0.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x404fd0](0x404fd0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x404fe0](0x404fe0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x404ff0](0x404ff0.c) | \`&lt;EXTERNAL&gt;::isxdigit\` | 将调用转发给外部函数 isxdigit。 | 外部符号 | 调用约定未知 |
| [0x405000](0x405000.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x405010](0x405010.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x405020](0x405020.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x405030](0x405030.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x405040](0x405040.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x405050](0x405050.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x405060](0x405060.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 将调用转发给外部函数 wmemchr。 | 外部符号 | 调用约定未知 |
| [0x405070](0x405070.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x405080](0x405080.c) | \`&lt;EXTERNAL&gt;::wctype\` | 将调用转发给外部函数 wctype。 | 外部符号 | 调用约定未知 |
| [0x405090](0x405090.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x4050a0](0x4050a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x4050b0](0x4050b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator+=\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator+=。 | 外部符号 | — |
| [0x4050c0](0x4050c0.c) | \`&lt;EXTERNAL&gt;::getlogin\_r\` | 将调用转发给外部函数 getlogin\_r。 | 外部符号 | 调用约定未知 |
| [0x4050d0](0x4050d0.c) | \`&lt;EXTERNAL&gt;::tcsetpgrp\` | 将调用转发给外部函数 tcsetpgrp。 | 外部符号 | 调用约定未知 |
| [0x4050e0](0x4050e0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x4050f0](0x4050f0.c) | \`&lt;EXTERNAL&gt;::isprint\` | 将调用转发给外部函数 isprint。 | 外部符号 | 调用约定未知 |
| [0x405100](0x405100.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x405110](0x405110.c) | \`&lt;EXTERNAL&gt;::readdir\` | 将调用转发给外部函数 readdir。 | 外部符号 | 调用约定未知 |
| [0x405120](0x405120.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 将调用转发给外部函数 getpwnam\_r。 | 外部符号 | 调用约定未知 |
| [0x405130](0x405130.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x405140](0x405140.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x405150](0x405150.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::substr\` | 将调用转发给外部函数 std::\_\_cxx11::string::substr。 | 外部符号 | 调用约定未知 |
| [0x405160](0x405160.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x405170](0x405170.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x405180](0x405180.c) | \`&lt;EXTERNAL&gt;::fdopendir\` | 将调用转发给外部函数 fdopendir。 | 外部符号 | 调用约定未知 |
| [0x405190](0x405190.c) | \`&lt;EXTERNAL&gt;::memmem\` | 将调用转发给外部函数 memmem。 | 外部符号 | 调用约定未知 |
| [0x4051a0](0x4051a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::append\` | 将调用转发给外部函数 std::\_\_cxx11::string::append。 | 外部符号 | 调用约定未知 |
| [0x4051b0](0x4051b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x4051c0](0x4051c0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x4051d0](0x4051d0.c) | \`&lt;EXTERNAL&gt;::std::bad\_alloc::\~bad\_alloc\` | 功能未能确认；本地入口关联外部符号 std::bad\_alloc::\~bad\_alloc。 | 外部符号 | — |
| [0x4051e0](0x4051e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x4051f0](0x4051f0.c) | \`&lt;EXTERNAL&gt;::pwrite\` | 将调用转发给外部函数 pwrite。 | 外部符号 | 调用约定未知 |
| [0x405200](0x405200.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x405210](0x405210.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x405220](0x405220.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x405230](0x405230.c) | \`&lt;EXTERNAL&gt;::ptrace\` | 将调用转发给外部函数 ptrace。 | 外部符号 | 调用约定未知 |
| [0x405240](0x405240.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x405250](0x405250.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x405260](0x405260.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x405270](0x405270.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator=。 | 外部符号 | — |
| [0x405280](0x405280.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::erase\` | 将调用转发给外部函数 std::\_\_cxx11::string::erase。 | 外部符号 | — |
| [0x405290](0x405290.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x4052a0](0x4052a0.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x4052b0](0x4052b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator+=\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator+=。 | 外部符号 | — |
| [0x4052c0](0x4052c0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x4052d0](0x4052d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；本地入口关联外部符号 operator.delete\[\]。 | 外部符号 | 调用约定未知 |
| [0x4052e0](0x4052e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::data\` | 将调用转发给外部函数 std::\_\_cxx11::string::data。 | 外部符号 | 调用约定未知 |
| [0x4052f0](0x4052f0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x405300](0x405300.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\` | 将调用转发给外部函数 std::\_\_cxx11::string::find。 | 外部符号 | 调用约定未知 |
| [0x405310](0x405310.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::steady\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x405320](0x405320.c) | \`&lt;EXTERNAL&gt;::openat\` | 将调用转发给外部函数 openat。 | 外部符号 | 调用约定未知 |
| [0x405330](0x405330.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x405340](0x405340.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 将调用转发给外部函数 dladdr。 | 外部符号 | — |
| [0x405350](0x405350.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator=。 | 外部符号 | — |
| [0x405360](0x405360.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x405370](0x405370.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 将调用转发给外部函数 std::\_\_cxx11::string::string。 | 外部符号 | — |
| [0x405380](0x405380.c) | \`&lt;EXTERNAL&gt;::strchrnul\` | 将调用转发给外部函数 strchrnul。 | 外部符号 | 调用约定未知 |
| [0x405390](0x405390.c) | \`&lt;EXTERNAL&gt;::getpgid\` | 将调用转发给外部函数 getpgid。 | 外部符号 | 调用约定未知 |
| [0x4053a0](0x4053a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::resize\` | 将调用转发给外部函数 std::\_\_cxx11::string::resize。 | 外部符号 | 调用约定未知 |
| [0x4053b0](0x4053b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 将调用转发给外部函数 std::\_\_cxx11::string::string。 | 外部符号 | — |
| [0x4053c0](0x4053c0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x4053d0](0x4053d0.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x4053e0](0x4053e0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x4053f0](0x4053f0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x405400](0x405400.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 将调用转发给外部函数 getgrgid。 | 外部符号 | 调用约定未知 |
| [0x405410](0x405410.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x405420](0x405420.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x405430](0x405430.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x405440](0x405440.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x405450](0x405450.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x405460](0x405460.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::length\` | 将调用转发给外部函数 std::\_\_cxx11::string::length。 | 外部符号 | 调用约定未知 |
| [0x405470](0x405470.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x405480](0x405480.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x405490](0x405490.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x4054a0](0x4054a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x4054b0](0x4054b0.c) | \`&lt;EXTERNAL&gt;::vfork\` | 将调用转发给外部函数 vfork。 | 外部符号 | 调用约定未知 |
| [0x4054c0](0x4054c0.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 将调用转发给外部函数 tcgetattr。 | 外部符号 | 调用约定未知 |
| [0x4054d0](0x4054d0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::reserve\` | 将调用转发给外部函数 std::\_\_cxx11::string::reserve。 | 外部符号 | 调用约定未知 |
| [0x4054e0](0x4054e0.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x4054f0](0x4054f0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat\` | 将调用转发给外部函数 \_\_lxstat。 | 外部符号 | 调用约定未知 |
| [0x405500](0x405500.c) | \`&lt;EXTERNAL&gt;::\_\_fxstatat\` | 将调用转发给外部函数 \_\_fxstatat。 | 外部符号 | 调用约定未知 |
| [0x405510](0x405510.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405520](0x405520.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x405530](0x405530.c) | \`&lt;EXTERNAL&gt;::iswctype\` | 将调用转发给外部函数 iswctype。 | 外部符号 | 调用约定未知 |
| [0x405540](0x405540.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_List\_node\_base::\_M\_unhook\` | 将调用转发给外部函数 std::\_\_detail::\_List\_node\_base::\_M\_unhook。 | 外部符号 | 调用约定未知 |
| [0x405550](0x405550.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x405560](0x405560.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x405570](0x405570.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x405580](0x405580.c) | \`&lt;EXTERNAL&gt;::mempcpy\` | 将调用转发给外部函数 mempcpy。 | 外部符号 | 调用约定未知 |
| [0x405590](0x405590.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x4055a0](0x4055a0.c) | \`&lt;EXTERNAL&gt;::rewinddir\` | 将调用转发给外部函数 rewinddir。 | 外部符号 | 调用约定未知 |
| [0x4055b0](0x4055b0.c) | \`&lt;EXTERNAL&gt;::std::bad\_alloc::what\` | 将调用转发给外部函数 std::bad\_alloc::what。 | 外部符号 | 调用约定未知 |
| [0x4055c0](0x4055c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::empty\` | 将调用转发给外部函数 std::\_\_cxx11::string::empty。 | 外部符号 | 调用约定未知 |
| [0x4055d0](0x4055d0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x4055e0](0x4055e0.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 将调用转发给外部函数 tcsetattr。 | 外部符号 | 调用约定未知 |
| [0x4055f0](0x4055f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x405600](0x405600.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405610](0x405610.c) | \`&lt;EXTERNAL&gt;::strcoll\` | 将调用转发给外部函数 strcoll。 | 外部符号 | 调用约定未知 |
| [0x405620](0x405620.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x405630](0x405630.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x405640](0x405640.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x405650](0x405650.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x405660](0x405660.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x405670](0x405670.c) | \`&lt;EXTERNAL&gt;::vsprintf\` | 将调用转发给外部函数 vsprintf。 | 外部符号 | 调用约定未知 |
| [0x405680](0x405680.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x405690](0x405690.c) | \`&lt;EXTERNAL&gt;::lseek\` | 将调用转发给外部函数 lseek。 | 外部符号 | 调用约定未知 |
| [0x4056a0](0x4056a0.c) | \`&lt;EXTERNAL&gt;::towlower\` | 将调用转发给外部函数 towlower。 | 外部符号 | 调用约定未知 |
| [0x4056b0](0x4056b0.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x4056c0](0x4056c0.c) | \`&lt;EXTERNAL&gt;::getrlimit\` | 将调用转发给外部函数 getrlimit。 | 外部符号 | 调用约定未知 |
| [0x4056d0](0x4056d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x4056e0](0x4056e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x4056f0](0x4056f0.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x405700](0x405700.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x405710](0x405710.c) | \`&lt;EXTERNAL&gt;::personality\` | 将调用转发给外部函数 personality。 | 外部符号 | 调用约定未知 |
| [0x405720](0x405720.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x405730](0x405730.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 将调用转发给外部函数 longjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405740](0x405740.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::append\` | 将调用转发给外部函数 std::\_\_cxx11::string::append。 | 外部符号 | 调用约定未知 |
| [0x405750](0x405750.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x405760](0x405760.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 将调用转发给外部函数 strsignal。 | 外部符号 | 调用约定未知 |
| [0x405770](0x405770.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x405780](0x405780.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x405790](0x405790.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x4057a0](0x4057a0.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x4057b0](0x4057b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator\[\]\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator\[\]。 | 外部符号 | 调用约定未知 |
| [0x4057c0](0x4057c0.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 将调用转发给外部函数 inet\_ntoa。 | 外部符号 | 调用约定未知 |
| [0x4057d0](0x4057d0.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x405818](0x405818.c) | \`FUN\_00405818\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x405830](0x405830.c) | \`FUN\_00405830\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x405860](0x405860.c) | \`FUN\_00405860\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x405898](0x405898.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00405830。 | 未确认 | — |
| [0x4058c8](0x4058c8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4058cc](0x4058cc.c) | \`FUN\_004058cc\` | 功能未能确认；可见对 vsprintf 的调用。 | 未确认 | — |
| [0x4059c4](0x4059c4.c) | \`FUN\_004059c4\` | 功能未能确认。 | 未确认 | — |
| [0x405a20](0x405a20.c) | \`FUN\_00405a20\` | 功能未能确认；函数体调用了 FUN\_00417714、FUN\_00409290。 | 未确认 | — |
| [0x405ad0](0x405ad0.c) | \`FUN\_00405ad0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x405b08](0x405b08.c) | \`FUN\_00405b08\` | 功能未能确认；函数体调用了 FUN\_0040c014、FUN\_00417a3c。 | 未确认 | — |
| [0x405b5c](0x405b5c.c) | \`FUN\_00405b5c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405bac](0x405bac.c) | \`FUN\_00405bac\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405bfc](0x405bfc.c) | \`FUN\_00405bfc\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405c4c](0x405c4c.c) | \`FUN\_00405c4c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405c9c](0x405c9c.c) | \`FUN\_00405c9c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405cec](0x405cec.c) | \`FUN\_00405cec\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405d3c](0x405d3c.c) | \`FUN\_00405d3c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405d8c](0x405d8c.c) | \`FUN\_00405d8c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405ddc](0x405ddc.c) | \`FUN\_00405ddc\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405e34](0x405e34.c) | \`FUN\_00405e34\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405e84](0x405e84.c) | \`FUN\_00405e84\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405ed4](0x405ed4.c) | \`FUN\_00405ed4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405f24](0x405f24.c) | \`FUN\_00405f24\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405f74](0x405f74.c) | \`FUN\_00405f74\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x405fc4](0x405fc4.c) | \`FUN\_00405fc4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406014](0x406014.c) | \`FUN\_00406014\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406064](0x406064.c) | \`FUN\_00406064\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x4060b4](0x4060b4.c) | \`FUN\_004060b4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x40610c](0x40610c.c) | \`FUN\_0040610c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x40616c](0x40616c.c) | \`FUN\_0040616c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x4061cc](0x4061cc.c) | \`FUN\_004061cc\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406234](0x406234.c) | \`FUN\_00406234\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x40628c](0x40628c.c) | \`FUN\_0040628c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x4062e4](0x4062e4.c) | \`FUN\_004062e4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406334](0x406334.c) | \`FUN\_00406334\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406384](0x406384.c) | \`FUN\_00406384\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x4063dc](0x4063dc.c) | \`FUN\_004063dc\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x40642c](0x40642c.c) | \`FUN\_0040642c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406484](0x406484.c) | \`FUN\_00406484\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x4064e4](0x4064e4.c) | \`FUN\_004064e4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406544](0x406544.c) | \`FUN\_00406544\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x4065a4](0x4065a4.c) | \`FUN\_004065a4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406604](0x406604.c) | \`FUN\_00406604\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406664](0x406664.c) | \`FUN\_00406664\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x4066c4](0x4066c4.c) | \`FUN\_004066c4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406724](0x406724.c) | \`FUN\_00406724\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1c0 处的函数指针间接调用。 | 未确认 | — |
| [0x406784](0x406784.c) | \`FUN\_00406784\` | 功能未能确认。 | 未确认 | — |
| [0x406860](0x406860.c) | \`FUN\_00406860\` | 功能未能确认；可见将 0 写入 DAT\_004cb548 的操作。 | 未确认 | — |
| [0x407b50](0x407b50.c) | \`FUN\_00407b50\` | 功能未能确认；可见刷新流缓冲区的操作。 | 未确认 | — |
| [0x407ec8](0x407ec8.c) | \`FUN\_00407ec8\` | 功能未能确认；根据 local\_19 分派处理分支。 | 未确认 | — |
| [0x409264](0x409264.c) | \`FUN\_00409264\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x409290](0x409290.c) | \`FUN\_00409290\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x4092a8](0x4092a8.c) | \`FUN\_004092a8\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x4092c0](0x4092c0.c) | \`FUN\_004092c0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4092ec](0x4092ec.c) | \`FUN\_004092ec\` | 将调用转交给 FUN\_00409350。 | 已注释 | — |
| [0x409308](0x409308.c) | \`FUN\_00409308\` | 将调用转交给 FUN\_00409374。 | 已注释 | — |
| [0x409324](0x409324.c) | \`FUN\_00409324\` | 功能未能确认；函数体调用了 FUN\_004093ec、FUN\_0040939c。 | 未确认 | — |
| [0x409350](0x409350.c) | \`FUN\_00409350\` | 功能未能确认；函数体调用了 FUN\_004094cc。 | 未确认 | — |
| [0x409374](0x409374.c) | \`FUN\_00409374\` | 功能未能确认；函数体调用了 FUN\_004094cc。 | 未确认 | — |
| [0x40939c](0x40939c.c) | \`FUN\_0040939c\` | 功能未能确认；函数体调用了 FUN\_00409564、FUN\_00409578。 | 未确认 | — |
| [0x4093ec](0x4093ec.c) | \`FUN\_004093ec\` | 功能未能确认；函数体调用了 FUN\_004095a4、FUN\_004095c0。 | 未确认 | — |
| [0x409448](0x409448.c) | \`FUN\_00409448\` | 功能未能确认；函数体调用了 FUN\_00409600。 | 未确认 | — |
| [0x40948c](0x40948c.c) | \`FUN\_0040948c\` | 功能未能确认。 | 未确认 | — |
| [0x4094b4](0x4094b4.c) | \`FUN\_004094b4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4094cc](0x4094cc.c) | \`FUN\_004094cc\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4094f4](0x4094f4.c) | \`FUN\_004094f4\` | 将调用转交给 FUN\_00409614。 | 已注释 | — |
| [0x409514](0x409514.c) | \`FUN\_00409514\` | 功能未能确认；函数体调用了 FUN\_00409634、FUN\_004094f4。 | 未确认 | — |
| [0x409564](0x409564.c) | \`FUN\_00409564\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x409578](0x409578.c) | \`FUN\_00409578\` | 将调用转交给 FUN\_00409670。 | 已注释 | — |
| [0x4095a4](0x4095a4.c) | \`FUN\_004095a4\` | 将调用转交给 FUN\_00409698。 | 已注释 | — |
| [0x4095c0](0x4095c0.c) | \`FUN\_004095c0\` | 将调用转交给 FUN\_004096b4。 | 已注释 | — |
| [0x4095dc](0x4095dc.c) | \`FUN\_004095dc\` | 将调用转交给 FUN\_004092c0。 | 已注释 | — |
| [0x409600](0x409600.c) | \`FUN\_00409600\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x409614](0x409614.c) | \`FUN\_00409614\` | 将调用转交给 FUN\_004096d0。 | 已注释 | — |
| [0x409634](0x409634.c) | \`FUN\_00409634\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x409670](0x409670.c) | \`FUN\_00409670\` | 将调用转交给 FUN\_00409714。 | 已注释 | — |
| [0x409698](0x409698.c) | \`FUN\_00409698\` | 将调用转交给 FUN\_0040972c。 | 已注释 | — |
| [0x4096b4](0x4096b4.c) | \`FUN\_004096b4\` | 将调用转交给 FUN\_00409748。 | 已注释 | — |
| [0x4096d0](0x4096d0.c) | \`FUN\_004096d0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4096e4](0x4096e4.c) | \`FUN\_004096e4\` | 将调用转交给 FUN\_00409764。 | 已注释 | — |
| [0x409714](0x409714.c) | \`FUN\_00409714\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40972c](0x40972c.c) | \`FUN\_0040972c\` | 将调用转交给 FUN\_0040978c。 | 已注释 | — |
| [0x409748](0x409748.c) | \`FUN\_00409748\` | 将调用转交给 FUN\_004097a8。 | 已注释 | — |
| [0x409764](0x409764.c) | \`FUN\_00409764\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x40978c](0x40978c.c) | \`FUN\_0040978c\` | 将调用转交给 FUN\_004097c4。 | 已注释 | — |
| [0x4097a8](0x4097a8.c) | \`FUN\_004097a8\` | 将调用转交给 FUN\_004097d8。 | 已注释 | — |
| [0x4097c4](0x4097c4.c) | \`FUN\_004097c4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4097d8](0x4097d8.c) | \`FUN\_004097d8\` | 将调用转交给 FUN\_004097f4。 | 已注释 | — |
| [0x4097f4](0x4097f4.c) | \`FUN\_004097f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x409808](0x409808.c) | \`FUN\_00409808\` | 功能未能确认；函数体调用了 FUN\_004204e8。 | 未确认 | — |
| [0x4098c4](0x4098c4.c) | \`FUN\_004098c4\` | 返回全局数据 DAT\_004cb580。 | 已注释 | — |
| [0x4098d4](0x4098d4.c) | \`FUN\_004098d4\` | 功能未能确认；可见将 0 写入 DAT\_004cb580 的操作。 | 未确认 | — |
| [0x4099c0](0x4099c0.c) | \`FUN\_004099c0\` | 功能未能确认；函数体调用了 FUN\_0043d358、FUN\_0040d450。 | 未确认 | — |
| [0x409a30](0x409a30.c) | \`FUN\_00409a30\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x409b80](0x409b80.c) | \`FUN\_00409b80\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x409d90](0x409d90.c) | \`FUN\_00409d90\` | 功能未能确认；可见返回表达式 DAT\_004cb584 &amp; param\_1。 | 未确认 | — |
| [0x409e20](0x409e20.c) | \`FUN\_00409e20\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x409e64](0x409e64.c) | \`FUN\_00409e64\` | 功能未能确认。 | 未确认 | — |
| [0x409ecc](0x409ecc.c) | \`FUN\_00409ecc\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x409efc](0x409efc.c) | \`FUN\_00409efc\` | 功能未能确认。 | 未确认 | — |
| [0x409f28](0x409f28.c) | \`FUN\_00409f28\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x409fac](0x409fac.c) | \`FUN\_00409fac\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x40a04c](0x40a04c.c) | \`FUN\_0040a04c\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x40a100](0x40a100.c) | \`FUN\_0040a100\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x40a13c](0x40a13c.c) | \`FUN\_0040a13c\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x40a1c8](0x40a1c8.c) | \`FUN\_0040a1c8\` | 功能未能确认；函数体调用了 FUN\_0040a13c、FUN\_0040a04c。 | 未确认 | — |
| [0x40a214](0x40a214.c) | \`FUN\_0040a214\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x40a284](0x40a284.c) | \`FUN\_0040a284\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x40a2f4](0x40a2f4.c) | \`FUN\_0040a2f4\` | 功能未能确认；函数体调用了 FUN\_0040a100、FUN\_0040a634。 | 未确认 | — |
| [0x40a36c](0x40a36c.c) | \`FUN\_0040a36c\` | 功能未能确认；函数体调用了 FUN\_00409efc、FUN\_0040d58c。 | 未确认 | — |
| [0x40a3f8](0x40a3f8.c) | \`FUN\_0040a3f8\` | 功能未能确认；函数体调用了 FUN\_0040a2f4。 | 未确认 | — |
| [0x40a420](0x40a420.c) | \`FUN\_0040a420\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40a608](0x40a608.c) | \`FUN\_0040a608\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40a634](0x40a634.c) | \`FUN\_0040a634\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40a660](0x40a660.c) | \`FUN\_0040a660\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40a73c](0x40a73c.c) | \`FUN\_0040a73c\` | 功能未能确认；函数体调用了 FUN\_0040b0e4。 | 未确认 | — |
| [0x40a788](0x40a788.c) | \`FUN\_0040a788\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x40a7b0](0x40a7b0.c) | \`FUN\_0040a7b0\` | 功能未能确认。 | 未确认 | — |
| [0x40a7e8](0x40a7e8.c) | \`FUN\_0040a7e8\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x40b0e4](0x40b0e4.c) | \`FUN\_0040b0e4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40b110](0x40b110.c) | \`FUN\_0040b110\` | 功能未能确认；函数体调用了 FUN\_0040b574、FUN\_0040d58c。 | 未确认 | — |
| [0x40b1c8](0x40b1c8.c) | \`FUN\_0040b1c8\` | 将调用转交给 FUN\_0040b110。 | 已注释 | — |
| [0x40b1f8](0x40b1f8.c) | \`FUN\_0040b1f8\` | 将调用转交给 FUN\_0040b1c8。 | 已注释 | — |
| [0x40b224](0x40b224.c) | \`FUN\_0040b224\` | 将调用转交给 FUN\_0040b110。 | 已注释 | — |
| [0x40b258](0x40b258.c) | \`FUN\_0040b258\` | 将调用转交给 FUN\_0040b1c8。 | 已注释 | — |
| [0x40b284](0x40b284.c) | \`FUN\_0040b284\` | 功能未能确认；函数体调用了 FUN\_0040b58c。 | 未确认 | — |
| [0x40b31c](0x40b31c.c) | \`FUN\_0040b31c\` | 返回表达式 &amp;DAT\_00480850 的值。 | 已注释 | — |
| [0x40b328](0x40b328.c) | \`FUN\_0040b328\` | 将调用转交给 FUN\_0040b284。 | 已注释 | — |
| [0x40b350](0x40b350.c) | \`FUN\_0040b350\` | 将调用转交给 FUN\_0040b284。 | 已注释 | — |
| [0x40b378](0x40b378.c) | \`FUN\_0040b378\` | 功能未能确认；函数体调用了 FUN\_0040b58c。 | 未确认 | — |
| [0x40b3fc](0x40b3fc.c) | \`FUN\_0040b3fc\` | 将调用转交给 FUN\_0040b378。 | 已注释 | — |
| [0x40b424](0x40b424.c) | \`FUN\_0040b424\` | 将调用转交给 FUN\_0040b378。 | 已注释 | — |
| [0x40b44c](0x40b44c.c) | \`FUN\_0040b44c\` | 功能未能确认。 | 未确认 | — |
| [0x40b47c](0x40b47c.c) | \`FUN\_0040b47c\` | 将调用转交给 FUN\_0040b44c。 | 已注释 | — |
| [0x40b498](0x40b498.c) | \`FUN\_0040b498\` | 将调用转交给 FUN\_0040b44c。 | 已注释 | — |
| [0x40b4b4](0x40b4b4.c) | \`FUN\_0040b4b4\` | 功能未能确认；函数体调用了 FUN\_0040d62c。 | 未确认 | — |
| [0x40b510](0x40b510.c) | \`FUN\_0040b510\` | 将调用转交给 FUN\_0040b4b4。 | 已注释 | — |
| [0x40b538](0x40b538.c) | \`FUN\_0040b538\` | 将调用转交给 FUN\_0040b4b4。 | 已注释 | — |
| [0x40b560](0x40b560.c) | \`FUN\_0040b560\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40b574](0x40b574.c) | \`FUN\_0040b574\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x40b58c](0x40b58c.c) | \`FUN\_0040b58c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40b5b8](0x40b5b8.c) | \`FUN\_0040b5b8\` | 功能未能确认；函数体调用了 FUN\_004204e8。 | 未确认 | — |
| [0x40b65c](0x40b65c.c) | \`FUN\_0040b65c\` | 功能未能确认；可见将 0 写入 puVar1 偏移 0x52 处的操作。 | 未确认 | — |
| [0x40b6d0](0x40b6d0.c) | \`FUN\_0040b6d0\` | 功能未能确认；函数体调用了 FUN\_0040b510、FUN\_0040bf04。 | 未确认 | — |
| [0x40b71c](0x40b71c.c) | \`FUN\_0040b71c\` | 功能未能确认；可见将 2 写入 \*DAT\_004cb590 的操作。 | 未确认 | — |
| [0x40b8f0](0x40b8f0.c) | \`FUN\_0040b8f0\` | 功能未能确认；检查条件 \*param\_1 &lt; 0。 | 未确认 | — |
| [0x40b96c](0x40b96c.c) | \`FUN\_0040b96c\` | 将调用转交给 FUN\_0040b71c。 | 已注释 | — |
| [0x40b984](0x40b984.c) | \`FUN\_0040b984\` | 将调用转交给 FUN\_0040b71c。 | 已注释 | — |
| [0x40b99c](0x40b99c.c) | \`FUN\_0040b99c\` | 功能未能确认；函数体调用了 FUN\_0040b47c。 | 未确认 | — |
| [0x40b9cc](0x40b9cc.c) | \`FUN\_0040b9cc\` | 功能未能确认；函数体调用了 FUN\_0040b510。 | 未确认 | — |
| [0x40ba08](0x40ba08.c) | \`FUN\_0040ba08\` | 功能未能确认；函数体调用了 FUN\_0040b31c、FUN\_0040b328。 | 未确认 | — |
| [0x40ba1c](0x40ba1c.c) | \`FUN\_0040ba1c\` | 功能未能确认。 | 未确认 | — |
| [0x40ba44](0x40ba44.c) | \`FUN\_0040ba44\` | 功能未能确认；可见对 longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x40ba8c](0x40ba8c.c) | \`FUN\_0040ba8c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 子程序不返回 |
| [0x40bb5c](0x40bb5c.c) | \`FUN\_0040bb5c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x40bb70](0x40bb70.c) | \`FUN\_0040bb70\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x40bd28](0x40bd28.c) | \`FUN\_0040bd28\` | 功能未能确认；函数体调用了 FUN\_0040bb70、FUN\_0040bd28。 | 未确认 | — |
| [0x40bd70](0x40bd70.c) | \`FUN\_0040bd70\` | 功能未能确认；函数体调用了 FUN\_0040bb70、FUN\_0040bd28。 | 未确认 | — |
| [0x40bdb4](0x40bdb4.c) | \`FUN\_0040bdb4\` | 功能未能确认；函数体调用了 FUN\_0040bd28、FUN\_0040bd70。 | 未确认 | — |
| [0x40be50](0x40be50.c) | \`FUN\_0040be50\` | 功能未能确认；函数体调用了 FUN\_0040bd70、FUN\_0040c0d0。 | 未确认 | — |
| [0x40bee8](0x40bee8.c) | \`FUN\_0040bee8\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x40bf04](0x40bf04.c) | \`FUN\_0040bf04\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40bf30](0x40bf30.c) | \`FUN\_0040bf30\` | 将调用转交给 FUN\_0040c060。 | 已注释 | — |
| [0x40bf60](0x40bf60.c) | \`FUN\_0040bf60\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40bf8c](0x40bf8c.c) | \`FUN\_0040bf8c\` | 直接返回常量 0。 | 已注释 | — |
| [0x40bfa0](0x40bfa0.c) | \`FUN\_0040bfa0\` | 将 1 写入 DAT\_004cb5ac。 | 已注释 | — |
| [0x40bfb8](0x40bfb8.c) | \`FUN\_0040bfb8\` | 功能未能确认；函数体调用了 FUN\_0042c3bc、FUN\_0040bdb4。 | 未确认 | — |
| [0x40c014](0x40c014.c) | \`FUN\_0040c014\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | 子程序不返回 |
| [0x40c060](0x40c060.c) | \`FUN\_0040c060\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | 子程序不返回 |
| [0x40c0d0](0x40c0d0.c) | \`FUN\_0040c0d0\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | 子程序不返回 |
| [0x40c140](0x40c140.c) | \`FUN\_0040c140\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x40c160](0x40c160.c) | \`FUN\_0040c160\` | 功能未能确认；函数体调用了 FUN\_0044d5ac。 | 未确认 | 子程序不返回 |
| [0x40c174](0x40c174.c) | \`FUN\_0040c174\` | 功能未能确认；函数体调用了 FUN\_0040c21c。 | 未确认 | — |
| [0x40c21c](0x40c21c.c) | \`FUN\_0040c21c\` | 功能未能确认；可见对 vasprintf 的调用。 | 未确认 | — |
| [0x40c2a8](0x40c2a8.c) | \`FUN\_0040c2a8\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x40c39c](0x40c39c.c) | \`FUN\_0040c39c\` | 功能未能确认；可见对 vsnprintf、allocator 的调用。 | 未确认 | — |
| [0x40c518](0x40c518.c) | \`FUN\_0040c518\` | 功能未能确认；可见对 vsnprintf、allocator 的调用。 | 未确认 | — |
| [0x40c624](0x40c624.c) | \`FUN\_0040c624\` | 功能未能确认；函数体调用了 FUN\_0040c6cc。 | 未确认 | — |
| [0x40c6cc](0x40c6cc.c) | \`FUN\_0040c6cc\` | 功能未能确认；可见对 vsnprintf、std::\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x40c7a0](0x40c7a0.c) | \`FUN\_0040c7a0\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x40c7ec](0x40c7ec.c) | \`FUN\_0040c7ec\` | 功能未能确认；可见对 isalnum、tolower 的调用。 | 未确认 | — |
| [0x40c894](0x40c894.c) | \`FUN\_0040c894\` | 功能未能确认；可见对 tolower 的调用。 | 未确认 | — |
| [0x40c8e4](0x40c8e4.c) | \`FUN\_0040c8e4\` | 功能未能确认；可见对 isspace、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x40cba0](0x40cba0.c) | \`FUN\_0040cba0\` | 功能未能确认；可见对 isspace 的调用。 | 未确认 | — |
| [0x40cc00](0x40cc00.c) | \`FUN\_0040cc00\` | 功能未能确认；可见对 isspace 的调用。 | 未确认 | — |
| [0x40cc60](0x40cc60.c) | \`FUN\_0040cc60\` | 功能未能确认；可见对 isspace 的调用。 | 未确认 | — |
| [0x40ccc0](0x40ccc0.c) | \`FUN\_0040ccc0\` | 将调用转交给 FUN\_0040cc60。 | 已注释 | — |
| [0x40ccdc](0x40ccdc.c) | \`FUN\_0040ccdc\` | 功能未能确认；函数体调用了 FUN\_0040cfd4、FUN\_0040cff8。 | 未确认 | — |
| [0x40cd58](0x40cd58.c) | \`FUN\_0040cd58\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、std::\_\_cxx11::string::end 的调用。 | 未确认 | — |
| [0x40ce94](0x40ce94.c) | \`FUN\_0040ce94\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x40cf24](0x40cf24.c) | \`FUN\_0040cf24\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x40cfa8](0x40cfa8.c) | \`FUN\_0040cfa8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40cfd4](0x40cfd4.c) | \`FUN\_0040cfd4\` | 功能未能确认；函数体调用了 FUN\_0040d288。 | 未确认 | — |
| [0x40cff8](0x40cff8.c) | \`FUN\_0040cff8\` | 功能未能确认；函数体调用了 FUN\_0040d288。 | 未确认 | — |
| [0x40d020](0x40d020.c) | \`FUN\_0040d020\` | 功能未能确认；函数体调用了 FUN\_0040d2b0。 | 未确认 | — |
| [0x40d064](0x40d064.c) | \`FUN\_0040d064\` | 功能未能确认。 | 未确认 | — |
| [0x40d08c](0x40d08c.c) | \`FUN\_0040d08c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x40d0a4](0x40d0a4.c) | \`FUN\_0040d0a4\` | 将调用转交给 FUN\_0040d2c4。 | 已注释 | — |
| [0x40d0d0](0x40d0d0.c) | \`FUN\_0040d0d0\` | 功能未能确认；函数体调用了 FUN\_0040d134、FUN\_0040d164。 | 未确认 | — |
| [0x40d10c](0x40d10c.c) | \`FUN\_0040d10c\` | 返回表达式 \*param\_1 + param\_2 \* 8 的值。 | 已注释 | — |
| [0x40d134](0x40d134.c) | \`FUN\_0040d134\` | 功能未能确认；函数体调用了 FUN\_0040d358。 | 未确认 | — |
| [0x40d164](0x40d164.c) | \`FUN\_0040d164\` | 功能未能确认；函数体调用了 FUN\_0040d358。 | 未确认 | — |
| [0x40d194](0x40d194.c) | \`FUN\_0040d194\` | 功能未能确认；函数体调用了 FUN\_0040d380。 | 未确认 | — |
| [0x40d1d8](0x40d1d8.c) | \`FUN\_0040d1d8\` | 功能未能确认。 | 未确认 | — |
| [0x40d200](0x40d200.c) | \`FUN\_0040d200\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x40d218](0x40d218.c) | \`FUN\_0040d218\` | 功能未能确认；函数体调用了 FUN\_0040d394。 | 未确认 | — |
| [0x40d258](0x40d258.c) | \`FUN\_0040d258\` | 功能未能确认；函数体调用了 FUN\_0040d3bc。 | 未确认 | — |
| [0x40d288](0x40d288.c) | \`FUN\_0040d288\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40d2b0](0x40d2b0.c) | \`FUN\_0040d2b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40d2c4](0x40d2c4.c) | \`FUN\_0040d2c4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x40d314](0x40d314.c) | \`FUN\_0040d314\` | 功能未能确认；函数体调用了 FUN\_0040d380。 | 未确认 | — |
| [0x40d358](0x40d358.c) | \`FUN\_0040d358\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40d380](0x40d380.c) | \`FUN\_0040d380\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40d394](0x40d394.c) | \`FUN\_0040d394\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40d3bc](0x40d3bc.c) | \`FUN\_0040d3bc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40d3d0](0x40d3d0.c) | \`FUN\_0040d3d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40d3e4](0x40d3e4.c) | \`FUN\_0040d3e4\` | 将调用转交给 FUN\_0040d410。 | 已注释 | — |
| [0x40d410](0x40d410.c) | \`FUN\_0040d410\` | 将调用转交给 FUN\_0040d438。 | 已注释 | — |
| [0x40d438](0x40d438.c) | \`FUN\_0040d438\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40d450](0x40d450.c) | \`FUN\_0040d450\` | 功能未能确认；函数体调用了 FUN\_0044d73c。 | 未确认 | — |
| [0x40d4f4](0x40d4f4.c) | \`FUN\_0040d4f4\` | 功能未能确认；函数体调用了 FUN\_0044d6fc、FUN\_0044d7d4。 | 未确认 | 子程序不返回 |
| [0x40d58c](0x40d58c.c) | \`FUN\_0040d58c\` | 功能未能确认；函数体调用了 FUN\_0044d7d4。 | 未确认 | 子程序不返回 |
| [0x40d62c](0x40d62c.c) | \`FUN\_0040d62c\` | 功能未能确认；函数体调用了 FUN\_0044d870。 | 未确认 | — |
| [0x40d6d8](0x40d6d8.c) | \`FUN\_0040d6d8\` | 功能未能确认；函数体调用了 FUN\_0040e0d8、FUN\_0040e284。 | 未确认 | — |
| [0x40d79c](0x40d79c.c) | \`FUN\_0040d79c\` | 功能未能确认；函数体调用了 FUN\_0040e01c、FUN\_0040cff8。 | 未确认 | — |
| [0x40d894](0x40d894.c) | \`FUN\_0040d894\` | 功能未能确认；函数体调用了 FUN\_0040cfd4、FUN\_0040cff8。 | 未确认 | — |
| [0x40d938](0x40d938.c) | \`FUN\_0040d938\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x40d990](0x40d990.c) | \`FUN\_0040d990\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x40da5c](0x40da5c.c) | \`FUN\_0040da5c\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x40dbc8](0x40dbc8.c) | \`FUN\_0040dbc8\` | 功能未能确认；可见对 strlen、allocator 的调用。 | 未确认 | — |
| [0x40ddc0](0x40ddc0.c) | \`FUN\_0040ddc0\` | 将调用转交给 FUN\_0040dbc8。 | 已注释 | — |
| [0x40ddec](0x40ddec.c) | \`FUN\_0040ddec\` | 将调用转交给 FUN\_0040d10c。 | 已注释 | — |
| [0x40de0c](0x40de0c.c) | \`FUN\_0040de0c\` | 返回表达式 param\_1 + 0x18 的值。 | 已注释 | — |
| [0x40de24](0x40de24.c) | \`FUN\_0040de24\` | 返回表达式 param\_1 + 0x48 的值。 | 已注释 | — |
| [0x40de3c](0x40de3c.c) | \`FUN\_0040de3c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40de68](0x40de68.c) | \`FUN\_0040de68\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x40de80](0x40de80.c) | \`FUN\_0040de80\` | 功能未能确认；函数体调用了 FUN\_0040df2c。 | 未确认 | — |
| [0x40dea8](0x40dea8.c) | \`FUN\_0040dea8\` | 功能未能确认；函数体调用了 FUN\_0040df2c。 | 未确认 | — |
| [0x40df2c](0x40df2c.c) | \`FUN\_0040df2c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x40df68](0x40df68.c) | \`FUN\_0040df68\` | 功能未能确认；函数体调用了 FUN\_0040e198、FUN\_0040e1d8。 | 未确认 | — |
| [0x40df9c](0x40df9c.c) | \`FUN\_0040df9c\` | 将调用转交给 FUN\_0040e1b8。 | 已注释 | — |
| [0x40dfbc](0x40dfbc.c) | \`FUN\_0040dfbc\` | 将调用转交给 FUN\_0040df68。 | 已注释 | — |
| [0x40dfdc](0x40dfdc.c) | \`FUN\_0040dfdc\` | 将调用转交给 FUN\_0040dfbc。 | 已注释 | — |
| [0x40dffc](0x40dffc.c) | \`FUN\_0040dffc\` | 将调用转交给 FUN\_0040e1ec。 | 已注释 | — |
| [0x40e01c](0x40e01c.c) | \`FUN\_0040e01c\` | 功能未能确认；函数体调用了 FUN\_0040e128、FUN\_0040dfdc。 | 未确认 | — |
| [0x40e098](0x40e098.c) | \`FUN\_0040e098\` | 功能未能确认；函数体调用了 FUN\_0040d894、FUN\_0040dffc。 | 未确认 | — |
| [0x40e0d8](0x40e0d8.c) | \`FUN\_0040e0d8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e0ec](0x40e0ec.c) | \`FUN\_0040e0ec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e100](0x40e100.c) | \`FUN\_0040e100\` | 功能未能确认；函数体调用了 FUN\_0040e2dc。 | 未确认 | — |
| [0x40e128](0x40e128.c) | \`FUN\_0040e128\` | 将调用转交给 FUN\_0040e65c。 | 已注释 | — |
| [0x40e148](0x40e148.c) | \`FUN\_0040e148\` | 功能未能确认；函数体调用了 FUN\_0040d3d0、FUN\_0040d3e4。 | 未确认 | — |
| [0x40e198](0x40e198.c) | \`FUN\_0040e198\` | 将调用转交给 FUN\_0040e6cc。 | 已注释 | — |
| [0x40e1b8](0x40e1b8.c) | \`FUN\_0040e1b8\` | 将调用转交给 FUN\_0040e6e0。 | 已注释 | — |
| [0x40e1d8](0x40e1d8.c) | \`FUN\_0040e1d8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40e1ec](0x40e1ec.c) | \`FUN\_0040e1ec\` | 功能未能确认；函数体调用了 FUN\_0040e754、FUN\_0040e6f4。 | 未确认 | — |
| [0x40e220](0x40e220.c) | \`FUN\_0040e220\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e234](0x40e234.c) | \`FUN\_0040e234\` | 功能未能确认；函数体调用了 FUN\_0040e220、FUN\_0040e780。 | 未确认 | — |
| [0x40e264](0x40e264.c) | \`FUN\_0040e264\` | 将调用转交给 FUN\_0040e81c。 | 已注释 | — |
| [0x40e284](0x40e284.c) | \`FUN\_0040e284\` | 功能未能确认；函数体调用了 FUN\_0040e0d8、FUN\_0040e854。 | 未确认 | — |
| [0x40e2c8](0x40e2c8.c) | \`FUN\_0040e2c8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e2dc](0x40e2dc.c) | \`FUN\_0040e2dc\` | 功能未能确认；函数体调用了 FUN\_0040e2c8、FUN\_0040e8e0。 | 未确认 | — |
| [0x40e318](0x40e318.c) | \`FUN\_0040e318\` | 功能未能确认；函数体调用了 FUN\_0040d288。 | 未确认 | — |
| [0x40e35c](0x40e35c.c) | \`FUN\_0040e35c\` | 功能未能确认；函数体调用了 FUN\_0040d2b0。 | 未确认 | — |
| [0x40e38c](0x40e38c.c) | \`FUN\_0040e38c\` | 功能未能确认；函数体调用了 FUN\_0040e220、FUN\_0040e960。 | 未确认 | — |
| [0x40e3c0](0x40e3c0.c) | \`FUN\_0040e3c0\` | 功能未能确认；函数体调用了 FUN\_0040cfd4、FUN\_0040eaac。 | 未确认 | — |
| [0x40e55c](0x40e55c.c) | \`FUN\_0040e55c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e570](0x40e570.c) | \`FUN\_0040e570\` | 功能未能确认；函数体调用了 FUN\_0040e55c、FUN\_0040efd4。 | 未确认 | — |
| [0x40e5c4](0x40e5c4.c) | \`FUN\_0040e5c4\` | 将调用转交给 FUN\_0040f108。 | 已注释 | — |
| [0x40e5e8](0x40e5e8.c) | \`FUN\_0040e5e8\` | 功能未能确认；函数体调用了 FUN\_0040cfd4、FUN\_0040eb80。 | 未确认 | — |
| [0x40e63c](0x40e63c.c) | \`FUN\_0040e63c\` | 将调用转交给 FUN\_0040f260。 | 已注释 | — |
| [0x40e65c](0x40e65c.c) | \`FUN\_0040e65c\` | 将调用转交给 FUN\_0040f228。 | 已注释 | — |
| [0x40e67c](0x40e67c.c) | \`FUN\_0040e67c\` | 功能未能确认；函数体调用了 FUN\_0040f280、FUN\_0040e63c。 | 未确认 | — |
| [0x40e6cc](0x40e6cc.c) | \`FUN\_0040e6cc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40e6e0](0x40e6e0.c) | \`FUN\_0040e6e0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40e6f4](0x40e6f4.c) | \`FUN\_0040e6f4\` | 功能未能确认；函数体调用了 FUN\_0040f2bc、FUN\_0040e6f4。 | 未确认 | — |
| [0x40e754](0x40e754.c) | \`FUN\_0040e754\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40e76c](0x40e76c.c) | \`FUN\_0040e76c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e780](0x40e780.c) | \`FUN\_0040e780\` | 功能未能确认；函数体调用了 FUN\_0040cff8、FUN\_0040e76c。 | 未确认 | — |
| [0x40e81c](0x40e81c.c) | \`FUN\_0040e81c\` | 功能未能确认；函数体调用了 FUN\_0040e754、FUN\_0040e6f4。 | 未确认 | — |
| [0x40e854](0x40e854.c) | \`FUN\_0040e854\` | 功能未能确认；函数体调用了 FUN\_0040f5e4、FUN\_0040f61c。 | 未确认 | — |
| [0x40e8e0](0x40e8e0.c) | \`FUN\_0040e8e0\` | 功能未能确认；函数体调用了 FUN\_0040e81c、FUN\_0040f66c。 | 未确认 | — |
| [0x40e960](0x40e960.c) | \`FUN\_0040e960\` | 功能未能确认；函数体调用了 FUN\_0040eb80、FUN\_0040ebb0。 | 未确认 | — |
| [0x40eaac](0x40eaac.c) | \`FUN\_0040eaac\` | 功能未能确认；函数体调用了 FUN\_0040d380、FUN\_0040d2b0。 | 未确认 | — |
| [0x40eaf0](0x40eaf0.c) | \`FUN\_0040eaf0\` | 功能未能确认；函数体调用了 FUN\_0040d380、FUN\_0040d2b0。 | 未确认 | — |
| [0x40eb34](0x40eb34.c) | \`FUN\_0040eb34\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40eb48](0x40eb48.c) | \`FUN\_0040eb48\` | 功能未能确认；函数体调用了 FUN\_0040eb34、FUN\_0040f72c。 | 未确认 | — |
| [0x40eb80](0x40eb80.c) | \`FUN\_0040eb80\` | 功能未能确认；函数体调用了 FUN\_0040d358。 | 未确认 | — |
| [0x40ebb0](0x40ebb0.c) | \`FUN\_0040ebb0\` | 功能未能确认；函数体调用了 FUN\_0040d380。 | 未确认 | — |
| [0x40ebf4](0x40ebf4.c) | \`FUN\_0040ebf4\` | 功能未能确认；函数体调用了 FUN\_0040d288。 | 未确认 | — |
| [0x40ec34](0x40ec34.c) | \`FUN\_0040ec34\` | 功能未能确认；函数体调用了 FUN\_0040f77c、FUN\_0040eb34。 | 未确认 | — |
| [0x40ec98](0x40ec98.c) | \`FUN\_0040ec98\` | 功能未能确认；函数体调用了 FUN\_0040f77c、FUN\_0040f79c。 | 未确认 | — |
| [0x40ecd8](0x40ecd8.c) | \`FUN\_0040ecd8\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x40ecf0](0x40ecf0.c) | \`FUN\_0040ecf0\` | 功能未能确认；函数体调用了 FUN\_0040e220、FUN\_0040f320。 | 未确认 | — |
| [0x40eda8](0x40eda8.c) | \`FUN\_0040eda8\` | 功能未能确认；函数体调用了 FUN\_0040f80c、FUN\_0040cfd4。 | 未确认 | — |
| [0x40efc0](0x40efc0.c) | \`FUN\_0040efc0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40efd4](0x40efd4.c) | \`FUN\_0040efd4\` | 功能未能确认；函数体调用了 FUN\_0040fba8、FUN\_0040fa58。 | 未确认 | — |
| [0x40f0a0](0x40f0a0.c) | \`FUN\_0040f0a0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40f0b4](0x40f0b4.c) | \`FUN\_0040f0b4\` | 功能未能确认；函数体调用了 FUN\_0040f0a0、FUN\_0040fd6c。 | 未确认 | — |
| [0x40f108](0x40f108.c) | \`FUN\_0040f108\` | 功能未能确认；可见返回表达式 local\_8 - lVar1。 | 未确认 | — |
| [0x40f17c](0x40f17c.c) | \`FUN\_0040f17c\` | 功能未能确认；函数体调用了 FUN\_0040ebf4、FUN\_0040cff8。 | 未确认 | — |
| [0x40f228](0x40f228.c) | \`FUN\_0040f228\` | 功能未能确认；函数体调用了 FUN\_00410028。 | 未确认 | — |
| [0x40f260](0x40f260.c) | \`FUN\_0040f260\` | 将调用转交给 FUN\_00410048。 | 已注释 | — |
| [0x40f280](0x40f280.c) | \`FUN\_0040f280\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x40f2bc](0x40f2bc.c) | \`FUN\_0040f2bc\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x40f2d4](0x40f2d4.c) | \`FUN\_0040f2d4\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40f2ec](0x40f2ec.c) | \`FUN\_0040f2ec\` | 功能未能确认；函数体调用了 FUN\_0041008c、FUN\_004100d0。 | 未确认 | — |
| [0x40f320](0x40f320.c) | \`FUN\_0040f320\` | 功能未能确认；函数体调用了 FUN\_0040e76c、FUN\_00410100。 | 未确认 | — |
| [0x40f358](0x40f358.c) | \`FUN\_0040f358\` | 功能未能确认；函数体调用了 FUN\_0040f80c、FUN\_0040cfd4。 | 未确认 | — |
| [0x40f570](0x40f570.c) | \`FUN\_0040f570\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40f584](0x40f584.c) | \`FUN\_0040f584\` | 功能未能确认；函数体调用了 FUN\_0041018c。 | 未确认 | — |
| [0x40f5e4](0x40f5e4.c) | \`FUN\_0040f5e4\` | 功能未能确认；函数体调用了 FUN\_004101e0、FUN\_00410150。 | 未确认 | — |
| [0x40f61c](0x40f61c.c) | \`FUN\_0040f61c\` | 将调用转交给 FUN\_004101f4。 | 已注释 | — |
| [0x40f644](0x40f644.c) | \`FUN\_0040f644\` | 将调用转交给 FUN\_0041021c。 | 已注释 | — |
| [0x40f66c](0x40f66c.c) | \`FUN\_0040f66c\` | 返回表达式 param\_1 + 0x10 的值。 | 已注释 | — |
| [0x40f684](0x40f684.c) | \`FUN\_0040f684\` | 将调用转交给 FUN\_0040dea8。 | 已注释 | — |
| [0x40f6c0](0x40f6c0.c) | \`FUN\_0040f6c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40f6d4](0x40f6d4.c) | \`FUN\_0040f6d4\` | 将调用转交给 FUN\_00410258。 | 已注释 | — |
| [0x40f6fc](0x40f6fc.c) | \`FUN\_0040f6fc\` | 功能未能确认；函数体调用了 FUN\_0040d358。 | 未确认 | — |
| [0x40f72c](0x40f72c.c) | \`FUN\_0040f72c\` | 功能未能确认；函数体调用了 FUN\_0040eb34、FUN\_0040de68。 | 未确认 | — |
| [0x40f77c](0x40f77c.c) | \`FUN\_0040f77c\` | 功能未能确认；函数体调用了 FUN\_0040ecd8、FUN\_00410280。 | 未确认 | — |
| [0x40f79c](0x40f79c.c) | \`FUN\_0040f79c\` | 将调用转交给 FUN\_0041029c。 | 已注释 | — |
| [0x40f7c4](0x40f7c4.c) | \`FUN\_0040f7c4\` | 功能未能确认；函数体调用了 FUN\_004102b4、FUN\_004102c8。 | 未确认 | — |
| [0x40f80c](0x40f80c.c) | \`FUN\_0040f80c\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x40f8d8](0x40f8d8.c) | \`FUN\_0040f8d8\` | 功能未能确认；函数体调用了 FUN\_0040d2b0。 | 未确认 | — |
| [0x40f91c](0x40f91c.c) | \`FUN\_0040f91c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x40f954](0x40f954.c) | \`FUN\_0040f954\` | 功能未能确认；函数体调用了 FUN\_004103c8、FUN\_004103ec。 | 未确认 | — |
| [0x40f9a4](0x40f9a4.c) | \`FUN\_0040f9a4\` | 功能未能确认；函数体调用了 FUN\_0040f9ec、FUN\_0040fa44。 | 未确认 | — |
| [0x40f9ec](0x40f9ec.c) | \`FUN\_0040f9ec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40fa00](0x40fa00.c) | \`FUN\_0040fa00\` | 功能未能确认；函数体调用了 FUN\_0040fa44。 | 未确认 | — |
| [0x40fa44](0x40fa44.c) | \`FUN\_0040fa44\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40fa58](0x40fa58.c) | \`FUN\_0040fa58\` | 功能未能确认；函数体调用了 FUN\_0040e754、FUN\_0041041c。 | 未确认 | — |
| [0x40fba8](0x40fba8.c) | \`FUN\_0040fba8\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x40fbc0](0x40fbc0.c) | \`FUN\_0040fbc0\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40fbe4](0x40fbe4.c) | \`FUN\_0040fbe4\` | 功能未能确认；可见对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x40fcd4](0x40fcd4.c) | \`FUN\_0040fcd4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40fce8](0x40fce8.c) | \`FUN\_0040fce8\` | 功能未能确认；函数体调用了 FUN\_0040fcd4、FUN\_00410574。 | 未确认 | — |
| [0x40fd34](0x40fd34.c) | \`FUN\_0040fd34\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40fd58](0x40fd58.c) | \`FUN\_0040fd58\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40fd6c](0x40fd6c.c) | \`FUN\_0040fd6c\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40fd94](0x40fd94.c) | \`FUN\_0040fd94\` | 功能未能确认；函数体调用了 FUN\_0040e754、FUN\_0041041c。 | 未确认 | — |
| [0x40fef4](0x40fef4.c) | \`FUN\_0040fef4\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x40ff0c](0x40ff0c.c) | \`FUN\_0040ff0c\` | 功能未能确认；函数体调用了 FUN\_00410488、FUN\_0040fd6c。 | 未确认 | — |
| [0x40ffe0](0x40ffe0.c) | \`FUN\_0040ffe0\` | 功能未能确认；函数体调用了 FUN\_00410828、FUN\_0041083c。 | 未确认 | — |
| [0x410028](0x410028.c) | \`FUN\_00410028\` | 将调用转交给 FUN\_004108a4。 | 已注释 | — |
| [0x410048](0x410048.c) | \`FUN\_00410048\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41005c](0x41005c.c) | \`FUN\_0041005c\` | 将调用转交给 FUN\_004108b8。 | 已注释 | — |
| [0x41008c](0x41008c.c) | \`FUN\_0041008c\` | 功能未能确认；函数体调用了 FUN\_0040f6c0、FUN\_004108e0。 | 未确认 | — |
| [0x4100d0](0x4100d0.c) | \`FUN\_004100d0\` | 功能未能确认；函数体调用了 FUN\_0040f6c0、FUN\_00410928。 | 未确认 | — |
| [0x410100](0x410100.c) | \`FUN\_00410100\` | 功能未能确认；函数体调用了 FUN\_0040e76c、FUN\_0040de68。 | 未确认 | — |
| [0x410150](0x410150.c) | \`FUN\_00410150\` | 将调用转交给 FUN\_00410958。 | 已注释 | — |
| [0x410178](0x410178.c) | \`FUN\_00410178\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41018c](0x41018c.c) | \`FUN\_0041018c\` | 功能未能确认；函数体调用了 FUN\_00410178。 | 未确认 | — |
| [0x4101e0](0x4101e0.c) | \`FUN\_004101e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4101f4](0x4101f4.c) | \`FUN\_004101f4\` | 将调用转交给 FUN\_00410970。 | 已注释 | — |
| [0x41021c](0x41021c.c) | \`FUN\_0041021c\` | 将调用转交给 FUN\_0040f570。 | 已注释 | — |
| [0x410244](0x410244.c) | \`FUN\_00410244\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410258](0x410258.c) | \`FUN\_00410258\` | 将调用转交给 FUN\_00410244。 | 已注释 | — |
| [0x410280](0x410280.c) | \`FUN\_00410280\` | 将调用转交给 FUN\_004109b0。 | 已注释 | — |
| [0x41029c](0x41029c.c) | \`FUN\_0041029c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4102b4](0x4102b4.c) | \`FUN\_004102b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4102c8](0x4102c8.c) | \`FUN\_004102c8\` | 功能未能确认；函数体调用了 FUN\_004109cc、FUN\_004109e0。 | 未确认 | — |
| [0x41031c](0x41031c.c) | \`FUN\_0041031c\` | 功能未能确认；函数体调用了 FUN\_004101e0、FUN\_00410a14。 | 未确认 | — |
| [0x41033c](0x41033c.c) | \`FUN\_0041033c\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x410368](0x410368.c) | \`FUN\_00410368\` | 功能未能确认。 | 未确认 | — |
| [0x4103a0](0x4103a0.c) | \`FUN\_004103a0\` | 将调用转交给 FUN\_00410a30。 | 已注释 | — |
| [0x4103c8](0x4103c8.c) | \`FUN\_004103c8\` | 功能未能确认；函数体调用了 FUN\_00410a80。 | 未确认 | — |
| [0x4103ec](0x4103ec.c) | \`FUN\_004103ec\` | 将调用转交给 FUN\_00410aa4。 | 已注释 | — |
| [0x41041c](0x41041c.c) | \`FUN\_0041041c\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x410434](0x410434.c) | \`FUN\_00410434\` | 功能未能确认；函数体调用了 FUN\_00410ad8、FUN\_00410af4。 | 未确认 | — |
| [0x41045c](0x41045c.c) | \`FUN\_0041045c\` | 调用 FUN\_00410b0c 并返回其结果。 | 已注释 | — |
| [0x410488](0x410488.c) | \`FUN\_00410488\` | 功能未能确认；函数体调用了 FUN\_0040fd34。 | 未确认 | — |
| [0x4104b0](0x4104b0.c) | \`FUN\_004104b0\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x4104e0](0x4104e0.c) | \`FUN\_004104e0\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x410510](0x410510.c) | \`FUN\_00410510\` | 功能未能确认；函数体调用了 FUN\_00410b38、FUN\_00410af4。 | 未确认 | — |
| [0x410538](0x410538.c) | \`FUN\_00410538\` | 功能未能确认；函数体调用了 FUN\_0040efc0、FUN\_00410b54。 | 未确认 | — |
| [0x410574](0x410574.c) | \`FUN\_00410574\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410588](0x410588.c) | \`FUN\_00410588\` | 功能未能确认；函数体调用了 FUN\_00410434、FUN\_0041045c。 | 未确认 | — |
| [0x410624](0x410624.c) | \`FUN\_00410624\` | 功能未能确认；函数体调用了 FUN\_00410434、FUN\_0041045c。 | 未确认 | — |
| [0x4106b8](0x4106b8.c) | \`FUN\_004106b8\` | 功能未能确认；函数体调用了 FUN\_0040fcd4。 | 未确认 | — |
| [0x410708](0x410708.c) | \`FUN\_00410708\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x410738](0x410738.c) | \`FUN\_00410738\` | 功能未能确认；函数体调用了 FUN\_0040fd34。 | 未确认 | — |
| [0x410760](0x410760.c) | \`FUN\_00410760\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x410790](0x410790.c) | \`FUN\_00410790\` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 未确认 | — |
| [0x4107d0](0x4107d0.c) | \`FUN\_004107d0\` | 功能未能确认；可见对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 未确认 | — |
| [0x410828](0x410828.c) | \`FUN\_00410828\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41083c](0x41083c.c) | \`FUN\_0041083c\` | 功能未能确认；函数体调用了 FUN\_00410b94、FUN\_00410bb4。 | 未确认 | — |
| [0x4108a4](0x4108a4.c) | \`FUN\_004108a4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4108b8](0x4108b8.c) | \`FUN\_004108b8\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x4108e0](0x4108e0.c) | \`FUN\_004108e0\` | 将调用转交给 FUN\_00410be8。 | 已注释 | — |
| [0x410900](0x410900.c) | \`FUN\_00410900\` | 将调用转交给 FUN\_00410c04。 | 已注释 | — |
| [0x410928](0x410928.c) | \`FUN\_00410928\` | 将调用转交给 FUN\_00410c28。 | 已注释 | — |
| [0x410958](0x410958.c) | \`FUN\_00410958\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x410970](0x410970.c) | \`FUN\_00410970\` | 功能未能确认；函数体调用了 FUN\_00410150。 | 未确认 | — |
| [0x4109b0](0x4109b0.c) | \`FUN\_004109b0\` | 将调用转交给 FUN\_00410c50。 | 已注释 | — |
| [0x4109cc](0x4109cc.c) | \`FUN\_004109cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4109e0](0x4109e0.c) | \`FUN\_004109e0\` | 将调用转交给 FUN\_00410c64。 | 已注释 | — |
| [0x410a14](0x410a14.c) | \`FUN\_00410a14\` | 将调用转交给 FUN\_00410ce0。 | 已注释 | — |
| [0x410a30](0x410a30.c) | \`FUN\_00410a30\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x410a80](0x410a80.c) | \`FUN\_00410a80\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x410aa4](0x410aa4.c) | \`FUN\_00410aa4\` | 将调用转交给 FUN\_00410cf4。 | 已注释 | — |
| [0x410ad8](0x410ad8.c) | \`FUN\_00410ad8\` | 将调用转交给 FUN\_00410d20。 | 已注释 | — |
| [0x410af4](0x410af4.c) | \`FUN\_00410af4\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x410b0c](0x410b0c.c) | \`FUN\_00410b0c\` | 功能未能确认；可见对 std::\_\_cxx11::string::compare 的调用。 | 未确认 | — |
| [0x410b38](0x410b38.c) | \`FUN\_00410b38\` | 将调用转交给 FUN\_00410d20。 | 已注释 | — |
| [0x410b54](0x410b54.c) | \`FUN\_00410b54\` | 功能未能确认；函数体调用了 FUN\_00410d40、FUN\_0040efc0。 | 未确认 | — |
| [0x410b94](0x410b94.c) | \`FUN\_00410b94\` | 功能未能确认；函数体调用了 FUN\_0040d2b0。 | 未确认 | — |
| [0x410bb4](0x410bb4.c) | \`FUN\_00410bb4\` | 将调用转交给 FUN\_00410df4。 | 已注释 | — |
| [0x410be8](0x410be8.c) | \`FUN\_00410be8\` | 将调用转交给 FUN\_00410e58。 | 已注释 | — |
| [0x410c04](0x410c04.c) | \`FUN\_00410c04\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x410c28](0x410c28.c) | \`FUN\_00410c28\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x410c50](0x410c50.c) | \`FUN\_00410c50\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410c64](0x410c64.c) | \`FUN\_00410c64\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x410ce0](0x410ce0.c) | \`FUN\_00410ce0\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x410cf4](0x410cf4.c) | \`FUN\_00410cf4\` | 将调用转交给 FUN\_00410e6c。 | 已注释 | — |
| [0x410d20](0x410d20.c) | \`FUN\_00410d20\` | 将调用转交给 FUN\_00410eb4。 | 已注释 | — |
| [0x410d40](0x410d40.c) | \`FUN\_00410d40\` | 功能未能确认；函数体调用了 FUN\_0040f6c0、FUN\_00410ed0。 | 未确认 | — |
| [0x410d64](0x410d64.c) | \`FUN\_00410d64\` | 功能未能确认；函数体调用了 FUN\_0040de68、FUN\_0040f6c0。 | 未确认 | — |
| [0x410df4](0x410df4.c) | \`FUN\_00410df4\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x410e58](0x410e58.c) | \`FUN\_00410e58\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410e6c](0x410e6c.c) | \`FUN\_00410e6c\` | 功能未能确认；函数体调用了 FUN\_00410f30、FUN\_00410f50。 | 未确认 | — |
| [0x410eb4](0x410eb4.c) | \`FUN\_00410eb4\` | 将调用转交给 FUN\_00410fa4。 | 已注释 | — |
| [0x410ed0](0x410ed0.c) | \`FUN\_00410ed0\` | 将调用转交给 FUN\_00410fb8。 | 已注释 | — |
| [0x410ef8](0x410ef8.c) | \`FUN\_00410ef8\` | 功能未能确认；函数体调用了 FUN\_0040efc0、FUN\_00411008。 | 未确认 | — |
| [0x410f30](0x410f30.c) | \`FUN\_00410f30\` | 功能未能确认；函数体调用了 FUN\_0041105c、FUN\_004102b4。 | 未确认 | — |
| [0x410f50](0x410f50.c) | \`FUN\_00410f50\` | 功能未能确认；函数体调用了 FUN\_004109cc、FUN\_00410bb4。 | 未确认 | — |
| [0x410fa4](0x410fa4.c) | \`FUN\_00410fa4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410fb8](0x410fb8.c) | \`FUN\_00410fb8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x411008](0x411008.c) | \`FUN\_00411008\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41105c](0x41105c.c) | \`FUN\_0041105c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x411074](0x411074.c) | \`FUN\_00411074\` | 直接返回常量 0x3ffffffffffffff。 | 已注释 | — |
| [0x411088](0x411088.c) | \`FUN\_00411088\` | 功能未能确认。 | 未确认 | — |
| [0x4110f8](0x4110f8.c) | \`FUN\_004110f8\` | 将调用转交给 FUN\_00411088。 | 已注释 | — |
| [0x411124](0x411124.c) | \`FUN\_00411124\` | 将调用转交给 FUN\_00411088。 | 已注释 | — |
| [0x411150](0x411150.c) | \`FUN\_00411150\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x411234](0x411234.c) | \`FUN\_00411234\` | 功能未能确认；检查 param\_1 与掩码 0xfffff1f4 按位与的结果是否为零。 | 未确认 | — |
| [0x411320](0x411320.c) | \`FUN\_00411320\` | 功能未能确认；检查 param\_1 与掩码 0xffff3e00 按位与的结果是否为零。 | 未确认 | — |
| [0x4114b4](0x4114b4.c) | \`FUN\_004114b4\` | 功能未能确认；检查 param\_1 与掩码 0x100 按位与的结果是否为零。 | 未确认 | — |
| [0x41161c](0x41161c.c) | \`FUN\_0041161c\` | 功能未能确认；函数体调用了 FUN\_004114b4、FUN\_00411088。 | 未确认 | — |
| [0x41164c](0x41164c.c) | \`FUN\_0041164c\` | 将调用转交给 FUN\_00411088。 | 已注释 | — |
| [0x411678](0x411678.c) | \`FUN\_00411678\` | 功能未能确认；函数体调用了 FUN\_004110f8、FUN\_0041161c。 | 未确认 | — |
| [0x41181c](0x41181c.c) | \`FUN\_0041181c\` | 功能未能确认；可见对 opendir、getrlimit 的调用。 | 未确认 | — |
| [0x411a0c](0x411a0c.c) | \`FUN\_00411a0c\` | 功能未能确认；函数体调用了 FUN\_00412190。 | 未确认 | — |
| [0x411a38](0x411a38.c) | \`FUN\_00411a38\` | 将调用转交给 FUN\_0041181c。 | 已注释 | — |
| [0x411a5c](0x411a5c.c) | \`FUN\_00411a5c\` | 将调用转交给 FUN\_00411a0c。 | 已注释 | — |
| [0x411a80](0x411a80.c) | \`FUN\_00411a80\` | 功能未能确认；函数体调用了 FUN\_00412210、FUN\_00412234。 | 未确认 | — |
| [0x411b4c](0x411b4c.c) | \`FUN\_00411b4c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x411be0](0x411be0.c) | \`FUN\_00411be0\` | 将调用转交给 FUN\_0041181c。 | 已注释 | — |
| [0x411c04](0x411c04.c) | \`FUN\_00411c04\` | 功能未能确认；可见将 1 写入 DAT\_004cb5c8 的操作。 | 未确认 | — |
| [0x411c9c](0x411c9c.c) | \`FUN\_00411c9c\` | 功能未能确认；函数体调用了 FUN\_00411c04。 | 未确认 | — |
| [0x411cd0](0x411cd0.c) | \`FUN\_00411cd0\` | 功能未能确认；函数体调用了 FUN\_00411c04。 | 未确认 | — |
| [0x411d04](0x411d04.c) | \`FUN\_00411d04\` | 功能未能确认；可见对 open 的调用。 | 未确认 | — |
| [0x411d54](0x411d54.c) | \`FUN\_00411d54\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | — |
| [0x411e88](0x411e88.c) | \`FUN\_00411e88\` | 功能未能确认；可见对 socketpair 的调用。 | 未确认 | — |
| [0x411ef4](0x411ef4.c) | \`FUN\_00411ef4\` | 功能未能确认；可见对 socket 的调用。 | 未确认 | — |
| [0x411f44](0x411f44.c) | \`FUN\_00411f44\` | 功能未能确认；可见对 pipe2 的调用。 | 未确认 | — |
| [0x411f94](0x411f94.c) | \`FUN\_00411f94\` | 调用 close 并返回其结果。 | 已注释 | — |
| [0x411fc0](0x411fc0.c) | \`FUN\_00411fc0\` | 功能未能确认；函数体调用了 FUN\_004120b0、FUN\_0040b224。 | 未确认 | — |
| [0x412004](0x412004.c) | \`FUN\_00412004\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x4120b0](0x4120b0.c) | \`FUN\_004120b0\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x4120c8](0x4120c8.c) | \`FUN\_004120c8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4120f4](0x4120f4.c) | \`FUN\_004120f4\` | 功能未能确认；可见调用方 \_INIT\_1。 | 未确认 | — |
| [0x412154](0x412154.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_004120f4。 | 已注释 | — |
| [0x412170](0x412170.c) | \`FUN\_00412170\` | 将调用转交给 FUN\_004123e0。 | 已注释 | — |
| [0x412190](0x412190.c) | \`FUN\_00412190\` | 功能未能确认；函数体调用了 FUN\_00412234、FUN\_0041249c。 | 未确认 | — |
| [0x412210](0x412210.c) | \`FUN\_00412210\` | 功能未能确认；函数体调用了 FUN\_004126b4。 | 未确认 | — |
| [0x412234](0x412234.c) | \`FUN\_00412234\` | 功能未能确认；函数体调用了 FUN\_004126b4。 | 未确认 | — |
| [0x41225c](0x41225c.c) | \`FUN\_0041225c\` | 功能未能确认；函数体调用了 FUN\_004126dc、FUN\_00412700。 | 未确认 | — |
| [0x412290](0x412290.c) | \`FUN\_00412290\` | 功能未能确认；函数体调用了 FUN\_004127dc。 | 未确认 | — |
| [0x4122d4](0x4122d4.c) | \`FUN\_004122d4\` | 功能未能确认；函数体调用了 FUN\_004127dc。 | 未确认 | — |
| [0x412304](0x412304.c) | \`FUN\_00412304\` | 功能未能确认；函数体调用了 FUN\_00412210、FUN\_004127f0。 | 未确认 | — |
| [0x412358](0x412358.c) | \`FUN\_00412358\` | 功能未能确认。 | 未确认 | — |
| [0x412380](0x412380.c) | \`FUN\_00412380\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x412398](0x412398.c) | \`FUN\_00412398\` | 将调用转交给 FUN\_00412950。 | 已注释 | — |
| [0x4123c0](0x4123c0.c) | \`FUN\_004123c0\` | 将调用转交给 FUN\_004129dc。 | 已注释 | — |
| [0x4123e0](0x4123e0.c) | \`FUN\_004123e0\` | 将调用转交给 FUN\_004129a4。 | 已注释 | — |
| [0x412400](0x412400.c) | \`FUN\_00412400\` | 功能未能确认；函数体调用了 FUN\_004129fc、FUN\_004123c0。 | 未确认 | — |
| [0x412450](0x412450.c) | \`FUN\_00412450\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x412464](0x412464.c) | \`FUN\_00412464\` | 功能未能确认；函数体调用了 FUN\_00412450、FUN\_00412a38。 | 未确认 | — |
| [0x41249c](0x41249c.c) | \`FUN\_0041249c\` | 功能未能确认；函数体调用了 FUN\_00412a88、FUN\_00412210。 | 未确认 | — |
| [0x4126b4](0x4126b4.c) | \`FUN\_004126b4\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4126dc](0x4126dc.c) | \`FUN\_004126dc\` | 功能未能确认；函数体调用了 FUN\_00412c88。 | 未确认 | — |
| [0x412700](0x412700.c) | \`FUN\_00412700\` | 功能未能确认；函数体调用了 FUN\_00412cc0、FUN\_00412d00。 | 未确认 | — |
| [0x4127dc](0x4127dc.c) | \`FUN\_004127dc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4127f0](0x4127f0.c) | \`FUN\_004127f0\` | 功能未能确认；函数体调用了 FUN\_00412d94。 | 未确认 | — |
| [0x412820](0x412820.c) | \`FUN\_00412820\` | 功能未能确认；函数体调用了 FUN\_00412dbc。 | 未确认 | — |
| [0x412864](0x412864.c) | \`FUN\_00412864\` | 功能未能确认；函数体调用了 FUN\_004126b4。 | 未确认 | — |
| [0x4128a4](0x4128a4.c) | \`FUN\_004128a4\` | 功能未能确认；函数体调用了 FUN\_00412864、FUN\_00412234。 | 未确认 | — |
| [0x412950](0x412950.c) | \`FUN\_00412950\` | 功能未能确认；函数体调用了 FUN\_00412e18、FUN\_00412988。 | 未确认 | — |
| [0x412988](0x412988.c) | \`FUN\_00412988\` | 将调用转交给 FUN\_00412e38。 | 已注释 | — |
| [0x4129a4](0x4129a4.c) | \`FUN\_004129a4\` | 功能未能确认；函数体调用了 FUN\_00412e54。 | 未确认 | — |
| [0x4129dc](0x4129dc.c) | \`FUN\_004129dc\` | 将调用转交给 FUN\_00412e74。 | 已注释 | — |
| [0x4129fc](0x4129fc.c) | \`FUN\_004129fc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x412a38](0x412a38.c) | \`FUN\_00412a38\` | 功能未能确认；函数体调用了 FUN\_00412450、FUN\_0040de68。 | 未确认 | — |
| [0x412a88](0x412a88.c) | \`FUN\_00412a88\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x412b54](0x412b54.c) | \`FUN\_00412b54\` | 功能未能确认；函数体调用了 FUN\_004127dc。 | 未确认 | — |
| [0x412b98](0x412b98.c) | \`FUN\_00412b98\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x412bd0](0x412bd0.c) | \`FUN\_00412bd0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x412be4](0x412be4.c) | \`FUN\_00412be4\` | 功能未能确认；函数体调用了 FUN\_00412f2c、FUN\_00412f50。 | 未确认 | — |
| [0x412c34](0x412c34.c) | \`FUN\_00412c34\` | 将调用转交给 FUN\_00412f80。 | 已注释 | — |
| [0x412c5c](0x412c5c.c) | \`FUN\_00412c5c\` | 将调用转交给 FUN\_00412f98。 | 已注释 | — |
| [0x412c88](0x412c88.c) | \`FUN\_00412c88\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x412cac](0x412cac.c) | \`FUN\_00412cac\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x412cc0](0x412cc0.c) | \`FUN\_00412cc0\` | 功能未能确认；函数体调用了 FUN\_00412cac、FUN\_00412fc0。 | 未确认 | — |
| [0x412d00](0x412d00.c) | \`FUN\_00412d00\` | 功能未能确认；函数体调用了 FUN\_004127dc。 | 未确认 | — |
| [0x412d44](0x412d44.c) | \`FUN\_00412d44\` | 功能未能确认；函数体调用了 FUN\_00412380。 | 未确认 | — |
| [0x412d80](0x412d80.c) | \`FUN\_00412d80\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x412d94](0x412d94.c) | \`FUN\_00412d94\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x412dbc](0x412dbc.c) | \`FUN\_00412dbc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x412dd0](0x412dd0.c) | \`FUN\_00412dd0\` | 功能未能确认；函数体调用了 FUN\_00413154、FUN\_00413168。 | 未确认 | — |
| [0x412e18](0x412e18.c) | \`FUN\_00412e18\` | 将调用转交给 FUN\_004131d0。 | 已注释 | — |
| [0x412e38](0x412e38.c) | \`FUN\_00412e38\` | 将调用转交给 FUN\_004131f8。 | 已注释 | — |
| [0x412e54](0x412e54.c) | \`FUN\_00412e54\` | 将调用转交给 FUN\_00413214。 | 已注释 | — |
| [0x412e74](0x412e74.c) | \`FUN\_00412e74\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x412e88](0x412e88.c) | \`FUN\_00412e88\` | 将调用转交给 FUN\_00413228。 | 已注释 | — |
| [0x412eb8](0x412eb8.c) | \`FUN\_00412eb8\` | 功能未能确认；函数体调用了 FUN\_0041326c、FUN\_00413250。 | 未确认 | — |
| [0x412ed8](0x412ed8.c) | \`FUN\_00412ed8\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x412f04](0x412f04.c) | \`FUN\_00412f04\` | 将调用转交给 FUN\_00413280。 | 已注释 | — |
| [0x412f2c](0x412f2c.c) | \`FUN\_00412f2c\` | 功能未能确认；函数体调用了 FUN\_004132d0。 | 未确认 | — |
| [0x412f50](0x412f50.c) | \`FUN\_00412f50\` | 将调用转交给 FUN\_004132f4。 | 已注释 | — |
| [0x412f80](0x412f80.c) | \`FUN\_00412f80\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x412f98](0x412f98.c) | \`FUN\_00412f98\` | 将调用转交给 FUN\_00413328。 | 已注释 | — |
| [0x412fc0](0x412fc0.c) | \`FUN\_00412fc0\` | 功能未能确认；函数体调用了 FUN\_00412b54、FUN\_00412d44。 | 未确认 | — |
| [0x413154](0x413154.c) | \`FUN\_00413154\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x413168](0x413168.c) | \`FUN\_00413168\` | 功能未能确认；函数体调用了 FUN\_00413340、FUN\_00413360。 | 未确认 | — |
| [0x4131d0](0x4131d0.c) | \`FUN\_004131d0\` | 功能未能确认；函数体调用了 FUN\_00413394、FUN\_004133b4。 | 未确认 | — |
| [0x4131f8](0x4131f8.c) | \`FUN\_004131f8\` | 将调用转交给 FUN\_004133d0。 | 已注释 | — |
| [0x413214](0x413214.c) | \`FUN\_00413214\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x413228](0x413228.c) | \`FUN\_00413228\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x413250](0x413250.c) | \`FUN\_00413250\` | 将调用转交给 FUN\_004133ec。 | 已注释 | — |
| [0x41326c](0x41326c.c) | \`FUN\_0041326c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x413280](0x413280.c) | \`FUN\_00413280\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4132d0](0x4132d0.c) | \`FUN\_004132d0\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4132f4](0x4132f4.c) | \`FUN\_004132f4\` | 将调用转交给 FUN\_00413400。 | 已注释 | — |
| [0x413328](0x413328.c) | \`FUN\_00413328\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x413340](0x413340.c) | \`FUN\_00413340\` | 功能未能确认；函数体调用了 FUN\_004127dc。 | 未确认 | — |
| [0x413360](0x413360.c) | \`FUN\_00413360\` | 将调用转交给 FUN\_0041342c。 | 已注释 | — |
| [0x413394](0x413394.c) | \`FUN\_00413394\` | 将调用转交给 FUN\_00413490。 | 已注释 | — |
| [0x4133b4](0x4133b4.c) | \`FUN\_004133b4\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x4133d0](0x4133d0.c) | \`FUN\_004133d0\` | 将调用转交给 FUN\_004134a4。 | 已注释 | — |
| [0x4133ec](0x4133ec.c) | \`FUN\_004133ec\` | 直接返回常量 0x3fffffffffffffff。 | 已注释 | — |
| [0x413400](0x413400.c) | \`FUN\_00413400\` | 将调用转交给 FUN\_004134b8。 | 已注释 | — |
| [0x41342c](0x41342c.c) | \`FUN\_0041342c\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x413490](0x413490.c) | \`FUN\_00413490\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4134a4](0x4134a4.c) | \`FUN\_004134a4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4134b8](0x4134b8.c) | \`FUN\_004134b8\` | 功能未能确认；函数体调用了 FUN\_00413500、FUN\_00413520。 | 未确认 | — |
| [0x413500](0x413500.c) | \`FUN\_00413500\` | 功能未能确认；函数体调用了 FUN\_00413574、FUN\_0041358c。 | 未确认 | — |
| [0x413520](0x413520.c) | \`FUN\_00413520\` | 功能未能确认；函数体调用了 FUN\_004135a0、FUN\_00413360。 | 未确认 | — |
| [0x413574](0x413574.c) | \`FUN\_00413574\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41358c](0x41358c.c) | \`FUN\_0041358c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4135a0](0x4135a0.c) | \`FUN\_004135a0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4135b4](0x4135b4.c) | \`FUN\_004135b4\` | 功能未能确认；函数体调用了 FUN\_00412bd0、FUN\_00412c5c。 | 未确认 | — |
| [0x413604](0x413604.c) | \`FUN\_00413604\` | 功能未能确认；可见对 strlen、strncpy 的调用。 | 未确认 | — |
| [0x414174](0x414174.c) | \`FUN\_00414174\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4141a0](0x4141a0.c) | \`FUN\_004141a0\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x4141d4](0x4141d4.c) | \`FUN\_004141d4\` | 将调用转交给 FUN\_00414488。 | 已注释 | — |
| [0x4141f4](0x4141f4.c) | \`FUN\_004141f4\` | 将调用转交给 FUN\_004144a8。 | 已注释 | — |
| [0x414214](0x414214.c) | \`FUN\_00414214\` | 将调用转交给 FUN\_004141f4。 | 已注释 | — |
| [0x414234](0x414234.c) | \`FUN\_00414234\` | 功能未能确认；函数体调用了 FUN\_00414214。 | 未确认 | — |
| [0x41425c](0x41425c.c) | \`FUN\_0041425c\` | 功能未能确认；函数体调用了 FUN\_004095a4、FUN\_004144d0。 | 未确认 | — |
| [0x4142bc](0x4142bc.c) | \`FUN\_004142bc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4142d0](0x4142d0.c) | \`FUN\_004142d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4142e4](0x4142e4.c) | \`FUN\_004142e4\` | 功能未能确认；函数体调用了 FUN\_00409374、FUN\_004142bc。 | 未确认 | — |
| [0x4143ac](0x4143ac.c) | \`FUN\_004143ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4143c0](0x4143c0.c) | \`FUN\_004143c0\` | 功能未能确认；函数体调用了 FUN\_00409374、FUN\_004142bc。 | 未确认 | — |
| [0x414488](0x414488.c) | \`FUN\_00414488\` | 将调用转交给 FUN\_00414a34。 | 已注释 | — |
| [0x4144a8](0x4144a8.c) | \`FUN\_004144a8\` | 功能未能确认；函数体调用了 FUN\_00414a6c、FUN\_00414a8c。 | 未确认 | — |
| [0x4144d0](0x4144d0.c) | \`FUN\_004144d0\` | 功能未能确认；函数体调用了 FUN\_0040e220。 | 未确认 | — |
| [0x414524](0x414524.c) | \`FUN\_00414524\` | 功能未能确认；函数体调用了 FUN\_004142bc、FUN\_004142d0。 | 未确认 | — |
| [0x414578](0x414578.c) | \`FUN\_00414578\` | 功能未能确认；函数体调用了 FUN\_00414b10、FUN\_00409350。 | 未确认 | — |
| [0x4147ac](0x4147ac.c) | \`FUN\_004147ac\` | 功能未能确认；函数体调用了 FUN\_004142bc、FUN\_004143ac。 | 未确认 | — |
| [0x414800](0x414800.c) | \`FUN\_00414800\` | 功能未能确认；函数体调用了 FUN\_00414b10、FUN\_00409350。 | 未确认 | — |
| [0x414a34](0x414a34.c) | \`FUN\_00414a34\` | 功能未能确认；函数体调用了 FUN\_00414d38。 | 未确认 | — |
| [0x414a6c](0x414a6c.c) | \`FUN\_00414a6c\` | 将调用转交给 FUN\_00414d58。 | 已注释 | — |
| [0x414a8c](0x414a8c.c) | \`FUN\_00414a8c\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x414aa8](0x414aa8.c) | \`FUN\_00414aa8\` | 功能未能确认；函数体调用了 FUN\_004142bc、FUN\_004142d0。 | 未确认 | — |
| [0x414b10](0x414b10.c) | \`FUN\_00414b10\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x414bdc](0x414bdc.c) | \`FUN\_00414bdc\` | 功能未能确认；函数体调用了 FUN\_00409600。 | 未确认 | — |
| [0x414c20](0x414c20.c) | \`FUN\_00414c20\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x414c58](0x414c58.c) | \`FUN\_00414c58\` | 功能未能确认；函数体调用了 FUN\_00414de0、FUN\_00414e04。 | 未确认 | — |
| [0x414ca8](0x414ca8.c) | \`FUN\_00414ca8\` | 将调用转交给 FUN\_00414e34。 | 已注释 | — |
| [0x414cd0](0x414cd0.c) | \`FUN\_00414cd0\` | 功能未能确认；函数体调用了 FUN\_004142bc、FUN\_004143ac。 | 未确认 | — |
| [0x414d38](0x414d38.c) | \`FUN\_00414d38\` | 将调用转交给 FUN\_00414e4c。 | 已注释 | — |
| [0x414d58](0x414d58.c) | \`FUN\_00414d58\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414d6c](0x414d6c.c) | \`FUN\_00414d6c\` | 功能未能确认；函数体调用了 FUN\_00414e7c、FUN\_00414e60。 | 未确认 | — |
| [0x414d8c](0x414d8c.c) | \`FUN\_00414d8c\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 4 的值。 | 已注释 | — |
| [0x414db8](0x414db8.c) | \`FUN\_00414db8\` | 将调用转交给 FUN\_00414e90。 | 已注释 | — |
| [0x414de0](0x414de0.c) | \`FUN\_00414de0\` | 功能未能确认；函数体调用了 FUN\_00414ee0。 | 未确认 | — |
| [0x414e04](0x414e04.c) | \`FUN\_00414e04\` | 将调用转交给 FUN\_00414f04。 | 已注释 | — |
| [0x414e34](0x414e34.c) | \`FUN\_00414e34\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414e4c](0x414e4c.c) | \`FUN\_00414e4c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414e60](0x414e60.c) | \`FUN\_00414e60\` | 将调用转交给 FUN\_00414f38。 | 已注释 | — |
| [0x414e7c](0x414e7c.c) | \`FUN\_00414e7c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x414e90](0x414e90.c) | \`FUN\_00414e90\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x414ee0](0x414ee0.c) | \`FUN\_00414ee0\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x414f04](0x414f04.c) | \`FUN\_00414f04\` | 将调用转交给 FUN\_00414f4c。 | 已注释 | — |
| [0x414f38](0x414f38.c) | \`FUN\_00414f38\` | 直接返回常量 0xfffffffffffffff。 | 已注释 | — |
| [0x414f4c](0x414f4c.c) | \`FUN\_00414f4c\` | 功能未能确认；函数体调用了 FUN\_00414ff4、FUN\_0041504c。 | 未确认 | — |
| [0x414ff4](0x414ff4.c) | \`FUN\_00414ff4\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x415024](0x415024.c) | \`FUN\_00415024\` | 功能未能确认。 | 未确认 | — |
| [0x41504c](0x41504c.c) | \`FUN\_0041504c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x415060](0x415060.c) | \`FUN\_00415060\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x415078](0x415078.c) | \`FUN\_00415078\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41508c](0x41508c.c) | \`FUN\_0041508c\` | 功能未能确认；函数体调用了 FUN\_00415078、FUN\_0040de68。 | 未确认 | — |
| [0x4150e0](0x4150e0.c) | \`FUN\_004150e0\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x415120](0x415120.c) | \`FUN\_00415120\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x415138](0x415138.c) | \`FUN\_00415138\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x415218](0x415218.c) | \`FUN\_00415218\` | 功能未能确认；函数体调用了 FUN\_004152fc、FUN\_00415394。 | 未确认 | — |
| [0x4152d0](0x4152d0.c) | \`FUN\_004152d0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4152fc](0x4152fc.c) | \`FUN\_004152fc\` | 功能未能确认；函数体调用了 FUN\_00478edc、FUN\_0040d4f4。 | 未确认 | — |
| [0x415374](0x415374.c) | \`FUN\_00415374\` | 将调用转交给 FUN\_0047acbc。 | 已注释 | — |
| [0x415394](0x415394.c) | \`FUN\_00415394\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4153ac](0x4153ac.c) | \`FUN\_004153ac\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x4153c4](0x4153c4.c) | \`FUN\_004153c4\` | 将调用转交给 FUN\_004153ec。 | 已注释 | — |
| [0x4153ec](0x4153ec.c) | \`FUN\_004153ec\` | 功能未能确认；函数体调用了 FUN\_004141f4、FUN\_004095a4。 | 未确认 | — |
| [0x415424](0x415424.c) | \`FUN\_00415424\` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 未确认 | — |
| [0x4154e8](0x4154e8.c) | \`FUN\_004154e8\` | 功能未能确认；函数体调用了 FUN\_00415684、FUN\_00415424。 | 未确认 | — |
| [0x415540](0x415540.c) | \`FUN\_00415540\` | 将调用转交给 FUN\_00415424。 | 已注释 | — |
| [0x41556c](0x41556c.c) | \`FUN\_0041556c\` | 功能未能确认；函数体调用了 FUN\_00415684、FUN\_00415540。 | 未确认 | — |
| [0x4155bc](0x4155bc.c) | \`FUN\_004155bc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4155e8](0x4155e8.c) | \`FUN\_004155e8\` | 功能未能确认；函数体调用了 FUN\_0041572c、FUN\_004142bc。 | 未确认 | — |
| [0x415684](0x415684.c) | \`FUN\_00415684\` | 将调用转交给 FUN\_0041598c。 | 已注释 | — |
| [0x4156a4](0x4156a4.c) | \`FUN\_004156a4\` | 功能未能确认；函数体调用了 FUN\_004159fc、FUN\_00415a10。 | 未确认 | — |
| [0x4156f4](0x4156f4.c) | \`FUN\_004156f4\` | 功能未能确认；函数体调用了 FUN\_004142bc、FUN\_00415a3c。 | 未确认 | — |
| [0x41572c](0x41572c.c) | \`FUN\_0041572c\` | 功能未能确认；函数体调用了 FUN\_00415a90。 | 未确认 | — |
| [0x415754](0x415754.c) | \`FUN\_00415754\` | 功能未能确认；函数体调用了 FUN\_00415ab8、FUN\_00415b84。 | 未确认 | — |
| [0x41596c](0x41596c.c) | \`FUN\_0041596c\` | 将调用转交给 FUN\_00415d24。 | 已注释 | — |
| [0x41598c](0x41598c.c) | \`FUN\_0041598c\` | 将调用转交给 FUN\_00415cec。 | 已注释 | — |
| [0x4159ac](0x4159ac.c) | \`FUN\_004159ac\` | 功能未能确认；函数体调用了 FUN\_00415cb0、FUN\_0041596c。 | 未确认 | — |
| [0x4159fc](0x4159fc.c) | \`FUN\_004159fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x415a10](0x415a10.c) | \`FUN\_00415a10\` | 将调用转交给 FUN\_00415d44。 | 已注释 | — |
| [0x415a3c](0x415a3c.c) | \`FUN\_00415a3c\` | 功能未能确认；函数体调用了 FUN\_004142bc、FUN\_0040de68。 | 未确认 | — |
| [0x415a90](0x415a90.c) | \`FUN\_00415a90\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x415ab8](0x415ab8.c) | \`FUN\_00415ab8\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x415b84](0x415b84.c) | \`FUN\_00415b84\` | 功能未能确认；函数体调用了 FUN\_00415a90。 | 未确认 | — |
| [0x415ba8](0x415ba8.c) | \`FUN\_00415ba8\` | 功能未能确认；函数体调用了 FUN\_00415c24。 | 未确认 | — |
| [0x415bec](0x415bec.c) | \`FUN\_00415bec\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x415c24](0x415c24.c) | \`FUN\_00415c24\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x415c38](0x415c38.c) | \`FUN\_00415c38\` | 功能未能确认；函数体调用了 FUN\_00415de0、FUN\_00415e04。 | 未确认 | — |
| [0x415c88](0x415c88.c) | \`FUN\_00415c88\` | 将调用转交给 FUN\_00415e34。 | 已注释 | — |
| [0x415cb0](0x415cb0.c) | \`FUN\_00415cb0\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x415cec](0x415cec.c) | \`FUN\_00415cec\` | 功能未能确认；函数体调用了 FUN\_00415e88。 | 未确认 | — |
| [0x415d24](0x415d24.c) | \`FUN\_00415d24\` | 将调用转交给 FUN\_00415ea8。 | 已注释 | — |
| [0x415d44](0x415d44.c) | \`FUN\_00415d44\` | 将调用转交给 FUN\_00415ed0。 | 已注释 | — |
| [0x415d6c](0x415d6c.c) | \`FUN\_00415d6c\` | 功能未能确认；函数体调用了 FUN\_00415f34、FUN\_00415f18。 | 未确认 | — |
| [0x415d8c](0x415d8c.c) | \`FUN\_00415d8c\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x415db8](0x415db8.c) | \`FUN\_00415db8\` | 将调用转交给 FUN\_00415f48。 | 已注释 | — |
| [0x415de0](0x415de0.c) | \`FUN\_00415de0\` | 功能未能确认；函数体调用了 FUN\_00415f98。 | 未确认 | — |
| [0x415e04](0x415e04.c) | \`FUN\_00415e04\` | 将调用转交给 FUN\_00415fbc。 | 已注释 | — |
| [0x415e34](0x415e34.c) | \`FUN\_00415e34\` | 将调用转交给 FUN\_004093ec。 | 已注释 | — |
| [0x415e58](0x415e58.c) | \`FUN\_00415e58\` | 将调用转交给 FUN\_00415ff0。 | 已注释 | — |
| [0x415e88](0x415e88.c) | \`FUN\_00415e88\` | 将调用转交给 FUN\_00416018。 | 已注释 | — |
| [0x415ea8](0x415ea8.c) | \`FUN\_00415ea8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x415ebc](0x415ebc.c) | \`FUN\_00415ebc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x415ed0](0x415ed0.c) | \`FUN\_00415ed0\` | 功能未能确认；函数体调用了 FUN\_00415ebc、FUN\_0041602c。 | 未确认 | — |
| [0x415f18](0x415f18.c) | \`FUN\_00415f18\` | 将调用转交给 FUN\_0041604c。 | 已注释 | — |
| [0x415f34](0x415f34.c) | \`FUN\_00415f34\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x415f48](0x415f48.c) | \`FUN\_00415f48\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x415f98](0x415f98.c) | \`FUN\_00415f98\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x415fbc](0x415fbc.c) | \`FUN\_00415fbc\` | 将调用转交给 FUN\_00416060。 | 已注释 | — |
| [0x415ff0](0x415ff0.c) | \`FUN\_00415ff0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x416018](0x416018.c) | \`FUN\_00416018\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41602c](0x41602c.c) | \`FUN\_0041602c\` | 将调用转交给 FUN\_004093ec。 | 已注释 | — |
| [0x41604c](0x41604c.c) | \`FUN\_0041604c\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x416060](0x416060.c) | \`FUN\_00416060\` | 功能未能确认；函数体调用了 FUN\_00416108、FUN\_00415ebc。 | 未确认 | — |
| [0x416108](0x416108.c) | \`FUN\_00416108\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x416138](0x416138.c) | \`FUN\_00416138\` | 功能未能确认。 | 未确认 | — |
| [0x416160](0x416160.c) | \`FUN\_00416160\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x416178](0x416178.c) | \`FUN\_00416178\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41618c](0x41618c.c) | \`FUN\_0041618c\` | 功能未能确认；函数体调用了 FUN\_00416178、FUN\_0040de68。 | 未确认 | — |
| [0x4161dc](0x4161dc.c) | \`FUN\_004161dc\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x41621c](0x41621c.c) | \`FUN\_0041621c\` | 功能未能确认；函数体调用了 FUN\_00416284、FUN\_004095c0。 | 未确认 | — |
| [0x41626c](0x41626c.c) | \`FUN\_0041626c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x416284](0x416284.c) | \`FUN\_00416284\` | 功能未能确认；函数体调用了 FUN\_00416314、FUN\_004095a4。 | 未确认 | — |
| [0x4162b4](0x4162b4.c) | \`FUN\_004162b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4162c8](0x4162c8.c) | \`FUN\_004162c8\` | 功能未能确认；函数体调用了 FUN\_004162b4、FUN\_00416330。 | 未确认 | — |
| [0x416314](0x416314.c) | \`FUN\_00416314\` | 将调用转交给 FUN\_00416380。 | 已注释 | — |
| [0x416330](0x416330.c) | \`FUN\_00416330\` | 功能未能确认；函数体调用了 FUN\_004142bc、FUN\_004162b4。 | 未确认 | — |
| [0x416380](0x416380.c) | \`FUN\_00416380\` | 功能未能确认；函数体调用了 FUN\_004163f4。 | 未确认 | — |
| [0x4163a0](0x4163a0.c) | \`FUN\_004163a0\` | 功能未能确认；函数体调用了 FUN\_004162b4、FUN\_00416410。 | 未确认 | — |
| [0x4163f4](0x4163f4.c) | \`FUN\_004163f4\` | 将调用转交给 FUN\_00416470。 | 已注释 | — |
| [0x416410](0x416410.c) | \`FUN\_00416410\` | 功能未能确认；函数体调用了 FUN\_004162b4、FUN\_0041648c。 | 未确认 | — |
| [0x416440](0x416440.c) | \`FUN\_00416440\` | 功能未能确认；函数体调用了 FUN\_004142bc。 | 未确认 | — |
| [0x416470](0x416470.c) | \`FUN\_00416470\` | 将调用转交给 FUN\_004164b0。 | 已注释 | — |
| [0x41648c](0x41648c.c) | \`FUN\_0041648c\` | 将调用转交给 FUN\_004162b4。 | 已注释 | — |
| [0x4164b0](0x4164b0.c) | \`FUN\_004164b0\` | 将调用转交给 FUN\_004164cc。 | 已注释 | — |
| [0x4164cc](0x4164cc.c) | \`FUN\_004164cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4164e0](0x4164e0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | 子程序不返回 |
| [0x4165d8](0x4165d8.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x41660c](0x41660c.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x416628](0x416628.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x416654](0x416654.c) | \`FUN\_00416654\` | 将 0x4c9ce0 写入 \*param\_1。 | 已注释 | — |
| [0x416678](0x416678.c) | \`FUN\_00416678\` | 功能未能确认；函数体调用了 FUN\_00416654。 | 未确认 | — |
| [0x4166a8](0x4166a8.c) | \`FUN\_004166a8\` | 功能未能确认；函数体调用了 FUN\_0040b99c。 | 未确认 | — |
| [0x4166d0](0x4166d0.c) | \`FUN\_004166d0\` | 将调用转交给 FUN\_0040b9cc。 | 已注释 | — |
| [0x4166f4](0x4166f4.c) | \`FUN\_004166f4\` | 功能未能确认；函数体调用了 FUN\_00416678。 | 未确认 | — |
| [0x416740](0x416740.c) | \`FUN\_00416740\` | 功能未能确认；可见对 bad\_alloc 的调用。 | 未确认 | — |
| [0x416770](0x416770.c) | \`FUN\_00416770\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x416798](0x416798.c) | \`FUN\_00416798\` | 功能未能确认；可见对 canonicalize\_file\_name 的调用。 | 未确认 | — |
| [0x4167f8](0x4167f8.c) | \`FUN\_004167f8\` | 功能未能确认；可见对 strncpy、strlen 的调用。 | 未确认 | — |
| [0x416964](0x416964.c) | \`FUN\_00416964\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x416a9c](0x416a9c.c) | \`FUN\_00416a9c\` | 功能未能确认。 | 未确认 | — |
| [0x416ae8](0x416ae8.c) | \`FUN\_00416ae8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x416b14](0x416b14.c) | \`FUN\_00416b14\` | 功能未能确认；可见将 0 写入 DAT\_004cb8f0 的操作。 | 未确认 | — |
| [0x416b94](0x416b94.c) | \`FUN\_00416b94\` | 功能未能确认；函数体调用了 FUN\_00416b14、FUN\_0040c2a8。 | 未确认 | — |
| [0x416d48](0x416d48.c) | \`FUN\_00416d48\` | 功能未能确认；函数体调用了 FUN\_00416b14、FUN\_0040c2a8。 | 未确认 | — |
| [0x416edc](0x416edc.c) | \`FUN\_00416edc\` | 将调用转交给 FUN\_00416b94。 | 已注释 | — |
| [0x416f04](0x416f04.c) | \`FUN\_00416f04\` | 功能未能确认；检查条件 param\_1 &lt; 0。 | 未确认 | — |
| [0x416f58](0x416f58.c) | \`FUN\_00416f58\` | 功能未能确认；检查条件 param\_2 == 4。 | 未确认 | — |
| [0x41704c](0x41704c.c) | \`FUN\_0041704c\` | 功能未能确认；检查条件 param\_2 == 4。 | 未确认 | — |
| [0x417178](0x417178.c) | \`FUN\_00417178\` | 功能未能确认；函数体调用了 FUN\_00416b14、FUN\_0041704c。 | 未确认 | — |
| [0x4171c4](0x4171c4.c) | \`FUN\_004171c4\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x4172cc](0x4172cc.c) | \`FUN\_004172cc\` | 功能未能确认；检查条件 param\_2 == 10。 | 未确认 | — |
| [0x417404](0x417404.c) | \`FUN\_00417404\` | 功能未能确认；可见对 strcat 的调用。 | 未确认 | — |
| [0x41745c](0x41745c.c) | \`FUN\_0041745c\` | 功能未能确认；可见对 strcat 的调用。 | 未确认 | — |
| [0x4174b4](0x4174b4.c) | \`FUN\_004174b4\` | 功能未能确认；函数体调用了 FUN\_00416b14、FUN\_0041704c。 | 未确认 | — |
| [0x417500](0x417500.c) | \`FUN\_00417500\` | 功能未能确认；函数体调用了 FUN\_0040d4f4。 | 未确认 | — |
| [0x417590](0x417590.c) | \`FUN\_00417590\` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 未确认 | — |
| [0x4175c0](0x4175c0.c) | \`FUN\_004175c0\` | 功能未能确认。 | 未确认 | — |
| [0x417668](0x417668.c) | \`FUN\_00417668\` | 功能未能确认；可见返回表达式 param\_1 + 1。 | 未确认 | — |
| [0x4176a8](0x4176a8.c) | \`FUN\_004176a8\` | 功能未能确认；可见返回表达式 param\_1 + 2。 | 未确认 | — |
| [0x417714](0x417714.c) | \`FUN\_00417714\` | 功能未能确认；函数体调用了 FUN\_004175c0。 | 未确认 | — |
| [0x4177a4](0x4177a4.c) | \`FUN\_004177a4\` | 功能未能确认；函数体调用了 FUN\_00417500。 | 未确认 | — |
| [0x41786c](0x41786c.c) | \`FUN\_0041786c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x41790c](0x41790c.c) | \`FUN\_0041790c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x417948](0x417948.c) | \`FUN\_00417948\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、std::\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x417a3c](0x417a3c.c) | \`FUN\_00417a3c\` | 功能未能确认；函数体调用了 FUN\_00417590。 | 未确认 | — |
| [0x417ae4](0x417ae4.c) | \`FUN\_00417ae4\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、std::\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x417bb4](0x417bb4.c) | \`FUN\_00417bb4\` | 功能未能确认。 | 未确认 | — |
| [0x417c00](0x417c00.c) | \`FUN\_00417c00\` | 功能未能确认；函数体调用了 FUN\_00417bb4。 | 未确认 | — |
| [0x417dd8](0x417dd8.c) | \`FUN\_00417dd8\` | 功能未能确认；函数体调用了 FUN\_0040d4f4。 | 未确认 | — |
| [0x417ee8](0x417ee8.c) | \`FUN\_00417ee8\` | 将调用转交给 FUN\_00417f28。 | 已注释 | — |
| [0x417f08](0x417f08.c) | \`FUN\_00417f08\` | 将调用转交给 FUN\_00417f48。 | 已注释 | — |
| [0x417f28](0x417f28.c) | \`FUN\_00417f28\` | 将调用转交给 FUN\_00418038。 | 已注释 | — |
| [0x417f48](0x417f48.c) | \`FUN\_00417f48\` | 将调用转交给 FUN\_0041804c。 | 已注释 | — |
| [0x417f68](0x417f68.c) | \`FUN\_00417f68\` | 功能未能确认；函数体调用了 FUN\_00418080、FUN\_00418120。 | 未确认 | — |
| [0x417fc0](0x417fc0.c) | \`FUN\_00417fc0\` | 功能未能确认；函数体调用了 FUN\_00418170、FUN\_00418198。 | 未确认 | — |
| [0x418010](0x418010.c) | \`FUN\_00418010\` | 将调用转交给 FUN\_004181ec。 | 已注释 | — |
| [0x418038](0x418038.c) | \`FUN\_00418038\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41804c](0x41804c.c) | \`FUN\_0041804c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x418060](0x418060.c) | \`FUN\_00418060\` | 将调用转交给 FUN\_00417f08。 | 已注释 | — |
| [0x418080](0x418080.c) | \`FUN\_00418080\` | 功能未能确认；函数体调用了 FUN\_0041822c、FUN\_0041826c。 | 未确认 | — |
| [0x4180d4](0x4180d4.c) | \`FUN\_004180d4\` | 功能未能确认；函数体调用了 FUN\_004182c8、FUN\_00418060。 | 未确认 | — |
| [0x418120](0x418120.c) | \`FUN\_00418120\` | 功能未能确认；函数体调用了 FUN\_00418170、FUN\_00418304。 | 未确认 | — |
| [0x418170](0x418170.c) | \`FUN\_00418170\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x418184](0x418184.c) | \`FUN\_00418184\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x418198](0x418198.c) | \`FUN\_00418198\` | 功能未能确认；函数体调用了 FUN\_00418184、FUN\_0041839c。 | 未确认 | — |
| [0x4181ec](0x4181ec.c) | \`FUN\_004181ec\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x418204](0x418204.c) | \`FUN\_00418204\` | 将调用转交给 FUN\_004183c8。 | 已注释 | — |
| [0x41822c](0x41822c.c) | \`FUN\_0041822c\` | 功能未能确认；函数体调用了 FUN\_00418204。 | 未确认 | — |
| [0x41826c](0x41826c.c) | \`FUN\_0041826c\` | 功能未能确认；函数体调用了 FUN\_004183f0。 | 未确认 | — |
| [0x4182c8](0x4182c8.c) | \`FUN\_004182c8\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x418304](0x418304.c) | \`FUN\_00418304\` | 功能未能确认；函数体调用了 FUN\_00418184、FUN\_00418458。 | 未确认 | — |
| [0x41839c](0x41839c.c) | \`FUN\_0041839c\` | 将调用转交给 FUN\_00418480。 | 已注释 | — |
| [0x4183c8](0x4183c8.c) | \`FUN\_004183c8\` | 将调用转交给 FUN\_004184ac。 | 已注释 | — |
| [0x4183f0](0x4183f0.c) | \`FUN\_004183f0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x418428](0x418428.c) | \`FUN\_00418428\` | 将调用转交给 FUN\_004184ec。 | 已注释 | — |
| [0x418458](0x418458.c) | \`FUN\_00418458\` | 将调用转交给 FUN\_00418514。 | 已注释 | — |
| [0x418480](0x418480.c) | \`FUN\_00418480\` | 将调用转交给 FUN\_0041853c。 | 已注释 | — |
| [0x4184ac](0x4184ac.c) | \`FUN\_004184ac\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4184c4](0x4184c4.c) | \`FUN\_004184c4\` | 将调用转交给 FUN\_00418554。 | 已注释 | — |
| [0x4184ec](0x4184ec.c) | \`FUN\_004184ec\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x418514](0x418514.c) | \`FUN\_00418514\` | 将调用转交给 FUN\_004185a0。 | 已注释 | — |
| [0x41853c](0x41853c.c) | \`FUN\_0041853c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x418554](0x418554.c) | \`FUN\_00418554\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4185a0](0x4185a0.c) | \`FUN\_004185a0\` | 将调用转交给 FUN\_0040de68。 | 已注释 | — |
| [0x4185cc](0x4185cc.c) | \`FUN\_004185cc\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x4185e0](0x4185e0.c) | \`FUN\_004185e0\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x418668](0x418668.c) | \`FUN\_00418668\` | 功能未能确认。 | 未确认 | — |
| [0x4186c4](0x4186c4.c) | \`FUN\_004186c4\` | 功能未能确认。 | 未确认 | — |
| [0x418750](0x418750.c) | \`FUN\_00418750\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x418800](0x418800.c) | \`FUN\_00418800\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x418b2c](0x418b2c.c) | \`FUN\_00418b2c\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x418d04](0x418d04.c) | \`FUN\_00418d04\` | 功能未能确认；函数体调用了 FUN\_00418b2c。 | 未确认 | — |
| [0x418d2c](0x418d2c.c) | \`FUN\_00418d2c\` | 功能未能确认；函数体调用了 FUN\_00418b2c、FUN\_004186c4。 | 未确认 | — |
| [0x418d84](0x418d84.c) | \`FUN\_00418d84\` | 功能未能确认；可见对 sigprocmask、sigaction 的调用。 | 未确认 | — |
| [0x418f1c](0x418f1c.c) | \`FUN\_00418f1c\` | 功能未能确认；可见对 sigaction、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x418ffc](0x418ffc.c) | \`FUN\_00418ffc\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、allocator 的调用。 | 未确认 | — |
| [0x419188](0x419188.c) | \`FUN\_00419188\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x4192c4](0x4192c4.c) | \`FUN\_004192c4\` | 功能未能确认；函数体调用了 FUN\_0041b8a8、FUN\_0041b8d8。 | 未确认 | — |
| [0x419508](0x419508.c) | \`FUN\_00419508\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x4195c4](0x4195c4.c) | \`FUN\_004195c4\` | 功能未能确认；函数体调用了 FUN\_0041b6a8、FUN\_0041b6d8。 | 未确认 | — |
| [0x4196dc](0x4196dc.c) | \`FUN\_004196dc\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4197c4](0x4197c4.c) | \`FUN\_004197c4\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x419894](0x419894.c) | \`FUN\_00419894\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41995c](0x41995c.c) | \`FUN\_0041995c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x419a08](0x419a08.c) | \`FUN\_00419a08\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x419ad0](0x419ad0.c) | \`FUN\_00419ad0\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x419bdc](0x419bdc.c) | \`FUN\_00419bdc\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x419ce8](0x419ce8.c) | \`FUN\_00419ce8\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0041bcd0。 | 未确认 | — |
| [0x419d9c](0x419d9c.c) | \`FUN\_00419d9c\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0041bdfc。 | 未确认 | — |
| [0x419e84](0x419e84.c) | \`FUN\_00419e84\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_00419508。 | 未确认 | — |
| [0x419f3c](0x419f3c.c) | \`FUN\_00419f3c\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_00419508。 | 未确认 | — |
| [0x419ff4](0x419ff4.c) | \`FUN\_00419ff4\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_00419508。 | 未确认 | — |
| [0x41a0a4](0x41a0a4.c) | \`FUN\_0041a0a4\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x41a0f8](0x41a0f8.c) | \`FUN\_0041a0f8\` | 将调用转交给 FUN\_0040c624。 | 已注释 | — |
| [0x41a850](0x41a850.c) | \`FUN\_0041a850\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41aff8](0x41aff8.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0041a850。 | 已注释 | — |
| [0x41b014](0x41b014.c) | \`FUN\_0041b014\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x41b054](0x41b054.c) | \`FUN\_0041b054\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b06c](0x41b06c.c) | \`FUN\_0041b06c\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x41b0a4](0x41b0a4.c) | \`FUN\_0041b0a4\` | 功能未能确认；函数体调用了 FUN\_0041b518。 | 未确认 | — |
| [0x41b188](0x41b188.c) | \`FUN\_0041b188\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x41b1b8](0x41b1b8.c) | \`FUN\_0041b1b8\` | 将 &amp;DAT\_00485318 写入 \*param\_1。 | 已注释 | — |
| [0x41b1dc](0x41b1dc.c) | \`FUN\_0041b1dc\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41b230](0x41b230.c) | \`FUN\_0041b230\` | 功能未能确认；函数体调用了 FUN\_0041b518。 | 未确认 | — |
| [0x41b294](0x41b294.c) | \`FUN\_0041b294\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x41b2c4](0x41b2c4.c) | \`FUN\_0041b2c4\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x41b2f8](0x41b2f8.c) | \`FUN\_0041b2f8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x41b320](0x41b320.c) | \`FUN\_0041b320\` | 功能未能确认；函数体调用了 FUN\_0041b1dc。 | 未确认 | — |
| [0x41b360](0x41b360.c) | \`FUN\_0041b360\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x41b398](0x41b398.c) | \`FUN\_0041b398\` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 7 处的操作。 | 未确认 | — |
| [0x41b3f4](0x41b3f4.c) | \`FUN\_0041b3f4\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x41b42c](0x41b42c.c) | \`FUN\_0041b42c\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41b484](0x41b484.c) | \`FUN\_0041b484\` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 9 处的操作。 | 未确认 | — |
| [0x41b4e0](0x41b4e0.c) | \`FUN\_0041b4e0\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x41b518](0x41b518.c) | \`FUN\_0041b518\` | 功能未能确认；可见对 std::\_\_cxx11::string::size、std::\_\_cxx11::string::data 的调用。 | 未确认 | — |
| [0x41b598](0x41b598.c) | \`FUN\_0041b598\` | 将调用转交给 FUN\_0041c25c。 | 已注释 | — |
| [0x41b5b8](0x41b5b8.c) | \`FUN\_0041b5b8\` | 功能未能确认；函数体调用了 FUN\_0041c2dc、FUN\_0041c2f0。 | 未确认 | — |
| [0x41b608](0x41b608.c) | \`FUN\_0041b608\` | 功能未能确认；函数体调用了 FUN\_0041c38c、FUN\_0041c3a0。 | 未确认 | — |
| [0x41b658](0x41b658.c) | \`FUN\_0041b658\` | 功能未能确认；函数体调用了 FUN\_0041c43c、FUN\_0041c450。 | 未确认 | — |
| [0x41b6a8](0x41b6a8.c) | \`FUN\_0041b6a8\` | 功能未能确认；函数体调用了 FUN\_0041c47c。 | 未确认 | — |
| [0x41b6d8](0x41b6d8.c) | \`FUN\_0041b6d8\` | 功能未能确认；函数体调用了 FUN\_0041c47c。 | 未确认 | — |
| [0x41b708](0x41b708.c) | \`FUN\_0041b708\` | 功能未能确认；函数体调用了 FUN\_0041c4a4。 | 未确认 | — |
| [0x41b74c](0x41b74c.c) | \`FUN\_0041b74c\` | 功能未能确认。 | 未确认 | — |
| [0x41b774](0x41b774.c) | \`FUN\_0041b774\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41b78c](0x41b78c.c) | \`FUN\_0041b78c\` | 将调用转交给 FUN\_0041ba68。 | 已注释 | — |
| [0x41b7a8](0x41b7a8.c) | \`FUN\_0041b7a8\` | 功能未能确认；函数体调用了 FUN\_0041c4b8。 | 未确认 | — |
| [0x41b7d8](0x41b7d8.c) | \`FUN\_0041b7d8\` | 功能未能确认；函数体调用了 FUN\_0041c4b8。 | 未确认 | — |
| [0x41b808](0x41b808.c) | \`FUN\_0041b808\` | 功能未能确认；函数体调用了 FUN\_0041c4e0。 | 未确认 | — |
| [0x41b84c](0x41b84c.c) | \`FUN\_0041b84c\` | 功能未能确认。 | 未确认 | — |
| [0x41b874](0x41b874.c) | \`FUN\_0041b874\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41b88c](0x41b88c.c) | \`FUN\_0041b88c\` | 将调用转交给 FUN\_0041c4f4。 | 已注释 | — |
| [0x41b8a8](0x41b8a8.c) | \`FUN\_0041b8a8\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x41b8d8](0x41b8d8.c) | \`FUN\_0041b8d8\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x41b904](0x41b904.c) | \`FUN\_0041b904\` | 返回表达式 \*param\_1 + param\_2 \* 8 的值。 | 已注释 | — |
| [0x41b92c](0x41b92c.c) | \`FUN\_0041b92c\` | 功能未能确认；可见返回表达式 lVar1 != lVar2。 | 未确认 | — |
| [0x41b96c](0x41b96c.c) | \`FUN\_0041b96c\` | 将调用转交给 FUN\_0041c4f4。 | 已注释 | — |
| [0x41b988](0x41b988.c) | \`FUN\_0041b988\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x41b9b4](0x41b9b4.c) | \`FUN\_0041b9b4\` | 返回表达式 \*param\_1 + param\_2 \* 8 的值。 | 已注释 | — |
| [0x41b9dc](0x41b9dc.c) | \`FUN\_0041b9dc\` | 功能未能确认；可见返回表达式 lVar1 != lVar2。 | 未确认 | — |
| [0x41ba1c](0x41ba1c.c) | \`FUN\_0041ba1c\` | 将调用转交给 FUN\_0041ba68。 | 已注释 | — |
| [0x41ba38](0x41ba38.c) | \`FUN\_0041ba38\` | 功能未能确认；可见对 std::\_\_cxx11::string::compare 的调用。 | 未确认 | — |
| [0x41ba68](0x41ba68.c) | \`FUN\_0041ba68\` | 将调用转交给 FUN\_0041c510。 | 已注释 | — |
| [0x41ba84](0x41ba84.c) | \`FUN\_0041ba84\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41ba98](0x41ba98.c) | \`FUN\_0041ba98\` | 功能未能确认；函数体调用了 FUN\_0041c568、FUN\_0041ba84。 | 未确认 | — |
| [0x41bb34](0x41bb34.c) | \`FUN\_0041bb34\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41bb48](0x41bb48.c) | \`FUN\_0041bb48\` | 功能未能确认；函数体调用了 FUN\_0041c7e0、FUN\_0041bb34。 | 未确认 | — |
| [0x41bbe4](0x41bbe4.c) | \`FUN\_0041bbe4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41bbf8](0x41bbf8.c) | \`FUN\_0041bbf8\` | 功能未能确认；函数体调用了 FUN\_0041c7e0、FUN\_0041bbe4。 | 未确认 | — |
| [0x41bc94](0x41bc94.c) | \`FUN\_0041bc94\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41bca8](0x41bca8.c) | \`FUN\_0041bca8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41bcbc](0x41bcbc.c) | \`FUN\_0041bcbc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41bcd0](0x41bcd0.c) | \`FUN\_0041bcd0\` | 功能未能确认；函数体调用了 FUN\_0041ccf4、FUN\_0041bc94。 | 未确认 | — |
| [0x41bde8](0x41bde8.c) | \`FUN\_0041bde8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41bdfc](0x41bdfc.c) | \`FUN\_0041bdfc\` | 功能未能确认；函数体调用了 FUN\_0041ccf4、FUN\_0041bc94。 | 未确认 | — |
| [0x41bf14](0x41bf14.c) | \`FUN\_0041bf14\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41bf28](0x41bf28.c) | \`FUN\_0041bf28\` | 功能未能确认；函数体调用了 FUN\_0041ccf4、FUN\_0041bc94。 | 未确认 | — |
| [0x41c040](0x41c040.c) | \`FUN\_0041c040\` | 功能未能确认；函数体调用了 FUN\_0041ccf4、FUN\_0041bc94。 | 未确认 | — |
| [0x41c158](0x41c158.c) | \`FUN\_0041c158\` | 功能未能确认；函数体调用了 FUN\_0041d938。 | 未确认 | — |
| [0x41c188](0x41c188.c) | \`FUN\_0041c188\` | 功能未能确认；函数体调用了 FUN\_0041d938。 | 未确认 | — |
| [0x41c1b8](0x41c1b8.c) | \`FUN\_0041c1b8\` | 功能未能确认；函数体调用了 FUN\_0041d960。 | 未确认 | — |
| [0x41c1fc](0x41c1fc.c) | \`FUN\_0041c1fc\` | 功能未能确认。 | 未确认 | — |
| [0x41c224](0x41c224.c) | \`FUN\_0041c224\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41c23c](0x41c23c.c) | \`FUN\_0041c23c\` | 将调用转交给 FUN\_0041d9ac。 | 已注释 | — |
| [0x41c25c](0x41c25c.c) | \`FUN\_0041c25c\` | 将调用转交给 FUN\_0041d974。 | 已注释 | — |
| [0x41c27c](0x41c27c.c) | \`FUN\_0041c27c\` | 功能未能确认；函数体调用了 FUN\_0041d9cc、FUN\_0041c23c。 | 未确认 | — |
| [0x41c2dc](0x41c2dc.c) | \`FUN\_0041c2dc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41c2f0](0x41c2f0.c) | \`FUN\_0041c2f0\` | 将调用转交给 FUN\_0041da08。 | 已注释 | — |
| [0x41c31c](0x41c31c.c) | \`FUN\_0041c31c\` | 将调用转交给 FUN\_0041da30。 | 已注释 | — |
| [0x41c33c](0x41c33c.c) | \`FUN\_0041c33c\` | 功能未能确认；函数体调用了 FUN\_0041da50、FUN\_0041c31c。 | 未确认 | — |
| [0x41c38c](0x41c38c.c) | \`FUN\_0041c38c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41c3a0](0x41c3a0.c) | \`FUN\_0041c3a0\` | 将调用转交给 FUN\_0041da8c。 | 已注释 | — |
| [0x41c3cc](0x41c3cc.c) | \`FUN\_0041c3cc\` | 将调用转交给 FUN\_0041dab4。 | 已注释 | — |
| [0x41c3ec](0x41c3ec.c) | \`FUN\_0041c3ec\` | 功能未能确认；函数体调用了 FUN\_0041dad4、FUN\_0041c3cc。 | 未确认 | — |
| [0x41c43c](0x41c43c.c) | \`FUN\_0041c43c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41c450](0x41c450.c) | \`FUN\_0041c450\` | 将调用转交给 FUN\_0041db10。 | 已注释 | — |
| [0x41c47c](0x41c47c.c) | \`FUN\_0041c47c\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41c4a4](0x41c4a4.c) | \`FUN\_0041c4a4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41c4b8](0x41c4b8.c) | \`FUN\_0041c4b8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41c4e0](0x41c4e0.c) | \`FUN\_0041c4e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41c4f4](0x41c4f4.c) | \`FUN\_0041c4f4\` | 将调用转交给 FUN\_0041db38。 | 已注释 | — |
| [0x41c510](0x41c510.c) | \`FUN\_0041c510\` | 功能未能确认；函数体调用了 FUN\_0041db58。 | 未确认 | — |
| [0x41c530](0x41c530.c) | \`FUN\_0041c530\` | 功能未能确认；函数体调用了 FUN\_0041ba84、FUN\_0041db74。 | 未确认 | — |
| [0x41c568](0x41c568.c) | \`FUN\_0041c568\` | 功能未能确认；函数体调用了 FUN\_0041dbc8。 | 未确认 | — |
| [0x41c590](0x41c590.c) | \`FUN\_0041c590\` | 功能未能确认；函数体调用了 FUN\_0041dbf0、FUN\_0041dcbc。 | 未确认 | — |
| [0x41c7a8](0x41c7a8.c) | \`FUN\_0041c7a8\` | 功能未能确认；函数体调用了 FUN\_0041bb34、FUN\_0041dde8。 | 未确认 | — |
| [0x41c7e0](0x41c7e0.c) | \`FUN\_0041c7e0\` | 功能未能确认；函数体调用了 FUN\_0041de3c。 | 未确认 | — |
| [0x41c808](0x41c808.c) | \`FUN\_0041c808\` | 功能未能确认；函数体调用了 FUN\_0041de64、FUN\_0041df30。 | 未确认 | — |
| [0x41ca20](0x41ca20.c) | \`FUN\_0041ca20\` | 功能未能确认；函数体调用了 FUN\_0041bbe4、FUN\_0041e05c。 | 未确认 | — |
| [0x41ca58](0x41ca58.c) | \`FUN\_0041ca58\` | 功能未能确认；函数体调用了 FUN\_0041de64、FUN\_0041df30。 | 未确认 | — |
| [0x41cc70](0x41cc70.c) | \`FUN\_0041cc70\` | 功能未能确认；函数体调用了 FUN\_0041bc94、FUN\_0041bca8。 | 未确认 | — |
| [0x41ccf4](0x41ccf4.c) | \`FUN\_0041ccf4\` | 功能未能确认；函数体调用了 FUN\_0041e1bc。 | 未确认 | — |
| [0x41cd1c](0x41cd1c.c) | \`FUN\_0041cd1c\` | 功能未能确认；函数体调用了 FUN\_0041e1e4、FUN\_0041e2b0。 | 未确认 | — |
| [0x41cfc0](0x41cfc0.c) | \`FUN\_0041cfc0\` | 功能未能确认；函数体调用了 FUN\_0041bc94、FUN\_0041bca8。 | 未确认 | — |
| [0x41d044](0x41d044.c) | \`FUN\_0041d044\` | 功能未能确认；函数体调用了 FUN\_0041e1e4、FUN\_0041e2b0。 | 未确认 | — |
| [0x41d2e8](0x41d2e8.c) | \`FUN\_0041d2e8\` | 功能未能确认；函数体调用了 FUN\_0041bc94、FUN\_0041bf14。 | 未确认 | — |
| [0x41d36c](0x41d36c.c) | \`FUN\_0041d36c\` | 功能未能确认；函数体调用了 FUN\_0041e1e4、FUN\_0041e2b0。 | 未确认 | — |
| [0x41d610](0x41d610.c) | \`FUN\_0041d610\` | 功能未能确认；函数体调用了 FUN\_0041bc94、FUN\_0041bf14。 | 未确认 | — |
| [0x41d694](0x41d694.c) | \`FUN\_0041d694\` | 功能未能确认；函数体调用了 FUN\_0041e1e4、FUN\_0041e2b0。 | 未确认 | — |
| [0x41d938](0x41d938.c) | \`FUN\_0041d938\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41d960](0x41d960.c) | \`FUN\_0041d960\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41d974](0x41d974.c) | \`FUN\_0041d974\` | 功能未能确认；函数体调用了 FUN\_0041e70c。 | 未确认 | — |
| [0x41d9ac](0x41d9ac.c) | \`FUN\_0041d9ac\` | 将调用转交给 FUN\_0041e72c。 | 已注释 | — |
| [0x41d9cc](0x41d9cc.c) | \`FUN\_0041d9cc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x41da08](0x41da08.c) | \`FUN\_0041da08\` | 将调用转交给 FUN\_0041e784。 | 已注释 | — |
| [0x41da30](0x41da30.c) | \`FUN\_0041da30\` | 将调用转交给 FUN\_0041e7cc。 | 已注释 | — |
| [0x41da50](0x41da50.c) | \`FUN\_0041da50\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x41da8c](0x41da8c.c) | \`FUN\_0041da8c\` | 将调用转交给 FUN\_0041e824。 | 已注释 | — |
| [0x41dab4](0x41dab4.c) | \`FUN\_0041dab4\` | 将调用转交给 FUN\_0041e86c。 | 已注释 | — |
| [0x41dad4](0x41dad4.c) | \`FUN\_0041dad4\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x41db10](0x41db10.c) | \`FUN\_0041db10\` | 将调用转交给 FUN\_0041e8c4。 | 已注释 | — |
| [0x41db38](0x41db38.c) | \`FUN\_0041db38\` | 功能未能确认；函数体调用了 FUN\_0041e90c。 | 未确认 | — |
| [0x41db58](0x41db58.c) | \`FUN\_0041db58\` | 将调用转交给 FUN\_0041e928。 | 已注释 | — |
| [0x41db74](0x41db74.c) | \`FUN\_0041db74\` | 功能未能确认；函数体调用了 FUN\_0041ba84、FUN\_0040de68。 | 未确认 | — |
| [0x41dbc8](0x41dbc8.c) | \`FUN\_0041dbc8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41dbf0](0x41dbf0.c) | \`FUN\_0041dbf0\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x41dcbc](0x41dcbc.c) | \`FUN\_0041dcbc\` | 功能未能确认；函数体调用了 FUN\_0041dbc8。 | 未确认 | — |
| [0x41dce0](0x41dce0.c) | \`FUN\_0041dce0\` | 功能未能确认；函数体调用了 FUN\_0041dd5c。 | 未确认 | — |
| [0x41dd24](0x41dd24.c) | \`FUN\_0041dd24\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x41dd5c](0x41dd5c.c) | \`FUN\_0041dd5c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41dd70](0x41dd70.c) | \`FUN\_0041dd70\` | 功能未能确认；函数体调用了 FUN\_0041e9b4、FUN\_0041e9d8。 | 未确认 | — |
| [0x41ddc0](0x41ddc0.c) | \`FUN\_0041ddc0\` | 将调用转交给 FUN\_0041ea08。 | 已注释 | — |
| [0x41dde8](0x41dde8.c) | \`FUN\_0041dde8\` | 功能未能确认；函数体调用了 FUN\_0041bb34、FUN\_0040de68。 | 未确认 | — |
| [0x41de3c](0x41de3c.c) | \`FUN\_0041de3c\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41de64](0x41de64.c) | \`FUN\_0041de64\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x41df30](0x41df30.c) | \`FUN\_0041df30\` | 功能未能确认；函数体调用了 FUN\_0041de3c。 | 未确认 | — |
| [0x41df54](0x41df54.c) | \`FUN\_0041df54\` | 功能未能确认；函数体调用了 FUN\_0041dfd0。 | 未确认 | — |
| [0x41df98](0x41df98.c) | \`FUN\_0041df98\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x41dfd0](0x41dfd0.c) | \`FUN\_0041dfd0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41dfe4](0x41dfe4.c) | \`FUN\_0041dfe4\` | 功能未能确认；函数体调用了 FUN\_0041ea9c、FUN\_0041eac0。 | 未确认 | — |
| [0x41e034](0x41e034.c) | \`FUN\_0041e034\` | 将调用转交给 FUN\_0041eaf0。 | 已注释 | — |
| [0x41e05c](0x41e05c.c) | \`FUN\_0041e05c\` | 功能未能确认；函数体调用了 FUN\_0041bbe4、FUN\_0040de68。 | 未确认 | — |
| [0x41e0b0](0x41e0b0.c) | \`FUN\_0041e0b0\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41e1bc](0x41e1bc.c) | \`FUN\_0041e1bc\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41e1e4](0x41e1e4.c) | \`FUN\_0041e1e4\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x41e2b0](0x41e2b0.c) | \`FUN\_0041e2b0\` | 功能未能确认；函数体调用了 FUN\_0041e1bc。 | 未确认 | — |
| [0x41e2d4](0x41e2d4.c) | \`FUN\_0041e2d4\` | 功能未能确认；函数体调用了 FUN\_0041e35c。 | 未确认 | — |
| [0x41e324](0x41e324.c) | \`FUN\_0041e324\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x41e35c](0x41e35c.c) | \`FUN\_0041e35c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41e370](0x41e370.c) | \`FUN\_0041e370\` | 功能未能确认；函数体调用了 FUN\_0041eb94、FUN\_0041ebb8。 | 未确认 | — |
| [0x41e3c0](0x41e3c0.c) | \`FUN\_0041e3c0\` | 将调用转交给 FUN\_0041ec08。 | 已注释 | — |
| [0x41e3e8](0x41e3e8.c) | \`FUN\_0041e3e8\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41e4f4](0x41e4f4.c) | \`FUN\_0041e4f4\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41e600](0x41e600.c) | \`FUN\_0041e600\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41e70c](0x41e70c.c) | \`FUN\_0041e70c\` | 将调用转交给 FUN\_0041ec2c。 | 已注释 | — |
| [0x41e72c](0x41e72c.c) | \`FUN\_0041e72c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41e740](0x41e740.c) | \`FUN\_0041e740\` | 将调用转交给 FUN\_0041ec40。 | 已注释 | — |
| [0x41e770](0x41e770.c) | \`FUN\_0041e770\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41e784](0x41e784.c) | \`FUN\_0041e784\` | 功能未能确认；函数体调用了 FUN\_0041e770、FUN\_0041ec68。 | 未确认 | — |
| [0x41e7cc](0x41e7cc.c) | \`FUN\_0041e7cc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41e7e0](0x41e7e0.c) | \`FUN\_0041e7e0\` | 将调用转交给 FUN\_0041ec88。 | 已注释 | — |
| [0x41e810](0x41e810.c) | \`FUN\_0041e810\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41e824](0x41e824.c) | \`FUN\_0041e824\` | 功能未能确认；函数体调用了 FUN\_0041e810、FUN\_0041ecb0。 | 未确认 | — |
| [0x41e86c](0x41e86c.c) | \`FUN\_0041e86c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41e880](0x41e880.c) | \`FUN\_0041e880\` | 将调用转交给 FUN\_0041ecd0。 | 已注释 | — |
| [0x41e8b0](0x41e8b0.c) | \`FUN\_0041e8b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41e8c4](0x41e8c4.c) | \`FUN\_0041e8c4\` | 功能未能确认；函数体调用了 FUN\_0041e8b0、FUN\_0041ecf8。 | 未确认 | — |
| [0x41e90c](0x41e90c.c) | \`FUN\_0041e90c\` | 将调用转交给 FUN\_0041ed18。 | 已注释 | — |
| [0x41e928](0x41e928.c) | \`FUN\_0041e928\` | 将调用转交给 FUN\_0041ed34。 | 已注释 | — |
| [0x41e944](0x41e944.c) | \`FUN\_0041e944\` | 将调用转交给 FUN\_0041ed50。 | 已注释 | — |
| [0x41e96c](0x41e96c.c) | \`FUN\_0041e96c\` | 功能未能确认；函数体调用了 FUN\_0041eda4、FUN\_0041ed88。 | 未确认 | — |
| [0x41e98c](0x41e98c.c) | \`FUN\_0041e98c\` | 将调用转交给 FUN\_0041edb8。 | 已注释 | — |
| [0x41e9b4](0x41e9b4.c) | \`FUN\_0041e9b4\` | 功能未能确认；函数体调用了 FUN\_0041ee08。 | 未确认 | — |
| [0x41e9d8](0x41e9d8.c) | \`FUN\_0041e9d8\` | 将调用转交给 FUN\_0041ee2c。 | 已注释 | — |
| [0x41ea08](0x41ea08.c) | \`FUN\_0041ea08\` | 将调用转交给 FUN\_0041ee60。 | 已注释 | — |
| [0x41ea2c](0x41ea2c.c) | \`FUN\_0041ea2c\` | 将调用转交给 FUN\_0041eebc。 | 已注释 | — |
| [0x41ea54](0x41ea54.c) | \`FUN\_0041ea54\` | 功能未能确认；函数体调用了 FUN\_0041ef10、FUN\_0041eef4。 | 未确认 | — |
| [0x41ea74](0x41ea74.c) | \`FUN\_0041ea74\` | 将调用转交给 FUN\_0041ef24。 | 已注释 | — |
| [0x41ea9c](0x41ea9c.c) | \`FUN\_0041ea9c\` | 功能未能确认；函数体调用了 FUN\_0041ef74。 | 未确认 | — |
| [0x41eac0](0x41eac0.c) | \`FUN\_0041eac0\` | 将调用转交给 FUN\_0041ef98。 | 已注释 | — |
| [0x41eaf0](0x41eaf0.c) | \`FUN\_0041eaf0\` | 将调用转交给 FUN\_0041efcc。 | 已注释 | — |
| [0x41eb14](0x41eb14.c) | \`FUN\_0041eb14\` | 功能未能确认；函数体调用了 FUN\_0041f044、FUN\_0041f028。 | 未确认 | — |
| [0x41eb34](0x41eb34.c) | \`FUN\_0041eb34\` | 返回表达式 (param\_1\[1\] - \*param\_1 &gt;&gt; 4) \* -0x5555555555555555 的值。 | 已注释 | — |
| [0x41eb6c](0x41eb6c.c) | \`FUN\_0041eb6c\` | 将调用转交给 FUN\_0041f058。 | 已注释 | — |
| [0x41eb94](0x41eb94.c) | \`FUN\_0041eb94\` | 功能未能确认；函数体调用了 FUN\_0041f0b4。 | 未确认 | — |
| [0x41ebb8](0x41ebb8.c) | \`FUN\_0041ebb8\` | 将调用转交给 FUN\_0041f0d8。 | 已注释 | — |
| [0x41ebe8](0x41ebe8.c) | \`FUN\_0041ebe8\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x41ec08](0x41ec08.c) | \`FUN\_0041ec08\` | 将调用转交给 FUN\_0041ebe8。 | 已注释 | — |
| [0x41ec2c](0x41ec2c.c) | \`FUN\_0041ec2c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41ec40](0x41ec40.c) | \`FUN\_0041ec40\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x41ec68](0x41ec68.c) | \`FUN\_0041ec68\` | 将调用转交给 FUN\_0041ebe8。 | 已注释 | — |
| [0x41ec88](0x41ec88.c) | \`FUN\_0041ec88\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x41ecb0](0x41ecb0.c) | \`FUN\_0041ecb0\` | 将调用转交给 FUN\_0041ee60。 | 已注释 | — |
| [0x41ecd0](0x41ecd0.c) | \`FUN\_0041ecd0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x41ecf8](0x41ecf8.c) | \`FUN\_0041ecf8\` | 将调用转交给 FUN\_0041efcc。 | 已注释 | — |
| [0x41ed18](0x41ed18.c) | \`FUN\_0041ed18\` | 将调用转交给 FUN\_0041f10c。 | 已注释 | — |
| [0x41ed34](0x41ed34.c) | \`FUN\_0041ed34\` | 将调用转交给 FUN\_0041f128。 | 已注释 | — |
| [0x41ed50](0x41ed50.c) | \`FUN\_0041ed50\` | 功能未能确认；函数体调用了 FUN\_0041f13c、FUN\_0041f15c。 | 未确认 | — |
| [0x41ed88](0x41ed88.c) | \`FUN\_0041ed88\` | 将调用转交给 FUN\_0041f178。 | 已注释 | — |
| [0x41eda4](0x41eda4.c) | \`FUN\_0041eda4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41edb8](0x41edb8.c) | \`FUN\_0041edb8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x41ee08](0x41ee08.c) | \`FUN\_0041ee08\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41ee2c](0x41ee2c.c) | \`FUN\_0041ee2c\` | 将调用转交给 FUN\_0041f18c。 | 已注释 | — |
| [0x41ee60](0x41ee60.c) | \`FUN\_0041ee60\` | 功能未能确认；函数体调用了 FUN\_0041f15c、FUN\_0041f234。 | 未确认 | — |
| [0x41eebc](0x41eebc.c) | \`FUN\_0041eebc\` | 功能未能确认；函数体调用了 FUN\_0041f304、FUN\_0041f324。 | 未确认 | — |
| [0x41eef4](0x41eef4.c) | \`FUN\_0041eef4\` | 将调用转交给 FUN\_0041f340。 | 已注释 | — |
| [0x41ef10](0x41ef10.c) | \`FUN\_0041ef10\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41ef24](0x41ef24.c) | \`FUN\_0041ef24\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x41ef74](0x41ef74.c) | \`FUN\_0041ef74\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41ef98](0x41ef98.c) | \`FUN\_0041ef98\` | 将调用转交给 FUN\_0041f354。 | 已注释 | — |
| [0x41efcc](0x41efcc.c) | \`FUN\_0041efcc\` | 功能未能确认；函数体调用了 FUN\_0041f324、FUN\_0041f3fc。 | 未确认 | — |
| [0x41f028](0x41f028.c) | \`FUN\_0041f028\` | 将调用转交给 FUN\_0041f458。 | 已注释 | — |
| [0x41f044](0x41f044.c) | \`FUN\_0041f044\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41f058](0x41f058.c) | \`FUN\_0041f058\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x41f0b4](0x41f0b4.c) | \`FUN\_0041f0b4\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41f0d8](0x41f0d8.c) | \`FUN\_0041f0d8\` | 将调用转交给 FUN\_0041f470。 | 已注释 | — |
| [0x41f10c](0x41f10c.c) | \`FUN\_0041f10c\` | 将调用转交给 FUN\_0041f518。 | 已注释 | — |
| [0x41f128](0x41f128.c) | \`FUN\_0041f128\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41f13c](0x41f13c.c) | \`FUN\_0041f13c\` | 将调用转交给 FUN\_0041f52c。 | 已注释 | — |
| [0x41f15c](0x41f15c.c) | \`FUN\_0041f15c\` | 将调用转交给 FUN\_0041f554。 | 已注释 | — |
| [0x41f178](0x41f178.c) | \`FUN\_0041f178\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x41f18c](0x41f18c.c) | \`FUN\_0041f18c\` | 功能未能确认；函数体调用了 FUN\_0041f570、FUN\_0041e810。 | 未确认 | — |
| [0x41f234](0x41f234.c) | \`FUN\_0041f234\` | 将调用转交给 FUN\_0041f644。 | 已注释 | — |
| [0x41f250](0x41f250.c) | \`FUN\_0041f250\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x41f29c](0x41f29c.c) | \`FUN\_0041f29c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x41f2c4](0x41f2c4.c) | \`FUN\_0041f2c4\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x41f304](0x41f304.c) | \`FUN\_0041f304\` | 将调用转交给 FUN\_0041f660。 | 已注释 | — |
| [0x41f324](0x41f324.c) | \`FUN\_0041f324\` | 将调用转交给 FUN\_0041f688。 | 已注释 | — |
| [0x41f340](0x41f340.c) | \`FUN\_0041f340\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x41f354](0x41f354.c) | \`FUN\_0041f354\` | 功能未能确认；函数体调用了 FUN\_0041f6a4、FUN\_0041e8b0。 | 未确认 | — |
| [0x41f3fc](0x41f3fc.c) | \`FUN\_0041f3fc\` | 将调用转交给 FUN\_0041f778。 | 已注释 | — |
| [0x41f418](0x41f418.c) | \`FUN\_0041f418\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x41f458](0x41f458.c) | \`FUN\_0041f458\` | 直接返回常量 0x555555555555555。 | 已注释 | — |
| [0x41f470](0x41f470.c) | \`FUN\_0041f470\` | 功能未能确认；函数体调用了 FUN\_0041f794、FUN\_0041e770。 | 未确认 | — |
| [0x41f518](0x41f518.c) | \`FUN\_0041f518\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41f52c](0x41f52c.c) | \`FUN\_0041f52c\` | 功能未能确认；函数体调用了 FUN\_0041f8c0、FUN\_0041f8e0。 | 未确认 | — |
| [0x41f554](0x41f554.c) | \`FUN\_0041f554\` | 将调用转交给 FUN\_0041f8fc。 | 已注释 | — |
| [0x41f570](0x41f570.c) | \`FUN\_0041f570\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x41f5a0](0x41f5a0.c) | \`FUN\_0041f5a0\` | 功能未能确认。 | 未确认 | — |
| [0x41f5c8](0x41f5c8.c) | \`FUN\_0041f5c8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41f5e0](0x41f5e0.c) | \`FUN\_0041f5e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41f5f4](0x41f5f4.c) | \`FUN\_0041f5f4\` | 功能未能确认；函数体调用了 FUN\_0041f5e0、FUN\_0040de68。 | 未确认 | — |
| [0x41f644](0x41f644.c) | \`FUN\_0041f644\` | 将调用转交给 FUN\_0041f9a8。 | 已注释 | — |
| [0x41f660](0x41f660.c) | \`FUN\_0041f660\` | 功能未能确认；函数体调用了 FUN\_0041f9c4、FUN\_0041f9e4。 | 未确认 | — |
| [0x41f688](0x41f688.c) | \`FUN\_0041f688\` | 将调用转交给 FUN\_0041fa00。 | 已注释 | — |
| [0x41f6a4](0x41f6a4.c) | \`FUN\_0041f6a4\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x41f6d4](0x41f6d4.c) | \`FUN\_0041f6d4\` | 功能未能确认。 | 未确认 | — |
| [0x41f6fc](0x41f6fc.c) | \`FUN\_0041f6fc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41f714](0x41f714.c) | \`FUN\_0041f714\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41f728](0x41f728.c) | \`FUN\_0041f728\` | 功能未能确认；函数体调用了 FUN\_0041f714、FUN\_0040de68。 | 未确认 | — |
| [0x41f778](0x41f778.c) | \`FUN\_0041f778\` | 将调用转交给 FUN\_0041faac。 | 已注释 | — |
| [0x41f794](0x41f794.c) | \`FUN\_0041f794\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x41f7c4](0x41f7c4.c) | \`FUN\_0041f7c4\` | 功能未能确认。 | 未确认 | — |
| [0x41f7ec](0x41f7ec.c) | \`FUN\_0041f7ec\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41f804](0x41f804.c) | \`FUN\_0041f804\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41f818](0x41f818.c) | \`FUN\_0041f818\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41f870](0x41f870.c) | \`FUN\_0041f870\` | 功能未能确认；函数体调用了 FUN\_0041f804、FUN\_0040de68。 | 未确认 | — |
| [0x41f8c0](0x41f8c0.c) | \`FUN\_0041f8c0\` | 将调用转交给 FUN\_0041fb08。 | 已注释 | — |
| [0x41f8e0](0x41f8e0.c) | \`FUN\_0041f8e0\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x41f8fc](0x41f8fc.c) | \`FUN\_0041f8fc\` | 将调用转交给 FUN\_0041fb1c。 | 已注释 | — |
| [0x41f918](0x41f918.c) | \`FUN\_0041f918\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x41f958](0x41f958.c) | \`FUN\_0041f958\` | 功能未能确认；函数体调用了 FUN\_0041fb50、FUN\_0041f234。 | 未确认 | — |
| [0x41f9a8](0x41f9a8.c) | \`FUN\_0041f9a8\` | 将调用转交给 FUN\_0041fbe0。 | 已注释 | — |
| [0x41f9c4](0x41f9c4.c) | \`FUN\_0041f9c4\` | 将调用转交给 FUN\_0041fbfc。 | 已注释 | — |
| [0x41f9e4](0x41f9e4.c) | \`FUN\_0041f9e4\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x41fa00](0x41fa00.c) | \`FUN\_0041fa00\` | 将调用转交给 FUN\_0041fc10。 | 已注释 | — |
| [0x41fa1c](0x41fa1c.c) | \`FUN\_0041fa1c\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x41fa5c](0x41fa5c.c) | \`FUN\_0041fa5c\` | 功能未能确认；函数体调用了 FUN\_0041fc44、FUN\_0041f3fc。 | 未确认 | — |
| [0x41faac](0x41faac.c) | \`FUN\_0041faac\` | 将调用转交给 FUN\_0041fcd4。 | 已注释 | — |
| [0x41fac8](0x41fac8.c) | \`FUN\_0041fac8\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x41fb08](0x41fb08.c) | \`FUN\_0041fb08\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41fb1c](0x41fb1c.c) | \`FUN\_0041fb1c\` | 将调用转交给 FUN\_0041fd08。 | 已注释 | — |
| [0x41fb38](0x41fb38.c) | \`FUN\_0041fb38\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41fb50](0x41fb50.c) | \`FUN\_0041fb50\` | 功能未能确认；函数体调用了 FUN\_0041c4f4、FUN\_0041f15c。 | 未确认 | — |
| [0x41fb80](0x41fb80.c) | \`FUN\_0041fb80\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41fb94](0x41fb94.c) | \`FUN\_0041fb94\` | 功能未能确认；函数体调用了 FUN\_0041fb80、FUN\_0041fd1c。 | 未确认 | — |
| [0x41fbe0](0x41fbe0.c) | \`FUN\_0041fbe0\` | 将调用转交给 FUN\_0041fd6c。 | 已注释 | — |
| [0x41fbfc](0x41fbfc.c) | \`FUN\_0041fbfc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41fc10](0x41fc10.c) | \`FUN\_0041fc10\` | 将调用转交给 FUN\_0041fd88。 | 已注释 | — |
| [0x41fc2c](0x41fc2c.c) | \`FUN\_0041fc2c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41fc44](0x41fc44.c) | \`FUN\_0041fc44\` | 功能未能确认；函数体调用了 FUN\_0041ba68、FUN\_0041f324。 | 未确认 | — |
| [0x41fc74](0x41fc74.c) | \`FUN\_0041fc74\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41fc88](0x41fc88.c) | \`FUN\_0041fc88\` | 功能未能确认；函数体调用了 FUN\_0041fc74、FUN\_0041fd9c。 | 未确认 | — |
| [0x41fcd4](0x41fcd4.c) | \`FUN\_0041fcd4\` | 将调用转交给 FUN\_0041fdec。 | 已注释 | — |
| [0x41fcf0](0x41fcf0.c) | \`FUN\_0041fcf0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41fd08](0x41fd08.c) | \`FUN\_0041fd08\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41fd1c](0x41fd1c.c) | \`FUN\_0041fd1c\` | 功能未能确认；函数体调用了 FUN\_0041ba84、FUN\_0041fb80。 | 未确认 | — |
| [0x41fd6c](0x41fd6c.c) | \`FUN\_0041fd6c\` | 将调用转交给 FUN\_0041fe5c。 | 已注释 | — |
| [0x41fd88](0x41fd88.c) | \`FUN\_0041fd88\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41fd9c](0x41fd9c.c) | \`FUN\_0041fd9c\` | 功能未能确认；函数体调用了 FUN\_0041bca8、FUN\_0041fc74。 | 未确认 | — |
| [0x41fdec](0x41fdec.c) | \`FUN\_0041fdec\` | 将调用转交给 FUN\_0041fec4。 | 已注释 | — |
| [0x41fe08](0x41fe08.c) | \`FUN\_0041fe08\` | 功能未能确认；函数体调用了 FUN\_0041fb80、FUN\_0041fed8。 | 未确认 | — |
| [0x41fe5c](0x41fe5c.c) | \`FUN\_0041fe5c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41fe70](0x41fe70.c) | \`FUN\_0041fe70\` | 功能未能确认；函数体调用了 FUN\_0041fc74、FUN\_0041ff38。 | 未确认 | — |
| [0x41fec4](0x41fec4.c) | \`FUN\_0041fec4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41fed8](0x41fed8.c) | \`FUN\_0041fed8\` | 功能未能确认；函数体调用了 FUN\_0041fb80、FUN\_0041ff98。 | 未确认 | — |
| [0x41ff08](0x41ff08.c) | \`FUN\_0041ff08\` | 功能未能确认；函数体调用了 FUN\_0041ba84。 | 未确认 | — |
| [0x41ff38](0x41ff38.c) | \`FUN\_0041ff38\` | 功能未能确认；函数体调用了 FUN\_0041fc74、FUN\_0041ffbc。 | 未确认 | — |
| [0x41ff68](0x41ff68.c) | \`FUN\_0041ff68\` | 功能未能确认；函数体调用了 FUN\_0041bca8。 | 未确认 | — |
| [0x41ff98](0x41ff98.c) | \`FUN\_0041ff98\` | 将调用转交给 FUN\_0041fb80。 | 已注释 | — |
| [0x41ffbc](0x41ffbc.c) | \`FUN\_0041ffbc\` | 将调用转交给 FUN\_0041fc74。 | 已注释 | — |
| [0x41ffe0](0x41ffe0.c) | \`FUN\_0041ffe0\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x42002c](0x42002c.c) | \`FUN\_0042002c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x420054](0x420054.c) | \`FUN\_00420054\` | 功能未能确认；函数体调用了 FUN\_0041b5b8、FUN\_0041b2c4。 | 未确认 | — |
| [0x420090](0x420090.c) | \`FUN\_00420090\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x4200b8](0x4200b8.c) | \`FUN\_004200b8\` | 功能未能确认；函数体调用了 FUN\_0041b2c4。 | 未确认 | — |
| [0x4200e8](0x4200e8.c) | \`FUN\_004200e8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x420110](0x420110.c) | \`FUN\_00420110\` | 功能未能确认；函数体调用了 FUN\_0041b2c4。 | 未确认 | — |
| [0x420140](0x420140.c) | \`FUN\_00420140\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x420168](0x420168.c) | \`FUN\_00420168\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x4202b0](0x4202b0.c) | \`FUN\_004202b0\` | 将调用转交给 FUN\_004202dc。 | 已注释 | — |
| [0x4202dc](0x4202dc.c) | \`FUN\_004202dc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x420370](0x420370.c) | \`FUN\_00420370\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x4203c0](0x4203c0.c) | \`FUN\_004203c0\` | 功能未能确认。 | 未确认 | — |
| [0x4204e8](0x4204e8.c) | \`FUN\_004204e8\` | 功能未能确认；可见对 std::chrono::\_V2::steady\_clock::now、vfprintf 的调用。 | 未确认 | — |
| [0x420640](0x420640.c) | \`FUN\_00420640\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x420664](0x420664.c) | \`FUN\_00420664\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x420698](0x420698.c) | \`FUN\_00420698\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x4206cc](0x4206cc.c) | \`FUN\_004206cc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4206f8](0x4206f8.c) | \`FUN\_004206f8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x420710](0x420710.c) | \`FUN\_00420710\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x420738](0x420738.c) | \`FUN\_00420738\` | 功能未能确认；函数体调用了 FUN\_004206f8、FUN\_00420710。 | 未确认 | — |
| [0x420788](0x420788.c) | \`FUN\_00420788\` | 将调用转交给 FUN\_00420738。 | 已注释 | — |
| [0x4207a4](0x4207a4.c) | \`FUN\_004207a4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4207bc](0x4207bc.c) | \`FUN\_004207bc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4207d4](0x4207d4.c) | \`FUN\_004207d4\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4207fc](0x4207fc.c) | \`FUN\_004207fc\` | 功能未能确认；函数体调用了 FUN\_004206f8、FUN\_004207d4。 | 未确认 | — |
| [0x42084c](0x42084c.c) | \`FUN\_0042084c\` | 将调用转交给 FUN\_004207fc。 | 已注释 | — |
| [0x420868](0x420868.c) | \`FUN\_00420868\` | 功能未能确认；函数体调用了 FUN\_004207a4、FUN\_004207d4。 | 未确认 | — |
| [0x4208a8](0x4208a8.c) | \`FUN\_004208a8\` | 将调用转交给 FUN\_00420868。 | 已注释 | — |
| [0x4208c4](0x4208c4.c) | \`FUN\_004208c4\` | 功能未能确认；函数体调用了 FUN\_004208a8、FUN\_00420900。 | 未确认 | — |
| [0x420900](0x420900.c) | \`FUN\_00420900\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x420918](0x420918.c) | \`FUN\_00420918\` | 功能未能确认；函数体调用了 FUN\_00420900、FUN\_004208c4。 | 未确认 | — |
| [0x42097c](0x42097c.c) | \`FUN\_0042097c\` | 功能未能确认；可见将 1 写入 DAT\_004ce378 的操作。 | 未确认 | — |
| [0x4209dc](0x4209dc.c) | \`FUN\_004209dc\` | 功能未能确认；函数体调用了 FUN\_0041ba38。 | 未确认 | — |
| [0x420a88](0x420a88.c) | \`FUN\_00420a88\` | 功能未能确认；可见将 1 写入 DAT\_004ce378 的操作。 | 未确认 | — |
| [0x420b44](0x420b44.c) | \`FUN\_00420b44\` | 将调用转交给 FUN\_00420f70。 | 已注释 | — |
| [0x420b64](0x420b64.c) | \`FUN\_00420b64\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x420b90](0x420b90.c) | \`FUN\_00420b90\` | 功能未能确认；函数体调用了 FUN\_00420bdc、FUN\_00420c0c。 | 未确认 | — |
| [0x420bc8](0x420bc8.c) | \`FUN\_00420bc8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x420bdc](0x420bdc.c) | \`FUN\_00420bdc\` | 功能未能确认；函数体调用了 FUN\_00420bc8、FUN\_00420c4c。 | 未确认 | — |
| [0x420c0c](0x420c0c.c) | \`FUN\_00420c0c\` | 功能未能确认；函数体调用了 FUN\_00421098、FUN\_00420c7c。 | 未确认 | — |
| [0x420c4c](0x420c4c.c) | \`FUN\_00420c4c\` | 功能未能确认；函数体调用了 FUN\_00420bc8。 | 未确认 | — |
| [0x420c7c](0x420c7c.c) | \`FUN\_00420c7c\` | 功能未能确认；函数体调用了 FUN\_004215a4、FUN\_00420cf8。 | 未确认 | — |
| [0x420cf8](0x420cf8.c) | \`FUN\_00420cf8\` | 功能未能确认；函数体调用了 FUN\_004217d4、FUN\_004209dc。 | 未确认 | — |
| [0x420d34](0x420d34.c) | \`FUN\_00420d34\` | 功能未能确认；可见调用方 \_INIT\_3。 | 未确认 | — |
| [0x420d94](0x420d94.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_00420d34。 | 已注释 | — |
| [0x420db0](0x420db0.c) | \`FUN\_00420db0\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x420de8](0x420de8.c) | \`FUN\_00420de8\` | 将调用转交给 FUN\_00420fb8。 | 已注释 | — |
| [0x420e08](0x420e08.c) | \`FUN\_00420e08\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x420e1c](0x420e1c.c) | \`FUN\_00420e1c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x420e30](0x420e30.c) | \`FUN\_00420e30\` | 功能未能确认；函数体调用了 FUN\_00420eb4、FUN\_00420e08。 | 未确认 | — |
| [0x420e8c](0x420e8c.c) | \`FUN\_00420e8c\` | 功能未能确认；函数体调用了 FUN\_00421074。 | 未确认 | — |
| [0x420eb4](0x420eb4.c) | \`FUN\_00420eb4\` | 功能未能确认；函数体调用了 FUN\_00421074。 | 未确认 | — |
| [0x420ed8](0x420ed8.c) | \`FUN\_00420ed8\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x420f08](0x420f08.c) | \`FUN\_00420f08\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x420f30](0x420f30.c) | \`FUN\_00420f30\` | 功能未能确认；函数体调用了 FUN\_00421074、FUN\_00421118。 | 未确认 | — |
| [0x420f70](0x420f70.c) | \`FUN\_00420f70\` | 功能未能确认；函数体调用了 FUN\_00421140、FUN\_004211b4。 | 未确认 | — |
| [0x420f98](0x420f98.c) | \`FUN\_00420f98\` | 将调用转交给 FUN\_00421240。 | 已注释 | — |
| [0x420fb8](0x420fb8.c) | \`FUN\_00420fb8\` | 功能未能确认；函数体调用了 FUN\_004211f0、FUN\_004211b4。 | 未确认 | — |
| [0x420fe0](0x420fe0.c) | \`FUN\_00420fe0\` | 功能未能确认；函数体调用了 FUN\_00421140、FUN\_00420f98。 | 未确认 | — |
| [0x421008](0x421008.c) | \`FUN\_00421008\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 未确认 | — |
| [0x421074](0x421074.c) | \`FUN\_00421074\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x421098](0x421098.c) | \`FUN\_00421098\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x4210ac](0x4210ac.c) | \`FUN\_004210ac\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 未确认 | — |
| [0x421118](0x421118.c) | \`FUN\_00421118\` | 功能未能确认；函数体调用了 FUN\_00421074。 | 未确认 | — |
| [0x421140](0x421140.c) | \`FUN\_00421140\` | 功能未能确认；函数体调用了 FUN\_00421390、FUN\_0042137c。 | 未确认 | — |
| [0x4211b4](0x4211b4.c) | \`FUN\_004211b4\` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4211f0](0x4211f0.c) | \`FUN\_004211f0\` | 功能未能确认；函数体调用了 FUN\_00421434。 | 未确认 | — |
| [0x421240](0x421240.c) | \`FUN\_00421240\` | 将调用转交给 FUN\_00421454。 | 已注释 | — |
| [0x421260](0x421260.c) | \`FUN\_00421260\` | 功能未能确认；函数体调用了 FUN\_00421468、FUN\_0042137c。 | 未确认 | — |
| [0x421314](0x421314.c) | \`FUN\_00421314\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x421348](0x421348.c) | \`FUN\_00421348\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x42137c](0x42137c.c) | \`FUN\_0042137c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x421390](0x421390.c) | \`FUN\_00421390\` | 将调用转交给 FUN\_004215fc。 | 已注释 | — |
| [0x4213b0](0x4213b0.c) | \`FUN\_004213b0\` | 将调用转交给 FUN\_00421638。 | 已注释 | — |
| [0x4213d8](0x4213d8.c) | \`FUN\_004213d8\` | 将调用转交给 FUN\_0042165c。 | 已注释 | — |
| [0x421404](0x421404.c) | \`FUN\_00421404\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x421434](0x421434.c) | \`FUN\_00421434\` | 将调用转交给 FUN\_0042168c。 | 已注释 | — |
| [0x421454](0x421454.c) | \`FUN\_00421454\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x421468](0x421468.c) | \`FUN\_00421468\` | 将调用转交给 FUN\_004216a0。 | 已注释 | — |
| [0x421488](0x421488.c) | \`FUN\_00421488\` | 功能未能确认；函数体调用了 FUN\_004216c8。 | 未确认 | — |
| [0x4214c8](0x4214c8.c) | \`FUN\_004214c8\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x421510](0x421510.c) | \`FUN\_00421510\` | 功能未能确认；函数体调用了 FUN\_00420e08、FUN\_00420e1c。 | 未确认 | — |
| [0x421564](0x421564.c) | \`FUN\_00421564\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x421584](0x421584.c) | \`FUN\_00421584\` | 将调用转交给 FUN\_004217b8。 | 已注释 | — |
| [0x4215a4](0x4215a4.c) | \`FUN\_004215a4\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x4215d4](0x4215d4.c) | \`FUN\_004215d4\` | 功能未能确认。 | 未确认 | — |
| [0x4215fc](0x4215fc.c) | \`FUN\_004215fc\` | 将调用转交给 FUN\_004217f4。 | 已注释 | — |
| [0x421618](0x421618.c) | \`FUN\_00421618\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x421638](0x421638.c) | \`FUN\_00421638\` | 将调用转交给 FUN\_00421618。 | 已注释 | — |
| [0x42165c](0x42165c.c) | \`FUN\_0042165c\` | 将调用转交给 FUN\_00421808。 | 已注释 | — |
| [0x42168c](0x42168c.c) | \`FUN\_0042168c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4216a0](0x4216a0.c) | \`FUN\_004216a0\` | 将调用转交给 FUN\_00421830。 | 已注释 | — |
| [0x4216c8](0x4216c8.c) | \`FUN\_004216c8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4216dc](0x4216dc.c) | \`FUN\_004216dc\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x4217b8](0x4217b8.c) | \`FUN\_004217b8\` | 将调用转交给 FUN\_0042188c。 | 已注释 | — |
| [0x4217d4](0x4217d4.c) | \`FUN\_004217d4\` | 将调用转交给 FUN\_00421390。 | 已注释 | — |
| [0x4217f4](0x4217f4.c) | \`FUN\_004217f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x421808](0x421808.c) | \`FUN\_00421808\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x421830](0x421830.c) | \`FUN\_00421830\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x42188c](0x42188c.c) | \`FUN\_0042188c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4218a0](0x4218a0.c) | \`FUN\_004218a0\` | 直接返回常量 0x492492492492492。 | 已注释 | — |
| [0x4218c0](0x4218c0.c) | \`FUN\_004218c0\` | 将调用转交给 FUN\_00420fe0。 | 已注释 | — |
| [0x4218e0](0x4218e0.c) | \`FUN\_004218e0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4218e8](0x4218e8.c) | \`FUN\_004218e8\` | 功能未能确认；函数体调用了 FUN\_00422b2c、FUN\_00422b4c。 | 未确认 | — |
| [0x4219c0](0x4219c0.c) | \`FUN\_004219c0\` | 功能未能确认；可见将 param\_1 写入 piVar2 偏移 2 处的操作。 | 未确认 | — |
| [0x421a88](0x421a88.c) | \`FUN\_00421a88\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x421b34](0x421b34.c) | \`FUN\_00421b34\` | 功能未能确认；可见将 0 写入 DAT\_004ce6b0 的操作。 | 未确认 | — |
| [0x421be8](0x421be8.c) | \`FUN\_00421be8\` | 功能未能确认；检查 param\_2 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x421fc4](0x421fc4.c) | \`FUN\_00421fc4\` | 将调用转交给 FUN\_00421be8。 | 已注释 | — |
| [0x421ff8](0x421ff8.c) | \`FUN\_00421ff8\` | 功能未能确认；检查 local\_8\[1\] 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x422418](0x422418.c) | \`FUN\_00422418\` | 功能未能确认；通过 local\_8 + 4 处的函数指针间接调用。 | 未确认 | — |
| [0x422524](0x422524.c) | \`FUN\_00422524\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x422560](0x422560.c) | \`FUN\_00422560\` | 功能未能确认；可见对 fflush、memcpy 的调用。 | 未确认 | — |
| [0x422944](0x422944.c) | \`FUN\_00422944\` | 功能未能确认；函数体调用了 FUN\_004218e8、FUN\_00421b34。 | 未确认 | — |
| [0x4229d0](0x4229d0.c) | \`FUN\_004229d0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4229fc](0x4229fc.c) | \`FUN\_004229fc\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x422a14](0x422a14.c) | \`FUN\_00422a14\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x422a2c](0x422a2c.c) | \`FUN\_00422a2c\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x422a44](0x422a44.c) | \`FUN\_00422a44\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x422a70](0x422a70.c) | \`FUN\_00422a70\` | 功能未能确认；可见调用方 \_INIT\_4。 | 未确认 | — |
| [0x422ad0](0x422ad0.c) | \`\_INIT\_4\` | 将调用转交给 FUN\_00422a70。 | 已注释 | — |
| [0x422aec](0x422aec.c) | \`FUN\_00422aec\` | 将调用转交给 FUN\_00422cf4。 | 已注释 | — |
| [0x422b0c](0x422b0c.c) | \`FUN\_00422b0c\` | 将调用转交给 FUN\_00422cb4。 | 已注释 | — |
| [0x422b2c](0x422b2c.c) | \`FUN\_00422b2c\` | 调用 FUN\_00422d1c 并返回其结果。 | 已注释 | — |
| [0x422b4c](0x422b4c.c) | \`FUN\_00422b4c\` | 将调用转交给 FUN\_00422d44。 | 已注释 | — |
| [0x422b68](0x422b68.c) | \`FUN\_00422b68\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422b7c](0x422b7c.c) | \`FUN\_00422b7c\` | 功能未能确认；函数体调用了 FUN\_00422d6c、FUN\_00422d9c。 | 未确认 | — |
| [0x422bcc](0x422bcc.c) | \`FUN\_00422bcc\` | 功能未能确认；函数体调用了 FUN\_00422e18、FUN\_00422d9c。 | 未确认 | — |
| [0x422c28](0x422c28.c) | \`FUN\_00422c28\` | 将调用转交给 FUN\_00422e58。 | 已注释 | — |
| [0x422c48](0x422c48.c) | \`FUN\_00422c48\` | 将调用转交给 FUN\_00422e84。 | 已注释 | — |
| [0x422c64](0x422c64.c) | \`FUN\_00422c64\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422c78](0x422c78.c) | \`FUN\_00422c78\` | 功能未能确认；函数体调用了 FUN\_00422c64、FUN\_00422ea0。 | 未确认 | — |
| [0x422cb4](0x422cb4.c) | \`FUN\_00422cb4\` | 将调用转交给 FUN\_00422ee8。 | 已注释 | — |
| [0x422cd4](0x422cd4.c) | \`FUN\_00422cd4\` | 将调用转交给 FUN\_00422f10。 | 已注释 | — |
| [0x422cf4](0x422cf4.c) | \`FUN\_00422cf4\` | 功能未能确认；函数体调用了 FUN\_00422f30、FUN\_00422cd4。 | 未确认 | — |
| [0x422d1c](0x422d1c.c) | \`FUN\_00422d1c\` | 返回表达式 (long \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x422d44](0x422d44.c) | \`FUN\_00422d44\` | 功能未能确认；函数体调用了 FUN\_00422fa4、FUN\_00422fcc。 | 未确认 | — |
| [0x422d6c](0x422d6c.c) | \`FUN\_00422d6c\` | 功能未能确认；函数体调用了 FUN\_00422e84、FUN\_00422e18。 | 未确认 | — |
| [0x422d9c](0x422d9c.c) | \`FUN\_00422d9c\` | 将调用转交给 FUN\_00422fec。 | 已注释 | — |
| [0x422db8](0x422db8.c) | \`FUN\_00422db8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422dcc](0x422dcc.c) | \`FUN\_00422dcc\` | 功能未能确认；函数体调用了 FUN\_00422db8、FUN\_00423008。 | 未确认 | — |
| [0x422e18](0x422e18.c) | \`FUN\_00422e18\` | 将调用转交给 FUN\_00423058。 | 已注释 | — |
| [0x422e34](0x422e34.c) | \`FUN\_00422e34\` | 将调用转交给 FUN\_00422a44。 | 已注释 | — |
| [0x422e58](0x422e58.c) | \`FUN\_00422e58\` | 功能未能确认；函数体调用了 FUN\_00422fa4、FUN\_00423074。 | 未确认 | — |
| [0x422e84](0x422e84.c) | \`FUN\_00422e84\` | 将调用转交给 FUN\_004230e0。 | 已注释 | — |
| [0x422ea0](0x422ea0.c) | \`FUN\_00422ea0\` | 功能未能确认；函数体调用了 FUN\_00423100、FUN\_00422c64。 | 未确认 | — |
| [0x422ee8](0x422ee8.c) | \`FUN\_00422ee8\` | 功能未能确认；函数体调用了 FUN\_00423174、FUN\_004231c4。 | 未确认 | — |
| [0x422f10](0x422f10.c) | \`FUN\_00422f10\` | 将调用转交给 FUN\_00423200。 | 已注释 | — |
| [0x422f30](0x422f30.c) | \`FUN\_00422f30\` | 功能未能确认；函数体调用了 FUN\_00423214、FUN\_00423234。 | 未确认 | — |
| [0x422fa4](0x422fa4.c) | \`FUN\_00422fa4\` | 功能未能确认；函数体调用了 FUN\_0042329c。 | 未确认 | — |
| [0x422fcc](0x422fcc.c) | \`FUN\_00422fcc\` | 将调用转交给 FUN\_00423214。 | 已注释 | — |
| [0x422fec](0x422fec.c) | \`FUN\_00422fec\` | 将调用转交给 FUN\_004232c0。 | 已注释 | — |
| [0x423008](0x423008.c) | \`FUN\_00423008\` | 功能未能确认；函数体调用了 FUN\_00422c64、FUN\_00422db8。 | 未确认 | — |
| [0x423058](0x423058.c) | \`FUN\_00423058\` | 将调用转交给 FUN\_00423330。 | 已注释 | — |
| [0x423074](0x423074.c) | \`FUN\_00423074\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 未确认 | — |
| [0x4230e0](0x4230e0.c) | \`FUN\_004230e0\` | 功能未能确认；函数体调用了 FUN\_00423380。 | 未确认 | — |
| [0x423100](0x423100.c) | \`FUN\_00423100\` | 功能未能确认；函数体调用了 FUN\_0042329c。 | 未确认 | — |
| [0x423124](0x423124.c) | \`FUN\_00423124\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 未确认 | — |
| [0x423174](0x423174.c) | \`FUN\_00423174\` | 功能未能确认；函数体调用了 FUN\_00423470。 | 未确认 | — |
| [0x4231c4](0x4231c4.c) | \`FUN\_004231c4\` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x423200](0x423200.c) | \`FUN\_00423200\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x423214](0x423214.c) | \`FUN\_00423214\` | 将调用转交给 FUN\_004234c0。 | 已注释 | — |
| [0x423234](0x423234.c) | \`FUN\_00423234\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423248](0x423248.c) | \`FUN\_00423248\` | 将调用转交给 FUN\_004234dc。 | 已注释 | — |
| [0x423270](0x423270.c) | \`FUN\_00423270\` | 将调用转交给 FUN\_00423500。 | 已注释 | — |
| [0x42329c](0x42329c.c) | \`FUN\_0042329c\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4232c0](0x4232c0.c) | \`FUN\_004232c0\` | 将调用转交给 FUN\_00423530。 | 已注释 | — |
| [0x4232dc](0x4232dc.c) | \`FUN\_004232dc\` | 功能未能确认；函数体调用了 FUN\_00422db8、FUN\_0042354c。 | 未确认 | — |
| [0x423330](0x423330.c) | \`FUN\_00423330\` | 将调用转交给 FUN\_004235ac。 | 已注释 | — |
| [0x42334c](0x42334c.c) | \`FUN\_0042334c\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x423380](0x423380.c) | \`FUN\_00423380\` | 将调用转交给 FUN\_004235c8。 | 已注释 | — |
| [0x42339c](0x42339c.c) | \`FUN\_0042339c\` | 功能未能确认；函数体调用了 FUN\_004235e4、FUN\_00423234。 | 未确认 | — |
| [0x42343c](0x42343c.c) | \`FUN\_0042343c\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x423470](0x423470.c) | \`FUN\_00423470\` | 将调用转交给 FUN\_004236e4。 | 已注释 | — |
| [0x423490](0x423490.c) | \`FUN\_00423490\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x4234c0](0x4234c0.c) | \`FUN\_004234c0\` | 将调用转交给 FUN\_004236f8。 | 已注释 | — |
| [0x4234dc](0x4234dc.c) | \`FUN\_004234dc\` | 将调用转交给 FUN\_00422bcc。 | 已注释 | — |
| [0x423500](0x423500.c) | \`FUN\_00423500\` | 将调用转交给 FUN\_0042370c。 | 已注释 | — |
| [0x423530](0x423530.c) | \`FUN\_00423530\` | 将调用转交给 FUN\_00423734。 | 已注释 | — |
| [0x42354c](0x42354c.c) | \`FUN\_0042354c\` | 功能未能确认；函数体调用了 FUN\_00422db8、FUN\_00423750。 | 未确认 | — |
| [0x42357c](0x42357c.c) | \`FUN\_0042357c\` | 功能未能确认；函数体调用了 FUN\_00422c64。 | 未确认 | — |
| [0x4235ac](0x4235ac.c) | \`FUN\_004235ac\` | 将调用转交给 FUN\_00423774。 | 已注释 | — |
| [0x4235c8](0x4235c8.c) | \`FUN\_004235c8\` | 将调用转交给 FUN\_00423788。 | 已注释 | — |
| [0x4235e4](0x4235e4.c) | \`FUN\_004235e4\` | 将调用转交给 FUN\_004237a4。 | 已注释 | — |
| [0x423604](0x423604.c) | \`FUN\_00423604\` | 功能未能确认；函数体调用了 FUN\_004237cc。 | 未确认 | — |
| [0x423644](0x423644.c) | \`FUN\_00423644\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x42368c](0x42368c.c) | \`FUN\_0042368c\` | 功能未能确认；函数体调用了 FUN\_00422c64、FUN\_004237e0。 | 未确认 | — |
| [0x4236c4](0x4236c4.c) | \`FUN\_004236c4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4236e4](0x4236e4.c) | \`FUN\_004236e4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4236f8](0x4236f8.c) | \`FUN\_004236f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42370c](0x42370c.c) | \`FUN\_0042370c\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x423734](0x423734.c) | \`FUN\_00423734\` | 将调用转交给 FUN\_00423834。 | 已注释 | — |
| [0x423750](0x423750.c) | \`FUN\_00423750\` | 将调用转交给 FUN\_00422db8。 | 已注释 | — |
| [0x423774](0x423774.c) | \`FUN\_00423774\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423788](0x423788.c) | \`FUN\_00423788\` | 将调用转交给 FUN\_00423848。 | 已注释 | — |
| [0x4237a4](0x4237a4.c) | \`FUN\_004237a4\` | 将调用转交给 FUN\_0042385c。 | 已注释 | — |
| [0x4237cc](0x4237cc.c) | \`FUN\_004237cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4237e0](0x4237e0.c) | \`FUN\_004237e0\` | 功能未能确认；函数体调用了 FUN\_00422c64、FUN\_0040de68。 | 未确认 | — |
| [0x423834](0x423834.c) | \`FUN\_00423834\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423848](0x423848.c) | \`FUN\_00423848\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42385c](0x42385c.c) | \`FUN\_0042385c\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4238b8](0x4238b8.c) | \`FUN\_004238b8\` | 将调用转交给 FUN\_004238f8。 | 已注释 | — |
| [0x4238e0](0x4238e0.c) | \`FUN\_004238e0\` | 直接返回常量 0xaaaaaaaaaaaaaaa。 | 已注释 | — |
| [0x4238f8](0x4238f8.c) | \`FUN\_004238f8\` | 功能未能确认；函数体调用了 FUN\_00423930、FUN\_00422e18。 | 未确认 | — |
| [0x423930](0x423930.c) | \`FUN\_00423930\` | 将调用转交给 FUN\_00423950。 | 已注释 | — |
| [0x423950](0x423950.c) | \`FUN\_00423950\` | 功能未能确认；函数体调用了 FUN\_00423978、FUN\_00423998。 | 未确认 | — |
| [0x423978](0x423978.c) | \`FUN\_00423978\` | 将调用转交给 FUN\_004239b4。 | 已注释 | — |
| [0x423998](0x423998.c) | \`FUN\_00423998\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x4239b4](0x4239b4.c) | \`FUN\_004239b4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4239c8](0x4239c8.c) | \`FUN\_004239c8\` | 将调用转交给 FUN\_00422aec。 | 已注释 | — |
| [0x4239e8](0x4239e8.c) | \`FUN\_004239e8\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x423a24](0x423a24.c) | \`FUN\_00423a24\` | 功能未能确认。 | 未确认 | — |
| [0x423ac8](0x423ac8.c) | \`FUN\_00423ac8\` | 功能未能确认；函数体调用了 FUN\_00423a24。 | 未确认 | — |
| [0x423be0](0x423be0.c) | \`FUN\_00423be0\` | 功能未能确认；函数体调用了 FUN\_00423a24。 | 未确认 | — |
| [0x423cec](0x423cec.c) | \`FUN\_00423cec\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x423e0c](0x423e0c.c) | \`FUN\_00423e0c\` | 功能未能确认。 | 未确认 | — |
| [0x423e50](0x423e50.c) | \`FUN\_00423e50\` | 功能未能确认。 | 未确认 | — |
| [0x423e7c](0x423e7c.c) | \`FUN\_00423e7c\` | 功能未能确认。 | 未确认 | — |
| [0x423ed8](0x423ed8.c) | \`FUN\_00423ed8\` | 通过表中偏移 0x100 处的函数指针转发调用。 | 已注释 | — |
| [0x423f08](0x423f08.c) | \`FUN\_00423f08\` | 调用 sprintf 并返回其结果。 | 已注释 | — |
| [0x423f38](0x423f38.c) | \`FUN\_00423f38\` | 调用 sprintf 并返回其结果。 | 已注释 | — |
| [0x423f6c](0x423f6c.c) | \`FUN\_00423f6c\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x4240d0](0x4240d0.c) | \`FUN\_004240d0\` | 将 0 写入 DAT\_004ce6c8。 | 已注释 | — |
| [0x4240e4](0x4240e4.c) | \`FUN\_004240e4\` | 功能未能确认；函数体调用了 FUN\_00423be0、FUN\_00423e50。 | 未确认 | — |
| [0x4241c4](0x4241c4.c) | \`FUN\_004241c4\` | 功能未能确认；可见对 open 的调用。 | 未确认 | — |
| [0x424378](0x424378.c) | \`FUN\_00424378\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x42459c](0x42459c.c) | \`FUN\_0042459c\` | 功能未能确认；可见对 pwrite、lseek 的调用。 | 未确认 | — |
| [0x424718](0x424718.c) | \`FUN\_00424718\` | 功能未能确认；函数体调用了 FUN\_00423be0、FUN\_00423e7c。 | 未确认 | — |
| [0x4247f8](0x4247f8.c) | \`FUN\_004247f8\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x4248fc](0x4248fc.c) | \`FUN\_004248fc\` | 功能未能确认；可见对 unlink 的调用。 | 未确认 | — |
| [0x4249f8](0x4249f8.c) | \`FUN\_004249f8\` | 功能未能确认；可见对 readlink、sprintf 的调用。 | 未确认 | — |
| [0x424b4c](0x424b4c.c) | \`FUN\_00424b4c\` | 功能未能确认；函数体调用了 FUN\_004239e8、FUN\_004240e4。 | 未确认 | — |
| [0x424d24](0x424d24.c) | \`FUN\_00424d24\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x424d50](0x424d50.c) | \`FUN\_00424d50\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x424d68](0x424d68.c) | \`FUN\_00424d68\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1f0 处的函数指针间接调用。 | 未确认 | — |
| [0x424db8](0x424db8.c) | \`FUN\_00424db8\` | 功能未能确认。 | 未确认 | — |
| [0x424de8](0x424de8.c) | \`FUN\_00424de8\` | 功能未能确认；函数体调用了 FUN\_004254b0、FUN\_00425b04。 | 未确认 | — |
| [0x424e84](0x424e84.c) | \`FUN\_00424e84\` | 功能未能确认；函数体调用了 FUN\_00425b38、FUN\_00425b60。 | 未确认 | — |
| [0x424ecc](0x424ecc.c) | \`FUN\_00424ecc\` | 调用 FUN\_00409e64 并返回其结果。 | 已注释 | — |
| [0x424f00](0x424f00.c) | \`FUN\_00424f00\` | 将调用转交给 FUN\_004254cc。 | 已注释 | — |
| [0x424f24](0x424f24.c) | \`FUN\_00424f24\` | 将调用转交给 FUN\_00424f5c。 | 已注释 | — |
| [0x424f44](0x424f44.c) | \`FUN\_00424f44\` | 直接返回常量 1。 | 已注释 | — |
| [0x424f5c](0x424f5c.c) | \`FUN\_00424f5c\` | 将调用转交给 FUN\_004255d4。 | 已注释 | — |
| [0x424f78](0x424f78.c) | \`FUN\_00424f78\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x424fa4](0x424fa4.c) | \`FUN\_00424fa4\` | 功能未能确认；可见将 0 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x425044](0x425044.c) | \`FUN\_00425044\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x42505c](0x42505c.c) | \`FUN\_0042505c\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x425074](0x425074.c) | \`FUN\_00425074\` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x425098](0x425098.c) | \`FUN\_00425098\` | 功能未能确认；可见将 0 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x4250d4](0x4250d4.c) | \`FUN\_004250d4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x425128](0x425128.c) | \`FUN\_00425128\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x4251d0](0x4251d0.c) | \`FUN\_004251d0\` | 返回表达式 \*param\_2 == \*(int \*)\*param\_1 的值。 | 已注释 | — |
| [0x425204](0x425204.c) | \`FUN\_00425204\` | 功能未能确认；函数体调用了 FUN\_00425694。 | 未确认 | — |
| [0x425220](0x425220.c) | \`FUN\_00425220\` | 功能未能确认；函数体调用了 FUN\_00425df4、FUN\_00425e1c。 | 未确认 | — |
| [0x425268](0x425268.c) | \`FUN\_00425268\` | 返回表达式 \*(int \*)(param\_2 + 4) == 0 的值。 | 已注释 | — |
| [0x425290](0x425290.c) | \`FUN\_00425290\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x4252b0](0x4252b0.c) | \`FUN\_004252b0\` | 读取并返回 param\_2 偏移 4 处的字段。 | 已注释 | — |
| [0x4252cc](0x4252cc.c) | \`FUN\_004252cc\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x4252ec](0x4252ec.c) | \`FUN\_004252ec\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_00425204。 | 未确认 | — |
| [0x42530c](0x42530c.c) | \`FUN\_0042530c\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_004252ec。 | 未确认 | — |
| [0x425374](0x425374.c) | \`FUN\_00425374\` | 功能未能确认；函数体调用了 FUN\_00409ecc、FUN\_0040d58c。 | 未确认 | — |
| [0x425418](0x425418.c) | \`FUN\_00425418\` | 返回全局数据 DAT\_004ce708。 | 已注释 | — |
| [0x425428](0x425428.c) | \`FUN\_00425428\` | 功能未能确认；可见将 0 写入 DAT\_004ce708 的操作。 | 未确认 | — |
| [0x425484](0x425484.c) | \`FUN\_00425484\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4254b0](0x4254b0.c) | \`FUN\_004254b0\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x4254cc](0x4254cc.c) | \`FUN\_004254cc\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x425574](0x425574.c) | \`FUN\_00425574\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_00424f44。 | 未确认 | — |
| [0x4255d4](0x4255d4.c) | \`FUN\_004255d4\` | 功能未能确认；函数体调用了 FUN\_004258c0。 | 未确认 | — |
| [0x425608](0x425608.c) | \`FUN\_00425608\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x425694](0x425694.c) | \`FUN\_00425694\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x42573c](0x42573c.c) | \`FUN\_0042573c\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x4257e4](0x4257e4.c) | \`FUN\_004257e4\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x425894](0x425894.c) | \`FUN\_00425894\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4258c0](0x4258c0.c) | \`FUN\_004258c0\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x425968](0x425968.c) | \`FUN\_00425968\` | 功能未能确认；可见调用方 \_INIT\_5。 | 未确认 | — |
| [0x4259f0](0x4259f0.c) | \`\_INIT\_5\` | 将调用转交给 FUN\_00425968。 | 已注释 | — |
| [0x425a0c](0x425a0c.c) | \`FUN\_00425a0c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x425a24](0x425a24.c) | \`FUN\_00425a24\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x425aa0](0x425aa0.c) | \`FUN\_00425aa0\` | 将调用转交给 FUN\_004135b4。 | 已注释 | — |
| [0x425ac4](0x425ac4.c) | \`FUN\_00425ac4\` | 将调用转交给 FUN\_00425e64。 | 已注释 | — |
| [0x425ae4](0x425ae4.c) | \`FUN\_00425ae4\` | 将调用转交给 FUN\_00425ed4。 | 已注释 | — |
| [0x425b04](0x425b04.c) | \`FUN\_00425b04\` | 功能未能确认；函数体调用了 FUN\_00425f24、FUN\_00425f5c。 | 未确认 | — |
| [0x425b38](0x425b38.c) | \`FUN\_00425b38\` | 返回表达式 (long \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x425b60](0x425b60.c) | \`FUN\_00425b60\` | 功能未能确认；函数体调用了 FUN\_00425fac、FUN\_00425fd4。 | 未确认 | — |
| [0x425b88](0x425b88.c) | \`FUN\_00425b88\` | 功能未能确认；函数体调用了 FUN\_00425fac、FUN\_00425f24。 | 未确认 | — |
| [0x425c90](0x425c90.c) | \`FUN\_00425c90\` | 功能未能确认；函数体调用了 FUN\_00426134、FUN\_004261a8。 | 未确认 | — |
| [0x425cb8](0x425cb8.c) | \`FUN\_00425cb8\` | 功能未能确认；函数体调用了 FUN\_004261e4、FUN\_0042621c。 | 未确认 | — |
| [0x425cec](0x425cec.c) | \`FUN\_00425cec\` | 功能未能确认；函数体调用了 FUN\_0042626c、FUN\_004261e4。 | 未确认 | — |
| [0x425df4](0x425df4.c) | \`FUN\_00425df4\` | 返回表达式 (long \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x425e1c](0x425e1c.c) | \`FUN\_00425e1c\` | 功能未能确认；函数体调用了 FUN\_0042626c、FUN\_004262ec。 | 未确认 | — |
| [0x425e44](0x425e44.c) | \`FUN\_00425e44\` | 将调用转交给 FUN\_00426444。 | 已注释 | — |
| [0x425e64](0x425e64.c) | \`FUN\_00425e64\` | 功能未能确认；函数体调用了 FUN\_004263f4、FUN\_00426464。 | 未确认 | — |
| [0x425e8c](0x425e8c.c) | \`FUN\_00425e8c\` | 功能未能确认；函数体调用了 FUN\_004264a0、FUN\_00425e44。 | 未确认 | — |
| [0x425eb4](0x425eb4.c) | \`FUN\_00425eb4\` | 将调用转交给 FUN\_00426564。 | 已注释 | — |
| [0x425ed4](0x425ed4.c) | \`FUN\_00425ed4\` | 功能未能确认；函数体调用了 FUN\_00426514、FUN\_004261a8。 | 未确认 | — |
| [0x425efc](0x425efc.c) | \`FUN\_00425efc\` | 功能未能确认；函数体调用了 FUN\_00426134、FUN\_00425eb4。 | 未确认 | — |
| [0x425f24](0x425f24.c) | \`FUN\_00425f24\` | 功能未能确认；函数体调用了 FUN\_00426584。 | 未确认 | — |
| [0x425f48](0x425f48.c) | \`FUN\_00425f48\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425f5c](0x425f5c.c) | \`FUN\_00425f5c\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 未确认 | — |
| [0x425fac](0x425fac.c) | \`FUN\_00425fac\` | 功能未能确认；函数体调用了 FUN\_00426584。 | 未确认 | — |
| [0x425fd4](0x425fd4.c) | \`FUN\_00425fd4\` | 将调用转交给 FUN\_0042667c。 | 已注释 | — |
| [0x425ff4](0x425ff4.c) | \`FUN\_00425ff4\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x426010](0x426010.c) | \`FUN\_00426010\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x426040](0x426040.c) | \`FUN\_00426040\` | 功能未能确认。 | 未确认 | — |
| [0x426078](0x426078.c) | \`FUN\_00426078\` | 功能未能确认。 | 未确认 | — |
| [0x4260a0](0x4260a0.c) | \`FUN\_004260a0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4260b4](0x4260b4.c) | \`FUN\_004260b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4260c8](0x4260c8.c) | \`FUN\_004260c8\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 未确认 | — |
| [0x426134](0x426134.c) | \`FUN\_00426134\` | 功能未能确认；函数体调用了 FUN\_0042667c、FUN\_004266d0。 | 未确认 | — |
| [0x4261a8](0x4261a8.c) | \`FUN\_004261a8\` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4261e4](0x4261e4.c) | \`FUN\_004261e4\` | 功能未能确认；函数体调用了 FUN\_00426768。 | 未确认 | — |
| [0x426208](0x426208.c) | \`FUN\_00426208\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42621c](0x42621c.c) | \`FUN\_0042621c\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 未确认 | — |
| [0x42626c](0x42626c.c) | \`FUN\_0042626c\` | 功能未能确认；函数体调用了 FUN\_00426768。 | 未确认 | — |
| [0x426294](0x426294.c) | \`FUN\_00426294\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x4262c4](0x4262c4.c) | \`FUN\_004262c4\` | 功能未能确认。 | 未确认 | — |
| [0x4262ec](0x4262ec.c) | \`FUN\_004262ec\` | 将调用转交给 FUN\_00426860。 | 已注释 | — |
| [0x42630c](0x42630c.c) | \`FUN\_0042630c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426320](0x426320.c) | \`FUN\_00426320\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426334](0x426334.c) | \`FUN\_00426334\` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 未确认 | — |
| [0x4263a0](0x4263a0.c) | \`FUN\_004263a0\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x4263bc](0x4263bc.c) | \`FUN\_004263bc\` | 功能未能确认。 | 未确认 | — |
| [0x4263f4](0x4263f4.c) | \`FUN\_004263f4\` | 功能未能确认；函数体调用了 FUN\_0042691c。 | 未确认 | — |
| [0x426444](0x426444.c) | \`FUN\_00426444\` | 将调用转交给 FUN\_0042693c。 | 已注释 | — |
| [0x426464](0x426464.c) | \`FUN\_00426464\` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4264a0](0x4264a0.c) | \`FUN\_004264a0\` | 功能未能确认；函数体调用了 FUN\_00426860、FUN\_004268b4。 | 未确认 | — |
| [0x426514](0x426514.c) | \`FUN\_00426514\` | 功能未能确认；函数体调用了 FUN\_00426980。 | 未确认 | — |
| [0x426564](0x426564.c) | \`FUN\_00426564\` | 将调用转交给 FUN\_004269a0。 | 已注释 | — |
| [0x426584](0x426584.c) | \`FUN\_00426584\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4265a8](0x4265a8.c) | \`FUN\_004265a8\` | 功能未能确认；函数体调用了 FUN\_004269b4、FUN\_004266d0。 | 未确认 | — |
| [0x426648](0x426648.c) | \`FUN\_00426648\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x42667c](0x42667c.c) | \`FUN\_0042667c\` | 将调用转交给 FUN\_00426ab4。 | 已注释 | — |
| [0x42669c](0x42669c.c) | \`FUN\_0042669c\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x4266d0](0x4266d0.c) | \`FUN\_004266d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4266e4](0x4266e4.c) | \`FUN\_004266e4\` | 将调用转交给 FUN\_00426ad0。 | 已注释 | — |
| [0x42670c](0x42670c.c) | \`FUN\_0042670c\` | 将调用转交给 FUN\_00426ae8。 | 已注释 | — |
| [0x426738](0x426738.c) | \`FUN\_00426738\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x426768](0x426768.c) | \`FUN\_00426768\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x42678c](0x42678c.c) | \`FUN\_0042678c\` | 功能未能确认；函数体调用了 FUN\_00426b18、FUN\_004268b4。 | 未确认 | — |
| [0x42682c](0x42682c.c) | \`FUN\_0042682c\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x426860](0x426860.c) | \`FUN\_00426860\` | 将调用转交给 FUN\_00426c18。 | 已注释 | — |
| [0x426880](0x426880.c) | \`FUN\_00426880\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x4268b4](0x4268b4.c) | \`FUN\_004268b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4268c8](0x4268c8.c) | \`FUN\_004268c8\` | 将调用转交给 FUN\_00426c34。 | 已注释 | — |
| [0x4268f0](0x4268f0.c) | \`FUN\_004268f0\` | 将调用转交给 FUN\_00426c4c。 | 已注释 | — |
| [0x42691c](0x42691c.c) | \`FUN\_0042691c\` | 将调用转交给 FUN\_00426c7c。 | 已注释 | — |
| [0x42693c](0x42693c.c) | \`FUN\_0042693c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x426950](0x426950.c) | \`FUN\_00426950\` | 功能未能确认；函数体调用了 FUN\_00421584。 | 未确认 | — |
| [0x426980](0x426980.c) | \`FUN\_00426980\` | 将调用转交给 FUN\_00426c90。 | 已注释 | — |
| [0x4269a0](0x4269a0.c) | \`FUN\_004269a0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4269b4](0x4269b4.c) | \`FUN\_004269b4\` | 将调用转交给 FUN\_00426ca4。 | 已注释 | — |
| [0x4269d4](0x4269d4.c) | \`FUN\_004269d4\` | 功能未能确认；函数体调用了 FUN\_00426ccc。 | 未确认 | — |
| [0x426a14](0x426a14.c) | \`FUN\_00426a14\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x426a5c](0x426a5c.c) | \`FUN\_00426a5c\` | 功能未能确认；函数体调用了 FUN\_00425f48、FUN\_00426ce0。 | 未确认 | — |
| [0x426a94](0x426a94.c) | \`FUN\_00426a94\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x426ab4](0x426ab4.c) | \`FUN\_00426ab4\` | 将调用转交给 FUN\_00426d30。 | 已注释 | — |
| [0x426ad0](0x426ad0.c) | \`FUN\_00426ad0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x426ae8](0x426ae8.c) | \`FUN\_00426ae8\` | 将调用转交给 FUN\_00426d44。 | 已注释 | — |
| [0x426b18](0x426b18.c) | \`FUN\_00426b18\` | 将调用转交给 FUN\_00426d6c。 | 已注释 | — |
| [0x426b38](0x426b38.c) | \`FUN\_00426b38\` | 功能未能确认；函数体调用了 FUN\_00426d94。 | 未确认 | — |
| [0x426b78](0x426b78.c) | \`FUN\_00426b78\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x426bc0](0x426bc0.c) | \`FUN\_00426bc0\` | 功能未能确认；函数体调用了 FUN\_00426208、FUN\_00426da8。 | 未确认 | — |
| [0x426bf8](0x426bf8.c) | \`FUN\_00426bf8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x426c18](0x426c18.c) | \`FUN\_00426c18\` | 将调用转交给 FUN\_00426df8。 | 已注释 | — |
| [0x426c34](0x426c34.c) | \`FUN\_00426c34\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x426c4c](0x426c4c.c) | \`FUN\_00426c4c\` | 将调用转交给 FUN\_00426e0c。 | 已注释 | — |
| [0x426c7c](0x426c7c.c) | \`FUN\_00426c7c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x426c90](0x426c90.c) | \`FUN\_00426c90\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x426ca4](0x426ca4.c) | \`FUN\_00426ca4\` | 将调用转交给 FUN\_00426e34。 | 已注释 | — |
| [0x426ccc](0x426ccc.c) | \`FUN\_00426ccc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426ce0](0x426ce0.c) | \`FUN\_00426ce0\` | 功能未能确认；函数体调用了 FUN\_00425f48、FUN\_0040de68。 | 未确认 | — |
| [0x426d30](0x426d30.c) | \`FUN\_00426d30\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426d44](0x426d44.c) | \`FUN\_00426d44\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x426d6c](0x426d6c.c) | \`FUN\_00426d6c\` | 将调用转交给 FUN\_00426e90。 | 已注释 | — |
| [0x426d94](0x426d94.c) | \`FUN\_00426d94\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426da8](0x426da8.c) | \`FUN\_00426da8\` | 功能未能确认；函数体调用了 FUN\_00426208、FUN\_0040de68。 | 未确认 | — |
| [0x426df8](0x426df8.c) | \`FUN\_00426df8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426e0c](0x426e0c.c) | \`FUN\_00426e0c\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x426e34](0x426e34.c) | \`FUN\_00426e34\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x426e90](0x426e90.c) | \`FUN\_00426e90\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x426eec](0x426eec.c) | \`FUN\_00426eec\` | 直接返回常量 0xaaaaaaaaaaaaaaa。 | 已注释 | — |
| [0x426f04](0x426f04.c) | \`FUN\_00426f04\` | 直接返回常量 0xaaaaaaaaaaaaaaa。 | 已注释 | — |
| [0x426f1c](0x426f1c.c) | \`FUN\_00426f1c\` | 将调用转交给 FUN\_00425e8c。 | 已注释 | — |
| [0x426f3c](0x426f3c.c) | \`FUN\_00426f3c\` | 将调用转交给 FUN\_00425efc。 | 已注释 | — |
| [0x426f5c](0x426f5c.c) | \`FUN\_00426f5c\` | 功能未能确认。 | 未确认 | — |
| [0x426f8c](0x426f8c.c) | \`FUN\_00426f8c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x238 处的函数指针间接调用。 | 未确认 | — |
| [0x426fc8](0x426fc8.c) | \`FUN\_00426fc8\` | 功能未能确认；通过 DAT\_004d0e18 + 0x238 处的函数指针间接调用。 | 未确认 | — |
| [0x427000](0x427000.c) | \`FUN\_00427000\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x42708c](0x42708c.c) | \`FUN\_0042708c\` | 功能未能确认；可见返回表达式 param\_1 - 0x30。 | 未确认 | — |
| [0x4270f4](0x4270f4.c) | \`FUN\_004270f4\` | 功能未能确认；检查条件 param\_1 == 0x32。 | 未确认 | — |
| [0x4271a0](0x4271a0.c) | \`FUN\_004271a0\` | 功能未能确认。 | 未确认 | — |
| [0x4271f8](0x4271f8.c) | \`FUN\_004271f8\` | 功能未能确认；函数体调用了 FUN\_004271a0。 | 未确认 | — |
| [0x4272a0](0x4272a0.c) | \`FUN\_004272a0\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x42732c](0x42732c.c) | \`FUN\_0042732c\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x4273c0](0x4273c0.c) | \`FUN\_004273c0\` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 未确认 | — |
| [0x427534](0x427534.c) | \`FUN\_00427534\` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 未确认 | — |
| [0x427608](0x427608.c) | \`FUN\_00427608\` | 功能未能确认；检查条件 \*param\_4 != 0。 | 未确认 | — |
| [0x42785c](0x42785c.c) | \`FUN\_0042785c\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x4278c0](0x4278c0.c) | \`FUN\_004278c0\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x4278f0](0x4278f0.c) | \`FUN\_004278f0\` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 未确认 | — |
| [0x427ab4](0x427ab4.c) | \`FUN\_00427ab4\` | 功能未能确认。 | 未确认 | — |
| [0x427adc](0x427adc.c) | \`FUN\_00427adc\` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 未确认 | — |
| [0x427d04](0x427d04.c) | \`FUN\_00427d04\` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 未确认 | — |
| [0x427e6c](0x427e6c.c) | \`FUN\_00427e6c\` | 功能未能确认；可见对 memcpy、strerror 的调用。 | 未确认 | — |
| [0x427fd8](0x427fd8.c) | \`FUN\_00427fd8\` | 功能未能确认；检查条件 param\_1 == 6。 | 未确认 | — |
| [0x428158](0x428158.c) | \`FUN\_00428158\` | 功能未能确认；通过 DAT\_004d0e18 + 0x230 处的函数指针间接调用。 | 未确认 | — |
| [0x4281e0](0x4281e0.c) | \`FUN\_004281e0\` | 将调用转交给 FUN\_00428158。 | 已注释 | — |
| [0x428208](0x428208.c) | \`FUN\_00428208\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x428354](0x428354.c) | \`FUN\_00428354\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4283d4](0x4283d4.c) | \`FUN\_004283d4\` | 功能未能确认；函数体调用了 FUN\_0040d450、FUN\_00428354。 | 未确认 | — |
| [0x428490](0x428490.c) | \`FUN\_00428490\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_004283d4。 | 未确认 | — |
| [0x4284b8](0x4284b8.c) | \`FUN\_004284b8\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_0042708c。 | 未确认 | — |
| [0x42856c](0x42856c.c) | \`FUN\_0042856c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x98 处的函数指针间接调用。 | 未确认 | — |
| [0x4285dc](0x4285dc.c) | \`FUN\_004285dc\` | 功能未能确认；函数体调用了 FUN\_004284b8、FUN\_00429efc。 | 未确认 | — |
| [0x4286f8](0x4286f8.c) | \`FUN\_004286f8\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x428744](0x428744.c) | \`FUN\_00428744\` | 功能未能确认；函数体调用了 FUN\_004286f8、FUN\_0043d0bc。 | 未确认 | — |
| [0x4287f0](0x4287f0.c) | \`FUN\_004287f0\` | 功能未能确认；函数体调用了 FUN\_004284b8、FUN\_004289e8。 | 未确认 | — |
| [0x428860](0x428860.c) | \`FUN\_00428860\` | 功能未能确认；函数体调用了 FUN\_004286f8、FUN\_0043d0bc。 | 未确认 | — |
| [0x4288f8](0x4288f8.c) | \`FUN\_004288f8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x428970](0x428970.c) | \`FUN\_00428970\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x4289e8](0x4289e8.c) | \`FUN\_004289e8\` | 功能未能确认；函数体调用了 FUN\_004288f8、FUN\_00428970。 | 未确认 | — |
| [0x428a10](0x428a10.c) | \`FUN\_00428a10\` | 功能未能确认；函数体调用了 FUN\_0042ae14。 | 未确认 | — |
| [0x428a5c](0x428a5c.c) | \`FUN\_00428a5c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x428af0](0x428af0.c) | \`FUN\_00428af0\` | 功能未能确认；函数体调用了 FUN\_004284b8、FUN\_0042b5cc。 | 未确认 | — |
| [0x428bec](0x428bec.c) | \`FUN\_00428bec\` | 功能未能确认；函数体调用了 FUN\_00428af0。 | 未确认 | — |
| [0x428c34](0x428c34.c) | \`FUN\_00428c34\` | 功能未能确认；可见将 param\_3 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x428c90](0x428c90.c) | \`FUN\_00428c90\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x428d2c](0x428d2c.c) | \`FUN\_00428d2c\` | 功能未能确认；函数体调用了 FUN\_004284b8、FUN\_0044d914。 | 未确认 | — |
| [0x428dd8](0x428dd8.c) | \`FUN\_00428dd8\` | 功能未能确认；函数体调用了 FUN\_00428d2c。 | 未确认 | — |
| [0x428e20](0x428e20.c) | \`FUN\_00428e20\` | 功能未能确认；函数体调用了 FUN\_004284b8、FUN\_0042b5cc。 | 未确认 | — |
| [0x428ef8](0x428ef8.c) | \`FUN\_00428ef8\` | 功能未能确认；函数体调用了 FUN\_00428e20。 | 未确认 | — |
| [0x428f3c](0x428f3c.c) | \`FUN\_00428f3c\` | 功能未能确认；函数体调用了 FUN\_004284b8。 | 未确认 | — |
| [0x428f8c](0x428f8c.c) | \`FUN\_00428f8c\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0040d58c。 | 未确认 | — |
| [0x42903c](0x42903c.c) | \`FUN\_0042903c\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x429158](0x429158.c) | \`FUN\_00429158\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x429250](0x429250.c) | \`FUN\_00429250\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_00429158。 | 未确认 | — |
| [0x429328](0x429328.c) | \`FUN\_00429328\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_00429158。 | 未确认 | — |
| [0x4293a4](0x4293a4.c) | \`FUN\_004293a4\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x4294e8](0x4294e8.c) | \`FUN\_004294e8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x4295a0](0x4295a0.c) | \`FUN\_004295a0\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_004294e8。 | 未确认 | — |
| [0x429668](0x429668.c) | \`FUN\_00429668\` | 功能未能确认；函数体调用了 FUN\_004252ec、FUN\_00426f5c。 | 未确认 | — |
| [0x429730](0x429730.c) | \`FUN\_00429730\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_004294e8。 | 未确认 | — |
| [0x4297ac](0x4297ac.c) | \`FUN\_004297ac\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x4298f0](0x4298f0.c) | \`FUN\_004298f0\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_0040d450。 | 未确认 | — |
| [0x429a28](0x429a28.c) | \`FUN\_00429a28\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x429aac](0x429aac.c) | \`FUN\_00429aac\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x429b40](0x429b40.c) | \`FUN\_00429b40\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x429bc4](0x429bc4.c) | \`FUN\_00429bc4\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x429c48](0x429c48.c) | \`FUN\_00429c48\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x429cd4](0x429cd4.c) | \`FUN\_00429cd4\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x429e4c](0x429e4c.c) | \`FUN\_00429e4c\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_0040d58c。 | 未确认 | — |
| [0x429efc](0x429efc.c) | \`FUN\_00429efc\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_00429cd4。 | 未确认 | — |
| [0x429f78](0x429f78.c) | \`FUN\_00429f78\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42a380](0x42a380.c) | \`FUN\_0042a380\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42a864](0x42a864.c) | \`FUN\_0042a864\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_004283d4。 | 未确认 | — |
| [0x42a8a8](0x42a8a8.c) | \`FUN\_0042a8a8\` | 功能未能确认。 | 未确认 | — |
| [0x42a8ec](0x42a8ec.c) | \`FUN\_0042a8ec\` | 功能未能确认；函数体调用了 FUN\_0042a8a8、FUN\_004283d4。 | 未确认 | — |
| [0x42a934](0x42a934.c) | \`FUN\_0042a934\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x42a9ac](0x42a9ac.c) | \`FUN\_0042a9ac\` | 功能未能确认；函数体调用了 FUN\_0042ada4、FUN\_004271a0。 | 未确认 | — |
| [0x42ac54](0x42ac54.c) | \`FUN\_0042ac54\` | 功能未能确认；函数体调用了 FUN\_004252ec、FUN\_00426f5c。 | 未确认 | — |
| [0x42ad78](0x42ad78.c) | \`FUN\_0042ad78\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42ada4](0x42ada4.c) | \`FUN\_0042ada4\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x42adc0](0x42adc0.c) | \`FUN\_0042adc0\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x42addc](0x42addc.c) | \`FUN\_0042addc\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x42adf8](0x42adf8.c) | \`FUN\_0042adf8\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x42ae14](0x42ae14.c) | \`FUN\_0042ae14\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x42ae30](0x42ae30.c) | \`FUN\_0042ae30\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x42ae4c](0x42ae4c.c) | \`FUN\_0042ae4c\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x42ae68](0x42ae68.c) | \`FUN\_0042ae68\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42ae94](0x42ae94.c) | \`FUN\_0042ae94\` | 功能未能确认；函数体调用了 FUN\_0042af9c、FUN\_0042afb8。 | 未确认 | — |
| [0x42aef0](0x42aef0.c) | \`FUN\_0042aef0\` | 功能未能确认；函数体调用了 FUN\_0042af9c、FUN\_0042b00c。 | 未确认 | — |
| [0x42af50](0x42af50.c) | \`FUN\_0042af50\` | 将调用转交给 FUN\_0042b060。 | 已注释 | — |
| [0x42af6c](0x42af6c.c) | \`FUN\_0042af6c\` | 功能未能确认；函数体调用了 FUN\_0042af50、FUN\_0042af9c。 | 未确认 | — |
| [0x42af9c](0x42af9c.c) | \`FUN\_0042af9c\` | 将调用转交给 FUN\_0042b080。 | 已注释 | — |
| [0x42afb8](0x42afb8.c) | \`FUN\_0042afb8\` | 将调用转交给 FUN\_0042b09c。 | 已注释 | — |
| [0x42afd4](0x42afd4.c) | \`FUN\_0042afd4\` | 将调用转交给 FUN\_0042ae68。 | 已注释 | — |
| [0x42aff8](0x42aff8.c) | \`FUN\_0042aff8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42b00c](0x42b00c.c) | \`FUN\_0042b00c\` | 功能未能确认；函数体调用了 FUN\_0042aff8。 | 未确认 | — |
| [0x42b060](0x42b060.c) | \`FUN\_0042b060\` | 功能未能确认；函数体调用了 FUN\_0042b0b8。 | 未确认 | — |
| [0x42b080](0x42b080.c) | \`FUN\_0042b080\` | 将调用转交给 FUN\_0042b0d4。 | 已注释 | — |
| [0x42b09c](0x42b09c.c) | \`FUN\_0042b09c\` | 将调用转交给 FUN\_0042b0f0。 | 已注释 | — |
| [0x42b0b8](0x42b0b8.c) | \`FUN\_0042b0b8\` | 将调用转交给 FUN\_0042b10c。 | 已注释 | — |
| [0x42b0d4](0x42b0d4.c) | \`FUN\_0042b0d4\` | 将调用转交给 FUN\_0042b128。 | 已注释 | — |
| [0x42b0f0](0x42b0f0.c) | \`FUN\_0042b0f0\` | 将调用转交给 FUN\_0042b144。 | 已注释 | — |
| [0x42b10c](0x42b10c.c) | \`FUN\_0042b10c\` | 将调用转交给 FUN\_0042b160。 | 已注释 | — |
| [0x42b128](0x42b128.c) | \`FUN\_0042b128\` | 将调用转交给 FUN\_0042b17c。 | 已注释 | — |
| [0x42b144](0x42b144.c) | \`FUN\_0042b144\` | 将调用转交给 FUN\_0042b190。 | 已注释 | — |
| [0x42b160](0x42b160.c) | \`FUN\_0042b160\` | 将调用转交给 FUN\_0042b1ac。 | 已注释 | — |
| [0x42b17c](0x42b17c.c) | \`FUN\_0042b17c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42b190](0x42b190.c) | \`FUN\_0042b190\` | 将调用转交给 FUN\_0042b1c0。 | 已注释 | — |
| [0x42b1ac](0x42b1ac.c) | \`FUN\_0042b1ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42b1c0](0x42b1c0.c) | \`FUN\_0042b1c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42b1d4](0x42b1d4.c) | \`FUN\_0042b1d4\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x42b210](0x42b210.c) | \`FUN\_0042b210\` | 功能未能确认；通过 param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x42b27c](0x42b27c.c) | \`FUN\_0042b27c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x42b3c4](0x42b3c4.c) | \`FUN\_0042b3c4\` | 功能未能确认；函数体调用了 FUN\_004302ec、FUN\_0043083c。 | 未确认 | — |
| [0x42b438](0x42b438.c) | \`FUN\_0042b438\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x42b4f4](0x42b4f4.c) | \`FUN\_0042b4f4\` | 将调用转交给 FUN\_0042b5a0。 | 已注释 | — |
| [0x42b514](0x42b514.c) | \`FUN\_0042b514\` | 功能未能确认；函数体调用了 FUN\_00430800。 | 未确认 | — |
| [0x42b574](0x42b574.c) | \`FUN\_0042b574\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42b5a0](0x42b5a0.c) | \`FUN\_0042b5a0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42b5cc](0x42b5cc.c) | \`FUN\_0042b5cc\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x42b710](0x42b710.c) | \`FUN\_0042b710\` | 功能未能确认；函数体调用了 FUN\_00424f00、FUN\_0042b5cc。 | 未确认 | — |
| [0x42b754](0x42b754.c) | \`FUN\_0042b754\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x42b7ec](0x42b7ec.c) | \`FUN\_0042b7ec\` | 将调用转交给 FUN\_0042c894。 | 已注释 | — |
| [0x42b818](0x42b818.c) | \`FUN\_0042b818\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0042b7ec。 | 未确认 | — |
| [0x42b848](0x42b848.c) | \`FUN\_0042b848\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x42b92c](0x42b92c.c) | \`FUN\_0042b92c\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x42b9b4](0x42b9b4.c) | \`FUN\_0042b9b4\` | 功能未能确认；通过 \*param\_1 + 8 处的函数指针间接调用。 | 未确认 | — |
| [0x42ba24](0x42ba24.c) | \`FUN\_0042ba24\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42bbb0](0x42bbb0.c) | \`FUN\_0042bbb0\` | 将调用转交给 FUN\_0042cad8。 | 已注释 | — |
| [0x42bbd8](0x42bbd8.c) | \`FUN\_0042bbd8\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x42bd10](0x42bd10.c) | \`FUN\_0042bd10\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x42bdcc](0x42bdcc.c) | \`FUN\_0042bdcc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x42be7c](0x42be7c.c) | \`FUN\_0042be7c\` | 功能未能确认；函数体调用了 FUN\_0042505c、FUN\_0042b754。 | 未确认 | — |
| [0x42bec8](0x42bec8.c) | \`FUN\_0042bec8\` | 将调用转交给 FUN\_0042c8cc。 | 已注释 | — |
| [0x42bee8](0x42bee8.c) | \`FUN\_0042bee8\` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x42bf00](0x42bf00.c) | \`FUN\_0042bf00\` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 3。 | 未确认 | — |
| [0x42bf38](0x42bf38.c) | \`FUN\_0042bf38\` | 将调用转交给 FUN\_0042bf00。 | 已注释 | — |
| [0x42bf60](0x42bf60.c) | \`FUN\_0042bf60\` | 功能未能确认；函数体调用了 FUN\_0042bbb0。 | 未确认 | — |
| [0x42bfb8](0x42bfb8.c) | \`FUN\_0042bfb8\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x42bff8](0x42bff8.c) | \`FUN\_0042bff8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42c0f0](0x42c0f0.c) | \`FUN\_0042c0f0\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x42c174](0x42c174.c) | \`FUN\_0042c174\` | 功能未能确认；函数体调用了 FUN\_0042bdcc、FUN\_0042c0f0。 | 未确认 | — |
| [0x42c1ac](0x42c1ac.c) | \`FUN\_0042c1ac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42c2dc](0x42c2dc.c) | \`FUN\_0042c2dc\` | 功能未能确认；函数体调用了 FUN\_0042bdcc、FUN\_0042bfb8。 | 未确认 | — |
| [0x42c31c](0x42c31c.c) | \`FUN\_0042c31c\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x42c35c](0x42c35c.c) | \`FUN\_0042c35c\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x42c3bc](0x42c3bc.c) | \`FUN\_0042c3bc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42c4c8](0x42c4c8.c) | \`FUN\_0042c4c8\` | 功能未能确认；函数体调用了 FUN\_0042bdcc、FUN\_0040bfb8。 | 未确认 | — |
| [0x42c4fc](0x42c4fc.c) | \`FUN\_0042c4fc\` | 功能未能确认；函数体调用了 FUN\_0042bf60、FUN\_0042bf00。 | 未确认 | — |
| [0x42c558](0x42c558.c) | \`FUN\_0042c558\` | 功能未能确认；函数体调用了 FUN\_0042bdcc、FUN\_0042c31c。 | 未确认 | — |
| [0x42c598](0x42c598.c) | \`FUN\_0042c598\` | 功能未能确认；通过 DAT\_004d0e18 + 0x180 处的函数指针间接调用。 | 未确认 | — |
| [0x42c604](0x42c604.c) | \`FUN\_0042c604\` | 功能未能确认；通过 DAT\_004d0e18 + 0x188 处的函数指针间接调用。 | 未确认 | — |
| [0x42c670](0x42c670.c) | \`FUN\_0042c670\` | 功能未能确认；函数体调用了 FUN\_0042caac、FUN\_0040d58c。 | 未确认 | — |
| [0x42c704](0x42c704.c) | \`FUN\_0042c704\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x42c808](0x42c808.c) | \`FUN\_0042c808\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42c834](0x42c834.c) | \`FUN\_0042c834\` | 功能未能确认；函数体调用了 FUN\_00425a0c。 | 未确认 | — |
| [0x42c894](0x42c894.c) | \`FUN\_0042c894\` | 功能未能确认；函数体调用了 FUN\_0042c958。 | 未确认 | — |
| [0x42c8cc](0x42c8cc.c) | \`FUN\_0042c8cc\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x42c958](0x42c958.c) | \`FUN\_0042c958\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x42c9e4](0x42c9e4.c) | \`FUN\_0042c9e4\` | 将 &amp;DAT\_004869e8 写入 \*param\_1。 | 已注释 | — |
| [0x42ca08](0x42ca08.c) | \`FUN\_0042ca08\` | 将 &amp;DAT\_004869e8 写入 \*param\_1。 | 已注释 | — |
| [0x42ca2c](0x42ca2c.c) | \`FUN\_0042ca2c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x42ca54](0x42ca54.c) | \`FUN\_0042ca54\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x42caac](0x42caac.c) | \`FUN\_0042caac\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 4 的值。 | 已注释 | — |
| [0x42cad8](0x42cad8.c) | \`FUN\_0042cad8\` | 返回表达式 \*param\_1 + param\_2 \* 0x10 的值。 | 已注释 | — |
| [0x42cb00](0x42cb00.c) | \`FUN\_0042cb00\` | 功能未能确认；函数体调用了 FUN\_0042ca08。 | 未确认 | — |
| [0x42cb30](0x42cb30.c) | \`FUN\_0042cb30\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x42cb58](0x42cb58.c) | \`FUN\_0042cb58\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x42cb94](0x42cb94.c) | \`FUN\_0042cb94\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42cbac](0x42cbac.c) | \`FUN\_0042cbac\` | 返回表达式 DAT\_004ca914 != -1 的值。 | 已注释 | — |
| [0x42cbc8](0x42cbc8.c) | \`FUN\_0042cbc8\` | 返回全局数据 DAT\_004ce720。 | 已注释 | — |
| [0x42cbd8](0x42cbd8.c) | \`FUN\_0042cbd8\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | — |
| [0x42cc30](0x42cc30.c) | \`FUN\_0042cc30\` | 功能未能确认；可见对 accept、setsockopt 的调用。 | 未确认 | — |
| [0x42cdf0](0x42cdf0.c) | \`FUN\_0042cdf0\` | 功能未能确认；可见对 strcmp、strchr 的调用。 | 未确认 | — |
| [0x42cfbc](0x42cfbc.c) | \`FUN\_0042cfbc\` | 功能未能确认；可见对 strchr、strcmp 的调用。 | 未确认 | — |
| [0x42d2b4](0x42d2b4.c) | \`FUN\_0042d2b4\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42d318](0x42d318.c) | \`FUN\_0042d318\` | 功能未能确认；函数体调用了 FUN\_00417500。 | 未确认 | — |
| [0x42d3a8](0x42d3a8.c) | \`FUN\_0042d3a8\` | 功能未能确认；函数体调用了 FUN\_0042d318。 | 未确认 | — |
| [0x42d434](0x42d434.c) | \`FUN\_0042d434\` | 功能未能确认。 | 未确认 | — |
| [0x42d5c4](0x42d5c4.c) | \`FUN\_0042d5c4\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x42d6e8](0x42d6e8.c) | \`FUN\_0042d6e8\` | 功能未能确认；函数体调用了 FUN\_0042cb58、FUN\_00417714。 | 未确认 | — |
| [0x42d770](0x42d770.c) | \`FUN\_0042d770\` | 功能未能确认；函数体调用了 FUN\_00417714、FUN\_0040d4f4。 | 未确认 | — |
| [0x42d898](0x42d898.c) | \`FUN\_0042d898\` | 功能未能确认；可见对 write、fileno 的调用。 | 未确认 | — |
| [0x42d910](0x42d910.c) | \`FUN\_0042d910\` | 功能未能确认；可见对 read、fileno 的调用。 | 未确认 | — |
| [0x42d988](0x42d988.c) | \`FUN\_0042d988\` | 功能未能确认；可见对 perror 的调用。 | 未确认 | — |
| [0x42dc58](0x42dc58.c) | \`FUN\_0042dc58\` | 将调用转交给 FUN\_0042d988。 | 已注释 | — |
| [0x42dc80](0x42dc80.c) | \`FUN\_0042dc80\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x42dca8](0x42dca8.c) | \`FUN\_0042dca8\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x42dcd4](0x42dcd4.c) | \`FUN\_0042dcd4\` | 功能未能确认；可见对 select、fwrite 的调用。 | 未确认 | — |
| [0x42dedc](0x42dedc.c) | \`FUN\_0042dedc\` | 功能未能确认；函数体调用了 FUN\_0042dcd4。 | 未确认 | — |
| [0x42df10](0x42df10.c) | \`FUN\_0042df10\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x42df64](0x42df64.c) | \`FUN\_0042df64\` | 功能未能确认；可见将 1 写入 DAT\_004ce724 的操作。 | 未确认 | — |
| [0x42dfa8](0x42dfa8.c) | \`FUN\_0042dfa8\` | 功能未能确认；可见将 0 写入 DAT\_004ce724 的操作。 | 未确认 | — |
| [0x42dfe8](0x42dfe8.c) | \`FUN\_0042dfe8\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |
| [0x42e024](0x42e024.c) | \`FUN\_0042e024\` | 功能未能确认；可见对 perror 的调用。 | 未确认 | — |
| [0x42e12c](0x42e12c.c) | \`FUN\_0042e12c\` | 功能未能确认；可见将 0 写入 DAT\_004d0728 的操作。 | 未确认 | — |
| [0x42e180](0x42e180.c) | \`FUN\_0042e180\` | 功能未能确认；可见将 0xffffffff 写入 DAT\_004ca910 的操作。 | 未确认 | — |
| [0x42e1d4](0x42e1d4.c) | \`FUN\_0042e1d4\` | 功能未能确认；函数体调用了 FUN\_004219c0。 | 未确认 | — |
| [0x42e230](0x42e230.c) | \`FUN\_0042e230\` | 功能未能确认；通过 DAT\_004d0e18 + 0x88 处的函数指针间接调用。 | 未确认 | — |
| [0x42e538](0x42e538.c) | \`FUN\_0042e538\` | 功能未能确认。 | 未确认 | — |
| [0x42e574](0x42e574.c) | \`FUN\_0042e574\` | 功能未能确认。 | 未确认 | — |
| [0x42e5c0](0x42e5c0.c) | \`FUN\_0042e5c0\` | 功能未能确认；函数体调用了 FUN\_00417590、FUN\_0042c4fc。 | 未确认 | — |
| [0x42e6f8](0x42e6f8.c) | \`FUN\_0042e6f8\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x42f184](0x42f184.c) | \`FUN\_0042f184\` | 功能未能确认；函数体调用了 FUN\_00417500。 | 未确认 | — |
| [0x42f2c0](0x42f2c0.c) | \`FUN\_0042f2c0\` | 功能未能确认；检查条件 \*param\_4 == 0。 | 未确认 | — |
| [0x42f43c](0x42f43c.c) | \`FUN\_0042f43c\` | 功能未能确认；检查条件 \*param\_5 == 0。 | 未确认 | — |
| [0x42f5e4](0x42f5e4.c) | \`FUN\_0042f5e4\` | 功能未能确认；函数体调用了 FUN\_00417500、FUN\_00417dd8。 | 未确认 | — |
| [0x42f6bc](0x42f6bc.c) | \`FUN\_0042f6bc\` | 功能未能确认；函数体调用了 FUN\_0042d3a8、FUN\_00417dd8。 | 未确认 | — |
| [0x42f748](0x42f748.c) | \`FUN\_0042f748\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42f780](0x42f780.c) | \`FUN\_0042f780\` | 功能未能确认；函数体调用了 FUN\_0042f748。 | 未确认 | — |
| [0x42f7d8](0x42f7d8.c) | \`FUN\_0042f7d8\` | 功能未能确认；可见对 strcmp、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x42fb74](0x42fb74.c) | \`FUN\_0042fb74\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x42fef4](0x42fef4.c) | \`FUN\_0042fef4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x42ff64](0x42ff64.c) | \`FUN\_0042ff64\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42ff90](0x42ff90.c) | \`FUN\_0042ff90\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42ffbc](0x42ffbc.c) | \`FUN\_0042ffbc\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x42ffd4](0x42ffd4.c) | \`FUN\_0042ffd4\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x42ffec](0x42ffec.c) | \`FUN\_0042ffec\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x430028](0x430028.c) | \`FUN\_00430028\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1e8 处的函数指针间接调用。 | 未确认 | — |
| [0x4300a0](0x4300a0.c) | \`FUN\_004300a0\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1f0 处的函数指针间接调用。 | 未确认 | — |
| [0x4300f0](0x4300f0.c) | \`FUN\_004300f0\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1f8 处的函数指针间接调用。 | 未确认 | — |
| [0x430150](0x430150.c) | \`FUN\_00430150\` | 功能未能确认；通过 DAT\_004d0e18 + 0x200 处的函数指针间接调用。 | 未确认 | — |
| [0x4301a8](0x4301a8.c) | \`FUN\_004301a8\` | 功能未能确认。 | 未确认 | — |
| [0x4301d8](0x4301d8.c) | \`FUN\_004301d8\` | 将调用转交给 FUN\_00425a0c。 | 已注释 | — |
| [0x4301f4](0x4301f4.c) | \`FUN\_004301f4\` | 功能未能确认；函数体调用了 FUN\_0043be7c、FUN\_0043bf28。 | 未确认 | — |
| [0x4302b0](0x4302b0.c) | \`FUN\_004302b0\` | 将调用转交给 FUN\_00416314。 | 已注释 | — |
| [0x4302cc](0x4302cc.c) | \`FUN\_004302cc\` | 将调用转交给 FUN\_004093ec。 | 已注释 | — |
| [0x4302ec](0x4302ec.c) | \`FUN\_004302ec\` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 未确认 | — |
| [0x4303ac](0x4303ac.c) | \`FUN\_004303ac\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0043b4e0。 | 未确认 | — |
| [0x4304a4](0x4304a4.c) | \`FUN\_004304a4\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x430548](0x430548.c) | \`FUN\_00430548\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x4305b0](0x4305b0.c) | \`FUN\_004305b0\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0043b4e0。 | 未确认 | — |
| [0x430710](0x430710.c) | \`FUN\_00430710\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x430800](0x430800.c) | \`FUN\_00430800\` | 功能未能确认；函数体调用了 FUN\_0043b50c。 | 未确认 | — |
| [0x43083c](0x43083c.c) | \`FUN\_0043083c\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x4308cc](0x4308cc.c) | \`FUN\_004308cc\` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 未确认 | — |
| [0x430988](0x430988.c) | \`FUN\_00430988\` | 返回表达式 &amp;DAT\_004d0848 的值。 | 已注释 | — |
| [0x4309a4](0x4309a4.c) | \`FUN\_004309a4\` | 功能未能确认；函数体调用了 FUN\_0043b550、FUN\_0042b3c4。 | 未确认 | — |
| [0x430a24](0x430a24.c) | \`FUN\_00430a24\` | 功能未能确认；通过 param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x430ab4](0x430ab4.c) | \`FUN\_00430ab4\` | 将调用转交给 FUN\_00430710。 | 已注释 | — |
| [0x430af8](0x430af8.c) | \`FUN\_00430af8\` | 功能未能确认；函数体调用了 FUN\_0042e6f8。 | 未确认 | — |
| [0x430b58](0x430b58.c) | \`FUN\_00430b58\` | 功能未能确认；函数体调用了 FUN\_0043bd00。 | 未确认 | — |
| [0x430c1c](0x430c1c.c) | \`FUN\_00430c1c\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x430c68](0x430c68.c) | \`FUN\_00430c68\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x430c88](0x430c88.c) | \`FUN\_00430c88\` | 功能未能确认；可见对 std::\_\_cxx11::string::empty、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x430ccc](0x430ccc.c) | \`FUN\_00430ccc\` | 功能未能确认；函数体调用了 FUN\_004302b0、FUN\_0040d4f4。 | 未确认 | — |
| [0x430d2c](0x430d2c.c) | \`FUN\_00430d2c\` | 返回表达式 &amp;DAT\_004d0768 的值。 | 已注释 | — |
| [0x430d38](0x430d38.c) | \`FUN\_00430d38\` | 功能未能确认；可见刷新流缓冲区的操作。 | 未确认 | — |
| [0x430ed4](0x430ed4.c) | \`FUN\_00430ed4\` | 功能未能确认；函数体调用了 FUN\_0042f184。 | 未确认 | — |
| [0x430f04](0x430f04.c) | \`FUN\_00430f04\` | 功能未能确认。 | 未确认 | — |
| [0x431060](0x431060.c) | \`FUN\_00431060\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x4310d4](0x4310d4.c) | \`FUN\_004310d4\` | 功能未能确认；可见将 1 写入 DAT\_004d0838 的操作。 | 未确认 | — |
| [0x431150](0x431150.c) | \`FUN\_00431150\` | 功能未能确认；可见将 2 写入 DAT\_004d0838 的操作。 | 未确认 | — |
| [0x4311cc](0x4311cc.c) | \`FUN\_004311cc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x431234](0x431234.c) | \`FUN\_00431234\` | 功能未能确认；可见对 builtin\_strncpy、strcmp 的调用。 | 未确认 | — |
| [0x43149c](0x43149c.c) | \`FUN\_0043149c\` | 功能未能确认；可见对 builtin\_strncpy、strncmp 的调用。 | 未确认 | — |
| [0x4317b8](0x4317b8.c) | \`FUN\_004317b8\` | 功能未能确认；可见对 strcmp、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x432600](0x432600.c) | \`FUN\_00432600\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43266c](0x43266c.c) | \`FUN\_0043266c\` | 功能未能确认；函数体调用了 FUN\_0042fef4。 | 未确认 | — |
| [0x432728](0x432728.c) | \`FUN\_00432728\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_0044adfc。 | 未确认 | — |
| [0x432850](0x432850.c) | \`FUN\_00432850\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_0043d0bc。 | 未确认 | — |
| [0x4328e0](0x4328e0.c) | \`FUN\_004328e0\` | 功能未能确认；可见对 memmem、memcpy 的调用。 | 未确认 | — |
| [0x432ae8](0x432ae8.c) | \`FUN\_00432ae8\` | 功能未能确认；可见对 builtin\_strncpy、sprintf 的调用。 | 未确认 | — |
| [0x432c94](0x432c94.c) | \`FUN\_00432c94\` | 功能未能确认；可见对 strtol、fwrite 的调用。 | 未确认 | 子程序不返回 |
| [0x432ffc](0x432ffc.c) | \`FUN\_00432ffc\` | 功能未能确认；可见对 isspace、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x433240](0x433240.c) | \`FUN\_00433240\` | 功能未能确认；可见对 strcmp、std::\_\_cxx11::string::empty 的调用。 | 未确认 | — |
| [0x4334c0](0x4334c0.c) | \`FUN\_004334c0\` | 功能未能确认；通过 DAT\_004d0e18 + 0x90 处的函数指针间接调用。 | 未确认 | — |
| [0x433560](0x433560.c) | \`FUN\_00433560\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4336d8](0x4336d8.c) | \`FUN\_004336d8\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x433cd0](0x433cd0.c) | \`FUN\_00433cd0\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x433f38](0x433f38.c) | \`FUN\_00433f38\` | 将调用转交给 FUN\_00433cd0。 | 已注释 | — |
| [0x433f6c](0x433f6c.c) | \`FUN\_00433f6c\` | 功能未能确认；函数体调用了 FUN\_0040a660、FUN\_0043b568。 | 未确认 | — |
| [0x433fc4](0x433fc4.c) | \`FUN\_00433fc4\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43414c](0x43414c.c) | \`FUN\_0043414c\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x434300](0x434300.c) | \`FUN\_00434300\` | 功能未能确认；通过 DAT\_004d0e18 + 0x168 处的函数指针间接调用。 | 未确认 | — |
| [0x434aac](0x434aac.c) | \`FUN\_00434aac\` | 功能未能确认；可见对 strcmp、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x434e80](0x434e80.c) | \`FUN\_00434e80\` | 功能未能确认；函数体调用了 FUN\_0043d2d4、FUN\_0047f68c。 | 未确认 | — |
| [0x434f18](0x434f18.c) | \`FUN\_00434f18\` | 功能未能确认；可见对 strlen、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x43509c](0x43509c.c) | \`FUN\_0043509c\` | 功能未能确认；可见对 strcmp、strtok 的调用。 | 未确认 | — |
| [0x436ff4](0x436ff4.c) | \`FUN\_00436ff4\` | 功能未能确认；函数体调用了 FUN\_00409e64、FUN\_00425a0c。 | 未确认 | — |
| [0x437110](0x437110.c) | \`FUN\_00437110\` | 功能未能确认；可见返回表达式 iVar2 != 0。 | 未确认 | — |
| [0x4371f0](0x4371f0.c) | \`FUN\_004371f0\` | 功能未能确认；可见对 strchr、strtol 的调用。 | 未确认 | — |
| [0x43773c](0x43773c.c) | \`FUN\_0043773c\` | 调用 FUN\_00436ff4 并返回其结果。 | 已注释 | — |
| [0x437784](0x437784.c) | \`FUN\_00437784\` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 未确认 | — |
| [0x4379f8](0x4379f8.c) | \`FUN\_004379f8\` | 功能未能确认；可见对 strtol 的调用。 | 未确认 | — |
| [0x437adc](0x437adc.c) | \`FUN\_00437adc\` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 未确认 | — |
| [0x437f44](0x437f44.c) | \`FUN\_00437f44\` | 功能未能确认；可见对 strtol 的调用。 | 未确认 | — |
| [0x43806c](0x43806c.c) | \`FUN\_0043806c\` | 功能未能确认；可见对 strcmp、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x4384fc](0x4384fc.c) | \`FUN\_004384fc\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_00409ecc。 | 未确认 | — |
| [0x43869c](0x43869c.c) | \`FUN\_0043869c\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、string 的调用。 | 未确认 | — |
| [0x43886c](0x43886c.c) | \`FUN\_0043886c\` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x4388b0](0x4388b0.c) | \`FUN\_004388b0\` | 将调用转交给 FUN\_0043b6f8。 | 已注释 | — |
| [0x4388d0](0x4388d0.c) | \`FUN\_004388d0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x438920](0x438920.c) | \`FUN\_00438920\` | 将 0 写入 param\_2 偏移 8 处的字段。 | 已注释 | — |
| [0x438940](0x438940.c) | \`FUN\_00438940\` | 读取并返回 param\_2 偏移 0x50 处的字段。 | 已注释 | — |
| [0x43895c](0x43895c.c) | \`FUN\_0043895c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1a0 处的函数指针间接调用。 | 未确认 | — |
| [0x438b98](0x438b98.c) | \`FUN\_00438b98\` | 向标准输出写入格式化内容 并返回调用结果。 | 已注释 | — |
| [0x438bd0](0x438bd0.c) | \`FUN\_00438bd0\` | 功能未能确认；可见向文件流写入数据的操作。 | 未确认 | — |
| [0x438c44](0x438c44.c) | \`FUN\_00438c44\` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x438c74](0x438c74.c) | \`FUN\_00438c74\` | 功能未能确认；函数体调用了 FUN\_0043daa8、FUN\_00409e20。 | 未确认 | — |
| [0x438cd4](0x438cd4.c) | \`FUN\_00438cd4\` | 功能未能确认；可见对 fprintf 的调用。 | 未确认 | — |
| [0x438d2c](0x438d2c.c) | \`FUN\_00438d2c\` | 功能未能确认；检查条件 param\_2\[1\] != 0。 | 未确认 | — |
| [0x438d84](0x438d84.c) | \`FUN\_00438d84\` | 功能未能确认；检查条件 param\_2\[1\] == 0。 | 未确认 | — |
| [0x438e14](0x438e14.c) | \`FUN\_00438e14\` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 未确认 | — |
| [0x438ef8](0x438ef8.c) | \`FUN\_00438ef8\` | 功能未能确认；函数体调用了 FUN\_004166a8、FUN\_00438e14。 | 未确认 | — |
| [0x438fd4](0x438fd4.c) | \`FUN\_00438fd4\` | 将 0 写入 param\_2 偏移 0x50 处的字段。 | 已注释 | — |
| [0x438ff4](0x438ff4.c) | \`FUN\_00438ff4\` | 功能未能确认；可见对 \_\_errno\_location、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x43a060](0x43a060.c) | \`FUN\_0043a060\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x43a248](0x43a248.c) | \`FUN\_0043a248\` | 功能未能确认；可见对 fwrite、strtol 的调用。 | 未确认 | 子程序不返回 |
| [0x43b034](0x43b034.c) | \`FUN\_0043b034\` | 功能未能确认；函数体调用了 FUN\_0040b5b8、FUN\_0043a248。 | 未确认 | — |
| [0x43b090](0x43b090.c) | \`FUN\_0043b090\` | 功能未能确认；函数体调用了 FUN\_0043b550、FUN\_0042b438。 | 未确认 | — |
| [0x43b110](0x43b110.c) | \`FUN\_0043b110\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x43b49c](0x43b49c.c) | \`FUN\_0043b49c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43b4c8](0x43b4c8.c) | \`FUN\_0043b4c8\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x43b4e0](0x43b4e0.c) | \`FUN\_0043b4e0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43b50c](0x43b50c.c) | \`FUN\_0043b50c\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x43b524](0x43b524.c) | \`FUN\_0043b524\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43b550](0x43b550.c) | \`FUN\_0043b550\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x43b568](0x43b568.c) | \`FUN\_0043b568\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x43b5f4](0x43b5f4.c) | \`FUN\_0043b5f4\` | 将调用转交给 FUN\_0040c060。 | 已注释 | — |
| [0x43b624](0x43b624.c) | \`FUN\_0043b624\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x43b6cc](0x43b6cc.c) | \`FUN\_0043b6cc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43b6f8](0x43b6f8.c) | \`FUN\_0043b6f8\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x43b784](0x43b784.c) | \`FUN\_0043b784\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x43b810](0x43b810.c) | \`FUN\_0043b810\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x43b8c0](0x43b8c0.c) | \`FUN\_0043b8c0\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x43b94c](0x43b94c.c) | \`FUN\_0043b94c\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x43b9d8](0x43b9d8.c) | \`FUN\_0043b9d8\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x43ba64](0x43ba64.c) | \`FUN\_0043ba64\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x43baf0](0x43baf0.c) | \`FUN\_0043baf0\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x43bb7c](0x43bb7c.c) | \`FUN\_0043bb7c\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x43bc54](0x43bc54.c) | \`\_INIT\_6\` | 将调用转交给 FUN\_0043bb7c。 | 已注释 | — |
| [0x43bc70](0x43bc70.c) | \`FUN\_0043bc70\` | 功能未能确认；函数体调用了 FUN\_0043bd98、FUN\_00409ecc。 | 未确认 | — |
| [0x43bd00](0x43bd00.c) | \`FUN\_0043bd00\` | 功能未能确认；函数体调用了 FUN\_0043bdbc、FUN\_00409e64。 | 未确认 | — |
| [0x43bd98](0x43bd98.c) | \`FUN\_0043bd98\` | 将调用转交给 FUN\_00409e20。 | 已注释 | — |
| [0x43bdbc](0x43bdbc.c) | \`FUN\_0043bdbc\` | 将调用转交给 FUN\_00409e20。 | 已注释 | — |
| [0x43bde0](0x43bde0.c) | \`FUN\_0043bde0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x43be7c](0x43be7c.c) | \`FUN\_0043be7c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43be90](0x43be90.c) | \`FUN\_0043be90\` | 将调用转交给 FUN\_004144a8。 | 已注释 | — |
| [0x43beb0](0x43beb0.c) | \`FUN\_0043beb0\` | 功能未能确认；函数体调用了 FUN\_00414a6c、FUN\_00414a8c。 | 未确认 | — |
| [0x43bed8](0x43bed8.c) | \`FUN\_0043bed8\` | 将调用转交给 FUN\_00414d58。 | 已注释 | — |
| [0x43bf28](0x43bf28.c) | \`FUN\_0043bf28\` | 功能未能确认；函数体调用了 FUN\_00416284、FUN\_0041425c。 | 未确认 | — |
| [0x43bf6c](0x43bf6c.c) | \`FUN\_0043bf6c\` | 将调用转交给 FUN\_0043c4d4。 | 已注释 | — |
| [0x43bf98](0x43bf98.c) | \`FUN\_0043bf98\` | 功能未能确认；函数体调用了 FUN\_00412d80、FUN\_0043c524。 | 未确认 | — |
| [0x43bfc8](0x43bfc8.c) | \`FUN\_0043bfc8\` | 功能未能确认；函数体调用了 FUN\_00415c24。 | 未确认 | — |
| [0x43c00c](0x43c00c.c) | \`FUN\_0043c00c\` | 功能未能确认。 | 未确认 | — |
| [0x43c034](0x43c034.c) | \`FUN\_0043c034\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x43c04c](0x43c04c.c) | \`FUN\_0043c04c\` | 将调用转交给 FUN\_00416314。 | 已注释 | — |
| [0x43c068](0x43c068.c) | \`FUN\_0043c068\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x43c084](0x43c084.c) | \`FUN\_0043c084\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x43c0ac](0x43c0ac.c) | \`FUN\_0043c0ac\` | 将调用转交给 FUN\_0043c5c0。 | 已注释 | — |
| [0x43c0cc](0x43c0cc.c) | \`FUN\_0043c0cc\` | 功能未能确认。 | 未确认 | — |
| [0x43c104](0x43c104.c) | \`FUN\_0043c104\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x43c134](0x43c134.c) | \`FUN\_0043c134\` | 功能未能确认；函数体调用了 FUN\_0040cff8、FUN\_0040eda8。 | 未确认 | — |
| [0x43c1b4](0x43c1b4.c) | \`FUN\_0043c1b4\` | 直接返回常量 0。 | 已注释 | — |
| [0x43c1bc](0x43c1bc.c) | \`FUN\_0043c1bc\` | 直接返回常量 1。 | 已注释 | — |
| [0x43c1c4](0x43c1c4.c) | \`FUN\_0043c1c4\` | 功能未能确认；函数体调用了 FUN\_0043c1b4、FUN\_0043c1bc。 | 未确认 | — |
| [0x43c4d4](0x43c4d4.c) | \`FUN\_0043c4d4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x43c524](0x43c524.c) | \`FUN\_0043c524\` | 功能未能确认；函数体调用了 FUN\_00412234、FUN\_0041bcbc。 | 未确认 | — |
| [0x43c5c0](0x43c5c0.c) | \`FUN\_0043c5c0\` | 将调用转交给 FUN\_0043ca0c。 | 已注释 | — |
| [0x43c5e0](0x43c5e0.c) | \`FUN\_0043c5e0\` | 直接返回常量 0。 | 已注释 | — |
| [0x43c5f8](0x43c5f8.c) | \`FUN\_0043c5f8\` | 将调用转交给 FUN\_0043ca28。 | 已注释 | — |
| [0x43c620](0x43c620.c) | \`FUN\_0043c620\` | 返回表达式 param\_1\[2\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x43c64c](0x43c64c.c) | \`FUN\_0043c64c\` | 功能未能确认；函数体调用了 FUN\_0040f91c、FUN\_0040d3d0。 | 未确认 | — |
| [0x43c6d0](0x43c6d0.c) | \`FUN\_0043c6d0\` | 功能未能确认；函数体调用了 FUN\_0043ca74、FUN\_0043ca88。 | 未确认 | — |
| [0x43c718](0x43c718.c) | \`FUN\_0043c718\` | 将调用转交给 FUN\_0043caf0。 | 已注释 | — |
| [0x43c744](0x43c744.c) | \`FUN\_0043c744\` | 功能未能确认；函数体调用了 FUN\_004102b4、FUN\_0043cb18。 | 未确认 | — |
| [0x43c78c](0x43c78c.c) | \`FUN\_0043c78c\` | 将调用转交给 FUN\_0043cb6c。 | 已注释 | — |
| [0x43c7bc](0x43c7bc.c) | \`FUN\_0043c7bc\` | 功能未能确认；函数体调用了 FUN\_0041bcbc、FUN\_0043cba0。 | 未确认 | — |
| [0x43c7f4](0x43c7f4.c) | \`FUN\_0043c7f4\` | 功能未能确认；函数体调用了 FUN\_00412a88、FUN\_00412210。 | 未确认 | — |
| [0x43ca0c](0x43ca0c.c) | \`FUN\_0043ca0c\` | 将调用转交给 FUN\_0043cbf0。 | 已注释 | — |
| [0x43ca28](0x43ca28.c) | \`FUN\_0043ca28\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43ca44](0x43ca44.c) | \`FUN\_0043ca44\` | 将调用转交给 FUN\_0043cc04。 | 已注释 | — |
| [0x43ca74](0x43ca74.c) | \`FUN\_0043ca74\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43ca88](0x43ca88.c) | \`FUN\_0043ca88\` | 功能未能确认；函数体调用了 FUN\_0043cc38、FUN\_00410b94。 | 未确认 | — |
| [0x43caf0](0x43caf0.c) | \`FUN\_0043caf0\` | 将调用转交给 FUN\_0043cc8c。 | 已注释 | — |
| [0x43cb18](0x43cb18.c) | \`FUN\_0043cb18\` | 功能未能确认；函数体调用了 FUN\_004109cc、FUN\_0043cca4。 | 未确认 | — |
| [0x43cb6c](0x43cb6c.c) | \`FUN\_0043cb6c\` | 将调用转交给 FUN\_0043ccd8。 | 已注释 | — |
| [0x43cba0](0x43cba0.c) | \`FUN\_0043cba0\` | 功能未能确认；函数体调用了 FUN\_0041bcbc、FUN\_0040de68。 | 未确认 | — |
| [0x43cbf0](0x43cbf0.c) | \`FUN\_0043cbf0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43cc04](0x43cc04.c) | \`FUN\_0043cc04\` | 将调用转交给 FUN\_0043cd04。 | 已注释 | — |
| [0x43cc38](0x43cc38.c) | \`FUN\_0043cc38\` | 功能未能确认；函数体调用了 FUN\_0040d380。 | 未确认 | — |
| [0x43cc58](0x43cc58.c) | \`FUN\_0043cc58\` | 将调用转交给 FUN\_0043cd30。 | 已注释 | — |
| [0x43cc8c](0x43cc8c.c) | \`FUN\_0043cc8c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43cca4](0x43cca4.c) | \`FUN\_0043cca4\` | 将调用转交给 FUN\_0043cd30。 | 已注释 | — |
| [0x43ccd8](0x43ccd8.c) | \`FUN\_0043ccd8\` | 将调用转交给 FUN\_0043c744。 | 已注释 | — |
| [0x43cd04](0x43cd04.c) | \`FUN\_0043cd04\` | 将调用转交给 FUN\_0043cd94。 | 已注释 | — |
| [0x43cd30](0x43cd30.c) | \`FUN\_0043cd30\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x43cd94](0x43cd94.c) | \`FUN\_0043cd94\` | 功能未能确认；函数体调用了 FUN\_0043ca74、FUN\_0043cddc。 | 未确认 | — |
| [0x43cddc](0x43cddc.c) | \`FUN\_0043cddc\` | 功能未能确认；函数体调用了 FUN\_0043cc38、FUN\_004109cc。 | 未确认 | — |
| [0x43ce30](0x43ce30.c) | \`FUN\_0043ce30\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x43cea8](0x43cea8.c) | \`FUN\_0043cea8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43ced4](0x43ced4.c) | \`FUN\_0043ced4\` | 功能未能确认。 | 未确认 | — |
| [0x43cf04](0x43cf04.c) | \`FUN\_0043cf04\` | 功能未能确认；可见返回表达式 DAT\_004ce700 != 0。 | 未确认 | — |
| [0x43cf70](0x43cf70.c) | \`FUN\_0043cf70\` | 功能未能确认；通过 DAT\_004d0e18 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x43d0bc](0x43d0bc.c) | \`FUN\_0043d0bc\` | 功能未能确认；通过 DAT\_004d0e18 + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x43d23c](0x43d23c.c) | \`FUN\_0043d23c\` | 功能未能确认；通过 DAT\_004d0e18 + 0x68 处的函数指针间接调用。 | 未确认 | — |
| [0x43d2d4](0x43d2d4.c) | \`FUN\_0043d2d4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x70 处的函数指针间接调用。 | 未确认 | — |
| [0x43d328](0x43d328.c) | \`FUN\_0043d328\` | 将调用转交给 FUN\_0043d2d4。 | 已注释 | — |
| [0x43d358](0x43d358.c) | \`FUN\_0043d358\` | 将调用转交给 FUN\_0043d2d4。 | 已注释 | — |
| [0x43d380](0x43d380.c) | \`FUN\_0043d380\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x43d464](0x43d464.c) | \`FUN\_0043d464\` | 将调用转交给 FUN\_0043d380。 | 已注释 | — |
| [0x43d494](0x43d494.c) | \`FUN\_0043d494\` | 功能未能确认；可见将 1 写入 DAT\_004d0740 的操作。 | 未确认 | — |
| [0x43d60c](0x43d60c.c) | \`FUN\_0043d60c\` | 功能未能确认；可见将 1 写入 DAT\_004d0748 的操作。 | 未确认 | — |
| [0x43d6d0](0x43d6d0.c) | \`FUN\_0043d6d0\` | 功能未能确认；通过 DAT\_004d0e18 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x43d734](0x43d734.c) | \`FUN\_0043d734\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_00425204。 | 未确认 | — |
| [0x43d774](0x43d774.c) | \`FUN\_0043d774\` | 功能未能确认；通过 DAT\_004d0e18 + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x43d7d0](0x43d7d0.c) | \`FUN\_0043d7d0\` | 功能未能确认；通过 DAT\_004d0e18 + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x43d838](0x43d838.c) | \`FUN\_0043d838\` | 功能未能确认；通过 DAT\_004d0e18 + 0x130 处的函数指针间接调用。 | 未确认 | — |
| [0x43d87c](0x43d87c.c) | \`FUN\_0043d87c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43d8dc](0x43d8dc.c) | \`FUN\_0043d8dc\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x43d920](0x43d920.c) | \`FUN\_0043d920\` | 功能未能确认；函数体调用了 FUN\_00409e64、FUN\_0043dd40。 | 未确认 | — |
| [0x43daa8](0x43daa8.c) | \`FUN\_0043daa8\` | 功能未能确认；通过 DAT\_004d0e18 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x43dae4](0x43dae4.c) | \`FUN\_0043dae4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x238 处的函数指针间接调用。 | 未确认 | — |
| [0x43db6c](0x43db6c.c) | \`FUN\_0043db6c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43db74](0x43db74.c) | \`FUN\_0043db74\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43db7c](0x43db7c.c) | \`FUN\_0043db7c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43dbd0](0x43dbd0.c) | \`FUN\_0043dbd0\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0043cf70。 | 未确认 | — |
| [0x43dc2c](0x43dc2c.c) | \`FUN\_0043dc2c\` | 功能未能确认；函数体调用了 FUN\_0043dc80。 | 未确认 | — |
| [0x43dc68](0x43dc68.c) | \`FUN\_0043dc68\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x43dc80](0x43dc80.c) | \`FUN\_0043dc80\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x43dd0c](0x43dd0c.c) | \`FUN\_0043dd0c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43dd24](0x43dd24.c) | \`\_INIT\_7\` | 将调用转交给 FUN\_0043dd0c。 | 已注释 | — |
| [0x43dd40](0x43dd40.c) | \`FUN\_0043dd40\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x43dd58](0x43dd58.c) | \`FUN\_0043dd58\` | 功能未能确认；函数体调用了 FUN\_0043e544、FUN\_0043e9a4。 | 未确认 | — |
| [0x43ddb0](0x43ddb0.c) | \`FUN\_0043ddb0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43dea4](0x43dea4.c) | \`FUN\_0043dea4\` | 功能未能确认；通过 \*param\_2 + 8 处的函数指针间接调用。 | 未确认 | — |
| [0x43df68](0x43df68.c) | \`FUN\_0043df68\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x43e1b8](0x43e1b8.c) | \`FUN\_0043e1b8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43e1e8](0x43e1e8.c) | \`FUN\_0043e1e8\` | 功能未能确认；函数体调用了 FUN\_0043ee3c。 | 未确认 | — |
| [0x43e250](0x43e250.c) | \`FUN\_0043e250\` | 功能未能确认；函数体调用了 FUN\_0042530c。 | 未确认 | — |
| [0x43e288](0x43e288.c) | \`FUN\_0043e288\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x43e2a0](0x43e2a0.c) | \`FUN\_0043e2a0\` | 功能未能确认；函数体调用了 FUN\_0044d5e8。 | 未确认 | — |
| [0x43e2d0](0x43e2d0.c) | \`FUN\_0043e2d0\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x43e2e8](0x43e2e8.c) | \`FUN\_0043e2e8\` | 功能未能确认；函数体调用了 FUN\_0044d5e8。 | 未确认 | — |
| [0x43e318](0x43e318.c) | \`FUN\_0043e318\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x43e458](0x43e458.c) | \`FUN\_0043e458\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x43e518](0x43e518.c) | \`FUN\_0043e518\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43e544](0x43e544.c) | \`FUN\_0043e544\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43e570](0x43e570.c) | \`FUN\_0043e570\` | 功能未能确认；可见调用方 \_INIT\_8。 | 未确认 | — |
| [0x43e5d0](0x43e5d0.c) | \`\_INIT\_8\` | 将调用转交给 FUN\_0043e570。 | 已注释 | — |
| [0x43e5ec](0x43e5ec.c) | \`FUN\_0043e5ec\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43e604](0x43e604.c) | \`FUN\_0043e604\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43e61c](0x43e61c.c) | \`FUN\_0043e61c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43e6ac](0x43e6ac.c) | \`FUN\_0043e6ac\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x43e708](0x43e708.c) | \`FUN\_0043e708\` | 将 &amp;PTR\_FUN\_0048a070 写入 \*param\_1。 | 已注释 | — |
| [0x43e72c](0x43e72c.c) | \`FUN\_0043e72c\` | 功能未能确认；函数体调用了 FUN\_0043e708。 | 未确认 | — |
| [0x43e76c](0x43e76c.c) | \`FUN\_0043e76c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x43e7a8](0x43e7a8.c) | \`FUN\_0043e7a8\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x43e7ec](0x43e7ec.c) | \`FUN\_0043e7ec\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43e864](0x43e864.c) | \`FUN\_0043e864\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x43e8d4](0x43e8d4.c) | \`FUN\_0043e8d4\` | 将调用转交给 FUN\_0043f238。 | 已注释 | — |
| [0x43e8f4](0x43e8f4.c) | \`FUN\_0043e8f4\` | 将调用转交给 FUN\_0043f258。 | 已注释 | — |
| [0x43e914](0x43e914.c) | \`FUN\_0043e914\` | 将调用转交给 FUN\_0043f298。 | 已注释 | — |
| [0x43e934](0x43e934.c) | \`FUN\_0043e934\` | 功能未能确认；函数体调用了 FUN\_0043f308、FUN\_0043f31c。 | 未确认 | — |
| [0x43e984](0x43e984.c) | \`FUN\_0043e984\` | 将调用转交给 FUN\_0043f368。 | 已注释 | — |
| [0x43e9a4](0x43e9a4.c) | \`FUN\_0043e9a4\` | 功能未能确认；函数体调用了 FUN\_0043f3d8、FUN\_0043f3ec。 | 未确认 | — |
| [0x43e9f4](0x43e9f4.c) | \`FUN\_0043e9f4\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x43ea24](0x43ea24.c) | \`FUN\_0043ea24\` | 功能未能确认；函数体调用了 FUN\_0043f49c。 | 未确认 | — |
| [0x43ea54](0x43ea54.c) | \`FUN\_0043ea54\` | 功能未能确认；函数体调用了 FUN\_0043f49c。 | 未确认 | — |
| [0x43ea84](0x43ea84.c) | \`FUN\_0043ea84\` | 功能未能确认；函数体调用了 FUN\_0043f4c4。 | 未确认 | — |
| [0x43eac8](0x43eac8.c) | \`FUN\_0043eac8\` | 功能未能确认。 | 未确认 | — |
| [0x43eaf0](0x43eaf0.c) | \`FUN\_0043eaf0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x43eb08](0x43eb08.c) | \`FUN\_0043eb08\` | 将调用转交给 FUN\_0043f4d8。 | 已注释 | — |
| [0x43eb24](0x43eb24.c) | \`FUN\_0043eb24\` | 功能未能确认；函数体调用了 FUN\_0043f4f4。 | 未确认 | — |
| [0x43eb48](0x43eb48.c) | \`FUN\_0043eb48\` | 功能未能确认；函数体调用了 FUN\_0043f4f4。 | 未确认 | — |
| [0x43eb70](0x43eb70.c) | \`FUN\_0043eb70\` | 功能未能确认；函数体调用了 FUN\_0043f51c。 | 未确认 | — |
| [0x43ebb4](0x43ebb4.c) | \`FUN\_0043ebb4\` | 功能未能确认。 | 未确认 | — |
| [0x43ebdc](0x43ebdc.c) | \`FUN\_0043ebdc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x43ebf4](0x43ebf4.c) | \`FUN\_0043ebf4\` | 功能未能确认；函数体调用了 FUN\_0041dd5c。 | 未确认 | — |
| [0x43ec38](0x43ec38.c) | \`FUN\_0043ec38\` | 功能未能确认。 | 未确认 | — |
| [0x43ec60](0x43ec60.c) | \`FUN\_0043ec60\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x43ec78](0x43ec78.c) | \`FUN\_0043ec78\` | 功能未能确认；函数体调用了 FUN\_0042caac、FUN\_0043f994。 | 未确认 | — |
| [0x43ed40](0x43ed40.c) | \`FUN\_0043ed40\` | 功能未能确认；函数体调用了 FUN\_0043f994、FUN\_00420e08。 | 未确认 | — |
| [0x43ee2c](0x43ee2c.c) | \`FUN\_0043ee2c\` | 直接返回常量 0。 | 已注释 | — |
| [0x43ee34](0x43ee34.c) | \`FUN\_0043ee34\` | 直接返回常量 1。 | 已注释 | — |
| [0x43ee3c](0x43ee3c.c) | \`FUN\_0043ee3c\` | 功能未能确认；函数体调用了 FUN\_0043ee2c、FUN\_0043ee34。 | 未确认 | — |
| [0x43f14c](0x43f14c.c) | \`FUN\_0043f14c\` | 功能未能确认；函数体调用了 FUN\_0043ea24、FUN\_0043ea54。 | 未确认 | — |
| [0x43f188](0x43f188.c) | \`FUN\_0043f188\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43f19c](0x43f19c.c) | \`FUN\_0043f19c\` | 功能未能确认；函数体调用了 FUN\_0043eb48、FUN\_0043f188。 | 未确认 | — |
| [0x43f238](0x43f238.c) | \`FUN\_0043f238\` | 将调用转交给 FUN\_0044022c。 | 已注释 | — |
| [0x43f258](0x43f258.c) | \`FUN\_0043f258\` | 将调用转交给 FUN\_00440264。 | 已注释 | — |
| [0x43f278](0x43f278.c) | \`FUN\_0043f278\` | 将调用转交给 FUN\_004402d4。 | 已注释 | — |
| [0x43f298](0x43f298.c) | \`FUN\_0043f298\` | 将调用转交给 FUN\_0044029c。 | 已注释 | — |
| [0x43f2b8](0x43f2b8.c) | \`FUN\_0043f2b8\` | 功能未能确认；函数体调用了 FUN\_0043fd14、FUN\_0043f278。 | 未确认 | — |
| [0x43f308](0x43f308.c) | \`FUN\_0043f308\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43f31c](0x43f31c.c) | \`FUN\_0043f31c\` | 将调用转交给 FUN\_004402f4。 | 已注释 | — |
| [0x43f348](0x43f348.c) | \`FUN\_0043f348\` | 将调用转交给 FUN\_00440354。 | 已注释 | — |
| [0x43f368](0x43f368.c) | \`FUN\_0043f368\` | 将调用转交给 FUN\_0044031c。 | 已注释 | — |
| [0x43f388](0x43f388.c) | \`FUN\_0043f388\` | 功能未能确认；函数体调用了 FUN\_00440374、FUN\_0043f348。 | 未确认 | — |
| [0x43f3d8](0x43f3d8.c) | \`FUN\_0043f3d8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43f3ec](0x43f3ec.c) | \`FUN\_0043f3ec\` | 将调用转交给 FUN\_004403b0。 | 已注释 | — |
| [0x43f418](0x43f418.c) | \`FUN\_0043f418\` | 功能未能确认；函数体调用了 FUN\_0042caac、FUN\_0043fda4。 | 未确认 | — |
| [0x43f49c](0x43f49c.c) | \`FUN\_0043f49c\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x43f4c4](0x43f4c4.c) | \`FUN\_0043f4c4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43f4d8](0x43f4d8.c) | \`FUN\_0043f4d8\` | 将调用转交给 FUN\_00440430。 | 已注释 | — |
| [0x43f4f4](0x43f4f4.c) | \`FUN\_0043f4f4\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x43f51c](0x43f51c.c) | \`FUN\_0043f51c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43f530](0x43f530.c) | \`FUN\_0043f530\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x43f994](0x43f994.c) | \`FUN\_0043f994\` | 功能未能确认；函数体调用了 FUN\_004407e0。 | 未确认 | — |
| [0x43f9bc](0x43f9bc.c) | \`FUN\_0043f9bc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x43fa0c](0x43fa0c.c) | \`FUN\_0043fa0c\` | 功能未能确认；函数体调用了 FUN\_00420e08、FUN\_0041bde8。 | 未确认 | — |
| [0x43fa74](0x43fa74.c) | \`FUN\_0043fa74\` | 功能未能确认；函数体调用了 FUN\_0044068c、FUN\_0043fe88。 | 未确认 | — |
| [0x43fcbc](0x43fcbc.c) | \`FUN\_0043fcbc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43fcd0](0x43fcd0.c) | \`FUN\_0043fcd0\` | 直接返回常量 0。 | 已注释 | — |
| [0x43fce8](0x43fce8.c) | \`FUN\_0043fce8\` | 将调用转交给 FUN\_0043f9bc。 | 已注释 | — |
| [0x43fd14](0x43fd14.c) | \`FUN\_0043fd14\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x43fd50](0x43fd50.c) | \`FUN\_0043fd50\` | 将调用转交给 FUN\_004408e4。 | 已注释 | — |
| [0x43fd78](0x43fd78.c) | \`FUN\_0043fd78\` | 返回表达式 param\_1\[2\] - \*param\_1 &gt;&gt; 4 的值。 | 已注释 | — |
| [0x43fda4](0x43fda4.c) | \`FUN\_0043fda4\` | 功能未能确认；函数体调用了 FUN\_00440900。 | 未确认 | — |
| [0x43fdd4](0x43fdd4.c) | \`FUN\_0043fdd4\` | 功能未能确认；函数体调用了 FUN\_00440900。 | 未确认 | — |
| [0x43fe04](0x43fe04.c) | \`FUN\_0043fe04\` | 功能未能确认；函数体调用了 FUN\_00440758、FUN\_0043f308。 | 未确认 | — |
| [0x43fe88](0x43fe88.c) | \`FUN\_0043fe88\` | 功能未能确认；函数体调用了 FUN\_004407e0。 | 未确认 | — |
| [0x43feac](0x43feac.c) | \`FUN\_0043feac\` | 功能未能确认；函数体调用了 FUN\_00440958、FUN\_0044096c。 | 未确认 | — |
| [0x43fef4](0x43fef4.c) | \`FUN\_0043fef4\` | 将调用转交给 FUN\_004409d4。 | 已注释 | — |
| [0x43ff20](0x43ff20.c) | \`FUN\_0043ff20\` | 功能未能确认；函数体调用了 FUN\_004409fc、FUN\_00440a10。 | 未确认 | — |
| [0x43ff68](0x43ff68.c) | \`FUN\_0043ff68\` | 将调用转交给 FUN\_00440a64。 | 已注释 | — |
| [0x43ff98](0x43ff98.c) | \`FUN\_0043ff98\` | 功能未能确认；函数体调用了 FUN\_0043f4c4。 | 未确认 | — |
| [0x43ffdc](0x43ffdc.c) | \`FUN\_0043ffdc\` | 功能未能确认；函数体调用了 FUN\_0043f188、FUN\_00440a98。 | 未确认 | — |
| [0x440014](0x440014.c) | \`FUN\_00440014\` | 功能未能确认；函数体调用了 FUN\_00440aec、FUN\_0043eb24。 | 未确认 | — |
| [0x44022c](0x44022c.c) | \`FUN\_0044022c\` | 功能未能确认；函数体调用了 FUN\_00440cac。 | 未确认 | — |
| [0x440264](0x440264.c) | \`FUN\_00440264\` | 功能未能确认；函数体调用了 FUN\_00440ccc。 | 未确认 | — |
| [0x44029c](0x44029c.c) | \`FUN\_0044029c\` | 功能未能确认；函数体调用了 FUN\_00440cec。 | 未确认 | — |
| [0x4402d4](0x4402d4.c) | \`FUN\_004402d4\` | 将调用转交给 FUN\_00440d0c。 | 已注释 | — |
| [0x4402f4](0x4402f4.c) | \`FUN\_004402f4\` | 将调用转交给 FUN\_00440d20。 | 已注释 | — |
| [0x44031c](0x44031c.c) | \`FUN\_0044031c\` | 功能未能确认；函数体调用了 FUN\_00440d38。 | 未确认 | — |
| [0x440354](0x440354.c) | \`FUN\_00440354\` | 将调用转交给 FUN\_00440d58。 | 已注释 | — |
| [0x440374](0x440374.c) | \`FUN\_00440374\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x4403b0](0x4403b0.c) | \`FUN\_004403b0\` | 将调用转交给 FUN\_00440db0。 | 已注释 | — |
| [0x4403d8](0x4403d8.c) | \`FUN\_004403d8\` | 功能未能确认；函数体调用了 FUN\_00440df8、FUN\_00440e18。 | 未确认 | — |
| [0x440430](0x440430.c) | \`FUN\_00440430\` | 功能未能确认；函数体调用了 FUN\_00440e4c。 | 未确认 | — |
| [0x440450](0x440450.c) | \`FUN\_00440450\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x440464](0x440464.c) | \`FUN\_00440464\` | 功能未能确认；函数体调用了 FUN\_00440e68、FUN\_00440450。 | 未确认 | — |
| [0x4404c8](0x4404c8.c) | \`FUN\_004404c8\` | 功能未能确认；函数体调用了 FUN\_00440e68、FUN\_0044088c。 | 未确认 | — |
| [0x440508](0x440508.c) | \`FUN\_00440508\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x440520](0x440520.c) | \`FUN\_00440520\` | 功能未能确认；函数体调用了 FUN\_004405b4。 | 未确认 | — |
| [0x440564](0x440564.c) | \`FUN\_00440564\` | 功能未能确认；函数体调用了 FUN\_00440ec0、FUN\_00440ee4。 | 未确认 | — |
| [0x4405b4](0x4405b4.c) | \`FUN\_004405b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4405c8](0x4405c8.c) | \`FUN\_004405c8\` | 功能未能确认；函数体调用了 FUN\_004409fc、FUN\_00440f14。 | 未确认 | — |
| [0x440610](0x440610.c) | \`FUN\_00440610\` | 功能未能确认；函数体调用了 FUN\_00440f68、FUN\_00440f7c。 | 未确认 | — |
| [0x44065c](0x44065c.c) | \`FUN\_0044065c\` | 将调用转交给 FUN\_00440fc8。 | 已注释 | — |
| [0x44068c](0x44068c.c) | \`FUN\_0044068c\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x440758](0x440758.c) | \`FUN\_00440758\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x440790](0x440790.c) | \`FUN\_00440790\` | 功能未能确认；函数体调用了 FUN\_00441044、FUN\_00440ee4。 | 未确认 | — |
| [0x4407e0](0x4407e0.c) | \`FUN\_004407e0\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x440808](0x440808.c) | \`FUN\_00440808\` | 功能未能确认；函数体调用了 FUN\_00420e08、FUN\_0041bde8。 | 未确认 | — |
| [0x44088c](0x44088c.c) | \`FUN\_0044088c\` | 将调用转交给 FUN\_00441068。 | 已注释 | — |
| [0x4408b4](0x4408b4.c) | \`FUN\_004408b4\` | 将调用转交给 FUN\_00441080。 | 已注释 | — |
| [0x4408e4](0x4408e4.c) | \`FUN\_004408e4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x440900](0x440900.c) | \`FUN\_00440900\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x440928](0x440928.c) | \`FUN\_00440928\` | 将调用转交给 FUN\_004410a8。 | 已注释 | — |
| [0x440958](0x440958.c) | \`FUN\_00440958\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44096c](0x44096c.c) | \`FUN\_0044096c\` | 功能未能确认；函数体调用了 FUN\_00440df8、FUN\_004410dc。 | 未确认 | — |
| [0x4409d4](0x4409d4.c) | \`FUN\_004409d4\` | 将调用转交给 FUN\_0044112c。 | 已注释 | — |
| [0x4409fc](0x4409fc.c) | \`FUN\_004409fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x440a10](0x440a10.c) | \`FUN\_00440a10\` | 功能未能确认；函数体调用了 FUN\_00440f68、FUN\_00441144。 | 未确认 | — |
| [0x440a64](0x440a64.c) | \`FUN\_00440a64\` | 将调用转交给 FUN\_00441174。 | 已注释 | — |
| [0x440a98](0x440a98.c) | \`FUN\_00440a98\` | 功能未能确认；函数体调用了 FUN\_0043f188、FUN\_0040de68。 | 未确认 | — |
| [0x440aec](0x440aec.c) | \`FUN\_00440aec\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x440bb8](0x440bb8.c) | \`FUN\_00440bb8\` | 功能未能确认；函数体调用了 FUN\_0043f51c。 | 未确认 | — |
| [0x440bfc](0x440bfc.c) | \`FUN\_00440bfc\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x440c34](0x440c34.c) | \`FUN\_00440c34\` | 功能未能确认；函数体调用了 FUN\_00441274、FUN\_00441298。 | 未确认 | — |
| [0x440c84](0x440c84.c) | \`FUN\_00440c84\` | 将调用转交给 FUN\_004412c8。 | 已注释 | — |
| [0x440cac](0x440cac.c) | \`FUN\_00440cac\` | 将调用转交给 FUN\_004412ec。 | 已注释 | — |
| [0x440ccc](0x440ccc.c) | \`FUN\_00440ccc\` | 将调用转交给 FUN\_00441300。 | 已注释 | — |
| [0x440cec](0x440cec.c) | \`FUN\_00440cec\` | 将调用转交给 FUN\_00441314。 | 已注释 | — |
| [0x440d0c](0x440d0c.c) | \`FUN\_00440d0c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x440d20](0x440d20.c) | \`FUN\_00440d20\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x440d38](0x440d38.c) | \`FUN\_00440d38\` | 将调用转交给 FUN\_00441328。 | 已注释 | — |
| [0x440d58](0x440d58.c) | \`FUN\_00440d58\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x440d6c](0x440d6c.c) | \`FUN\_00440d6c\` | 将调用转交给 FUN\_0044133c。 | 已注释 | — |
| [0x440d9c](0x440d9c.c) | \`FUN\_00440d9c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x440db0](0x440db0.c) | \`FUN\_00440db0\` | 功能未能确认；函数体调用了 FUN\_00440d9c、FUN\_00441364。 | 未确认 | — |
| [0x440df8](0x440df8.c) | \`FUN\_00440df8\` | 功能未能确认；函数体调用了 FUN\_00441384。 | 未确认 | — |
| [0x440e18](0x440e18.c) | \`FUN\_00440e18\` | 调用 FUN\_00441398 并返回其结果。 | 已注释 | — |
| [0x440e4c](0x440e4c.c) | \`FUN\_00440e4c\` | 将调用转交给 FUN\_0044140c。 | 已注释 | — |
| [0x440e68](0x440e68.c) | \`FUN\_00440e68\` | 功能未能确认；函数体调用了 FUN\_00440508、FUN\_00441428。 | 未确认 | — |
| [0x440e88](0x440e88.c) | \`FUN\_00440e88\` | 功能未能确认；函数体调用了 FUN\_00440450、FUN\_00441444。 | 未确认 | — |
| [0x440ec0](0x440ec0.c) | \`FUN\_00440ec0\` | 功能未能确认；函数体调用了 FUN\_0044149c。 | 未确认 | — |
| [0x440ee4](0x440ee4.c) | \`FUN\_00440ee4\` | 将调用转交给 FUN\_004414c0。 | 已注释 | — |
| [0x440f14](0x440f14.c) | \`FUN\_00440f14\` | 功能未能确认；函数体调用了 FUN\_00440f68、FUN\_004414f4。 | 未确认 | — |
| [0x440f68](0x440f68.c) | \`FUN\_00440f68\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x440f7c](0x440f7c.c) | \`FUN\_00440f7c\` | 功能未能确认。 | 未确认 | — |
| [0x440fc8](0x440fc8.c) | \`FUN\_00440fc8\` | 将调用转交给 FUN\_00441524。 | 已注释 | — |
| [0x440ffc](0x440ffc.c) | \`FUN\_00440ffc\` | 功能未能确认；函数体调用了 FUN\_0043fcbc、FUN\_00441584。 | 未确认 | — |
| [0x44101c](0x44101c.c) | \`FUN\_0044101c\` | 将调用转交给 FUN\_004415a0。 | 已注释 | — |
| [0x441044](0x441044.c) | \`FUN\_00441044\` | 功能未能确认；函数体调用了 FUN\_0044149c。 | 未确认 | — |
| [0x441068](0x441068.c) | \`FUN\_00441068\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x441080](0x441080.c) | \`FUN\_00441080\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x4410a8](0x4410a8.c) | \`FUN\_004410a8\` | 将调用转交给 FUN\_004415f0。 | 已注释 | — |
| [0x4410dc](0x4410dc.c) | \`FUN\_004410dc\` | 功能未能确认；函数体调用了 FUN\_004405b4。 | 未确认 | — |
| [0x4410fc](0x4410fc.c) | \`FUN\_004410fc\` | 将调用转交给 FUN\_00441670。 | 已注释 | — |
| [0x44112c](0x44112c.c) | \`FUN\_0044112c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x441144](0x441144.c) | \`FUN\_00441144\` | 将调用转交给 FUN\_004416e4。 | 已注释 | — |
| [0x441174](0x441174.c) | \`FUN\_00441174\` | 功能未能确认；函数体调用了 FUN\_00441758、FUN\_00441780。 | 未确认 | — |
| [0x4411d8](0x4411d8.c) | \`FUN\_004411d8\` | 将调用转交给 FUN\_004417d4。 | 已注释 | — |
| [0x441200](0x441200.c) | \`FUN\_00441200\` | 功能未能确认；函数体调用了 FUN\_00441828、FUN\_0044180c。 | 未确认 | — |
| [0x441220](0x441220.c) | \`FUN\_00441220\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x44124c](0x44124c.c) | \`FUN\_0044124c\` | 将调用转交给 FUN\_0044183c。 | 已注释 | — |
| [0x441274](0x441274.c) | \`FUN\_00441274\` | 功能未能确认；函数体调用了 FUN\_0044188c。 | 未确认 | — |
| [0x441298](0x441298.c) | \`FUN\_00441298\` | 将调用转交给 FUN\_004418b0。 | 已注释 | — |
| [0x4412c8](0x4412c8.c) | \`FUN\_004412c8\` | 将调用转交给 FUN\_004418e4。 | 已注释 | — |
| [0x4412ec](0x4412ec.c) | \`FUN\_004412ec\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x441300](0x441300.c) | \`FUN\_00441300\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x441314](0x441314.c) | \`FUN\_00441314\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x441328](0x441328.c) | \`FUN\_00441328\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44133c](0x44133c.c) | \`FUN\_0044133c\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x441364](0x441364.c) | \`FUN\_00441364\` | 将调用转交给 FUN\_004418e4。 | 已注释 | — |
| [0x441384](0x441384.c) | \`FUN\_00441384\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x441398](0x441398.c) | \`FUN\_00441398\` | 功能未能确认；函数体调用了 FUN\_0043e7ec。 | 未确认 | — |
| [0x44140c](0x44140c.c) | \`FUN\_0044140c\` | 将调用转交给 FUN\_00441940。 | 已注释 | — |
| [0x441428](0x441428.c) | \`FUN\_00441428\` | 将调用转交给 FUN\_0044195c。 | 已注释 | — |
| [0x441444](0x441444.c) | \`FUN\_00441444\` | 功能未能确认；函数体调用了 FUN\_00440450、FUN\_0040de68。 | 未确认 | — |
| [0x44149c](0x44149c.c) | \`FUN\_0044149c\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4414c0](0x4414c0.c) | \`FUN\_004414c0\` | 将调用转交给 FUN\_00441978。 | 已注释 | — |
| [0x4414f4](0x4414f4.c) | \`FUN\_004414f4\` | 将调用转交给 FUN\_00441a34。 | 已注释 | — |
| [0x441524](0x441524.c) | \`FUN\_00441524\` | 功能未能确认；函数体调用了 FUN\_00441758、FUN\_00441ab4。 | 未确认 | — |
| [0x441584](0x441584.c) | \`FUN\_00441584\` | 将调用转交给 FUN\_00441b08。 | 已注释 | — |
| [0x4415a0](0x4415a0.c) | \`FUN\_004415a0\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4415f0](0x4415f0.c) | \`FUN\_004415f0\` | 功能未能确认；函数体调用了 FUN\_00441b1c、FUN\_00441758。 | 未确认 | — |
| [0x441670](0x441670.c) | \`FUN\_00441670\` | 功能未能确认。 | 未确认 | — |
| [0x4416e4](0x4416e4.c) | \`FUN\_004416e4\` | 功能未能确认。 | 未确认 | — |
| [0x441758](0x441758.c) | \`FUN\_00441758\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44176c](0x44176c.c) | \`FUN\_0044176c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x441780](0x441780.c) | \`FUN\_00441780\` | 功能未能确认；函数体调用了 FUN\_0044176c、FUN\_0040de68。 | 未确认 | — |
| [0x4417d4](0x4417d4.c) | \`FUN\_004417d4\` | 功能未能确认；函数体调用了 FUN\_00441ba0、FUN\_00441bc0。 | 未确认 | — |
| [0x44180c](0x44180c.c) | \`FUN\_0044180c\` | 将调用转交给 FUN\_00441bdc。 | 已注释 | — |
| [0x441828](0x441828.c) | \`FUN\_00441828\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44183c](0x44183c.c) | \`FUN\_0044183c\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x44188c](0x44188c.c) | \`FUN\_0044188c\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4418b0](0x4418b0.c) | \`FUN\_004418b0\` | 将调用转交给 FUN\_00441bf0。 | 已注释 | — |
| [0x4418e4](0x4418e4.c) | \`FUN\_004418e4\` | 功能未能确认；函数体调用了 FUN\_00441bc0、FUN\_00441c98。 | 未确认 | — |
| [0x441940](0x441940.c) | \`FUN\_00441940\` | 将调用转交给 FUN\_00441cf4。 | 已注释 | — |
| [0x44195c](0x44195c.c) | \`FUN\_0044195c\` | 将调用转交给 FUN\_00441758。 | 已注释 | — |
| [0x441978](0x441978.c) | \`FUN\_00441978\` | 功能未能确认；函数体调用了 FUN\_00441d08、FUN\_00441758。 | 未确认 | — |
| [0x441a20](0x441a20.c) | \`FUN\_00441a20\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x441a34](0x441a34.c) | \`FUN\_00441a34\` | 功能未能确认；函数体调用了 FUN\_00441a20。 | 未确认 | — |
| [0x441ab4](0x441ab4.c) | \`FUN\_00441ab4\` | 功能未能确认；函数体调用了 FUN\_00440450、FUN\_0040de68。 | 未确认 | — |
| [0x441b08](0x441b08.c) | \`FUN\_00441b08\` | 直接返回常量 0xfffffffffffffff。 | 已注释 | — |
| [0x441b1c](0x441b1c.c) | \`FUN\_00441b1c\` | 功能未能确认；函数体调用了 FUN\_00441384。 | 未确认 | — |
| [0x441b60](0x441b60.c) | \`FUN\_00441b60\` | 功能未能确认。 | 未确认 | — |
| [0x441b88](0x441b88.c) | \`FUN\_00441b88\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x441ba0](0x441ba0.c) | \`FUN\_00441ba0\` | 将调用转交给 FUN\_00441de0。 | 已注释 | — |
| [0x441bc0](0x441bc0.c) | \`FUN\_00441bc0\` | 将调用转交给 FUN\_00441e08。 | 已注释 | — |
| [0x441bdc](0x441bdc.c) | \`FUN\_00441bdc\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x441bf0](0x441bf0.c) | \`FUN\_00441bf0\` | 功能未能确认；函数体调用了 FUN\_00441e24、FUN\_00440d9c。 | 未确认 | — |
| [0x441c98](0x441c98.c) | \`FUN\_00441c98\` | 将调用转交给 FUN\_00441ef8。 | 已注释 | — |
| [0x441cb4](0x441cb4.c) | \`FUN\_00441cb4\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x441cf4](0x441cf4.c) | \`FUN\_00441cf4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x441d08](0x441d08.c) | \`FUN\_00441d08\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x441d38](0x441d38.c) | \`FUN\_00441d38\` | 功能未能确认。 | 未确认 | — |
| [0x441d60](0x441d60.c) | \`FUN\_00441d60\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x441d78](0x441d78.c) | \`FUN\_00441d78\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x441d8c](0x441d8c.c) | \`FUN\_00441d8c\` | 功能未能确认；函数体调用了 FUN\_00441d78、FUN\_0040de68。 | 未确认 | — |
| [0x441de0](0x441de0.c) | \`FUN\_00441de0\` | 功能未能确认；函数体调用了 FUN\_00441f54、FUN\_00441f74。 | 未确认 | — |
| [0x441e08](0x441e08.c) | \`FUN\_00441e08\` | 将调用转交给 FUN\_00441f90。 | 已注释 | — |
| [0x441e24](0x441e24.c) | \`FUN\_00441e24\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x441e54](0x441e54.c) | \`FUN\_00441e54\` | 功能未能确认。 | 未确认 | — |
| [0x441e7c](0x441e7c.c) | \`FUN\_00441e7c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x441e94](0x441e94.c) | \`FUN\_00441e94\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x441ea8](0x441ea8.c) | \`FUN\_00441ea8\` | 功能未能确认；函数体调用了 FUN\_00441e94、FUN\_0040de68。 | 未确认 | — |
| [0x441ef8](0x441ef8.c) | \`FUN\_00441ef8\` | 将调用转交给 FUN\_0044203c。 | 已注释 | — |
| [0x441f14](0x441f14.c) | \`FUN\_00441f14\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x441f54](0x441f54.c) | \`FUN\_00441f54\` | 将调用转交给 FUN\_00442070。 | 已注释 | — |
| [0x441f74](0x441f74.c) | \`FUN\_00441f74\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x441f90](0x441f90.c) | \`FUN\_00441f90\` | 将调用转交给 FUN\_00442084。 | 已注释 | — |
| [0x441fac](0x441fac.c) | \`FUN\_00441fac\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x441fec](0x441fec.c) | \`FUN\_00441fec\` | 功能未能确认；函数体调用了 FUN\_004420b8、FUN\_00441c98。 | 未确认 | — |
| [0x44203c](0x44203c.c) | \`FUN\_0044203c\` | 将调用转交给 FUN\_00442148。 | 已注释 | — |
| [0x442058](0x442058.c) | \`FUN\_00442058\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x442070](0x442070.c) | \`FUN\_00442070\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x442084](0x442084.c) | \`FUN\_00442084\` | 将调用转交给 FUN\_00442164。 | 已注释 | — |
| [0x4420a0](0x4420a0.c) | \`FUN\_004420a0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4420b8](0x4420b8.c) | \`FUN\_004420b8\` | 功能未能确认；函数体调用了 FUN\_0043f4d8、FUN\_00441bc0。 | 未确认 | — |
| [0x4420e8](0x4420e8.c) | \`FUN\_004420e8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4420fc](0x4420fc.c) | \`FUN\_004420fc\` | 功能未能确认；函数体调用了 FUN\_004420e8、FUN\_00442178。 | 未确认 | — |
| [0x442148](0x442148.c) | \`FUN\_00442148\` | 将调用转交给 FUN\_004421c8。 | 已注释 | — |
| [0x442164](0x442164.c) | \`FUN\_00442164\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x442178](0x442178.c) | \`FUN\_00442178\` | 功能未能确认；函数体调用了 FUN\_0043f188、FUN\_004420e8。 | 未确认 | — |
| [0x4421c8](0x4421c8.c) | \`FUN\_004421c8\` | 将调用转交给 FUN\_00442238。 | 已注释 | — |
| [0x4421e4](0x4421e4.c) | \`FUN\_004421e4\` | 功能未能确认；函数体调用了 FUN\_004420e8、FUN\_0044224c。 | 未确认 | — |
| [0x442238](0x442238.c) | \`FUN\_00442238\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44224c](0x44224c.c) | \`FUN\_0044224c\` | 功能未能确认；函数体调用了 FUN\_004420e8、FUN\_004422ac。 | 未确认 | — |
| [0x44227c](0x44227c.c) | \`FUN\_0044227c\` | 功能未能确认；函数体调用了 FUN\_0043f188。 | 未确认 | — |
| [0x4422ac](0x4422ac.c) | \`FUN\_004422ac\` | 将调用转交给 FUN\_004420e8。 | 已注释 | — |
| [0x4422d0](0x4422d0.c) | \`FUN\_004422d0\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x44230c](0x44230c.c) | \`FUN\_0044230c\` | 功能未能确认；函数体调用了 FUN\_004098c4、FUN\_0040d450。 | 未确认 | — |
| [0x4423b0](0x4423b0.c) | \`FUN\_004423b0\` | 将调用转交给 builtin\_strncpy。 | 已注释 | — |
| [0x44240c](0x44240c.c) | \`FUN\_0044240c\` | 将调用转交给 builtin\_strncpy。 | 已注释 | — |
| [0x442458](0x442458.c) | \`FUN\_00442458\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x442498](0x442498.c) | \`FUN\_00442498\` | 功能未能确认；函数体调用了 FUN\_004098c4、FUN\_004423b0。 | 未确认 | — |
| [0x442500](0x442500.c) | \`FUN\_00442500\` | 功能未能确认；函数体调用了 FUN\_004098c4、FUN\_0042f7d8。 | 未确认 | — |
| [0x442600](0x442600.c) | \`FUN\_00442600\` | 功能未能确认；函数体调用了 FUN\_0044d914、FUN\_0040b5b8。 | 未确认 | — |
| [0x442650](0x442650.c) | \`FUN\_00442650\` | 将调用转交给 FUN\_0043d2d4。 | 已注释 | — |
| [0x442678](0x442678.c) | \`FUN\_00442678\` | 将调用转交给 FUN\_0043d2d4。 | 已注释 | — |
| [0x4426a0](0x4426a0.c) | \`FUN\_004426a0\` | 功能未能确认；函数体调用了 FUN\_0043d2d4。 | 未确认 | — |
| [0x4426ec](0x4426ec.c) | \`FUN\_004426ec\` | 功能未能确认；函数体调用了 FUN\_0043d380。 | 未确认 | — |
| [0x442720](0x442720.c) | \`FUN\_00442720\` | 功能未能确认；函数体调用了 FUN\_0043d380。 | 未确认 | — |
| [0x44274c](0x44274c.c) | \`FUN\_0044274c\` | 功能未能确认；函数体调用了 FUN\_0043d380。 | 未确认 | — |
| [0x442778](0x442778.c) | \`FUN\_00442778\` | 功能未能确认；函数体调用了 FUN\_0043d380。 | 未确认 | — |
| [0x4427a4](0x4427a4.c) | \`FUN\_004427a4\` | 功能未能确认；函数体调用了 FUN\_0044bfa8、FUN\_0043d380。 | 未确认 | — |
| [0x4427d8](0x4427d8.c) | \`FUN\_004427d8\` | 功能未能确认。 | 未确认 | — |
| [0x442858](0x442858.c) | \`FUN\_00442858\` | 功能未能确认；函数体调用了 FUN\_0044bfa8、FUN\_0043d380。 | 未确认 | — |
| [0x44288c](0x44288c.c) | \`FUN\_0044288c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4428a4](0x4428a4.c) | \`FUN\_004428a4\` | 功能未能确认；函数体调用了 FUN\_0044bfa8、FUN\_0043d380。 | 未确认 | — |
| [0x4428f8](0x4428f8.c) | \`FUN\_004428f8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x442994](0x442994.c) | \`FUN\_00442994\` | 将调用转交给 FUN\_004428f8。 | 已注释 | — |
| [0x4429c8](0x4429c8.c) | \`FUN\_004429c8\` | 功能未能确认；函数体调用了 FUN\_0044bfa8、FUN\_0043d380。 | 未确认 | — |
| [0x4429fc](0x4429fc.c) | \`FUN\_004429fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x442a14](0x442a14.c) | \`FUN\_00442a14\` | 功能未能确认；函数体调用了 FUN\_004427d8、FUN\_004429fc。 | 未确认 | — |
| [0x442abc](0x442abc.c) | \`FUN\_00442abc\` | 功能未能确认；函数体调用了 FUN\_004427a4、FUN\_004429c8。 | 未确认 | — |
| [0x442b50](0x442b50.c) | \`FUN\_00442b50\` | 功能未能确认；可见将 param\_1 写入 DAT\_004d0f18 的操作。 | 未确认 | — |
| [0x442bf4](0x442bf4.c) | \`FUN\_00442bf4\` | 功能未能确认；可见将 0 写入 \*DAT\_004d0f28 的操作。 | 未确认 | — |
| [0x442d04](0x442d04.c) | \`FUN\_00442d04\` | 功能未能确认；函数体调用了 FUN\_004426a0、FUN\_0043d380。 | 未确认 | — |
| [0x442de0](0x442de0.c) | \`FUN\_00442de0\` | 功能未能确认；可见将 param\_1 写入 DAT\_004d1098 的操作。 | 未确认 | — |
| [0x442e6c](0x442e6c.c) | \`FUN\_00442e6c\` | 功能未能确认；可见将 0 写入 psVar1 偏移 2 处的操作。 | 未确认 | 重跑延迟死代码 |
| [0x4434dc](0x4434dc.c) | \`FUN\_004434dc\` | 功能未能确认。 | 未确认 | — |
| [0x44356c](0x44356c.c) | \`FUN\_0044356c\` | 功能未能确认；可见将 param\_1 写入 \*DAT\_004d1088 的操作。 | 未确认 | — |
| [0x443698](0x443698.c) | \`FUN\_00443698\` | 功能未能确认。 | 未确认 | — |
| [0x44370c](0x44370c.c) | \`FUN\_0044370c\` | 功能未能确认；函数体调用了 FUN\_0044d408。 | 未确认 | — |
| [0x4437b4](0x4437b4.c) | \`FUN\_004437b4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x443830](0x443830.c) | \`FUN\_00443830\` | 功能未能确认；可见对 isxdigit 的调用。 | 未确认 | — |
| [0x443de0](0x443de0.c) | \`FUN\_00443de0\` | 功能未能确认。 | 未确认 | — |
| [0x443e3c](0x443e3c.c) | \`FUN\_00443e3c\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x443ed0](0x443ed0.c) | \`FUN\_00443ed0\` | 功能未能确认；通过 lVar1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x443fa8](0x443fa8.c) | \`FUN\_00443fa8\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x444020](0x444020.c) | \`FUN\_00444020\` | 将调用转交给 FUN\_00443ed0。 | 已注释 | — |
| [0x44403c](0x44403c.c) | \`FUN\_0044403c\` | 将调用转交给 FUN\_00443fa8。 | 已注释 | — |
| [0x444064](0x444064.c) | \`FUN\_00444064\` | 功能未能确认；函数体调用了 FUN\_00443de0、FUN\_0040b5b8。 | 未确认 | — |
| [0x4440dc](0x4440dc.c) | \`FUN\_004440dc\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x444154](0x444154.c) | \`FUN\_00444154\` | 功能未能确认；可见将 0 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x4441ec](0x4441ec.c) | \`FUN\_004441ec\` | 功能未能确认；函数体调用了 FUN\_00442e6c、FUN\_0040d58c。 | 未确认 | — |
| [0x444354](0x444354.c) | \`FUN\_00444354\` | 功能未能确认。 | 未确认 | — |
| [0x4443a0](0x4443a0.c) | \`FUN\_004443a0\` | 功能未能确认。 | 未确认 | — |
| [0x444478](0x444478.c) | \`FUN\_00444478\` | 功能未能确认；函数体调用了 FUN\_0044ad54、FUN\_004437b4。 | 未确认 | — |
| [0x4444cc](0x4444cc.c) | \`FUN\_004444cc\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x44466c](0x44466c.c) | \`FUN\_0044466c\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_004443a0。 | 未确认 | — |
| [0x4447a0](0x4447a0.c) | \`FUN\_004447a0\` | 功能未能确认；可见将 0 写入 DAT\_004d0f00 的操作。 | 未确认 | — |
| [0x444944](0x444944.c) | \`FUN\_00444944\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x444998](0x444998.c) | \`FUN\_00444998\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1a0 处的函数指针间接调用。 | 未确认 | — |
| [0x444b44](0x444b44.c) | \`FUN\_00444b44\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x445224](0x445224.c) | \`FUN\_00445224\` | 功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x445490](0x445490.c) | \`FUN\_00445490\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4455b4](0x4455b4.c) | \`FUN\_004455b4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4458dc](0x4458dc.c) | \`FUN\_004458dc\` | 功能未能确认；可见对 strcmp、sprintf 的调用。 | 未确认 | — |
| [0x4459f8](0x4459f8.c) | \`FUN\_004459f8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x445a58](0x445a58.c) | \`FUN\_00445a58\` | 功能未能确认；函数体调用了 FUN\_0040b5b8、FUN\_004459f8。 | 未确认 | — |
| [0x445bb0](0x445bb0.c) | \`FUN\_00445bb0\` | 功能未能确认。 | 未确认 | — |
| [0x445c30](0x445c30.c) | \`FUN\_00445c30\` | 功能未能确认；函数体调用了 FUN\_004426a0、FUN\_0040d58c。 | 未确认 | — |
| [0x445cb0](0x445cb0.c) | \`FUN\_00445cb0\` | 功能未能确认；函数体调用了 FUN\_00416edc、FUN\_0044d914。 | 未确认 | — |
| [0x445d44](0x445d44.c) | \`FUN\_00445d44\` | 功能未能确认；函数体调用了 FUN\_004426a0、FUN\_0040d58c。 | 未确认 | — |
| [0x445f0c](0x445f0c.c) | \`FUN\_00445f0c\` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 未确认 | — |
| [0x445ffc](0x445ffc.c) | \`FUN\_00445ffc\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x446088](0x446088.c) | \`FUN\_00446088\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_00427ab4。 | 未确认 | — |
| [0x446164](0x446164.c) | \`FUN\_00446164\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1d0 处的函数指针间接调用。 | 未确认 | — |
| [0x44638c](0x44638c.c) | \`FUN\_0044638c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x44659c](0x44659c.c) | \`FUN\_0044659c\` | 功能未能确认；可见将 0 写入 DAT\_004d0f08 的操作。 | 未确认 | — |
| [0x446d0c](0x446d0c.c) | \`FUN\_00446d0c\` | 功能未能确认；可见将 0 写入 DAT\_004d0f64 的操作。 | 未确认 | — |
| [0x447140](0x447140.c) | \`FUN\_00447140\` | 功能未能确认；函数体调用了 FUN\_0040b5b8。 | 未确认 | — |
| [0x447184](0x447184.c) | \`FUN\_00447184\` | 功能未能确认；函数体调用了 FUN\_0040b5b8。 | 未确认 | — |
| [0x4471c8](0x4471c8.c) | \`FUN\_004471c8\` | 功能未能确认；函数体调用了 FUN\_00446d0c、FUN\_0042e538。 | 未确认 | — |
| [0x4471ec](0x4471ec.c) | \`FUN\_004471ec\` | 功能未能确认；函数体调用了 FUN\_00417714、FUN\_0042e538。 | 未确认 | — |
| [0x447244](0x447244.c) | \`FUN\_00447244\` | 功能未能确认；可见对 builtin\_strncpy、sprintf 的调用。 | 未确认 | — |
| [0x44764c](0x44764c.c) | \`FUN\_0044764c\` | 功能未能确认；可见对 strlen、strcmp 的调用。 | 未确认 | — |
| [0x447b4c](0x447b4c.c) | \`FUN\_00447b4c\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x447c58](0x447c58.c) | \`FUN\_00447c58\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x447dd0](0x447dd0.c) | \`FUN\_00447dd0\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x447e50](0x447e50.c) | \`FUN\_00447e50\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x447f24](0x447f24.c) | \`FUN\_00447f24\` | 功能未能确认；可见将 0 写入 DAT\_004d10d4 的操作。 | 未确认 | — |
| [0x447ff4](0x447ff4.c) | \`FUN\_00447ff4\` | 功能未能确认；可见将 0 写入 DAT\_004d10d4 的操作。 | 未确认 | — |
| [0x4482e8](0x4482e8.c) | \`FUN\_004482e8\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x4483e4](0x4483e4.c) | \`FUN\_004483e4\` | 功能未能确认；函数体调用了 FUN\_0040b5b8、FUN\_004482e8。 | 未确认 | — |
| [0x448484](0x448484.c) | \`FUN\_00448484\` | 功能未能确认；函数体调用了 FUN\_0040b5b8、FUN\_004482e8。 | 未确认 | — |
| [0x448554](0x448554.c) | \`FUN\_00448554\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4485a0](0x4485a0.c) | \`FUN\_004485a0\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4485ec](0x4485ec.c) | \`FUN\_004485ec\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x448638](0x448638.c) | \`FUN\_00448638\` | 功能未能确认；可见对 builtin\_strncpy、strlen 的调用。 | 未确认 | — |
| [0x4486e4](0x4486e4.c) | \`FUN\_004486e4\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x448774](0x448774.c) | \`FUN\_00448774\` | 功能未能确认；函数体调用了 FUN\_00417714、FUN\_0041704c。 | 未确认 | — |
| [0x448948](0x448948.c) | \`FUN\_00448948\` | 功能未能确认；函数体调用了 FUN\_00417714、FUN\_0040b5b8。 | 未确认 | — |
| [0x4489fc](0x4489fc.c) | \`FUN\_004489fc\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x448ad4](0x448ad4.c) | \`FUN\_00448ad4\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x448e28](0x448e28.c) | \`FUN\_00448e28\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x449128](0x449128.c) | \`FUN\_00449128\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x449360](0x449360.c) | \`FUN\_00449360\` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x4493c4](0x4493c4.c) | \`FUN\_004493c4\` | 释放堆内存（free）。 | 已注释 | — |
| [0x4493e4](0x4493e4.c) | \`FUN\_004493e4\` | 功能未能确认；函数体调用了 FUN\_004493c4。 | 未确认 | — |
| [0x449434](0x449434.c) | \`FUN\_00449434\` | 功能未能确认；函数体调用了 FUN\_004098c4、FUN\_0044c9b8。 | 未确认 | — |
| [0x4497c4](0x4497c4.c) | \`FUN\_004497c4\` | 功能未能确认；函数体调用了 FUN\_004098c4、FUN\_0044c9b8。 | 未确认 | — |
| [0x449ab0](0x449ab0.c) | \`FUN\_00449ab0\` | 功能未能确认；函数体调用了 FUN\_0042b5cc、FUN\_0043d920。 | 未确认 | — |
| [0x449ca4](0x449ca4.c) | \`FUN\_00449ca4\` | 功能未能确认；可见将 param\_3 写入 DAT\_004d0f08 的操作。 | 未确认 | — |
| [0x449e9c](0x449e9c.c) | \`FUN\_00449e9c\` | 功能未能确认；可见将 1 写入 DAT\_004d0f10 的操作。 | 未确认 | — |
| [0x44a03c](0x44a03c.c) | \`FUN\_0044a03c\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x44a0bc](0x44a0bc.c) | \`FUN\_0044a0bc\` | 功能未能确认；函数体调用了 FUN\_00416edc、FUN\_0044d914。 | 未确认 | — |
| [0x44a44c](0x44a44c.c) | \`FUN\_0044a44c\` | 功能未能确认；函数体调用了 FUN\_0044a03c、FUN\_00407ec8。 | 未确认 | — |
| [0x44a544](0x44a544.c) | \`FUN\_0044a544\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x44a6cc](0x44a6cc.c) | \`FUN\_0044a6cc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x44a8a4](0x44a8a4.c) | \`FUN\_0044a8a4\` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x44a960](0x44a960.c) | \`FUN\_0044a960\` | 返回表达式 param\_1 == \*param\_3 的值。 | 已注释 | — |
| [0x44a9a0](0x44a9a0.c) | \`FUN\_0044a9a0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x44abb0](0x44abb0.c) | \`FUN\_0044abb0\` | 功能未能确认；函数体调用了 FUN\_0044a9a0。 | 未确认 | — |
| [0x44abf4](0x44abf4.c) | \`FUN\_0044abf4\` | 功能未能确认；函数体调用了 FUN\_0044abb0、FUN\_0040b5b8。 | 未确认 | — |
| [0x44ac74](0x44ac74.c) | \`FUN\_0044ac74\` | 功能未能确认；函数体调用了 FUN\_004443a0、FUN\_0040b5b8。 | 未确认 | — |
| [0x44ad54](0x44ad54.c) | \`FUN\_0044ad54\` | 功能未能确认；函数体调用了 FUN\_0043e250、FUN\_0044abf4。 | 未确认 | — |
| [0x44adfc](0x44adfc.c) | \`FUN\_0044adfc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x44b074](0x44b074.c) | \`FUN\_0044b074\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_0040b5b8。 | 未确认 | — |
| [0x44b2a0](0x44b2a0.c) | \`FUN\_0044b2a0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x44b444](0x44b444.c) | \`FUN\_0044b444\` | 功能未能确认；检查条件 param\_1 &lt; 0x54。 | 未确认 | — |
| [0x44b560](0x44b560.c) | \`FUN\_0044b560\` | 功能未能确认；函数体调用了 FUN\_0040b5b8、FUN\_004443a0。 | 未确认 | — |
| [0x44b654](0x44b654.c) | \`FUN\_0044b654\` | 功能未能确认。 | 未确认 | — |
| [0x44b6d4](0x44b6d4.c) | \`FUN\_0044b6d4\` | 功能未能确认。 | 未确认 | — |
| [0x44b754](0x44b754.c) | \`FUN\_0044b754\` | 功能未能确认。 | 未确认 | — |
| [0x44b7c0](0x44b7c0.c) | \`FUN\_0044b7c0\` | 将调用转交给 FUN\_004426ec。 | 已注释 | — |
| [0x44b7e8](0x44b7e8.c) | \`FUN\_0044b7e8\` | 功能未能确认；函数体调用了 FUN\_0040b5b8、FUN\_004426a0。 | 未确认 | — |
| [0x44bd90](0x44bd90.c) | \`FUN\_0044bd90\` | 功能未能确认；函数体调用了 FUN\_004426a0、FUN\_0040d4f4。 | 未确认 | — |
| [0x44bdd8](0x44bdd8.c) | \`FUN\_0044bdd8\` | 功能未能确认；函数体调用了 FUN\_004426a0、FUN\_0040d4f4。 | 未确认 | — |
| [0x44be20](0x44be20.c) | \`FUN\_0044be20\` | 功能未能确认；函数体调用了 FUN\_004426a0、FUN\_0040d4f4。 | 未确认 | — |
| [0x44be68](0x44be68.c) | \`FUN\_0044be68\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x44bfa8](0x44bfa8.c) | \`FUN\_0044bfa8\` | 功能未能确认；函数体调用了 FUN\_004426a0、FUN\_0040d58c。 | 未确认 | — |
| [0x44c074](0x44c074.c) | \`FUN\_0044c074\` | 功能未能确认；函数体调用了 FUN\_0044bfa8、FUN\_0043d380。 | 未确认 | — |
| [0x44c0e8](0x44c0e8.c) | \`FUN\_0044c0e8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x44c344](0x44c344.c) | \`FUN\_0044c344\` | 功能未能确认；函数体调用了 FUN\_004428f8、FUN\_00442a14。 | 未确认 | — |
| [0x44c6bc](0x44c6bc.c) | \`FUN\_0044c6bc\` | 功能未能确认；函数体调用了 FUN\_0044c0e8、FUN\_004426ec。 | 未确认 | — |
| [0x44c804](0x44c804.c) | \`FUN\_0044c804\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x44c9b8](0x44c9b8.c) | \`FUN\_0044c9b8\` | 功能未能确认；可见将 1 写入 DAT\_004d0f10 的操作。 | 未确认 | — |
| [0x44d258](0x44d258.c) | \`FUN\_0044d258\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1a0 处的函数指针间接调用。 | 未确认 | — |
| [0x44d33c](0x44d33c.c) | \`FUN\_0044d33c\` | 功能未能确认；可见对 std::chrono::\_V2::steady\_clock::now 的调用。 | 未确认 | — |
| [0x44d374](0x44d374.c) | \`FUN\_0044d374\` | 功能未能确认；函数体调用了 FUN\_00442de0、FUN\_00443e3c。 | 未确认 | — |
| [0x44d3c4](0x44d3c4.c) | \`FUN\_0044d3c4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44d3f0](0x44d3f0.c) | \`FUN\_0044d3f0\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d408](0x44d408.c) | \`FUN\_0044d408\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44d434](0x44d434.c) | \`FUN\_0044d434\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d44c](0x44d44c.c) | \`FUN\_0044d44c\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d464](0x44d464.c) | \`FUN\_0044d464\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d47c](0x44d47c.c) | \`FUN\_0044d47c\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d494](0x44d494.c) | \`FUN\_0044d494\` | 将调用转交给 FUN\_0040c060。 | 已注释 | — |
| [0x44d4c4](0x44d4c4.c) | \`FUN\_0044d4c4\` | 将调用转交给 FUN\_0040c060。 | 已注释 | — |
| [0x44d4f4](0x44d4f4.c) | \`FUN\_0044d4f4\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d50c](0x44d50c.c) | \`FUN\_0044d50c\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d524](0x44d524.c) | \`FUN\_0044d524\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d53c](0x44d53c.c) | \`FUN\_0044d53c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44d568](0x44d568.c) | \`FUN\_0044d568\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x44d580](0x44d580.c) | \`FUN\_0044d580\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44d5ac](0x44d5ac.c) | \`FUN\_0044d5ac\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | 子程序不返回 |
| [0x44d5e8](0x44d5e8.c) | \`FUN\_0044d5e8\` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 未确认 | 子程序不返回 |
| [0x44d628](0x44d628.c) | \`FUN\_0044d628\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x44d6fc](0x44d6fc.c) | \`FUN\_0044d6fc\` | 功能未能确认；可见对 fwrite、vfprintf 的调用。 | 未确认 | — |
| [0x44d73c](0x44d73c.c) | \`FUN\_0044d73c\` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x44d7d4](0x44d7d4.c) | \`FUN\_0044d7d4\` | 功能未能确认；可见对 vfprintf、fputc 的调用。 | 未确认 | 子程序不返回 |
| [0x44d870](0x44d870.c) | \`FUN\_0044d870\` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x44d914](0x44d914.c) | \`FUN\_0044d914\` | 将调用转交给 FUN\_0041704c。 | 已注释 | — |
| [0x44d934](0x44d934.c) | \`FUN\_0044d934\` | 将调用转交给 FUN\_00416f04。 | 已注释 | — |
| [0x44d950](0x44d950.c) | \`FUN\_0044d950\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44d97c](0x44d97c.c) | \`FUN\_0044d97c\` | 功能未能确认；函数体调用了 FUN\_0040c39c、FUN\_004185e0。 | 未确认 | — |
| [0x44dc20](0x44dc20.c) | \`FUN\_0044dc20\` | 功能未能确认；函数体调用了 FUN\_0043e864、FUN\_0043e458。 | 未确认 | — |
| [0x44e644](0x44e644.c) | \`FUN\_0044e644\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44e670](0x44e670.c) | \`FUN\_0044e670\` | 将调用转交给 FUN\_00425a0c。 | 已注释 | — |
| [0x44e68c](0x44e68c.c) | \`FUN\_0044e68c\` | 将调用转交给 FUN\_0042ffd4。 | 已注释 | — |
| [0x44e6a8](0x44e6a8.c) | \`FUN\_0044e6a8\` | 功能未能确认；可见返回表达式 iVar1 == 8。 | 未确认 | — |
| [0x44e6ec](0x44e6ec.c) | \`FUN\_0044e6ec\` | 功能未能确认；可见返回表达式 lVar1 == 0x56。 | 未确认 | — |
| [0x44e730](0x44e730.c) | \`FUN\_0044e730\` | 返回表达式 0x43 &lt; param\_1 的值。 | 已注释 | — |
| [0x44e750](0x44e750.c) | \`FUN\_0044e750\` | 返回表达式 0x43 &lt; param\_1 的值。 | 已注释 | — |
| [0x44e770](0x44e770.c) | \`FUN\_0044e770\` | 功能未能确认；函数体调用了 FUN\_0042c31c。 | 未确认 | — |
| [0x44ea00](0x44ea00.c) | \`FUN\_0044ea00\` | 功能未能确认；函数体调用了 FUN\_0042bf00、FUN\_00469340。 | 未确认 | — |
| [0x44ea4c](0x44ea4c.c) | \`FUN\_0044ea4c\` | 功能未能确认；函数体调用了 FUN\_0042bf00、FUN\_00469300。 | 未确认 | — |
| [0x44eaa8](0x44eaa8.c) | \`FUN\_0044eaa8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x44eb2c](0x44eb2c.c) | \`FUN\_0044eb2c\` | 功能未能确认。 | 未确认 | — |
| [0x44ebdc](0x44ebdc.c) | \`FUN\_0044ebdc\` | 功能未能确认；函数体调用了 FUN\_00425204。 | 未确认 | — |
| [0x44ec08](0x44ec08.c) | \`FUN\_0044ec08\` | 返回表达式 param\_1 - 0x30 &lt; 5 的值。 | 已注释 | — |
| [0x44ec34](0x44ec34.c) | \`FUN\_0044ec34\` | 功能未能确认；检查条件 param\_3 == 3。 | 未确认 | — |
| [0x44ed74](0x44ed74.c) | \`FUN\_0044ed74\` | 功能未能确认；检查条件 param\_3 == 3。 | 未确认 | — |
| [0x44ee88](0x44ee88.c) | \`FUN\_0044ee88\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x44f038](0x44f038.c) | \`FUN\_0044f038\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x44f06c](0x44f06c.c) | \`ps\_get\_thread\_area\` | 功能未能确认；函数体调用了 FUN\_0044e6a8、FUN\_00457958。 | 未确认 | — |
| [0x44f0a8](0x44f0a8.c) | \`FUN\_0044f0a8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x44f110](0x44f110.c) | \`FUN\_0044f110\` | 功能未能确认；函数体调用了 FUN\_00454308、FUN\_0044eb2c。 | 未确认 | — |
| [0x44f134](0x44f134.c) | \`FUN\_0044f134\` | 将调用转交给 FUN\_00454324。 | 已注释 | — |
| [0x44f154](0x44f154.c) | \`FUN\_0044f154\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x44f24c](0x44f24c.c) | \`FUN\_0044f24c\` | 功能未能确认；函数体调用了 FUN\_0044e68c、FUN\_0045cd4c。 | 未确认 | — |
| [0x44f2ec](0x44f2ec.c) | \`FUN\_0044f2ec\` | 将调用转交给 FUN\_0045b5d0。 | 已注释 | — |
| [0x44f314](0x44f314.c) | \`FUN\_0044f314\` | 将调用转交给 FUN\_0045bbdc。 | 已注释 | — |
| [0x44f33c](0x44f33c.c) | \`FUN\_0044f33c\` | 功能未能确认；函数体调用了 FUN\_0044e6a8、FUN\_0044e6ec。 | 未确认 | — |
| [0x44f394](0x44f394.c) | \`FUN\_0044f394\` | 功能未能确认；函数体调用了 FUN\_0044e6a8。 | 未确认 | — |
| [0x44f3c4](0x44f3c4.c) | \`FUN\_0044f3c4\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x44f430](0x44f430.c) | \`FUN\_0044f430\` | 功能未能确认；函数体调用了 FUN\_0042bf00、FUN\_0042c558。 | 未确认 | — |
| [0x44f4c0](0x44f4c0.c) | \`FUN\_0044f4c0\` | 功能未能确认。 | 未确认 | — |
| [0x44f4e8](0x44f4e8.c) | \`FUN\_0044f4e8\` | 功能未能确认。 | 未确认 | — |
| [0x44f550](0x44f550.c) | \`FUN\_0044f550\` | 功能未能确认；可见返回表达式 auVar1 &lt;&lt; 0x20。 | 未确认 | — |
| [0x44f5b4](0x44f5b4.c) | \`FUN\_0044f5b4\` | 返回表达式 (ulong)param\_1 &lt;&lt; 0x20 的值。 | 已注释 | — |
| [0x44f5d8](0x44f5d8.c) | \`FUN\_0044f5d8\` | 返回表达式 (ulong)param\_1 &lt;&lt; 0x20 \| 1 的值。 | 已注释 | — |
| [0x44f5fc](0x44f5fc.c) | \`FUN\_0044f5fc\` | 返回表达式 (ulong)param\_1 &lt;&lt; 0x20 \| 2 的值。 | 已注释 | — |
| [0x44f620](0x44f620.c) | \`FUN\_0044f620\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x44f658](0x44f658.c) | \`FUN\_0044f658\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x44f690](0x44f690.c) | \`FUN\_0044f690\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x44f794](0x44f794.c) | \`FUN\_0044f794\` | 将调用转交给 FUN\_0044f690。 | 已注释 | — |
| [0x44f7d4](0x44f7d4.c) | \`FUN\_0044f7d4\` | 将调用转交给 FUN\_0044f690。 | 已注释 | — |
| [0x44f814](0x44f814.c) | \`FUN\_0044f814\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x44f8a8](0x44f8a8.c) | \`FUN\_0044f8a8\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x44f93c](0x44f93c.c) | \`FUN\_0044f93c\` | 将调用转交给 FUN\_00458490。 | 已注释 | — |
| [0x44f978](0x44f978.c) | \`FUN\_0044f978\` | 将调用转交给 FUN\_00458490。 | 已注释 | — |
| [0x44f9b4](0x44f9b4.c) | \`FUN\_0044f9b4\` | 功能未能确认；函数体调用了 FUN\_00458490。 | 未确认 | — |
| [0x44fa08](0x44fa08.c) | \`FUN\_0044fa08\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x44fa8c](0x44fa8c.c) | \`FUN\_0044fa8c\` | 功能未能确认；函数体调用了 FUN\_0044fa08。 | 未确认 | — |
| [0x44faf4](0x44faf4.c) | \`FUN\_0044faf4\` | 功能未能确认；函数体调用了 FUN\_0044fa08。 | 未确认 | — |
| [0x44fb58](0x44fb58.c) | \`FUN\_0044fb58\` | 功能未能确认；函数体调用了 FUN\_0044fa08。 | 未确认 | — |
| [0x44fbc0](0x44fbc0.c) | \`FUN\_0044fbc0\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x44fc34](0x44fc34.c) | \`FUN\_0044fc34\` | 功能未能确认；函数体调用了 FUN\_0045846c、FUN\_0044fbc0。 | 未确认 | — |
| [0x44fd08](0x44fd08.c) | \`FUN\_0044fd08\` | 将调用转交给 FUN\_0044fc34。 | 已注释 | — |
| [0x44fd60](0x44fd60.c) | \`FUN\_0044fd60\` | 将调用转交给 FUN\_0044fc34。 | 已注释 | — |
| [0x44fdb8](0x44fdb8.c) | \`FUN\_0044fdb8\` | 功能未能确认；函数体调用了 FUN\_0045846c、FUN\_0044f550。 | 未确认 | — |
| [0x44fe84](0x44fe84.c) | \`FUN\_0044fe84\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x44fef4](0x44fef4.c) | \`FUN\_0044fef4\` | 功能未能确认；函数体调用了 FUN\_0044f550、FUN\_0044fdb8。 | 未确认 | — |
| [0x450074](0x450074.c) | \`FUN\_00450074\` | 将调用转交给 FUN\_0044fc34。 | 已注释 | — |
| [0x4500cc](0x4500cc.c) | \`FUN\_004500cc\` | 将调用转交给 FUN\_00450074。 | 已注释 | — |
| [0x450124](0x450124.c) | \`FUN\_00450124\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x45015c](0x45015c.c) | \`FUN\_0045015c\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x450194](0x450194.c) | \`FUN\_00450194\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x4501cc](0x4501cc.c) | \`FUN\_004501cc\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x450204](0x450204.c) | \`FUN\_00450204\` | 将调用转交给 FUN\_00450194。 | 已注释 | — |
| [0x45023c](0x45023c.c) | \`FUN\_0045023c\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x450278](0x450278.c) | \`FUN\_00450278\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x4502b4](0x4502b4.c) | \`FUN\_004502b4\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x4502f0](0x4502f0.c) | \`FUN\_004502f0\` | 将调用转交给 FUN\_0044fbc0。 | 已注释 | — |
| [0x45032c](0x45032c.c) | \`FUN\_0045032c\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x450374](0x450374.c) | \`FUN\_00450374\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x4503bc](0x4503bc.c) | \`FUN\_004503bc\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x4503e0](0x4503e0.c) | \`FUN\_004503e0\` | 将调用转交给 FUN\_0045846c。 | 已注释 | — |
| [0x450404](0x450404.c) | \`FUN\_00450404\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x4504a0](0x4504a0.c) | \`FUN\_004504a0\` | 将调用转交给 FUN\_00450404。 | 已注释 | — |
| [0x4504ec](0x4504ec.c) | \`FUN\_004504ec\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x450588](0x450588.c) | \`FUN\_00450588\` | 将调用转交给 FUN\_004504ec。 | 已注释 | — |
| [0x4505d4](0x4505d4.c) | \`FUN\_004505d4\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x45065c](0x45065c.c) | \`FUN\_0045065c\` | 将调用转交给 FUN\_004505d4。 | 已注释 | — |
| [0x4506a8](0x4506a8.c) | \`FUN\_004506a8\` | 功能未能确认；函数体调用了 FUN\_0043d380。 | 未确认 | — |
| [0x450704](0x450704.c) | \`FUN\_00450704\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x4507c8](0x4507c8.c) | \`FUN\_004507c8\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x450974](0x450974.c) | \`FUN\_00450974\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x4510ac](0x4510ac.c) | \`FUN\_004510ac\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | 移除不可达块 |
| [0x451f88](0x451f88.c) | \`FUN\_00451f88\` | 功能未能确认；函数体调用了 FUN\_0044d914、FUN\_0040b5b8。 | 未确认 | — |
| [0x452008](0x452008.c) | \`FUN\_00452008\` | 功能未能确认；函数体调用了 FUN\_0044f5fc、FUN\_00458490。 | 未确认 | — |
| [0x452070](0x452070.c) | \`FUN\_00452070\` | 功能未能确认；函数体调用了 FUN\_0044f5d8、FUN\_0044f9b4。 | 未确认 | — |
| [0x4520b0](0x4520b0.c) | \`FUN\_004520b0\` | 功能未能确认；函数体调用了 FUN\_0044f5d8、FUN\_0044f794。 | 未确认 | — |
| [0x452220](0x452220.c) | \`FUN\_00452220\` | 功能未能确认；函数体调用了 FUN\_0044f550、FUN\_0044fd60。 | 未确认 | 移除不可达块 |
| [0x452494](0x452494.c) | \`FUN\_00452494\` | 功能未能确认；函数体调用了 FUN\_00452008、FUN\_0044f4e8。 | 未确认 | — |
| [0x45335c](0x45335c.c) | \`FUN\_0045335c\` | 功能未能确认；函数体调用了 FUN\_0044fef4、FUN\_0044f620。 | 未确认 | — |
| [0x4533ec](0x4533ec.c) | \`FUN\_004533ec\` | 功能未能确认；函数体调用了 FUN\_0044f550、FUN\_0044fd60。 | 未确认 | 移除不可达块 |
| [0x453550](0x453550.c) | \`FUN\_00453550\` | 功能未能确认；函数体调用了 FUN\_00452008、FUN\_00451f88。 | 未确认 | — |
| [0x4535b0](0x4535b0.c) | \`FUN\_004535b0\` | 功能未能确认；函数体调用了 FUN\_00452070、FUN\_00451f88。 | 未确认 | — |
| [0x453610](0x453610.c) | \`FUN\_00453610\` | 功能未能确认；函数体调用了 FUN\_00450588、FUN\_00451f88。 | 未确认 | — |
| [0x45368c](0x45368c.c) | \`FUN\_0045368c\` | 功能未能确认；函数体调用了 FUN\_0044f5b4、FUN\_00458490。 | 未确认 | 移除不可达块 |
| [0x4537d0](0x4537d0.c) | \`FUN\_004537d0\` | 功能未能确认；函数体调用了 FUN\_0044f550、FUN\_0044fd08。 | 未确认 | — |
| [0x4541bc](0x4541bc.c) | \`FUN\_004541bc\` | 功能未能确认。 | 未确认 | — |
| [0x4541c8](0x4541c8.c) | \`FUN\_004541c8\` | 直接返回常量 4。 | 已注释 | — |
| [0x4541d0](0x4541d0.c) | \`FUN\_004541d0\` | 直接返回常量 1。 | 已注释 | — |
| [0x4541d8](0x4541d8.c) | \`FUN\_004541d8\` | 功能未能确认；函数体调用了 FUN\_0044e6a8、FUN\_00456574。 | 未确认 | — |
| [0x45422c](0x45422c.c) | \`FUN\_0045422c\` | 功能未能确认；函数体调用了 FUN\_0044e6a8、FUN\_004564c8。 | 未确认 | — |
| [0x454268](0x454268.c) | \`FUN\_00454268\` | 功能未能确认；函数体调用了 FUN\_0044e6a8、FUN\_004565fc。 | 未确认 | — |
| [0x4542a4](0x4542a4.c) | \`FUN\_004542a4\` | 直接返回常量 1。 | 已注释 | — |
| [0x4542ac](0x4542ac.c) | \`FUN\_004542ac\` | 功能未能确认；函数体调用了 FUN\_00456650、FUN\_00469398。 | 未确认 | — |
| [0x4542dc](0x4542dc.c) | \`FUN\_004542dc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x454308](0x454308.c) | \`FUN\_00454308\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x454324](0x454324.c) | \`FUN\_00454324\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x454350](0x454350.c) | \`FUN\_00454350\` | 功能未能确认。 | 未确认 | — |
| [0x4543ac](0x4543ac.c) | \`FUN\_004543ac\` | 功能未能确认；函数体调用了 FUN\_00454350、FUN\_0040d4f4。 | 未确认 | — |
| [0x45443c](0x45443c.c) | \`FUN\_0045443c\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x4545ac](0x4545ac.c) | \`FUN\_004545ac\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x4546f0](0x4546f0.c) | \`FUN\_004546f0\` | 功能未能确认；检查 local\_28 与掩码 7 按位与的结果是否为零。 | 未确认 | — |
| [0x454a00](0x454a00.c) | \`FUN\_00454a00\` | 功能未能确认；函数体调用了 FUN\_0045c9a8、FUN\_0042ffd4。 | 未确认 | — |
| [0x454c28](0x454c28.c) | \`FUN\_00454c28\` | 功能未能确认；函数体调用了 FUN\_00469134、FUN\_00425a0c。 | 未确认 | — |
| [0x454cac](0x454cac.c) | \`FUN\_00454cac\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0040cf24。 | 未确认 | — |
| [0x455028](0x455028.c) | \`FUN\_00455028\` | 功能未能确认；函数体调用了 FUN\_004545ac、FUN\_0040d58c。 | 未确认 | — |
| [0x455390](0x455390.c) | \`FUN\_00455390\` | 功能未能确认；检查条件 param\_2 != 3。 | 未确认 | — |
| [0x455604](0x455604.c) | \`FUN\_00455604\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x45569c](0x45569c.c) | \`FUN\_0045569c\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x455708](0x455708.c) | \`FUN\_00455708\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x455880](0x455880.c) | \`FUN\_00455880\` | 功能未能确认；函数体调用了 FUN\_004545ac、FUN\_00455708。 | 未确认 | — |
| [0x4558fc](0x4558fc.c) | \`FUN\_004558fc\` | 功能未能确认；可见对 ptrace、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x455ad4](0x455ad4.c) | \`FUN\_00455ad4\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x455ce8](0x455ce8.c) | \`FUN\_00455ce8\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x455ed0](0x455ed0.c) | \`FUN\_00455ed0\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x455f5c](0x455f5c.c) | \`FUN\_00455f5c\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x455f78](0x455f78.c) | \`FUN\_00455f78\` | 功能未能确认；函数体调用了 FUN\_0042c31c。 | 未确认 | — |
| [0x456028](0x456028.c) | \`FUN\_00456028\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x4560fc](0x4560fc.c) | \`FUN\_004560fc\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0042bdcc。 | 未确认 | — |
| [0x4561fc](0x4561fc.c) | \`FUN\_004561fc\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0042bdcc。 | 未确认 | — |
| [0x4562fc](0x4562fc.c) | \`FUN\_004562fc\` | 将调用转交给 FUN\_004560fc。 | 已注释 | — |
| [0x456328](0x456328.c) | \`FUN\_00456328\` | 将调用转交给 FUN\_004561fc。 | 已注释 | — |
| [0x456354](0x456354.c) | \`FUN\_00456354\` | 功能未能确认；函数体调用了 FUN\_0042b5cc、FUN\_0042c558。 | 未确认 | — |
| [0x4563b4](0x4563b4.c) | \`FUN\_004563b4\` | 功能未能确认；通过 DAT\_004d0e18 + 0x70 处的函数指针间接调用。 | 未确认 | — |
| [0x4564c8](0x4564c8.c) | \`FUN\_004564c8\` | 功能未能确认；检查 \*param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x456574](0x456574.c) | \`FUN\_00456574\` | 功能未能确认；检查条件 param\_1 == 3。 | 未确认 | — |
| [0x4565fc](0x4565fc.c) | \`FUN\_004565fc\` | 功能未能确认；函数体调用了 FUN\_00456354、FUN\_004564c8。 | 未确认 | — |
| [0x456650](0x456650.c) | \`FUN\_00456650\` | 功能未能确认；函数体调用了 FUN\_0044dc20、FUN\_00469398。 | 未确认 | — |
| [0x456674](0x456674.c) | \`FUN\_00456674\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4566a0](0x4566a0.c) | \`FUN\_004566a0\` | 功能未能确认。 | 未确认 | — |
| [0x4566dc](0x4566dc.c) | \`FUN\_004566dc\` | 功能未能确认。 | 未确认 | — |
| [0x456724](0x456724.c) | \`FUN\_00456724\` | 功能未能确认；检查条件 param\_1 == 6。 | 未确认 | — |
| [0x456a00](0x456a00.c) | \`FUN\_00456a00\` | 功能未能确认；检查 uVar1 与掩码 0xf 按位与的结果是否为零。 | 未确认 | — |
| [0x4572ac](0x4572ac.c) | \`FUN\_004572ac\` | 功能未能确认；函数体调用了 FUN\_0045c9f4、FUN\_0045c9a8。 | 未确认 | — |
| [0x4573a0](0x4573a0.c) | \`FUN\_004573a0\` | 功能未能确认；函数体调用了 FUN\_00457a28、FUN\_0040d58c。 | 未确认 | — |
| [0x4574a4](0x4574a4.c) | \`FUN\_004574a4\` | 将调用转交给 FUN\_00457a40。 | 已注释 | — |
| [0x4574c4](0x4574c4.c) | \`FUN\_004574c4\` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 未确认 | — |
| [0x457708](0x457708.c) | \`FUN\_00457708\` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 未确认 | — |
| [0x457958](0x457958.c) | \`FUN\_00457958\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x457a28](0x457a28.c) | \`FUN\_00457a28\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x457a40](0x457a40.c) | \`FUN\_00457a40\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x457a6c](0x457a6c.c) | \`FUN\_00457a6c\` | 功能未能确认。 | 未确认 | — |
| [0x457ac0](0x457ac0.c) | \`FUN\_00457ac0\` | 返回表达式 param\_3 == (param\_1 &amp; param\_2) 的值。 | 已注释 | — |
| [0x457af4](0x457af4.c) | \`FUN\_00457af4\` | 功能未能确认；检查条件 \*param\_3 == 0。 | 未确认 | — |
| [0x457c48](0x457c48.c) | \`FUN\_00457c48\` | 功能未能确认；检查条件 \*param\_3 == 0。 | 未确认 | — |
| [0x457d4c](0x457d4c.c) | \`FUN\_00457d4c\` | 功能未能确认；函数体调用了 FUN\_00457ac0、FUN\_00457a6c。 | 未确认 | — |
| [0x457e34](0x457e34.c) | \`FUN\_00457e34\` | 功能未能确认；检查条件 \*param\_4 == 0。 | 未确认 | — |
| [0x457f64](0x457f64.c) | \`FUN\_00457f64\` | 功能未能确认；检查条件 \*param\_3 == 0。 | 未确认 | — |
| [0x4580b4](0x4580b4.c) | \`FUN\_004580b4\` | 功能未能确认；检查条件 \*param\_3 == 0。 | 未确认 | — |
| [0x458204](0x458204.c) | \`FUN\_00458204\` | 功能未能确认；函数体调用了 FUN\_00457c48、FUN\_00457d4c。 | 未确认 | — |
| [0x45846c](0x45846c.c) | \`FUN\_0045846c\` | 功能未能确认。 | 未确认 | — |
| [0x458490](0x458490.c) | \`FUN\_00458490\` | 功能未能确认；函数体调用了 FUN\_0045846c。 | 未确认 | — |
| [0x458608](0x458608.c) | \`FUN\_00458608\` | 功能未能确认；可见返回表达式 param\_2 + 0x22。 | 未确认 | — |
| [0x458fbc](0x458fbc.c) | \`FUN\_00458fbc\` | 功能未能确认；函数体调用了 FUN\_0043e458、FUN\_004195c4。 | 未确认 | — |
| [0x459e20](0x459e20.c) | \`FUN\_00459e20\` | 功能未能确认；可见返回表达式 param\_2 + 0x34。 | 未确认 | — |
| [0x45b2ac](0x45b2ac.c) | \`FUN\_0045b2ac\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x45b334](0x45b334.c) | \`FUN\_0045b334\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x45b3e4](0x45b3e4.c) | \`FUN\_0045b3e4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x45b410](0x45b410.c) | \`FUN\_0045b410\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x45b4b8](0x45b4b8.c) | \`FUN\_0045b4b8\` | 功能未能确认；可见对 operator\_new\_\_、ptrace 的调用。 | 未确认 | 子程序不返回 |
| [0x45b5d0](0x45b5d0.c) | \`FUN\_0045b5d0\` | 功能未能确认；检查 param\_2\[3\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x45bbdc](0x45bbdc.c) | \`FUN\_0045bbdc\` | 功能未能确认；检查 param\_2\[3\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x45c5a0](0x45c5a0.c) | \`FUN\_0045c5a0\` | 将调用转交给 FUN\_0045c640。 | 已注释 | — |
| [0x45c5c8](0x45c5c8.c) | \`FUN\_0045c5c8\` | 功能未能确认；函数体调用了 FUN\_0045c678、FUN\_0045c694。 | 未确认 | — |
| [0x45c624](0x45c624.c) | \`FUN\_0045c624\` | 将调用转交给 FUN\_0045c6e0。 | 已注释 | — |
| [0x45c640](0x45c640.c) | \`FUN\_0045c640\` | 功能未能确认；函数体调用了 FUN\_0045c700、FUN\_0045c678。 | 未确认 | — |
| [0x45c678](0x45c678.c) | \`FUN\_0045c678\` | 将调用转交给 FUN\_0045c720。 | 已注释 | — |
| [0x45c694](0x45c694.c) | \`FUN\_0045c694\` | 将调用转交给 FUN\_0045c73c。 | 已注释 | — |
| [0x45c6b0](0x45c6b0.c) | \`FUN\_0045c6b0\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x45c6e0](0x45c6e0.c) | \`FUN\_0045c6e0\` | 功能未能确认；函数体调用了 FUN\_0045c758。 | 未确认 | — |
| [0x45c700](0x45c700.c) | \`FUN\_0045c700\` | 将调用转交给 FUN\_0045c774。 | 已注释 | — |
| [0x45c720](0x45c720.c) | \`FUN\_0045c720\` | 将调用转交给 FUN\_0045c79c。 | 已注释 | — |
| [0x45c73c](0x45c73c.c) | \`FUN\_0045c73c\` | 将调用转交给 FUN\_0045c7b8。 | 已注释 | — |
| [0x45c758](0x45c758.c) | \`FUN\_0045c758\` | 将调用转交给 FUN\_0045c7d4。 | 已注释 | — |
| [0x45c774](0x45c774.c) | \`FUN\_0045c774\` | 功能未能确认；函数体调用了 FUN\_0045c7f0、FUN\_0045c810。 | 未确认 | — |
| [0x45c79c](0x45c79c.c) | \`FUN\_0045c79c\` | 将调用转交给 FUN\_0045c82c。 | 已注释 | — |
| [0x45c7b8](0x45c7b8.c) | \`FUN\_0045c7b8\` | 将调用转交给 FUN\_0045c848。 | 已注释 | — |
| [0x45c7d4](0x45c7d4.c) | \`FUN\_0045c7d4\` | 将调用转交给 FUN\_0045c864。 | 已注释 | — |
| [0x45c7f0](0x45c7f0.c) | \`FUN\_0045c7f0\` | 将调用转交给 FUN\_0045c880。 | 已注释 | — |
| [0x45c810](0x45c810.c) | \`FUN\_0045c810\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x45c82c](0x45c82c.c) | \`FUN\_0045c82c\` | 将调用转交给 FUN\_0045c894。 | 已注释 | — |
| [0x45c848](0x45c848.c) | \`FUN\_0045c848\` | 将调用转交给 FUN\_0045c8a8。 | 已注释 | — |
| [0x45c864](0x45c864.c) | \`FUN\_0045c864\` | 将调用转交给 FUN\_0045c8c4。 | 已注释 | — |
| [0x45c880](0x45c880.c) | \`FUN\_0045c880\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x45c894](0x45c894.c) | \`FUN\_0045c894\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x45c8a8](0x45c8a8.c) | \`FUN\_0045c8a8\` | 将调用转交给 FUN\_0045c8d8。 | 已注释 | — |
| [0x45c8c4](0x45c8c4.c) | \`FUN\_0045c8c4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x45c8d8](0x45c8d8.c) | \`FUN\_0045c8d8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x45c8ec](0x45c8ec.c) | \`FUN\_0045c8ec\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x45c928](0x45c928.c) | \`FUN\_0045c928\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x45c940](0x45c940.c) | \`FUN\_0045c940\` | 功能未能确认。 | 未确认 | — |
| [0x45c970](0x45c970.c) | \`FUN\_0045c970\` | 将调用转交给 FUN\_00425a0c。 | 已注释 | — |
| [0x45c98c](0x45c98c.c) | \`FUN\_0045c98c\` | 将调用转交给 FUN\_0042ffd4。 | 已注释 | — |
| [0x45c9a8](0x45c9a8.c) | \`FUN\_0045c9a8\` | 将调用转交给 FUN\_0045c940。 | 已注释 | — |
| [0x45c9d0](0x45c9d0.c) | \`FUN\_0045c9d0\` | 将 param\_2 写入 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x45c9f4](0x45c9f4.c) | \`FUN\_0045c9f4\` | 读取并返回 param\_1 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x45ca0c](0x45ca0c.c) | \`FUN\_0045ca0c\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x45ca24](0x45ca24.c) | \`FUN\_0045ca24\` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x45ca3c](0x45ca3c.c) | \`FUN\_0045ca3c\` | 读取并返回 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x45ca54](0x45ca54.c) | \`FUN\_0045ca54\` | 功能未能确认；函数体调用了 FUN\_004694a0。 | 未确认 | — |
| [0x45cab0](0x45cab0.c) | \`FUN\_0045cab0\` | 功能未能确认；函数体调用了 FUN\_004694b8。 | 未确认 | — |
| [0x45cb58](0x45cb58.c) | \`FUN\_0045cb58\` | 功能未能确认。 | 未确认 | — |
| [0x45cb94](0x45cb94.c) | \`FUN\_0045cb94\` | 返回表达式 DAT\_004cae68 != 0 的值。 | 已注释 | — |
| [0x45cbb0](0x45cbb0.c) | \`FUN\_0045cbb0\` | 功能未能确认。 | 未确认 | — |
| [0x45cbcc](0x45cbcc.c) | \`FUN\_0045cbcc\` | 功能未能确认。 | 未确认 | — |
| [0x45cbe8](0x45cbe8.c) | \`FUN\_0045cbe8\` | 功能未能确认。 | 未确认 | — |
| [0x45cc38](0x45cc38.c) | \`FUN\_0045cc38\` | 功能未能确认。 | 未确认 | — |
| [0x45ccc4](0x45ccc4.c) | \`FUN\_0045ccc4\` | 功能未能确认；可见对 open、read 的调用。 | 未确认 | — |
| [0x45cd4c](0x45cd4c.c) | \`FUN\_0045cd4c\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x45cd94](0x45cd94.c) | \`FUN\_0045cd94\` | 功能未能确认；检查条件 param\_1\[0x1b\] != 0。 | 未确认 | — |
| [0x45ce68](0x45ce68.c) | \`FUN\_0045ce68\` | 功能未能确认；函数体调用了 FUN\_004250d4、FUN\_004694e4。 | 未确认 | — |
| [0x45cedc](0x45cedc.c) | \`FUN\_0045cedc\` | 通过函数指针 PTR\_FUN\_004cae20 转发调用。 | 已注释 | — |
| [0x45cf00](0x45cf00.c) | \`FUN\_0045cf00\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x45cf4c](0x45cf4c.c) | \`FUN\_0045cf4c\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x45d904](0x45d904.c) | \`FUN\_0045d904\` | 功能未能确认；函数体调用了 FUN\_0042b5cc、FUN\_0040b5b8。 | 未确认 | — |
| [0x45d9c0](0x45d9c0.c) | \`FUN\_0045d9c0\` | 功能未能确认；函数体调用了 FUN\_0042b5cc、FUN\_0040b5b8。 | 未确认 | — |
| [0x45da88](0x45da88.c) | \`FUN\_0045da88\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | 移除不可达块 |
| [0x45de4c](0x45de4c.c) | \`FUN\_0045de4c\` | 功能未能确认；函数体调用了 FUN\_00469500、FUN\_00424de8。 | 未确认 | — |
| [0x45ded8](0x45ded8.c) | \`FUN\_0045ded8\` | 功能未能确认；可见对 ptrace、setpgid 的调用。 | 未确认 | — |
| [0x45dfec](0x45dfec.c) | \`FUN\_0045dfec\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、allocator 的调用。 | 未确认 | — |
| [0x45e174](0x45e174.c) | \`FUN\_0045e174\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x88 处的操作。 | 未确认 | — |
| [0x45e1e8](0x45e1e8.c) | \`FUN\_0045e1e8\` | 功能未能确认；可见对 ptrace、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x45e2e0](0x45e2e0.c) | \`FUN\_0045e2e0\` | 功能未能确认；可见对 strerror、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x45e480](0x45e480.c) | \`FUN\_0045e480\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x45e748](0x45e748.c) | \`FUN\_0045e748\` | 功能未能确认。 | 未确认 | — |
| [0x45e794](0x45e794.c) | \`FUN\_0045e794\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x45e7d0](0x45e7d0.c) | \`FUN\_0045e7d0\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | — |
| [0x45e950](0x45e950.c) | \`FUN\_0045e950\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x45ea70](0x45ea70.c) | \`FUN\_0045ea70\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045c98c。 | 未确认 | — |
| [0x45eb14](0x45eb14.c) | \`FUN\_0045eb14\` | 将调用转交给 FUN\_0045ea70。 | 已注释 | — |
| [0x45eb48](0x45eb48.c) | \`FUN\_0045eb48\` | 功能未能确认；通过 DAT\_004d0e18 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x45ec30](0x45ec30.c) | \`FUN\_0045ec30\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_00425044。 | 未确认 | — |
| [0x45ef7c](0x45ef7c.c) | \`FUN\_0045ef7c\` | 功能未能确认；可见对 ptrace、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x45f2a4](0x45f2a4.c) | \`FUN\_0045f2a4\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0042ffd4。 | 未确认 | — |
| [0x45f304](0x45f304.c) | \`FUN\_0045f304\` | 功能未能确认；通过 DAT\_004d0e18 + 0x1b0 处的函数指针间接调用。 | 未确认 | — |
| [0x45f3f8](0x45f3f8.c) | \`FUN\_0045f3f8\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045cd94。 | 未确认 | — |
| [0x45f420](0x45f420.c) | \`FUN\_0045f420\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x45f4f0](0x45f4f0.c) | \`FUN\_0045f4f0\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x45f578](0x45f578.c) | \`FUN\_0045f578\` | 功能未能确认；函数体调用了 FUN\_0045f900、FUN\_00463bd4。 | 未确认 | — |
| [0x45f5e0](0x45f5e0.c) | \`FUN\_0045f5e0\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x45f754](0x45f754.c) | \`FUN\_0045f754\` | 功能未能确认。 | 未确认 | — |
| [0x45f7b4](0x45f7b4.c) | \`FUN\_0045f7b4\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0043bd00。 | 未确认 | — |
| [0x45f898](0x45f898.c) | \`FUN\_0045f898\` | 功能未能确认；可见返回表达式 lVar2 == iVar1。 | 未确认 | — |
| [0x45f900](0x45f900.c) | \`FUN\_0045f900\` | 功能未能确认；可见调用方 ps\_lgetregs。 | 未确认 | — |
| [0x45f944](0x45f944.c) | \`FUN\_0045f944\` | 功能未能确认。 | 未确认 | — |
| [0x45f970](0x45f970.c) | \`FUN\_0045f970\` | 功能未能确认；函数体调用了 FUN\_00469874。 | 未确认 | — |
| [0x45f99c](0x45f99c.c) | \`FUN\_0045f99c\` | 功能未能确认；函数体调用了 FUN\_00425044。 | 未确认 | — |
| [0x45f9e4](0x45f9e4.c) | \`FUN\_0045f9e4\` | 功能未能确认；函数体调用了 FUN\_0046990c、FUN\_00425044。 | 未确认 | — |
| [0x45fa60](0x45fa60.c) | \`FUN\_0045fa60\` | 功能未能确认；函数体调用了 FUN\_0045c928、FUN\_00409e20。 | 未确认 | — |
| [0x45fba0](0x45fba0.c) | \`FUN\_0045fba0\` | 将调用转交给 FUN\_00469944，不传入参数。 | 已注释 | — |
| [0x45fbb8](0x45fbb8.c) | \`FUN\_0045fbb8\` | 功能未能确认；函数体调用了 FUN\_0043bd00、FUN\_00425044。 | 未确认 | — |
| [0x45fc20](0x45fc20.c) | \`FUN\_0045fc20\` | 功能未能确认；函数体调用了 FUN\_0045c98c、FUN\_0040b5b8。 | 未确认 | — |
| [0x45fca0](0x45fca0.c) | \`FUN\_0045fca0\` | 功能未能确认；函数体调用了 FUN\_0045c98c、FUN\_0040d58c。 | 未确认 | — |
| [0x45fd18](0x45fd18.c) | \`FUN\_0045fd18\` | 功能未能确认；函数体调用了 FUN\_0040d58c、FUN\_0045fc20。 | 未确认 | — |
| [0x45fed0](0x45fed0.c) | \`FUN\_0045fed0\` | 功能未能确认；函数体调用了 FUN\_0045c98c、FUN\_0044b7e8。 | 未确认 | — |
| [0x45ff78](0x45ff78.c) | \`FUN\_0045ff78\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x4603c0](0x4603c0.c) | \`FUN\_004603c0\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x460594](0x460594.c) | \`FUN\_00460594\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x46071c](0x46071c.c) | \`FUN\_0046071c\` | 功能未能确认；可见将 3 写入 param\_1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x4607fc](0x4607fc.c) | \`FUN\_004607fc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x46089c](0x46089c.c) | \`FUN\_0046089c\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_00409e20。 | 未确认 | — |
| [0x460f6c](0x460f6c.c) | \`FUN\_00460f6c\` | 功能未能确认；函数体调用了 FUN\_0045cb58、FUN\_00429668。 | 未确认 | — |
| [0x460fe8](0x460fe8.c) | \`FUN\_00460fe8\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_00460f6c。 | 未确认 | — |
| [0x4610f8](0x4610f8.c) | \`FUN\_004610f8\` | 功能未能确认；函数体调用了 FUN\_0045f7b4。 | 未确认 | — |
| [0x461144](0x461144.c) | \`FUN\_00461144\` | 功能未能确认；函数体调用了 FUN\_0045f7b4。 | 未确认 | — |
| [0x461190](0x461190.c) | \`FUN\_00461190\` | 功能未能确认；函数体调用了 FUN\_0045fbb8。 | 未确认 | — |
| [0x4611dc](0x4611dc.c) | \`FUN\_004611dc\` | 功能未能确认；可见对 sigfillset、sigprocmask 的调用。 | 未确认 | — |
| [0x4616dc](0x4616dc.c) | \`FUN\_004616dc\` | 功能未能确认；函数体调用了 FUN\_004611dc。 | 未确认 | — |
| [0x461744](0x461744.c) | \`FUN\_00461744\` | 功能未能确认；函数体调用了 FUN\_00425044。 | 未确认 | — |
| [0x4617a4](0x4617a4.c) | \`FUN\_004617a4\` | 功能未能确认；函数体调用了 FUN\_00425044。 | 未确认 | — |
| [0x461800](0x461800.c) | \`FUN\_00461800\` | 功能未能确认；函数体调用了 FUN\_00425044。 | 未确认 | — |
| [0x461878](0x461878.c) | \`FUN\_00461878\` | 功能未能确认；可见对 rand 的调用。 | 未确认 | — |
| [0x461a00](0x461a00.c) | \`FUN\_00461a00\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045fca0。 | 未确认 | — |
| [0x461a48](0x461a48.c) | \`FUN\_00461a48\` | 功能未能确认；函数体调用了 FUN\_0046a014。 | 未确认 | — |
| [0x461a68](0x461a68.c) | \`FUN\_00461a68\` | 功能未能确认；可见将 1 写入 DAT\_004d1228 的操作。 | 未确认 | — |
| [0x461c30](0x461c30.c) | \`FUN\_00461c30\` | 功能未能确认；函数体调用了 FUN\_004637a4。 | 未确认 | — |
| [0x461c80](0x461c80.c) | \`FUN\_00461c80\` | 功能未能确认；函数体调用了 FUN\_00430988、FUN\_0045c940。 | 未确认 | — |
| [0x461d1c](0x461d1c.c) | \`FUN\_00461d1c\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x461d60](0x461d60.c) | \`FUN\_00461d60\` | 功能未能确认；函数体调用了 FUN\_004252ec、FUN\_0046aedc。 | 未确认 | — |
| [0x461e5c](0x461e5c.c) | \`FUN\_00461e5c\` | 功能未能确认；函数体调用了 FUN\_0045f7b4。 | 未确认 | — |
| [0x461ea8](0x461ea8.c) | \`FUN\_00461ea8\` | 功能未能确认；函数体调用了 FUN\_0045fbb8。 | 未确认 | — |
| [0x461ef4](0x461ef4.c) | \`FUN\_00461ef4\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x461f44](0x461f44.c) | \`FUN\_00461f44\` | 功能未能确认；函数体调用了 FUN\_00429668、FUN\_0042903c。 | 未确认 | — |
| [0x461f84](0x461f84.c) | \`FUN\_00461f84\` | 功能未能确认；可见对 ptrace、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x463748](0x463748.c) | \`FUN\_00463748\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4637a4](0x4637a4.c) | \`FUN\_004637a4\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x463810](0x463810.c) | \`FUN\_00463810\` | 功能未能确认；函数体调用了 FUN\_00463748、FUN\_00461f84。 | 未确认 | — |
| [0x463950](0x463950.c) | \`FUN\_00463950\` | 功能未能确认；可见对 \_\_errno\_location、syscall 的调用。 | 未确认 | — |
| [0x4639a4](0x4639a4.c) | \`FUN\_004639a4\` | 将调用转交给 FUN\_004639c4。 | 已注释 | — |
| [0x4639c4](0x4639c4.c) | \`FUN\_004639c4\` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x463a64](0x463a64.c) | \`FUN\_00463a64\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_004639c4。 | 未确认 | — |
| [0x463ac0](0x463ac0.c) | \`FUN\_00463ac0\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045fc20。 | 未确认 | — |
| [0x463b10](0x463b10.c) | \`FUN\_00463b10\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x463bd4](0x463bd4.c) | \`FUN\_00463bd4\` | 功能未能确认。 | 未确认 | — |
| [0x463c40](0x463c40.c) | \`FUN\_00463c40\` | 功能未能确认；函数体调用了 FUN\_0040b5b8、FUN\_004611dc。 | 未确认 | — |
| [0x463df0](0x463df0.c) | \`FUN\_00463df0\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045c98c。 | 未确认 | — |
| [0x463f04](0x463f04.c) | \`FUN\_00463f04\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x464118](0x464118.c) | \`FUN\_00464118\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_00463bd4。 | 未确认 | — |
| [0x464170](0x464170.c) | \`FUN\_00464170\` | 将调用转交给 FUN\_00463ac0。 | 已注释 | — |
| [0x4641a4](0x4641a4.c) | \`FUN\_004641a4\` | 将调用转交给 FUN\_00463a64。 | 已注释 | — |
| [0x4641d8](0x4641d8.c) | \`FUN\_004641d8\` | 功能未能确认；可见将 1 写入 DAT\_004d1208 的操作。 | 未确认 | — |
| [0x464368](0x464368.c) | \`FUN\_00464368\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4643f0](0x4643f0.c) | \`FUN\_004643f0\` | 功能未能确认；函数体调用了 FUN\_0042b5cc、FUN\_0046af40。 | 未确认 | — |
| [0x464530](0x464530.c) | \`FUN\_00464530\` | 功能未能确认；函数体调用了 FUN\_0045cb58、FUN\_0045cb94。 | 未确认 | — |
| [0x4645b8](0x4645b8.c) | \`FUN\_004645b8\` | 返回表达式 \*(int \*)(param\_1 + 0xa0) == 0 的值。 | 已注释 | — |
| [0x4645dc](0x4645dc.c) | \`FUN\_004645dc\` | 功能未能确认；可见对 ptrace、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x464cc8](0x464cc8.c) | \`FUN\_00464cc8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x464d68](0x464d68.c) | \`FUN\_00464d68\` | 功能未能确认；函数体调用了 FUN\_004166a8、FUN\_004645dc。 | 未确认 | — |
| [0x464e3c](0x464e3c.c) | \`FUN\_00464e3c\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_00409e64。 | 未确认 | — |
| [0x4652a0](0x4652a0.c) | \`FUN\_004652a0\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045f5e0。 | 未确认 | — |
| [0x4652ec](0x4652ec.c) | \`FUN\_004652ec\` | 功能未能确认；可见将 param\_1 写入 DAT\_004ce700 的操作。 | 未确认 | — |
| [0x465718](0x465718.c) | \`FUN\_00465718\` | 功能未能确认；函数体调用了 FUN\_0045c98c、FUN\_0040b5b8。 | 未确认 | — |
| [0x465878](0x465878.c) | \`FUN\_00465878\` | 功能未能确认；检查条件 param\_1\[0xd\] == 0。 | 未确认 | — |
| [0x4659b8](0x4659b8.c) | \`FUN\_004659b8\` | 功能未能确认；函数体调用了 FUN\_00409ecc、FUN\_0040b5b8。 | 未确认 | — |
| [0x465b14](0x465b14.c) | \`FUN\_00465b14\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x465dac](0x465dac.c) | \`FUN\_00465dac\` | 将调用转交给 FUN\_00464e3c。 | 已注释 | — |
| [0x465dec](0x465dec.c) | \`FUN\_00465dec\` | 将调用转交给 FUN\_00465b14。 | 已注释 | — |
| [0x465e20](0x465e20.c) | \`FUN\_00465e20\` | 功能未能确认；函数体调用了 FUN\_00420664、FUN\_0040b5b8。 | 未确认 | — |
| [0x465fe8](0x465fe8.c) | \`FUN\_00465fe8\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045c98c。 | 未确认 | — |
| [0x466310](0x466310.c) | \`FUN\_00466310\` | 功能未能确认；函数体调用了 FUN\_00425044、FUN\_0045fca0。 | 未确认 | — |
| [0x466360](0x466360.c) | \`FUN\_00466360\` | 将调用转交给 FUN\_00465fe8。 | 已注释 | — |
| [0x466388](0x466388.c) | \`FUN\_00466388\` | 功能未能确认；函数体调用了 FUN\_0045cbb0、FUN\_0046a0a0。 | 未确认 | — |
| [0x466438](0x466438.c) | \`FUN\_00466438\` | 将调用转交给 FUN\_00466310。 | 已注释 | — |
| [0x46646c](0x46646c.c) | \`FUN\_0046646c\` | 将调用转交给 FUN\_00465fe8。 | 已注释 | — |
| [0x4664a0](0x4664a0.c) | \`FUN\_004664a0\` | 功能未能确认；函数体调用了 FUN\_00420664、FUN\_0040b5b8。 | 未确认 | — |
| [0x466560](0x466560.c) | \`FUN\_00466560\` | 功能未能确认。 | 未确认 | — |
| [0x4665c8](0x4665c8.c) | \`FUN\_004665c8\` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 未确认 | — |
| [0x466654](0x466654.c) | \`FUN\_00466654\` | 功能未能确认；可见对 ptrace、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x466828](0x466828.c) | \`FUN\_00466828\` | 功能未能确认；可见对 ptrace、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x466a30](0x466a30.c) | \`FUN\_00466a30\` | 功能未能确认。 | 未确认 | — |
| [0x466ac4](0x466ac4.c) | \`FUN\_00466ac4\` | 功能未能确认；函数体调用了 FUN\_00466654、FUN\_00466a30。 | 未确认 | — |
| [0x466c14](0x466c14.c) | \`FUN\_00466c14\` | 功能未能确认；函数体调用了 FUN\_00466828、FUN\_00466a30。 | 未确认 | — |
| [0x466cb0](0x466cb0.c) | \`FUN\_00466cb0\` | 功能未能确认；可见对 sprintf、open 的调用。 | 未确认 | — |
| [0x466efc](0x466efc.c) | \`FUN\_00466efc\` | 功能未能确认；可见对 sprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4671bc](0x4671bc.c) | \`FUN\_004671bc\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_004779a8。 | 未确认 | — |
| [0x4671f4](0x4671f4.c) | \`FUN\_004671f4\` | 调用 kill 并返回其结果。 | 已注释 | — |
| [0x467594](0x467594.c) | \`FUN\_00467594\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x467628](0x467628.c) | \`FUN\_00467628\` | 功能未能确认；可见对 ptrace、memcpy 的调用。 | 未确认 | — |
| [0x4677dc](0x4677dc.c) | \`FUN\_004677dc\` | 功能未能确认；可见对 \_\_errno\_location、write 的调用。 | 未确认 | — |
| [0x467868](0x467868.c) | \`FUN\_00467868\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x467a30](0x467a30.c) | \`FUN\_00467a30\` | 功能未能确认；函数体调用了 FUN\_00467868。 | 未确认 | — |
| [0x467ad4](0x467ad4.c) | \`FUN\_00467ad4\` | 功能未能确认；可见将 1 写入 lVar2 偏移 0x88 处的操作。 | 未确认 | — |
| [0x467b5c](0x467b5c.c) | \`FUN\_00467b5c\` | 将调用转交给 FUN\_0046a7b8，不传入参数。 | 已注释 | — |
| [0x467be0](0x467be0.c) | \`FUN\_00467be0\` | 功能未能确认；可见对 sprintf、opendir 的调用。 | 未确认 | — |
| [0x467d9c](0x467d9c.c) | \`FUN\_00467d9c\` | 功能未能确认；可见对 sprintf、open 的调用。 | 未确认 | — |
| [0x467f30](0x467f30.c) | \`FUN\_00467f30\` | 功能未能确认；检查函数指针 DAT\_004caef0 是否为空。 | 未确认 | — |
| [0x467f78](0x467f78.c) | \`FUN\_00467f78\` | 功能未能确认；函数体调用了 FUN\_004722dc。 | 未确认 | — |
| [0x46810c](0x46810c.c) | \`FUN\_0046810c\` | 将调用转交给 FUN\_004641d8。 | 已注释 | — |
| [0x468130](0x468130.c) | \`FUN\_00468130\` | 将调用转交给 FUN\_004664a0。 | 已注释 | — |
| [0x468154](0x468154.c) | \`FUN\_00468154\` | 功能未能确认；函数体调用了 FUN\_0046810c。 | 未确认 | — |
| [0x468184](0x468184.c) | \`FUN\_00468184\` | 功能未能确认；函数体调用了 FUN\_00468130。 | 未确认 | — |
| [0x4681b4](0x4681b4.c) | \`FUN\_004681b4\` | 功能未能确认。 | 未确认 | — |
| [0x4682a0](0x4682a0.c) | \`FUN\_004682a0\` | 功能未能确认；可见对 open、read 的调用。 | 未确认 | — |
| [0x4684ac](0x4684ac.c) | \`FUN\_004684ac\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x468768](0x468768.c) | \`FUN\_00468768\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x468a00](0x468a00.c) | \`FUN\_00468a00\` | 功能未能确认；检查条件 param\_3 == 8。 | 未确认 | — |
| [0x469134](0x469134.c) | \`FUN\_00469134\` | 将调用转交给 FUN\_0045c940。 | 已注释 | — |
| [0x46915c](0x46915c.c) | \`FUN\_0046915c\` | 功能未能确认；函数体调用了 FUN\_0043dae4。 | 未确认 | — |
| [0x4691a4](0x4691a4.c) | \`FUN\_004691a4\` | 功能未能确认；函数体调用了 FUN\_0040d58c。 | 未确认 | — |
| [0x46921c](0x46921c.c) | \`FUN\_0046921c\` | 功能未能确认；函数体调用了 FUN\_0046915c。 | 未确认 | — |
| [0x469264](0x469264.c) | \`FUN\_00469264\` | 功能未能确认；函数体调用了 FUN\_0042c2dc。 | 未确认 | — |
| [0x4692a4](0x4692a4.c) | \`FUN\_004692a4\` | 功能未能确认；函数体调用了 FUN\_0042c558、FUN\_0040b5b8。 | 未确认 | — |
| [0x469300](0x469300.c) | \`FUN\_00469300\` | 功能未能确认；函数体调用了 FUN\_0042c2dc。 | 未确认 | — |
| [0x469340](0x469340.c) | \`FUN\_00469340\` | 功能未能确认；函数体调用了 FUN\_0042c558、FUN\_0040b5b8。 | 未确认 | — |
| [0x469398](0x469398.c) | \`FUN\_00469398\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x469400](0x469400.c) | \`FUN\_00469400\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | — |
| [0x469474](0x469474.c) | \`FUN\_00469474\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4694a0](0x4694a0.c) | \`FUN\_004694a0\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x4694b8](0x4694b8.c) | \`FUN\_004694b8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4694e4](0x4694e4.c) | \`FUN\_004694e4\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x469500](0x469500.c) | \`FUN\_00469500\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x46951c](0x46951c.c) | \`FUN\_0046951c\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0045e748。 | 未确认 | — |
| [0x46957c](0x46957c.c) | \`FUN\_0046957c\` | 功能未能确认；函数体调用了 FUN\_0046a844。 | 未确认 | — |
| [0x4695b0](0x4695b0.c) | \`FUN\_004695b0\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0045eb14。 | 未确认 | — |
| [0x46960c](0x46960c.c) | \`FUN\_0046960c\` | 功能未能确认；函数体调用了 FUN\_0046a8ec。 | 未确认 | — |
| [0x469644](0x469644.c) | \`FUN\_00469644\` | 功能未能确认；函数体调用了 FUN\_00425a0c。 | 未确认 | — |
| [0x4696a4](0x4696a4.c) | \`FUN\_004696a4\` | 功能未能确认；函数体调用了 FUN\_0046a978。 | 未确认 | — |
| [0x4696dc](0x4696dc.c) | \`FUN\_004696dc\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0045f3f8。 | 未确认 | — |
| [0x469738](0x469738.c) | \`FUN\_00469738\` | 功能未能确认；函数体调用了 FUN\_0046aa04。 | 未确认 | — |
| [0x469770](0x469770.c) | \`FUN\_00469770\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x469818](0x469818.c) | \`FUN\_00469818\` | 功能未能确认；函数体调用了 FUN\_00425a0c、FUN\_0045f944。 | 未确认 | — |
| [0x469874](0x469874.c) | \`FUN\_00469874\` | 功能未能确认；函数体调用了 FUN\_0046aa90。 | 未确认 | — |
| [0x4698ac](0x4698ac.c) | \`FUN\_004698ac\` | 功能未能确认；函数体调用了 FUN\_0043bd00、FUN\_0045f99c。 | 未确认 | — |
| [0x46990c](0x46990c.c) | \`FUN\_0046990c\` | 功能未能确认；函数体调用了 FUN\_0046ab1c。 | 未确认 | — |
| [0x469944](0x469944.c) | \`FUN\_00469944\` | 功能未能确认；函数体调用了 FUN\_004263a0、FUN\_0042626c。 | 未确认 | — |
| [0x4699d0](0x4699d0.c) | \`FUN\_004699d0\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x4699ec](0x4699ec.c) | \`FUN\_004699ec\` | 功能未能确认；函数体调用了 FUN\_004610f8。 | 未确认 | — |
| [0x469a38](0x469a38.c) | \`FUN\_00469a38\` | 功能未能确认；函数体调用了 FUN\_004610f8。 | 未确认 | — |
| [0x469a94](0x469a94.c) | \`FUN\_00469a94\` | 功能未能确认；可见对 rand 的调用。 | 未确认 | — |
| [0x469b78](0x469b78.c) | \`FUN\_00469b78\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x469c04](0x469c04.c) | \`FUN\_00469c04\` | 功能未能确认；函数体调用了 FUN\_00461144。 | 未确认 | — |
| [0x469c50](0x469c50.c) | \`FUN\_00469c50\` | 功能未能确认；函数体调用了 FUN\_00461144。 | 未确认 | — |
| [0x469cac](0x469cac.c) | \`FUN\_00469cac\` | 功能未能确认；可见对 rand 的调用。 | 未确认 | — |
| [0x469d90](0x469d90.c) | \`FUN\_00469d90\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x469e38](0x469e38.c) | \`FUN\_00469e38\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x469ee0](0x469ee0.c) | \`FUN\_00469ee0\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x469f6c](0x469f6c.c) | \`FUN\_00469f6c\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a014](0x46a014.c) | \`FUN\_0046a014\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a0a0](0x46a0a0.c) | \`FUN\_0046a0a0\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a148](0x46a148.c) | \`FUN\_0046a148\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a1f0](0x46a1f0.c) | \`FUN\_0046a1f0\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a298](0x46a298.c) | \`FUN\_0046a298\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a340](0x46a340.c) | \`FUN\_0046a340\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a3cc](0x46a3cc.c) | \`FUN\_0046a3cc\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a458](0x46a458.c) | \`FUN\_0046a458\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a4e4](0x46a4e4.c) | \`FUN\_0046a4e4\` | 将调用转交给 FUN\_0040c014。 | 已注释 | — |
| [0x46a4fc](0x46a4fc.c) | \`FUN\_0046a4fc\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a588](0x46a588.c) | \`FUN\_0046a588\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a614](0x46a614.c) | \`FUN\_0046a614\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a6a0](0x46a6a0.c) | \`FUN\_0046a6a0\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a72c](0x46a72c.c) | \`FUN\_0046a72c\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a7b8](0x46a7b8.c) | \`FUN\_0046a7b8\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a844](0x46a844.c) | \`FUN\_0046a844\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a8ec](0x46a8ec.c) | \`FUN\_0046a8ec\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46a978](0x46a978.c) | \`FUN\_0046a978\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46aa04](0x46aa04.c) | \`FUN\_0046aa04\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46aa90](0x46aa90.c) | \`FUN\_0046aa90\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46ab1c](0x46ab1c.c) | \`FUN\_0046ab1c\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46abc4](0x46abc4.c) | \`FUN\_0046abc4\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46ac50](0x46ac50.c) | \`FUN\_0046ac50\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46acf8](0x46acf8.c) | \`FUN\_0046acf8\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46ad84](0x46ad84.c) | \`FUN\_0046ad84\` | 功能未能确认；函数体调用了 FUN\_00425ff4、FUN\_00425fac。 | 未确认 | — |
| [0x46ae2c](0x46ae2c.c) | \`FUN\_0046ae2c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46ae44](0x46ae44.c) | \`\_INIT\_9\` | 将调用转交给 FUN\_0046ae2c。 | 已注释 | — |
| [0x46ae60](0x46ae60.c) | \`FUN\_0046ae60\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x46ae84](0x46ae84.c) | \`FUN\_0046ae84\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46ae98](0x46ae98.c) | \`FUN\_0046ae98\` | 功能未能确认；函数体调用了 FUN\_0046ae84、FUN\_0046b0dc。 | 未确认 | — |
| [0x46aedc](0x46aedc.c) | \`FUN\_0046aedc\` | 功能未能确认；函数体调用了 FUN\_0046b168、FUN\_0046b198。 | 未确认 | — |
| [0x46af18](0x46af18.c) | \`FUN\_0046af18\` | 返回表达式 \*param\_1 + param\_2 \* 4 的值。 | 已注释 | — |
| [0x46af40](0x46af40.c) | \`FUN\_0046af40\` | 功能未能确认；函数体调用了 FUN\_0046b20c。 | 未确认 | — |
| [0x46af70](0x46af70.c) | \`FUN\_0046af70\` | 功能未能确认；函数体调用了 FUN\_0046b244。 | 未确认 | — |
| [0x46afbc](0x46afbc.c) | \`FUN\_0046afbc\` | 功能未能确认；函数体调用了 FUN\_0046b2cc、FUN\_0046b2e0。 | 未确认 | — |
| [0x46b00c](0x46b00c.c) | \`FUN\_0046b00c\` | 功能未能确认；函数体调用了 FUN\_0046b30c。 | 未确认 | — |
| [0x46b030](0x46b030.c) | \`FUN\_0046b030\` | 功能未能确认；函数体调用了 FUN\_0046b30c。 | 未确认 | — |
| [0x46b058](0x46b058.c) | \`FUN\_0046b058\` | 功能未能确认；函数体调用了 FUN\_0046b334。 | 未确认 | — |
| [0x46b09c](0x46b09c.c) | \`FUN\_0046b09c\` | 功能未能确认。 | 未确认 | — |
| [0x46b0c4](0x46b0c4.c) | \`FUN\_0046b0c4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x46b0dc](0x46b0dc.c) | \`FUN\_0046b0dc\` | 功能未能确认；函数体调用了 FUN\_0046b348、FUN\_0046b380。 | 未确认 | — |
| [0x46b168](0x46b168.c) | \`FUN\_0046b168\` | 功能未能确认；函数体调用了 FUN\_00412d94。 | 未确认 | — |
| [0x46b198](0x46b198.c) | \`FUN\_0046b198\` | 功能未能确认；函数体调用了 FUN\_00412d94。 | 未确认 | — |
| [0x46b1c8](0x46b1c8.c) | \`FUN\_0046b1c8\` | 功能未能确认；函数体调用了 FUN\_00412dbc。 | 未确认 | — |
| [0x46b20c](0x46b20c.c) | \`FUN\_0046b20c\` | 功能未能确认；函数体调用了 FUN\_0046ae60。 | 未确认 | — |
| [0x46b244](0x46b244.c) | \`FUN\_0046b244\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x46b25c](0x46b25c.c) | \`FUN\_0046b25c\` | 将调用转交给 FUN\_0046b430。 | 已注释 | — |
| [0x46b27c](0x46b27c.c) | \`FUN\_0046b27c\` | 功能未能确认；函数体调用了 FUN\_0046b450、FUN\_0046b25c。 | 未确认 | — |
| [0x46b2cc](0x46b2cc.c) | \`FUN\_0046b2cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46b2e0](0x46b2e0.c) | \`FUN\_0046b2e0\` | 将调用转交给 FUN\_0046b48c。 | 已注释 | — |
| [0x46b30c](0x46b30c.c) | \`FUN\_0046b30c\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x46b334](0x46b334.c) | \`FUN\_0046b334\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46b348](0x46b348.c) | \`FUN\_0046b348\` | 功能未能确认；函数体调用了 FUN\_0041326c、FUN\_0046b4b4。 | 未确认 | — |
| [0x46b380](0x46b380.c) | \`FUN\_0046b380\` | 将调用转交给 FUN\_0046b4dc。 | 已注释 | — |
| [0x46b3a8](0x46b3a8.c) | \`FUN\_0046b3a8\` | 功能未能确认；函数体调用了 FUN\_0046b518。 | 未确认 | — |
| [0x46b408](0x46b408.c) | \`FUN\_0046b408\` | 将调用转交给 FUN\_0046b580。 | 已注释 | — |
| [0x46b430](0x46b430.c) | \`FUN\_0046b430\` | 将调用转交给 FUN\_0046b5a8。 | 已注释 | — |
| [0x46b450](0x46b450.c) | \`FUN\_0046b450\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x46b48c](0x46b48c.c) | \`FUN\_0046b48c\` | 将调用转交给 FUN\_0046b5ec。 | 已注释 | — |
| [0x46b4b4](0x46b4b4.c) | \`FUN\_0046b4b4\` | 将调用转交给 FUN\_0046b604。 | 已注释 | — |
| [0x46b4dc](0x46b4dc.c) | \`FUN\_0046b4dc\` | 将调用转交给 FUN\_0046b61c。 | 已注释 | — |
| [0x46b504](0x46b504.c) | \`FUN\_0046b504\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46b518](0x46b518.c) | \`FUN\_0046b518\` | 功能未能确认；函数体调用了 FUN\_0046b504。 | 未确认 | — |
| [0x46b56c](0x46b56c.c) | \`FUN\_0046b56c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46b580](0x46b580.c) | \`FUN\_0046b580\` | 将调用转交给 FUN\_0046b56c。 | 已注释 | — |
| [0x46b5a8](0x46b5a8.c) | \`FUN\_0046b5a8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46b5bc](0x46b5bc.c) | \`FUN\_0046b5bc\` | 将调用转交给 FUN\_0046b65c。 | 已注释 | — |
| [0x46b5ec](0x46b5ec.c) | \`FUN\_0046b5ec\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46b604](0x46b604.c) | \`FUN\_0046b604\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46b61c](0x46b61c.c) | \`FUN\_0046b61c\` | 功能未能确认；函数体调用了 FUN\_0046b4b4。 | 未确认 | — |
| [0x46b65c](0x46b65c.c) | \`FUN\_0046b65c\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x46b684](0x46b684.c) | \`FUN\_0046b684\` | 功能未能确认；可见对 sprintf、fread 的调用。 | 未确认 | — |
| [0x46b8ac](0x46b8ac.c) | \`FUN\_0046b8ac\` | 功能未能确认；可见对 snprintf、fscanf 的调用。 | 未确认 | — |
| [0x46b9f8](0x46b9f8.c) | \`FUN\_0046b9f8\` | 功能未能确认；可见对 feof、fread 的调用。 | 未确认 | — |
| [0x46bc0c](0x46bc0c.c) | \`FUN\_0046bc0c\` | 功能未能确认；可见对 getpwuid、strncpy 的调用。 | 未确认 | — |
| [0x46bc80](0x46bc80.c) | \`FUN\_0046bc80\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x46bcfc](0x46bcfc.c) | \`FUN\_0046bcfc\` | 功能未能确认；可见对 sprintf、opendir 的调用。 | 未确认 | — |
| [0x46be5c](0x46be5c.c) | \`FUN\_0046be5c\` | 功能未能确认；可见对 opendir、sysconf 的调用。 | 未确认 | — |
| [0x46c24c](0x46c24c.c) | \`FUN\_0046c24c\` | 功能未能确认；可见对 opendir、readdir 的调用。 | 未确认 | — |
| [0x46c5f0](0x46c5f0.c) | \`FUN\_0046c5f0\` | 功能未能确认；可见对 opendir、readdir 的调用。 | 未确认 | — |
| [0x46d174](0x46d174.c) | \`FUN\_0046d174\` | 功能未能确认；检查条件 param\_1 == 6。 | 未确认 | — |
| [0x46d294](0x46d294.c) | \`FUN\_0046d294\` | 功能未能确认；可见对 fgets、sscanf 的调用。 | 未确认 | — |
| [0x46d758](0x46d758.c) | \`FUN\_0046d758\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x46d954](0x46d954.c) | \`FUN\_0046d954\` | 功能未能确认；可见对 ctime、strncpy 的调用。 | 未确认 | — |
| [0x46d9c4](0x46d9c4.c) | \`FUN\_0046d9c4\` | 功能未能确认；可见对 getgrgid、strncpy 的调用。 | 未确认 | — |
| [0x46eb00](0x46eb00.c) | \`FUN\_0046eb00\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x46ee24](0x46ee24.c) | \`FUN\_0046ee24\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x46ee50](0x46ee50.c) | \`FUN\_0046ee50\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x46ee70](0x46ee70.c) | \`FUN\_0046ee70\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x46ee9c](0x46ee9c.c) | \`FUN\_0046ee9c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46eea0](0x46eea0.c) | \`FUN\_0046eea0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46eeb8](0x46eeb8.c) | \`FUN\_0046eeb8\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x46eecc](0x46eecc.c) | \`FUN\_0046eecc\` | 返回表达式 0x3f - (long)(int)LZCOUNT(param\_1) 的值。 | 已注释 | — |
| [0x46eef0](0x46eef0.c) | \`FUN\_0046eef0\` | 关闭文件流 并返回调用结果。 | 已注释 | — |
| [0x46ef14](0x46ef14.c) | \`FUN\_0046ef14\` | 功能未能确认。 | 未确认 | — |
| [0x46ef48](0x46ef48.c) | \`FUN\_0046ef48\` | 返回表达式 \*param\_1 == param\_1\[1\] 的值。 | 已注释 | — |
| [0x46ef74](0x46ef74.c) | \`FUN\_0046ef74\` | 功能未能确认；函数体调用了 FUN\_0046ef48。 | 未确认 | — |
| [0x46f018](0x46f018.c) | \`FUN\_0046f018\` | 功能未能确认；函数体调用了 FUN\_00412988、FUN\_0046f484。 | 未确认 | — |
| [0x46f074](0x46f074.c) | \`FUN\_0046f074\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x46f09c](0x46f09c.c) | \`FUN\_0046f09c\` | 将调用转交给 FUN\_0046f4a0。 | 已注释 | — |
| [0x46f0b8](0x46f0b8.c) | \`FUN\_0046f0b8\` | 将调用转交给 FUN\_0046f4e0。 | 已注释 | — |
| [0x46f0d8](0x46f0d8.c) | \`FUN\_0046f0d8\` | 功能未能确认；函数体调用了 FUN\_0046f550、FUN\_0046f564。 | 未确认 | — |
| [0x46f128](0x46f128.c) | \`FUN\_0046f128\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x46f27c](0x46f27c.c) | \`FUN\_0046f27c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46f290](0x46f290.c) | \`FUN\_0046f290\` | 功能未能确认；函数体调用了 FUN\_0046f37c、FUN\_0046f27c。 | 未确认 | — |
| [0x46f358](0x46f358.c) | \`FUN\_0046f358\` | 功能未能确认；函数体调用了 FUN\_0046f974。 | 未确认 | — |
| [0x46f37c](0x46f37c.c) | \`FUN\_0046f37c\` | 功能未能确认；函数体调用了 FUN\_0046f974。 | 未确认 | — |
| [0x46f3a4](0x46f3a4.c) | \`FUN\_0046f3a4\` | 功能未能确认；函数体调用了 FUN\_0046ee9c、FUN\_0046f99c。 | 未确认 | — |
| [0x46f3dc](0x46f3dc.c) | \`FUN\_0046f3dc\` | 功能未能确认；函数体调用了 FUN\_0046fa14。 | 未确认 | — |
| [0x46f420](0x46f420.c) | \`FUN\_0046f420\` | 功能未能确认。 | 未确认 | — |
| [0x46f448](0x46f448.c) | \`FUN\_0046f448\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x46f460](0x46f460.c) | \`FUN\_0046f460\` | 调用 FUN\_0046f074 并返回其结果。 | 已注释 | — |
| [0x46f484](0x46f484.c) | \`FUN\_0046f484\` | 将调用转交给 FUN\_0046fa28。 | 已注释 | — |
| [0x46f4a0](0x46f4a0.c) | \`FUN\_0046f4a0\` | 功能未能确认；函数体调用了 FUN\_0046fa44。 | 未确认 | — |
| [0x46f4c0](0x46f4c0.c) | \`FUN\_0046f4c0\` | 将调用转交给 FUN\_0046fa98。 | 已注释 | — |
| [0x46f4e0](0x46f4e0.c) | \`FUN\_0046f4e0\` | 将调用转交给 FUN\_0046fa60。 | 已注释 | — |
| [0x46f500](0x46f500.c) | \`FUN\_0046f500\` | 功能未能确认；函数体调用了 FUN\_0046f6b0、FUN\_0046f4c0。 | 未确认 | — |
| [0x46f550](0x46f550.c) | \`FUN\_0046f550\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46f564](0x46f564.c) | \`FUN\_0046f564\` | 将调用转交给 FUN\_0046fab8。 | 已注释 | — |
| [0x46f590](0x46f590.c) | \`FUN\_0046f590\` | 功能未能确认；函数体调用了 FUN\_0046fafc、FUN\_0046fae0。 | 未确认 | — |
| [0x46f5b0](0x46f5b0.c) | \`FUN\_0046f5b0\` | 返回表达式 param\_1\[2\] - \*param\_1 &gt;&gt; 4 的值。 | 已注释 | — |
| [0x46f5dc](0x46f5dc.c) | \`FUN\_0046f5dc\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 4 的值。 | 已注释 | — |
| [0x46f608](0x46f608.c) | \`FUN\_0046f608\` | 功能未能确认；函数体调用了 FUN\_0046fb10。 | 未确认 | — |
| [0x46f62c](0x46f62c.c) | \`FUN\_0046f62c\` | 功能未能确认；函数体调用了 FUN\_0046fb34、FUN\_0046f550。 | 未确认 | — |
| [0x46f6b0](0x46f6b0.c) | \`FUN\_0046f6b0\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x46f6ec](0x46f6ec.c) | \`FUN\_0046f6ec\` | 功能未能确认；函数体调用了 FUN\_0046f27c、FUN\_0046fbcc。 | 未确认 | — |
| [0x46f740](0x46f740.c) | \`FUN\_0046f740\` | 功能未能确认；函数体调用了 FUN\_0046fc34、FUN\_0046f358。 | 未确认 | — |
| [0x46f974](0x46f974.c) | \`FUN\_0046f974\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x46f99c](0x46f99c.c) | \`FUN\_0046f99c\` | 功能未能确认；函数体调用了 FUN\_0046f3dc、FUN\_0046fd00。 | 未确认 | — |
| [0x46fa14](0x46fa14.c) | \`FUN\_0046fa14\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46fa28](0x46fa28.c) | \`FUN\_0046fa28\` | 将调用转交给 FUN\_0046ff08。 | 已注释 | — |
| [0x46fa44](0x46fa44.c) | \`FUN\_0046fa44\` | 将调用转交给 FUN\_0046ff24。 | 已注释 | — |
| [0x46fa60](0x46fa60.c) | \`FUN\_0046fa60\` | 功能未能确认；函数体调用了 FUN\_0046ff40。 | 未确认 | — |
| [0x46fa98](0x46fa98.c) | \`FUN\_0046fa98\` | 将调用转交给 FUN\_0046ff60。 | 已注释 | — |
| [0x46fab8](0x46fab8.c) | \`FUN\_0046fab8\` | 将调用转交给 FUN\_0046ff74。 | 已注释 | — |
| [0x46fae0](0x46fae0.c) | \`FUN\_0046fae0\` | 将调用转交给 FUN\_0046ff8c。 | 已注释 | — |
| [0x46fafc](0x46fafc.c) | \`FUN\_0046fafc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x46fb10](0x46fb10.c) | \`FUN\_0046fb10\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x46fb34](0x46fb34.c) | \`FUN\_0046fb34\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x46fb6c](0x46fb6c.c) | \`FUN\_0046fb6c\` | 将调用转交给 FUN\_0046ffc8。 | 已注释 | — |
| [0x46fb9c](0x46fb9c.c) | \`FUN\_0046fb9c\` | 将调用转交给 FUN\_0046fffc。 | 已注释 | — |
| [0x46fbcc](0x46fbcc.c) | \`FUN\_0046fbcc\` | 功能未能确认；函数体调用了 FUN\_0046f27c、FUN\_0040de68。 | 未确认 | — |
| [0x46fc34](0x46fc34.c) | \`FUN\_0046fc34\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x46fd00](0x46fd00.c) | \`FUN\_0046fd00\` | 功能未能确认；函数体调用了 FUN\_0046fa14。 | 未确认 | — |
| [0x46fd44](0x46fd44.c) | \`FUN\_0046fd44\` | 功能未能确认；函数体调用了 FUN\_0046f608、FUN\_0046fb6c。 | 未确认 | — |
| [0x46fd94](0x46fd94.c) | \`FUN\_0046fd94\` | 将调用转交给 FUN\_00470024。 | 已注释 | — |
| [0x46fdbc](0x46fdbc.c) | \`FUN\_0046fdbc\` | 功能未能确认；函数体调用了 FUN\_0046fd00、FUN\_00470088。 | 未确认 | — |
| [0x46fe70](0x46fe70.c) | \`FUN\_0046fe70\` | 功能未能确认；函数体调用了 FUN\_0046fd00、FUN\_00470180。 | 未确认 | — |
| [0x46ff08](0x46ff08.c) | \`FUN\_0046ff08\` | 将调用转交给 FUN\_004702e8。 | 已注释 | — |
| [0x46ff24](0x46ff24.c) | \`FUN\_0046ff24\` | 将调用转交给 FUN\_00470304。 | 已注释 | — |
| [0x46ff40](0x46ff40.c) | \`FUN\_0046ff40\` | 将调用转交给 FUN\_00470320。 | 已注释 | — |
| [0x46ff60](0x46ff60.c) | \`FUN\_0046ff60\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46ff74](0x46ff74.c) | \`FUN\_0046ff74\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x46ff8c](0x46ff8c.c) | \`FUN\_0046ff8c\` | 直接返回常量 0xfffffffffffffff。 | 已注释 | — |
| [0x46ffa0](0x46ffa0.c) | \`FUN\_0046ffa0\` | 将调用转交给 FUN\_00470334。 | 已注释 | — |
| [0x46ffc8](0x46ffc8.c) | \`FUN\_0046ffc8\` | 将调用转交给 FUN\_00470384。 | 已注释 | — |
| [0x46fffc](0x46fffc.c) | \`FUN\_0046fffc\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x470024](0x470024.c) | \`FUN\_00470024\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47003c](0x47003c.c) | \`FUN\_0047003c\` | 功能未能确认；函数体调用了 FUN\_0047042c、FUN\_004704c4。 | 未确认 | — |
| [0x470088](0x470088.c) | \`FUN\_00470088\` | 功能未能确认；函数体调用了 FUN\_0046fd00、FUN\_0047012c。 | 未确认 | — |
| [0x47012c](0x47012c.c) | \`FUN\_0047012c\` | 功能未能确认；函数体调用了 FUN\_0046f974。 | 未确认 | — |
| [0x47016c](0x47016c.c) | \`FUN\_0047016c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x470180](0x470180.c) | \`FUN\_00470180\` | 功能未能确认；函数体调用了 FUN\_00470778、FUN\_0047012c。 | 未确认 | — |
| [0x470280](0x470280.c) | \`FUN\_00470280\` | 功能未能确认；函数体调用了 FUN\_0046f3dc、FUN\_0046eeb8。 | 未确认 | — |
| [0x4702e8](0x4702e8.c) | \`FUN\_004702e8\` | 将调用转交给 FUN\_004708c0。 | 已注释 | — |
| [0x470304](0x470304.c) | \`FUN\_00470304\` | 将调用转交给 FUN\_004708dc。 | 已注释 | — |
| [0x470320](0x470320.c) | \`FUN\_00470320\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x470334](0x470334.c) | \`FUN\_00470334\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x470384](0x470384.c) | \`FUN\_00470384\` | 功能未能确认；函数体调用了 FUN\_004708f0、FUN\_00470948。 | 未确认 | — |
| [0x47042c](0x47042c.c) | \`FUN\_0047042c\` | 功能未能确认；函数体调用了 FUN\_004709dc、FUN\_00470ab4。 | 未确认 | — |
| [0x4704c4](0x4704c4.c) | \`FUN\_004704c4\` | 功能未能确认；函数体调用了 FUN\_0046fd00、FUN\_00470b8c。 | 未确认 | — |
| [0x470524](0x470524.c) | \`FUN\_00470524\` | 功能未能确认；函数体调用了 FUN\_0046f974。 | 未确认 | — |
| [0x470568](0x470568.c) | \`FUN\_00470568\` | 功能未能确认；函数体调用了 FUN\_0046f448、FUN\_0046ef74。 | 未确认 | — |
| [0x4705b0](0x4705b0.c) | \`FUN\_004705b0\` | 功能未能确认；函数体调用了 FUN\_00470568、FUN\_00470bb4。 | 未确认 | — |
| [0x4706c0](0x4706c0.c) | \`FUN\_004706c0\` | 功能未能确认；函数体调用了 FUN\_00470568、FUN\_0046f420。 | 未确认 | — |
| [0x470778](0x470778.c) | \`FUN\_00470778\` | 功能未能确认；函数体调用了 FUN\_0046fa14。 | 未确认 | — |
| [0x4707bc](0x4707bc.c) | \`FUN\_004707bc\` | 功能未能确认；函数体调用了 FUN\_00470bf8、FUN\_00470c0c。 | 未确认 | — |
| [0x470804](0x470804.c) | \`FUN\_00470804\` | 功能未能确认；函数体调用了 FUN\_0046f448、FUN\_0047016c。 | 未确认 | — |
| [0x4708c0](0x4708c0.c) | \`FUN\_004708c0\` | 将调用转交给 FUN\_00470ca8。 | 已注释 | — |
| [0x4708dc](0x4708dc.c) | \`FUN\_004708dc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4708f0](0x4708f0.c) | \`FUN\_004708f0\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x470920](0x470920.c) | \`FUN\_00470920\` | 功能未能确认。 | 未确认 | — |
| [0x470948](0x470948.c) | \`FUN\_00470948\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47095c](0x47095c.c) | \`FUN\_0047095c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x470974](0x470974.c) | \`FUN\_00470974\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x470988](0x470988.c) | \`FUN\_00470988\` | 功能未能确认；函数体调用了 FUN\_00470974、FUN\_0040de68。 | 未确认 | — |
| [0x4709dc](0x4709dc.c) | \`FUN\_004709dc\` | 功能未能确认；函数体调用了 FUN\_0046fd00、FUN\_0047012c。 | 未确认 | — |
| [0x470ab4](0x470ab4.c) | \`FUN\_00470ab4\` | 功能未能确认；函数体调用了 FUN\_0046fa14。 | 未确认 | — |
| [0x470af8](0x470af8.c) | \`FUN\_00470af8\` | 功能未能确认；函数体调用了 FUN\_0046f448、FUN\_0047016c。 | 未确认 | — |
| [0x470b8c](0x470b8c.c) | \`FUN\_00470b8c\` | 功能未能确认。 | 未确认 | — |
| [0x470bb4](0x470bb4.c) | \`FUN\_00470bb4\` | 功能未能确认；函数体调用了 FUN\_0046f448、FUN\_00470ef0。 | 未确认 | — |
| [0x470bf8](0x470bf8.c) | \`FUN\_00470bf8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x470c0c](0x470c0c.c) | \`FUN\_00470c0c\` | 功能未能确认；函数体调用了 FUN\_00470f44、FUN\_00470f64。 | 未确认 | — |
| [0x470c74](0x470c74.c) | \`FUN\_00470c74\` | 功能未能确认；函数体调用了 FUN\_0046f448、FUN\_0046ef74。 | 未确认 | — |
| [0x470ca8](0x470ca8.c) | \`FUN\_00470ca8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x470cbc](0x470cbc.c) | \`FUN\_00470cbc\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x470cfc](0x470cfc.c) | \`FUN\_00470cfc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x470d10](0x470d10.c) | \`FUN\_00470d10\` | 功能未能确认；函数体调用了 FUN\_0047012c、FUN\_00470568。 | 未确认 | — |
| [0x470ef0](0x470ef0.c) | \`FUN\_00470ef0\` | 功能未能确认；函数体调用了 FUN\_0047016c。 | 未确认 | — |
| [0x470f44](0x470f44.c) | \`FUN\_00470f44\` | 功能未能确认；函数体调用了 FUN\_0046fa14。 | 未确认 | — |
| [0x470f64](0x470f64.c) | \`FUN\_00470f64\` | 将调用转交给 FUN\_004710dc。 | 已注释 | — |
| [0x470f94](0x470f94.c) | \`FUN\_00470f94\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x470fac](0x470fac.c) | \`FUN\_00470fac\` | 功能未能确认；函数体调用了 FUN\_0047012c、FUN\_0047115c。 | 未确认 | — |
| [0x4710dc](0x4710dc.c) | \`FUN\_004710dc\` | 功能未能确认；函数体调用了 FUN\_0047016c。 | 未确认 | — |
| [0x47115c](0x47115c.c) | \`FUN\_0047115c\` | 功能未能确认；函数体调用了 FUN\_0046f448、FUN\_0046ef74。 | 未确认 | — |
| [0x47118c](0x47118c.c) | \`FUN\_0047118c\` | 调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。 | 已注释 | — |
| [0x4711c8](0x4711c8.c) | \`FUN\_004711c8\` | 功能未能确认；可见对 strlen、snprintf 的调用。 | 未确认 | — |
| [0x471314](0x471314.c) | \`FUN\_00471314\` | 将调用转交给 FUN\_004711c8。 | 已注释 | — |
| [0x471340](0x471340.c) | \`FUN\_00471340\` | 将调用转交给 FUN\_004711c8。 | 已注释 | — |
| [0x47136c](0x47136c.c) | \`FUN\_0047136c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x471408](0x471408.c) | \`FUN\_00471408\` | 功能未能确认；可见对 fgets 的调用。 | 未确认 | — |
| [0x47153c](0x47153c.c) | \`FUN\_0047153c\` | 功能未能确认；函数体调用了 FUN\_00471408。 | 未确认 | — |
| [0x4715b4](0x4715b4.c) | \`FUN\_004715b4\` | 功能未能确认；函数体调用了 FUN\_00471408。 | 未确认 | — |
| [0x471610](0x471610.c) | \`FUN\_00471610\` | 将调用转交给 FUN\_004715b4。 | 已注释 | — |
| [0x471634](0x471634.c) | \`FUN\_00471634\` | 将调用转交给 FUN\_004715b4。 | 已注释 | — |
| [0x471658](0x471658.c) | \`FUN\_00471658\` | 将调用转交给 FUN\_004715b4。 | 已注释 | — |
| [0x471680](0x471680.c) | \`FUN\_00471680\` | 将调用转交给 FUN\_00471658。 | 已注释 | — |
| [0x4716a0](0x4716a0.c) | \`FUN\_004716a0\` | 将调用转交给 FUN\_00471658。 | 已注释 | — |
| [0x4716c0](0x4716c0.c) | \`FUN\_004716c0\` | 功能未能确认；可见对 fgets 的调用。 | 未确认 | — |
| [0x471818](0x471818.c) | \`FUN\_00471818\` | 功能未能确认；可见对 opendir、readdir 的调用。 | 未确认 | — |
| [0x471994](0x471994.c) | \`FUN\_00471994\` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 未确认 | — |
| [0x4719e0](0x4719e0.c) | \`FUN\_004719e0\` | 功能未能确认；可见对 readlink、strcpy 的调用。 | 未确认 | — |
| [0x471a74](0x471a74.c) | \`FUN\_00471a74\` | 功能未能确认；函数体调用了 FUN\_0047f8e0、FUN\_0040d450。 | 未确认 | — |
| [0x471ae0](0x471ae0.c) | \`FUN\_00471ae0\` | 返回表达式 \*(long \*)(param\_1 + 8) != 0 的值。 | 已注释 | — |
| [0x471b04](0x471b04.c) | \`FUN\_00471b04\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x471b30](0x471b30.c) | \`FUN\_00471b30\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x471be0](0x471be0.c) | \`FUN\_00471be0\` | 功能未能确认；可见对 std::\_\_cxx11::string::empty、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x471cc0](0x471cc0.c) | \`FUN\_00471cc0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x471cc8](0x471cc8.c) | \`FUN\_00471cc8\` | 功能未能确认；可见对 fork 的调用。 | 未确认 | — |
| [0x471d5c](0x471d5c.c) | \`FUN\_00471d5c\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x471d78](0x471d78.c) | \`FUN\_00471d78\` | 功能未能确认；可见对 ptrace、getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x471dc0](0x471dc0.c) | \`FUN\_00471dc0\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x471ed8](0x471ed8.c) | \`FUN\_00471ed8\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x471f30](0x471f30.c) | \`FUN\_00471f30\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x472138](0x472138.c) | \`FUN\_00472138\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x472190](0x472190.c) | \`FUN\_00472190\` | 功能未能确认；可见对 ptrace 的调用。 | 未确认 | — |
| [0x472200](0x472200.c) | \`FUN\_00472200\` | 将调用转交给 ptrace。 | 已注释 | — |
| [0x47222c](0x47222c.c) | \`FUN\_0047222c\` | 功能未能确认；函数体调用了 FUN\_00471dc0。 | 未确认 | — |
| [0x47227c](0x47227c.c) | \`FUN\_0047227c\` | 将调用转交给 FUN\_0047222c。 | 已注释 | — |
| [0x472294](0x472294.c) | \`FUN\_00472294\` | 将调用转交给 FUN\_0047222c。 | 已注释 | — |
| [0x4722ac](0x4722ac.c) | \`FUN\_004722ac\` | 将调用转交给 FUN\_0047222c。 | 已注释 | — |
| [0x4722c4](0x4722c4.c) | \`FUN\_004722c4\` | 将调用转交给 FUN\_0047222c。 | 已注释 | — |
| [0x4722dc](0x4722dc.c) | \`FUN\_004722dc\` | 将调用转交给 FUN\_0047222c。 | 已注释 | — |
| [0x4722f4](0x4722f4.c) | \`FUN\_004722f4\` | 功能未能确认；可见将 1 写入 DAT\_004d23a4 的操作。 | 未确认 | — |
| [0x472334](0x472334.c) | \`FUN\_00472334\` | 返回表达式 param\_1 &gt;&gt; 0x10 的值。 | 已注释 | — |
| [0x47234c](0x47234c.c) | \`FUN\_0047234c\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x472374](0x472374.c) | \`FUN\_00472374\` | 功能未能确认。 | 未确认 | — |
| [0x4723dc](0x4723dc.c) | \`FUN\_004723dc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x472408](0x472408.c) | \`FUN\_00472408\` | 功能未能确认；可见对 vfprintf 的调用。 | 未确认 | — |
| [0x4724d0](0x4724d0.c) | \`FUN\_004724d0\` | 功能未能确认；可见对 strsignal、snprintf 的调用。 | 未确认 | — |
| [0x472600](0x472600.c) | \`FUN\_00472600\` | 功能未能确认；可见对 waitpid、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4726cc](0x4726cc.c) | \`FUN\_004726cc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4726f8](0x4726f8.c) | \`FUN\_004726f8\` | 功能未能确认；可见对 \_\_errno\_location、personality 的调用。 | 未确认 | — |
| [0x4727f4](0x4727f4.c) | \`FUN\_004727f4\` | 功能未能确认；可见对 \_\_errno\_location、personality 的调用。 | 未确认 | — |
| [0x472860](0x472860.c) | \`FUN\_00472860\` | 调用 fork 并返回其结果。 | 已注释 | — |
| [0x472874](0x472874.c) | \`FUN\_00472874\` | 将调用转交给 setns。 | 已注释 | — |
| [0x472898](0x472898.c) | \`FUN\_00472898\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x472924](0x472924.c) | \`FUN\_00472924\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | — |
| [0x472a34](0x472a34.c) | \`FUN\_00472a34\` | 功能未能确认；函数体调用了 FUN\_00472924、FUN\_00472898。 | 未确认 | — |
| [0x472ac0](0x472ac0.c) | \`FUN\_00472ac0\` | 功能未能确认；检查条件 param\_1 == 3。 | 未确认 | — |
| [0x472c6c](0x472c6c.c) | \`FUN\_00472c6c\` | 功能未能确认；可见对 memcpy、sendmsg 的调用。 | 未确认 | 移除不可达块 |
| [0x472e50](0x472e50.c) | \`FUN\_00472e50\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x473100](0x473100.c) | \`FUN\_00473100\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x473154](0x473154.c) | \`FUN\_00473154\` | 功能未能确认；可见对 \_\_errno\_location、close 的调用。 | 未确认 | — |
| [0x4731f8](0x4731f8.c) | \`FUN\_004731f8\` | 功能未能确认；可见对 unlink、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x473244](0x473244.c) | \`FUN\_00473244\` | 功能未能确认；可见对 readlink、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4732c4](0x4732c4.c) | \`FUN\_004732c4\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x4734ec](0x4734ec.c) | \`FUN\_004734ec\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x473688](0x473688.c) | \`FUN\_00473688\` | 功能未能确认；可见对 waitpid、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x473854](0x473854.c) | \`FUN\_00473854\` | 功能未能确认；函数体调用了 FUN\_00472e50、FUN\_0040d58c。 | 未确认 | — |
| [0x473988](0x473988.c) | \`FUN\_00473988\` | 功能未能确认；检查条件 \*param\_2 &lt; 0。 | 未确认 | — |
| [0x473adc](0x473adc.c) | \`FUN\_00473adc\` | 功能未能确认；函数体调用了 FUN\_00472e50、FUN\_0040d58c。 | 未确认 | — |
| [0x473bc0](0x473bc0.c) | \`FUN\_00473bc0\` | 功能未能确认；可见对 getpid、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x473dd0](0x473dd0.c) | \`FUN\_00473dd0\` | 功能未能确认；可见对 strlen、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x473f28](0x473f28.c) | \`FUN\_00473f28\` | 功能未能确认；可见对 unlink、strlen 的调用。 | 未确认 | — |
| [0x474068](0x474068.c) | \`FUN\_00474068\` | 功能未能确认；可见对 readlink、strlen 的调用。 | 未确认 | — |
| [0x474240](0x474240.c) | \`FUN\_00474240\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |
| [0x4742c4](0x4742c4.c) | \`FUN\_004742c4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4742d8](0x4742d8.c) | \`FUN\_004742d8\` | 功能未能确认；可见对 perror 的调用。 | 未确认 | — |
| [0x474320](0x474320.c) | \`FUN\_00474320\` | 调用 fflush 刷新流缓冲区。 | 已注释 | — |
| [0x474354](0x474354.c) | \`FUN\_00474354\` | 功能未能确认；可见对 signal、fileno 的调用。 | 未确认 | — |
| [0x4744d8](0x4744d8.c) | \`FUN\_004744d8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x474504](0x474504.c) | \`FUN\_00474504\` | 功能未能确认；可见对 std::\_\_cxx11::string::size、std::\_\_cxx11::string::find\_first\_not\_of 的调用。 | 未确认 | — |
| [0x474638](0x474638.c) | \`FUN\_00474638\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4746cc](0x4746cc.c) | \`FUN\_004746cc\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x474760](0x474760.c) | \`FUN\_00474760\` | 功能未能确认；可见对 string、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x4749f8](0x4749f8.c) | \`FUN\_004749f8\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x474a58](0x474a58.c) | \`FUN\_00474a58\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | 子程序不返回 |
| [0x474dbc](0x474dbc.c) | \`FUN\_00474dbc\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x475160](0x475160.c) | \`FUN\_00475160\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x475210](0x475210.c) | \`FUN\_00475210\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x475240](0x475240.c) | \`FUN\_00475240\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x47526c](0x47526c.c) | \`FUN\_0047526c\` | 将调用转交给 FUN\_004752b8。 | 已注释 | — |
| [0x47528c](0x47528c.c) | \`FUN\_0047528c\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x4752b8](0x4752b8.c) | \`FUN\_004752b8\` | 返回表达式 \*param\_1 + param\_2 \* 8 的值。 | 已注释 | — |
| [0x4752e0](0x4752e0.c) | \`FUN\_004752e0\` | 功能未能确认；函数体调用了 FUN\_00475638、FUN\_00475660。 | 未确认 | — |
| [0x475360](0x475360.c) | \`FUN\_00475360\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x475374](0x475374.c) | \`FUN\_00475374\` | 功能未能确认；函数体调用了 FUN\_00475360、FUN\_00475878。 | 未确认 | — |
| [0x4753a4](0x4753a4.c) | \`FUN\_004753a4\` | 将调用转交给 FUN\_00475934。 | 已注释 | — |
| [0x4753c4](0x4753c4.c) | \`FUN\_004753c4\` | 功能未能确认；函数体调用了 FUN\_004759a4、FUN\_004759b8。 | 未确认 | — |
| [0x475414](0x475414.c) | \`std::operator+\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、std::\_\_cxx11::string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x475498](0x475498.c) | \`FUN\_00475498\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x4755ec](0x4755ec.c) | \`FUN\_004755ec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x475600](0x475600.c) | \`FUN\_00475600\` | 功能未能确认；函数体调用了 FUN\_004755ec、FUN\_00475b40。 | 未确认 | — |
| [0x475638](0x475638.c) | \`FUN\_00475638\` | 功能未能确认；函数体调用了 FUN\_00475b90。 | 未确认 | — |
| [0x475660](0x475660.c) | \`FUN\_00475660\` | 功能未能确认；函数体调用了 FUN\_00475bb8、FUN\_00475c84。 | 未确认 | — |
| [0x475878](0x475878.c) | \`FUN\_00475878\` | 功能未能确认；函数体调用了 FUN\_00475638、FUN\_00420e08。 | 未确认 | — |
| [0x475914](0x475914.c) | \`FUN\_00475914\` | 将调用转交给 FUN\_00476038。 | 已注释 | — |
| [0x475934](0x475934.c) | \`FUN\_00475934\` | 将调用转交给 FUN\_00476000。 | 已注释 | — |
| [0x475954](0x475954.c) | \`FUN\_00475954\` | 功能未能确认；函数体调用了 FUN\_00475b04、FUN\_00475914。 | 未确认 | — |
| [0x4759a4](0x4759a4.c) | \`FUN\_004759a4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4759b8](0x4759b8.c) | \`FUN\_004759b8\` | 将调用转交给 FUN\_00476058。 | 已注释 | — |
| [0x4759e4](0x4759e4.c) | \`FUN\_004759e4\` | 功能未能确认；函数体调用了 FUN\_0047609c、FUN\_00476080。 | 未确认 | — |
| [0x475a04](0x475a04.c) | \`FUN\_00475a04\` | 返回表达式 param\_1\[2\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x475a30](0x475a30.c) | \`FUN\_00475a30\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x475a5c](0x475a5c.c) | \`FUN\_00475a5c\` | 功能未能确认；函数体调用了 FUN\_004760b0。 | 未确认 | — |
| [0x475a80](0x475a80.c) | \`FUN\_00475a80\` | 功能未能确认；函数体调用了 FUN\_00475cec、FUN\_004759a4。 | 未确认 | — |
| [0x475b04](0x475b04.c) | \`FUN\_00475b04\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x475b40](0x475b40.c) | \`FUN\_00475b40\` | 功能未能确认；函数体调用了 FUN\_004755ec、FUN\_0040de68。 | 未确认 | — |
| [0x475b90](0x475b90.c) | \`FUN\_00475b90\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x475bb8](0x475bb8.c) | \`FUN\_00475bb8\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x475c84](0x475c84.c) | \`FUN\_00475c84\` | 功能未能确认；函数体调用了 FUN\_00475b90。 | 未确认 | — |
| [0x475ca8](0x475ca8.c) | \`FUN\_00475ca8\` | 功能未能确认；函数体调用了 FUN\_00475d24。 | 未确认 | — |
| [0x475cec](0x475cec.c) | \`FUN\_00475cec\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x475d24](0x475d24.c) | \`FUN\_00475d24\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x475d38](0x475d38.c) | \`FUN\_00475d38\` | 功能未能确认；函数体调用了 FUN\_00475a5c、FUN\_004760d4。 | 未确认 | — |
| [0x475d88](0x475d88.c) | \`FUN\_00475d88\` | 将调用转交给 FUN\_0047615c。 | 已注释 | — |
| [0x475db0](0x475db0.c) | \`FUN\_00475db0\` | 功能未能确认；函数体调用了 FUN\_00420e08、FUN\_00476174。 | 未确认 | — |
| [0x475de8](0x475de8.c) | \`FUN\_00475de8\` | 功能未能确认；函数体调用了 FUN\_00475bb8、FUN\_00475c84。 | 未确认 | — |
| [0x476000](0x476000.c) | \`FUN\_00476000\` | 功能未能确认；函数体调用了 FUN\_004761c4。 | 未确认 | — |
| [0x476038](0x476038.c) | \`FUN\_00476038\` | 将调用转交给 FUN\_004761e4。 | 已注释 | — |
| [0x476058](0x476058.c) | \`FUN\_00476058\` | 将调用转交给 FUN\_004761f8。 | 已注释 | — |
| [0x476080](0x476080.c) | \`FUN\_00476080\` | 将调用转交给 FUN\_00476210。 | 已注释 | — |
| [0x47609c](0x47609c.c) | \`FUN\_0047609c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4760b0](0x4760b0.c) | \`FUN\_004760b0\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4760d4](0x4760d4.c) | \`FUN\_004760d4\` | 将调用转交给 FUN\_00476224。 | 已注释 | — |
| [0x476104](0x476104.c) | \`FUN\_00476104\` | 将调用转交给 FUN\_00476258。 | 已注释 | — |
| [0x476134](0x476134.c) | \`FUN\_00476134\` | 将调用转交给 FUN\_00476280。 | 已注释 | — |
| [0x47615c](0x47615c.c) | \`FUN\_0047615c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x476174](0x476174.c) | \`FUN\_00476174\` | 功能未能确认；函数体调用了 FUN\_00420e08、FUN\_0040de68。 | 未确认 | — |
| [0x4761c4](0x4761c4.c) | \`FUN\_004761c4\` | 将调用转交给 FUN\_004762d0。 | 已注释 | — |
| [0x4761e4](0x4761e4.c) | \`FUN\_004761e4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4761f8](0x4761f8.c) | \`FUN\_004761f8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x476210](0x476210.c) | \`FUN\_00476210\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x476224](0x476224.c) | \`FUN\_00476224\` | 将调用转交给 FUN\_004762e4。 | 已注释 | — |
| [0x476258](0x476258.c) | \`FUN\_00476258\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x476280](0x476280.c) | \`FUN\_00476280\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4762d0](0x4762d0.c) | \`FUN\_004762d0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4762e4](0x4762e4.c) | \`FUN\_004762e4\` | 将调用转交给 FUN\_00476310。 | 已注释 | — |
| [0x476310](0x476310.c) | \`FUN\_00476310\` | 功能未能确认；函数体调用了 FUN\_00476358、FUN\_00476378。 | 未确认 | — |
| [0x476358](0x476358.c) | \`FUN\_00476358\` | 功能未能确认；函数体调用了 FUN\_004763cc、FUN\_004763e4。 | 未确认 | — |
| [0x476378](0x476378.c) | \`FUN\_00476378\` | 功能未能确认；函数体调用了 FUN\_004763f8、FUN\_0047640c。 | 未确认 | — |
| [0x4763cc](0x4763cc.c) | \`FUN\_004763cc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4763e4](0x4763e4.c) | \`FUN\_004763e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4763f8](0x4763f8.c) | \`FUN\_004763f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47640c](0x47640c.c) | \`FUN\_0047640c\` | 将调用转交给 FUN\_00476440。 | 已注释 | — |
| [0x476440](0x476440.c) | \`FUN\_00476440\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x4764a4](0x4764a4.c) | \`FUN\_004764a4\` | 功能未能确认；可见对 \_\_errno\_location、sprintf 的调用。 | 未确认 | — |
| [0x4764ec](0x4764ec.c) | \`FUN\_004764ec\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x476518](0x476518.c) | \`FUN\_00476518\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x476530](0x476530.c) | \`FUN\_00476530\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x47669c](0x47669c.c) | \`FUN\_0047669c\` | 功能未能确认；通过 local\_8 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x476850](0x476850.c) | \`FUN\_00476850\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、string 的调用。 | 未确认 | — |
| [0x476a24](0x476a24.c) | \`FUN\_00476a24\` | 功能未能确认；函数体调用了 FUN\_00409e20、FUN\_0045f900。 | 未确认 | — |
| [0x476adc](0x476adc.c) | \`FUN\_00476adc\` | 功能未能确认；通过 local\_8 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x476bd0](0x476bd0.c) | \`FUN\_00476bd0\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_0047669c。 | 未确认 | — |
| [0x476d20](0x476d20.c) | \`FUN\_00476d20\` | 功能未能确认；通过 local\_10 + 0x50 处的函数指针间接调用。 | 未确认 | — |
| [0x476d94](0x476d94.c) | \`FUN\_00476d94\` | 功能未能确认；可见调用方 ps\_pglobal\_lookup。 | 未确认 | — |
| [0x476de4](0x476de4.c) | \`FUN\_00476de4\` | 功能未能确认；通过 local\_18 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x476f94](0x476f94.c) | \`FUN\_00476f94\` | 功能未能确认；函数体调用了 FUN\_00424f00、FUN\_004252ec。 | 未确认 | — |
| [0x4770e0](0x4770e0.c) | \`FUN\_004770e0\` | 功能未能确认；可见对 dlsym、dlerror 的调用。 | 未确认 | — |
| [0x477564](0x477564.c) | \`FUN\_00477564\` | 功能未能确认；可见对 dladdr 的调用。 | 未确认 | — |
| [0x4775a8](0x4775a8.c) | \`FUN\_004775a8\` | 功能未能确认；可见对 dlopen、dlerror 的调用。 | 未确认 | — |
| [0x4776d4](0x4776d4.c) | \`FUN\_004776d4\` | 将调用转交给 FUN\_004775a8。 | 已注释 | — |
| [0x4776f0](0x4776f0.c) | \`FUN\_004776f0\` | 功能未能确认；可见对 memcpy、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x4777d0](0x4777d0.c) | \`FUN\_004777d0\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x4779a8](0x4779a8.c) | \`FUN\_004779a8\` | 功能未能确认；函数体调用了 FUN\_0042530c、FUN\_004777d0。 | 未确认 | — |
| [0x477a0c](0x477a0c.c) | \`FUN\_00477a0c\` | 功能未能确认；函数体调用了 FUN\_00476518、FUN\_00424f5c。 | 未确认 | — |
| [0x477a48](0x477a48.c) | \`FUN\_00477a48\` | 功能未能确认；可见对 dlsym 的调用。 | 未确认 | — |
| [0x477b24](0x477b24.c) | \`FUN\_00477b24\` | 功能未能确认；函数体调用了 FUN\_00477a48。 | 未确认 | — |
| [0x477b60](0x477b60.c) | \`FUN\_00477b60\` | 功能未能确认；可见对 dlsym、dlclose 的调用。 | 未确认 | — |
| [0x477bf0](0x477bf0.c) | \`FUN\_00477bf0\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x477d24](0x477d24.c) | \`FUN\_00477d24\` | 功能未能确认；函数体调用了 FUN\_004252ec、FUN\_00477e74。 | 未确认 | — |
| [0x477e00](0x477e00.c) | \`FUN\_00477e00\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x477e2c](0x477e2c.c) | \`FUN\_00477e2c\` | 将调用转交给 FUN\_0040c0d0。 | 已注释 | — |
| [0x477e48](0x477e48.c) | \`FUN\_00477e48\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x477e74](0x477e74.c) | \`FUN\_00477e74\` | 功能未能确认；函数体调用了 FUN\_00477eac。 | 未确认 | — |
| [0x477eac](0x477eac.c) | \`FUN\_00477eac\` | 功能未能确认；函数体调用了 FUN\_0046ae60。 | 未确认 | — |
| [0x477ef4](0x477ef4.c) | \`FUN\_00477ef4\` | 将调用转交给 FUN\_00425a0c。 | 已注释 | — |
| [0x477f10](0x477f10.c) | \`FUN\_00477f10\` | 功能未能确认；可见调用方 ps\_lgetregs。 | 未确认 | — |
| [0x477fd0](0x477fd0.c) | \`ps\_pglobal\_lookup\` | 功能未能确认；函数体调用了 FUN\_00476d94。 | 未确认 | — |
| [0x478030](0x478030.c) | \`ps\_pdread\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x478084](0x478084.c) | \`ps\_pdwrite\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x4780d8](0x4780d8.c) | \`ps\_lgetregs\` | 功能未能确认；通过 lVar2 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x4781ac](0x4781ac.c) | \`ps\_lsetregs\` | 直接返回常量 1。 | 已注释 | — |
| [0x4781c8](0x4781c8.c) | \`ps\_lgetfpregs\` | 直接返回常量 1。 | 已注释 | — |
| [0x4781e4](0x4781e4.c) | \`ps\_lsetfpregs\` | 直接返回常量 1。 | 已注释 | — |
| [0x478200](0x478200.c) | \`ps\_getpid\` | 将调用转交给 FUN\_00477ef4。 | 已注释 | — |
| [0x478224](0x478224.c) | \`FUN\_00478224\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x478250](0x478250.c) | \`FUN\_00478250\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x4782ac](0x4782ac.c) | \`FUN\_004782ac\` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x47855c](0x47855c.c) | \`FUN\_0047855c\` | 功能未能确认；可见对 getcwd、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x478c7c](0x478c7c.c) | \`FUN\_00478c7c\` | 功能未能确认。 | 未确认 | — |
| [0x478cb8](0x478cb8.c) | \`FUN\_00478cb8\` | 功能未能确认；函数体调用了 FUN\_00478c7c。 | 未确认 | — |
| [0x478d00](0x478d00.c) | \`FUN\_00478d00\` | 功能未能确认。 | 未确认 | — |
| [0x478d5c](0x478d5c.c) | \`FUN\_00478d5c\` | 功能未能确认。 | 未确认 | — |
| [0x478dac](0x478dac.c) | \`FUN\_00478dac\` | 功能未能确认；函数体调用了 FUN\_00478d5c。 | 未确认 | — |
| [0x478ddc](0x478ddc.c) | \`FUN\_00478ddc\` | 功能未能确认。 | 未确认 | — |
| [0x478edc](0x478edc.c) | \`FUN\_00478edc\` | 功能未能确认；可见对 \_\_errno\_location、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x47acbc](0x47acbc.c) | \`FUN\_0047acbc\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x47ad48](0x47ad48.c) | \`FUN\_0047ad48\` | 功能未能确认；可见对 strcoll 的调用。 | 未确认 | — |
| [0x47add4](0x47add4.c) | \`FUN\_0047add4\` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 未确认 | — |
| [0x47af40](0x47af40.c) | \`FUN\_0047af40\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x47b03c](0x47b03c.c) | \`FUN\_0047b03c\` | 功能未能确认；可见返回表达式 iVar1 == 1。 | 未确认 | — |
| [0x47b06c](0x47b06c.c) | \`FUN\_0047b06c\` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 未确认 | — |
| [0x47b140](0x47b140.c) | \`FUN\_0047b140\` | 功能未能确认；检查 param\_6 与掩码 0x200 按位与的结果是否为零。 | 未确认 | — |
| [0x47b1b8](0x47b1b8.c) | \`FUN\_0047b1b8\` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x47bad0](0x47bad0.c) | \`FUN\_0047bad0\` | 功能未能确认。 | 未确认 | — |
| [0x47bc70](0x47bc70.c) | \`FUN\_0047bc70\` | 功能未能确认；可见对 tolower、getenv 的调用。 | 未确认 | — |
| [0x47c9cc](0x47c9cc.c) | \`FUN\_0047c9cc\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x47cb94](0x47cb94.c) | \`FUN\_0047cb94\` | 功能未能确认；可见对 strlen、getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x47d46c](0x47d46c.c) | \`FUN\_0047d46c\` | 功能未能确认；可见对 wctype 的调用。 | 未确认 | — |
| [0x47d538](0x47d538.c) | \`FUN\_0047d538\` | 功能未能确认；可见对 towlower、wmemchr 的调用。 | 未确认 | — |
| [0x47e27c](0x47e27c.c) | \`FUN\_0047e27c\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x47e444](0x47e444.c) | \`FUN\_0047e444\` | 功能未能确认；可见对 wcslen、getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x47ed54](0x47ed54.c) | \`FUN\_0047ed54\` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mbsrtowcs 的调用。 | 未确认 | 子程序不返回 |
| [0x47f0b8](0x47f0b8.c) | \`FUN\_0047f0b8\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x47f178](0x47f178.c) | \`FUN\_0047f178\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x47f25c](0x47f25c.c) | \`FUN\_0047f25c\` | 功能未能确认；函数体调用了 FUN\_0047f0b8。 | 未确认 | — |
| [0x47f304](0x47f304.c) | \`FUN\_0047f304\` | 功能未能确认；函数体调用了 FUN\_0047f178。 | 未确认 | — |
| [0x47f3b4](0x47f3b4.c) | \`FUN\_0047f3b4\` | 功能未能确认；函数体调用了 FUN\_0047f178。 | 未确认 | — |
| [0x47f470](0x47f470.c) | \`FUN\_0047f470\` | 功能未能确认；函数体调用了 FUN\_0047f0b8、FUN\_0040c014。 | 未确认 | — |
| [0x47f574](0x47f574.c) | \`FUN\_0047f574\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x47f68c](0x47f68c.c) | \`FUN\_0047f68c\` | 功能未能确认。 | 未确认 | — |
| [0x47f70c](0x47f70c.c) | \`FUN\_0047f70c\` | 功能未能确认。 | 未确认 | — |
| [0x47f764](0x47f764.c) | \`FUN\_0047f764\` | 功能未能确认。 | 未确认 | — |
| [0x47f81c](0x47f81c.c) | \`FUN\_0047f81c\` | 将调用转交给 FUN\_0047f70c。 | 已注释 | — |
| [0x47f838](0x47f838.c) | \`FUN\_0047f838\` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 未确认 | — |
| [0x47f8c0](0x47f8c0.c) | \`FUN\_0047f8c0\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x47f8e0](0x47f8e0.c) | \`FUN\_0047f8e0\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x47f8f0](0x47f8f0.c) | \`FUN\_0047f8f0\` | 调用 \_\_fxstat 并返回其结果。 | 已注释 | — |
| [0x47f900](0x47f900.c) | \`FUN\_0047f900\` | 调用 \_\_lxstat 并返回其结果。 | 已注释 | — |
| [0x47f910](0x47f910.c) | \`FUN\_0047f910\` | 调用 \_\_fxstatat 并返回其结果。 | 已注释 | — |
| [0x47f928](0x47f928.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4d4000](0x4d4000.c) | \`&lt;EXTERNAL&gt;::htons\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4008](0x4d4008.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4010](0x4d4010.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::compare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4018](0x4d4018.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4020](0x4d4020.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4028](0x4d4028.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4030](0x4d4030.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_List\_node\_base::\_M\_hook\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4038](0x4d4038.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4040](0x4d4040.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4048](0x4d4048.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4050](0x4d4050.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4058](0x4d4058.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4060](0x4d4060.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4068](0x4d4068.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4070](0x4d4070.c) | \`&lt;EXTERNAL&gt;::execvp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4078](0x4d4078.c) | \`&lt;EXTERNAL&gt;::setns\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4080](0x4d4080.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4088](0x4d4088.c) | \`&lt;EXTERNAL&gt;::socketpair\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4090](0x4d4090.c) | \`&lt;EXTERNAL&gt;::dirfd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4098](0x4d4098.c) | \`&lt;EXTERNAL&gt;::getppid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40a0](0x4d40a0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40a8](0x4d40a8.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40b0](0x4d40b0.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40b8](0x4d40b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::compare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40c0](0x4d40c0.c) | \`&lt;EXTERNAL&gt;::btowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40c8](0x4d40c8.c) | \`&lt;EXTERNAL&gt;::isalnum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40d0](0x4d40d0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40d8](0x4d40d8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40e0](0x4d40e0.c) | \`&lt;EXTERNAL&gt;::statfs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40e8](0x4d40e8.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40f0](0x4d40f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d40f8](0x4d40f8.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4100](0x4d4100.c) | \`&lt;EXTERNAL&gt;::pread64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4108](0x4d4108.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4110](0x4d4110.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4118](0x4d4118.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4120](0x4d4120.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4128](0x4d4128.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4130](0x4d4130.c) | \`&lt;EXTERNAL&gt;::ctime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4138](0x4d4138.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::c\_str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4140](0x4d4140.c) | \`&lt;EXTERNAL&gt;::canonicalize\_file\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4148](0x4d4148.c) | \`&lt;EXTERNAL&gt;::sigsuspend\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4150](0x4d4150.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4158](0x4d4158.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4160](0x4d4160.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4168](0x4d4168.c) | \`&lt;EXTERNAL&gt;::isspace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4170](0x4d4170.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4178](0x4d4178.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4180](0x4d4180.c) | \`&lt;EXTERNAL&gt;::pipe2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4188](0x4d4188.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4190](0x4d4190.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4198](0x4d4198.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\_first\_of\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41a0](0x4d41a0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41a8](0x4d41a8.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41b0](0x4d41b0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41b8](0x4d41b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41c0](0x4d41c0.c) | \`&lt;EXTERNAL&gt;::wmempcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41c8](0x4d41c8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41d0](0x4d41d0.c) | \`&lt;EXTERNAL&gt;::rand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41d8](0x4d41d8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41e0](0x4d41e0.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41e8](0x4d41e8.c) | \`&lt;EXTERNAL&gt;::ntohs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41f0](0x4d41f0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d41f8](0x4d41f8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4200](0x4d4200.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\_first\_not\_of\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4208](0x4d4208.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4210](0x4d4210.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4218](0x4d4218.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4220](0x4d4220.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4228](0x4d4228.c) | \`&lt;EXTERNAL&gt;::pread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4230](0x4d4230.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4238](0x4d4238.c) | \`&lt;EXTERNAL&gt;::mbsinit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4240](0x4d4240.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_rebalance\_for\_erase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4248](0x4d4248.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4250](0x4d4250.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4258](0x4d4258.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\~string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4260](0x4d4260.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator+=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4268](0x4d4268.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4270](0x4d4270.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4278](0x4d4278.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4280](0x4d4280.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4288](0x4d4288.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4290](0x4d4290.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::size\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4298](0x4d4298.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42a0](0x4d42a0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42a8](0x4d42a8.c) | \`&lt;EXTERNAL&gt;::wcscat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42b0](0x4d42b0.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42b8](0x4d42b8.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42c0](0x4d42c0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42c8](0x4d42c8.c) | \`&lt;EXTERNAL&gt;::isxdigit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42d0](0x4d42d0.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d42d8](0x4d42d8.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42e0](0x4d42e0.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42e8](0x4d42e8.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42f0](0x4d42f0.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d42f8](0x4d42f8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4300](0x4d4300.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4308](0x4d4308.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4310](0x4d4310.c) | \`&lt;EXTERNAL&gt;::wctype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4318](0x4d4318.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4320](0x4d4320.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4328](0x4d4328.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator+=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4330](0x4d4330.c) | \`&lt;EXTERNAL&gt;::getlogin\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4338](0x4d4338.c) | \`&lt;EXTERNAL&gt;::tcsetpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4340](0x4d4340.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4348](0x4d4348.c) | \`&lt;EXTERNAL&gt;::isprint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4350](0x4d4350.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4358](0x4d4358.c) | \`&lt;EXTERNAL&gt;::readdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4360](0x4d4360.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4368](0x4d4368.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4370](0x4d4370.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4378](0x4d4378.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::substr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4380](0x4d4380.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4388](0x4d4388.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4390](0x4d4390.c) | \`&lt;EXTERNAL&gt;::fdopendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4398](0x4d4398.c) | \`&lt;EXTERNAL&gt;::memmem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43a0](0x4d43a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43a8](0x4d43a8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d43b0](0x4d43b0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43b8](0x4d43b8.c) | \`&lt;EXTERNAL&gt;::std::bad\_alloc::\~bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d43c0](0x4d43c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d43c8](0x4d43c8.c) | \`&lt;EXTERNAL&gt;::pwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43d0](0x4d43d0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43d8](0x4d43d8.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43e0](0x4d43e0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43e8](0x4d43e8.c) | \`&lt;EXTERNAL&gt;::ptrace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43f0](0x4d43f0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d43f8](0x4d43f8.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4400](0x4d4400.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4408](0x4d4408.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4410](0x4d4410.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::erase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4418](0x4d4418.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4420](0x4d4420.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4428](0x4d4428.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator+=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4430](0x4d4430.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4438](0x4d4438.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4440](0x4d4440.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::data\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4448](0x4d4448.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4450](0x4d4450.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4458](0x4d4458.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4460](0x4d4460.c) | \`&lt;EXTERNAL&gt;::openat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4468](0x4d4468.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4470](0x4d4470.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4478](0x4d4478.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4480](0x4d4480.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4488](0x4d4488.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4490](0x4d4490.c) | \`&lt;EXTERNAL&gt;::strchrnul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4498](0x4d4498.c) | \`&lt;EXTERNAL&gt;::getpgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44a0](0x4d44a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::resize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44a8](0x4d44a8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d44b0](0x4d44b0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44b8](0x4d44b8.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44c0](0x4d44c0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44c8](0x4d44c8.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44d0](0x4d44d0.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44d8](0x4d44d8.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44e0](0x4d44e0.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44e8](0x4d44e8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d44f0](0x4d44f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d44f8](0x4d44f8.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4500](0x4d4500.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4508](0x4d4508.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4510](0x4d4510.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4518](0x4d4518.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4520](0x4d4520.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4528](0x4d4528.c) | \`&lt;EXTERNAL&gt;::vfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4530](0x4d4530.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4538](0x4d4538.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::reserve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4540](0x4d4540.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4548](0x4d4548.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4550](0x4d4550.c) | \`&lt;EXTERNAL&gt;::\_\_fxstatat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4558](0x4d4558.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4560](0x4d4560.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4568](0x4d4568.c) | \`&lt;EXTERNAL&gt;::iswctype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4570](0x4d4570.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_List\_node\_base::\_M\_unhook\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4578](0x4d4578.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4580](0x4d4580.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4588](0x4d4588.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4590](0x4d4590.c) | \`&lt;EXTERNAL&gt;::mempcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4598](0x4d4598.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d45a0](0x4d45a0.c) | \`&lt;EXTERNAL&gt;::rewinddir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45a8](0x4d45a8.c) | \`&lt;EXTERNAL&gt;::std::bad\_alloc::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45b0](0x4d45b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::empty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45b8](0x4d45b8.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45c0](0x4d45c0.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45c8](0x4d45c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d45d0](0x4d45d0.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45d8](0x4d45d8.c) | \`&lt;EXTERNAL&gt;::strcoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45e8](0x4d45e8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d45f0](0x4d45f0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d45f8](0x4d45f8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4600](0x4d4600.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4608](0x4d4608.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4610](0x4d4610.c) | \`&lt;EXTERNAL&gt;::vsprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4618](0x4d4618.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4620](0x4d4620.c) | \`&lt;EXTERNAL&gt;::lseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4628](0x4d4628.c) | \`&lt;EXTERNAL&gt;::towlower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4630](0x4d4630.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4638](0x4d4638.c) | \`&lt;EXTERNAL&gt;::getrlimit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4640](0x4d4640.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4648](0x4d4648.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4650](0x4d4650.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4658](0x4d4658.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4d4668](0x4d4668.c) | \`&lt;EXTERNAL&gt;::personality\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4670](0x4d4670.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4678](0x4d4678.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4680](0x4d4680.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4688](0x4d4688.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4690](0x4d4690.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d4698](0x4d4698.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d46a0](0x4d46a0.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d46a8](0x4d46a8.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d46b0](0x4d46b0.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d46b8](0x4d46b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4d46c0](0x4d46c0.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
