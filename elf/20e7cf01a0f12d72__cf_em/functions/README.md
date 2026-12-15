<!-- index_readmes.py -->

# cf_em · AArch64 · 20e7cf01a0f1 函数索引

[上级组件](../README.md)

正文 120 · 未确认 158 · 截断正文 95 · 无正文 1 · 外部符号 190 · 控制流预警 198

地址分段：[0x403aa0–0x4b0300](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x403aa0](0x403aa0.c) | \`\_init\` | 调用 FUN\_00404118 并返回其结果。 | 已注释 | — |
| [0x403ac0](0x403ac0.c) | \`FUN\_00403ac0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x403ae0](0x403ae0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x403af0](0x403af0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x403b00](0x403b00.c) | \`&lt;EXTERNAL&gt;::send\` | 将调用转发给外部函数 send。 | 外部符号 | 调用约定未知 |
| [0x403b10](0x403b10.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x403b20](0x403b20.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x403b30](0x403b30.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x403b40](0x403b40.c) | \`&lt;EXTERNAL&gt;::execvp\` | 将调用转发给外部函数 execvp。 | 外部符号 | 调用约定未知 |
| [0x403b50](0x403b50.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x403b60](0x403b60.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x403b70](0x403b70.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x403b80](0x403b80.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x403b90](0x403b90.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x403ba0](0x403ba0.c) | \`&lt;EXTERNAL&gt;::mmi::cfmonitor::MonitorManager::defaultMonitorManager\` | 将调用转发给外部函数 mmi::cfmonitor::MonitorManager::defaultMonitorManager。 | 外部符号 | 调用约定未知 |
| [0x403bb0](0x403bb0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x403bc0](0x403bc0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x403bd0](0x403bd0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x403be0](0x403be0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x403bf0](0x403bf0.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x403c00](0x403c00.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x403c10](0x403c10.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x403c20](0x403c20.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x403c30](0x403c30.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x403c40](0x403c40.c) | \`&lt;EXTERNAL&gt;::setsid\` | 将调用转发给外部函数 setsid。 | 外部符号 | 调用约定未知 |
| [0x403c50](0x403c50.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x403c60](0x403c60.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x403c70](0x403c70.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x403c80](0x403c80.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x403c90](0x403c90.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x403ca0](0x403ca0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x403cb0](0x403cb0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x403cc0](0x403cc0.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 将调用转发给外部函数 pthread\_detach。 | 外部符号 | 调用约定未知 |
| [0x403cd0](0x403cd0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x403ce0](0x403ce0.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x403cf0](0x403cf0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x403d00](0x403d00.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x403d10](0x403d10.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x403d20](0x403d20.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x403d30](0x403d30.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x403d40](0x403d40.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x403d50](0x403d50.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x403d60](0x403d60.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x403d70](0x403d70.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x403d80](0x403d80.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x403d90](0x403d90.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x403da0](0x403da0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x403db0](0x403db0.c) | \`&lt;EXTERNAL&gt;::mmi::cfmonitor::MonitorManager::reportException\` | 将调用转发给外部函数 mmi::cfmonitor::MonitorManager::reportException。 | 外部符号 | 调用约定未知 |
| [0x403dc0](0x403dc0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x403dd0](0x403dd0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x403de0](0x403de0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x403df0](0x403df0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x403e00](0x403e00.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x403e10](0x403e10.c) | \`&lt;EXTERNAL&gt;::readdir\` | 将调用转发给外部函数 readdir。 | 外部符号 | 调用约定未知 |
| [0x403e20](0x403e20.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x403e30](0x403e30.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x403e40](0x403e40.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x403e50](0x403e50.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x403e60](0x403e60.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x403e70](0x403e70.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x403e80](0x403e80.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 将调用转发给外部函数 pthread\_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x403e90](0x403e90.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x403ea0](0x403ea0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x403eb0](0x403eb0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x403ec0](0x403ec0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x403ed0](0x403ed0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x403ee0](0x403ee0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x403ef0](0x403ef0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x403f00](0x403f00.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x403f10](0x403f10.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x403f20](0x403f20.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x403f30](0x403f30.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x403f40](0x403f40.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x403f50](0x403f50.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x403f60](0x403f60.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x403f70](0x403f70.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x403f80](0x403f80.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x403f90](0x403f90.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x403fa0](0x403fa0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x403fb0](0x403fb0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x403fc0](0x403fc0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x403fd0](0x403fd0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x403fe0](0x403fe0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x403ff0](0x403ff0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x404000](0x404000.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x404010](0x404010.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x404020](0x404020.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x404030](0x404030.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x404040](0x404040.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x404050](0x404050.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x404060](0x404060.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x404070](0x404070.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x404080](0x404080.c) | \`&lt;EXTERNAL&gt;::getrlimit\` | 将调用转发给外部函数 getrlimit。 | 外部符号 | 调用约定未知 |
| [0x404090](0x404090.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x4040a0](0x4040a0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x4040b0](0x4040b0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x4040c0](0x4040c0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x4040d0](0x4040d0.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x404118](0x404118.c) | \`FUN\_00404118\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x404130](0x404130.c) | \`FUN\_00404130\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x404160](0x404160.c) | \`FUN\_00404160\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x404198](0x404198.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00404130。 | 未确认 | — |
| [0x4041c8](0x4041c8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4041cc](0x4041cc.c) | \`FUN\_004041cc\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x4041f0](0x4041f0.c) | \`FUN\_004041f0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x404220](0x404220.c) | \`FUN\_00404220\` | 功能未能确认。 | 未确认 | — |
| [0x40425c](0x40425c.c) | \`FUN\_0040425c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x4042a8](0x4042a8.c) | \`FUN\_004042a8\` | 功能未能确认；可见对 pthread\_mutex\_init、pthread\_cond\_init 的调用。 | 未确认 | — |
| [0x4043b4](0x4043b4.c) | \`FUN\_004043b4\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x404540](0x404540.c) | \`FUN\_00404540\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x404574](0x404574.c) | \`FUN\_00404574\` | 功能未能确认；可见对 fork、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x404738](0x404738.c) | \`FUN\_00404738\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x404818](0x404818.c) | \`FUN\_00404818\` | 功能未能确认；可见对 strchr、strncpy 的调用。 | 未确认 | — |
| [0x404db8](0x404db8.c) | \`FUN\_00404db8\` | 功能未能确认；可见对 snprintf、system 的调用。 | 未确认 | — |
| [0x404e10](0x404e10.c) | \`FUN\_00404e10\` | 功能未能确认；可见对 strcmp、fwrite 的调用。 | 未确认 | — |
| [0x4051d4](0x4051d4.c) | \`FUN\_004051d4\` | 功能未能确认；可见调用方 \_INIT\_1。 | 未确认 | — |
| [0x405228](0x405228.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_004051d4。 | 已注释 | — |
| [0x405244](0x405244.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x405268](0x405268.c) | \`std::shared\_ptr&lt;mmi::cfmonitor::MonitorManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x405288](0x405288.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4052a4](0x4052a4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4052d8](0x4052d8.c) | \`FUN\_004052d8\` | 功能未能确认；函数体调用了 FUN\_004053a4、FUN\_004053b8。 | 未确认 | — |
| [0x405314](0x405314.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x4053a4](0x4053a4.c) | \`FUN\_004053a4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4053b8](0x4053b8.c) | \`FUN\_004053b8\` | 功能未能确认；可见对 \_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x4053fc](0x4053fc.c) | \`FUN\_004053fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x405410](0x405410.c) | \`FUN\_00405410\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x40546c](0x40546c.c) | \`FUN\_0040546c\` | 功能未能确认；可见对 \_M\_swap 的调用。 | 未确认 | — |
| [0x4054b0](0x4054b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x4054f0](0x4054f0.c) | \`FUN\_004054f0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x405504](0x405504.c) | \`FUN\_00405504\` | 功能未能确认；函数体调用了 FUN\_004054f0。 | 未确认 | — |
| [0x405558](0x405558.c) | \`FUN\_00405558\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x405658](0x405658.c) | \`FUN\_00405658\` | 功能未能确认；可见对 strtol 的调用。 | 未确认 | — |
| [0x405738](0x405738.c) | \`FUN\_00405738\` | 功能未能确认；可见对 fopen、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x405d64](0x405d64.c) | \`FUN\_00405d64\` | 功能未能确认；可见对 fopen、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4060ac](0x4060ac.c) | \`FUN\_004060ac\` | 功能未能确认；可见对 mkdir、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4063ac](0x4063ac.c) | \`FUN\_004063ac\` | 功能未能确认；可见对 mkdir、mmi\_log\_init 的调用。 | 未确认 | — |
| [0x4063e4](0x4063e4.c) | \`FUN\_004063e4\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x4064dc](0x4064dc.c) | \`FUN\_004064dc\` | 功能未能确认；可见对 vsnprintf、strcmp 的调用。 | 未确认 | — |
| [0x406760](0x406760.c) | \`FUN\_00406760\` | 功能未能确认；可见对 socket、strncpy 的调用。 | 未确认 | — |
| [0x4067f8](0x4067f8.c) | \`FUN\_004067f8\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x406838](0x406838.c) | \`FUN\_00406838\` | 功能未能确认；可见对 \_\_errno\_location、getpid 的调用。 | 未确认 | — |
| [0x406918](0x406918.c) | \`FUN\_00406918\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x40693c](0x40693c.c) | \`FUN\_0040693c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x406a88](0x406a88.c) | \`FUN\_00406a88\` | 功能未能确认；可见对 sleep 的调用。 | 未确认 | — |
| [0x406b60](0x406b60.c) | \`FUN\_00406b60\` | 功能未能确认；函数体调用了 FUN\_004064dc、FUN\_00407890。 | 未确认 | — |
| [0x406cc0](0x406cc0.c) | \`FUN\_00406cc0\` | 功能未能确认；可见对 strdup、strtok 的调用。 | 未确认 | — |
| [0x406e88](0x406e88.c) | \`FUN\_00406e88\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | 子程序不返回 |
| [0x407230](0x407230.c) | \`FUN\_00407230\` | 功能未能确认；可见对 fork、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x407688](0x407688.c) | \`FUN\_00407688\` | 功能未能确认；可见对 system、kill 的调用。 | 未确认 | — |
| [0x407830](0x407830.c) | \`FUN\_00407830\` | 功能未能确认；可见对 usleep 的调用。 | 未确认 | — |
| [0x407890](0x407890.c) | \`FUN\_00407890\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x40792c](0x40792c.c) | \`FUN\_0040792c\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x4079bc](0x4079bc.c) | \`FUN\_004079bc\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x407b6c](0x407b6c.c) | \`FUN\_00407b6c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x407c24](0x407c24.c) | \`FUN\_00407c24\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x407c9c](0x407c9c.c) | \`FUN\_00407c9c\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x407ec8](0x407ec8.c) | \`FUN\_00407ec8\` | 功能未能确认；可见对 waitpid 的调用。 | 未确认 | — |
| [0x408024](0x408024.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40804c](0x40804c.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x408088](0x408088.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4080d8](0x4080d8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x408130](0x408130.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x408160](0x408160.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x408180](0x408180.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x4081a8](0x4081a8.c) | \`FUN\_004081a8\` | 调用 FUN\_00408364 并返回其结果。 | 已注释 | — |
| [0x4081cc](0x4081cc.c) | \`FUN\_004081cc\` | 将调用转交给 FUN\_00408388。 | 已注释 | — |
| [0x4081e8](0x4081e8.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x40827c](0x40827c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x408294](0x408294.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x4082dc](0x4082dc.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x4082fc](0x4082fc.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x408334](0x408334.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x408364](0x408364.c) | \`FUN\_00408364\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x408388](0x408388.c) | \`FUN\_00408388\` | 将调用转交给 FUN\_00408484。 | 已注释 | — |
| [0x4083a4](0x4083a4.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x4083e0](0x4083e0.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x408430](0x408430.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x40844c](0x40844c.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x408484](0x408484.c) | \`FUN\_00408484\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x40849c](0x40849c.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x4084bc](0x4084bc.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x4084ec](0x4084ec.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x408500](0x408500.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x40851c](0x40851c.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x408558](0x408558.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x408630](0x408630.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x40864c](0x40864c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x408670](0x408670.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x408684](0x408684.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x4086a4](0x4086a4.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4086b8](0x4086b8.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x4086dc](0x4086dc.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x4087c8](0x4087c8.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x4087ec](0x4087ec.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x408810](0x408810.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x40884c](0x40884c.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x408894](0x408894.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x4088b0](0x4088b0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x4088d8](0x4088d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x408900](0x408900.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x40894c](0x40894c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x408970](0x408970.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x408984](0x408984.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x4089a0](0x4089a0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x4089b4](0x4089b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x408a00](0x408a00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x408a14](0x408a14.c) | \`FUN\_00408a14\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x408c04](0x408c04.c) | \`FUN\_00408c04\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x408e60](0x408e60.c) | \`FUN\_00408e60\` | 功能未能确认；可见对 recvfrom、strstr 的调用。 | 未确认 | — |
| [0x409034](0x409034.c) | \`FUN\_00409034\` | 功能未能确认；可见对 strncmp、strdup 的调用。 | 未确认 | — |
| [0x409154](0x409154.c) | \`FUN\_00409154\` | 功能未能确认；可见对 access、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x4092f0](0x4092f0.c) | \`FUN\_004092f0\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x4093d0](0x4093d0.c) | \`FUN\_004093d0\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x409458](0x409458.c) | \`FUN\_00409458\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x409468](0x409468.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4b0000](0x4b0000.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0008](0x4b0008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0010](0x4b0010.c) | \`&lt;EXTERNAL&gt;::send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0018](0x4b0018.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0020](0x4b0020.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b0028](0x4b0028.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0030](0x4b0030.c) | \`&lt;EXTERNAL&gt;::execvp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0038](0x4b0038.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0040](0x4b0040.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0048](0x4b0048.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0050](0x4b0050.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0058](0x4b0058.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0060](0x4b0060.c) | \`&lt;EXTERNAL&gt;::mmi::cfmonitor::MonitorManager::defaultMonitorManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0068](0x4b0068.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b0070](0x4b0070.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b0078](0x4b0078.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0080](0x4b0080.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0088](0x4b0088.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0090](0x4b0090.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0098](0x4b0098.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00a0](0x4b00a0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00a8](0x4b00a8.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00b0](0x4b00b0.c) | \`&lt;EXTERNAL&gt;::setsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00b8](0x4b00b8.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00c0](0x4b00c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00c8](0x4b00c8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00d0](0x4b00d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00d8](0x4b00d8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00e0](0x4b00e0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00e8](0x4b00e8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00f0](0x4b00f0.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b00f8](0x4b00f8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0100](0x4b0100.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0108](0x4b0108.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0110](0x4b0110.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0118](0x4b0118.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0120](0x4b0120.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0128](0x4b0128.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0130](0x4b0130.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0138](0x4b0138.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0140](0x4b0140.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0148](0x4b0148.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0150](0x4b0150.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0158](0x4b0158.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b0160](0x4b0160.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b0168](0x4b0168.c) | \`&lt;EXTERNAL&gt;::mmi::cfmonitor::MonitorManager::reportException\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0170](0x4b0170.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0178](0x4b0178.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0180](0x4b0180.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0188](0x4b0188.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0190](0x4b0190.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0198](0x4b0198.c) | \`&lt;EXTERNAL&gt;::readdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01a0](0x4b01a0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01a8](0x4b01a8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b01b0](0x4b01b0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01b8](0x4b01b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b01c0](0x4b01c0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01c8](0x4b01c8.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01d0](0x4b01d0.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01d8](0x4b01d8.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01e0](0x4b01e0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01e8](0x4b01e8.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01f0](0x4b01f0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b01f8](0x4b01f8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0200](0x4b0200.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0208](0x4b0208.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0210](0x4b0210.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0218](0x4b0218.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0220](0x4b0220.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0228](0x4b0228.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0230](0x4b0230.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0238](0x4b0238.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0240](0x4b0240.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0248](0x4b0248.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0250](0x4b0250.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0258](0x4b0258.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0260](0x4b0260.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0268](0x4b0268.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0270](0x4b0270.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0278](0x4b0278.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0280](0x4b0280.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0288](0x4b0288.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b0290](0x4b0290.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02a0](0x4b02a0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02a8](0x4b02a8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b02b0](0x4b02b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02b8](0x4b02b8.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02c0](0x4b02c0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02c8](0x4b02c8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02d0](0x4b02d0.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02d8](0x4b02d8.c) | \`&lt;EXTERNAL&gt;::getrlimit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02e0](0x4b02e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4b02f0](0x4b02f0.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b02f8](0x4b02f8.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4b0300](0x4b0300.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
