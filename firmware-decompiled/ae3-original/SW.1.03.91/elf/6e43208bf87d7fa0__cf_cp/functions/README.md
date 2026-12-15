<!-- index_readmes.py -->

# cf_cp · AArch64 · 6e43208bf87d 函数索引

[上级组件](../README.md)

正文 373 · 未确认 137 · 截断正文 44 · 无正文 13 · 外部符号 88 · 控制流预警 102

地址分段：[0x409da0–0x426168](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x409da0](0x409da0.c) | \`\_init\` | 调用 FUN\_0040a0e8 并返回其结果。 | 已注释 | — |
| [0x409dc0](0x409dc0.c) | \`FUN\_00409dc0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x409de0](0x409de0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x409df0](0x409df0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::post\` | 将调用转发给外部函数 mmi::utils::Looper::post。 | 外部符号 | — |
| [0x409e00](0x409e00.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x409e10](0x409e10.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x409e20](0x409e20.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x409e30](0x409e30.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x409e40](0x409e40.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x409e50](0x409e50.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x409e60](0x409e60.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x409e70](0x409e70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x409e80](0x409e80.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x409e90](0x409e90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x409ea0](0x409ea0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x409eb0](0x409eb0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x409ec0](0x409ec0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x409ed0](0x409ed0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x409ee0](0x409ee0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x409ef0](0x409ef0.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x409f00](0x409f00.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x409f10](0x409f10.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x409f20](0x409f20.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x409f30](0x409f30.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x409f40](0x409f40.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x409f50](0x409f50.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x409f60](0x409f60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x409f70](0x409f70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x409f80](0x409f80.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x409f90](0x409f90.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x409fa0](0x409fa0.c) | \`&lt;EXTERNAL&gt;::mmi::cp::CpManagerService::CpManagerService\` | 将调用转发给外部函数 mmi::cp::CpManagerService::CpManagerService。 | 外部符号 | — |
| [0x409fb0](0x409fb0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x409fc0](0x409fc0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x409fd0](0x409fd0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x409fe0](0x409fe0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x409ff0](0x409ff0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x40a000](0x40a000.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x40a010](0x40a010.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcFinish\` | 将调用转发给外部函数 mmi::utils::rpcFinish。 | 外部符号 | 调用约定未知 |
| [0x40a020](0x40a020.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x40a030](0x40a030.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x40a040](0x40a040.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x40a050](0x40a050.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x40a060](0x40a060.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x40a070](0x40a070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x40a080](0x40a080.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x40a090](0x40a090.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x40a0a0](0x40a0a0.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x40a0e8](0x40a0e8.c) | \`FUN\_0040a0e8\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x40a100](0x40a100.c) | \`FUN\_0040a100\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40a130](0x40a130.c) | \`FUN\_0040a130\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40a168](0x40a168.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0040a100。 | 未确认 | — |
| [0x40a198](0x40a198.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40a19c](0x40a19c.c) | \`FUN\_0040a19c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x40a1c0](0x40a1c0.c) | \`FUN\_0040a1c0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x40a1f0](0x40a1f0.c) | \`FUN\_0040a1f0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x40a220](0x40a220.c) | \`FUN\_0040a220\` | 功能未能确认。 | 未确认 | — |
| [0x40a25c](0x40a25c.c) | \`FUN\_0040a25c\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40a28c](0x40a28c.c) | \`FUN\_0040a28c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x40a2d8](0x40a2d8.c) | \`FUN\_0040a2d8\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x40a328](0x40a328.c) | \`FUN\_0040a328\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、shared\_ptr 的调用。 | 未确认 | — |
| [0x40a4ec](0x40a4ec.c) | \`FUN\_0040a4ec\` | 功能未能确认；可见对 mmi\_log\_init、signal 的调用。 | 未确认 | — |
| [0x40a888](0x40a888.c) | \`FUN\_0040a888\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x40a920](0x40a920.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0040a888。 | 已注释 | — |
| [0x40a93c](0x40a93c.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x40a9b0](0x40a9b0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x40a9c8](0x40a9c8.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40a9e0](0x40a9e0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40aa08](0x40aa08.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x40aa44](0x40aa44.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40aa94](0x40aa94.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x40aab4](0x40aab4.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x40aadc](0x40aadc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40ab00](0x40ab00.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x40ab20](0x40ab20.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x40ab3c](0x40ab3c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40ab60](0x40ab60.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x40ab80](0x40ab80.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x40aba0](0x40aba0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x40abc4](0x40abc4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40abf0](0x40abf0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40ac14](0x40ac14.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x40ac34](0x40ac34.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40ac7c](0x40ac7c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x40aca4](0x40aca4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40acec](0x40acec.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x40ad14](0x40ad14.c) | \`FUN\_0040ad14\` | 功能未能确认；可见对 mmi::utils::Message::what、allocator 的调用。 | 未确认 | — |
| [0x40ae60](0x40ae60.c) | \`FUN\_0040ae60\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x40ae84](0x40ae84.c) | \`FUN\_0040ae84\` | 将调用转交给 FUN\_0040ae60。 | 已注释 | — |
| [0x40aea4](0x40aea4.c) | \`FUN\_0040aea4\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x40aec8](0x40aec8.c) | \`FUN\_0040aec8\` | 将调用转交给 FUN\_0040aea4。 | 已注释 | — |
| [0x40aee8](0x40aee8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x40af40](0x40af40.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x40af70](0x40af70.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x40af90](0x40af90.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x40afb8](0x40afb8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x40afd8](0x40afd8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x40b00c](0x40b00c.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x40b020](0x40b020.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x40b070](0x40b070.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x40b094](0x40b094.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x40b0b8](0x40b0b8.c) | \`FUN\_0040b0b8\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x40b11c](0x40b11c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x40b138](0x40b138.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x40b180](0x40b180.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x40b214](0x40b214.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x40b230](0x40b230.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40b250](0x40b250.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x40b270](0x40b270.c) | \`FUN\_0040b270\` | 功能未能确认；函数体调用了 FUN\_0040b798、FUN\_0040b810。 | 未确认 | — |
| [0x40b2e0](0x40b2e0.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x40b330](0x40b330.c) | \`FUN\_0040b330\` | 功能未能确认；函数体调用了 FUN\_0040b97c、FUN\_0040b9bc。 | 未确认 | — |
| [0x40b394](0x40b394.c) | \`FUN\_0040b394\` | 将调用转交给 FUN\_0040ba14。 | 已注释 | — |
| [0x40b3b0](0x40b3b0.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x40b404](0x40b404.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x40b440](0x40b440.c) | \`FUN\_0040b440\` | 功能未能确认；函数体调用了 FUN\_0040baf8、FUN\_0040bb38。 | 未确认 | — |
| [0x40b494](0x40b494.c) | \`FUN\_0040b494\` | 功能未能确认；函数体调用了 FUN\_0040bb68、FUN\_0040bb7c。 | 未确认 | — |
| [0x40b4d0](0x40b4d0.c) | \`FUN\_0040b4d0\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x40b4f4](0x40b4f4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x40b50c](0x40b50c.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x40b554](0x40b554.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x40b574](0x40b574.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x40b5ac](0x40b5ac.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x40b5dc](0x40b5dc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x40b66c](0x40b66c.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40b68c](0x40b68c.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x40b6ac](0x40b6ac.c) | \`FUN\_0040b6ac\` | 功能未能确认；函数体调用了 FUN\_0040bde0。 | 未确认 | — |
| [0x40b6f0](0x40b6f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x40b70c](0x40b70c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x40b734](0x40b734.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x40b750](0x40b750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40b764](0x40b764.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40b778](0x40b778.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x40b798](0x40b798.c) | \`FUN\_0040b798\` | 将调用转交给 FUN\_0040be5c。 | 已注释 | — |
| [0x40b7c0](0x40b7c0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x40b810](0x40b810.c) | \`FUN\_0040b810\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x40b828](0x40b828.c) | \`FUN\_0040b828\` | 功能未能确认；函数体调用了 FUN\_0040b810、FUN\_0040bed8。 | 未确认 | — |
| [0x40b860](0x40b860.c) | \`FUN\_0040b860\` | 功能未能确认；函数体调用了 FUN\_0040bef0、FUN\_0040bf04。 | 未确认 | — |
| [0x40b89c](0x40b89c.c) | \`FUN\_0040b89c\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x40b93c](0x40b93c.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x40b950](0x40b950.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x40b97c](0x40b97c.c) | \`FUN\_0040b97c\` | 将调用转交给 FUN\_0040bfbc。 | 已注释 | — |
| [0x40b99c](0x40b99c.c) | \`FUN\_0040b99c\` | 将调用转交给 FUN\_0040bfd0。 | 已注释 | — |
| [0x40b9bc](0x40b9bc.c) | \`FUN\_0040b9bc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40b9d0](0x40b9d0.c) | \`FUN\_0040b9d0\` | 功能未能确认；函数体调用了 FUN\_0040b9bc、FUN\_0040bfe4。 | 未确认 | — |
| [0x40ba14](0x40ba14.c) | \`FUN\_0040ba14\` | 将调用转交给 FUN\_0040c030。 | 已注释 | — |
| [0x40ba30](0x40ba30.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40ba50](0x40ba50.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x40ba70](0x40ba70.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x40baa0](0x40baa0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40bab4](0x40bab4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x40baf8](0x40baf8.c) | \`FUN\_0040baf8\` | 将调用转交给 FUN\_0040c154。 | 已注释 | — |
| [0x40bb18](0x40bb18.c) | \`FUN\_0040bb18\` | 将调用转交给 FUN\_0040c168。 | 已注释 | — |
| [0x40bb38](0x40bb38.c) | \`FUN\_0040bb38\` | 功能未能确认；函数体调用了 FUN\_0040c17c。 | 未确认 | — |
| [0x40bb68](0x40bb68.c) | \`FUN\_0040bb68\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40bb7c](0x40bb7c.c) | \`FUN\_0040bb7c\` | 功能未能确认；可见对 swap、\_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x40bbc0](0x40bbc0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x40bbfc](0x40bbfc.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x40bc4c](0x40bc4c.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x40bc68](0x40bc68.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x40bca0](0x40bca0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x40bcb4](0x40bcb4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x40bcc8](0x40bcc8.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x40bcec](0x40bcec.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40bd10](0x40bd10.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x40bd34](0x40bd34.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x40bd7c](0x40bd7c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x40bdb8](0x40bdb8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40bdcc](0x40bdcc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40bde0](0x40bde0.c) | \`FUN\_0040bde0\` | 功能未能确认；函数体调用了 FUN\_0040c4a0。 | 未确认 | — |
| [0x40be2c](0x40be2c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x40be44](0x40be44.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x40be5c](0x40be5c.c) | \`FUN\_0040be5c\` | 功能未能确认；函数体调用了 FUN\_0040c53c。 | 未确认 | — |
| [0x40be9c](0x40be9c.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x40bed8](0x40bed8.c) | \`FUN\_0040bed8\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x40bef0](0x40bef0.c) | \`FUN\_0040bef0\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x40bf04](0x40bf04.c) | \`FUN\_0040bf04\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x40bf2c](0x40bf2c.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x40bf64](0x40bf64.c) | \`FUN\_0040bf64\` | 将调用转交给 FUN\_0040c5bc。 | 已注释 | — |
| [0x40bf94](0x40bf94.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x40bfbc](0x40bfbc.c) | \`FUN\_0040bfbc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40bfd0](0x40bfd0.c) | \`FUN\_0040bfd0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40bfe4](0x40bfe4.c) | \`FUN\_0040bfe4\` | 功能未能确认；函数体调用了 FUN\_0040b9bc、FUN\_0040c608。 | 未确认 | — |
| [0x40c030](0x40c030.c) | \`FUN\_0040c030\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x40c048](0x40c048.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40c05c](0x40c05c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40c070](0x40c070.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x40c0a0](0x40c0a0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40c0b4](0x40c0b4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40c110](0x40c110.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x40c154](0x40c154.c) | \`FUN\_0040c154\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40c168](0x40c168.c) | \`FUN\_0040c168\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40c17c](0x40c17c.c) | \`FUN\_0040c17c\` | 将调用转交给 FUN\_0040c7cc。 | 已注释 | — |
| [0x40c1ac](0x40c1ac.c) | \`FUN\_0040c1ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40c1c0](0x40c1c0.c) | \`FUN\_0040c1c0\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x40c21c](0x40c21c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x40c260](0x40c260.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x40c280](0x40c280.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x40c2b0](0x40c2b0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x40c2cc](0x40c2cc.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x40c308](0x40c308.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x40c3e0](0x40c3e0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40c408](0x40c408.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x40c454](0x40c454.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x40c478](0x40c478.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x40c4a0](0x40c4a0.c) | \`FUN\_0040c4a0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x40c53c](0x40c53c.c) | \`FUN\_0040c53c\` | 将调用转交给 FUN\_0040cc94。 | 已注释 | — |
| [0x40c564](0x40c564.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x40c594](0x40c594.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x40c5bc](0x40c5bc.c) | \`FUN\_0040c5bc\` | 将调用转交给 FUN\_0040cd20。 | 已注释 | — |
| [0x40c5f0](0x40c5f0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40c608](0x40c608.c) | \`FUN\_0040c608\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x40c6a4](0x40c6a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40c724](0x40c724.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x40c764](0x40c764.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40c778](0x40c778.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x40c7cc](0x40c7cc.c) | \`FUN\_0040c7cc\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x40c84c](0x40c84c.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40c860](0x40c860.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x40c8b4](0x40c8b4.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x40c8d0](0x40c8d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x40c8f4](0x40c8f4.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x40c908](0x40c908.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x40c928](0x40c928.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x40c93c](0x40c93c.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x40c960](0x40c960.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x40ca4c](0x40ca4c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x40ca88](0x40ca88.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40caa4](0x40caa4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x40cafc](0x40cafc.c) | \`FUN\_0040cafc\` | 功能未能确认；可见对 get、allocator 的调用。 | 未确认 | — |
| [0x40cc20](0x40cc20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x40cc94](0x40cc94.c) | \`FUN\_0040cc94\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40ccac](0x40ccac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x40ccd0](0x40ccd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x40cd20](0x40cd20.c) | \`FUN\_0040cd20\` | 将调用转交给 FUN\_0040d45c。 | 已注释 | — |
| [0x40cd4c](0x40cd4c.c) | \`FUN\_0040cd4c\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x40ce70](0x40ce70.c) | \`FUN\_0040ce70\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40ce88](0x40ce88.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x40cf98](0x40cf98.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x40cfec](0x40cfec.c) | \`FUN\_0040cfec\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x40d0fc](0x40d0fc.c) | \`FUN\_0040d0fc\` | 功能未能确认；可见对 std::\_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x40d170](0x40d170.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x40d18c](0x40d18c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x40d1b4](0x40d1b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40d1c8](0x40d1c8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40d1ec](0x40d1ec.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x40d20c](0x40d20c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x40d24c](0x40d24c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x40d294](0x40d294.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x40d2b4](0x40d2b4.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40d2c8](0x40d2c8.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40d2f0](0x40d2f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x40d310](0x40d310.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x40d330](0x40d330.c) | \`FUN\_0040d330\` | 功能未能确认；可见对 \_Sp\_counted\_base、allocator 的调用。 | 未确认 | — |
| [0x40d3e0](0x40d3e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x40d400](0x40d400.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x40d418](0x40d418.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x40d448](0x40d448.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40d45c](0x40d45c.c) | \`FUN\_0040d45c\` | 功能未能确认；函数体调用了 FUN\_0040de14、FUN\_0040de28。 | 未确认 | — |
| [0x40d4a4](0x40d4a4.c) | \`FUN\_0040d4a4\` | 将调用转交给 FUN\_0040de7c。 | 已注释 | — |
| [0x40d4c8](0x40d4c8.c) | \`FUN\_0040d4c8\` | 将调用转交给 FUN\_0040de90。 | 已注释 | — |
| [0x40d4e8](0x40d4e8.c) | \`FUN\_0040d4e8\` | 功能未能确认；函数体调用了 FUN\_0040dea4、FUN\_0040decc。 | 未确认 | — |
| [0x40d528](0x40d528.c) | \`FUN\_0040d528\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x40d570](0x40d570.c) | \`FUN\_0040d570\` | 将调用转交给 FUN\_0040df3c。 | 已注释 | — |
| [0x40d590](0x40d590.c) | \`FUN\_0040d590\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40d5a4](0x40d5a4.c) | \`FUN\_0040d5a4\` | 将调用转交给 FUN\_0040df50。 | 已注释 | — |
| [0x40d5cc](0x40d5cc.c) | \`FUN\_0040d5cc\` | 将调用转交给 FUN\_0040b99c。 | 已注释 | — |
| [0x40d5ec](0x40d5ec.c) | \`FUN\_0040d5ec\` | 将调用转交给 FUN\_0040d5cc。 | 已注释 | — |
| [0x40d60c](0x40d60c.c) | \`FUN\_0040d60c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x40d6bc](0x40d6bc.c) | \`FUN\_0040d6bc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x40d6dc](0x40d6dc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40d700](0x40d700.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x40d720](0x40d720.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x40d760](0x40d760.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x40d7a8](0x40d7a8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x40d7c8](0x40d7c8.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40d7dc](0x40d7dc.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40d804](0x40d804.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x40d824](0x40d824.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x40d844](0x40d844.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x40d8e0](0x40d8e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x40d900](0x40d900.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x40d918](0x40d918.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x40d948](0x40d948.c) | \`FUN\_0040d948\` | 将调用转交给 FUN\_0040e19c。 | 已注释 | — |
| [0x40d96c](0x40d96c.c) | \`FUN\_0040d96c\` | 将调用转交给 FUN\_0040e1b0。 | 已注释 | — |
| [0x40d98c](0x40d98c.c) | \`FUN\_0040d98c\` | 功能未能确认；函数体调用了 FUN\_0040e1c4、FUN\_0040e1ec。 | 未确认 | — |
| [0x40d9cc](0x40d9cc.c) | \`FUN\_0040d9cc\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x40da14](0x40da14.c) | \`FUN\_0040da14\` | 将调用转交给 FUN\_0040e25c。 | 已注释 | — |
| [0x40da34](0x40da34.c) | \`FUN\_0040da34\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40da48](0x40da48.c) | \`FUN\_0040da48\` | 将调用转交给 FUN\_0040e270。 | 已注释 | — |
| [0x40da70](0x40da70.c) | \`FUN\_0040da70\` | 将调用转交给 FUN\_0040bb18。 | 已注释 | — |
| [0x40da90](0x40da90.c) | \`FUN\_0040da90\` | 将调用转交给 FUN\_0040da70。 | 已注释 | — |
| [0x40dab0](0x40dab0.c) | \`FUN\_0040dab0\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x40db4c](0x40db4c.c) | \`FUN\_0040db4c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x40db6c](0x40db6c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x40db84](0x40db84.c) | \`FUN\_0040db84\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x40dbb4](0x40dbb4.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x40dbc8](0x40dbc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x40dc14](0x40dc14.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x40dc50](0x40dc50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40dc64](0x40dc64.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40dc78](0x40dc78.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x40dca0](0x40dca0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x40dce0](0x40dce0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x40dd10](0x40dd10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40dd24](0x40dd24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40dd3c](0x40dd3c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x40dd64](0x40dd64.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x40dd84](0x40dd84.c) | \`FUN\_0040dd84\` | 功能未能确认；函数体调用了 FUN\_0040e41c。 | 未确认 | — |
| [0x40ddbc](0x40ddbc.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x40de14](0x40de14.c) | \`FUN\_0040de14\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40de28](0x40de28.c) | \`FUN\_0040de28\` | 功能未能确认；函数体调用了 FUN\_0040e540。 | 未确认 | — |
| [0x40de7c](0x40de7c.c) | \`FUN\_0040de7c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40de90](0x40de90.c) | \`FUN\_0040de90\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40dea4](0x40dea4.c) | \`FUN\_0040dea4\` | 将调用转交给 FUN\_0040e59c。 | 已注释 | — |
| [0x40decc](0x40decc.c) | \`FUN\_0040decc\` | 功能未能确认；函数体调用了 FUN\_0040e600。 | 未确认 | — |
| [0x40df0c](0x40df0c.c) | \`FUN\_0040df0c\` | 将调用转交给 FUN\_0040e614。 | 已注释 | — |
| [0x40df3c](0x40df3c.c) | \`FUN\_0040df3c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40df50](0x40df50.c) | \`FUN\_0040df50\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40df68](0x40df68.c) | \`FUN\_0040df68\` | 将调用转交给 FUN\_0040e638。 | 已注释 | — |
| [0x40df90](0x40df90.c) | \`FUN\_0040df90\` | 将调用转交给 FUN\_0040e660。 | 已注释 | — |
| [0x40dfb0](0x40dfb0.c) | \`FUN\_0040dfb0\` | 功能未能确认；函数体调用了 FUN\_0040b9bc、FUN\_0040e67c。 | 未确认 | — |
| [0x40dfe8](0x40dfe8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40dffc](0x40dffc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40e010](0x40e010.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x40e038](0x40e038.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x40e078](0x40e078.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x40e0a8](0x40e0a8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e0bc](0x40e0bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40e0d4](0x40e0d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x40e0fc](0x40e0fc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x40e11c](0x40e11c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x40e144](0x40e144.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x40e19c](0x40e19c.c) | \`FUN\_0040e19c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40e1b0](0x40e1b0.c) | \`FUN\_0040e1b0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40e1c4](0x40e1c4.c) | \`FUN\_0040e1c4\` | 将调用转交给 FUN\_0040e854。 | 已注释 | — |
| [0x40e1ec](0x40e1ec.c) | \`FUN\_0040e1ec\` | 功能未能确认；函数体调用了 FUN\_0040e8b0。 | 未确认 | — |
| [0x40e22c](0x40e22c.c) | \`FUN\_0040e22c\` | 将调用转交给 FUN\_0040e8c4。 | 已注释 | — |
| [0x40e25c](0x40e25c.c) | \`FUN\_0040e25c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e270](0x40e270.c) | \`FUN\_0040e270\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40e288](0x40e288.c) | \`FUN\_0040e288\` | 将调用转交给 FUN\_0040e8e8。 | 已注释 | — |
| [0x40e2b0](0x40e2b0.c) | \`FUN\_0040e2b0\` | 将调用转交给 FUN\_0040e910。 | 已注释 | — |
| [0x40e2d0](0x40e2d0.c) | \`FUN\_0040e2d0\` | 将调用转交给 FUN\_0040e9b8。 | 已注释 | — |
| [0x40e2f8](0x40e2f8.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x40e350](0x40e350.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x40e3a0](0x40e3a0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x40e3b4](0x40e3b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x40e3d8](0x40e3d8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x40e400](0x40e400.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x40e41c](0x40e41c.c) | \`FUN\_0040e41c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x40e4bc](0x40e4bc.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x40e4dc](0x40e4dc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x40e540](0x40e540.c) | \`FUN\_0040e540\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e554](0x40e554.c) | \`std::\_\_niter\_base&lt;cfcp\_adv\_channel\_t\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x40e568](0x40e568.c) | \`std::\_\_copy\_move\_a&lt;false,cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x40e59c](0x40e59c.c) | \`FUN\_0040e59c\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x40e600](0x40e600.c) | \`FUN\_0040e600\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e614](0x40e614.c) | \`FUN\_0040e614\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x40e638](0x40e638.c) | \`FUN\_0040e638\` | 将调用转交给 FUN\_0040d5a4。 | 已注释 | — |
| [0x40e660](0x40e660.c) | \`FUN\_0040e660\` | 将调用转交给 FUN\_0040eba8。 | 已注释 | — |
| [0x40e67c](0x40e67c.c) | \`FUN\_0040e67c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x40e6f0](0x40e6f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x40e754](0x40e754.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x40e768](0x40e768.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x40e78c](0x40e78c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x40e7b4](0x40e7b4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x40e7d0](0x40e7d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x40e834](0x40e834.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x40e854](0x40e854.c) | \`FUN\_0040e854\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x40e8b0](0x40e8b0.c) | \`FUN\_0040e8b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40e8c4](0x40e8c4.c) | \`FUN\_0040e8c4\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x40e8e8](0x40e8e8.c) | \`FUN\_0040e8e8\` | 将调用转交给 FUN\_0040da48。 | 已注释 | — |
| [0x40e910](0x40e910.c) | \`FUN\_0040e910\` | 将调用转交给 FUN\_0040ec08。 | 已注释 | — |
| [0x40e92c](0x40e92c.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x40e960](0x40e960.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x40e988](0x40e988.c) | \`FUN\_0040e988\` | 功能未能确认；可见对 mmi::utils::Handler::Handler 的调用。 | 未确认 | — |
| [0x40e9b8](0x40e9b8.c) | \`FUN\_0040e9b8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x40ea28](0x40ea28.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x40ea48](0x40ea48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40ea5c](0x40ea5c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x40ea70](0x40ea70.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x40eaa8](0x40eaa8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x40ead0](0x40ead0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x40eb24](0x40eb24.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;cfcp\_adv\_channel\_t&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x40eb88](0x40eb88.c) | \`FUN\_0040eb88\` | 直接返回常量 0x70381c0e070381。 | 已注释 | — |
| [0x40eba8](0x40eba8.c) | \`FUN\_0040eba8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40ebbc](0x40ebbc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40ebdc](0x40ebdc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x40ebf0](0x40ebf0.c) | \`FUN\_0040ebf0\` | 直接返回常量 0x555555555555555。 | 已注释 | — |
| [0x40ec08](0x40ec08.c) | \`FUN\_0040ec08\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40ec1c](0x40ec1c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x40ec40](0x40ec40.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x40ec60](0x40ec60.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x40ec80](0x40ec80.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x40ecb4](0x40ecb4.c) | \`FUN\_0040ecb4\` | 功能未能确认；可见对 Handler 的调用。 | 未确认 | — |
| [0x40ece4](0x40ece4.c) | \`FUN\_0040ece4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x40ed0c](0x40ed0c.c) | \`FUN\_0040ed0c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x40ed48](0x40ed48.c) | \`FUN\_0040ed48\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x40ed70](0x40ed70.c) | \`FUN\_0040ed70\` | 功能未能确认；函数体调用了 FUN\_0040f22c、FUN\_0040e2b0。 | 未确认 | — |
| [0x40edb4](0x40edb4.c) | \`FUN\_0040edb4\` | 功能未能确认；函数体调用了 FUN\_0040f22c、FUN\_0040d948。 | 未确认 | — |
| [0x40ee54](0x40ee54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x40ee90](0x40ee90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x40eeb8](0x40eeb8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x40eefc](0x40eefc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x40ef54](0x40ef54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x40ef9c](0x40ef9c.c) | \`FUN\_0040ef9c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x40efd8](0x40efd8.c) | \`FUN\_0040efd8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x40f000](0x40f000.c) | \`FUN\_0040f000\` | 功能未能确认；函数体调用了 FUN\_0040f2b4、FUN\_0040df90。 | 未确认 | — |
| [0x40f044](0x40f044.c) | \`FUN\_0040f044\` | 功能未能确认；函数体调用了 FUN\_0040f2b4、FUN\_0040d4a4。 | 未确认 | — |
| [0x40f0e4](0x40f0e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x40f120](0x40f120.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x40f148](0x40f148.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x40f18c](0x40f18c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x40f1e4](0x40f1e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x40f22c](0x40f22c.c) | \`FUN\_0040f22c\` | 将调用转交给 FUN\_0040f33c。 | 已注释 | — |
| [0x40f248](0x40f248.c) | \`FUN\_0040f248\` | 将调用转交给 FUN\_0040f350。 | 已注释 | — |
| [0x40f270](0x40f270.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x40f28c](0x40f28c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x40f2b4](0x40f2b4.c) | \`FUN\_0040f2b4\` | 将调用转交给 FUN\_0040f3b8。 | 已注释 | — |
| [0x40f2d0](0x40f2d0.c) | \`FUN\_0040f2d0\` | 将调用转交给 FUN\_0040f3cc。 | 已注释 | — |
| [0x40f2f8](0x40f2f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x40f314](0x40f314.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x40f33c](0x40f33c.c) | \`FUN\_0040f33c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40f350](0x40f350.c) | \`FUN\_0040f350\` | 功能未能确认。 | 未确认 | — |
| [0x40f380](0x40f380.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40f394](0x40f394.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x40f3b8](0x40f3b8.c) | \`FUN\_0040f3b8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40f3cc](0x40f3cc.c) | \`FUN\_0040f3cc\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x40f400](0x40f400.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x40f414](0x40f414.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x40f448](0x40f448.c) | \`FUN\_0040f448\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x40f4cc](0x40f4cc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x426000](0x426000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426008](0x426008.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426010](0x426010.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426018](0x426018.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426020](0x426020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426028](0x426028.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426030](0x426030.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426038](0x426038.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426040](0x426040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426048](0x426048.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426050](0x426050.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426058](0x426058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426060](0x426060.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426068](0x426068.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426070](0x426070.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426078](0x426078.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426080](0x426080.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426088](0x426088.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426090](0x426090.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426098](0x426098.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260a0](0x4260a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260a8](0x4260a8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260b0](0x4260b0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260b8](0x4260b8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4260c0](0x4260c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4260c8](0x4260c8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260d0](0x4260d0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260d8](0x4260d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260e0](0x4260e0.c) | \`&lt;EXTERNAL&gt;::mmi::cp::CpManagerService::CpManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4260e8](0x4260e8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260f0](0x4260f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4260f8](0x4260f8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426100](0x426100.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426108](0x426108.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426110](0x426110.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426118](0x426118.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcFinish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426120](0x426120.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426128](0x426128.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426138](0x426138.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426140](0x426140.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x426148](0x426148.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426150](0x426150.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426158](0x426158.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x426168](0x426168.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
