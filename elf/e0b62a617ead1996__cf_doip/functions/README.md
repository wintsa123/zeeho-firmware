<!-- index_readmes.py -->

# cf_doip · AArch64 · e0b62a617ead 函数索引

[上级组件](../README.md)

正文 1083 · 未确认 456 · 截断正文 89 · 无正文 27 · 外部符号 178 · 控制流预警 277

地址分段：[0x412ec0–0x424260](#range-0) · [0x4242fc–0x4462d0](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x412ec0](0x412ec0.c) | \`\_init\` | 调用 FUN\_004134d8 并返回其结果。 | 已注释 | — |
| [0x412ee0](0x412ee0.c) | \`FUN\_00412ee0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x412f00](0x412f00.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x412f10](0x412f10.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x412f20](0x412f20.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x412f30](0x412f30.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x412f40](0x412f40.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x412f50](0x412f50.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；本地入口关联外部符号 mmi::utils::BaseService::\~BaseService。 | 外部符号 | — |
| [0x412f60](0x412f60.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x412f70](0x412f70.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x412f80](0x412f80.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x412f90](0x412f90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x412fa0](0x412fa0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x412fb0](0x412fb0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x412fc0](0x412fc0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x412fd0](0x412fd0.c) | \`&lt;EXTERNAL&gt;::htons\` | 将调用转发给外部函数 htons。 | 外部符号 | 调用约定未知 |
| [0x412fe0](0x412fe0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x412ff0](0x412ff0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 将调用转发给外部函数 mmi::utils::Message::post。 | 外部符号 | 调用约定未知 |
| [0x413000](0x413000.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 将调用转发给外部函数 \_\_floatunditf。 | 外部符号 | — |
| [0x413010](0x413010.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 将调用转发给外部函数 std::thread::join。 | 外部符号 | 调用约定未知 |
| [0x413020](0x413020.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x413030](0x413030.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x413040](0x413040.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x413050](0x413050.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x413060](0x413060.c) | \`&lt;EXTERNAL&gt;::htonl\` | 将调用转发给外部函数 htonl。 | 外部符号 | 调用约定未知 |
| [0x413070](0x413070.c) | \`&lt;EXTERNAL&gt;::send\` | 将调用转发给外部函数 send。 | 外部符号 | 调用约定未知 |
| [0x413080](0x413080.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x413090](0x413090.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x4130a0](0x4130a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x4130b0](0x4130b0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x4130c0](0x4130c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x4130d0](0x4130d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::setProperty。 | 外部符号 | — |
| [0x4130e0](0x4130e0.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 将调用转发给外部函数 \_\_divtf3。 | 外部符号 | — |
| [0x4130f0](0x4130f0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x413100](0x413100.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x413110](0x413110.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x413120](0x413120.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x413130](0x413130.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x413140](0x413140.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x413150](0x413150.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 将调用转发给外部函数 epoll\_wait。 | 外部符号 | 调用约定未知 |
| [0x413160](0x413160.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x413170](0x413170.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 将调用转发给外部函数 mmi::utils::BaseService::setName。 | 外部符号 | 调用约定未知 |
| [0x413180](0x413180.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x413190](0x413190.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x4131a0](0x4131a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::unregisterProperty。 | 外部符号 | 调用约定未知 |
| [0x4131b0](0x4131b0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x4131c0](0x4131c0.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 将调用转发给外部函数 epoll\_create1。 | 外部符号 | 调用约定未知 |
| [0x4131d0](0x4131d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x4131e0](0x4131e0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x4131f0](0x4131f0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x413200](0x413200.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 将调用转发给外部函数 mmi::utils::BaseService::postMsg。 | 外部符号 | 调用约定未知 |
| [0x413210](0x413210.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 将调用转发给外部函数 inet\_ntoa。 | 外部符号 | 调用约定未知 |
| [0x413220](0x413220.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x413230](0x413230.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x413240](0x413240.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x413250](0x413250.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt。 | 外部符号 | 调用约定未知 |
| [0x413260](0x413260.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 将调用转发给外部函数 \_\_extendsftf2。 | 外部符号 | — |
| [0x413270](0x413270.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x413280](0x413280.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x413290](0x413290.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x4132a0](0x4132a0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x4132b0](0x4132b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x4132c0](0x4132c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x4132d0](0x4132d0.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 将调用转发给外部函数 epoll\_ctl。 | 外部符号 | 调用约定未知 |
| [0x4132e0](0x4132e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x4132f0](0x4132f0.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x413300](0x413300.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_rebalance\_for\_erase\` | 将调用转发给外部函数 std::\_Rb\_tree\_rebalance\_for\_erase。 | 外部符号 | 调用约定未知 |
| [0x413310](0x413310.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x413320](0x413320.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 将调用转发给外部函数 \_\_trunctfdf2。 | 外部符号 | — |
| [0x413330](0x413330.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x413340](0x413340.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x413350](0x413350.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 将调用转发给外部函数 mmi::utils::BaseService::start。 | 外部符号 | 调用约定未知 |
| [0x413360](0x413360.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::steady\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x413370](0x413370.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x413380](0x413380.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x413390](0x413390.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x4133a0](0x4133a0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x4133b0](0x4133b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x4133c0](0x4133c0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x4133d0](0x4133d0.c) | \`&lt;EXTERNAL&gt;::accept4\` | 将调用转发给外部函数 accept4。 | 外部符号 | 调用约定未知 |
| [0x4133e0](0x4133e0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x4133f0](0x4133f0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 将调用转发给外部函数 std::\_Rb\_tree\_insert\_and\_rebalance。 | 外部符号 | 调用约定未知 |
| [0x413400](0x413400.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x413410](0x413410.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x413420](0x413420.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x413430](0x413430.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 将调用转发给外部函数 mmi::utils::BaseService::BaseService。 | 外部符号 | — |
| [0x413440](0x413440.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x413450](0x413450.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x413460](0x413460.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x413470](0x413470.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::registerProperty。 | 外部符号 | 调用约定未知 |
| [0x413480](0x413480.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x413490](0x413490.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x4134d8](0x4134d8.c) | \`FUN\_004134d8\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x4134f0](0x4134f0.c) | \`FUN\_004134f0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x413520](0x413520.c) | \`FUN\_00413520\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x413558](0x413558.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_004134f0。 | 未确认 | — |
| [0x413588](0x413588.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41358c](0x41358c.c) | \`FUN\_0041358c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x4135b0](0x4135b0.c) | \`FUN\_004135b0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x4135e0](0x4135e0.c) | \`FUN\_004135e0\` | 功能未能确认。 | 未确认 | — |
| [0x41361c](0x41361c.c) | \`FUN\_0041361c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x413668](0x413668.c) | \`FUN\_00413668\` | 功能未能确认。 | 未确认 | — |
| [0x413690](0x413690.c) | \`FUN\_00413690\` | 功能未能确认；记录 DoIpService 日志“RPC initialized.”。 | 未确认 | — |
| [0x4138f0](0x4138f0.c) | \`FUN\_004138f0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x413950](0x413950.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_004138f0。 | 已注释 | — |
| [0x41396c](0x41396c.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x4139e0](0x4139e0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x4139f8](0x4139f8.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x413a10](0x413a10.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x413a38](0x413a38.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x413a74](0x413a74.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x413ac4](0x413ac4.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x413ae4](0x413ae4.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x413b0c](0x413b0c.c) | \`std::atomic&lt;bool&gt;::load\` | 功能未能确认。 | 未确认 | — |
| [0x413b5c](0x413b5c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x413b74](0x413b74.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x413b9c](0x413b9c.c) | \`std::chrono::duration\_values&lt;long&gt;::zero\` | 直接返回常量 0。 | 已注释 | — |
| [0x413ba4](0x413ba4.c) | \`FUN\_00413ba4\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x413bc8](0x413bc8.c) | \`FUN\_00413bc8\` | 将调用转交给 FUN\_00413ba4。 | 已注释 | — |
| [0x413be8](0x413be8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x413c40](0x413c40.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x413c70](0x413c70.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x413c90](0x413c90.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x413cb8](0x413cb8.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x413d08](0x413d08.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x413d20](0x413d20.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x413d48](0x413d48.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x413d7c](0x413d7c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x413e10](0x413e10.c) | \`FUN\_00413e10\` | 功能未能确认；函数体调用了 FUN\_00414280、FUN\_004142c0。 | 未确认 | — |
| [0x413e64](0x413e64.c) | \`FUN\_00413e64\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x413e88](0x413e88.c) | \`FUN\_00413e88\` | 将调用转交给 FUN\_004142f0。 | 已注释 | — |
| [0x413ea4](0x413ea4.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;int,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x413ed0](0x413ed0.c) | \`std::chrono::operator&lt;=\` | 功能未能确认。 | 未确认 | — |
| [0x413f00](0x413f00.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::zero\` | 功能未能确认；可见对 zero 的调用。 | 未确认 | — |
| [0x413f28](0x413f28.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x413f80](0x413f80.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x413f9c](0x413f9c.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1l&gt;,long,true,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x413fcc](0x413fcc.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x413fe8](0x413fe8.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x41404c](0x41404c.c) | \`std::this\_thread::sleep\_for&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 zero、count 的调用。 | 未确认 | — |
| [0x414108](0x414108.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x414120](0x414120.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x414168](0x414168.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x414188](0x414188.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x4141c0](0x4141c0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x4141f0](0x4141f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x414280](0x414280.c) | \`FUN\_00414280\` | 将调用转交给 FUN\_00414544。 | 已注释 | — |
| [0x4142a0](0x4142a0.c) | \`FUN\_004142a0\` | 将调用转交给 FUN\_00414558。 | 已注释 | — |
| [0x4142c0](0x4142c0.c) | \`FUN\_004142c0\` | 功能未能确认；函数体调用了 FUN\_0041456c。 | 未确认 | — |
| [0x4142f0](0x4142f0.c) | \`FUN\_004142f0\` | 将调用转交给 FUN\_0041459c。 | 已注释 | — |
| [0x41430c](0x41430c.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x41434c](0x41434c.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x414388](0x414388.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4143d8](0x4143d8.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x4143f4](0x4143f4.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41442c](0x41442c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x414440](0x414440.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x414454](0x414454.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x414478](0x414478.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41449c](0x41449c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x4144c0](0x4144c0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x414508](0x414508.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x414544](0x414544.c) | \`FUN\_00414544\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414558](0x414558.c) | \`FUN\_00414558\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41456c](0x41456c.c) | \`FUN\_0041456c\` | 将调用转交给 FUN\_004147f4。 | 已注释 | — |
| [0x41459c](0x41459c.c) | \`FUN\_0041459c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4145b4](0x4145b4.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x4145d4](0x4145d4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x414604](0x414604.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x414620](0x414620.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x41465c](0x41465c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x414734](0x414734.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x41475c](0x41475c.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x4147a8](0x4147a8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x4147cc](0x4147cc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x4147f4](0x4147f4.c) | \`FUN\_004147f4\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x414874](0x414874.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x414890](0x414890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4148b4](0x4148b4.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x4148c8](0x4148c8.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x4148e8](0x4148e8.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4148fc](0x4148fc.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x414920](0x414920.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x414a0c](0x414a0c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x414a48](0x414a48.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x414a64](0x414a64.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x414abc](0x414abc.c) | \`FUN\_00414abc\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x414bcc](0x414bcc.c) | \`FUN\_00414bcc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414be4](0x414be4.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x414c00](0x414c00.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x414c28](0x414c28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x414c3c](0x414c3c.c) | \`FUN\_00414c3c\` | 将调用转交给 FUN\_00414efc。 | 已注释 | — |
| [0x414c60](0x414c60.c) | \`FUN\_00414c60\` | 将调用转交给 FUN\_00414f10。 | 已注释 | — |
| [0x414c80](0x414c80.c) | \`FUN\_00414c80\` | 功能未能确认；函数体调用了 FUN\_00414f24、FUN\_00414f4c。 | 未确认 | — |
| [0x414cc0](0x414cc0.c) | \`FUN\_00414cc0\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x414d08](0x414d08.c) | \`FUN\_00414d08\` | 将调用转交给 FUN\_00414fbc。 | 已注释 | — |
| [0x414d28](0x414d28.c) | \`FUN\_00414d28\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x414d3c](0x414d3c.c) | \`FUN\_00414d3c\` | 将调用转交给 FUN\_00414fd0。 | 已注释 | — |
| [0x414d64](0x414d64.c) | \`FUN\_00414d64\` | 将调用转交给 FUN\_004142a0。 | 已注释 | — |
| [0x414d84](0x414d84.c) | \`FUN\_00414d84\` | 将调用转交给 FUN\_00414d64。 | 已注释 | — |
| [0x414da4](0x414da4.c) | \`FUN\_00414da4\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x414e40](0x414e40.c) | \`FUN\_00414e40\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x414e60](0x414e60.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x414e74](0x414e74.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x414ec0](0x414ec0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x414efc](0x414efc.c) | \`FUN\_00414efc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414f10](0x414f10.c) | \`FUN\_00414f10\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414f24](0x414f24.c) | \`FUN\_00414f24\` | 将调用转交给 FUN\_00415058。 | 已注释 | — |
| [0x414f4c](0x414f4c.c) | \`FUN\_00414f4c\` | 功能未能确认；函数体调用了 FUN\_004150b4。 | 未确认 | — |
| [0x414f8c](0x414f8c.c) | \`FUN\_00414f8c\` | 将调用转交给 FUN\_004150c8。 | 已注释 | — |
| [0x414fbc](0x414fbc.c) | \`FUN\_00414fbc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x414fd0](0x414fd0.c) | \`FUN\_00414fd0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x414fe8](0x414fe8.c) | \`FUN\_00414fe8\` | 将调用转交给 FUN\_004150ec。 | 已注释 | — |
| [0x415010](0x415010.c) | \`FUN\_00415010\` | 将调用转交给 FUN\_00415114。 | 已注释 | — |
| [0x415030](0x415030.c) | \`FUN\_00415030\` | 将调用转交给 FUN\_00415130。 | 已注释 | — |
| [0x415058](0x415058.c) | \`FUN\_00415058\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4150b4](0x4150b4.c) | \`FUN\_004150b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4150c8](0x4150c8.c) | \`FUN\_004150c8\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x4150ec](0x4150ec.c) | \`FUN\_004150ec\` | 将调用转交给 FUN\_00414d3c。 | 已注释 | — |
| [0x415114](0x415114.c) | \`FUN\_00415114\` | 将调用转交给 FUN\_004151b0。 | 已注释 | — |
| [0x415130](0x415130.c) | \`FUN\_00415130\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x415190](0x415190.c) | \`FUN\_00415190\` | 直接返回常量 0x71c71c71c71c71。 | 已注释 | — |
| [0x4151b0](0x4151b0.c) | \`FUN\_004151b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4151c4](0x4151c4.c) | \`FUN\_004151c4\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x415200](0x415200.c) | \`FUN\_00415200\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x415228](0x415228.c) | \`FUN\_00415228\` | 功能未能确认；函数体调用了 FUN\_0041530c、FUN\_00415010。 | 未确认 | — |
| [0x41526c](0x41526c.c) | \`FUN\_0041526c\` | 功能未能确认；函数体调用了 FUN\_0041530c、FUN\_00414c3c。 | 未确认 | — |
| [0x41530c](0x41530c.c) | \`FUN\_0041530c\` | 将调用转交给 FUN\_00415350。 | 已注释 | — |
| [0x415328](0x415328.c) | \`FUN\_00415328\` | 将调用转交给 FUN\_00415364。 | 已注释 | — |
| [0x415350](0x415350.c) | \`FUN\_00415350\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x415364](0x415364.c) | \`FUN\_00415364\` | 将调用转交给 FUN\_004157d8。 | 已注释 | — |
| [0x415388](0x415388.c) | \`FUN\_00415388\` | 功能未能确认。 | 未确认 | — |
| [0x4153a0](0x4153a0.c) | \`FUN\_004153a0\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x4153c4](0x4153c4.c) | \`FUN\_004153c4\` | 将调用转交给 pthread\_self，不传入参数。 | 已注释 | — |
| [0x4153d8](0x4153d8.c) | \`FUN\_004153d8\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x415414](0x415414.c) | \`FUN\_00415414\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x415450](0x415450.c) | \`FUN\_00415450\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x415480](0x415480.c) | \`FUN\_00415480\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x4154b0](0x4154b0.c) | \`FUN\_004154b0\` | 功能未能确认。 | 未确认 | — |
| [0x4154ec](0x4154ec.c) | \`FUN\_004154ec\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41551c](0x41551c.c) | \`FUN\_0041551c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_release。 | 未确认 | — |
| [0x415568](0x415568.c) | \`FUN\_00415568\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x4155b8](0x4155b8.c) | \`FUN\_004155b8\` | 功能未能确认；可见对 mmi::utils::BaseService::BaseService、atomic 的调用。 | 未确认 | — |
| [0x4157d8](0x4157d8.c) | \`FUN\_004157d8\` | 功能未能确认；可见对 mmi::utils::BaseService::unregisterProperty、vector 的调用。 | 未确认 | — |
| [0x415864](0x415864.c) | \`FUN\_00415864\` | 功能未能确认；可见对 mmi::utils::BaseService::start、mmi::utils::BaseService::registerProperty 的调用。 | 未确认 | — |
| [0x415b5c](0x415b5c.c) | \`FUN\_00415b5c\` | 功能未能确认；可见对 close、std::thread::joinable 的调用。 | 未确认 | — |
| [0x415ce0](0x415ce0.c) | \`FUN\_00415ce0\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x415d28](0x415d28.c) | \`FUN\_00415d28\` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x415eb4](0x415eb4.c) | \`FUN\_00415eb4\` | 功能未能确认；可见对 lock\_guard、send 的调用。 | 未确认 | — |
| [0x415ff4](0x415ff4.c) | \`FUN\_00415ff4\` | 返回表达式 param\_2 &gt;&gt; 8 \| param\_2 &lt;&lt; 8 的值。 | 已注释 | — |
| [0x41601c](0x41601c.c) | \`FUN\_0041601c\` | 将调用转交给 FUN\_00415388。 | 已注释 | — |
| [0x41603c](0x41603c.c) | \`FUN\_0041603c\` | 返回表达式 param\_2 &gt;&gt; 8 \| param\_2 &lt;&lt; 8 的值。 | 已注释 | — |
| [0x416064](0x416064.c) | \`FUN\_00416064\` | 将调用转交给 FUN\_00415388。 | 已注释 | — |
| [0x416084](0x416084.c) | \`FUN\_00416084\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x416120](0x416120.c) | \`FUN\_00416120\` | 功能未能确认；可见返回表达式 7 &lt; param\_3。 | 未确认 | — |
| [0x4161a8](0x4161a8.c) | \`FUN\_004161a8\` | 功能未能确认；可见对 size、data 的调用。 | 未确认 | — |
| [0x416808](0x416808.c) | \`FUN\_00416808\` | 功能未能确认；可见对 lock\_guard、recv 的调用。 | 未确认 | — |
| [0x416b50](0x416b50.c) | \`FUN\_00416b50\` | 功能未能确认；可见对 accept4、epoll\_ctl 的调用。 | 未确认 | — |
| [0x416cb0](0x416cb0.c) | \`FUN\_00416cb0\` | 功能未能确认；可见对 std::this\_thread::get\_id 的调用。 | 未确认 | — |
| [0x416d24](0x416d24.c) | \`FUN\_00416d24\` | 功能未能确认；可见对 std::atomic::operator\_cast\_to\_bool、epoll\_wait 的调用。 | 未确认 | — |
| [0x416e40](0x416e40.c) | \`FUN\_00416e40\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x416f88](0x416f88.c) | \`FUN\_00416f88\` | 功能未能确认；可见对 data、shared\_ptr 的调用。 | 未确认 | — |
| [0x4170bc](0x4170bc.c) | \`FUN\_004170bc\` | 功能未能确认；可见对 memcpy、std::chrono::\_V2::steady\_clock::now 的调用。 | 未确认 | — |
| [0x417298](0x417298.c) | \`FUN\_00417298\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x4174e8](0x4174e8.c) | \`FUN\_004174e8\` | 功能未能确认；可见对 empty、data 的调用。 | 未确认 | — |
| [0x41791c](0x41791c.c) | \`FUN\_0041791c\` | 功能未能确认；可见对 empty、data 的调用。 | 未确认 | — |
| [0x418368](0x418368.c) | \`FUN\_00418368\` | 功能未能确认；可见对 lock\_guard 的调用。 | 未确认 | — |
| [0x418484](0x418484.c) | \`FUN\_00418484\` | 功能未能确认；可见对 lock\_guard、close 的调用。 | 未确认 | — |
| [0x418664](0x418664.c) | \`FUN\_00418664\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x4186d0](0x4186d0.c) | \`FUN\_004186d0\` | 功能未能确认；可见对 mmi::utils::Message::setWhat、shared\_ptr 的调用。 | 未确认 | — |
| [0x41877c](0x41877c.c) | \`FUN\_0041877c\` | 功能未能确认；可见对 shared\_ptr、size 的调用。 | 未确认 | — |
| [0x418924](0x418924.c) | \`FUN\_00418924\` | 功能未能确认；可见对 mmi::utils::Message::what、mmi::utils::BaseService::postMsg 的调用。 | 未确认 | — |
| [0x4189c0](0x4189c0.c) | \`FUN\_004189c0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x418b98](0x418b98.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_004189c0。 | 已注释 | — |
| [0x418bb4](0x418bb4.c) | \`std::hash&lt;unsigned\_short&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x418bcc](0x418bcc.c) | \`std::hash&lt;unsigned\_int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x418be4](0x418be4.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x418c04](0x418c04.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x418c24](0x418c24.c) | \`std::operator\~\` | 功能未能确认。 | 未确认 | — |
| [0x418c3c](0x418c3c.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x418c74](0x418c74.c) | \`std::operator&amp;=\` | 功能未能确认。 | 未确认 | — |
| [0x418cac](0x418cac.c) | \`std::ios\_base::setf\` | 功能未能确认。 | 未确认 | — |
| [0x418d0c](0x418d0c.c) | \`FUN\_00418d0c\` | 功能未能确认；可见对 std::ios\_base::setf 的调用。 | 未确认 | — |
| [0x418d34](0x418d34.c) | \`std::hex\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x418d5c](0x418d5c.c) | \`std::\_Rb\_tree\_header::\_Rb\_tree\_header\` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x418d84](0x418d84.c) | \`std::\_Rb\_tree\_header::\_M\_reset\` | 功能未能确认；可见将 0 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x418dc0](0x418dc0.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x418de8](0x418de8.c) | \`std::atomic::operator.cast.to.bool\` | atomic：将对象转换为布尔值。 | 已注释 | — |
| [0x418e34](0x418e34.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::zero\` | 功能未能确认；可见对 zero 的调用。 | 未确认 | — |
| [0x418e5c](0x418e5c.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x418e94](0x418e94.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00415414。 | 已注释 | — |
| [0x418eb4](0x418eb4.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x418ed0](0x418ed0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x418f00](0x418f00.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy\` | 构造 \_Prime\_rehash\_policy 对象。 | 已注释 | — |
| [0x418f2c](0x418f2c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_bkt\_for\_elements\` | 功能未能确认；可见对 \_\_floatunditf、\_\_extendsftf2 的调用。 | 未确认 | — |
| [0x418f74](0x418f74.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x418f8c](0x418f8c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x418fb0](0x418fb0.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x418fcc](0x418fcc.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x418ff0](0x418ff0.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x419020](0x419020.c) | \`std::thread::operator=\` | thread：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x419060](0x419060.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x419088](0x419088.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x4190c0](0x4190c0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x4190e8](0x4190e8.c) | \`std::this\_thread::get\_id\` | this\_thread：读取 id。 | 已注释 | — |
| [0x419138](0x419138.c) | \`mmi::utils::BaseService::onRpcRequest\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x419160](0x419160.c) | \`mmi::utils::BaseService::onListenerUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41917c](0x41917c.c) | \`mmi::utils::BaseService::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x419194](0x419194.c) | \`mmi::utils::BaseService::onKeyEvent\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4191b0](0x4191b0.c) | \`mmi::utils::BaseService::onSystemPowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4191c8](0x4191c8.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4191e0](0x4191e0.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4191fc](0x4191fc.c) | \`FUN\_004191fc\` | 功能未能确认；可见对 vector 的调用。 | 未确认 | — |
| [0x419244](0x419244.c) | \`FUN\_00419244\` | 将调用转交给 FUN\_004198f8。 | 已注释 | — |
| [0x419264](0x419264.c) | \`FUN\_00419264\` | 将调用转交给 FUN\_004199f0。 | 已注释 | — |
| [0x419284](0x419284.c) | \`FUN\_00419284\` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header 的调用。 | 未确认 | — |
| [0x4192b8](0x4192b8.c) | \`FUN\_004192b8\` | 将调用转交给 FUN\_00419b40。 | 已注释 | — |
| [0x4192d8](0x4192d8.c) | \`FUN\_004192d8\` | 将调用转交给 FUN\_00419284。 | 已注释 | — |
| [0x4192f8](0x4192f8.c) | \`FUN\_004192f8\` | 将调用转交给 FUN\_004192d8。 | 已注释 | — |
| [0x419318](0x419318.c) | \`FUN\_00419318\` | 将调用转交给 FUN\_00419b74。 | 已注释 | — |
| [0x419338](0x419338.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x41935c](0x41935c.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x41937c](0x41937c.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x41939c](0x41939c.c) | \`FUN\_0041939c\` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header 的调用。 | 未确认 | — |
| [0x4193d0](0x4193d0.c) | \`FUN\_004193d0\` | 将调用转交给 FUN\_00419bf4。 | 已注释 | — |
| [0x4193f0](0x4193f0.c) | \`FUN\_004193f0\` | 将调用转交给 FUN\_0041939c。 | 已注释 | — |
| [0x419410](0x419410.c) | \`FUN\_00419410\` | 将调用转交给 FUN\_004193f0。 | 已注释 | — |
| [0x419430](0x419430.c) | \`FUN\_00419430\` | 将调用转交给 FUN\_00419c14。 | 已注释 | — |
| [0x419450](0x419450.c) | \`FUN\_00419450\` | 功能未能确认；可见对 vector 的调用。 | 未确认 | — |
| [0x419474](0x419474.c) | \`FUN\_00419474\` | 功能未能确认。 | 未确认 | — |
| [0x4194e4](0x4194e4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x419508](0x419508.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x419528](0x419528.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x419570](0x419570.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x419598](0x419598.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4195bc](0x4195bc.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4195dc](0x4195dc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x419624](0x419624.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x419648](0x419648.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x419670](0x419670.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x419690](0x419690.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x4196b4](0x4196b4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x4196d4](0x4196d4.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x419708](0x419708.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x41972c](0x41972c.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x419764](0x419764.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x4197c0](0x4197c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x4197e0](0x4197e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x419830](0x419830.c) | \`FUN\_00419830\` | 将调用转交给 FUN\_0041b164。 | 已注释 | — |
| [0x419850](0x419850.c) | \`FUN\_00419850\` | 将调用转交给 FUN\_0041b178。 | 已注释 | — |
| [0x419870](0x419870.c) | \`FUN\_00419870\` | 将调用转交给 FUN\_0041b18c。 | 已注释 | — |
| [0x4198b8](0x4198b8.c) | \`FUN\_004198b8\` | 将调用转交给 FUN\_0041b21c。 | 已注释 | — |
| [0x4198d8](0x4198d8.c) | \`FUN\_004198d8\` | 将调用转交给 FUN\_004198b8。 | 已注释 | — |
| [0x4198f8](0x4198f8.c) | \`FUN\_004198f8\` | 功能未能确认；函数体调用了 FUN\_0041b23c、FUN\_0041b2a0。 | 未确认 | — |
| [0x419928](0x419928.c) | \`FUN\_00419928\` | 将调用转交给 FUN\_0041b2d4。 | 已注释 | — |
| [0x419948](0x419948.c) | \`FUN\_00419948\` | 将调用转交给 FUN\_0041b2e8。 | 已注释 | — |
| [0x419968](0x419968.c) | \`FUN\_00419968\` | 将调用转交给 FUN\_0041b2fc。 | 已注释 | — |
| [0x4199b0](0x4199b0.c) | \`FUN\_004199b0\` | 将调用转交给 FUN\_0041b38c。 | 已注释 | — |
| [0x4199d0](0x4199d0.c) | \`FUN\_004199d0\` | 将调用转交给 FUN\_004199b0。 | 已注释 | — |
| [0x4199f0](0x4199f0.c) | \`FUN\_004199f0\` | 功能未能确认；函数体调用了 FUN\_0041b3ac、FUN\_0041b410。 | 未确认 | — |
| [0x419a20](0x419a20.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x419a40](0x419a40.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x419a60](0x419a60.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x419ad0](0x419ad0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x419b20](0x419b20.c) | \`FUN\_00419b20\` | 将调用转交给 FUN\_0041b670。 | 已注释 | — |
| [0x419b40](0x419b40.c) | \`FUN\_00419b40\` | 将调用转交给 FUN\_0041b684。 | 已注释 | — |
| [0x419b60](0x419b60.c) | \`FUN\_00419b60\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x419b74](0x419b74.c) | \`FUN\_00419b74\` | 功能未能确认；函数体调用了 FUN\_0041b6f8、FUN\_0041b698。 | 未确认 | — |
| [0x419ba8](0x419ba8.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x419bd4](0x419bd4.c) | \`FUN\_00419bd4\` | 将调用转交给 FUN\_0041b710。 | 已注释 | — |
| [0x419bf4](0x419bf4.c) | \`FUN\_00419bf4\` | 将调用转交给 FUN\_0041b724。 | 已注释 | — |
| [0x419c14](0x419c14.c) | \`FUN\_00419c14\` | 功能未能确认；函数体调用了 FUN\_0041b798、FUN\_0041b738。 | 未确认 | — |
| [0x419c48](0x419c48.c) | \`FUN\_00419c48\` | 功能未能确认；函数体调用了 FUN\_0041b7b0、FUN\_0041b7c4。 | 未确认 | — |
| [0x419c90](0x419c90.c) | \`FUN\_00419c90\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x419d34](0x419d34.c) | \`FUN\_00419d34\` | 将调用转交给 FUN\_0041ba2c。 | 已注释 | — |
| [0x419d50](0x419d50.c) | \`FUN\_00419d50\` | 将调用转交给 FUN\_0041ba54。 | 已注释 | — |
| [0x419d6c](0x419d6c.c) | \`FUN\_00419d6c\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x419d9c](0x419d9c.c) | \`FUN\_00419d9c\` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 未确认 | — |
| [0x419dcc](0x419dcc.c) | \`FUN\_00419dcc\` | 将调用转交给 FUN\_0041ba7c。 | 已注释 | — |
| [0x419dec](0x419dec.c) | \`FUN\_00419dec\` | 将调用转交给 FUN\_0041ba9c。 | 已注释 | — |
| [0x419e0c](0x419e0c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x419e34](0x419e34.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x419e5c](0x419e5c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x419e80](0x419e80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x419ebc](0x419ebc.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x419edc](0x419edc.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x419efc](0x419efc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x419f5c](0x419f5c.c) | \`FUN\_00419f5c\` | 功能未能确认；函数体调用了 FUN\_0041bb9c、FUN\_0041bbb4。 | 未确认 | — |
| [0x419fa8](0x419fa8.c) | \`FUN\_00419fa8\` | 将调用转交给 FUN\_0041bde0。 | 已注释 | — |
| [0x419fcc](0x419fcc.c) | \`FUN\_00419fcc\` | 将调用转交给 FUN\_0041be60。 | 已注释 | — |
| [0x419fe8](0x419fe8.c) | \`FUN\_00419fe8\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x41a018](0x41a018.c) | \`FUN\_0041a018\` | 将调用转交给 FUN\_0041be84。 | 已注释 | — |
| [0x41a038](0x41a038.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator&lt;unsigned\_char\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x41a068](0x41a068.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x41a0e8](0x41a0e8.c) | \`FUN\_0041a0e8\` | 将调用转交给 FUN\_0041bfd8。 | 已注释 | — |
| [0x41a10c](0x41a10c.c) | \`FUN\_0041a10c\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x41a13c](0x41a13c.c) | \`FUN\_0041a13c\` | 将调用转交给 FUN\_0041ba7c。 | 已注释 | — |
| [0x41a15c](0x41a15c.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x41a164](0x41a164.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x41a16c](0x41a16c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x41a464](0x41a464.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x41a48c](0x41a48c.c) | \`FUN\_0041a48c\` | 功能未能确认；可见对 cbegin、begin 的调用。 | 未确认 | — |
| [0x41a518](0x41a518.c) | \`FUN\_0041a518\` | 将调用转交给 FUN\_0041c35c。 | 已注释 | — |
| [0x41a53c](0x41a53c.c) | \`FUN\_0041a53c\` | 功能未能确认；可见返回表达式 lVar4 + 8。 | 未确认 | — |
| [0x41a628](0x41a628.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x41a68c](0x41a68c.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x41a6a8](0x41a6a8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x41a6f0](0x41a6f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::assign&lt;unsigned\_char\_const\*,void&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41a720](0x41a720.c) | \`FUN\_0041a720\` | 功能未能确认。 | 未确认 | — |
| [0x41a758](0x41a758.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x41a784](0x41a784.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::empty\` | vector：判断是否为空。 | 已注释 | — |
| [0x41a7c0](0x41a7c0.c) | \`FUN\_0041a7c0\` | 功能未能确认；可见对 \_Vector\_base 的调用。 | 未确认 | — |
| [0x41a820](0x41a820.c) | \`FUN\_0041a820\` | 功能未能确认；可见对 begin、cbegin 的调用。 | 未确认 | — |
| [0x41a9b8](0x41a9b8.c) | \`FUN\_0041a9b8\` | 将调用转交给 FUN\_0041cb8c。 | 已注释 | — |
| [0x41a9dc](0x41a9dc.c) | \`FUN\_0041a9dc\` | 将调用转交给 FUN\_0041cc0c。 | 已注释 | — |
| [0x41a9f8](0x41a9f8.c) | \`FUN\_0041a9f8\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x41aa28](0x41aa28.c) | \`FUN\_0041aa28\` | 将调用转交给 FUN\_0041cc30。 | 已注释 | — |
| [0x41aa48](0x41aa48.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 time\_since\_epoch 的调用。 | 未确认 | — |
| [0x41aa84](0x41aa84.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41aaa0](0x41aaa0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x41aab8](0x41aab8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x41aae4](0x41aae4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::reserve\` | vector：预留存储容量。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x41ac2c](0x41ac2c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::insert&lt;unsigned\_char\_const\*,void&gt;\` | vector：插入元素。 | 已注释 | — |
| [0x41acb8](0x41acb8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x41ad5c](0x41ad5c.c) | \`FUN\_0041ad5c\` | 将调用转交给 FUN\_0041d09c。 | 已注释 | — |
| [0x41ad80](0x41ad80.c) | \`FUN\_0041ad80\` | 将调用转交给 FUN\_0041d144。 | 已注释 | — |
| [0x41ad9c](0x41ad9c.c) | \`FUN\_0041ad9c\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x41adcc](0x41adcc.c) | \`FUN\_0041adcc\` | 将调用转交给 FUN\_0041d16c。 | 已注释 | — |
| [0x41adec](0x41adec.c) | \`FUN\_0041adec\` | 功能未能确认；可见返回表达式 lVar4 + 8。 | 未确认 | — |
| [0x41aed8](0x41aed8.c) | \`FUN\_0041aed8\` | 将调用转交给 FUN\_0041d340。 | 已注释 | — |
| [0x41aef4](0x41aef4.c) | \`FUN\_0041aef4\` | 将调用转交给 FUN\_0041d368。 | 已注释 | — |
| [0x41af18](0x41af18.c) | \`FUN\_0041af18\` | 将调用转交给 FUN\_0041d3ac。 | 已注释 | — |
| [0x41af3c](0x41af3c.c) | \`FUN\_0041af3c\` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 未确认 | — |
| [0x41af6c](0x41af6c.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x41afc0](0x41afc0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x41afdc](0x41afdc.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x41b000](0x41b000.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x41b014](0x41b014.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x41b028](0x41b028.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x41b03c](0x41b03c.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x41b098](0x41b098.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x41b0b8](0x41b0b8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x41b0d8](0x41b0d8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x41b124](0x41b124.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x41b138](0x41b138.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41b164](0x41b164.c) | \`FUN\_0041b164\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b178](0x41b178.c) | \`FUN\_0041b178\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b18c](0x41b18c.c) | \`FUN\_0041b18c\` | 功能未能确认；函数体调用了 FUN\_0041d5a0、FUN\_0041d5b8。 | 未确认 | — |
| [0x41b21c](0x41b21c.c) | \`FUN\_0041b21c\` | 将调用转交给 FUN\_0041d710。 | 已注释 | — |
| [0x41b23c](0x41b23c.c) | \`FUN\_0041b23c\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x41b2a0](0x41b2a0.c) | \`FUN\_0041b2a0\` | 将调用转交给 FUN\_0041d788。 | 已注释 | — |
| [0x41b2d4](0x41b2d4.c) | \`FUN\_0041b2d4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b2e8](0x41b2e8.c) | \`FUN\_0041b2e8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b2fc](0x41b2fc.c) | \`FUN\_0041b2fc\` | 功能未能确认；函数体调用了 FUN\_0041d7d4、FUN\_0041d7ec。 | 未确认 | — |
| [0x41b38c](0x41b38c.c) | \`FUN\_0041b38c\` | 将调用转交给 FUN\_0041d944。 | 已注释 | — |
| [0x41b3ac](0x41b3ac.c) | \`FUN\_0041b3ac\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x41b410](0x41b410.c) | \`FUN\_0041b410\` | 将调用转交给 FUN\_0041d9bc。 | 已注释 | — |
| [0x41b444](0x41b444.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41b458](0x41b458.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41b46c](0x41b46c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x41b48c](0x41b48c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x41b4b4](0x41b4b4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x41b504](0x41b504.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x41b51c](0x41b51c.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x41b554](0x41b554.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x41b590](0x41b590.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x41b630](0x41b630.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x41b644](0x41b644.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41b670](0x41b670.c) | \`FUN\_0041b670\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b684](0x41b684.c) | \`FUN\_0041b684\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b698](0x41b698.c) | \`FUN\_0041b698\` | 功能未能确认；函数体调用了 FUN\_0041db68、FUN\_0041b698。 | 未确认 | — |
| [0x41b6f8](0x41b6f8.c) | \`FUN\_0041b6f8\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41b710](0x41b710.c) | \`FUN\_0041b710\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b724](0x41b724.c) | \`FUN\_0041b724\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41b738](0x41b738.c) | \`FUN\_0041b738\` | 功能未能确认；函数体调用了 FUN\_0041dbcc、FUN\_0041b738。 | 未确认 | — |
| [0x41b798](0x41b798.c) | \`FUN\_0041b798\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41b7b0](0x41b7b0.c) | \`FUN\_0041b7b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41b7c4](0x41b7c4.c) | \`FUN\_0041b7c4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41b7d8](0x41b7d8.c) | \`FUN\_0041b7d8\` | 功能未能确认；函数体调用了 FUN\_0041b7b0、FUN\_0041b7c4。 | 未确认 | — |
| [0x41b828](0x41b828.c) | \`FUN\_0041b828\` | 功能未能确认；函数体调用了 FUN\_0041b7c4、FUN\_0041b884。 | 未确认 | — |
| [0x41b884](0x41b884.c) | \`FUN\_0041b884\` | 功能未能确认；函数体调用了 FUN\_0041b7c4、FUN\_0041b8c0。 | 未确认 | — |
| [0x41b8c0](0x41b8c0.c) | \`FUN\_0041b8c0\` | 功能未能确认；函数体调用了 FUN\_0041b7c4。 | 未确认 | — |
| [0x41b8f0](0x41b8f0.c) | \`FUN\_0041b8f0\` | 功能未能确认；函数体调用了 FUN\_0041b7b0、FUN\_0041b7c4。 | 未确认 | — |
| [0x41b948](0x41b948.c) | \`FUN\_0041b948\` | 功能未能确认；函数体调用了 FUN\_0041b7c4。 | 未确认 | — |
| [0x41b9d0](0x41b9d0.c) | \`FUN\_0041b9d0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x41ba2c](0x41ba2c.c) | \`FUN\_0041ba2c\` | 功能未能确认；函数体调用了 FUN\_0041dd5c。 | 未确认 | — |
| [0x41ba54](0x41ba54.c) | \`FUN\_0041ba54\` | 功能未能确认；函数体调用了 FUN\_0041dd5c。 | 未确认 | — |
| [0x41ba7c](0x41ba7c.c) | \`FUN\_0041ba7c\` | 将调用转交给 FUN\_0041dd80。 | 已注释 | — |
| [0x41ba9c](0x41ba9c.c) | \`FUN\_0041ba9c\` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_M\_reset 的调用。 | 未确认 | — |
| [0x41bad4](0x41bad4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41baec](0x41baec.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x41bb14](0x41bb14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41bb28](0x41bb28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41bb3c](0x41bb3c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x41bb64](0x41bb64.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_initialize\_dispatch&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41bb9c](0x41bb9c.c) | \`FUN\_0041bb9c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41bbb4](0x41bbb4.c) | \`FUN\_0041bbb4\` | 功能未能确认；可见返回表达式 lVar1 + lVar2。 | 未确认 | — |
| [0x41bbe8](0x41bbe8.c) | \`std::distance&lt;unsigned\_char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x41bc24](0x41bc24.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_aux&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认；可见对 capacity、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x41bde0](0x41bde0.c) | \`FUN\_0041bde0\` | 功能未能确认；函数体调用了 FUN\_0041e040、FUN\_0041e078。 | 未确认 | — |
| [0x41be60](0x41be60.c) | \`FUN\_0041be60\` | 功能未能确认；函数体调用了 FUN\_0041e104。 | 未确认 | — |
| [0x41be84](0x41be84.c) | \`FUN\_0041be84\` | 将调用转交给 FUN\_0041e12c。 | 已注释 | — |
| [0x41bea4](0x41bea4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x41beb8](0x41beb8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x41bee8](0x41bee8.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x41bf28](0x41bf28.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end、base 的调用。 | 未确认 | — |
| [0x41bfd8](0x41bfd8.c) | \`FUN\_0041bfd8\` | 功能未能确认；函数体调用了 FUN\_0041b6f8、FUN\_0041e250。 | 未确认 | — |
| [0x41c080](0x41c080.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x41c094](0x41c094.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x41c0ac](0x41c0ac.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x41c0e8](0x41c0e8.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41c110](0x41c110.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x41c138](0x41c138.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x41c168](0x41c168.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x41c198](0x41c198.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x41c21c](0x41c21c.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x41c264](0x41c264.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41c290](0x41c290.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x41c2d8](0x41c2d8.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41c308](0x41c308.c) | \`FUN\_0041c308\` | 功能未能确认；函数体调用了 FUN\_0041e520、FUN\_0041e570。 | 未确认 | — |
| [0x41c35c](0x41c35c.c) | \`FUN\_0041c35c\` | 功能未能确认；可见返回表达式 local\_8 - lVar1。 | 未确认 | — |
| [0x41c3d0](0x41c3d0.c) | \`FUN\_0041c3d0\` | 将调用转交给 FUN\_0041eb4c。 | 已注释 | — |
| [0x41c3f4](0x41c3f4.c) | \`FUN\_0041c3f4\` | 功能未能确认；函数体调用了 FUN\_0041eb94。 | 未确认 | — |
| [0x41c41c](0x41c41c.c) | \`FUN\_0041c41c\` | 返回表达式 \*param\_2 &lt; \*param\_3 的值。 | 已注释 | — |
| [0x41c450](0x41c450.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x41c478](0x41c478.c) | \`FUN\_0041c478\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41c4a0](0x41c4a0.c) | \`FUN\_0041c4a0\` | 功能未能确认；函数体调用了 FUN\_0041ec0c、FUN\_0041ef88。 | 未确认 | — |
| [0x41c590](0x41c590.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x41c5b0](0x41c5b0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x41c5d0](0x41c5d0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41c614](0x41c614.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x41c630](0x41c630.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x41c658](0x41c658.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_dispatch&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41c6a4](0x41c6a4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x41c6c8](0x41c6c8.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x41c70c](0x41c70c.c) | \`FUN\_0041c70c\` | 将调用转交给 FUN\_0041f10c。 | 已注释 | — |
| [0x41c744](0x41c744.c) | \`FUN\_0041c744\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x41c784](0x41c784.c) | \`FUN\_0041c784\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x41c7c8](0x41c7c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::construct&lt;unsigned\_char,unsigned\_char\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x41c800](0x41c800.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Temporary\_value::\_Temporary\_value&lt;unsigned\_char\_const&amp;&gt;\` | 构造 \_Temporary\_value 对象。 | 已注释 | — |
| [0x41c864](0x41c864.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Temporary\_value::\~\_Temporary\_value\` | 析构 \_Temporary\_value 对象。 | 已注释 | — |
| [0x41c8a4](0x41c8a4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Temporary\_value::\_M\_val\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x41c8bc](0x41c8bc.c) | \`std::move&lt;unsigned\_char&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x41c8d0](0x41c8d0.c) | \`FUN\_0041c8d0\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x41c984](0x41c984.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_realloc\_insert&lt;unsigned\_char\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x41cb8c](0x41cb8c.c) | \`FUN\_0041cb8c\` | 功能未能确认；函数体调用了 FUN\_0041f418、FUN\_0041f450。 | 未确认 | — |
| [0x41cc0c](0x41cc0c.c) | \`FUN\_0041cc0c\` | 功能未能确认；函数体调用了 FUN\_0041f4dc。 | 未确认 | — |
| [0x41cc30](0x41cc30.c) | \`FUN\_0041cc30\` | 将调用转交给 FUN\_0041f504。 | 已注释 | — |
| [0x41cc50](0x41cc50.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x41cc68](0x41cc68.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x41cccc](0x41cccc.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x41cd1c](0x41cd1c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x41cd6c](0x41cd6c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x41cd8c](0x41cd8c.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x41cdb0](0x41cdb0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x41ce34](0x41ce34.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_dispatch&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x41ce88](0x41ce88.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 功能未能确认；可见对 \_M\_check\_len、size 的调用。 | 未确认 | — |
| [0x41d09c](0x41d09c.c) | \`FUN\_0041d09c\` | 功能未能确认；函数体调用了 FUN\_0041b798、FUN\_0041f970。 | 未确认 | — |
| [0x41d144](0x41d144.c) | \`FUN\_0041d144\` | 功能未能确认；函数体调用了 FUN\_0041fa4c。 | 未确认 | — |
| [0x41d16c](0x41d16c.c) | \`FUN\_0041d16c\` | 将调用转交给 FUN\_0041fa70。 | 已注释 | — |
| [0x41d18c](0x41d18c.c) | \`FUN\_0041d18c\` | 将调用转交给 FUN\_0041fa8c。 | 已注释 | — |
| [0x41d1b0](0x41d1b0.c) | \`FUN\_0041d1b0\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x41d1e0](0x41d1e0.c) | \`FUN\_0041d1e0\` | 功能未能确认；函数体调用了 FUN\_0041fad4。 | 未确认 | — |
| [0x41d208](0x41d208.c) | \`FUN\_0041d208\` | 将调用转交给 FUN\_0041d16c。 | 已注释 | — |
| [0x41d228](0x41d228.c) | \`FUN\_0041d228\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41d250](0x41d250.c) | \`FUN\_0041d250\` | 功能未能确认；函数体调用了 FUN\_0041fae8、FUN\_0041fe64。 | 未确认 | — |
| [0x41d340](0x41d340.c) | \`FUN\_0041d340\` | 功能未能确认；函数体调用了 FUN\_0041fa4c。 | 未确认 | — |
| [0x41d368](0x41d368.c) | \`FUN\_0041d368\` | 功能未能确认；函数体调用了 FUN\_00419d9c、FUN\_0041c478。 | 未确认 | — |
| [0x41d3ac](0x41d3ac.c) | \`FUN\_0041d3ac\` | 功能未能确认；函数体调用了 FUN\_0041af3c、FUN\_0041d228。 | 未确认 | — |
| [0x41d3f0](0x41d3f0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x41d410](0x41d410.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x41d430](0x41d430.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41d460](0x41d460.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x41d47c](0x41d47c.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x41d4a0](0x41d4a0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x41d4c8](0x41d4c8.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x41d4e4](0x41d4e4.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x41d500](0x41d500.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x41d540](0x41d540.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x41d578](0x41d578.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41d5a0](0x41d5a0.c) | \`FUN\_0041d5a0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41d5b8](0x41d5b8.c) | \`FUN\_0041d5b8\` | 功能未能确认；函数体调用了 FUN\_0041d5a0、FUN\_00420108。 | 未确认 | — |
| [0x41d5f0](0x41d5f0.c) | \`FUN\_0041d5f0\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_bkt\_for\_elements、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt 的调用。 | 未确认 | — |
| [0x41d710](0x41d710.c) | \`FUN\_0041d710\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41d724](0x41d724.c) | \`FUN\_0041d724\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41d73c](0x41d73c.c) | \`FUN\_0041d73c\` | 功能未能确认；函数体调用了 FUN\_004202bc、FUN\_004202d4。 | 未确认 | — |
| [0x41d788](0x41d788.c) | \`FUN\_0041d788\` | 功能未能确认；函数体调用了 FUN\_0042035c、FUN\_00420398。 | 未确认 | — |
| [0x41d7d4](0x41d7d4.c) | \`FUN\_0041d7d4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41d7ec](0x41d7ec.c) | \`FUN\_0041d7ec\` | 功能未能确认；函数体调用了 FUN\_0041d7d4、FUN\_0042040c。 | 未确认 | — |
| [0x41d824](0x41d824.c) | \`FUN\_0041d824\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_bkt\_for\_elements、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt 的调用。 | 未确认 | — |
| [0x41d944](0x41d944.c) | \`FUN\_0041d944\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41d958](0x41d958.c) | \`FUN\_0041d958\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41d970](0x41d970.c) | \`FUN\_0041d970\` | 功能未能确认；函数体调用了 FUN\_004205c0、FUN\_004205d8。 | 未确认 | — |
| [0x41d9bc](0x41d9bc.c) | \`FUN\_0041d9bc\` | 功能未能确认；函数体调用了 FUN\_00420660、FUN\_0042069c。 | 未确认 | — |
| [0x41da08](0x41da08.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x41da48](0x41da48.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x41da84](0x41da84.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x41da9c](0x41da9c.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41dab0](0x41dab0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x41dad8](0x41dad8.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x41db10](0x41db10.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41db40](0x41db40.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41db68](0x41db68.c) | \`FUN\_0041db68\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x41db80](0x41db80.c) | \`FUN\_0041db80\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41db98](0x41db98.c) | \`FUN\_0041db98\` | 功能未能确认；函数体调用了 FUN\_004207dc、FUN\_00420820。 | 未确认 | — |
| [0x41dbcc](0x41dbcc.c) | \`FUN\_0041dbcc\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x41dbe4](0x41dbe4.c) | \`FUN\_0041dbe4\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41dbfc](0x41dbfc.c) | \`FUN\_0041dbfc\` | 功能未能确认；函数体调用了 FUN\_00420850、FUN\_00420894。 | 未确认 | — |
| [0x41dc30](0x41dc30.c) | \`FUN\_0041dc30\` | 功能未能确认；函数体调用了 FUN\_0041b7b0。 | 未确认 | — |
| [0x41dc60](0x41dc60.c) | \`FUN\_0041dc60\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41dc74](0x41dc74.c) | \`FUN\_0041dc74\` | 功能未能确认；函数体调用了 FUN\_004208c4、FUN\_0041b7c4。 | 未确认 | — |
| [0x41dcb4](0x41dcb4.c) | \`FUN\_0041dcb4\` | 将调用转交给 FUN\_004208e0。 | 已注释 | — |
| [0x41dcdc](0x41dcdc.c) | \`FUN\_0041dcdc\` | 将调用转交给 FUN\_0041dcb4。 | 已注释 | — |
| [0x41dd04](0x41dd04.c) | \`FUN\_0041dd04\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x41dd5c](0x41dd5c.c) | \`FUN\_0041dd5c\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41dd80](0x41dd80.c) | \`FUN\_0041dd80\` | 将调用转交给 FUN\_00420940。 | 已注释 | — |
| [0x41dd9c](0x41dd9c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x41dddc](0x41dddc.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x41de14](0x41de14.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x41deb0](0x41deb0.c) | \`FUN\_0041deb0\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x41dec8](0x41dec8.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41dedc](0x41dedc.c) | \`std::\_\_distance&lt;unsigned\_char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x41df00](0x41df00.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x41df84](0x41df84.c) | \`std::copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x41dfcc](0x41dfcc.c) | \`std::advance&lt;unsigned\_char\_const\*,unsigned\_long&gt;\` | 按给定距离移动迭代器。 | 已注释 | 调用约定未知 |
| [0x41e010](0x41e010.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\_const\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41e040](0x41e040.c) | \`FUN\_0041e040\` | 功能未能确认；函数体调用了 FUN\_00420ab8。 | 未确认 | — |
| [0x41e078](0x41e078.c) | \`FUN\_0041e078\` | 将调用转交给 FUN\_00420ad4。 | 已注释 | — |
| [0x41e0b0](0x41e0b0.c) | \`FUN\_0041e0b0\` | 功能未能确认；函数体调用了 FUN\_00420b08。 | 未确认 | — |
| [0x41e104](0x41e104.c) | \`FUN\_0041e104\` | 将调用转交给 FUN\_00420bf4。 | 已注释 | — |
| [0x41e12c](0x41e12c.c) | \`FUN\_0041e12c\` | 将调用转交给 FUN\_00420c18。 | 已注释 | — |
| [0x41e148](0x41e148.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x41e170](0x41e170.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x41e184](0x41e184.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x41e1c8](0x41e1c8.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x41e210](0x41e210.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x41e250](0x41e250.c) | \`FUN\_0041e250\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x41e268](0x41e268.c) | \`FUN\_0041e268\` | 功能未能确认；函数体调用了 FUN\_0041ef88、FUN\_0041c41c。 | 未确认 | — |
| [0x41e304](0x41e304.c) | \`FUN\_0041e304\` | 功能未能确认；函数体调用了 FUN\_00420ca8、FUN\_00420cc4。 | 未确认 | — |
| [0x41e32c](0x41e32c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x41e35c](0x41e35c.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x41e378](0x41e378.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x41e3b0](0x41e3b0.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x41e3e0](0x41e3e0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41e3f4](0x41e3f4.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x41e45c](0x41e45c.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41e484](0x41e484.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x41e498](0x41e498.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x41e4ec](0x41e4ec.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41e520](0x41e520.c) | \`FUN\_0041e520\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x41e534](0x41e534.c) | \`FUN\_0041e534\` | 功能未能确认；函数体调用了 FUN\_0041e520、FUN\_00420e5c。 | 未确认 | — |
| [0x41e570](0x41e570.c) | \`FUN\_0041e570\` | 功能未能确认；可见对 \_M\_check\_len、\_M\_allocate 的调用。 | 未确认 | — |
| [0x41e900](0x41e900.c) | \`FUN\_0041e900\` | 功能未能确认；函数体调用了 FUN\_0041b6f8、FUN\_0041e250。 | 未确认 | — |
| [0x41ea60](0x41ea60.c) | \`FUN\_0041ea60\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x41ea78](0x41ea78.c) | \`FUN\_0041ea78\` | 功能未能确认；函数体调用了 FUN\_0041ba2c、FUN\_0041c478。 | 未确认 | — |
| [0x41eb4c](0x41eb4c.c) | \`FUN\_0041eb4c\` | 功能未能确认；函数体调用了 FUN\_0041b6f8、FUN\_0041e250。 | 未确认 | — |
| [0x41eb94](0x41eb94.c) | \`FUN\_0041eb94\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x41eba8](0x41eba8.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x41ebd0](0x41ebd0.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x41ebe4](0x41ebe4.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x41ebf8](0x41ebf8.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x41ec0c](0x41ec0c.c) | \`FUN\_0041ec0c\` | 功能未能确认；函数体调用了 FUN\_00421104、FUN\_00421128。 | 未确认 | — |
| [0x41ec7c](0x41ec7c.c) | \`FUN\_0041ec7c\` | 功能未能确认；函数体调用了 FUN\_004211e4、FUN\_0041e250。 | 未确认 | — |
| [0x41ef88](0x41ef88.c) | \`FUN\_0041ef88\` | 功能未能确认；函数体调用了 FUN\_0042148c、FUN\_00420cc4。 | 未确认 | — |
| [0x41efb0](0x41efb0.c) | \`FUN\_0041efb0\` | 功能未能确认；可见对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x41f080](0x41f080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41f094](0x41f094.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41f0a8](0x41f0a8.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x41f0f4](0x41f0f4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x41f10c](0x41f10c.c) | \`FUN\_0041f10c\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x41f1a8](0x41f1a8.c) | \`std::forward&lt;unsigned\_char\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x41f1bc](0x41f1bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::construct&lt;unsigned\_char,unsigned\_char\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x41f208](0x41f208.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Temporary\_value::\_M\_ptr\` | \_Temporary\_value：取得内部存储指针。 | 已注释 | — |
| [0x41f228](0x41f228.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::destroy&lt;unsigned\_char&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x41f250](0x41f250.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::construct&lt;unsigned\_char,unsigned\_char&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x41f288](0x41f288.c) | \`std::move\_backward&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41f2d0](0x41f2d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x41f2e8](0x41f2e8.c) | \`std::forward&lt;unsigned\_char&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x41f2fc](0x41f2fc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x41f3c8](0x41f3c8.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x41f418](0x41f418.c) | \`FUN\_0041f418\` | 功能未能确认；函数体调用了 FUN\_00421618。 | 未确认 | — |
| [0x41f450](0x41f450.c) | \`FUN\_0041f450\` | 将调用转交给 FUN\_00421634。 | 已注释 | — |
| [0x41f488](0x41f488.c) | \`FUN\_0041f488\` | 功能未能确认；函数体调用了 FUN\_00421668。 | 未确认 | — |
| [0x41f4dc](0x41f4dc.c) | \`FUN\_0041f4dc\` | 将调用转交给 FUN\_00421754。 | 已注释 | — |
| [0x41f504](0x41f504.c) | \`FUN\_0041f504\` | 将调用转交给 FUN\_00421778。 | 已注释 | — |
| [0x41f520](0x41f520.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x41f548](0x41f548.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x41f564](0x41f564.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x41f588](0x41f588.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x41f5b8](0x41f5b8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认；可见对 \_M\_check\_len、\_M\_allocate 的调用。 | 未确认 | — |
| [0x41f948](0x41f948.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x41f970](0x41f970.c) | \`FUN\_0041f970\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x41f988](0x41f988.c) | \`FUN\_0041f988\` | 功能未能确认；函数体调用了 FUN\_0041fe64、FUN\_0041c41c。 | 未确认 | — |
| [0x41fa24](0x41fa24.c) | \`FUN\_0041fa24\` | 功能未能确认；函数体调用了 FUN\_00421848、FUN\_00421864。 | 未确认 | — |
| [0x41fa4c](0x41fa4c.c) | \`FUN\_0041fa4c\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41fa70](0x41fa70.c) | \`FUN\_0041fa70\` | 将调用转交给 FUN\_0042187c。 | 已注释 | — |
| [0x41fa8c](0x41fa8c.c) | \`FUN\_0041fa8c\` | 功能未能确认；函数体调用了 FUN\_0041b798、FUN\_0041f970。 | 未确认 | — |
| [0x41fad4](0x41fad4.c) | \`FUN\_0041fad4\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x41fae8](0x41fae8.c) | \`FUN\_0041fae8\` | 功能未能确认；函数体调用了 FUN\_00421890、FUN\_004218b4。 | 未确认 | — |
| [0x41fb58](0x41fb58.c) | \`FUN\_0041fb58\` | 功能未能确认；函数体调用了 FUN\_00421970、FUN\_0041f970。 | 未确认 | — |
| [0x41fe64](0x41fe64.c) | \`FUN\_0041fe64\` | 功能未能确认；函数体调用了 FUN\_00421b60、FUN\_00421864。 | 未确认 | — |
| [0x41fe8c](0x41fe8c.c) | \`FUN\_0041fe8c\` | 功能未能确认；可见对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x41ff5c](0x41ff5c.c) | \`FUN\_0041ff5c\` | 功能未能确认；可见对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 未确认 | — |
| [0x41ffb4](0x41ffb4.c) | \`FUN\_0041ffb4\` | 功能未能确认；可见对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 未确认 | — |
| [0x42000c](0x42000c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420020](0x420020.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420034](0x420034.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x420064](0x420064.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x42007c](0x42007c.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x4200b8](0x4200b8.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x4200d4](0x4200d4.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x4200f0](0x4200f0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420108](0x420108.c) | \`FUN\_00420108\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x420120](0x420120.c) | \`FUN\_00420120\` | 功能未能确认；可见对 std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base、std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy 的调用。 | 未确认 | — |
| [0x4201f4](0x4201f4.c) | \`FUN\_004201f4\` | 将调用转交给 FUN\_00421cf8。 | 已注释 | — |
| [0x420218](0x420218.c) | \`FUN\_00420218\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x42026c](0x42026c.c) | \`FUN\_0042026c\` | 功能未能确认；函数体调用了 FUN\_00421db8、FUN\_00421dcc。 | 未确认 | — |
| [0x4202bc](0x4202bc.c) | \`FUN\_004202bc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4202d4](0x4202d4.c) | \`FUN\_004202d4\` | 功能未能确认；函数体调用了 FUN\_00421ed0、FUN\_00421eec。 | 未确认 | — |
| [0x42035c](0x42035c.c) | \`FUN\_0042035c\` | 返回表达式 param\_2 == param\_1 + 0x30 的值。 | 已注释 | — |
| [0x420398](0x420398.c) | \`FUN\_00420398\` | 功能未能确认；可见对 pointer\_to、deallocate 的调用。 | 未确认 | — |
| [0x42040c](0x42040c.c) | \`FUN\_0042040c\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x420424](0x420424.c) | \`FUN\_00420424\` | 功能未能确认；可见对 std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base、std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy 的调用。 | 未确认 | — |
| [0x4204f8](0x4204f8.c) | \`FUN\_004204f8\` | 将调用转交给 FUN\_004220b8。 | 已注释 | — |
| [0x42051c](0x42051c.c) | \`FUN\_0042051c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x420570](0x420570.c) | \`FUN\_00420570\` | 功能未能确认；函数体调用了 FUN\_00422178、FUN\_0042218c。 | 未确认 | — |
| [0x4205c0](0x4205c0.c) | \`FUN\_004205c0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4205d8](0x4205d8.c) | \`FUN\_004205d8\` | 功能未能确认；函数体调用了 FUN\_00422290、FUN\_004222ac。 | 未确认 | — |
| [0x420660](0x420660.c) | \`FUN\_00420660\` | 返回表达式 param\_2 == param\_1 + 0x30 的值。 | 已注释 | — |
| [0x42069c](0x42069c.c) | \`FUN\_0042069c\` | 功能未能确认；可见对 pointer\_to、deallocate 的调用。 | 未确认 | — |
| [0x420710](0x420710.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x420738](0x420738.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x420768](0x420768.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x420790](0x420790.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4207c4](0x4207c4.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4207dc](0x4207dc.c) | \`FUN\_004207dc\` | 功能未能确认；函数体调用了 FUN\_00422420、FUN\_0041ba7c。 | 未确认 | — |
| [0x420820](0x420820.c) | \`FUN\_00420820\` | 功能未能确认；函数体调用了 FUN\_00422420、FUN\_0042245c。 | 未确认 | — |
| [0x420850](0x420850.c) | \`FUN\_00420850\` | 功能未能确认；函数体调用了 FUN\_0042248c、FUN\_0041d16c。 | 未确认 | — |
| [0x420894](0x420894.c) | \`FUN\_00420894\` | 功能未能确认；函数体调用了 FUN\_0042248c、FUN\_004224c8。 | 未确认 | — |
| [0x4208c4](0x4208c4.c) | \`FUN\_004208c4\` | 将调用转交给 FUN\_004224f8。 | 已注释 | — |
| [0x4208e0](0x4208e0.c) | \`FUN\_004208e0\` | 功能未能确认；函数体调用了 FUN\_0042250c、FUN\_00422520。 | 未确认 | — |
| [0x420940](0x420940.c) | \`FUN\_00420940\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x420954](0x420954.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42097c](0x42097c.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x420990](0x420990.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x4209b8](0x4209b8.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x4209e8](0x4209e8.c) | \`std::\_\_miter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x4209fc](0x4209fc.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x420a50](0x420a50.c) | \`std::\_\_advance&lt;unsigned\_char\_const\*,long&gt;\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | 调用约定未知 |
| [0x420a84](0x420a84.c) | \`std::uninitialized\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x420ab8](0x420ab8.c) | \`FUN\_00420ab8\` | 将调用转交给 FUN\_004225e0。 | 已注释 | — |
| [0x420ad4](0x420ad4.c) | \`FUN\_00420ad4\` | 功能未能确认；可见对 std::\_\_detail::\_Mod\_range\_hashing::operator 的调用。 | 未确认 | — |
| [0x420b08](0x420b08.c) | \`FUN\_00420b08\` | 功能未能确认；函数体调用了 FUN\_00422610、FUN\_004202bc。 | 未确认 | — |
| [0x420bf4](0x420bf4.c) | \`FUN\_00420bf4\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x420c18](0x420c18.c) | \`FUN\_00420c18\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x420c2c](0x420c2c.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x420c40](0x420c40.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x420ca8](0x420ca8.c) | \`FUN\_00420ca8\` | 将调用转交给 FUN\_004226cc。 | 已注释 | — |
| [0x420cc4](0x420cc4.c) | \`FUN\_00420cc4\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x420cdc](0x420cdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x420d00](0x420d00.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x420d28](0x420d28.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x420d5c](0x420d5c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x420d7c](0x420d7c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x420d9c](0x420d9c.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x420dd0](0x420dd0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420de8](0x420de8.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x420dfc](0x420dfc.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x420e30](0x420e30.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x420e5c](0x420e5c.c) | \`FUN\_00420e5c\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x420e80](0x420e80.c) | \`std::\_\_uninitialized\_move\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x420ed0](0x420ed0.c) | \`FUN\_00420ed0\` | 功能未能确认；函数体调用了 FUN\_004227e0。 | 未确认 | — |
| [0x420f18](0x420f18.c) | \`FUN\_00420f18\` | 功能未能确认；函数体调用了 FUN\_0041e520、FUN\_00422848。 | 未确认 | — |
| [0x420f5c](0x420f5c.c) | \`FUN\_00420f5c\` | 功能未能确认；函数体调用了 FUN\_0041ef88、FUN\_0041c41c。 | 未确认 | — |
| [0x420ff0](0x420ff0.c) | \`FUN\_00420ff0\` | 功能未能确认；函数体调用了 FUN\_0042287c。 | 未确认 | — |
| [0x421040](0x421040.c) | \`FUN\_00421040\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x421070](0x421070.c) | \`FUN\_00421070\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x4210a0](0x4210a0.c) | \`FUN\_004210a0\` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 未确认 | — |
| [0x4210e0](0x4210e0.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x421104](0x421104.c) | \`FUN\_00421104\` | 功能未能确认；函数体调用了 FUN\_00422420、FUN\_00422890。 | 未确认 | — |
| [0x421128](0x421128.c) | \`FUN\_00421128\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x4211e4](0x4211e4.c) | \`FUN\_004211e4\` | 功能未能确认；函数体调用了 FUN\_0041dd5c。 | 未确认 | — |
| [0x42120c](0x42120c.c) | \`FUN\_0042120c\` | 返回表达式 param\_1 + 0x20 的值。 | 已注释 | — |
| [0x421224](0x421224.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x421268](0x421268.c) | \`FUN\_00421268\` | 功能未能确认；函数体调用了 FUN\_0041b6f8、FUN\_0041e250。 | 未确认 | — |
| [0x4213b8](0x4213b8.c) | \`FUN\_004213b8\` | 返回表达式 param\_1 + 0x18 的值。 | 已注释 | — |
| [0x4213d0](0x4213d0.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x421418](0x421418.c) | \`FUN\_00421418\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x421448](0x421448.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42148c](0x42148c.c) | \`FUN\_0042148c\` | 将调用转交给 FUN\_004226cc。 | 已注释 | — |
| [0x4214a8](0x4214a8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x421544](0x421544.c) | \`std::pointer\_traits&lt;unsigned\_char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x421560](0x421560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::destroy&lt;unsigned\_char&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421578](0x421578.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::construct&lt;unsigned\_char,unsigned\_char&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x4215c4](0x4215c4.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x421618](0x421618.c) | \`FUN\_00421618\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x421634](0x421634.c) | \`FUN\_00421634\` | 功能未能确认；可见对 std::\_\_detail::\_Mod\_range\_hashing::operator 的调用。 | 未确认 | — |
| [0x421668](0x421668.c) | \`FUN\_00421668\` | 功能未能确认；函数体调用了 FUN\_00422b38、FUN\_004205c0。 | 未确认 | — |
| [0x421754](0x421754.c) | \`FUN\_00421754\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x421778](0x421778.c) | \`FUN\_00421778\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42178c](0x42178c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x4217a0](0x4217a0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x4217d4](0x4217d4.c) | \`std::copy&lt;unsigned\_char\_const\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x42181c](0x42181c.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x421848](0x421848.c) | \`FUN\_00421848\` | 将调用转交给 FUN\_00422c84。 | 已注释 | — |
| [0x421864](0x421864.c) | \`FUN\_00421864\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x42187c](0x42187c.c) | \`FUN\_0042187c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x421890](0x421890.c) | \`FUN\_00421890\` | 功能未能确认；函数体调用了 FUN\_0042248c、FUN\_00422ca4。 | 未确认 | — |
| [0x4218b4](0x4218b4.c) | \`FUN\_004218b4\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x421970](0x421970.c) | \`FUN\_00421970\` | 功能未能确认；函数体调用了 FUN\_0041fa4c。 | 未确认 | — |
| [0x421998](0x421998.c) | \`FUN\_00421998\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x4219b0](0x4219b0.c) | \`FUN\_004219b0\` | 返回表达式 param\_1 + 0x20 的值。 | 已注释 | — |
| [0x4219c8](0x4219c8.c) | \`FUN\_004219c8\` | 功能未能确认；函数体调用了 FUN\_0041b798、FUN\_0041f970。 | 未确认 | — |
| [0x421b18](0x421b18.c) | \`FUN\_00421b18\` | 返回表达式 param\_1 + 0x18 的值。 | 已注释 | — |
| [0x421b30](0x421b30.c) | \`FUN\_00421b30\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x421b60](0x421b60.c) | \`FUN\_00421b60\` | 将调用转交给 FUN\_00422c84。 | 已注释 | — |
| [0x421b7c](0x421b7c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x421bfc](0x421bfc.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x421c1c](0x421c1c.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x421c38](0x421c38.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x421c54](0x421c54.c) | \`FUN\_00421c54\` | 将调用转交给 FUN\_00422f60。 | 已注释 | — |
| [0x421c78](0x421c78.c) | \`FUN\_00421c78\` | 功能未能确认；函数体调用了 FUN\_00422f74、FUN\_00422fc0。 | 未确认 | — |
| [0x421cc8](0x421cc8.c) | \`FUN\_00421cc8\` | 功能未能确认；函数体调用了 FUN\_00422fe4、FUN\_00422ff8。 | 未确认 | — |
| [0x421cf8](0x421cf8.c) | \`FUN\_00421cf8\` | 将调用转交给 FUN\_00423028。 | 已注释 | — |
| [0x421d20](0x421d20.c) | \`FUN\_00421d20\` | 功能未能确认；可见对 allocate、allocator 的调用。 | 未确认 | — |
| [0x421db8](0x421db8.c) | \`FUN\_00421db8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x421dcc](0x421dcc.c) | \`FUN\_00421dcc\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x421df0](0x421df0.c) | \`FUN\_00421df0\` | 功能未能确认；函数体调用了 FUN\_004230a0、FUN\_004230bc。 | 未确认 | — |
| [0x421ed0](0x421ed0.c) | \`FUN\_00421ed0\` | 将调用转交给 FUN\_004232d0。 | 已注释 | — |
| [0x421eec](0x421eec.c) | \`FUN\_00421eec\` | 将调用转交给 FUN\_004232ec。 | 已注释 | — |
| [0x421f08](0x421f08.c) | \`FUN\_00421f08\` | 将调用转交给 FUN\_0041b164。 | 已注释 | — |
| [0x421f2c](0x421f2c.c) | \`FUN\_00421f2c\` | 将调用转交给 FUN\_00423300。 | 已注释 | — |
| [0x421f54](0x421f54.c) | \`FUN\_00421f54\` | 将调用转交给 FUN\_00423318。 | 已注释 | — |
| [0x421f84](0x421f84.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x421fa0](0x421fa0.c) | \`FUN\_00421fa0\` | 功能未能确认；可见对 new\_allocator 的调用。 | 未确认 | — |
| [0x421fc4](0x421fc4.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x421fe4](0x421fe4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x422014](0x422014.c) | \`FUN\_00422014\` | 将调用转交给 FUN\_004233a4。 | 已注释 | — |
| [0x422038](0x422038.c) | \`FUN\_00422038\` | 功能未能确认；函数体调用了 FUN\_004233b8、FUN\_00423404。 | 未确认 | — |
| [0x422088](0x422088.c) | \`FUN\_00422088\` | 功能未能确认；函数体调用了 FUN\_00423428、FUN\_0042343c。 | 未确认 | — |
| [0x4220b8](0x4220b8.c) | \`FUN\_004220b8\` | 将调用转交给 FUN\_0042346c。 | 已注释 | — |
| [0x4220e0](0x4220e0.c) | \`FUN\_004220e0\` | 功能未能确认；可见对 allocate、allocator 的调用。 | 未确认 | — |
| [0x422178](0x422178.c) | \`FUN\_00422178\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42218c](0x42218c.c) | \`FUN\_0042218c\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4221b0](0x4221b0.c) | \`FUN\_004221b0\` | 功能未能确认；函数体调用了 FUN\_004234a8、FUN\_004234c4。 | 未确认 | — |
| [0x422290](0x422290.c) | \`FUN\_00422290\` | 将调用转交给 FUN\_004236d8。 | 已注释 | — |
| [0x4222ac](0x4222ac.c) | \`FUN\_004222ac\` | 将调用转交给 FUN\_004236f4。 | 已注释 | — |
| [0x4222c8](0x4222c8.c) | \`FUN\_004222c8\` | 将调用转交给 FUN\_0041b2d4。 | 已注释 | — |
| [0x4222ec](0x4222ec.c) | \`FUN\_004222ec\` | 将调用转交给 FUN\_00423708。 | 已注释 | — |
| [0x422314](0x422314.c) | \`FUN\_00422314\` | 将调用转交给 FUN\_00423720。 | 已注释 | — |
| [0x422344](0x422344.c) | \`FUN\_00422344\` | 功能未能确认；可见对 new\_allocator 的调用。 | 未确认 | — |
| [0x422368](0x422368.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x422380](0x422380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4223a4](0x4223a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x4223f4](0x4223f4.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x422420](0x422420.c) | \`FUN\_00422420\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422434](0x422434.c) | \`FUN\_00422434\` | 将调用转交给 FUN\_004237c4。 | 已注释 | — |
| [0x42245c](0x42245c.c) | \`FUN\_0042245c\` | 将调用转交给 FUN\_004237e8。 | 已注释 | — |
| [0x42248c](0x42248c.c) | \`FUN\_0042248c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4224a0](0x4224a0.c) | \`FUN\_004224a0\` | 将调用转交给 FUN\_0042380c。 | 已注释 | — |
| [0x4224c8](0x4224c8.c) | \`FUN\_004224c8\` | 将调用转交给 FUN\_00423824。 | 已注释 | — |
| [0x4224f8](0x4224f8.c) | \`FUN\_004224f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42250c](0x42250c.c) | \`FUN\_0042250c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422520](0x422520.c) | \`FUN\_00422520\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422534](0x422534.c) | \`FUN\_00422534\` | 将调用转交给 FUN\_00423848。 | 已注释 | — |
| [0x422554](0x422554.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42256c](0x42256c.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x4225a0](0x4225a0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x4225b4](0x4225b4.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x4225e0](0x4225e0.c) | \`FUN\_004225e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4225f4](0x4225f4.c) | \`FUN\_004225f4\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x422610](0x422610.c) | \`FUN\_00422610\` | 功能未能确认；函数体调用了 FUN\_004238e8、FUN\_00423904。 | 未确认 | — |
| [0x422668](0x422668.c) | \`FUN\_00422668\` | 将调用转交给 FUN\_00423920。 | 已注释 | — |
| [0x422698](0x422698.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x4226cc](0x4226cc.c) | \`FUN\_004226cc\` | 将调用转交给 FUN\_004239fc。 | 已注释 | — |
| [0x4226ec](0x4226ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x422738](0x422738.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x422764](0x422764.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x4227bc](0x4227bc.c) | \`std::make\_move\_iterator&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x4227e0](0x4227e0.c) | \`FUN\_004227e0\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x422848](0x422848.c) | \`FUN\_00422848\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x42287c](0x42287c.c) | \`FUN\_0042287c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422890](0x422890.c) | \`FUN\_00422890\` | 将调用转交给 FUN\_00423a60。 | 已注释 | — |
| [0x4228b8](0x4228b8.c) | \`FUN\_004228b8\` | 功能未能确认；函数体调用了 FUN\_00423ae4。 | 未确认 | — |
| [0x422920](0x422920.c) | \`std::forward&lt;std::\_Rb\_tree\_node\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x422934](0x422934.c) | \`FUN\_00422934\` | 功能未能确认；函数体调用了 FUN\_00423b84。 | 未确认 | — |
| [0x42297c](0x42297c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x422aa0](0x422aa0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x422ab8](0x422ab8.c) | \`std::addressof&lt;unsigned\_char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x422ad4](0x422ad4.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x422b08](0x422b08.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;unsigned\_int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422b1c](0x422b1c.c) | \`FUN\_00422b1c\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x422b38](0x422b38.c) | \`FUN\_00422b38\` | 功能未能确认；函数体调用了 FUN\_00423e98、FUN\_00423eb4。 | 未确认 | — |
| [0x422b90](0x422b90.c) | \`FUN\_00422b90\` | 将调用转交给 FUN\_00423ed0。 | 已注释 | — |
| [0x422bc0](0x422bc0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x422bec](0x422bec.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x422c54](0x422c54.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x422c84](0x422c84.c) | \`FUN\_00422c84\` | 将调用转交给 FUN\_00423fcc。 | 已注释 | — |
| [0x422ca4](0x422ca4.c) | \`FUN\_00422ca4\` | 将调用转交给 FUN\_00423fe8。 | 已注释 | — |
| [0x422ccc](0x422ccc.c) | \`FUN\_00422ccc\` | 功能未能确认；函数体调用了 FUN\_00424044。 | 未确认 | — |
| [0x422d34](0x422d34.c) | \`FUN\_00422d34\` | 功能未能确认；函数体调用了 FUN\_004240e4。 | 未确认 | — |
| [0x422d7c](0x422d7c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x422e8c](0x422e8c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x422f00](0x422f00.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x422f28](0x422f28.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x422f44](0x422f44.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x422f60](0x422f60.c) | \`FUN\_00422f60\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x422f74](0x422f74.c) | \`FUN\_00422f74\` | 功能未能确认；函数体调用了 FUN\_00424408。 | 未确认 | — |
| [0x422fc0](0x422fc0.c) | \`FUN\_00422fc0\` | 将调用转交给 FUN\_00424450。 | 已注释 | — |
| [0x422fe4](0x422fe4.c) | \`FUN\_00422fe4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x422ff8](0x422ff8.c) | \`FUN\_00422ff8\` | 功能未能确认；函数体调用了 FUN\_00422fe4、FUN\_00424464。 | 未确认 | — |
| [0x423028](0x423028.c) | \`FUN\_00423028\` | 功能未能确认；函数体调用了 FUN\_0042448c、FUN\_004244a0。 | 未确认 | — |
| [0x423064](0x423064.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42308c](0x42308c.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x4230a0](0x4230a0.c) | \`FUN\_004230a0\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x4230bc](0x4230bc.c) | \`FUN\_004230bc\` | 功能未能确认；函数体调用了 FUN\_00423154、FUN\_0042452c。 | 未确认 | — |
| [0x4230e0](0x4230e0.c) | \`FUN\_004230e0\` | 将调用转交给 FUN\_00420bf4。 | 已注释 | — |
| [0x423108](0x423108.c) | \`FUN\_00423108\` | 功能未能确认；函数体调用了 FUN\_00424548、FUN\_0042455c。 | 未确认 | — |
| [0x423154](0x423154.c) | \`FUN\_00423154\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423168](0x423168.c) | \`FUN\_00423168\` | 功能未能确认；函数体调用了 FUN\_00423154、FUN\_004245e8。 | 未确认 | — |
| [0x4231a4](0x4231a4.c) | \`FUN\_004231a4\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x4232d0](0x4232d0.c) | \`FUN\_004232d0\` | 将调用转交给 FUN\_00424898。 | 已注释 | — |
| [0x4232ec](0x4232ec.c) | \`FUN\_004232ec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423300](0x423300.c) | \`FUN\_00423300\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x423318](0x423318.c) | \`FUN\_00423318\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x42333c](0x42333c.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x423358](0x423358.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42336c](0x42336c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x423380](0x423380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4233a4](0x4233a4.c) | \`FUN\_004233a4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4233b8](0x4233b8.c) | \`FUN\_004233b8\` | 功能未能确认；函数体调用了 FUN\_004248ac。 | 未确认 | — |
| [0x423404](0x423404.c) | \`FUN\_00423404\` | 将调用转交给 FUN\_004248d0。 | 已注释 | — |
| [0x423428](0x423428.c) | \`FUN\_00423428\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42343c](0x42343c.c) | \`FUN\_0042343c\` | 功能未能确认；函数体调用了 FUN\_00423428、FUN\_004248e4。 | 未确认 | — |
| [0x42346c](0x42346c.c) | \`FUN\_0042346c\` | 功能未能确认；函数体调用了 FUN\_0042490c、FUN\_00424920。 | 未确认 | — |
| [0x4234a8](0x4234a8.c) | \`FUN\_004234a8\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x4234c4](0x4234c4.c) | \`FUN\_004234c4\` | 功能未能确认；函数体调用了 FUN\_0042355c、FUN\_00424948。 | 未确认 | — |
| [0x4234e8](0x4234e8.c) | \`FUN\_004234e8\` | 将调用转交给 FUN\_00421754。 | 已注释 | — |
| [0x423510](0x423510.c) | \`FUN\_00423510\` | 功能未能确认；函数体调用了 FUN\_00424964、FUN\_00424978。 | 未确认 | — |
| [0x42355c](0x42355c.c) | \`FUN\_0042355c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423570](0x423570.c) | \`FUN\_00423570\` | 功能未能确认；函数体调用了 FUN\_0042355c、FUN\_00424a04。 | 未确认 | — |
| [0x4235ac](0x4235ac.c) | \`FUN\_004235ac\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x4236d8](0x4236d8.c) | \`FUN\_004236d8\` | 将调用转交给 FUN\_00424cb4。 | 已注释 | — |
| [0x4236f4](0x4236f4.c) | \`FUN\_004236f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423708](0x423708.c) | \`FUN\_00423708\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x423720](0x423720.c) | \`FUN\_00423720\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x423744](0x423744.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x423758](0x423758.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x4237a0](0x4237a0.c) | \`FUN\_004237a0\` | 将调用转交给 FUN\_00419450。 | 已注释 | — |
| [0x4237c4](0x4237c4.c) | \`FUN\_004237c4\` | 将调用转交给 FUN\_004237a0。 | 已注释 | — |
| [0x4237e8](0x4237e8.c) | \`FUN\_004237e8\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x42380c](0x42380c.c) | \`FUN\_0042380c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x423824](0x423824.c) | \`FUN\_00423824\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x423848](0x423848.c) | \`FUN\_00423848\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42385c](0x42385c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x423888](0x423888.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42389c](0x42389c.c) | \`FUN\_0042389c\` | 功能未能确认；函数体调用了 FUN\_00424734、FUN\_00424750。 | 未确认 | — |
| [0x4238e8](0x4238e8.c) | \`FUN\_004238e8\` | 将调用转交给 FUN\_00424dac。 | 已注释 | — |
| [0x423904](0x423904.c) | \`FUN\_00423904\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x423920](0x423920.c) | \`FUN\_00423920\` | 功能未能确认；可见对 std::\_\_detail::\_Mod\_range\_hashing::operator 的调用。 | 未确认 | — |
| [0x4239a4](0x4239a4.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x4239fc](0x4239fc.c) | \`FUN\_004239fc\` | 将调用转交给 FUN\_00424ddc。 | 已注释 | — |
| [0x423a18](0x423a18.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x423a60](0x423a60.c) | \`FUN\_00423a60\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x423abc](0x423abc.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x423ae4](0x423ae4.c) | \`FUN\_00423ae4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x423b84](0x423b84.c) | \`FUN\_00423b84\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x423b98](0x423b98.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x423bbc](0x423bbc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x423bdc](0x423bdc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x423c1c](0x423c1c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x423c64](0x423c64.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x423c84](0x423c84.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x423c98](0x423c98.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x423cc0](0x423cc0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x423ce0](0x423ce0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x423d00](0x423d00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x423db0](0x423db0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x423dd0](0x423dd0.c) | \`std::\_\_addressof&lt;unsigned\_char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x423de4](0x423de4.c) | \`std::\_\_copy\_move\_backward&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x423e4c](0x423e4c.c) | \`FUN\_00423e4c\` | 功能未能确认；函数体调用了 FUN\_00424b50、FUN\_00424b6c。 | 未确认 | — |
| [0x423e98](0x423e98.c) | \`FUN\_00423e98\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x423eb4](0x423eb4.c) | \`FUN\_00423eb4\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x423ed0](0x423ed0.c) | \`FUN\_00423ed0\` | 功能未能确认；可见对 std::\_\_detail::\_Mod\_range\_hashing::operator 的调用。 | 未确认 | — |
| [0x423f54](0x423f54.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x423f9c](0x423f9c.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x423fcc](0x423fcc.c) | \`FUN\_00423fcc\` | 将调用转交给 FUN\_00425160。 | 已注释 | — |
| [0x423fe8](0x423fe8.c) | \`FUN\_00423fe8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x424044](0x424044.c) | \`FUN\_00424044\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4240e4](0x4240e4.c) | \`FUN\_004240e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4240f8](0x4240f8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42411c](0x42411c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42413c](0x42413c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x42417c](0x42417c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x4241c4](0x4241c4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x4241e4](0x4241e4.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x4241f8](0x4241f8.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x424220](0x424220.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x424240](0x424240.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x424260](0x424260.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4242fc](0x4242fc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x42431c](0x42431c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x424334](0x424334.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x424364](0x424364.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x424384](0x424384.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x4243a0](0x4243a0.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x4243b4](0x4243b4.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x4243d0](0x4243d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4243e4](0x4243e4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x424408](0x424408.c) | \`FUN\_00424408\` | 将调用转交给 FUN\_004253b8。 | 已注释 | — |
| [0x42442c](0x42442c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x424450](0x424450.c) | \`FUN\_00424450\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424464](0x424464.c) | \`FUN\_00424464\` | 将调用转交给 FUN\_004253e0。 | 已注释 | — |
| [0x42448c](0x42448c.c) | \`FUN\_0042448c\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x4244a0](0x4244a0.c) | \`FUN\_004244a0\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x4244c8](0x4244c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x424518](0x424518.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42452c](0x42452c.c) | \`FUN\_0042452c\` | 将调用转交给 FUN\_0042540c。 | 已注释 | — |
| [0x424548](0x424548.c) | \`FUN\_00424548\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42455c](0x42455c.c) | \`FUN\_0042455c\` | 功能未能确认；函数体调用了 FUN\_00424548。 | 未确认 | — |
| [0x4245a8](0x4245a8.c) | \`FUN\_004245a8\` | 将调用转交给 std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base。 | 已注释 | — |
| [0x4245c8](0x4245c8.c) | \`FUN\_004245c8\` | 将调用转交给 FUN\_004245a8。 | 已注释 | — |
| [0x4245e8](0x4245e8.c) | \`FUN\_004245e8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x4246c8](0x4246c8.c) | \`FUN\_004246c8\` | 将调用转交给 FUN\_00425480。 | 已注释 | — |
| [0x424734](0x424734.c) | \`FUN\_00424734\` | 将调用转交给 FUN\_0041be84。 | 已注释 | — |
| [0x424750](0x424750.c) | \`FUN\_00424750\` | 功能未能确认；函数体调用了 FUN\_004255e4、FUN\_004255f8。 | 未确认 | — |
| [0x424774](0x424774.c) | \`FUN\_00424774\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x424790](0x424790.c) | \`FUN\_00424790\` | 功能未能确认；检查条件 \*param\_3 != 0。 | 未确认 | — |
| [0x424898](0x424898.c) | \`FUN\_00424898\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4248ac](0x4248ac.c) | \`FUN\_004248ac\` | 将调用转交给 FUN\_00425614。 | 已注释 | — |
| [0x4248d0](0x4248d0.c) | \`FUN\_004248d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4248e4](0x4248e4.c) | \`FUN\_004248e4\` | 将调用转交给 FUN\_00425628。 | 已注释 | — |
| [0x42490c](0x42490c.c) | \`FUN\_0042490c\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x424920](0x424920.c) | \`FUN\_00424920\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x424948](0x424948.c) | \`FUN\_00424948\` | 将调用转交给 FUN\_00425640。 | 已注释 | — |
| [0x424964](0x424964.c) | \`FUN\_00424964\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424978](0x424978.c) | \`FUN\_00424978\` | 功能未能确认；函数体调用了 FUN\_00424964。 | 未确认 | — |
| [0x4249c4](0x4249c4.c) | \`FUN\_004249c4\` | 将调用转交给 std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base。 | 已注释 | — |
| [0x4249e4](0x4249e4.c) | \`FUN\_004249e4\` | 将调用转交给 FUN\_004249c4。 | 已注释 | — |
| [0x424a04](0x424a04.c) | \`FUN\_00424a04\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x424ae4](0x424ae4.c) | \`FUN\_00424ae4\` | 将调用转交给 FUN\_004256b4。 | 已注释 | — |
| [0x424b50](0x424b50.c) | \`FUN\_00424b50\` | 将调用转交给 FUN\_0041cc30。 | 已注释 | — |
| [0x424b6c](0x424b6c.c) | \`FUN\_00424b6c\` | 功能未能确认；函数体调用了 FUN\_00425818、FUN\_0042582c。 | 未确认 | — |
| [0x424b90](0x424b90.c) | \`FUN\_00424b90\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x424bac](0x424bac.c) | \`FUN\_00424bac\` | 功能未能确认；检查条件 \*param\_3 != 0。 | 未确认 | — |
| [0x424cb4](0x424cb4.c) | \`FUN\_00424cb4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424cc8](0x424cc8.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x424cdc](0x424cdc.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x424d30](0x424d30.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x424d78](0x424d78.c) | \`FUN\_00424d78\` | 返回表达式 \*param\_2 == \*param\_3 的值。 | 已注释 | — |
| [0x424dac](0x424dac.c) | \`FUN\_00424dac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424dc0](0x424dc0.c) | \`FUN\_00424dc0\` | 将调用转交给 FUN\_004258f8。 | 已注释 | — |
| [0x424ddc](0x424ddc.c) | \`FUN\_00424ddc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424df0](0x424df0.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x424e44](0x424e44.c) | \`FUN\_00424e44\` | 直接返回常量 0x333333333333333。 | 已注释 | — |
| [0x424e5c](0x424e5c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x424e9c](0x424e9c.c) | \`FUN\_00424e9c\` | 功能未能确认；函数体调用了 FUN\_00425948。 | 未确认 | — |
| [0x424ed8](0x424ed8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x424eec](0x424eec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x424f00](0x424f00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x424f28](0x424f28.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x424f68](0x424f68.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x424f98](0x424f98.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x424fac](0x424fac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x424fc4](0x424fc4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x424fec](0x424fec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x42500c](0x42500c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x425044](0x425044.c) | \`std::equal\_to&lt;unsigned\_int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x425078](0x425078.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;unsigned\_int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42508c](0x42508c.c) | \`FUN\_0042508c\` | 将调用转交给 FUN\_00425b04。 | 已注释 | — |
| [0x4250a8](0x4250a8.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x4250c8](0x4250c8.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x42511c](0x42511c.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x425160](0x425160.c) | \`FUN\_00425160\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425174](0x425174.c) | \`FUN\_00425174\` | 直接返回常量 0x555555555555555。 | 已注释 | — |
| [0x42518c](0x42518c.c) | \`FUN\_0042518c\` | 功能未能确认；函数体调用了 FUN\_00425b98。 | 未确认 | — |
| [0x4251c8](0x4251c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4251dc](0x4251dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4251f0](0x4251f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x425218](0x425218.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x425258](0x425258.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x425288](0x425288.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42529c](0x42529c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4252b4](0x4252b4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x4252dc](0x4252dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x4252fc](0x4252fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x425324](0x425324.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x42537c](0x42537c.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x425390](0x425390.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x4253a4](0x4253a4.c) | \`std::forward&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4253b8](0x4253b8.c) | \`FUN\_004253b8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4253cc](0x4253cc.c) | \`std::forward&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4253e0](0x4253e0.c) | \`FUN\_004253e0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4253f8](0x4253f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42540c](0x42540c.c) | \`FUN\_0042540c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425420](0x425420.c) | \`FUN\_00425420\` | 将调用转交给 FUN\_00425dbc。 | 已注释 | — |
| [0x425448](0x425448.c) | \`FUN\_00425448\` | 功能未能确认；函数体调用了 FUN\_00423154、FUN\_00425e0c。 | 未确认 | — |
| [0x425480](0x425480.c) | \`FUN\_00425480\` | 功能未能确认；函数体调用了 FUN\_00420218、FUN\_0041d724。 | 未确认 | — |
| [0x4255e4](0x4255e4.c) | \`FUN\_004255e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4255f8](0x4255f8.c) | \`FUN\_004255f8\` | 将调用转交给 FUN\_00425e5c。 | 已注释 | — |
| [0x425614](0x425614.c) | \`FUN\_00425614\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425628](0x425628.c) | \`FUN\_00425628\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x425640](0x425640.c) | \`FUN\_00425640\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425654](0x425654.c) | \`FUN\_00425654\` | 将调用转交给 FUN\_00425e70。 | 已注释 | — |
| [0x42567c](0x42567c.c) | \`FUN\_0042567c\` | 功能未能确认；函数体调用了 FUN\_0042355c、FUN\_00425ec0。 | 未确认 | — |
| [0x4256b4](0x4256b4.c) | \`FUN\_004256b4\` | 功能未能确认；函数体调用了 FUN\_0042051c、FUN\_0041d958。 | 未确认 | — |
| [0x425818](0x425818.c) | \`FUN\_00425818\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42582c](0x42582c.c) | \`FUN\_0042582c\` | 将调用转交给 FUN\_00425f10。 | 已注释 | — |
| [0x425848](0x425848.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x42585c](0x42585c.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x425870](0x425870.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x4258a4](0x4258a4.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x4258f8](0x4258f8.c) | \`FUN\_004258f8\` | 将调用转交给 FUN\_00425f88。 | 已注释 | — |
| [0x425918](0x425918.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x425934](0x425934.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x425948](0x425948.c) | \`FUN\_00425948\` | 功能未能确认；函数体调用了 FUN\_004191fc。 | 未确认 | — |
| [0x425994](0x425994.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x4259f0](0x4259f0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x425a04](0x425a04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x425a28](0x425a28.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x425a50](0x425a50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x425a6c](0x425a6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x425b04](0x425b04.c) | \`FUN\_00425b04\` | 将调用转交给 FUN\_0042605c。 | 已注释 | — |
| [0x425b24](0x425b24.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x425b3c](0x425b3c.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x425b98](0x425b98.c) | \`FUN\_00425b98\` | 功能未能确认。 | 未确认 | — |
| [0x425be0](0x425be0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x425c30](0x425c30.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x425c44](0x425c44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x425c68](0x425c68.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x425c90](0x425c90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x425cac](0x425cac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x425d38](0x425d38.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x425d58](0x425d58.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x425dbc](0x425dbc.c) | \`FUN\_00425dbc\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x425e0c](0x425e0c.c) | \`FUN\_00425e0c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x425e5c](0x425e5c.c) | \`FUN\_00425e5c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425e70](0x425e70.c) | \`FUN\_00425e70\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x425ec0](0x425ec0.c) | \`FUN\_00425ec0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x425f10](0x425f10.c) | \`FUN\_00425f10\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x425f24](0x425f24.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x425f88](0x425f88.c) | \`FUN\_00425f88\` | 将调用转交给 FUN\_004261c0。 | 已注释 | — |
| [0x425fa4](0x425fa4.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x425fbc](0x425fbc.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x425fd8](0x425fd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x425ff0](0x425ff0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x426004](0x426004.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x42605c](0x42605c.c) | \`FUN\_0042605c\` | 将调用转交给 FUN\_00426294。 | 已注释 | — |
| [0x426078](0x426078.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42608c](0x42608c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x4260a0](0x4260a0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4260c0](0x4260c0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4260e4](0x4260e4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x42611c](0x42611c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x426144](0x426144.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x426198](0x426198.c) | \`FUN\_00426198\` | 直接返回常量 0xfffffffffffffff。 | 已注释 | — |
| [0x4261ac](0x4261ac.c) | \`FUN\_004261ac\` | 直接返回常量 0xfffffffffffffff。 | 已注释 | — |
| [0x4261c0](0x4261c0.c) | \`FUN\_004261c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4261d4](0x4261d4.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x4261f0](0x4261f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x426244](0x426244.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x426294](0x426294.c) | \`FUN\_00426294\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4262a8](0x4262a8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4262d4](0x4262d4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x426330](0x426330.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x42634c](0x42634c.c) | \`FUN\_0042634c\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x42637c](0x42637c.c) | \`FUN\_0042637c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x4263a4](0x4263a4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x4263e0](0x4263e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x426408](0x426408.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x42644c](0x42644c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4264a4](0x4264a4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x4264ec](0x4264ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x426528](0x426528.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x426550](0x426550.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x426594](0x426594.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4265ec](0x4265ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x426634](0x426634.c) | \`FUN\_00426634\` | 将调用转交给 FUN\_004266e0。 | 已注释 | — |
| [0x426658](0x426658.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x426674](0x426674.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x42669c](0x42669c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x4266b8](0x4266b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x4266e0](0x4266e0.c) | \`FUN\_004266e0\` | 将调用转交给 FUN\_0042677c。 | 已注释 | — |
| [0x426700](0x426700.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426714](0x426714.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x426744](0x426744.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x426758](0x426758.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x42677c](0x42677c.c) | \`FUN\_0042677c\` | 功能未能确认；函数体调用了 FUN\_004267c8、FUN\_004267dc。 | 未确认 | — |
| [0x4267c8](0x4267c8.c) | \`FUN\_004267c8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4267dc](0x4267dc.c) | \`FUN\_004267dc\` | 功能未能确认；函数体调用了 FUN\_0042681c、FUN\_00426838。 | 未确认 | — |
| [0x4267fc](0x4267fc.c) | \`FUN\_004267fc\` | 功能未能确认；函数体调用了 FUN\_0042684c、FUN\_00426868。 | 未确认 | — |
| [0x42681c](0x42681c.c) | \`FUN\_0042681c\` | 将调用转交给 FUN\_0042687c。 | 已注释 | — |
| [0x426838](0x426838.c) | \`FUN\_00426838\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42684c](0x42684c.c) | \`FUN\_0042684c\` | 将调用转交给 FUN\_00426898。 | 已注释 | — |
| [0x426868](0x426868.c) | \`FUN\_00426868\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42687c](0x42687c.c) | \`FUN\_0042687c\` | 将调用转交给 FUN\_00422534。 | 已注释 | — |
| [0x426898](0x426898.c) | \`FUN\_00426898\` | 将调用转交给 FUN\_004208c4。 | 已注释 | — |
| [0x4268b8](0x4268b8.c) | \`FUN\_004268b8\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x42693c](0x42693c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x446000](0x446000.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446008](0x446008.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446010](0x446010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446018](0x446018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446020](0x446020.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446028](0x446028.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446030](0x446030.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446038](0x446038.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446040](0x446040.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446050](0x446050.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446058](0x446058.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446060](0x446060.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446068](0x446068.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446070](0x446070.c) | \`&lt;EXTERNAL&gt;::htons\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446078](0x446078.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446080](0x446080.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446088](0x446088.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446090](0x446090.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446098](0x446098.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4460a0](0x4460a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4460a8](0x4460a8.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4460b0](0x4460b0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4460b8](0x4460b8.c) | \`&lt;EXTERNAL&gt;::htonl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4460c0](0x4460c0.c) | \`&lt;EXTERNAL&gt;::send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4460c8](0x4460c8.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4460d0](0x4460d0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4460d8](0x4460d8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4460e0](0x4460e0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4460e8](0x4460e8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4460f0](0x4460f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4460f8](0x4460f8.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446100](0x446100.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446108](0x446108.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446110](0x446110.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446118](0x446118.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446120](0x446120.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446128](0x446128.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446130](0x446130.c) | \`&lt;EXTERNAL&gt;::epoll\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446138](0x446138.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446140](0x446140.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446148](0x446148.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446150](0x446150.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446158](0x446158.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446160](0x446160.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446168](0x446168.c) | \`&lt;EXTERNAL&gt;::epoll\_create1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446170](0x446170.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446178](0x446178.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446180](0x446180.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446188](0x446188.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446190](0x446190.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446198](0x446198.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4461a0](0x4461a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4461a8](0x4461a8.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4461b0](0x4461b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4461b8](0x4461b8.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4461c0](0x4461c0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4461c8](0x4461c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4461d0](0x4461d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4461d8](0x4461d8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4461e0](0x4461e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4461e8](0x4461e8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4461f0](0x4461f0.c) | \`&lt;EXTERNAL&gt;::epoll\_ctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4461f8](0x4461f8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446200](0x446200.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446208](0x446208.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_rebalance\_for\_erase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446210](0x446210.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446218](0x446218.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446220](0x446220.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446228](0x446228.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446230](0x446230.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446238](0x446238.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446240](0x446240.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446248](0x446248.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446250](0x446250.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446258](0x446258.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446260](0x446260.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446268](0x446268.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446278](0x446278.c) | \`&lt;EXTERNAL&gt;::accept4\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446280](0x446280.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446288](0x446288.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x446290](0x446290.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x446298](0x446298.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4462a0](0x4462a0.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4462a8](0x4462a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4462b0](0x4462b0.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4462b8](0x4462b8.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4462c0](0x4462c0.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4462c8](0x4462c8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4462d0](0x4462d0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
