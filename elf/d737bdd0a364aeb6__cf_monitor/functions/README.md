<!-- index_readmes.py -->

# cf_monitor · AArch64 · d737bdd0a364 函数索引

[上级组件](../README.md)

正文 1314 · 未确认 598 · 截断正文 116 · 无正文 9 · 外部符号 232 · 控制流预警 347

地址分段：[0x419f90–0x42b6bc](#range-0) · [0x42b6ec–0x4543a8](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x419f90](0x419f90.c) | \`\_init\` | 调用 FUN\_0041a758 并返回其结果。 | 已注释 | — |
| [0x419fb0](0x419fb0.c) | \`FUN\_00419fb0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x419fd0](0x419fd0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_one\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_one。 | 外部符号 | 调用约定未知 |
| [0x419fe0](0x419fe0.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::getline。 | 外部符号 | 调用约定未知 |
| [0x419ff0](0x419ff0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x41a000](0x41a000.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x41a010](0x41a010.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x41a020](0x41a020.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；本地入口关联外部符号 std::ifstream::\~ifstream。 | 外部符号 | — |
| [0x41a030](0x41a030.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x41a040](0x41a040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x41a050](0x41a050.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x41a060](0x41a060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x41a070](0x41a070.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x41a080](0x41a080.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；本地入口关联外部符号 mmi::utils::BaseService::\~BaseService。 | 外部符号 | — |
| [0x41a090](0x41a090.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x41a0a0](0x41a0a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x41a0b0](0x41a0b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x41a0c0](0x41a0c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x41a0d0](0x41a0d0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x41a0e0](0x41a0e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 将调用转发给外部函数 std::\_\_throw\_invalid\_argument。 | 外部符号 | 调用约定未知 |
| [0x41a0f0](0x41a0f0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x41a100](0x41a100.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x41a110](0x41a110.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x41a120](0x41a120.c) | \`&lt;EXTERNAL&gt;::pclose\` | 将调用转发给外部函数 pclose。 | 外部符号 | 调用约定未知 |
| [0x41a130](0x41a130.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x41a140](0x41a140.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x41a150](0x41a150.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 将调用转发给外部函数 inotify\_rm\_watch。 | 外部符号 | 调用约定未知 |
| [0x41a160](0x41a160.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x41a170](0x41a170.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::runtime\_error\` | 将调用转发给外部函数 std::runtime\_error::runtime\_error。 | 外部符号 | — |
| [0x41a180](0x41a180.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 将调用转发给外部函数 std::thread::join。 | 外部符号 | 调用约定未知 |
| [0x41a190](0x41a190.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x41a1a0](0x41a1a0.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x41a1b0](0x41a1b0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x41a1c0](0x41a1c0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x41a1d0](0x41a1d0.c) | \`&lt;EXTERNAL&gt;::std::ios::operator.cast.to.bool\` | 功能未能确认；本地入口关联外部符号 std::ios::operator.cast.to.bool。 | 外部符号 | — |
| [0x41a1e0](0x41a1e0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x41a1f0](0x41a1f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::stringstream::\~stringstream。 | 外部符号 | — |
| [0x41a200](0x41a200.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x41a210](0x41a210.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x41a220](0x41a220.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x41a230](0x41a230.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x41a240](0x41a240.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x41a250](0x41a250.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x41a260](0x41a260.c) | \`&lt;EXTERNAL&gt;::mmi::GetSystemUtcTimeMs\` | 将调用转发给外部函数 mmi::GetSystemUtcTimeMs。 | 外部符号 | 调用约定未知 |
| [0x41a270](0x41a270.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::setProperty。 | 外部符号 | — |
| [0x41a280](0x41a280.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x41a290](0x41a290.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x41a2a0](0x41a2a0.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::getline。 | 外部符号 | 调用约定未知 |
| [0x41a2b0](0x41a2b0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x41a2c0](0x41a2c0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x41a2d0](0x41a2d0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x41a2e0](0x41a2e0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x41a2f0](0x41a2f0.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x41a300](0x41a300.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 将调用转发给外部函数 mmi::utils::BaseService::setName。 | 外部符号 | 调用约定未知 |
| [0x41a310](0x41a310.c) | \`&lt;EXTERNAL&gt;::readdir\` | 将调用转发给外部函数 readdir。 | 外部符号 | 调用约定未知 |
| [0x41a320](0x41a320.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x41a330](0x41a330.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x41a340](0x41a340.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x41a350](0x41a350.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range。 | 外部符号 | 调用约定未知 |
| [0x41a360](0x41a360.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x41a370](0x41a370.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 将调用转发给外部函数 std::ifstream::close。 | 外部符号 | 调用约定未知 |
| [0x41a380](0x41a380.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x41a390](0x41a390.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::unregisterProperty。 | 外部符号 | 调用约定未知 |
| [0x41a3a0](0x41a3a0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x41a3b0](0x41a3b0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x41a3c0](0x41a3c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x41a3d0](0x41a3d0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x41a3e0](0x41a3e0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x41a3f0](0x41a3f0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x41a400](0x41a400.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x41a410](0x41a410.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x41a420](0x41a420.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x41a430](0x41a430.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x41a440](0x41a440.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x41a450](0x41a450.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x41a460](0x41a460.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x41a470](0x41a470.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x41a480](0x41a480.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x41a490](0x41a490.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x41a4a0](0x41a4a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x41a4b0](0x41a4b0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x41a4c0](0x41a4c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x41a4d0](0x41a4d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x41a4e0](0x41a4e0.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 将调用转发给外部函数 inotify\_add\_watch。 | 外部符号 | 调用约定未知 |
| [0x41a4f0](0x41a4f0.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::\~runtime\_error\` | 功能未能确认；本地入口关联外部符号 std::runtime\_error::\~runtime\_error。 | 外部符号 | — |
| [0x41a500](0x41a500.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x41a510](0x41a510.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x41a520](0x41a520.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 将调用转发给外部函数 \_\_cxa\_free\_exception。 | 外部符号 | — |
| [0x41a530](0x41a530.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x41a540](0x41a540.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 将调用转发给外部函数 std::ifstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x41a550](0x41a550.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x41a560](0x41a560.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x41a570](0x41a570.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x41a580](0x41a580.c) | \`&lt;EXTERNAL&gt;::inotify\_init1\` | 将调用转发给外部函数 inotify\_init1。 | 外部符号 | 调用约定未知 |
| [0x41a590](0x41a590.c) | \`&lt;EXTERNAL&gt;::popen\` | 将调用转发给外部函数 popen。 | 外部符号 | 调用约定未知 |
| [0x41a5a0](0x41a5a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 将调用转发给外部函数 mmi::utils::BaseService::start。 | 外部符号 | 调用约定未知 |
| [0x41a5b0](0x41a5b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x41a5c0](0x41a5c0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x41a5d0](0x41a5d0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x41a5e0](0x41a5e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x41a5f0](0x41a5f0.c) | \`&lt;EXTERNAL&gt;::mmi::log::defaultLogManager\` | 将调用转发给外部函数 mmi::log::defaultLogManager。 | 外部符号 | 调用约定未知 |
| [0x41a600](0x41a600.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x41a610](0x41a610.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x41a620](0x41a620.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x41a630](0x41a630.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x41a640](0x41a640.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 将调用转发给外部函数 std::ifstream::ifstream。 | 外部符号 | — |
| [0x41a650](0x41a650.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x41a660](0x41a660.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x41a670](0x41a670.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x41a680](0x41a680.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x41a690](0x41a690.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 将调用转发给外部函数 mmi::utils::BaseService::BaseService。 | 外部符号 | — |
| [0x41a6a0](0x41a6a0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x41a6b0](0x41a6b0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x41a6c0](0x41a6c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x41a6d0](0x41a6d0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x41a6e0](0x41a6e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::registerProperty。 | 外部符号 | 调用约定未知 |
| [0x41a6f0](0x41a6f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 将调用转发给外部函数 std::\_\_cxx11::stringstream::stringstream。 | 外部符号 | — |
| [0x41a700](0x41a700.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x41a710](0x41a710.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x41a758](0x41a758.c) | \`FUN\_0041a758\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x41a770](0x41a770.c) | \`FUN\_0041a770\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41a7a0](0x41a7a0.c) | \`FUN\_0041a7a0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41a7d8](0x41a7d8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0041a770。 | 未确认 | — |
| [0x41a808](0x41a808.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41a80c](0x41a80c.c) | \`FUN\_0041a80c\` | 功能未能确认。 | 未确认 | — |
| [0x41a834](0x41a834.c) | \`FUN\_0041a834\` | 功能未能确认；记录 cf\_monitor 日志“RPC initialized.”。 | 未确认 | — |
| [0x41acdc](0x41acdc.c) | \`FUN\_0041acdc\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x41ad9c](0x41ad9c.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0041acdc。 | 已注释 | — |
| [0x41adb8](0x41adb8.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41ade0](0x41ade0.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x41ae40](0x41ae40.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x41ae7c](0x41ae7c.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x41aebc](0x41aebc.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41af0c](0x41af0c.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x41af2c](0x41af2c.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x41af54](0x41af54.c) | \`std::atomic&lt;bool&gt;::load\` | 功能未能确认。 | 未确认 | — |
| [0x41afa4](0x41afa4.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x41afbc](0x41afbc.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x41afe4](0x41afe4.c) | \`std::chrono::duration\_values&lt;long&gt;::zero\` | 直接返回常量 0。 | 已注释 | — |
| [0x41afec](0x41afec.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x41b024](0x41b024.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x41b054](0x41b054.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x41b108](0x41b108.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x41b160](0x41b160.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x41b190](0x41b190.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x41b1ac](0x41b1ac.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x41b1cc](0x41b1cc.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x41b1f4](0x41b1f4.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x41b20c](0x41b20c.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x41b25c](0x41b25c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x41b274](0x41b274.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x41b29c](0x41b29c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x41b330](0x41b330.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x41b3e4](0x41b3e4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x41b414](0x41b414.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x41b438](0x41b438.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;int,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x41b464](0x41b464.c) | \`std::chrono::operator&lt;=\` | 功能未能确认。 | 未确认 | — |
| [0x41b494](0x41b494.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::zero\` | 功能未能确认；可见对 zero 的调用。 | 未确认 | — |
| [0x41b4bc](0x41b4bc.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x41b514](0x41b514.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41b530](0x41b530.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1l&gt;,long,true,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x41b560](0x41b560.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41b57c](0x41b57c.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x41b5e0](0x41b5e0.c) | \`std::this\_thread::sleep\_for&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 zero、count 的调用。 | 未确认 | — |
| [0x41b69c](0x41b69c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x41b6b4](0x41b6b4.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x41b6fc](0x41b6fc.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x41b71c](0x41b71c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x41b754](0x41b754.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x41b784](0x41b784.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x41b79c](0x41b79c.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x41b7d4](0x41b7d4.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x41b804](0x41b804.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x41b818](0x41b818.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x41b858](0x41b858.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x41b888](0x41b888.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x41b904](0x41b904.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x41b950](0x41b950.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x41b990](0x41b990.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x41b9cc](0x41b9cc.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x41ba1c](0x41ba1c.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x41ba38](0x41ba38.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41ba70](0x41ba70.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x41bae0](0x41bae0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x41baf4](0x41baf4.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x41bb08](0x41bb08.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x41bb2c](0x41bb2c.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41bb50](0x41bb50.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x41bb74](0x41bb74.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x41bbbc](0x41bbbc.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x41bbec](0x41bbec.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41bc24](0x41bc24.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x41bc7c](0x41bc7c.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x41bf30](0x41bf30.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x41bf50](0x41bf50.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x41bf80](0x41bf80.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x41bf9c](0x41bf9c.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x41bfd8](0x41bfd8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x41c0b0](0x41c0b0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x41c0d8](0x41c0d8.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x41c124](0x41c124.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x41c27c](0x41c27c.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x41c2b8](0x41c2b8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x41c390](0x41c390.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x41c41c](0x41c41c.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x41c468](0x41c468.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x41c484](0x41c484.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x41c4a8](0x41c4a8.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x41c4bc](0x41c4bc.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x41c4dc](0x41c4dc.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41c4f0](0x41c4f0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x41c514](0x41c514.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x41c600](0x41c600.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x41c63c](0x41c63c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x41c658](0x41c658.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x41c678](0x41c678.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41c68c](0x41c68c.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x41c6b0](0x41c6b0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x41c6ec](0x41c6ec.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x41c720](0x41c720.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x41c73c](0x41c73c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x41c764](0x41c764.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x41c778](0x41c778.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x41c78c](0x41c78c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x41c7d8](0x41c7d8.c) | \`FUN\_0041c7d8\` | 功能未能确认；可见对 mmi::utils::BaseService::BaseService、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x41c8a0](0x41c8a0.c) | \`FUN\_0041c8a0\` | 功能未能确认；可见对 thread、vector 的调用。 | 未确认 | — |
| [0x41c92c](0x41c92c.c) | \`FUN\_0041c92c\` | 功能未能确认；记录 cf\_monitor 日志“Failed to initialize reporter service”。 | 未确认 | — |
| [0x41cc38](0x41cc38.c) | \`FUN\_0041cc38\` | 功能未能确认；可见对 thread、mmi::utils::BaseService::start 的调用。 | 未确认 | — |
| [0x41cd38](0x41cd38.c) | \`FUN\_0041cd38\` | 功能未能确认；可见对 std::thread::joinable、std::thread::join 的调用。 | 未确认 | — |
| [0x41cdd0](0x41cdd0.c) | \`FUN\_0041cdd0\` | 功能未能确认；可见对 std::\_\_cxx11::string::empty、std::\_\_cxx11::string::length 的调用。 | 未确认 | — |
| [0x41cf7c](0x41cf7c.c) | \`FUN\_0041cf7c\` | 功能未能确认；可见对 std::ifstream::ifstream、std::ifstream::is\_open 的调用。 | 未确认 | — |
| [0x41d3f0](0x41d3f0.c) | \`FUN\_0041d3f0\` | 功能未能确认；可见对 vector、std::\_\_cxx11::stringstream::stringstream 的调用。 | 未确认 | — |
| [0x41d4d4](0x41d4d4.c) | \`FUN\_0041d4d4\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、opendir 的调用。 | 未确认 | — |
| [0x41d904](0x41d904.c) | \`FUN\_0041d904\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、opendir 的调用。 | 未确认 | — |
| [0x41dc44](0x41dc44.c) | \`FUN\_0041dc44\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x41dc6c](0x41dc6c.c) | \`FUN\_0041dc6c\` | 功能未能确认；记录 cf\_monitor 日志“Core report suppress, wait 60s interval, skip report”。 | 未确认 | — |
| [0x41e3e8](0x41e3e8.c) | \`FUN\_0041e3e8\` | 功能未能确认；可见对 fopen、perror 的调用。 | 未确认 | — |
| [0x41e5d8](0x41e5d8.c) | \`FUN\_0041e5d8\` | 功能未能确认；可见对 usleep 的调用。 | 未确认 | — |
| [0x41e728](0x41e728.c) | \`FUN\_0041e728\` | 功能未能确认；可见对 fopen、fgets 的调用。 | 未确认 | — |
| [0x41e8dc](0x41e8dc.c) | \`FUN\_0041e8dc\` | 功能未能确认；可见对 popen、fgets 的调用。 | 未确认 | — |
| [0x41e98c](0x41e98c.c) | \`FUN\_0041e98c\` | 将调用转交给 FUN\_0041e8dc。 | 已注释 | — |
| [0x41e9b0](0x41e9b0.c) | \`FUN\_0041e9b0\` | 将调用转交给 FUN\_0041e8dc。 | 已注释 | — |
| [0x41e9d4](0x41e9d4.c) | \`FUN\_0041e9d4\` | 将调用转交给 FUN\_0041e8dc。 | 已注释 | — |
| [0x41e9f8](0x41e9f8.c) | \`FUN\_0041e9f8\` | 将调用转交给 FUN\_0041e8dc。 | 已注释 | — |
| [0x41ea1c](0x41ea1c.c) | \`FUN\_0041ea1c\` | 功能未能确认；可见对 fopen、fscanf 的调用。 | 未确认 | — |
| [0x41eb08](0x41eb08.c) | \`FUN\_0041eb08\` | 功能未能确认；可见对 sleep、std::atomic::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x41f1d4](0x41f1d4.c) | \`FUN\_0041f1d4\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、strncpy 的调用。 | 未确认 | — |
| [0x41f2ac](0x41f2ac.c) | \`FUN\_0041f2ac\` | 功能未能确认；可见对 mmi::utils::Message::what 的调用。 | 未确认 | — |
| [0x41f2d8](0x41f2d8.c) | \`FUN\_0041f2d8\` | 功能未能确认；可见对 size、data 的调用。 | 未确认 | — |
| [0x41f3fc](0x41f3fc.c) | \`FUN\_0041f3fc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x118 处的操作。 | 未确认 | — |
| [0x41f668](0x41f668.c) | \`FUN\_0041f668\` | 功能未能确认；函数体调用了 FUN\_0041f6a8、FUN\_0041f6dc。 | 未确认 | — |
| [0x41f6a8](0x41f6a8.c) | \`FUN\_0041f6a8\` | 功能未能确认；函数体调用了 FUN\_0041f74c、FUN\_0041f760。 | 未确认 | — |
| [0x41f6dc](0x41f6dc.c) | \`FUN\_0041f6dc\` | 功能未能确认；可见对 std::\_\_lg 的调用。 | 未确认 | — |
| [0x41f74c](0x41f74c.c) | \`FUN\_0041f74c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41f760](0x41f760.c) | \`FUN\_0041f760\` | 功能未能确认；函数体调用了 FUN\_0041f74c。 | 未确认 | — |
| [0x41f784](0x41f784.c) | \`FUN\_0041f784\` | 功能未能确认；函数体调用了 FUN\_00425040、FUN\_0041f8fc。 | 未确认 | — |
| [0x41f828](0x41f828.c) | \`FUN\_0041f828\` | 功能未能确认；函数体调用了 FUN\_00425040、FUN\_0041f998。 | 未确认 | — |
| [0x41f8b0](0x41f8b0.c) | \`FUN\_0041f8b0\` | 功能未能确认；函数体调用了 FUN\_0041fb14、FUN\_0041fbac。 | 未确认 | — |
| [0x41f8fc](0x41f8fc.c) | \`FUN\_0041f8fc\` | 功能未能确认；函数体调用了 FUN\_00425040、FUN\_00425c44。 | 未确认 | — |
| [0x41f998](0x41f998.c) | \`FUN\_0041f998\` | 功能未能确认；函数体调用了 FUN\_004263e8、FUN\_00425c44。 | 未确认 | — |
| [0x41faac](0x41faac.c) | \`FUN\_0041faac\` | 功能未能确认；函数体调用了 FUN\_00424ffc、FUN\_0041fe58。 | 未确认 | — |
| [0x41fb14](0x41fb14.c) | \`FUN\_0041fb14\` | 功能未能确认；函数体调用了 FUN\_0041ff4c、FUN\_00426a34。 | 未确认 | — |
| [0x41fbac](0x41fbac.c) | \`FUN\_0041fbac\` | 功能未能确认；函数体调用了 FUN\_00425040、FUN\_00426a78。 | 未确认 | — |
| [0x41fc0c](0x41fc0c.c) | \`FUN\_0041fc0c\` | 返回表达式 \*(long \*)(param\_2 + 0x20) &lt; \*(long \*)(param\_3 + 0x20) 的值。 | 已注释 | — |
| [0x41fc40](0x41fc40.c) | \`FUN\_0041fc40\` | 功能未能确认；函数体调用了 FUN\_00425c2c、FUN\_0041fc0c。 | 未确认 | — |
| [0x41fc90](0x41fc90.c) | \`FUN\_0041fc90\` | 功能未能确认；函数体调用了 FUN\_0041fc40、FUN\_00426aa0。 | 未确认 | — |
| [0x41fda0](0x41fda0.c) | \`FUN\_0041fda0\` | 功能未能确认；函数体调用了 FUN\_0041fc40、FUN\_0042642c。 | 未确认 | — |
| [0x41fe58](0x41fe58.c) | \`FUN\_0041fe58\` | 功能未能确认；函数体调用了 FUN\_0042014c、FUN\_00420160。 | 未确认 | — |
| [0x41fe8c](0x41fe8c.c) | \`FUN\_0041fe8c\` | 功能未能确认；函数体调用了 FUN\_00425c2c、FUN\_00423b68。 | 未确认 | — |
| [0x41ff4c](0x41ff4c.c) | \`FUN\_0041ff4c\` | 功能未能确认；函数体调用了 FUN\_00425040、FUN\_00425c44。 | 未确认 | — |
| [0x420078](0x420078.c) | \`FUN\_00420078\` | 功能未能确认；函数体调用了 FUN\_00425c2c、FUN\_00423b68。 | 未确认 | — |
| [0x42014c](0x42014c.c) | \`FUN\_0042014c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x420160](0x420160.c) | \`FUN\_00420160\` | 将调用转交给 FUN\_0041f74c。 | 已注释 | — |
| [0x420184](0x420184.c) | \`FUN\_00420184\` | 功能未能确认；函数体调用了 FUN\_00425c2c、FUN\_0041fc0c。 | 未确认 | — |
| [0x4201c8](0x4201c8.c) | \`FUN\_004201c8\` | 功能未能确认；函数体调用了 FUN\_00425c44、FUN\_0041fc40。 | 未确认 | — |
| [0x4203cc](0x4203cc.c) | \`FUN\_004203cc\` | 将调用转交给 FUN\_0041f74c。 | 已注释 | — |
| [0x4203f0](0x4203f0.c) | \`FUN\_004203f0\` | 功能未能确认；函数体调用了 FUN\_00425c44、FUN\_00420514。 | 未确认 | — |
| [0x420514](0x420514.c) | \`FUN\_00420514\` | 功能未能确认；函数体调用了 FUN\_00425c2c、FUN\_0041fc0c。 | 未确认 | — |
| [0x420558](0x420558.c) | \`FUN\_00420558\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x4205b8](0x4205b8.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_00420558。 | 已注释 | — |
| [0x4205d4](0x4205d4.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x4205ec](0x4205ec.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420604](0x420604.c) | \`std::\_\_lg\` | 返回表达式 0x3f - (long)(int)LZCOUNT(param\_1) 的值。 | 已注释 | 调用约定未知 |
| [0x420628](0x420628.c) | \`std::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x420658](0x420658.c) | \`std::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | 移除不可达块 |
| [0x4206c0](0x4206c0.c) | \`std::\_\_cxx11::stoi\` | 功能未能确认；可见对 string::c\_str 的调用。 | 未确认 | — |
| [0x420704](0x420704.c) | \`std::\_\_cxx11::to\_string\` | 功能未能确认。 | 未确认 | — |
| [0x42074c](0x42074c.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x42076c](0x42076c.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x420788](0x420788.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x4207b8](0x4207b8.c) | \`std::thread::operator=\` | thread：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x4207f8](0x4207f8.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x420820](0x420820.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x420858](0x420858.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x420880](0x420880.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x4208a8](0x4208a8.c) | \`std::atomic::operator.cast.to.bool\` | atomic：将对象转换为布尔值。 | 已注释 | — |
| [0x4208f4](0x4208f4.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x420908](0x420908.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x42091c](0x42091c.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x420938](0x420938.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x420978](0x420978.c) | \`mmi::utils::BaseService::onRpcRequest\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4209a0](0x4209a0.c) | \`mmi::utils::BaseService::onListenerUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4209bc](0x4209bc.c) | \`mmi::utils::BaseService::onKeyEvent\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4209d8](0x4209d8.c) | \`mmi::utils::BaseService::onSystemPowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4209f0](0x4209f0.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420a0c](0x420a0c.c) | \`FUN\_00420a0c\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x420a48](0x420a48.c) | \`FUN\_00420a48\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x420a74](0x420a74.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x420a94](0x420a94.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x420ab4](0x420ab4.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x420abc](0x420abc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x420ac4](0x420ac4.c) | \`FUN\_00420ac4\` | 将调用转交给 std::\_\_cxx11::string::string。 | 已注释 | — |
| [0x420ae4](0x420ae4.c) | \`FUN\_00420ae4\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x420b04](0x420b04.c) | \`FUN\_00420b04\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x420b24](0x420b24.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x420b98](0x420b98.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x420bc8](0x420bc8.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x420c04](0x420c04.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(long,std::integral\_constant&lt;bool,true&gt;)\` | 功能未能确认。 | 未确认 | — |
| [0x420c44](0x420c44.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;\` | 功能未能确认；可见对 \_Save\_errno::\_Save\_errno、std::\_\_throw\_invalid\_argument 的调用。 | 未确认 | — |
| [0x420d48](0x420d48.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x420e84](0x420e84.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x420ea0](0x420ea0.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x420ef8](0x420ef8.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x420f54](0x420f54.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x420f78](0x420f78.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x420fb0](0x420fb0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x421010](0x421010.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x421030](0x421030.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x421080](0x421080.c) | \`FUN\_00421080\` | 将调用转交给 FUN\_00422814。 | 已注释 | — |
| [0x4210a0](0x4210a0.c) | \`FUN\_004210a0\` | 将调用转交给 FUN\_00421080。 | 已注释 | — |
| [0x4210c0](0x4210c0.c) | \`FUN\_004210c0\` | 功能未能确认；函数体调用了 FUN\_004210a0。 | 未确认 | — |
| [0x4210e8](0x4210e8.c) | \`FUN\_004210e8\` | 功能未能确认；函数体调用了 FUN\_0042283c、FUN\_00422858。 | 未确认 | — |
| [0x421144](0x421144.c) | \`FUN\_00421144\` | 将调用转交给 FUN\_004228b8。 | 已注释 | — |
| [0x421164](0x421164.c) | \`FUN\_00421164\` | 将调用转交给 FUN\_00421144。 | 已注释 | — |
| [0x421184](0x421184.c) | \`FUN\_00421184\` | 功能未能确认；函数体调用了 FUN\_00421164。 | 未确认 | — |
| [0x4211ac](0x4211ac.c) | \`FUN\_004211ac\` | 功能未能确认；函数体调用了 FUN\_004228e0、FUN\_004228fc。 | 未确认 | — |
| [0x421208](0x421208.c) | \`FUN\_00421208\` | 功能未能确认；函数体调用了 FUN\_00422970。 | 未确认 | — |
| [0x421238](0x421238.c) | \`FUN\_00421238\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x4212c4](0x4212c4.c) | \`FUN\_004212c4\` | 功能未能确认；函数体调用了 FUN\_00422ac0、FUN\_00422a60。 | 未确认 | — |
| [0x421308](0x421308.c) | \`FUN\_00421308\` | 将调用转交给 FUN\_00422b04。 | 已注释 | — |
| [0x421324](0x421324.c) | \`FUN\_00421324\` | 功能未能确认；可见对 const、allocator 的调用。 | 未确认 | — |
| [0x4213f0](0x4213f0.c) | \`FUN\_004213f0\` | 功能未能确认；函数体调用了 FUN\_00422bbc、FUN\_00422b5c。 | 未确认 | — |
| [0x421434](0x421434.c) | \`FUN\_00421434\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x42145c](0x42145c.c) | \`FUN\_0042145c\` | 将调用转交给 FUN\_00422c00。 | 已注释 | — |
| [0x421478](0x421478.c) | \`FUN\_00421478\` | 功能未能确认；函数体调用了 FUN\_00422c1c、FUN\_00422a10。 | 未确认 | — |
| [0x4214e0](0x4214e0.c) | \`FUN\_004214e0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x421570](0x421570.c) | \`FUN\_00421570\` | 功能未能确认；函数体调用了 FUN\_00422e10、FUN\_00422a10。 | 未确认 | — |
| [0x4215b8](0x4215b8.c) | \`FUN\_004215b8\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x42165c](0x42165c.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x421684](0x421684.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x4216b0](0x4216b0.c) | \`std::\_\_cxx11::string::substr\` | 功能未能确认；可见对 \_M\_check、string 的调用。 | 未确认 | — |
| [0x421708](0x421708.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x421734](0x421734.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x4219f8](0x4219f8.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x421a24](0x421a24.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x421ac0](0x421ac0.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x421af8](0x421af8.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x421b78](0x421b78.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x421bb0](0x421bb0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x421bb8](0x421bb8.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x421d68](0x421d68.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x421d88](0x421d88.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x421dd8](0x421dd8.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x421e58](0x421e58.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x421e84](0x421e84.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x421eac](0x421eac.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x421ee4](0x421ee4.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x421f10](0x421f10.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x421f54](0x421f54.c) | \`FUN\_00421f54\` | 将调用转交给 FUN\_00423a94。 | 已注释 | — |
| [0x421f74](0x421f74.c) | \`FUN\_00421f74\` | 功能未能确认；函数体调用了 FUN\_00423b14、FUN\_00423b28。 | 未确认 | — |
| [0x421fc4](0x421fc4.c) | \`FUN\_00421fc4\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x422018](0x422018.c) | \`FUN\_00422018\` | 功能未能确认；函数体调用了 FUN\_00423b68、FUN\_00423b7c。 | 未确认 | — |
| [0x422048](0x422048.c) | \`FUN\_00422048\` | 返回表达式 (param\_1\[1\] - \*param\_1 &gt;&gt; 3) \* -0x3333333333333333 的值。 | 已注释 | — |
| [0x422080](0x422080.c) | \`FUN\_00422080\` | 功能未能确认；函数体调用了 FUN\_00423c1c。 | 未确认 | — |
| [0x4220a4](0x4220a4.c) | \`FUN\_004220a4\` | 功能未能确认；函数体调用了 FUN\_00423c1c。 | 未确认 | — |
| [0x4220cc](0x4220cc.c) | \`FUN\_004220cc\` | 返回表达式 \*param\_1 + param\_2 \* 0x28 的值。 | 已注释 | — |
| [0x422100](0x422100.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;int,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x42212c](0x42212c.c) | \`std::chrono::operator&lt;=\` | 功能未能确认。 | 未确认 | — |
| [0x42215c](0x42215c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::zero\` | 功能未能确认；可见对 zero 的调用。 | 未确认 | — |
| [0x422184](0x422184.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x4221ac](0x4221ac.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x4221c4](0x4221c4.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x42221c](0x42221c.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x422238](0x422238.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x422288](0x422288.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x4222a4](0x4222a4.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x422308](0x422308.c) | \`std::this\_thread::sleep\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 zero、count 的调用。 | 未确认 | — |
| [0x4223c4](0x4223c4.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x422408](0x422408.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x422424](0x422424.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x422440](0x422440.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x422468](0x422468.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x422490](0x422490.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x4224b4](0x4224b4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x4224dc](0x4224dc.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x422548](0x422548.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x422598](0x422598.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x42267c](0x42267c.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x422690](0x422690.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x4226d4](0x4226d4.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x4226e8](0x4226e8.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x422744](0x422744.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x422764](0x422764.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x422784](0x422784.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x4227d4](0x4227d4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x4227e8](0x4227e8.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x422814](0x422814.c) | \`FUN\_00422814\` | 功能未能确认；函数体调用了 FUN\_00423f54、FUN\_00423f74。 | 未确认 | — |
| [0x42283c](0x42283c.c) | \`FUN\_0042283c\` | 将调用转交给 FUN\_00423f90。 | 已注释 | — |
| [0x422858](0x422858.c) | \`FUN\_00422858\` | 将调用转交给 FUN\_00423fac。 | 已注释 | — |
| [0x422874](0x422874.c) | \`FUN\_00422874\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x4228b8](0x4228b8.c) | \`FUN\_004228b8\` | 功能未能确认；函数体调用了 FUN\_00423fc8、FUN\_00423fe8。 | 未确认 | — |
| [0x4228e0](0x4228e0.c) | \`FUN\_004228e0\` | 将调用转交给 FUN\_00424004。 | 已注释 | — |
| [0x4228fc](0x4228fc.c) | \`FUN\_004228fc\` | 将调用转交给 FUN\_00424020。 | 已注释 | — |
| [0x422918](0x422918.c) | \`FUN\_00422918\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x42295c](0x42295c.c) | \`std::move&lt;unsigned\_int&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x422970](0x422970.c) | \`FUN\_00422970\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x422a10](0x422a10.c) | \`FUN\_00422a10\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422a24](0x422a24.c) | \`std::forward&lt;std::\_\_cxx11::string&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x422a38](0x422a38.c) | \`FUN\_00422a38\` | 将调用转交给 FUN\_00424300。 | 已注释 | — |
| [0x422a60](0x422a60.c) | \`FUN\_00422a60\` | 功能未能确认；函数体调用了 FUN\_0042283c、FUN\_00424350。 | 未确认 | — |
| [0x422ac0](0x422ac0.c) | \`FUN\_00422ac0\` | 功能未能确认；函数体调用了 FUN\_00422b04、FUN\_0042283c。 | 未确认 | — |
| [0x422af0](0x422af0.c) | \`FUN\_00422af0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422b04](0x422b04.c) | \`FUN\_00422b04\` | 将调用转交给 FUN\_004243a4。 | 已注释 | — |
| [0x422b20](0x422b20.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x422b34](0x422b34.c) | \`FUN\_00422b34\` | 将调用转交给 FUN\_004243c4。 | 已注释 | — |
| [0x422b5c](0x422b5c.c) | \`FUN\_00422b5c\` | 功能未能确认；函数体调用了 FUN\_004228e0、FUN\_00424414。 | 未确认 | — |
| [0x422bbc](0x422bbc.c) | \`FUN\_00422bbc\` | 功能未能确认；函数体调用了 FUN\_00422c00、FUN\_004228e0。 | 未确认 | — |
| [0x422bec](0x422bec.c) | \`FUN\_00422bec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422c00](0x422c00.c) | \`FUN\_00422c00\` | 将调用转交给 FUN\_00424468。 | 已注释 | — |
| [0x422c1c](0x422c1c.c) | \`FUN\_00422c1c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422c30](0x422c30.c) | \`std::forward&lt;std::\_Placeholder&lt;1&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x422c44](0x422c44.c) | \`FUN\_00422c44\` | 功能未能确认；函数体调用了 FUN\_00424488、FUN\_00422a10。 | 未确认 | — |
| [0x422cb0](0x422cb0.c) | \`FUN\_00422cb0\` | 直接返回常量 1。 | 已注释 | — |
| [0x422cc4](0x422cc4.c) | \`FUN\_00422cc4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422cd8](0x422cd8.c) | \`FUN\_00422cd8\` | 功能未能确认；函数体调用了 FUN\_00422cc4、FUN\_004244ec。 | 未确认 | — |
| [0x422d14](0x422d14.c) | \`FUN\_00422d14\` | 功能未能确认；函数体调用了 FUN\_0042455c、FUN\_00424598。 | 未确认 | — |
| [0x422d58](0x422d58.c) | \`FUN\_00422d58\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x422e10](0x422e10.c) | \`FUN\_00422e10\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422e24](0x422e24.c) | \`FUN\_00422e24\` | 功能未能确认；函数体调用了 FUN\_00422e10、FUN\_00422a10。 | 未确认 | — |
| [0x422e74](0x422e74.c) | \`FUN\_00422e74\` | 功能未能确认；函数体调用了 FUN\_00422a10、FUN\_00422ed0。 | 未确认 | — |
| [0x422ed0](0x422ed0.c) | \`FUN\_00422ed0\` | 功能未能确认；函数体调用了 FUN\_00422a10、FUN\_00422f0c。 | 未确认 | — |
| [0x422f0c](0x422f0c.c) | \`FUN\_00422f0c\` | 功能未能确认；函数体调用了 FUN\_00422a10。 | 未确认 | — |
| [0x422f3c](0x422f3c.c) | \`FUN\_00422f3c\` | 功能未能确认；函数体调用了 FUN\_00422e10、FUN\_00422a10。 | 未确认 | — |
| [0x422f94](0x422f94.c) | \`FUN\_00422f94\` | 功能未能确认；函数体调用了 FUN\_00422a10。 | 未确认 | — |
| [0x42301c](0x42301c.c) | \`FUN\_0042301c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x423078](0x423078.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x4230e0](0x4230e0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x4231ac](0x4231ac.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x4231c4](0x4231c4.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4231ec](0x4231ec.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x423204](0x423204.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x42322c](0x42322c.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x423250](0x423250.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x423320](0x423320.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x4233e0](0x4233e0.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x423448](0x423448.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x4234e0](0x4234e0.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x423508](0x423508.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x423528](0x423528.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x423548](0x423548.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x423598](0x423598.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x4235ac](0x4235ac.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4235d8](0x4235d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x423610](0x423610.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x423638](0x423638.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x423850](0x423850.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x4239b0](0x4239b0.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x423a74](0x423a74.c) | \`FUN\_00423a74\` | 将调用转交给 FUN\_00424c9c。 | 已注释 | — |
| [0x423a94](0x423a94.c) | \`FUN\_00423a94\` | 将调用转交给 FUN\_00424c64。 | 已注释 | — |
| [0x423ab4](0x423ab4.c) | \`FUN\_00423ab4\` | 功能未能确认；函数体调用了 FUN\_00424cbc、FUN\_00423a74。 | 未确认 | — |
| [0x423b14](0x423b14.c) | \`FUN\_00423b14\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423b28](0x423b28.c) | \`FUN\_00423b28\` | 将调用转交给 FUN\_00424cf8。 | 已注释 | — |
| [0x423b54](0x423b54.c) | \`FUN\_00423b54\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423b68](0x423b68.c) | \`FUN\_00423b68\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423b7c](0x423b7c.c) | \`FUN\_00423b7c\` | 功能未能确认；函数体调用了 FUN\_004220a4、FUN\_00424d20。 | 未确认 | — |
| [0x423c1c](0x423c1c.c) | \`FUN\_00423c1c\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x423c44](0x423c44.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x423c84](0x423c84.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x423cc0](0x423cc0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x423cdc](0x423cdc.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x423cf8](0x423cf8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423d10](0x423d10.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x423dd4](0x423dd4.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x423df8](0x423df8.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x423e20](0x423e20.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x423e3c](0x423e3c.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x423e58](0x423e58.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x423e98](0x423e98.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x423ed0](0x423ed0.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x423ef0](0x423ef0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x423f2c](0x423f2c.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x423f54](0x423f54.c) | \`FUN\_00423f54\` | 将调用转交给 FUN\_004251cc。 | 已注释 | — |
| [0x423f74](0x423f74.c) | \`FUN\_00423f74\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x423f90](0x423f90.c) | \`FUN\_00423f90\` | 将调用转交给 FUN\_004251e0。 | 已注释 | — |
| [0x423fac](0x423fac.c) | \`FUN\_00423fac\` | 将调用转交给 FUN\_004251fc。 | 已注释 | — |
| [0x423fc8](0x423fc8.c) | \`FUN\_00423fc8\` | 将调用转交给 FUN\_00425218。 | 已注释 | — |
| [0x423fe8](0x423fe8.c) | \`FUN\_00423fe8\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x424004](0x424004.c) | \`FUN\_00424004\` | 将调用转交给 FUN\_0042522c。 | 已注释 | — |
| [0x424020](0x424020.c) | \`FUN\_00424020\` | 将调用转交给 FUN\_00425248。 | 已注释 | — |
| [0x42403c](0x42403c.c) | \`std::forward&lt;unsigned\_int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x424050](0x424050.c) | \`FUN\_00424050\` | 功能未能确认；函数体调用了 FUN\_00425264。 | 未确认 | — |
| [0x424088](0x424088.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x4240b0](0x4240b0.c) | \`FUN\_004240b0\` | 功能未能确认；可见对 \_M\_check\_len、begin 的调用。 | 未确认 | — |
| [0x4242c8](0x4242c8.c) | \`FUN\_004242c8\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x424300](0x424300.c) | \`FUN\_00424300\` | 功能未能确认；函数体调用了 FUN\_00421080、FUN\_0042283c。 | 未确认 | — |
| [0x42433c](0x42433c.c) | \`FUN\_0042433c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424350](0x424350.c) | \`FUN\_00424350\` | 功能未能确认；函数体调用了 FUN\_0042433c。 | 未确认 | — |
| [0x4243a4](0x4243a4.c) | \`FUN\_004243a4\` | 功能未能确认；函数体调用了 FUN\_00425528。 | 未确认 | — |
| [0x4243c4](0x4243c4.c) | \`FUN\_004243c4\` | 功能未能确认；函数体调用了 FUN\_00421144、FUN\_004228e0。 | 未确认 | — |
| [0x424400](0x424400.c) | \`FUN\_00424400\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424414](0x424414.c) | \`FUN\_00424414\` | 功能未能确认；函数体调用了 FUN\_00424400。 | 未确认 | — |
| [0x424468](0x424468.c) | \`FUN\_00424468\` | 功能未能确认；函数体调用了 FUN\_00425544。 | 未确认 | — |
| [0x424488](0x424488.c) | \`FUN\_00424488\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42449c](0x42449c.c) | \`FUN\_0042449c\` | 功能未能确认；函数体调用了 FUN\_00422a10、FUN\_00425560。 | 未确认 | — |
| [0x4244ec](0x4244ec.c) | \`FUN\_004244ec\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x42455c](0x42455c.c) | \`FUN\_0042455c\` | 功能未能确认；函数体调用了 FUN\_00425668。 | 未确认 | — |
| [0x424584](0x424584.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x424598](0x424598.c) | \`FUN\_00424598\` | 功能未能确认；函数体调用了 FUN\_00425684、FUN\_004256bc。 | 未确认 | — |
| [0x4245e8](0x4245e8.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x424604](0x424604.c) | \`FUN\_00424604\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x424620](0x424620.c) | \`FUN\_00424620\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x424684](0x424684.c) | \`FUN\_00424684\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x4246b4](0x4246b4.c) | \`FUN\_004246b4\` | 功能未能确认；函数体调用了 FUN\_00422e10。 | 未确认 | — |
| [0x4246e4](0x4246e4.c) | \`FUN\_004246e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4246f8](0x4246f8.c) | \`FUN\_004246f8\` | 功能未能确认；函数体调用了 FUN\_00425734、FUN\_00422a10。 | 未确认 | — |
| [0x424738](0x424738.c) | \`FUN\_00424738\` | 将调用转交给 FUN\_00425750。 | 已注释 | — |
| [0x424760](0x424760.c) | \`FUN\_00424760\` | 将调用转交给 FUN\_00424738。 | 已注释 | — |
| [0x424788](0x424788.c) | \`FUN\_00424788\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x4247e0](0x4247e0.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x424808](0x424808.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x4248e4](0x4248e4.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x424900](0x424900.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x424938](0x424938.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x424958](0x424958.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x424994](0x424994.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4249bc](0x4249bc.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4249d0](0x4249d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x424a44](0x424a44.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x424a6c](0x424a6c.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x424b38](0x424b38.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x424b5c](0x424b5c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x424ba0](0x424ba0.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x424bd8](0x424bd8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x424bec](0x424bec.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string\*,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x424c3c](0x424c3c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x424c64](0x424c64.c) | \`FUN\_00424c64\` | 功能未能确认；函数体调用了 FUN\_0042591c。 | 未确认 | — |
| [0x424c9c](0x424c9c.c) | \`FUN\_00424c9c\` | 将调用转交给 FUN\_0042593c。 | 已注释 | — |
| [0x424cbc](0x424cbc.c) | \`FUN\_00424cbc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x424cf8](0x424cf8.c) | \`FUN\_00424cf8\` | 将调用转交给 FUN\_00425980。 | 已注释 | — |
| [0x424d20](0x424d20.c) | \`FUN\_00424d20\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424d34](0x424d34.c) | \`FUN\_00424d34\` | 功能未能确认；函数体调用了 FUN\_00424d20、FUN\_00425a00。 | 未确认 | — |
| [0x424d6c](0x424d6c.c) | \`FUN\_00424d6c\` | 功能未能确认；函数体调用了 FUN\_00425a4c、FUN\_00422080。 | 未确认 | — |
| [0x424fc4](0x424fc4.c) | \`FUN\_00424fc4\` | 功能未能确认；函数体调用了 FUN\_004220a4、FUN\_00425bdc。 | 未确认 | — |
| [0x424ffc](0x424ffc.c) | \`FUN\_00424ffc\` | 功能未能确认；函数体调用了 FUN\_00425b50。 | 未确认 | — |
| [0x425040](0x425040.c) | \`FUN\_00425040\` | 功能未能确认；函数体调用了 FUN\_00425b50。 | 未确认 | — |
| [0x425090](0x425090.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x4250ac](0x4250ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4250c4](0x4250c4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4250dc](0x4250dc.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x425118](0x425118.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x425134](0x425134.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x425150](0x425150.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x425170](0x425170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x425184](0x425184.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x4251b4](0x4251b4.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4251cc](0x4251cc.c) | \`FUN\_004251cc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4251e0](0x4251e0.c) | \`FUN\_004251e0\` | 将调用转交给 FUN\_00425d6c。 | 已注释 | — |
| [0x4251fc](0x4251fc.c) | \`FUN\_004251fc\` | 将调用转交给 FUN\_00425d88。 | 已注释 | — |
| [0x425218](0x425218.c) | \`FUN\_00425218\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x42522c](0x42522c.c) | \`FUN\_0042522c\` | 将调用转交给 FUN\_00425da4。 | 已注释 | — |
| [0x425248](0x425248.c) | \`FUN\_00425248\` | 将调用转交给 FUN\_00425dc0。 | 已注释 | — |
| [0x425264](0x425264.c) | \`FUN\_00425264\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4252ac](0x4252ac.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_int\*,std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x4252d4](0x4252d4.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x4253a0](0x4253a0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x4253c4](0x4253c4.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x425408](0x425408.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x425440](0x425440.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_int\*,std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x425454](0x425454.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_int\*,unsigned\_int\*,std::allocator&lt;unsigned\_int&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x4254a4](0x4254a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::destroy&lt;unsigned\_int&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x4254cc](0x4254cc.c) | \`FUN\_004254cc\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x425510](0x425510.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_int\*,std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x425528](0x425528.c) | \`FUN\_00425528\` | 将调用转交给 FUN\_00425ebc。 | 已注释 | — |
| [0x425544](0x425544.c) | \`FUN\_00425544\` | 将调用转交给 FUN\_00425ed8。 | 已注释 | — |
| [0x425560](0x425560.c) | \`FUN\_00425560\` | 功能未能确认；函数体调用了 FUN\_00425ef4、FUN\_00422a10。 | 未确认 | — |
| [0x4255b4](0x4255b4.c) | \`FUN\_004255b4\` | 功能未能确认；函数体调用了 FUN\_00425f60。 | 未确认 | — |
| [0x4255e8](0x4255e8.c) | \`FUN\_004255e8\` | 将调用转交给 FUN\_00425fb4。 | 已注释 | — |
| [0x425610](0x425610.c) | \`FUN\_00425610\` | 功能未能确认；函数体调用了 FUN\_00424488、FUN\_00425f4c。 | 未确认 | — |
| [0x425668](0x425668.c) | \`FUN\_00425668\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x425684](0x425684.c) | \`FUN\_00425684\` | 功能未能确认；函数体调用了 FUN\_0042600c。 | 未确认 | — |
| [0x4256bc](0x4256bc.c) | \`FUN\_004256bc\` | 功能未能确认；函数体调用了 FUN\_00426034、FUN\_00426050。 | 未确认 | — |
| [0x425734](0x425734.c) | \`FUN\_00425734\` | 将调用转交给 FUN\_0042611c。 | 已注释 | — |
| [0x425750](0x425750.c) | \`FUN\_00425750\` | 功能未能确认；函数体调用了 FUN\_00426130、FUN\_00426144。 | 未确认 | — |
| [0x4257b0](0x4257b0.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4257d0](0x4257d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4257e4](0x4257e4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x425814](0x425814.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42585c](0x42585c.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42587c](0x42587c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x4258a4](0x4258a4.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::\_\_cxx11::string,std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x4258c8](0x4258c8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x4258f8](0x4258f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x42591c](0x42591c.c) | \`FUN\_0042591c\` | 将调用转交给 FUN\_004262bc。 | 已注释 | — |
| [0x42593c](0x42593c.c) | \`FUN\_0042593c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x425950](0x425950.c) | \`FUN\_00425950\` | 将调用转交给 FUN\_004262d0。 | 已注释 | — |
| [0x425980](0x425980.c) | \`FUN\_00425980\` | 功能未能确认；函数体调用了 FUN\_004262f4、FUN\_00426308。 | 未确认 | — |
| [0x4259c8](0x4259c8.c) | \`FUN\_004259c8\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x425a00](0x425a00.c) | \`FUN\_00425a00\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x425a4c](0x425a4c.c) | \`FUN\_00425a4c\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x425b18](0x425b18.c) | \`FUN\_00425b18\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x425b50](0x425b50.c) | \`FUN\_00425b50\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425b64](0x425b64.c) | \`FUN\_00425b64\` | 功能未能确认；函数体调用了 FUN\_00426370、FUN\_00426394。 | 未确认 | — |
| [0x425bb4](0x425bb4.c) | \`FUN\_00425bb4\` | 将调用转交给 FUN\_004263c4。 | 已注释 | — |
| [0x425bdc](0x425bdc.c) | \`FUN\_00425bdc\` | 功能未能确认；函数体调用了 FUN\_00423c1c。 | 未确认 | — |
| [0x425c2c](0x425c2c.c) | \`FUN\_00425c2c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x425c44](0x425c44.c) | \`FUN\_00425c44\` | 功能未能确认；函数体调用了 FUN\_00423c1c。 | 未确认 | — |
| [0x425c90](0x425c90.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x425cdc](0x425cdc.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x425cfc](0x425cfc.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x425d18](0x425d18.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x425d34](0x425d34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x425d48](0x425d48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x425d6c](0x425d6c.c) | \`FUN\_00425d6c\` | 将调用转交给 FUN\_00426544。 | 已注释 | — |
| [0x425d88](0x425d88.c) | \`FUN\_00425d88\` | 将调用转交给 FUN\_00426558。 | 已注释 | — |
| [0x425da4](0x425da4.c) | \`FUN\_00425da4\` | 将调用转交给 FUN\_00426574。 | 已注释 | — |
| [0x425dc0](0x425dc0.c) | \`FUN\_00425dc0\` | 将调用转交给 FUN\_00426588。 | 已注释 | — |
| [0x425ddc](0x425ddc.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x425dfc](0x425dfc.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x425e28](0x425e28.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x425e50](0x425e50.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_int,std::move\_iterator&lt;unsigned\_int\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x425e74](0x425e74.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_int\*&gt;,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x425ea4](0x425ea4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::destroy&lt;unsigned\_int&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x425ebc](0x425ebc.c) | \`FUN\_00425ebc\` | 将调用转交给 FUN\_0042667c。 | 已注释 | — |
| [0x425ed8](0x425ed8.c) | \`FUN\_00425ed8\` | 将调用转交给 FUN\_00426698。 | 已注释 | — |
| [0x425ef4](0x425ef4.c) | \`FUN\_00425ef4\` | 功能未能确认；可见对 \_Head\_base 的调用。 | 未确认 | — |
| [0x425f1c](0x425f1c.c) | \`FUN\_00425f1c\` | 功能未能确认；函数体调用了 FUN\_00422a10。 | 未确认 | — |
| [0x425f4c](0x425f4c.c) | \`FUN\_00425f4c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425f60](0x425f60.c) | \`FUN\_00425f60\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | — |
| [0x425f7c](0x425f7c.c) | \`std::forward&lt;std::\_Placeholder&lt;1&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x425f90](0x425f90.c) | \`std::\_Head\_base&lt;1ul,std::\_Placeholder&lt;1&gt;,true&gt;::\_Head\_base&lt;std::\_Placeholder&lt;1&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x425fb4](0x425fb4.c) | \`FUN\_00425fb4\` | 功能未能确认；函数体调用了 FUN\_004266e0、FUN\_004266f4。 | 未确认 | — |
| [0x42600c](0x42600c.c) | \`FUN\_0042600c\` | 将调用转交给 FUN\_00426724。 | 已注释 | — |
| [0x426034](0x426034.c) | \`FUN\_00426034\` | 将调用转交给 FUN\_0042674c。 | 已注释 | — |
| [0x426050](0x426050.c) | \`FUN\_00426050\` | 将调用转交给 FUN\_00426768。 | 已注释 | — |
| [0x426074](0x426074.c) | \`FUN\_00426074\` | 将调用转交给 FUN\_0042677c。 | 已注释 | — |
| [0x426090](0x426090.c) | \`FUN\_00426090\` | 功能未能确认；函数体调用了 FUN\_00426798、FUN\_004267ac。 | 未确认 | — |
| [0x4260b8](0x4260b8.c) | \`FUN\_004260b8\` | 功能未能确认；函数体调用了 FUN\_004267cc、FUN\_00426768。 | 未确认 | — |
| [0x42611c](0x42611c.c) | \`FUN\_0042611c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426130](0x426130.c) | \`FUN\_00426130\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426144](0x426144.c) | \`FUN\_00426144\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426158](0x426158.c) | \`FUN\_00426158\` | 将调用转交给 FUN\_00426880。 | 已注释 | — |
| [0x426178](0x426178.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42618c](0x42618c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4261b0](0x4261b0.c) | \`std::\_\_addressof&lt;std::\_\_cxx11::string&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x4261c4](0x4261c4.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 string 的调用。 | 未确认 | 调用约定未知 |
| [0x4261e4](0x4261e4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x426200](0x426200.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x426214](0x426214.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x426264](0x426264.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x426288](0x426288.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x4262bc](0x4262bc.c) | \`FUN\_004262bc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4262d0](0x4262d0.c) | \`FUN\_004262d0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x4262f4](0x4262f4.c) | \`FUN\_004262f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426308](0x426308.c) | \`FUN\_00426308\` | 将调用转交给 FUN\_00420b04。 | 已注释 | — |
| [0x426328](0x426328.c) | \`FUN\_00426328\` | 功能未能确认；函数体调用了 FUN\_0042696c、FUN\_00426950。 | 未确认 | — |
| [0x426348](0x426348.c) | \`FUN\_00426348\` | 将调用转交给 FUN\_00426980。 | 已注释 | — |
| [0x426370](0x426370.c) | \`FUN\_00426370\` | 功能未能确认；函数体调用了 FUN\_004269dc。 | 未确认 | — |
| [0x426394](0x426394.c) | \`FUN\_00426394\` | 将调用转交给 FUN\_00426a00。 | 已注释 | — |
| [0x4263c4](0x4263c4.c) | \`FUN\_004263c4\` | 将调用转交给 FUN\_00420b04。 | 已注释 | — |
| [0x4263e8](0x4263e8.c) | \`FUN\_004263e8\` | 功能未能确认；函数体调用了 FUN\_00425b50。 | 未确认 | — |
| [0x42642c](0x42642c.c) | \`FUN\_0042642c\` | 功能未能确认。 | 未确认 | — |
| [0x426454](0x426454.c) | \`FUN\_00426454\` | 功能未能确认；函数体调用了 FUN\_00426ae4、FUN\_00426af8。 | 未确认 | — |
| [0x42649c](0x42649c.c) | \`FUN\_0042649c\` | 功能未能确认。 | 未确认 | — |
| [0x4264e4](0x4264e4.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x42650c](0x42650c.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x426528](0x426528.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x426544](0x426544.c) | \`FUN\_00426544\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426558](0x426558.c) | \`FUN\_00426558\` | 将调用转交给 FUN\_00426bf4。 | 已注释 | — |
| [0x426574](0x426574.c) | \`FUN\_00426574\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426588](0x426588.c) | \`FUN\_00426588\` | 将调用转交给 FUN\_00426c08。 | 已注释 | — |
| [0x4265a4](0x4265a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x4265c0](0x4265c0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x4265d4](0x4265d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x426624](0x426624.c) | \`std::move\_iterator&lt;unsigned\_int\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x426648](0x426648.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_int\*&gt;,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x42667c](0x42667c.c) | \`FUN\_0042667c\` | 将调用转交给 FUN\_00426c5c。 | 已注释 | — |
| [0x426698](0x426698.c) | \`FUN\_00426698\` | 将调用转交给 FUN\_00426c70。 | 已注释 | — |
| [0x4266b4](0x4266b4.c) | \`std::\_Head\_base&lt;1ul,std::\_Placeholder&lt;1&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4266cc](0x4266cc.c) | \`std::\_Head\_base&lt;1ul,std::\_Placeholder&lt;1&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x4266e0](0x4266e0.c) | \`FUN\_004266e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4266f4](0x4266f4.c) | \`FUN\_004266f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426708](0x426708.c) | \`FUN\_00426708\` | 将调用转交给 FUN\_00426c84。 | 已注释 | — |
| [0x426724](0x426724.c) | \`FUN\_00426724\` | 将调用转交给 FUN\_00426c98。 | 已注释 | — |
| [0x42674c](0x42674c.c) | \`FUN\_0042674c\` | 将调用转交给 FUN\_00426708。 | 已注释 | — |
| [0x426768](0x426768.c) | \`FUN\_00426768\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42677c](0x42677c.c) | \`FUN\_0042677c\` | 将调用转交给 FUN\_00425f60。 | 已注释 | — |
| [0x426798](0x426798.c) | \`FUN\_00426798\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4267ac](0x4267ac.c) | \`FUN\_004267ac\` | 功能未能确认；函数体调用了 FUN\_00426cbc。 | 未确认 | — |
| [0x4267cc](0x4267cc.c) | \`FUN\_004267cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4267e0](0x4267e0.c) | \`FUN\_004267e0\` | 功能未能确认；函数体调用了 FUN\_00426768。 | 未确认 | — |
| [0x426880](0x426880.c) | \`FUN\_00426880\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426894](0x426894.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x4268a8](0x4268a8.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x426950](0x426950.c) | \`FUN\_00426950\` | 将调用转交给 FUN\_00426d90。 | 已注释 | — |
| [0x42696c](0x42696c.c) | \`FUN\_0042696c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426980](0x426980.c) | \`FUN\_00426980\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4269dc](0x4269dc.c) | \`FUN\_004269dc\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x426a00](0x426a00.c) | \`FUN\_00426a00\` | 将调用转交给 FUN\_00426da8。 | 已注释 | — |
| [0x426a34](0x426a34.c) | \`FUN\_00426a34\` | 功能未能确认；函数体调用了 FUN\_00425b50。 | 未确认 | — |
| [0x426a78](0x426a78.c) | \`FUN\_00426a78\` | 功能未能确认。 | 未确认 | — |
| [0x426aa0](0x426aa0.c) | \`FUN\_00426aa0\` | 功能未能确认；函数体调用了 FUN\_00425c2c、FUN\_00426e50。 | 未确认 | — |
| [0x426ae4](0x426ae4.c) | \`FUN\_00426ae4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426af8](0x426af8.c) | \`FUN\_00426af8\` | 功能未能确认；函数体调用了 FUN\_00426e78、FUN\_00426e98。 | 未确认 | — |
| [0x426b60](0x426b60.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x426b74](0x426b74.c) | \`std::forward&lt;long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x426b88](0x426b88.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x426ba8](0x426ba8.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x426bc4](0x426bc4.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x426bd8](0x426bd8.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x426bf4](0x426bf4.c) | \`FUN\_00426bf4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426c08](0x426c08.c) | \`FUN\_00426c08\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426c1c](0x426c1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x426c30](0x426c30.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_int\*&gt;,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x426c5c](0x426c5c.c) | \`FUN\_00426c5c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426c70](0x426c70.c) | \`FUN\_00426c70\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426c84](0x426c84.c) | \`FUN\_00426c84\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426c98](0x426c98.c) | \`FUN\_00426c98\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x426cbc](0x426cbc.c) | \`FUN\_00426cbc\` | 将调用转交给 FUN\_00426f38。 | 已注释 | — |
| [0x426cd8](0x426cd8.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x426d08](0x426d08.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x426d30](0x426d30.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x426d48](0x426d48.c) | \`std::\_Construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x426d90](0x426d90.c) | \`FUN\_00426d90\` | 直接返回常量 0x666666666666666。 | 已注释 | — |
| [0x426da8](0x426da8.c) | \`FUN\_00426da8\` | 功能未能确认；函数体调用了 FUN\_00426fac、FUN\_004262f4。 | 未确认 | — |
| [0x426e50](0x426e50.c) | \`FUN\_00426e50\` | 将调用转交给 FUN\_00427064。 | 已注释 | — |
| [0x426e78](0x426e78.c) | \`FUN\_00426e78\` | 功能未能确认；函数体调用了 FUN\_00425b50。 | 未确认 | — |
| [0x426e98](0x426e98.c) | \`FUN\_00426e98\` | 将调用转交给 FUN\_004270a8。 | 已注释 | — |
| [0x426ec8](0x426ec8.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x426edc](0x426edc.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x426ef0](0x426ef0.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_int\*&gt;,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x426f38](0x426f38.c) | \`FUN\_00426f38\` | 将调用转交给 FUN\_004271a4。 | 已注释 | — |
| [0x426f54](0x426f54.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x426f6c](0x426f6c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x426fac](0x426fac.c) | \`FUN\_00426fac\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x426fdc](0x426fdc.c) | \`FUN\_00426fdc\` | 功能未能确认。 | 未确认 | — |
| [0x427004](0x427004.c) | \`FUN\_00427004\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42701c](0x42701c.c) | \`FUN\_0042701c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x427064](0x427064.c) | \`FUN\_00427064\` | 功能未能确认；函数体调用了 FUN\_00427254。 | 未确认 | — |
| [0x4270a8](0x4270a8.c) | \`FUN\_004270a8\` | 功能未能确认；函数体调用了 FUN\_00423b68、FUN\_0042649c。 | 未确认 | — |
| [0x427130](0x427130.c) | \`std::\_\_miter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x427150](0x427150.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_int\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x4271a4](0x4271a4.c) | \`FUN\_004271a4\` | 将调用转交给 FUN\_0042731c。 | 已注释 | — |
| [0x4271c0](0x4271c0.c) | \`FUN\_004271c0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4271d8](0x4271d8.c) | \`FUN\_004271d8\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x427218](0x427218.c) | \`std::swap&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x427240](0x427240.c) | \`FUN\_00427240\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x427254](0x427254.c) | \`FUN\_00427254\` | 功能未能确认；函数体调用了 FUN\_00427240。 | 未确认 | — |
| [0x4272a8](0x4272a8.c) | \`std::move\_iterator&lt;unsigned\_int\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x4272c0](0x4272c0.c) | \`std::\_\_miter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x4272d4](0x4272d4.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x4272e8](0x4272e8.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_int\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x42731c](0x42731c.c) | \`FUN\_0042731c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x427334](0x427334.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x42763c](0x42763c.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x4276a0](0x4276a0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x4276c8](0x4276c8.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4276f0](0x4276f0.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x42770c](0x42770c.c) | \`FUN\_0042770c\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x42773c](0x42773c.c) | \`FUN\_0042773c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x427764](0x427764.c) | \`FUN\_00427764\` | 将调用转交给 FUN\_00427788。 | 已注释 | — |
| [0x427788](0x427788.c) | \`FUN\_00427788\` | 将调用转交给 FUN\_004277a8。 | 已注释 | — |
| [0x4277a8](0x4277a8.c) | \`FUN\_004277a8\` | 功能未能确认；函数体调用了 FUN\_004277f4、FUN\_00427808。 | 未确认 | — |
| [0x4277f4](0x4277f4.c) | \`FUN\_004277f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x427808](0x427808.c) | \`FUN\_00427808\` | 功能未能确认；函数体调用了 FUN\_00427848、FUN\_00427864。 | 未确认 | — |
| [0x427828](0x427828.c) | \`FUN\_00427828\` | 功能未能确认；函数体调用了 FUN\_00427878、FUN\_00427894。 | 未确认 | — |
| [0x427848](0x427848.c) | \`FUN\_00427848\` | 将调用转交给 FUN\_004278a8。 | 已注释 | — |
| [0x427864](0x427864.c) | \`FUN\_00427864\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x427878](0x427878.c) | \`FUN\_00427878\` | 将调用转交给 FUN\_004278c4。 | 已注释 | — |
| [0x427894](0x427894.c) | \`FUN\_00427894\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4278a8](0x4278a8.c) | \`FUN\_004278a8\` | 将调用转交给 FUN\_00426158。 | 已注释 | — |
| [0x4278c4](0x4278c4.c) | \`FUN\_004278c4\` | 将调用转交给 FUN\_00425734。 | 已注释 | — |
| [0x4278e0](0x4278e0.c) | \`FUN\_004278e0\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x427904](0x427904.c) | \`FUN\_00427904\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x427940](0x427940.c) | \`FUN\_00427940\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x42797c](0x42797c.c) | \`FUN\_0042797c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x4279ac](0x4279ac.c) | \`FUN\_004279ac\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x4279dc](0x4279dc.c) | \`FUN\_004279dc\` | 功能未能确认。 | 未确认 | — |
| [0x427a18](0x427a18.c) | \`FUN\_00427a18\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x427a48](0x427a48.c) | \`FUN\_00427a48\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x427a94](0x427a94.c) | \`FUN\_00427a94\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x427ae4](0x427ae4.c) | \`FUN\_00427ae4\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、std::mutex::mutex 的调用。 | 未确认 | — |
| [0x427bbc](0x427bbc.c) | \`FUN\_00427bbc\` | 功能未能确认；可见对 mmi::utils::Condition::notify\_all、std::thread::joinable 的调用。 | 未确认 | — |
| [0x427c50](0x427c50.c) | \`FUN\_00427c50\` | 功能未能确认；记录 cf\_monitor 日志“Failed to get ILogManagerClient instance.”。 | 未确认 | — |
| [0x427d24](0x427d24.c) | \`FUN\_00427d24\` | 功能未能确认；可见对 lock\_guard、mmi::GetSystemUtcTimeMs 的调用。 | 未确认 | — |
| [0x427db0](0x427db0.c) | \`FUN\_00427db0\` | 功能未能确认；可见对 std::atomic::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x427e18](0x427e18.c) | \`FUN\_00427e18\` | 功能未能确认；记录 cf\_monitor 日志“Log upload started successfully.”。 | 未确认 | — |
| [0x427ee0](0x427ee0.c) | \`FUN\_00427ee0\` | 功能未能确认；可见对 mmi::utils::defaultFutureHolder、mmi::utils::FutureHolder::removeFuture 的调用。 | 未确认 | — |
| [0x427f74](0x427f74.c) | \`FUN\_00427f74\` | 功能未能确认；记录 cf\_monitor 日志“Success to send exception info message.”。 | 未确认 | — |
| [0x4284f8](0x4284f8.c) | \`FUN\_004284f8\` | 功能未能确认；可见对 mmi::utils::Condition::wait 的调用。 | 未确认 | — |
| [0x428544](0x428544.c) | \`FUN\_00428544\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x4285d4](0x4285d4.c) | \`FUN\_004285d4\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x428664](0x428664.c) | \`FUN\_00428664\` | 直接返回常量 1。 | 已注释 | — |
| [0x428678](0x428678.c) | \`FUN\_00428678\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42868c](0x42868c.c) | \`FUN\_0042868c\` | 功能未能确认；函数体调用了 FUN\_00428678、FUN\_0042892c。 | 未确认 | — |
| [0x4286c8](0x4286c8.c) | \`FUN\_004286c8\` | 功能未能确认；函数体调用了 FUN\_00428980、FUN\_00427e18。 | 未确认 | — |
| [0x428710](0x428710.c) | \`FUN\_00428710\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x4287c8](0x4287c8.c) | \`FUN\_004287c8\` | 直接返回常量 1。 | 已注释 | — |
| [0x4287dc](0x4287dc.c) | \`FUN\_004287dc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4287f0](0x4287f0.c) | \`FUN\_004287f0\` | 功能未能确认；函数体调用了 FUN\_004287dc、FUN\_00428a3c。 | 未确认 | — |
| [0x42882c](0x42882c.c) | \`FUN\_0042882c\` | 功能未能确认；函数体调用了 FUN\_00428a90、FUN\_00427ee0。 | 未确认 | — |
| [0x428874](0x428874.c) | \`FUN\_00428874\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x42892c](0x42892c.c) | \`FUN\_0042892c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x428980](0x428980.c) | \`FUN\_00428980\` | 功能未能确认；函数体调用了 FUN\_00428b4c、FUN\_00428b68。 | 未确认 | — |
| [0x4289a8](0x4289a8.c) | \`FUN\_004289a8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4289c4](0x4289c4.c) | \`FUN\_004289c4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x428a18](0x428a18.c) | \`FUN\_00428a18\` | 将调用转交给 FUN\_00428b7c。 | 已注释 | — |
| [0x428a3c](0x428a3c.c) | \`FUN\_00428a3c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x428a90](0x428a90.c) | \`FUN\_00428a90\` | 功能未能确认；函数体调用了 FUN\_00428b98、FUN\_00428bb4。 | 未确认 | — |
| [0x428ab8](0x428ab8.c) | \`FUN\_00428ab8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x428ad4](0x428ad4.c) | \`FUN\_00428ad4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x428b28](0x428b28.c) | \`FUN\_00428b28\` | 将调用转交给 FUN\_00428bc8。 | 已注释 | — |
| [0x428b4c](0x428b4c.c) | \`FUN\_00428b4c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x428b68](0x428b68.c) | \`FUN\_00428b68\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x428b7c](0x428b7c.c) | \`FUN\_00428b7c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x428b98](0x428b98.c) | \`FUN\_00428b98\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x428bb4](0x428bb4.c) | \`FUN\_00428bb4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x428bc8](0x428bc8.c) | \`FUN\_00428bc8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x428be4](0x428be4.c) | \`FUN\_00428be4\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x428ca4](0x428ca4.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_00428be4。 | 已注释 | — |
| [0x428cc0](0x428cc0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x428d34](0x428d34.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x428d4c](0x428d4c.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x428d84](0x428d84.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00427940。 | 已注释 | — |
| [0x428da4](0x428da4.c) | \`std::\_\_deque\_buf\_size\` | 功能未能确认；检查条件 param\_1 &lt; 0x200。 | 未确认 | 调用约定未知 |
| [0x428dd4](0x428dd4.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x428df8](0x428df8.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x428e14](0x428e14.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x428e44](0x428e44.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x428e5c](0x428e5c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x428e80](0x428e80.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x428eb8](0x428eb8.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x428edc](0x428edc.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x428efc](0x428efc.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x428f1c](0x428f1c.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x428f7c](0x428f7c.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x428fa0](0x428fa0.c) | \`std::shared\_ptr&lt;mmi::log::ILogManagerClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x428fc0](0x428fc0.c) | \`FUN\_00428fc0\` | 将调用转交给 FUN\_004293a8。 | 已注释 | — |
| [0x428fe0](0x428fe0.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x429004](0x429004.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x429024](0x429024.c) | \`FUN\_00429024\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x429074](0x429074.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x429098](0x429098.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4290b8](0x4290b8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x429100](0x429100.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x429128](0x429128.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42914c](0x42914c.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x42916c](0x42916c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x429190](0x429190.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4291b0](0x4291b0.c) | \`FUN\_004291b0\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x4291f8](0x4291f8.c) | \`FUN\_004291f8\` | 将调用转交给 FUN\_004291b0。 | 已注释 | — |
| [0x429220](0x429220.c) | \`std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x429240](0x429240.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x429260](0x429260.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x429294](0x429294.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x4292c8](0x4292c8.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x4292ec](0x4292ec.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x429320](0x429320.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x429344](0x429344.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x429368](0x429368.c) | \`FUN\_00429368\` | 将调用转交给 FUN\_00429a34。 | 已注释 | — |
| [0x429388](0x429388.c) | \`FUN\_00429388\` | 将调用转交给 FUN\_00429a60。 | 已注释 | — |
| [0x4293a8](0x4293a8.c) | \`FUN\_004293a8\` | 功能未能确认；函数体调用了 FUN\_00429b0c、FUN\_00429b44。 | 未确认 | — |
| [0x429410](0x429410.c) | \`FUN\_00429410\` | 功能未能确认；函数体调用了 FUN\_00429be4、FUN\_00429bf8。 | 未确认 | — |
| [0x42944c](0x42944c.c) | \`FUN\_0042944c\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x429478](0x429478.c) | \`FUN\_00429478\` | 功能未能确认；函数体调用了 FUN\_00429c60、FUN\_00429c74。 | 未确认 | — |
| [0x4294c0](0x4294c0.c) | \`FUN\_004294c0\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x429564](0x429564.c) | \`FUN\_00429564\` | 将调用转交给 FUN\_00429edc。 | 已注释 | — |
| [0x42958c](0x42958c.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x4295d8](0x4295d8.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x429608](0x429608.c) | \`FUN\_00429608\` | 调用 FUN\_0042a024 并返回其结果。 | 已注释 | — |
| [0x429628](0x429628.c) | \`FUN\_00429628\` | 将调用转交给 FUN\_0042a058。 | 已注释 | — |
| [0x429644](0x429644.c) | \`FUN\_00429644\` | 将调用转交给 FUN\_0042a084。 | 已注释 | — |
| [0x429664](0x429664.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x4296c8](0x4296c8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x429710](0x429710.c) | \`FUN\_00429710\` | 调用 std::\_\_shared\_ptr::operator\_cast\_to\_bool 并返回其结果。 | 已注释 | — |
| [0x429734](0x429734.c) | \`FUN\_00429734\` | 将调用转交给 FUN\_0042a19c。 | 已注释 | — |
| [0x429750](0x429750.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x42976c](0x42976c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x429790](0x429790.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4297b0](0x4297b0.c) | \`FUN\_004297b0\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |
| [0x42986c](0x42986c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x429888](0x429888.c) | \`FUN\_00429888\` | 功能未能确认；可见对 function 的调用。 | 未确认 | — |
| [0x4298f8](0x4298f8.c) | \`FUN\_004298f8\` | 功能未能确认；可见对 function 的调用。 | 未确认 | — |
| [0x429968](0x429968.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x4299f8](0x4299f8.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x429a0c](0x429a0c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x429a34](0x429a34.c) | \`FUN\_00429a34\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x429a60](0x429a60.c) | \`FUN\_00429a60\` | 将调用转交给 FUN\_0042a5e0。 | 已注释 | — |
| [0x429a80](0x429a80.c) | \`FUN\_00429a80\` | 将调用转交给 FUN\_0042a628。 | 已注释 | — |
| [0x429aa0](0x429aa0.c) | \`FUN\_00429aa0\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x429b0c](0x429b0c.c) | \`FUN\_00429b0c\` | 功能未能确认；函数体调用了 FUN\_0042a6ec。 | 未确认 | — |
| [0x429b44](0x429b44.c) | \`FUN\_00429b44\` | 功能未能确认；函数体调用了 FUN\_0042a6ec。 | 未确认 | — |
| [0x429b7c](0x429b7c.c) | \`FUN\_00429b7c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x429b90](0x429b90.c) | \`FUN\_00429b90\` | 功能未能确认；函数体调用了 FUN\_0042a6ec、FUN\_0042a744。 | 未确认 | — |
| [0x429be4](0x429be4.c) | \`FUN\_00429be4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x429bf8](0x429bf8.c) | \`FUN\_00429bf8\` | 功能未能确认；可见对 swap、\_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x429c3c](0x429c3c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x429c60](0x429c60.c) | \`FUN\_00429c60\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x429c74](0x429c74.c) | \`FUN\_00429c74\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x429c88](0x429c88.c) | \`FUN\_00429c88\` | 功能未能确认；函数体调用了 FUN\_00429c60、FUN\_00429c74。 | 未确认 | — |
| [0x429cd8](0x429cd8.c) | \`FUN\_00429cd8\` | 功能未能确认；函数体调用了 FUN\_00429c74、FUN\_00429d34。 | 未确认 | — |
| [0x429d34](0x429d34.c) | \`FUN\_00429d34\` | 功能未能确认；函数体调用了 FUN\_00429c74、FUN\_00429d70。 | 未确认 | — |
| [0x429d70](0x429d70.c) | \`FUN\_00429d70\` | 功能未能确认；函数体调用了 FUN\_00429c74。 | 未确认 | — |
| [0x429da0](0x429da0.c) | \`FUN\_00429da0\` | 功能未能确认；函数体调用了 FUN\_00429c60、FUN\_00429c74。 | 未确认 | — |
| [0x429df8](0x429df8.c) | \`FUN\_00429df8\` | 功能未能确认；函数体调用了 FUN\_00429c74。 | 未确认 | — |
| [0x429e80](0x429e80.c) | \`FUN\_00429e80\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x429edc](0x429edc.c) | \`FUN\_00429edc\` | 功能未能确认；函数体调用了 FUN\_0042aa90、FUN\_0042aa58。 | 未确认 | — |
| [0x429f54](0x429f54.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x429f68](0x429f68.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x429fc8](0x429fc8.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x42a024](0x42a024.c) | \`FUN\_0042a024\` | 调用 FUN\_0042ab68 并返回其结果。 | 已注释 | — |
| [0x42a058](0x42a058.c) | \`FUN\_0042a058\` | 功能未能确认；函数体调用了 FUN\_00429b0c、FUN\_0042ab98。 | 未确认 | — |
| [0x42a084](0x42a084.c) | \`FUN\_0042a084\` | 功能未能确认；函数体调用了 FUN\_0042abd8、FUN\_0042abb0。 | 未确认 | — |
| [0x42a0f0](0x42a0f0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42a110](0x42a110.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42a130](0x42a130.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42a174](0x42a174.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x42a19c](0x42a19c.c) | \`FUN\_0042a19c\` | 将调用转交给 FUN\_0042accc。 | 已注释 | — |
| [0x42a1b8](0x42a1b8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x42a1d4](0x42a1d4.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x42a1f8](0x42a1f8.c) | \`FUN\_0042a1f8\` | 功能未能确认；可见对 get 的调用。 | 未确认 | — |
| [0x42a234](0x42a234.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x42a270](0x42a270.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x42a28c](0x42a28c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x42a2a8](0x42a2a8.c) | \`FUN\_0042a2a8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42a2bc](0x42a2bc.c) | \`FUN\_0042a2bc\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x42a2ec](0x42a2ec.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x42a314](0x42a314.c) | \`FUN\_0042a314\` | 功能未能确认；可见对 unique\_lock、optional 的调用。 | 未确认 | — |
| [0x42a3f8](0x42a3f8.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42a40c](0x42a40c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x42a43c](0x42a43c.c) | \`FUN\_0042a43c\` | 功能未能确认；可见对 unique\_lock、push\_back 的调用。 | 未确认 | — |
| [0x42a4f8](0x42a4f8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x42a534](0x42a534.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_hash\_code、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x42a5c4](0x42a5c4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x42a5e0](0x42a5e0.c) | \`FUN\_0042a5e0\` | 功能未能确认；函数体调用了 FUN\_0042b430、FUN\_0042b478。 | 未确认 | — |
| [0x42a628](0x42a628.c) | \`FUN\_0042a628\` | 将调用转交给 FUN\_0042b610。 | 已注释 | — |
| [0x42a648](0x42a648.c) | \`FUN\_0042a648\` | 功能未能确认；函数体调用了 FUN\_0042b624。 | 未确认 | — |
| [0x42a6a4](0x42a6a4.c) | \`FUN\_0042a6a4\` | 功能未能确认；函数体调用了 FUN\_0042b664、FUN\_0042b6bc。 | 未确认 | — |
| [0x42a6ec](0x42a6ec.c) | \`FUN\_0042a6ec\` | 功能未能确认。 | 未确认 | — |
| [0x42a744](0x42a744.c) | \`FUN\_0042a744\` | 功能未能确认；函数体调用了 FUN\_0042b6ec、FUN\_00429b7c。 | 未确认 | — |
| [0x42a878](0x42a878.c) | \`FUN\_0042a878\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42a88c](0x42a88c.c) | \`FUN\_0042a88c\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x42a8e8](0x42a8e8.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x42a92c](0x42a92c.c) | \`FUN\_0042a92c\` | 功能未能确认；函数体调用了 FUN\_00429c60。 | 未确认 | — |
| [0x42a95c](0x42a95c.c) | \`FUN\_0042a95c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42a970](0x42a970.c) | \`FUN\_0042a970\` | 功能未能确认；函数体调用了 FUN\_0042b7d8、FUN\_00429c74。 | 未确认 | — |
| [0x42a9b0](0x42a9b0.c) | \`FUN\_0042a9b0\` | 将调用转交给 FUN\_0042b7f4。 | 已注释 | — |
| [0x42a9d8](0x42a9d8.c) | \`FUN\_0042a9d8\` | 将调用转交给 FUN\_0042a9b0。 | 已注释 | — |
| [0x42aa00](0x42aa00.c) | \`FUN\_0042aa00\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x42aa58](0x42aa58.c) | \`FUN\_0042aa58\` | 功能未能确认；函数体调用了 FUN\_0042b854、FUN\_0042b8b8。 | 未确认 | — |
| [0x42aa90](0x42aa90.c) | \`FUN\_0042aa90\` | 功能未能确认；函数体调用了 FUN\_0042b92c、FUN\_0042b990。 | 未确认 | — |
| [0x42ab68](0x42ab68.c) | \`FUN\_0042ab68\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x42ab98](0x42ab98.c) | \`FUN\_0042ab98\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42abb0](0x42abb0.c) | \`FUN\_0042abb0\` | 将调用转交给 FUN\_0042ba30。 | 已注释 | — |
| [0x42abd8](0x42abd8.c) | \`FUN\_0042abd8\` | 功能未能确认；函数体调用了 FUN\_00429b7c、FUN\_0042abb0。 | 未确认 | — |
| [0x42ac58](0x42ac58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42ac6c](0x42ac6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42ac80](0x42ac80.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x42accc](0x42accc.c) | \`FUN\_0042accc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42ace4](0x42ace4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x42acfc](0x42acfc.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x42adcc](0x42adcc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x42ade4](0x42ade4.c) | \`FUN\_0042ade4\` | 将调用转交给 FUN\_0042be28。 | 已注释 | — |
| [0x42ae14](0x42ae14.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42ae28](0x42ae28.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x42ae6c](0x42ae6c.c) | \`std::forward&lt;mmi::mmi\_error\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42ae80](0x42ae80.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x42ae9c](0x42ae9c.c) | \`FUN\_0042ae9c\` | 功能未能确认；函数体调用了 FUN\_0042c020。 | 未确认 | — |
| [0x42aefc](0x42aefc.c) | \`FUN\_0042aefc\` | 调用 FUN\_0042c074 并返回其结果。 | 已注释 | — |
| [0x42af1c](0x42af1c.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x42af6c](0x42af6c.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x42afa8](0x42afa8.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x42afc4](0x42afc4.c) | \`std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x42b020](0x42b020.c) | \`FUN\_0042b020\` | 功能未能确认；函数体调用了 FUN\_0042a2a8、FUN\_0042c0f8。 | 未确认 | — |
| [0x42b050](0x42b050.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42b064](0x42b064.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x42b0c4](0x42b0c4.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x42b120](0x42b120.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x42b150](0x42b150.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x42b174](0x42b174.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x42b19c](0x42b19c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x42b1d4](0x42b1d4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x42b20c](0x42b20c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x42b2f8](0x42b2f8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x42b430](0x42b430.c) | \`FUN\_0042b430\` | 功能未能确认；函数体调用了 FUN\_0042c55c、FUN\_0042c57c。 | 未确认 | — |
| [0x42b478](0x42b478.c) | \`FUN\_0042b478\` | 功能未能确认；可见对 std::\_\_deque\_buf\_size 的调用。 | 未确认 | — |
| [0x42b610](0x42b610.c) | \`FUN\_0042b610\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x42b624](0x42b624.c) | \`FUN\_0042b624\` | 功能未能确认；可见对 std::\_\_deque\_buf\_size 的调用。 | 未确认 | — |
| [0x42b664](0x42b664.c) | \`FUN\_0042b664\` | 功能未能确认；函数体调用了 FUN\_0042c6d0、FUN\_0042c6e4。 | 未确认 | — |
| [0x42b69c](0x42b69c.c) | \`FUN\_0042b69c\` | 将调用转交给 FUN\_0042c708。 | 已注释 | — |
| [0x42b6bc](0x42b6bc.c) | \`FUN\_0042b6bc\` | 将调用转交给 FUN\_0042c71c。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x42b6ec](0x42b6ec.c) | \`FUN\_0042b6ec\` | 将调用转交给 std::\_\_deque\_buf\_size。 | 已注释 | — |
| [0x42b704](0x42b704.c) | \`FUN\_0042b704\` | 将调用转交给 FUN\_0042c740。 | 已注释 | — |
| [0x42b730](0x42b730.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x42b770](0x42b770.c) | \`std::move&lt;mmi::log::ILogManagerClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42b784](0x42b784.c) | \`std::swap&lt;mmi::log::ILogManagerClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x42b7d8](0x42b7d8.c) | \`FUN\_0042b7d8\` | 将调用转交给 FUN\_0042c768。 | 已注释 | — |
| [0x42b7f4](0x42b7f4.c) | \`FUN\_0042b7f4\` | 功能未能确认；函数体调用了 FUN\_0042c77c、FUN\_0042c790。 | 未确认 | — |
| [0x42b854](0x42b854.c) | \`FUN\_0042b854\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42b868](0x42b868.c) | \`FUN\_0042b868\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x42b8b8](0x42b8b8.c) | \`FUN\_0042b8b8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x42b92c](0x42b92c.c) | \`FUN\_0042b92c\` | 功能未能确认；函数体调用了 FUN\_0042c7c4。 | 未确认 | — |
| [0x42b990](0x42b990.c) | \`FUN\_0042b990\` | 功能未能确认；可见对 std::\_\_deque\_buf\_size 的调用。 | 未确认 | — |
| [0x42b9c4](0x42b9c4.c) | \`FUN\_0042b9c4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x42ba30](0x42ba30.c) | \`FUN\_0042ba30\` | 将调用转交给 FUN\_00420ae4。 | 已注释 | — |
| [0x42ba54](0x42ba54.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42baf0](0x42baf0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x42bb44](0x42bb44.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x42bb6c](0x42bb6c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x42bb8c](0x42bb8c.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x42bbac](0x42bbac.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x42bcc0](0x42bcc0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x42bdec](0x42bdec.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x42be0c](0x42be0c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x42be28](0x42be28.c) | \`FUN\_0042be28\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42be70](0x42be70.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42be84](0x42be84.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42bee0](0x42bee0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x42bf24](0x42bf24.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x42bf3c](0x42bf3c.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42bf50](0x42bf50.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x42bfa4](0x42bfa4.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42bfb8](0x42bfb8.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x42c00c](0x42c00c.c) | \`FUN\_0042c00c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c020](0x42c020.c) | \`FUN\_0042c020\` | 功能未能确认；函数体调用了 FUN\_0042c00c。 | 未确认 | — |
| [0x42c074](0x42c074.c) | \`FUN\_0042c074\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x42c08c](0x42c08c.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x42c0c4](0x42c0c4.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x42c0e4](0x42c0e4.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x42c0f8](0x42c0f8.c) | \`FUN\_0042c0f8\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x42c198](0x42c198.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42c1ac](0x42c1ac.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x42c200](0x42c200.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x42c2a0](0x42c2a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x42c2f8](0x42c2f8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42c314](0x42c314.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x42c348](0x42c348.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x42c360](0x42c360.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x42c3b8](0x42c3b8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x42c3e8](0x42c3e8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 功能未能确认；可见将 param\_2 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x42c4ac](0x42c4ac.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x42c4d4](0x42c4d4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x42c55c](0x42c55c.c) | \`FUN\_0042c55c\` | 将调用转交给 FUN\_0042d694。 | 已注释 | — |
| [0x42c57c](0x42c57c.c) | \`FUN\_0042c57c\` | 功能未能确认。 | 未确认 | — |
| [0x42c5b0](0x42c5b0.c) | \`FUN\_0042c5b0\` | 功能未能确认；函数体调用了 FUN\_0042b664、FUN\_0042d6a8。 | 未确认 | — |
| [0x42c614](0x42c614.c) | \`FUN\_0042c614\` | 功能未能确认；函数体调用了 FUN\_0042b990。 | 未确认 | — |
| [0x42c6a0](0x42c6a0.c) | \`FUN\_0042c6a0\` | 将调用转交给 FUN\_0042d6d0。 | 已注释 | — |
| [0x42c6d0](0x42c6d0.c) | \`FUN\_0042c6d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c6e4](0x42c6e4.c) | \`FUN\_0042c6e4\` | 将调用转交给 FUN\_0042d6f4。 | 已注释 | — |
| [0x42c708](0x42c708.c) | \`FUN\_0042c708\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x42c71c](0x42c71c.c) | \`FUN\_0042c71c\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x42c740](0x42c740.c) | \`FUN\_0042c740\` | 将调用转交给 FUN\_0042d708。 | 已注释 | — |
| [0x42c768](0x42c768.c) | \`FUN\_0042c768\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c77c](0x42c77c.c) | \`FUN\_0042c77c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c790](0x42c790.c) | \`FUN\_0042c790\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c7a4](0x42c7a4.c) | \`FUN\_0042c7a4\` | 将调用转交给 FUN\_0042d750。 | 已注释 | — |
| [0x42c7c4](0x42c7c4.c) | \`FUN\_0042c7c4\` | 功能未能确认；函数体调用了 FUN\_0042d764、FUN\_0042d7ac。 | 未确认 | — |
| [0x42ca00](0x42ca00.c) | \`FUN\_0042ca00\` | 将调用转交给 FUN\_0042d7f4。 | 已注释 | — |
| [0x42ca28](0x42ca28.c) | \`FUN\_0042ca28\` | 将调用转交给 std::\_\_deque\_buf\_size。 | 已注释 | — |
| [0x42ca40](0x42ca40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x42cb64](0x42cb64.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42cb7c](0x42cb7c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x42cba4](0x42cba4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x42cbc0](0x42cbc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42cbe8](0x42cbe8.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42cbfc](0x42cbfc.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42cc20](0x42cc20.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42cc40](0x42cc40.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x42cc60](0x42cc60.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cc74](0x42cc74.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cc88](0x42cc88.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cc9c](0x42cc9c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x42cd04](0x42cd04.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42cd34](0x42cd34.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x42cda0](0x42cda0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x42cdbc](0x42cdbc.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x42cde0](0x42cde0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42cdfc](0x42cdfc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x42cf04](0x42cf04.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42cf18](0x42cf18.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x42cf6c](0x42cf6c.c) | \`FUN\_0042cf6c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42cf80](0x42cf80.c) | \`FUN\_0042cf80\` | 功能未能确认；函数体调用了 FUN\_0042cf6c、FUN\_0042dde8。 | 未确认 | — |
| [0x42cfb8](0x42cfb8.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x42cfe0](0x42cfe0.c) | \`FUN\_0042cfe0\` | 功能未能确认；可见对 begin、base 的调用。 | 未确认 | — |
| [0x42d1f8](0x42d1f8.c) | \`FUN\_0042d1f8\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x42d230](0x42d230.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42d244](0x42d244.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x42d27c](0x42d27c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x42d2a4](0x42d2a4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x42d4bc](0x42d4bc.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x42d4f4](0x42d4f4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42d508](0x42d508.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42d524](0x42d524.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x42d570](0x42d570.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42d58c](0x42d58c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42d5a8](0x42d5a8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x42d62c](0x42d62c.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x42d650](0x42d650.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x42d66c](0x42d66c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x42d694](0x42d694.c) | \`FUN\_0042d694\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x42d6a8](0x42d6a8.c) | \`FUN\_0042d6a8\` | 将调用转交给 FUN\_0042e5c0。 | 已注释 | — |
| [0x42d6d0](0x42d6d0.c) | \`FUN\_0042d6d0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x42d6f4](0x42d6f4.c) | \`FUN\_0042d6f4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x42d708](0x42d708.c) | \`FUN\_0042d708\` | 功能未能确认；函数体调用了 FUN\_0042e610、FUN\_0042e624。 | 未确认 | — |
| [0x42d750](0x42d750.c) | \`FUN\_0042d750\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42d764](0x42d764.c) | \`FUN\_0042d764\` | 功能未能确认；函数体调用了 FUN\_0042e644、FUN\_0042e658。 | 未确认 | — |
| [0x42d7ac](0x42d7ac.c) | \`FUN\_0042d7ac\` | 功能未能确认；函数体调用了 FUN\_0042e644、FUN\_0042e6ac。 | 未确认 | — |
| [0x42d7f4](0x42d7f4.c) | \`FUN\_0042d7f4\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x42d850](0x42d850.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42d874](0x42d874.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42d894](0x42d894.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x42d8d4](0x42d8d4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x42d91c](0x42d91c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x42d93c](0x42d93c.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42d950](0x42d950.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42d978](0x42d978.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x42d998](0x42d998.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x42d9b8](0x42d9b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x42da68](0x42da68.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x42da88](0x42da88.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x42daac](0x42daac.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42dac0](0x42dac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42db10](0x42db10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42db24](0x42db24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42db38](0x42db38.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x42db54](0x42db54.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x42db7c](0x42db7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x42dc1c](0x42dc1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42dc40](0x42dc40.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x42dda4](0x42dda4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42ddb8](0x42ddb8.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42ddcc](0x42ddcc.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x42dde8](0x42dde8.c) | \`FUN\_0042dde8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x42de34](0x42de34.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x42de5c](0x42de5c.c) | \`FUN\_0042de5c\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x42df28](0x42df28.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x42df4c](0x42df4c.c) | \`FUN\_0042df4c\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x42df90](0x42df90.c) | \`FUN\_0042df90\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x42dfc8](0x42dfc8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x42dfdc](0x42dfdc.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x42dff0](0x42dff0.c) | \`FUN\_0042dff0\` | 功能未能确认；函数体调用了 FUN\_0042ea50、FUN\_0042ea74。 | 未确认 | — |
| [0x42e040](0x42e040.c) | \`FUN\_0042e040\` | 将调用转交给 FUN\_0042eaa4。 | 已注释 | — |
| [0x42e068](0x42e068.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42e094](0x42e094.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x42e0d0](0x42e0d0.c) | \`FUN\_0042e0d0\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x42e114](0x42e114.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x42e12c](0x42e12c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x42e178](0x42e178.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x42e1a0](0x42e1a0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x42e26c](0x42e26c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x42e290](0x42e290.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x42e2d4](0x42e2d4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x42e30c](0x42e30c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x42e320](0x42e320.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x42e334](0x42e334.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x42e384](0x42e384.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x42e3ac](0x42e3ac.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42e3d8](0x42e3d8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x42e414](0x42e414.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x42e458](0x42e458.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x42e470](0x42e470.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x42e4ac](0x42e4ac.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42e4c0](0x42e4c0.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x42e4f4](0x42e4f4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42e508](0x42e508.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42e51c](0x42e51c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x42e538](0x42e538.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x42e55c](0x42e55c.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x42e578](0x42e578.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x42e59c](0x42e59c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x42e5c0](0x42e5c0.c) | \`FUN\_0042e5c0\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x42e610](0x42e610.c) | \`FUN\_0042e610\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42e624](0x42e624.c) | \`FUN\_0042e624\` | 将调用转交给 FUN\_00420ae4。 | 已注释 | — |
| [0x42e644](0x42e644.c) | \`FUN\_0042e644\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42e658](0x42e658.c) | \`FUN\_0042e658\` | 功能未能确认；函数体调用了 FUN\_0042ecc8、FUN\_0042ecdc。 | 未确认 | — |
| [0x42e6ac](0x42e6ac.c) | \`FUN\_0042e6ac\` | 功能未能确认；函数体调用了 FUN\_0042ecc8、FUN\_0042ed10。 | 未确认 | — |
| [0x42e700](0x42e700.c) | \`FUN\_0042e700\` | 直接返回常量 0x111111111111111。 | 已注释 | — |
| [0x42e718](0x42e718.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42e72c](0x42e72c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42e740](0x42e740.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42e768](0x42e768.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x42e7a8](0x42e7a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42e7d8](0x42e7d8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42e7ec](0x42e7ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42e804](0x42e804.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x42e82c](0x42e82c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x42e84c](0x42e84c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x42e884](0x42e884.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42e898](0x42e898.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x42e8ac](0x42e8ac.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x42e8ec](0x42e8ec.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42e928](0x42e928.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x42e97c](0x42e97c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x42e994](0x42e994.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x42e9c8](0x42e9c8.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x42e9dc](0x42e9dc.c) | \`FUN\_0042e9dc\` | 功能未能确认；函数体调用了 FUN\_0042f030、FUN\_0042f014。 | 未确认 | — |
| [0x42e9fc](0x42e9fc.c) | \`FUN\_0042e9fc\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 5 的值。 | 已注释 | — |
| [0x42ea28](0x42ea28.c) | \`FUN\_0042ea28\` | 将调用转交给 FUN\_0042f044。 | 已注释 | — |
| [0x42ea50](0x42ea50.c) | \`FUN\_0042ea50\` | 功能未能确认；函数体调用了 FUN\_0042f094。 | 未确认 | — |
| [0x42ea74](0x42ea74.c) | \`FUN\_0042ea74\` | 将调用转交给 FUN\_0042f0b8。 | 已注释 | — |
| [0x42eaa4](0x42eaa4.c) | \`FUN\_0042eaa4\` | 功能未能确认；可见对 function 的调用。 | 未确认 | — |
| [0x42eac8](0x42eac8.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42eaf0](0x42eaf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42eb20](0x42eb20.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42eb40](0x42eb40.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x42eb6c](0x42eb6c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42eb94](0x42eb94.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x42ebb8](0x42ebb8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x42ebe8](0x42ebe8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x42ec0c](0x42ec0c.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42ec34](0x42ec34.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42ec64](0x42ec64.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x42ec84](0x42ec84.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42ec98](0x42ec98.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x42ecb4](0x42ecb4.c) | \`FUN\_0042ecb4\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x42ecc8](0x42ecc8.c) | \`FUN\_0042ecc8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42ecdc](0x42ecdc.c) | \`FUN\_0042ecdc\` | 将调用转交给 FUN\_0042f2cc。 | 已注释 | — |
| [0x42ed10](0x42ed10.c) | \`FUN\_0042ed10\` | 将调用转交给 FUN\_0042f330。 | 已注释 | — |
| [0x42ed44](0x42ed44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42eda0](0x42eda0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42edb4](0x42edb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42edd8](0x42edd8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x42ee00](0x42ee00.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x42ee1c](0x42ee1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x42eeb4](0x42eeb4.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x42eed0](0x42eed0.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42eee4](0x42eee4.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42ef30](0x42ef30.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x42efc8](0x42efc8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x42f014](0x42f014.c) | \`FUN\_0042f014\` | 将调用转交给 FUN\_0042f5f4。 | 已注释 | — |
| [0x42f030](0x42f030.c) | \`FUN\_0042f030\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42f044](0x42f044.c) | \`FUN\_0042f044\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x42f094](0x42f094.c) | \`FUN\_0042f094\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x42f0b8](0x42f0b8.c) | \`FUN\_0042f0b8\` | 将调用转交给 FUN\_0042f608。 | 已注释 | — |
| [0x42f0ec](0x42f0ec.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42f134](0x42f134.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42f158](0x42f158.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42f174](0x42f174.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x42f188](0x42f188.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42f1d8](0x42f1d8.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x42f1fc](0x42f1fc.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x42f230](0x42f230.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42f278](0x42f278.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42f29c](0x42f29c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x42f2b8](0x42f2b8.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x42f2cc](0x42f2cc.c) | \`FUN\_0042f2cc\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x42f330](0x42f330.c) | \`FUN\_0042f330\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x42f3ac](0x42f3ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42f3c4](0x42f3c4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x42f3d8](0x42f3d8.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42f3f8](0x42f3f8.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42f418](0x42f418.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x42f470](0x42f470.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x42f488](0x42f488.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x42f4a4](0x42f4a4.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x42f4c4](0x42f4c4.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42f4e8](0x42f4e8.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42f508](0x42f508.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42f530](0x42f530.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42f544](0x42f544.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x42f580](0x42f580.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x42f5f4](0x42f5f4.c) | \`FUN\_0042f5f4\` | 直接返回常量 0x7ffffffffffffff。 | 已注释 | — |
| [0x42f608](0x42f608.c) | \`FUN\_0042f608\` | 功能未能确认；函数体调用了 FUN\_0042fa2c、FUN\_0042fa84。 | 未确认 | — |
| [0x42f6b0](0x42f6b0.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42f6c4](0x42f6c4.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x42f6e4](0x42f6e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42f6f8](0x42f6f8.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42f7a0](0x42f7a0.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42f7b4](0x42f7b4.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x42f7d4](0x42f7d4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x42f7e8](0x42f7e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42f7fc](0x42f7fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42f810](0x42f810.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x42f830](0x42f830.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x42f884](0x42f884.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x42f8d0](0x42f8d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x42f920](0x42f920.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x42f93c](0x42f93c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42f968](0x42f968.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42f97c](0x42f97c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42f990](0x42f990.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42f9e0](0x42f9e0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x42f9fc](0x42f9fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42fa2c](0x42fa2c.c) | \`FUN\_0042fa2c\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x42fa5c](0x42fa5c.c) | \`FUN\_0042fa5c\` | 功能未能确认。 | 未确认 | — |
| [0x42fa84](0x42fa84.c) | \`FUN\_0042fa84\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42fa9c](0x42fa9c.c) | \`FUN\_0042fa9c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x42fae4](0x42fae4.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x42fb14](0x42fb14.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x42fb3c](0x42fb3c.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x42fb54](0x42fb54.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x42fb9c](0x42fb9c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x42fbdc](0x42fbdc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x42fc38](0x42fc38.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x42fc74](0x42fc74.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x42fc88](0x42fc88.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42fcb0](0x42fcb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42fcc4](0x42fcc4.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x42fce0](0x42fce0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42fd04](0x42fd04.c) | \`FUN\_0042fd04\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42fd1c](0x42fd1c.c) | \`FUN\_0042fd1c\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x42fd5c](0x42fd5c.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x42fd74](0x42fd74.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x42fdb4](0x42fdb4.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42fddc](0x42fddc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x42fe14](0x42fe14.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42fe44](0x42fe44.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42fe70](0x42fe70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42fe88](0x42fe88.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42feb0](0x42feb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42fed4](0x42fed4.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42ff04](0x42ff04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42ff50](0x42ff50.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42ff80](0x42ff80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42ff94](0x42ff94.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x42ffa8](0x42ffa8.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x42ffec](0x42ffec.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x430048](0x430048.c) | \`FUN\_00430048\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x430078](0x430078.c) | \`FUN\_00430078\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x4300a0](0x4300a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x4300dc](0x4300dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x430104](0x430104.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x430148](0x430148.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4301a0](0x4301a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x4301e8](0x4301e8.c) | \`FUN\_004301e8\` | 将调用转交给 FUN\_00430250。 | 已注释 | — |
| [0x43020c](0x43020c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x430228](0x430228.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x430250](0x430250.c) | \`FUN\_00430250\` | 将调用转交给 FUN\_004302a8。 | 已注释 | — |
| [0x430270](0x430270.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x430284](0x430284.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x4302a8](0x4302a8.c) | \`FUN\_004302a8\` | 功能未能确认；函数体调用了 FUN\_00430344、FUN\_00430358。 | 未确认 | — |
| [0x4302f4](0x4302f4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x430344](0x430344.c) | \`FUN\_00430344\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x430358](0x430358.c) | \`FUN\_00430358\` | 功能未能确认；函数体调用了 FUN\_004303c4、FUN\_004303e0。 | 未确认 | — |
| [0x430378](0x430378.c) | \`FUN\_00430378\` | 功能未能确认；函数体调用了 FUN\_004303f4、FUN\_00430410。 | 未确认 | — |
| [0x430398](0x430398.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4303c4](0x4303c4.c) | \`FUN\_004303c4\` | 将调用转交给 FUN\_0043044c。 | 已注释 | — |
| [0x4303e0](0x4303e0.c) | \`FUN\_004303e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4303f4](0x4303f4.c) | \`FUN\_004303f4\` | 将调用转交给 FUN\_00430468。 | 已注释 | — |
| [0x430410](0x430410.c) | \`FUN\_00430410\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x430424](0x430424.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x43044c](0x43044c.c) | \`FUN\_0043044c\` | 将调用转交给 FUN\_0042c7a4。 | 已注释 | — |
| [0x430468](0x430468.c) | \`FUN\_00430468\` | 将调用转交给 FUN\_0042b7d8。 | 已注释 | — |
| [0x430484](0x430484.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x43049c](0x43049c.c) | \`FUN\_0043049c\` | 功能未能确认；可见对 atomic、std::thread::thread 的调用。 | 未确认 | — |
| [0x4306b0](0x4306b0.c) | \`FUN\_004306b0\` | 功能未能确认；可见对 close、function 的调用。 | 未确认 | — |
| [0x430710](0x430710.c) | \`FUN\_00430710\` | 功能未能确认；可见对 thread 的调用。 | 未确认 | — |
| [0x430778](0x430778.c) | \`FUN\_00430778\` | 功能未能确认；可见对 std::thread::joinable、std::thread::join 的调用。 | 未确认 | — |
| [0x4307c4](0x4307c4.c) | \`FUN\_004307c4\` | 将调用转交给 FUN\_00430e40。 | 已注释 | — |
| [0x4307f0](0x4307f0.c) | \`FUN\_004307f0\` | 将调用转交给 FUN\_00430e7c。 | 已注释 | — |
| [0x43081c](0x43081c.c) | \`FUN\_0043081c\` | 功能未能确认；可见对 fwrite、std::atomic::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x4308e0](0x4308e0.c) | \`FUN\_004308e0\` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x430ae8](0x430ae8.c) | \`FUN\_00430ae8\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、std::\_\_cxx11::string::length 的调用。 | 未确认 | 子程序不返回 |
| [0x430c30](0x430c30.c) | \`FUN\_00430c30\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x430c90](0x430c90.c) | \`\_INIT\_4\` | 将调用转交给 FUN\_00430c30。 | 已注释 | — |
| [0x430cac](0x430cac.c) | \`FUN\_00430cac\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x430ccc](0x430ccc.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::insert、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x430d14](0x430d14.c) | \`FUN\_00430d14\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x430d34](0x430d34.c) | \`FUN\_00430d34\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x430d54](0x430d54.c) | \`FUN\_00430d54\` | 功能未能确认；函数体调用了 FUN\_00430fd8、FUN\_00430fec。 | 未确认 | — |
| [0x430d9c](0x430d9c.c) | \`FUN\_00430d9c\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x430e40](0x430e40.c) | \`FUN\_00430e40\` | 功能未能确认；函数体调用了 FUN\_00431254、FUN\_004312e4。 | 未确认 | — |
| [0x430e7c](0x430e7c.c) | \`FUN\_00430e7c\` | 功能未能确认；可见对 swap、function 的调用。 | 未确认 | — |
| [0x430eb8](0x430eb8.c) | \`FUN\_00430eb8\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x430ee0](0x430ee0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x430f3c](0x430f3c.c) | \`FUN\_00430f3c\` | 功能未能确认；可见对 \_Vector\_base 的调用。 | 未确认 | — |
| [0x430f9c](0x430f9c.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x430fd8](0x430fd8.c) | \`FUN\_00430fd8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x430fec](0x430fec.c) | \`FUN\_00430fec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x431000](0x431000.c) | \`FUN\_00431000\` | 功能未能确认；函数体调用了 FUN\_00430fd8、FUN\_00430fec。 | 未确认 | — |
| [0x431050](0x431050.c) | \`FUN\_00431050\` | 功能未能确认；函数体调用了 FUN\_00430fec、FUN\_004310ac。 | 未确认 | — |
| [0x4310ac](0x4310ac.c) | \`FUN\_004310ac\` | 功能未能确认；函数体调用了 FUN\_00430fec、FUN\_004310e8。 | 未确认 | — |
| [0x4310e8](0x4310e8.c) | \`FUN\_004310e8\` | 功能未能确认；函数体调用了 FUN\_00430fec。 | 未确认 | — |
| [0x431118](0x431118.c) | \`FUN\_00431118\` | 功能未能确认；函数体调用了 FUN\_00430fd8、FUN\_00430fec。 | 未确认 | — |
| [0x431170](0x431170.c) | \`FUN\_00431170\` | 功能未能确认；函数体调用了 FUN\_00430fec。 | 未确认 | — |
| [0x4311f8](0x4311f8.c) | \`FUN\_004311f8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x431254](0x431254.c) | \`FUN\_00431254\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x4312e4](0x4312e4.c) | \`FUN\_004312e4\` | 功能未能确认；函数体调用了 FUN\_0043166c。 | 未确认 | — |
| [0x431344](0x431344.c) | \`FUN\_00431344\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x4313d4](0x4313d4.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x431434](0x431434.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x43145c](0x43145c.c) | \`FUN\_0043145c\` | 将调用转交给 FUN\_00431764。 | 已注释 | — |
| [0x431494](0x431494.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x431504](0x431504.c) | \`FUN\_00431504\` | 功能未能确认；函数体调用了 FUN\_00430fd8。 | 未确认 | — |
| [0x431534](0x431534.c) | \`FUN\_00431534\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x431548](0x431548.c) | \`FUN\_00431548\` | 功能未能确认；函数体调用了 FUN\_00431800、FUN\_00430fec。 | 未确认 | — |
| [0x431588](0x431588.c) | \`FUN\_00431588\` | 将调用转交给 FUN\_0043181c。 | 已注释 | — |
| [0x4315b0](0x4315b0.c) | \`FUN\_004315b0\` | 将调用转交给 FUN\_00431588。 | 已注释 | — |
| [0x4315d8](0x4315d8.c) | \`FUN\_004315d8\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x431630](0x431630.c) | \`FUN\_00431630\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x431658](0x431658.c) | \`FUN\_00431658\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43166c](0x43166c.c) | \`FUN\_0043166c\` | 功能未能确认；函数体调用了 FUN\_00431658。 | 未确认 | — |
| [0x4316c0](0x4316c0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x4316d4](0x4316d4.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x431728](0x431728.c) | \`FUN\_00431728\` | 功能未能确认；函数体调用了 FUN\_0043187c、FUN\_00431890。 | 未确认 | — |
| [0x431764](0x431764.c) | \`FUN\_00431764\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x431800](0x431800.c) | \`FUN\_00431800\` | 将调用转交给 FUN\_004318e4。 | 已注释 | — |
| [0x43181c](0x43181c.c) | \`FUN\_0043181c\` | 功能未能确认；函数体调用了 FUN\_004318f8、FUN\_0043190c。 | 未确认 | — |
| [0x43187c](0x43187c.c) | \`FUN\_0043187c\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x431890](0x431890.c) | \`FUN\_00431890\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x4318b4](0x4318b4.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4318e4](0x4318e4.c) | \`FUN\_004318e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4318f8](0x4318f8.c) | \`FUN\_004318f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43190c](0x43190c.c) | \`FUN\_0043190c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x431920](0x431920.c) | \`FUN\_00431920\` | 将调用转交给 FUN\_00431974。 | 已注释 | — |
| [0x431940](0x431940.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x431974](0x431974.c) | \`FUN\_00431974\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x431988](0x431988.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x4319b4](0x4319b4.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x4319fc](0x4319fc.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x431a10](0x431a10.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x431a64](0x431a64.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x431a98](0x431a98.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x431af0](0x431af0.c) | \`FUN\_00431af0\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x431b20](0x431b20.c) | \`FUN\_00431b20\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x431b48](0x431b48.c) | \`FUN\_00431b48\` | 将调用转交给 FUN\_00431b6c。 | 已注释 | — |
| [0x431b6c](0x431b6c.c) | \`FUN\_00431b6c\` | 将调用转交给 FUN\_00431b8c。 | 已注释 | — |
| [0x431b8c](0x431b8c.c) | \`FUN\_00431b8c\` | 功能未能确认；函数体调用了 FUN\_00431bd8、FUN\_00431bec。 | 未确认 | — |
| [0x431bd8](0x431bd8.c) | \`FUN\_00431bd8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x431bec](0x431bec.c) | \`FUN\_00431bec\` | 功能未能确认；函数体调用了 FUN\_00431c2c、FUN\_00431c48。 | 未确认 | — |
| [0x431c0c](0x431c0c.c) | \`FUN\_00431c0c\` | 功能未能确认；函数体调用了 FUN\_00431c5c、FUN\_00431c78。 | 未确认 | — |
| [0x431c2c](0x431c2c.c) | \`FUN\_00431c2c\` | 将调用转交给 FUN\_00431c8c。 | 已注释 | — |
| [0x431c48](0x431c48.c) | \`FUN\_00431c48\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x431c5c](0x431c5c.c) | \`FUN\_00431c5c\` | 将调用转交给 FUN\_00431ca8。 | 已注释 | — |
| [0x431c78](0x431c78.c) | \`FUN\_00431c78\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x431c8c](0x431c8c.c) | \`FUN\_00431c8c\` | 将调用转交给 FUN\_00431920。 | 已注释 | — |
| [0x431ca8](0x431ca8.c) | \`FUN\_00431ca8\` | 将调用转交给 FUN\_00431800。 | 已注释 | — |
| [0x431cc8](0x431cc8.c) | \`FUN\_00431cc8\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x431d50](0x431d50.c) | \`FUN\_00431d50\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x431d60](0x431d60.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x454000](0x454000.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_one\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454008](0x454008.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454010](0x454010.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454018](0x454018.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454020](0x454020.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454028](0x454028.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454030](0x454030.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454038](0x454038.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454040](0x454040.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454048](0x454048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454050](0x454050.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454058](0x454058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454060](0x454060.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454068](0x454068.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454078](0x454078.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454080](0x454080.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454088](0x454088.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454090](0x454090.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454098](0x454098.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540a0](0x4540a0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540a8](0x4540a8.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540b0](0x4540b0.c) | \`&lt;EXTERNAL&gt;::pclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540b8](0x4540b8.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540c0](0x4540c0.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540c8](0x4540c8.c) | \`&lt;EXTERNAL&gt;::inotify\_rm\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540d0](0x4540d0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540d8](0x4540d8.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::runtime\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4540e0](0x4540e0.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540e8](0x4540e8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540f0](0x4540f0.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4540f8](0x4540f8.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454100](0x454100.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454108](0x454108.c) | \`&lt;EXTERNAL&gt;::std::ios::operator.cast.to.bool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454110](0x454110.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454118](0x454118.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454120](0x454120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454128](0x454128.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454130](0x454130.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454138](0x454138.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454140](0x454140.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454148](0x454148.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454150](0x454150.c) | \`&lt;EXTERNAL&gt;::mmi::GetSystemUtcTimeMs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454158](0x454158.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454160](0x454160.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454168](0x454168.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454170](0x454170.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454178](0x454178.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454180](0x454180.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454188](0x454188.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454190](0x454190.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454198](0x454198.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4541a0](0x4541a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541a8](0x4541a8.c) | \`&lt;EXTERNAL&gt;::readdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541b0](0x4541b0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4541b8](0x4541b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541c0](0x4541c0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541c8](0x4541c8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541d0](0x4541d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4541d8](0x4541d8.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541e0](0x4541e0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541e8](0x4541e8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541f0](0x4541f0.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4541f8](0x4541f8.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454200](0x454200.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454208](0x454208.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454210](0x454210.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454218](0x454218.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454220](0x454220.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454228](0x454228.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454230](0x454230.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454238](0x454238.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454240](0x454240.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454248](0x454248.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454250](0x454250.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454258](0x454258.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454260](0x454260.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454268](0x454268.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454270](0x454270.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454278](0x454278.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454280](0x454280.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454288](0x454288.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454290](0x454290.c) | \`&lt;EXTERNAL&gt;::inotify\_add\_watch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454298](0x454298.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::\~runtime\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4542a0](0x4542a0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542a8](0x4542a8.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542b0](0x4542b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4542b8](0x4542b8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4542c0](0x4542c0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542c8](0x4542c8.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542d0](0x4542d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4542d8](0x4542d8.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542e0](0x4542e0.c) | \`&lt;EXTERNAL&gt;::inotify\_init1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542e8](0x4542e8.c) | \`&lt;EXTERNAL&gt;::popen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542f0](0x4542f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4542f8](0x4542f8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454300](0x454300.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454308](0x454308.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454310](0x454310.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454318](0x454318.c) | \`&lt;EXTERNAL&gt;::mmi::log::defaultLogManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454320](0x454320.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454328](0x454328.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454338](0x454338.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454340](0x454340.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454348](0x454348.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454350](0x454350.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454358](0x454358.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454360](0x454360.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454368](0x454368.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454370](0x454370.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x454378](0x454378.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454380](0x454380.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454388](0x454388.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454390](0x454390.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x454398](0x454398.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4543a0](0x4543a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4543a8](0x4543a8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
