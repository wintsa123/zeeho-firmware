<!-- index_readmes.py -->

# libcfmonitormanager.so.1.0.0 · AArch64 · 364e6e097bec 函数索引

[上级组件](../README.md)

正文 528 · 未确认 137 · 截断正文 47 · 无正文 1 · 外部符号 90 · 控制流预警 167

地址分段：[0x10bed0–0x126188](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10bed0](0x10bed0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x10bef0](0x10bef0.c) | \`FUN\_0010bef0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x10bf10](0x10bf10.c) | \`mmi::cfmonitor::MonitorManagerImpl::MonitorManagerImpl\` | 构造 MonitorManagerImpl 对象。 | 已注释 | — |
| [0x10bf20](0x10bf20.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x10bf30](0x10bf30.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x10bf40](0x10bf40.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x10bf50](0x10bf50.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x10bf60](0x10bf60.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10bf70](0x10bf70.c) | \`std::\_Head\_base&lt;0ul,SocketClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10bf80](0x10bf80.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x10bf90](0x10bf90.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x10bfa0](0x10bfa0.c) | \`mmi::cfmonitor::MonitorManagerImpl::reportException\` | 将调用转交给 reportException。 | 已注释 | — |
| [0x10bfb0](0x10bfb0.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10bfc0](0x10bfc0.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10bfd0](0x10bfd0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x10bfe0](0x10bfe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10bff0](0x10bff0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10c000](0x10c000.c) | \`std::get&lt;1ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10c010](0x10c010.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x10c020](0x10c020.c) | \`std::forward&lt;std::default\_delete&lt;SocketClient&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10c030](0x10c030.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x10c040](0x10c040.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c050](0x10c050.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x10c060](0x10c060.c) | \`mmi::cfmonitor::MonitorManagerImpl::reportException\` | 将调用转交给 reportException。 | 已注释 | — |
| [0x10c070](0x10c070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10c080](0x10c080.c) | \`std::\_\_get\_helper&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c090](0x10c090.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;SocketClient&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10c0a0](0x10c0a0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10c0b0](0x10c0b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x10c0c0](0x10c0c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x10c0d0](0x10c0d0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x10c0e0](0x10c0e0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x10c0f0](0x10c0f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10c100](0x10c100.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10c110](0x10c110.c) | \`std::\_\_get\_helper&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c120](0x10c120.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x10c130](0x10c130.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10c140](0x10c140.c) | \`std::get&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10c150](0x10c150.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10c160](0x10c160.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x10c170](0x10c170.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x10c180](0x10c180.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x10c190](0x10c190.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10c1a0](0x10c1a0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10c1b0](0x10c1b0.c) | \`std::make\_unique&lt;SocketClient,char\_const(&amp;)\[34\]&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x10c1c0](0x10c1c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x10c1d0](0x10c1d0.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10c1e0](0x10c1e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10c1f0](0x10c1f0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x10c200](0x10c200.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x10c210](0x10c210.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x10c220](0x10c220.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x10c230](0x10c230.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::cfmonitor::MonitorManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x10c240](0x10c240.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x10c250](0x10c250.c) | \`std::get&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10c260](0x10c260.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x10c270](0x10c270.c) | \`std::tuple&lt;mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::tuple&lt;mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x10c280](0x10c280.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10c290](0x10c290.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x10c2a0](0x10c2a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x10c2b0](0x10c2b0.c) | \`std::make\_unique&lt;mmi::cfmonitor::MonitorManagerImpl&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x10c2c0](0x10c2c0.c) | \`SocketClient::\~SocketClient\` | 析构 SocketClient 对象。 | 已注释 | — |
| [0x10c2d0](0x10c2d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10c2e0](0x10c2e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x10c2f0](0x10c2f0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10c300](0x10c300.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10c310](0x10c310.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x10c320](0x10c320.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10c330](0x10c330.c) | \`std::shared\_ptr&lt;mmi::cfmonitor::MonitorManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x10c340](0x10c340.c) | \`mmi::cfmonitor::MonitorManager::MonitorManager\` | 构造 MonitorManager 对象。 | 已注释 | — |
| [0x10c350](0x10c350.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x10c360](0x10c360.c) | \`std::move&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10c370](0x10c370.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x10c380](0x10c380.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x10c390](0x10c390.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x10c3a0](0x10c3a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x10c3b0](0x10c3b0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x10c3c0](0x10c3c0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x10c3d0](0x10c3d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x10c3e0](0x10c3e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x10c3f0](0x10c3f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 将调用转发给外部函数 \_\_cxa\_free\_exception。 | 外部符号 | — |
| [0x10c400](0x10c400.c) | \`mmi::cfmonitor::MonitorManagerImpl::\~MonitorManagerImpl\` | 析构 MonitorManagerImpl 对象。 | 已注释 | — |
| [0x10c410](0x10c410.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10c420](0x10c420.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10c430](0x10c430.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x10c440](0x10c440.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10c450](0x10c450.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x10c460](0x10c460.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x10c470](0x10c470.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::cfmonitor::MonitorManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x10c480](0x10c480.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x10c490](0x10c490.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x10c4a0](0x10c4a0.c) | \`std::get&lt;1ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10c4b0](0x10c4b0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x10c4c0](0x10c4c0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10c4d0](0x10c4d0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10c4e0](0x10c4e0.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x10c4f0](0x10c4f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10c500](0x10c500.c) | \`std::get&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10c510](0x10c510.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10c520](0x10c520.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c530](0x10c530.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x10c540](0x10c540.c) | \`std::get&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10c550](0x10c550.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x10c560](0x10c560.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x10c570](0x10c570.c) | \`std::\_Head\_base&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10c580](0x10c580.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x10c590](0x10c590.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10c5a0](0x10c5a0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10c5b0](0x10c5b0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x10c5c0](0x10c5c0.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x10c5d0](0x10c5d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;::construct&lt;mmi::cfmonitor::MonitorManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x10c5e0](0x10c5e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10c5f0](0x10c5f0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10c600](0x10c600.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10c610](0x10c610.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x10c620](0x10c620.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10c630](0x10c630.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10c640](0x10c640.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x10c650](0x10c650.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x10c660](0x10c660.c) | \`std::\_\_get\_helper&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c670](0x10c670.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10c680](0x10c680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10c690](0x10c690.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x10c6a0](0x10c6a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x10c6b0](0x10c6b0.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x10c6c0](0x10c6c0.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10c6d0](0x10c6d0.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10c6e0](0x10c6e0.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x10c6f0](0x10c6f0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x10c700](0x10c700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10c710](0x10c710.c) | \`std::tuple&lt;SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::tuple&lt;SocketClient\*,std::default\_delete&lt;SocketClient&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x10c720](0x10c720.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x10c730](0x10c730.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x10c740](0x10c740.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x10c750](0x10c750.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10c760](0x10c760.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10c770](0x10c770.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10c780](0x10c780.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;::destroy&lt;mmi::cfmonitor::MonitorManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x10c790](0x10c790.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x10c7a0](0x10c7a0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x10c7b0](0x10c7b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x10c7c0](0x10c7c0.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c7d0](0x10c7d0.c) | \`std::allocate\_shared&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c7e0](0x10c7e0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10c7f0](0x10c7f0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10c800](0x10c800.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x10c810](0x10c810.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x10c820](0x10c820.c) | \`std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x10c830](0x10c830.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x10c840](0x10c840.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x10c850](0x10c850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10c860](0x10c860.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10c870](0x10c870.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c880](0x10c880.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c890](0x10c890.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10c8a0](0x10c8a0.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c8b0](0x10c8b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x10c8c0](0x10c8c0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x10c8d0](0x10c8d0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x10c8e0](0x10c8e0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x10c8f0](0x10c8f0.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x10c900](0x10c900.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10c910](0x10c910.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x10c920](0x10c920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10c930](0x10c930.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;SocketClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10c940](0x10c940.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x10c950](0x10c950.c) | \`std::\_\_get\_helper&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c960](0x10c960.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x10c970](0x10c970.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x10c980](0x10c980.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x10c990](0x10c990.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10c9a0](0x10c9a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10c9b0](0x10c9b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x10c9c0](0x10c9c0.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x10c9d0](0x10c9d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10c9e0](0x10c9e0.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10c9f0](0x10c9f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x10ca00](0x10ca00.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;SocketClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10ca10](0x10ca10.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10ca20](0x10ca20.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x10ca30](0x10ca30.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10ca40](0x10ca40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10ca50](0x10ca50.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x10ca60](0x10ca60.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x10ca70](0x10ca70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::destroy&lt;mmi::cfmonitor::MonitorManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x10ca80](0x10ca80.c) | \`std::\_Tuple\_impl&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10ca90](0x10ca90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x10caa0](0x10caa0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10cab0](0x10cab0.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x10cac0](0x10cac0.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10cad0](0x10cad0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x10cae0](0x10cae0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x10caf0](0x10caf0.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::cfmonitor::MonitorManager,mmi::cfmonitor::MonitorManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10cb00](0x10cb00.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10cb10](0x10cb10.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x10cb20](0x10cb20.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x10cb30](0x10cb30.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x10cb40](0x10cb40.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x10cb50](0x10cb50.c) | \`std::\_Head\_base&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10cb60](0x10cb60.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x10cb70](0x10cb70.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x10cb80](0x10cb80.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x10cb90](0x10cb90.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x10cba0](0x10cba0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x10cbb0](0x10cbb0.c) | \`std::shared\_ptr&lt;mmi::cfmonitor::MonitorManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x10cbc0](0x10cbc0.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x10cbd0](0x10cbd0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x10cbe0](0x10cbe0.c) | \`std::\_Tuple\_impl&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10cbf0](0x10cbf0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10cc00](0x10cc00.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x10cc10](0x10cc10.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10cc20](0x10cc20.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10cc30](0x10cc30.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x10cc40](0x10cc40.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10cc50](0x10cc50.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10cc60](0x10cc60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10cc70](0x10cc70.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10cc80](0x10cc80.c) | \`std::\_Head\_base&lt;0ul,SocketClient\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10cc90](0x10cc90.c) | \`std::\_Head\_base&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10cca0](0x10cca0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x10ccb0](0x10ccb0.c) | \`std::make\_shared&lt;mmi::cfmonitor::MonitorManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x10ccc0](0x10ccc0.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x10ccd0](0x10ccd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10cce0](0x10cce0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10ccf0](0x10ccf0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x10cd00](0x10cd00.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x10cd10](0x10cd10.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x10cd20](0x10cd20.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x10cd30](0x10cd30.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x10cd40](0x10cd40.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x10cd50](0x10cd50.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10cd60](0x10cd60.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x10cd70](0x10cd70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10cd80](0x10cd80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10cd90](0x10cd90.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x10cda0](0x10cda0.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::runtime\_error\` | 将调用转发给外部函数 std::runtime\_error::runtime\_error。 | 外部符号 | — |
| [0x10cdb0](0x10cdb0.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x10cdc0](0x10cdc0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::cfmonitor::MonitorManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10cdd0](0x10cdd0.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x10cde0](0x10cde0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10cdf0](0x10cdf0.c) | \`mmi::cfmonitor::MonitorManager::\~MonitorManager\` | 析构 MonitorManager 对象。 | 已注释 | — |
| [0x10ce00](0x10ce00.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10ce10](0x10ce10.c) | \`SocketClient::SocketClient\` | 构造 SocketClient 对象。 | 已注释 | — |
| [0x10ce20](0x10ce20.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x10ce30](0x10ce30.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10ce40](0x10ce40.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;SocketClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10ce50](0x10ce50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10ce60](0x10ce60.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10ce70](0x10ce70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10ce80](0x10ce80.c) | \`std::default\_delete&lt;SocketClient&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x10ce90](0x10ce90.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10cea0](0x10cea0.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10ceb0](0x10ceb0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10cec0](0x10cec0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x10ced0](0x10ced0.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10cee0](0x10cee0.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10cef0](0x10cef0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10cf00](0x10cf00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x10cf10](0x10cf10.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x10cf20](0x10cf20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::construct&lt;mmi::cfmonitor::MonitorManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x10cf30](0x10cf30.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x10cf40](0x10cf40.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x10cf50](0x10cf50.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x10cf60](0x10cf60.c) | \`std::swap&lt;mmi::cfmonitor::MonitorManagerImpl\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10cf70](0x10cf70.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10cf80](0x10cf80.c) | \`std::\_Tuple\_impl&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10cf90](0x10cf90.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x10cfa0](0x10cfa0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x10cfb0](0x10cfb0.c) | \`SocketClient::send\_data\` | SocketClient：发送 data。 | 已注释 | — |
| [0x10cfc0](0x10cfc0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;SocketClient&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10cfd0](0x10cfd0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x10cfe0](0x10cfe0.c) | \`std::\_Head\_base&lt;0ul,SocketClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10cff0](0x10cff0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10d000](0x10d000.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x10d010](0x10d010.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x10d020](0x10d020.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;SocketClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d030](0x10d030.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10d040](0x10d040.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x10d050](0x10d050.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d060](0x10d060.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x10d070](0x10d070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x10d080](0x10d080.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x10d090](0x10d090.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x10d0a0](0x10d0a0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x10d0b0](0x10d0b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x10d0c0](0x10d0c0.c) | \`std::forward&lt;std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10d0d0](0x10d0d0.c) | \`std::move&lt;mmi::cfmonitor::MonitorManagerImpl\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10d0e0](0x10d0e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x10d0f0](0x10d0f0.c) | \`std::move&lt;SocketClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10d100](0x10d100.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x10d110](0x10d110.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x10d120](0x10d120.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10d130](0x10d130.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x10d140](0x10d140.c) | \`std::\_\_cxx11::string::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x10d150](0x10d150.c) | \`std::swap&lt;SocketClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10d160](0x10d160.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x10d178](0x10d178.c) | \`FUN\_0010d178\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10d1a8](0x10d1a8.c) | \`FUN\_0010d1a8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10d1e0](0x10d1e0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0010d178。 | 未确认 | — |
| [0x10d228](0x10d228.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10d22c](0x10d22c.c) | \`SocketClient::SocketClient\` | 构造 SocketClient 对象。 | 已注释 | 子程序不返回 |
| [0x10d3a8](0x10d3a8.c) | \`SocketClient::\~SocketClient\` | 析构 SocketClient 对象。 | 已注释 | — |
| [0x10d3dc](0x10d3dc.c) | \`SocketClient::send\_message\` | SocketClient：发送 message。 | 已注释 | — |
| [0x10d468](0x10d468.c) | \`SocketClient::send\_data\` | SocketClient：发送 data。 | 已注释 | — |
| [0x10d524](0x10d524.c) | \`SocketClient::receive\_response\[abi:cxx11\]\` | 功能未能确认；可见对 recvfrom、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x10d6b0](0x10d6b0.c) | \`FUN\_0010d6b0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x10d710](0x10d710.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0010d6b0。 | 已注释 | — |
| [0x10d72c](0x10d72c.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x10d754](0x10d754.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x10d790](0x10d790.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x10d7d0](0x10d7d0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10d820](0x10d820.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x10d878](0x10d878.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x10d8a8](0x10d8a8.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x10d8c4](0x10d8c4.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10d8e4](0x10d8e4.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x10d90c](0x10d90c.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x10d924](0x10d924.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::insert、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x10d96c](0x10d96c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10da00](0x10da00.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x10da28](0x10da28.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x10da50](0x10da50.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x10da68](0x10da68.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x10dab0](0x10dab0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x10dad0](0x10dad0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10db08](0x10db08.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10db38](0x10db38.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10dc1c](0x10dc1c.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x10dc34](0x10dc34.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x10dc6c](0x10dc6c.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10dc80](0x10dc80.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x10dcbc](0x10dcbc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10dcd4](0x10dcd4.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x10dd10](0x10dd10.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x10dd60](0x10dd60.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x10dd7c](0x10dd7c.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10ddb4](0x10ddb4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10ddc8](0x10ddc8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10de08](0x10de08.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x10de78](0x10de78.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10de8c](0x10de8c.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10dea0](0x10dea0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x10dec4](0x10dec4.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10dee8](0x10dee8.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x10df0c](0x10df0c.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x10df54](0x10df54.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x10dfc4](0x10dfc4.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x10dfe4](0x10dfe4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10e014](0x10e014.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10e030](0x10e030.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x10e06c](0x10e06c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10e144](0x10e144.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10e16c](0x10e16c.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x10e1b8](0x10e1b8.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x10e310](0x10e310.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x10e5c4](0x10e5c4.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x10e62c](0x10e62c.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x10e694](0x10e694.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x10e6b0](0x10e6b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10e6d4](0x10e6d4.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10e6e8](0x10e6e8.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x10e708](0x10e708.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e71c](0x10e71c.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x10e740](0x10e740.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x10e82c](0x10e82c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x10e868](0x10e868.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10e884](0x10e884.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x10e910](0x10e910.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x10e95c](0x10e95c.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10e978](0x10e978.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10e9a0](0x10e9a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10e9b4](0x10e9b4.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x10e9e8](0x10e9e8.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10e9fc](0x10e9fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10ea48](0x10ea48.c) | \`FUN\_0010ea48\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x10ea68](0x10ea68.c) | \`FUN\_0010ea68\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x10eaa4](0x10eaa4.c) | \`FUN\_0010eaa4\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x10eae0](0x10eae0.c) | \`FUN\_0010eae0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10eb10](0x10eb10.c) | \`FUN\_0010eb10\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10eb40](0x10eb40.c) | \`FUN\_0010eb40\` | 功能未能确认。 | 未确认 | — |
| [0x10eb7c](0x10eb7c.c) | \`FUN\_0010eb7c\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x10ebac](0x10ebac.c) | \`FUN\_0010ebac\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x10ebf8](0x10ebf8.c) | \`FUN\_0010ebf8\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x10ec48](0x10ec48.c) | \`mmi::cfmonitor::MonitorManager::MonitorManager\` | 构造 MonitorManager 对象。 | 已注释 | — |
| [0x10eca4](0x10eca4.c) | \`mmi::cfmonitor::MonitorManager::\~MonitorManager\` | 析构 MonitorManager 对象。 | 已注释 | — |
| [0x10ecc4](0x10ecc4.c) | \`mmi::cfmonitor::MonitorManager::defaultMonitorManager\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x10eda0](0x10eda0.c) | \`mmi::cfmonitor::MonitorManager::reportException\` | 功能未能确认；可见对 MonitorManagerImpl::reportException 的调用。 | 未确认 | — |
| [0x10ede0](0x10ede0.c) | \`mmi::cfmonitor::MonitorManager::reportException\` | 功能未能确认；可见对 MonitorManagerImpl::reportException 的调用。 | 未确认 | — |
| [0x10ee08](0x10ee08.c) | \`FUN\_0010ee08\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x10ee68](0x10ee68.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0010ee08。 | 已注释 | — |
| [0x10ee84](0x10ee84.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x10eef8](0x10eef8.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x10ef10](0x10ef10.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ef28](0x10ef28.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x10ef60](0x10ef60.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_0010eaa4。 | 已注释 | — |
| [0x10ef80](0x10ef80.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x10efa4](0x10efa4.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x10efc4](0x10efc4.c) | \`mmi::cfmonitor::MonitorManagerImpl::MonitorManagerImpl\` | 构造 MonitorManagerImpl 对象。 | 已注释 | — |
| [0x10f03c](0x10f03c.c) | \`mmi::cfmonitor::MonitorManagerImpl::\~MonitorManagerImpl\` | 析构 MonitorManagerImpl 对象。 | 已注释 | — |
| [0x10f060](0x10f060.c) | \`mmi::cfmonitor::MonitorManagerImpl::reportException\` | 功能未能确认；可见对 lock\_guard、std::unique\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x10f1f8](0x10f1f8.c) | \`mmi::cfmonitor::MonitorManagerImpl::reportException\` | 功能未能确认；可见对 lock\_guard、std::unique\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x10f2ec](0x10f2ec.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10f310](0x10f310.c) | \`std::shared\_ptr&lt;mmi::cfmonitor::MonitorManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x10f330](0x10f330.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10f378](0x10f378.c) | \`std::shared\_ptr&lt;mmi::cfmonitor::MonitorManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x10f3a0](0x10f3a0.c) | \`std::tuple&lt;SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::tuple&lt;SocketClient\*,std::default\_delete&lt;SocketClient&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x10f3c0](0x10f3c0.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10f3e0](0x10f3e0.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;SocketClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10f408](0x10f408.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x10f464](0x10f464.c) | \`std::make\_unique&lt;SocketClient,char\_const(&amp;)\[34\]&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x10f530](0x10f530.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10f574](0x10f574.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x10f5a8](0x10f5a8.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x10f5cc](0x10f5cc.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x10f5f4](0x10f5f4.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10f614](0x10f614.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10f634](0x10f634.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x10f68c](0x10f68c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x10f6dc](0x10f6dc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x10f704](0x10f704.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x10f720](0x10f720.c) | \`std::tuple&lt;mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::tuple&lt;mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x10f740](0x10f740.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10f760](0x10f760.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10f788](0x10f788.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x10f7e4](0x10f7e4.c) | \`std::make\_unique&lt;mmi::cfmonitor::MonitorManagerImpl&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x10f840](0x10f840.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10f884](0x10f884.c) | \`std::make\_shared&lt;mmi::cfmonitor::MonitorManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x10f8d8](0x10f8d8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10f90c](0x10f90c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10f954](0x10f954.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x10f970](0x10f970.c) | \`std::\_Tuple\_impl&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10f998](0x10f998.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x10f9b4](0x10f9b4.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x10f9d0](0x10f9d0.c) | \`std::default\_delete&lt;SocketClient&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x10fa14](0x10fa14.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x10fa28](0x10fa28.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;SocketClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10fa50](0x10fa50.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::reset\` | 功能未能确认；可见对 \_M\_ptr、get\_deleter 的调用。 | 未确认 | — |
| [0x10fab0](0x10fab0.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::release\` | 功能未能确认；可见对 get、\_M\_ptr 的调用。 | 未确认 | — |
| [0x10fae0](0x10fae0.c) | \`std::forward&lt;std::default\_delete&lt;SocketClient&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10faf4](0x10faf4.c) | \`std::unique\_ptr&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x10fb10](0x10fb10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fb24](0x10fb24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fb38](0x10fb38.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10fb58](0x10fb58.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x10fbac](0x10fbac.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x10fbf8](0x10fbf8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x10fc48](0x10fc48.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x10fc5c](0x10fc5c.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10fc88](0x10fc88.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10fcb0](0x10fcb0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x10fccc](0x10fccc.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x10fce8](0x10fce8.c) | \`std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x10fd2c](0x10fd2c.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10fd54](0x10fd54.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::reset\` | 功能未能确认；可见对 \_M\_ptr、get\_deleter 的调用。 | 未确认 | — |
| [0x10fdb4](0x10fdb4.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::release\` | 功能未能确认；可见对 get、\_M\_ptr 的调用。 | 未确认 | — |
| [0x10fde4](0x10fde4.c) | \`std::forward&lt;std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10fdf8](0x10fdf8.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10fe18](0x10fe18.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10fe38](0x10fe38.c) | \`std::allocate\_shared&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10fe68](0x10fe68.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x10fef8](0x10fef8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x10ff20](0x10ff20.c) | \`std::unique\_ptr&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x10ff3c](0x10ff3c.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;SocketClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10ff5c](0x10ff5c.c) | \`std::\_Head\_base&lt;0ul,SocketClient\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10ff78](0x10ff78.c) | \`std::get&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10ff94](0x10ff94.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x10ffb0](0x10ffb0.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10ffec](0x10ffec.c) | \`std::move&lt;SocketClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x110000](0x110000.c) | \`std::swap&lt;SocketClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x110054](0x110054.c) | \`std::\_\_uniq\_ptr\_impl&lt;SocketClient,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x110074](0x110074.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1100b4](0x1100b4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x110110](0x110110.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x11014c](0x11014c.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x110174](0x110174.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11019c](0x11019c.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1101bc](0x1101bc.c) | \`std::\_Head\_base&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1101d8](0x1101d8.c) | \`std::get&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1101f4](0x1101f4.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x110210](0x110210.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x11024c](0x11024c.c) | \`std::move&lt;mmi::cfmonitor::MonitorManagerImpl\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x110260](0x110260.c) | \`std::swap&lt;mmi::cfmonitor::MonitorManagerImpl\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1102b4](0x1102b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1102c8](0x1102c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1102dc](0x1102dc.c) | \`std::shared\_ptr&lt;mmi::cfmonitor::MonitorManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x11030c](0x11030c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x110348](0x110348.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::cfmonitor::MonitorManagerImpl,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x110368](0x110368.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;SocketClient&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11037c](0x11037c.c) | \`std::\_\_get\_helper&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x110398](0x110398.c) | \`std::get&lt;1ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1103b4](0x1103b4.c) | \`std::get&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1103d0](0x1103d0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1103f8](0x1103f8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x110430](0x110430.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x110460](0x110460.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11048c](0x11048c.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1104a4](0x1104a4.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1104b8](0x1104b8.c) | \`std::\_\_get\_helper&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1104d4](0x1104d4.c) | \`std::get&lt;1ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1104f0](0x1104f0.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x110570](0x110570.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x110598](0x110598.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1105c0](0x1105c0.c) | \`std::get&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1105dc](0x1105dc.c) | \`std::\_Tuple\_impl&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1105f8](0x1105f8.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;SocketClient&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x110614](0x110614.c) | \`std::\_\_get\_helper&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x110630](0x110630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110648](0x110648.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x110670](0x110670.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x110694](0x110694.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1106c4](0x1106c4.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1106e0](0x1106e0.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1106fc](0x1106fc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x11080c](0x11080c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x110864](0x110864.c) | \`std::\_\_shared\_ptr&lt;mmi::cfmonitor::MonitorManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::cfmonitor::MonitorManager,mmi::cfmonitor::MonitorManager&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11087c](0x11087c.c) | \`std::\_\_get\_helper&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x110898](0x110898.c) | \`std::\_Head\_base&lt;0ul,SocketClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1108ac](0x1108ac.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1108c8](0x1108c8.c) | \`std::\_Tuple\_impl&lt;0ul,SocketClient\*,std::default\_delete&lt;SocketClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1108e4](0x1108e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x110930](0x110930.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x110960](0x110960.c) | \`std::\_Head\_base&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x110974](0x110974.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x110990](0x110990.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::cfmonitor::MonitorManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1109b4](0x1109b4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1109d4](0x1109d4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x110a14](0x110a14.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x110a5c](0x110a5c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x110a7c](0x110a7c.c) | \`std::move&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x110a90](0x110a90.c) | \`std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x110ab8](0x110ab8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x110ad8](0x110ad8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x110af8](0x110af8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x110b98](0x110b98.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x110bb8](0x110bb8.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x110bd4](0x110bd4.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;SocketClient&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x110be8](0x110be8.c) | \`std::\_Head\_base&lt;0ul,SocketClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x110bfc](0x110bfc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x110c10](0x110c10.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x110c24](0x110c24.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x110c68](0x110c68.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::cfmonitor::MonitorManagerImpl&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x110c7c](0x110c7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110c90](0x110c90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110ca4](0x110ca4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x110ccc](0x110ccc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x110d0c](0x110d0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x110d3c](0x110d3c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x110d50](0x110d50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110d68](0x110d68.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x110da8](0x110da8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x110dd0](0x110dd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x110df0](0x110df0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;::construct&lt;mmi::cfmonitor::MonitorManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x110e18](0x110e18.c) | \`std::\_Head\_base&lt;0ul,mmi::cfmonitor::MonitorManagerImpl\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x110e2c](0x110e2c.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x110e88](0x110e88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x110ee4](0x110ee4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x110ef8](0x110ef8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x110f1c](0x110f1c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x110f44](0x110f44.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::cfmonitor::MonitorManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x110f60](0x110f60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::construct&lt;mmi::cfmonitor::MonitorManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x110fc0](0x110fc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x110fd8](0x110fd8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::cfmonitor::MonitorManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x110fec](0x110fec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11102c](0x11102c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x111054](0x111054.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x111098](0x111098.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1110f0](0x1110f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x111138](0x111138.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::cfmonitor::MonitorManager,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x111154](0x111154.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;&gt;::destroy&lt;mmi::cfmonitor::MonitorManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x11117c](0x11117c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::cfmonitor::MonitorManager&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x111190](0x111190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::cfmonitor::MonitorManager&gt;::destroy&lt;mmi::cfmonitor::MonitorManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1111b4](0x1111b4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x126000](0x126000.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126008](0x126008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126010](0x126010.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126018](0x126018.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126020](0x126020.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126028](0x126028.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126030](0x126030.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126038](0x126038.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126040](0x126040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126048](0x126048.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126050](0x126050.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126058](0x126058.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126060](0x126060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126068](0x126068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126070](0x126070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126078](0x126078.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126080](0x126080.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126090](0x126090.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126098](0x126098.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260a0](0x1260a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260a8](0x1260a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260b0](0x1260b0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260b8](0x1260b8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260c0](0x1260c0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260c8](0x1260c8.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::\~runtime\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260d0](0x1260d0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260d8](0x1260d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260e0](0x1260e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1260e8](0x1260e8.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1260f8](0x1260f8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126100](0x126100.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126108](0x126108.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126110](0x126110.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126118](0x126118.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126120](0x126120.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126128](0x126128.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::runtime\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126130](0x126130.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126138](0x126138.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126140](0x126140.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126148](0x126148.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126150](0x126150.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126158](0x126158.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x126160](0x126160.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126168](0x126168.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126170](0x126170.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126178](0x126178.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x126188](0x126188.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
