<!-- index_readmes.py -->

# cf_upgrade · AArch64 · 87b72d320bbb 函数索引

[上级组件](../README.md)

正文 280 · 未确认 115 · 截断正文 43 · 无正文 6 · 外部符号 86 · 控制流预警 90

地址分段：[0x40a8d0–0x427160](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x40a8d0](0x40a8d0.c) | \`\_init\` | 调用 FUN\_0040ac08 并返回其结果。 | 已注释 | — |
| [0x40a8f0](0x40a8f0.c) | \`FUN\_0040a8f0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x40a910](0x40a910.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x40a920](0x40a920.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x40a930](0x40a930.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x40a940](0x40a940.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x40a950](0x40a950.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x40a960](0x40a960.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x40a970](0x40a970.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x40a980](0x40a980.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x40a990](0x40a990.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x40a9a0](0x40a9a0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x40a9b0](0x40a9b0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x40a9c0](0x40a9c0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x40a9d0](0x40a9d0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x40a9e0](0x40a9e0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x40a9f0](0x40a9f0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x40aa00](0x40aa00.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x40aa10](0x40aa10.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x40aa20](0x40aa20.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x40aa30](0x40aa30.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range。 | 外部符号 | 调用约定未知 |
| [0x40aa40](0x40aa40.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x40aa50](0x40aa50.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x40aa60](0x40aa60.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x40aa70](0x40aa70.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeService::parseUpgradeJsonFile\` | 将调用转发给外部函数 mmi::upgrade::UpgradeService::parseUpgradeJsonFile。 | 外部符号 | 调用约定未知 |
| [0x40aa80](0x40aa80.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x40aa90](0x40aa90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x40aaa0](0x40aaa0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x40aab0](0x40aab0.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeService::UpgradeService\` | 将调用转发给外部函数 mmi::upgrade::UpgradeService::UpgradeService。 | 外部符号 | — |
| [0x40aac0](0x40aac0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 将调用转发给外部函数 mmi::utils::MmiStorage::init。 | 外部符号 | 调用约定未知 |
| [0x40aad0](0x40aad0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x40aae0](0x40aae0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x40aaf0](0x40aaf0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x40ab00](0x40ab00.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x40ab10](0x40ab10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x40ab20](0x40ab20.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x40ab30](0x40ab30.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x40ab40](0x40ab40.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x40ab50](0x40ab50.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x40ab60](0x40ab60.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x40ab70](0x40ab70.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x40ab80](0x40ab80.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 将调用转发给外部函数 std::\_Rb\_tree\_insert\_and\_rebalance。 | 外部符号 | 调用约定未知 |
| [0x40ab90](0x40ab90.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeUtils::verifyDownloadFiles\` | 将调用转发给外部函数 mmi::upgrade::UpgradeUtils::verifyDownloadFiles。 | 外部符号 | 调用约定未知 |
| [0x40aba0](0x40aba0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcFinish\` | 将调用转发给外部函数 mmi::utils::rpcFinish。 | 外部符号 | 调用约定未知 |
| [0x40abb0](0x40abb0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x40abc0](0x40abc0.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x40ac08](0x40ac08.c) | \`FUN\_0040ac08\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x40ac20](0x40ac20.c) | \`FUN\_0040ac20\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40ac50](0x40ac50.c) | \`FUN\_0040ac50\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40ac88](0x40ac88.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0040ac20。 | 未确认 | — |
| [0x40acb8](0x40acb8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40acbc](0x40acbc.c) | \`FUN\_0040acbc\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x40ace0](0x40ace0.c) | \`FUN\_0040ace0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x40ad10](0x40ad10.c) | \`FUN\_0040ad10\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x40ad40](0x40ad40.c) | \`FUN\_0040ad40\` | 功能未能确认。 | 未确认 | — |
| [0x40ad7c](0x40ad7c.c) | \`FUN\_0040ad7c\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40adac](0x40adac.c) | \`FUN\_0040adac\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x40adf8](0x40adf8.c) | \`FUN\_0040adf8\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_add\_ref。 | 未确认 | — |
| [0x40ae48](0x40ae48.c) | \`FUN\_0040ae48\` | 功能未能确认；记录 mmi\_upgrade 日志“Upgrade service failed to start.”。 | 未确认 | — |
| [0x40c7d0](0x40c7d0.c) | \`FUN\_0040c7d0\` | 功能未能确认；可见将 0 写入 DAT\_00426168 的操作。 | 未确认 | — |
| [0x40c81c](0x40c81c.c) | \`FUN\_0040c81c\` | 功能未能确认；记录 mmi\_upgrade 日志“MMI mmi\_upgrade started...”。 | 未确认 | — |
| [0x40ca5c](0x40ca5c.c) | \`FUN\_0040ca5c\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x40d024](0x40d024.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0040ca5c。 | 已注释 | — |
| [0x40d040](0x40d040.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x40d0b4](0x40d0b4.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x40d0cc](0x40d0cc.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40d0e4](0x40d0e4.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x40d10c](0x40d10c.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x40d148](0x40d148.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40d198](0x40d198.c) | \`std::\_Rb\_tree\_header::\_Rb\_tree\_header\` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x40d1c0](0x40d1c0.c) | \`std::\_Rb\_tree\_header::\_M\_reset\` | 功能未能确认；可见将 0 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x40d1fc](0x40d1fc.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x40d220](0x40d220.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[22\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d2a8](0x40d2a8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[21\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d330](0x40d330.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[24\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d3b8](0x40d3b8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[16\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d440](0x40d440.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[32\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d4c8](0x40d4c8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[27\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d550](0x40d550.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[17\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d5d8](0x40d5d8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[26\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d660](0x40d660.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[29\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d6e8](0x40d6e8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[23\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d770](0x40d770.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[19\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d7f8](0x40d7f8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[25\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d880](0x40d880.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[18\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d908](0x40d908.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[42\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40d990](0x40d990.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[33\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40da18](0x40da18.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[54\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40daa0](0x40daa0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::UpgradeService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40dac4](0x40dac4.c) | \`std::shared\_ptr&lt;mmi::upgrade::UpgradeService&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x40dae4](0x40dae4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x40db3c](0x40db3c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x40db6c](0x40db6c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x40db8c](0x40db8c.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x40dbb4](0x40dbb4.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x40dbcc](0x40dbcc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x40dbec](0x40dbec.c) | \`std::forward&lt;UpgradeFailedCode&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x40dc00](0x40dc00.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dc14](0x40dc14.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x40dca8](0x40dca8.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dcbc](0x40dcbc.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dcd0](0x40dcd0.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dce4](0x40dce4.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dcf8](0x40dcf8.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd0c](0x40dd0c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd20](0x40dd20.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd34](0x40dd34.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd48](0x40dd48.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd5c](0x40dd5c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd70](0x40dd70.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd84](0x40dd84.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40dd98](0x40dd98.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40ddac](0x40ddac.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40ddc0](0x40ddc0.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x40ddd4](0x40ddd4.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40ddf4](0x40ddf4.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x40de14](0x40de14.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::map\` | 构造 map 对象。 | 已注释 | — |
| [0x40debc](0x40debc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x40def0](0x40def0.c) | \`FUN\_0040def0\` | 功能未能确认；函数体调用了 FUN\_0040e4b0、FUN\_0040e4f0。 | 未确认 | — |
| [0x40df44](0x40df44.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::UpgradeService,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x40df60](0x40df60.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::at\` | map：按位置访问元素。 | 已注释 | — |
| [0x40e008](0x40e008.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x40e030](0x40e030.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x40e0e4](0x40e0e4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x40e0fc](0x40e0fc.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x40e144](0x40e144.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x40e164](0x40e164.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x40e19c](0x40e19c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x40e1cc](0x40e1cc.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x40e1e4](0x40e1e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40e1f8](0x40e1f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40e20c](0x40e20c.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40e234](0x40e234.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\~\_Rb\_tree\_impl\` | 析构 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x40e254](0x40e254.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x40e2bc](0x40e2bc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Rb\_tree\` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x40e2f0](0x40e2f0.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x40e308](0x40e308.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x40e350](0x40e350.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认；可见对 \_Alloc\_node::\_Alloc\_node、end 的调用。 | 未确认 | — |
| [0x40e3cc](0x40e3cc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x40e45c](0x40e45c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x40e4b0](0x40e4b0.c) | \`FUN\_0040e4b0\` | 将调用转交给 FUN\_0040eb10。 | 已注释 | — |
| [0x40e4d0](0x40e4d0.c) | \`FUN\_0040e4d0\` | 将调用转交给 FUN\_0040eb24。 | 已注释 | — |
| [0x40e4f0](0x40e4f0.c) | \`FUN\_0040e4f0\` | 功能未能确认；函数体调用了 FUN\_0040eb38。 | 未确认 | — |
| [0x40e520](0x40e520.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::UpgradeService,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x40e53c](0x40e53c.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::lower\_bound\` | 功能未能确认；可见对 lower\_bound 的调用。 | 未确认 | — |
| [0x40e560](0x40e560.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | map：返回尾后迭代器。 | 已注释 | — |
| [0x40e57c](0x40e57c.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator==\` | \_Rb\_tree\_const\_iterator：比较两个值是否相等。 | 已注释 | — |
| [0x40e5ac](0x40e5ac.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::key\_comp\` | 功能未能确认；可见对 key\_comp 的调用。 | 未确认 | — |
| [0x40e5d4](0x40e5d4.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator\*\` | 解引用 \_Rb\_tree\_const\_iterator 以访问所指对象。 | 已注释 | — |
| [0x40e5f4](0x40e5f4.c) | \`std::less&lt;UpgradeFailedCode&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x40e628](0x40e628.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x40e658](0x40e658.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x40e66c](0x40e66c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x40e6ac](0x40e6ac.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x40e6dc](0x40e6dc.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x40e718](0x40e718.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x40e768](0x40e768.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x40e784](0x40e784.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x40e7bc](0x40e7bc.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x40e7d0](0x40e7d0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40e7e4](0x40e7e4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x40e808](0x40e808.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40e82c](0x40e82c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x40e850](0x40e850.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x40e898](0x40e898.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40e8b0](0x40e8b0.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40e8d4](0x40e8d4.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x40e8f4](0x40e8f4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\_Rb\_tree\_impl\` | 构造 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x40e940](0x40e940.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_S\_right、\_M\_erase 的调用。 | 未确认 | — |
| [0x40e9a0](0x40e9a0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40e9b8](0x40e9b8.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x40e9d0](0x40e9d0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::\_Alloc\_node\` | 构造 \_Alloc\_node 对象。 | 已注释 | — |
| [0x40e9f4](0x40e9f4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x40ea1c](0x40ea1c.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x40ea44](0x40ea44.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、\_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x40ead4](0x40ead4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x40eb10](0x40eb10.c) | \`FUN\_0040eb10\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40eb24](0x40eb24.c) | \`FUN\_0040eb24\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x40eb38](0x40eb38.c) | \`FUN\_0040eb38\` | 将调用转交给 FUN\_0040f420。 | 已注释 | — |
| [0x40eb68](0x40eb68.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::UpgradeService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x40eb80](0x40eb80.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::lower\_bound\` | 功能未能确认；可见对 \_M\_begin、\_M\_end 的调用。 | 未确认 | — |
| [0x40ebc8](0x40ebc8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x40ebf0](0x40ebf0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::key\_comp\` | 功能未能确认。 | 未确认 | — |
| [0x40ec04](0x40ec04.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x40ec24](0x40ec24.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x40ec54](0x40ec54.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x40ec8c](0x40ec8c.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x40ecac](0x40ecac.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x40ecdc](0x40ecdc.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x40ecf8](0x40ecf8.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x40ed34](0x40ed34.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x40ee0c](0x40ee0c.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40ee34](0x40ee34.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x40ee80](0x40ee80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40ee94](0x40ee94.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40eea8](0x40eea8.c) | \`std::move&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x40eebc](0x40eebc.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x40eee4](0x40eee4.c) | \`std::\_Rb\_tree\_key\_compare&lt;std::less&lt;UpgradeFailedCode&gt;&gt;::\_Rb\_tree\_key\_compare\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40eefc](0x40eefc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_right\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x40ef14](0x40ef14.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_left\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40ef2c](0x40ef2c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_drop\_node\` | 功能未能确认；可见对 \_M\_destroy\_node、\_M\_put\_node 的调用。 | 未确认 | — |
| [0x40ef60](0x40ef60.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_iterator\` | 构造 \_Rb\_tree\_iterator 对象。 | 已注释 | — |
| [0x40ef84](0x40ef84.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_const\_cast、\_M\_end 的调用。 | 未确认 | — |
| [0x40f290](0x40f290.c) | \`std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x40f2a8](0x40f2a8.c) | \`std::forward&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x40f2bc](0x40f2bc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_end、\_S\_key 的调用。 | 未确认 | — |
| [0x40f3ac](0x40f3ac.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x40f3d0](0x40f3d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x40f3f8](0x40f3f8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x40f420](0x40f420.c) | \`FUN\_0040f420\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x40f4a0](0x40f4a0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40f4b8](0x40f4b8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_end\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x40f4d0](0x40f4d0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_lower\_bound\` | 功能未能确认；可见对 \_S\_key、\_S\_right 的调用。 | 未确认 | — |
| [0x40f56c](0x40f56c.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x40f590](0x40f590.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x40f5ac](0x40f5ac.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x40f5e8](0x40f5e8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x40f6c0](0x40f6c0.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x40f6dc](0x40f6dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x40f700](0x40f700.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x40f714](0x40f714.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x40f734](0x40f734.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x40f748](0x40f748.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x40f76c](0x40f76c.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x40f858](0x40f858.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x40f894](0x40f894.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40f8b0](0x40f8b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40f8c8](0x40f8c8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_destroy\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x40f90c](0x40f90c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_put\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、deallocate 的调用。 | 未确认 | — |
| [0x40f93c](0x40f93c.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_const\_cast\` | 功能未能确认；可见对 \_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x40f964](0x40f964.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_end\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x40f97c](0x40f97c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | \_Rb\_tree：返回元素数量。 | 已注释 | — |
| [0x40f994](0x40f994.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_rightmost\` | 返回表达式 this + 0x20 的值。 | 已注释 | — |
| [0x40f9ac](0x40f9ac.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x40f9d4](0x40f9d4.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40fa18](0x40fa18.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 \_M\_begin、\_M\_end 的调用。 | 未确认 | — |
| [0x40fb68](0x40fb68.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_leftmost\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x40fb80](0x40fb80.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40fbc8](0x40fbc8.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator--\` | \_Rb\_tree\_iterator：执行递减操作。 | 已注释 | — |
| [0x40fbf8](0x40fbf8.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_iterator：执行递增操作。 | 已注释 | — |
| [0x40fc28](0x40fc28.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x40fc6c](0x40fc6c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::operator()\` | \_Alloc\_node：执行函数调用运算。 | 已注释 | — |
| [0x40fca8](0x40fca8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x40fd00](0x40fd00.c) | \`FUN\_0040fd00\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x40fe10](0x40fe10.c) | \`FUN\_0040fe10\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x40fe84](0x40fe84.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x40feac](0x40feac.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_left\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x40fec4](0x40fec4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_right\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x40fedc](0x40fedc.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x40fef0](0x40fef0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x40ff10](0x40ff10.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x40ff24](0x40ff24.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x40ff48](0x40ff48.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x40ff84](0x40ff84.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x40ffa0](0x40ffa0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x40ffc8](0x40ffc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40ffdc](0x40ffdc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Node\_allocator\` | 原样返回传入的 this。 | 已注释 | — |
| [0x40fff0](0x40fff0.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x410010](0x410010.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x410038](0x410038.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x410068](0x410068.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x410084](0x410084.c) | \`std::forward&lt;std::\_Rb\_tree\_node\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x410098](0x410098.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x4100c0](0x4100c0.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator==\` | \_Rb\_tree\_iterator：比较两个值是否相等。 | 已注释 | — |
| [0x4100f0](0x4100f0.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x410138](0x410138.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_node 的调用。 | 未确认 | — |
| [0x410178](0x410178.c) | \`FUN\_00410178\` | 将调用转交给 FUN\_004105c4。 | 已注释 | — |
| [0x41019c](0x41019c.c) | \`FUN\_0041019c\` | 将调用转交给 FUN\_004105d8。 | 已注释 | — |
| [0x4101bc](0x4101bc.c) | \`FUN\_004101bc\` | 功能未能确认；函数体调用了 FUN\_004105ec、FUN\_00410614。 | 未确认 | — |
| [0x4101fc](0x4101fc.c) | \`FUN\_004101fc\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x410244](0x410244.c) | \`FUN\_00410244\` | 将调用转交给 FUN\_00410684。 | 已注释 | — |
| [0x410264](0x410264.c) | \`FUN\_00410264\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410278](0x410278.c) | \`FUN\_00410278\` | 将调用转交给 FUN\_00410698。 | 已注释 | — |
| [0x4102a0](0x4102a0.c) | \`FUN\_004102a0\` | 将调用转交给 FUN\_0040e4d0。 | 已注释 | — |
| [0x4102c0](0x4102c0.c) | \`FUN\_004102c0\` | 将调用转交给 FUN\_004102a0。 | 已注释 | — |
| [0x4102e0](0x4102e0.c) | \`FUN\_004102e0\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x41037c](0x41037c.c) | \`FUN\_0041037c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x41039c](0x41039c.c) | \`FUN\_0041039c\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x4103b4](0x4103b4.c) | \`FUN\_004103b4\` | 将调用转交给 FUN\_00410720。 | 已注释 | — |
| [0x4103e4](0x4103e4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x410400](0x410400.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x410414](0x410414.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x410460](0x410460.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x41047c](0x41047c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x4104a0](0x4104a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4104c4](0x4104c4.c) | \`std::forward&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4104d8](0x4104d8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x4104fc](0x4104fc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_construct\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x410588](0x410588.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x4105c4](0x4105c4.c) | \`FUN\_004105c4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4105d8](0x4105d8.c) | \`FUN\_004105d8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4105ec](0x4105ec.c) | \`FUN\_004105ec\` | 将调用转交给 FUN\_004107ec。 | 已注释 | — |
| [0x410614](0x410614.c) | \`FUN\_00410614\` | 功能未能确认；函数体调用了 FUN\_00410848。 | 未确认 | — |
| [0x410654](0x410654.c) | \`FUN\_00410654\` | 将调用转交给 FUN\_0041085c。 | 已注释 | — |
| [0x410684](0x410684.c) | \`FUN\_00410684\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410698](0x410698.c) | \`FUN\_00410698\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4106b0](0x4106b0.c) | \`FUN\_004106b0\` | 将调用转交给 FUN\_00410880。 | 已注释 | — |
| [0x4106d8](0x4106d8.c) | \`FUN\_004106d8\` | 将调用转交给 FUN\_004108a8。 | 已注释 | — |
| [0x4106f8](0x4106f8.c) | \`FUN\_004106f8\` | 将调用转交给 FUN\_004108c4。 | 已注释 | — |
| [0x410720](0x410720.c) | \`FUN\_00410720\` | 功能未能确认；函数体调用了 FUN\_00410924。 | 未确认 | — |
| [0x410778](0x410778.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x41078c](0x41078c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x4107b4](0x4107b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x4107ec](0x4107ec.c) | \`FUN\_004107ec\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x410848](0x410848.c) | \`FUN\_00410848\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x41085c](0x41085c.c) | \`FUN\_0041085c\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x410880](0x410880.c) | \`FUN\_00410880\` | 将调用转交给 FUN\_00410278。 | 已注释 | — |
| [0x4108a8](0x4108a8.c) | \`FUN\_004108a8\` | 将调用转交给 FUN\_00410ae0。 | 已注释 | — |
| [0x4108c4](0x4108c4.c) | \`FUN\_004108c4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x410924](0x410924.c) | \`FUN\_00410924\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x410944](0x410944.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x4109a8](0x4109a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x410a04](0x410a04.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x410a4c](0x410a4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x410ac0](0x410ac0.c) | \`FUN\_00410ac0\` | 直接返回常量 0x1f07c1f07c1f07。 | 已注释 | — |
| [0x410ae0](0x410ae0.c) | \`FUN\_00410ae0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410af4](0x410af4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x410b2c](0x410b2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x410b4c](0x410b4c.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~map\` | 析构 map 对象。 | 已注释 | — |
| [0x410b6c](0x410b6c.c) | \`FUN\_00410b6c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x410ba8](0x410ba8.c) | \`FUN\_00410ba8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x410bd0](0x410bd0.c) | \`FUN\_00410bd0\` | 功能未能确认；函数体调用了 FUN\_00410cb4、FUN\_004106d8。 | 未确认 | — |
| [0x410c14](0x410c14.c) | \`FUN\_00410c14\` | 功能未能确认；函数体调用了 FUN\_00410cb4、FUN\_00410178。 | 未确认 | — |
| [0x410cb4](0x410cb4.c) | \`FUN\_00410cb4\` | 将调用转交给 FUN\_00410cf8。 | 已注释 | — |
| [0x410cd0](0x410cd0.c) | \`FUN\_00410cd0\` | 将调用转交给 FUN\_00410d0c。 | 已注释 | — |
| [0x410cf8](0x410cf8.c) | \`FUN\_00410cf8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x410d0c](0x410d0c.c) | \`FUN\_00410d0c\` | 功能未能确认。 | 未确认 | — |
| [0x410d40](0x410d40.c) | \`FUN\_00410d40\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x410dc4](0x410dc4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x427000](0x427000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427008](0x427008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427010](0x427010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427018](0x427018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427020](0x427020.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427028](0x427028.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427038](0x427038.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427040](0x427040.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427048](0x427048.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427050](0x427050.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427058](0x427058.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427060](0x427060.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427068](0x427068.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427070](0x427070.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427078](0x427078.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427080](0x427080.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427088](0x427088.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427090](0x427090.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427098](0x427098.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4270a0](0x4270a0.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4270a8](0x4270a8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4270b0](0x4270b0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4270b8](0x4270b8.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeService::parseUpgradeJsonFile\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4270c0](0x4270c0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4270c8](0x4270c8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4270d0](0x4270d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4270d8](0x4270d8.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeService::UpgradeService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4270e0](0x4270e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4270e8](0x4270e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4270f0](0x4270f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4270f8](0x4270f8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427100](0x427100.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427108](0x427108.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427110](0x427110.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427118](0x427118.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427120](0x427120.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427128](0x427128.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427130](0x427130.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x427140](0x427140.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427148](0x427148.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427150](0x427150.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeUtils::verifyDownloadFiles\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427158](0x427158.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcFinish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x427160](0x427160.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
