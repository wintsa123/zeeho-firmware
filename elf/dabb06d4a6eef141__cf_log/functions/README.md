<!-- index_readmes.py -->

# cf_log · AArch64 · dabb06d4a6ee 函数索引

[上级组件](../README.md)

正文 139 · 未确认 82 · 截断正文 34 · 无正文 7 · 外部符号 68 · 控制流预警 68

地址分段：[0x403ec8–0x41a118](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x403ec8](0x403ec8.c) | \`\_init\` | 调用 FUN\_00404168 并返回其结果。 | 已注释 | — |
| [0x403ee0](0x403ee0.c) | \`FUN\_00403ee0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x403f00](0x403f00.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x403f10](0x403f10.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x403f20](0x403f20.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x403f30](0x403f30.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x403f40](0x403f40.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x403f50](0x403f50.c) | \`&lt;EXTERNAL&gt;::mmi::log::LogService::stop\` | 将调用转发给外部函数 mmi::log::LogService::stop。 | 外部符号 | 调用约定未知 |
| [0x403f60](0x403f60.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x403f70](0x403f70.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x403f80](0x403f80.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x403f90](0x403f90.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x403fa0](0x403fa0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x403fb0](0x403fb0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x403fc0](0x403fc0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x403fd0](0x403fd0.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x403fe0](0x403fe0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x403ff0](0x403ff0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x404000](0x404000.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x404010](0x404010.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x404020](0x404020.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x404030](0x404030.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x404040](0x404040.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x404050](0x404050.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 将调用转发给外部函数 mmi::utils::MmiStorage::init。 | 外部符号 | 调用约定未知 |
| [0x404060](0x404060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x404070](0x404070.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x404080](0x404080.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x404090](0x404090.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x4040a0](0x4040a0.c) | \`&lt;EXTERNAL&gt;::mmi::log::LogService::LogService\` | 将调用转发给外部函数 mmi::log::LogService::LogService。 | 外部符号 | — |
| [0x4040b0](0x4040b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x4040c0](0x4040c0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x4040d0](0x4040d0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x4040e0](0x4040e0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x4040f0](0x4040f0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x404100](0x404100.c) | \`&lt;EXTERNAL&gt;::mmi::log::LogService::start\` | 将调用转发给外部函数 mmi::log::LogService::start。 | 外部符号 | 调用约定未知 |
| [0x404110](0x404110.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x404120](0x404120.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x404168](0x404168.c) | \`FUN\_00404168\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x404180](0x404180.c) | \`FUN\_00404180\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4041b0](0x4041b0.c) | \`FUN\_004041b0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4041e8](0x4041e8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00404180。 | 未确认 | — |
| [0x404218](0x404218.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x40421c](0x40421c.c) | \`FUN\_0040421c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x404240](0x404240.c) | \`FUN\_00404240\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x404270](0x404270.c) | \`FUN\_00404270\` | 功能未能确认。 | 未确认 | — |
| [0x4042ac](0x4042ac.c) | \`FUN\_004042ac\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x4042f8](0x4042f8.c) | \`FUN\_004042f8\` | 功能未能确认；可见将 0 写入 DAT\_00419120 的操作。 | 未确认 | — |
| [0x404344](0x404344.c) | \`FUN\_00404344\` | 功能未能确认；可见对 system 的调用。 | 未确认 | — |
| [0x40439c](0x40439c.c) | \`FUN\_0040439c\` | 功能未能确认；记录 log\_main 日志“MMI Log main service started...”。 | 未确认 | — |
| [0x404748](0x404748.c) | \`FUN\_00404748\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x4047a8](0x4047a8.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00404748。 | 已注释 | — |
| [0x4047c4](0x4047c4.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x404838](0x404838.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x404850](0x404850.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x404868](0x404868.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x404890](0x404890.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x4048cc](0x4048cc.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x40491c](0x40491c.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x40493c](0x40493c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x404954](0x404954.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x40497c](0x40497c.c) | \`std::chrono::duration\_values&lt;long&gt;::zero\` | 直接返回常量 0。 | 已注释 | — |
| [0x404984](0x404984.c) | \`FUN\_00404984\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x4049a8](0x4049a8.c) | \`FUN\_004049a8\` | 将调用转交给 FUN\_00404984。 | 已注释 | — |
| [0x4049c8](0x4049c8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x404a20](0x404a20.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x404a50](0x404a50.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x404a70](0x404a70.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x404a98](0x404a98.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x404ab0](0x404ab0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x404ad8](0x404ad8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x404b0c](0x404b0c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x404ba0](0x404ba0.c) | \`FUN\_00404ba0\` | 功能未能确认；函数体调用了 FUN\_0040504c、FUN\_0040508c。 | 未确认 | — |
| [0x404bf4](0x404bf4.c) | \`FUN\_00404bf4\` | 将调用转交给 FUN\_004050bc。 | 已注释 | — |
| [0x404c10](0x404c10.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;int,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x404c3c](0x404c3c.c) | \`std::chrono::operator&lt;=\` | 功能未能确认。 | 未确认 | — |
| [0x404c6c](0x404c6c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::zero\` | 功能未能确认；可见对 zero 的调用。 | 未确认 | — |
| [0x404c94](0x404c94.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x404cbc](0x404cbc.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x404cd4](0x404cd4.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x404d2c](0x404d2c.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x404d48](0x404d48.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x404d98](0x404d98.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x404db4](0x404db4.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x404e18](0x404e18.c) | \`std::this\_thread::sleep\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 zero、count 的调用。 | 未确认 | — |
| [0x404ed4](0x404ed4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x404eec](0x404eec.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x404f34](0x404f34.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x404f54](0x404f54.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x404f8c](0x404f8c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x404fbc](0x404fbc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x40504c](0x40504c.c) | \`FUN\_0040504c\` | 将调用转交给 FUN\_0040534c。 | 已注释 | — |
| [0x40506c](0x40506c.c) | \`FUN\_0040506c\` | 将调用转交给 FUN\_00405360。 | 已注释 | — |
| [0x40508c](0x40508c.c) | \`FUN\_0040508c\` | 功能未能确认；函数体调用了 FUN\_00405374。 | 未确认 | — |
| [0x4050bc](0x4050bc.c) | \`FUN\_004050bc\` | 将调用转交给 FUN\_004053a4。 | 已注释 | — |
| [0x4050d8](0x4050d8.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x405118](0x405118.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x405154](0x405154.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x405190](0x405190.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4051e0](0x4051e0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x4051fc](0x4051fc.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x405234](0x405234.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x405248](0x405248.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x40525c](0x40525c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x405280](0x405280.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x4052a4](0x4052a4.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x4052c8](0x4052c8.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x405310](0x405310.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x40534c](0x40534c.c) | \`FUN\_0040534c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x405360](0x405360.c) | \`FUN\_00405360\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x405374](0x405374.c) | \`FUN\_00405374\` | 将调用转交给 FUN\_00405618。 | 已注释 | — |
| [0x4053a4](0x4053a4.c) | \`FUN\_004053a4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4053bc](0x4053bc.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x4053d8](0x4053d8.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x4053f8](0x4053f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x405428](0x405428.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x405444](0x405444.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x405480](0x405480.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x405558](0x405558.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x405580](0x405580.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x4055cc](0x4055cc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x4055f0](0x4055f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x405618](0x405618.c) | \`FUN\_00405618\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x405698](0x405698.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x4056e4](0x4056e4.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x405700](0x405700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x405724](0x405724.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x405738](0x405738.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x405758](0x405758.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x40576c](0x40576c.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x405790](0x405790.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x40587c](0x40587c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x4058b8](0x4058b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x4058d4](0x4058d4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x40592c](0x40592c.c) | \`FUN\_0040592c\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x405a3c](0x405a3c.c) | \`FUN\_00405a3c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x405a54](0x405a54.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x405a70](0x405a70.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x405a98](0x405a98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x405aac](0x405aac.c) | \`FUN\_00405aac\` | 将调用转交给 FUN\_00405d6c。 | 已注释 | — |
| [0x405ad0](0x405ad0.c) | \`FUN\_00405ad0\` | 将调用转交给 FUN\_00405d80。 | 已注释 | — |
| [0x405af0](0x405af0.c) | \`FUN\_00405af0\` | 功能未能确认；函数体调用了 FUN\_00405d94、FUN\_00405dbc。 | 未确认 | — |
| [0x405b30](0x405b30.c) | \`FUN\_00405b30\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x405b78](0x405b78.c) | \`FUN\_00405b78\` | 将调用转交给 FUN\_00405e2c。 | 已注释 | — |
| [0x405b98](0x405b98.c) | \`FUN\_00405b98\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x405bac](0x405bac.c) | \`FUN\_00405bac\` | 将调用转交给 FUN\_00405e40。 | 已注释 | — |
| [0x405bd4](0x405bd4.c) | \`FUN\_00405bd4\` | 将调用转交给 FUN\_0040506c。 | 已注释 | — |
| [0x405bf4](0x405bf4.c) | \`FUN\_00405bf4\` | 将调用转交给 FUN\_00405bd4。 | 已注释 | — |
| [0x405c14](0x405c14.c) | \`FUN\_00405c14\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x405cb0](0x405cb0.c) | \`FUN\_00405cb0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x405cd0](0x405cd0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x405ce4](0x405ce4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x405d30](0x405d30.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x405d6c](0x405d6c.c) | \`FUN\_00405d6c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x405d80](0x405d80.c) | \`FUN\_00405d80\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x405d94](0x405d94.c) | \`FUN\_00405d94\` | 将调用转交给 FUN\_00405ec8。 | 已注释 | — |
| [0x405dbc](0x405dbc.c) | \`FUN\_00405dbc\` | 功能未能确认；函数体调用了 FUN\_00405f24。 | 未确认 | — |
| [0x405dfc](0x405dfc.c) | \`FUN\_00405dfc\` | 将调用转交给 FUN\_00405f38。 | 已注释 | — |
| [0x405e2c](0x405e2c.c) | \`FUN\_00405e2c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x405e40](0x405e40.c) | \`FUN\_00405e40\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x405e58](0x405e58.c) | \`FUN\_00405e58\` | 将调用转交给 FUN\_00405f5c。 | 已注释 | — |
| [0x405e80](0x405e80.c) | \`FUN\_00405e80\` | 将调用转交给 FUN\_00405f84。 | 已注释 | — |
| [0x405ea0](0x405ea0.c) | \`FUN\_00405ea0\` | 将调用转交给 FUN\_00405fa0。 | 已注释 | — |
| [0x405ec8](0x405ec8.c) | \`FUN\_00405ec8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x405f24](0x405f24.c) | \`FUN\_00405f24\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x405f38](0x405f38.c) | \`FUN\_00405f38\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x405f5c](0x405f5c.c) | \`FUN\_00405f5c\` | 将调用转交给 FUN\_00405bac。 | 已注释 | — |
| [0x405f84](0x405f84.c) | \`FUN\_00405f84\` | 将调用转交给 FUN\_00406020。 | 已注释 | — |
| [0x405fa0](0x405fa0.c) | \`FUN\_00405fa0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x406000](0x406000.c) | \`FUN\_00406000\` | 直接返回常量 0x82082082082082。 | 已注释 | — |
| [0x406020](0x406020.c) | \`FUN\_00406020\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x406034](0x406034.c) | \`FUN\_00406034\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x406070](0x406070.c) | \`FUN\_00406070\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x406098](0x406098.c) | \`FUN\_00406098\` | 功能未能确认；函数体调用了 FUN\_0040617c、FUN\_00405e80。 | 未确认 | — |
| [0x4060dc](0x4060dc.c) | \`FUN\_004060dc\` | 功能未能确认；函数体调用了 FUN\_0040617c、FUN\_00405aac。 | 未确认 | — |
| [0x40617c](0x40617c.c) | \`FUN\_0040617c\` | 将调用转交给 FUN\_004061c0。 | 已注释 | — |
| [0x406198](0x406198.c) | \`FUN\_00406198\` | 将调用转交给 FUN\_004061d4。 | 已注释 | — |
| [0x4061c0](0x4061c0.c) | \`FUN\_004061c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4061d4](0x4061d4.c) | \`FUN\_004061d4\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x406208](0x406208.c) | \`FUN\_00406208\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x40628c](0x40628c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41a000](0x41a000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a008](0x41a008.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a010](0x41a010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a018](0x41a018.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a028](0x41a028.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a030](0x41a030.c) | \`&lt;EXTERNAL&gt;::mmi::log::LogService::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a038](0x41a038.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a040](0x41a040.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a048](0x41a048.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a050](0x41a050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a058](0x41a058.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a060](0x41a060.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a068](0x41a068.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a070](0x41a070.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a078](0x41a078.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a080](0x41a080.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a088](0x41a088.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a090](0x41a090.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a098](0x41a098.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a0a0](0x41a0a0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a0a8](0x41a0a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a0b0](0x41a0b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a0b8](0x41a0b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a0c0](0x41a0c0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a0c8](0x41a0c8.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a0d0](0x41a0d0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a0d8](0x41a0d8.c) | \`&lt;EXTERNAL&gt;::mmi::log::LogService::LogService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a0e0](0x41a0e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a0e8](0x41a0e8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a0f0](0x41a0f0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a0f8](0x41a0f8.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a100](0x41a100.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41a110](0x41a110.c) | \`&lt;EXTERNAL&gt;::mmi::log::LogService::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41a118](0x41a118.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
